#include "graph.hpp"
#include "third/pffft/pffft.h"
#include <algorithm>
#include <cmath>
#include <cstdlib>
#include <cstring>
#include <ctime>
#include <thread>
#if defined(__SSE__) || defined(__x86_64__)
#include <xmmintrin.h>
#endif

namespace audio {
using std::max; using std::min;
constexpr double PI_ = 3.14159265358979323846; constexpr float QUIET = 1e-7f;               // -140 dB: below this a block counts as silence
typedef float f4 __attribute__((vector_size(16))); typedef double d2 __attribute__((vector_size(16)));
static inline f4 load4(const float* p) { f4 v; std::memcpy(&v, p, 16); return v; }

double nowMs() {
#ifdef __APPLE__
    return double(clock_gettime_nsec_np(CLOCK_UPTIME_RAW)) / 1e6;                          // the clock of mHostTime and of CADisplayLink
#else
    timespec t; clock_gettime(CLOCK_MONOTONIC, &t); return double(t.tv_sec) * 1e3 + double(t.tv_nsec) / 1e6;
#endif
}
#if defined(__SSE__) || defined(__x86_64__)
FlushDenormals::FlushDenormals() : old(_mm_getcsr()) { _mm_setcsr(unsigned(old) | 0x8040); } FlushDenormals::~FlushDenormals() { _mm_setcsr(unsigned(old)); }
#elif defined(__aarch64__)
FlushDenormals::FlushDenormals() { uint64_t v; __asm__ volatile("mrs %0, fpcr" : "=r"(v)); old = v; v |= 1u << 24; __asm__ volatile("msr fpcr, %0" : : "r"(v)); } FlushDenormals::~FlushDenormals() { uint64_t v = old; __asm__ volatile("msr fpcr, %0" : : "r"(v)); }
#else
FlushDenormals::FlushDenormals() : old(0) {} FlushDenormals::~FlushDenormals() {}
#endif

// ==== what travels between the threads ============================================================================
struct Thing { virtual ~Thing() = default; };                                               // anything the callback hands back to be freed
struct Event { int kind; double t, v, tau; Event* next = nullptr; };                       // t in frames
enum { SET, LINEAR, EXPONENTIAL, TARGET };
struct Edge { Proc *src, *dst; int out, in; Edge* next = nullptr; AudioNode *from, *to; };
struct Cmd { enum Op { CONNECT, CUT, EVENT, CANCEL, TYPE, MODE, TABLE, KERNEL, START, STOP, KILL } op; Proc* p = nullptr; Par* par = nullptr; void* a = nullptr; int i = 0, j = 0; double x = 0, y = 0, z = 0; };
struct Back { enum What { EDGE, EVENT, THING, PROC, ENDED } what; void* p; };
template <class T, unsigned N> struct Ring {                                                  // one writes, one reads
    static_assert((N & (N - 1)) == 0); std::vector<T> v = std::vector<T>(N); alignas(64) std::atomic<unsigned> w{0}; alignas(64) std::atomic<unsigned> r{0};
    bool put(const T& t) { const unsigned a = w.load(std::memory_order_relaxed); if (a - r.load(std::memory_order_acquire) >= N) return false; v[a & (N - 1)] = t; w.store(a + 1, std::memory_order_release); return true; }
    bool get(T& t) { const unsigned a = r.load(std::memory_order_relaxed); if (a == w.load(std::memory_order_acquire)) return false; t = v[a & (N - 1)]; r.store(a + 1, std::memory_order_release); return true; }
    unsigned room() const { return N - (w.load(std::memory_order_relaxed) - r.load(std::memory_order_acquire)); } bool empty() const { return r.load(std::memory_order_relaxed) == w.load(std::memory_order_acquire); }
};
struct SourceProc;
struct BaseAudioContext::Inner {
    Ring<Cmd, 4096> down; Ring<Back, 8192> up; std::deque<Cmd> waiting; std::vector<AudioNode*> nodes; std::vector<Event*> spare; Proc* dest = nullptr; SourceProc* sources = nullptr; Render r; std::atomic_flag taken = ATOMIC_FLAG_INIT; float left[2][QUANTUM]; int rest = 0; std::atomic<uint32_t> quanta{0}, count{0}, late{0}, starved{0}; double load = 0; std::vector<std::pair<AudioNode*, uint64_t>> orphans; bool dying = false;
    void back(Back::What w, void* p) { up.put({w, p}); }                                      // there is room: apply() looks before every command
    void apply(); void quantum(double when);
};

// ==== parameters, on the audio side ===============================================================================
struct Par {
    double v = 0, lo = -1e38, hi = 1e38; Event* head = nullptr; int mode = SET; double t0 = 0, v0 = 0, goal = 0, tau = 1; bool vary = false; float k = 0; alignas(16) float a[QUANTUM]; std::atomic<float> shown{0}; bool every = false;      // every: per sample, or only its value at the start of the block
    // what is due by then
    void happen(double by, BaseAudioContext::Inner& in) { while (head && head->t <= by) { Event* e = head; if (mode == TARGET) { mode = SET; } switch (e->kind) { case TARGET: if (e->tau <= 0) v = e->v; else { mode = TARGET; goal = e->v; tau = e->tau; } break; default: v = e->v; } t0 = e->t; v0 = v; head = e->next; in.back(Back::EVENT, e); } }
    // Nobody listens to this sound: then nobody takes away what is long past, while the game goes on telling it 60 times a second. After a quarter of an hour the lists were so long that the callback missed its time (rule 605)
    void add(Event* e, uint64_t now, BaseAudioContext::Inner& in) { happen(double(now) - 4096, in); if (e->kind == LINEAR || e->kind == EXPONENTIAL) { if (!head && mode == TARGET) { mode = SET; t0 = double(now); v0 = v; } else if (!head) { t0 = double(now); v0 = v; } } Event** p = &head; while (*p && (*p)->t <= e->t) p = &(*p)->next; e->next = *p; *p = e; }
    void cancel(double t, BaseAudioContext::Inner& in) { Event** p = &head; bool ramp = false; while (*p) { if ((*p)->t >= t) { Event* e = *p; ramp |= e == head && (e->kind == LINEAR || e->kind == EXPONENTIAL); *p = e->next; in.back(Back::EVENT, e); } else p = &(*p)->next; } if (ramp && !head && mode == SET) v = v0; }
    void drain(BaseAudioContext::Inner& in) { while (head) { Event* e = head; head = e->next; in.back(Back::EVENT, e); } }
    float clip(double x) const { return float(x < lo ? lo : x > hi ? hi : x); }
    // the whole block; afterwards k is the value for all of it, or vary is set and a holds every sample
    void tick(Render& r) {
        const double now = double(r.frame); vary = false; int i = 0; if (!head && mode != TARGET) { k = clip(v); return; }
        const double was = v; bool flat = true; float first = 0;
        while (i < QUANTUM) {
            happen(now + i + 1e-6, *r.in);
            const int j = head ? int(min<double>(QUANTUM, std::ceil(head->t - now - 1e-6))) : QUANTUM; float* q = a + i; const int n = j - i;
            if (head && (head->kind == LINEAR || head->kind == EXPONENTIAL) && mode != TARGET) {
                const double span = max(1e-9, head->t - t0), v1 = head->v, x0 = (now + i - t0) / span, dx = 1 / span;
                if (head->kind == LINEAR) for (int s = 0; s < n; ++s) q[s] = float(v0 + (v1 - v0) * max(0.0, x0 + dx * s)); else if (v0 > 0 && v1 > 0) for (int s = 0; s < n; ++s) q[s] = float(v0 * std::pow(v1 / v0, max(0.0, x0 + dx * s))); else for (int s = 0; s < n; ++s) q[s] = float(v0);
                v = q[n - 1]; flat = false;
            } else if (mode == TARGET) {
                double d = v - goal; if (std::fabs(d) < 1e-6 * max(1.0, std::fabs(goal) * 10)) { v = goal; mode = SET; t0 = now + i; v0 = v; for (int s = 0; s < n; ++s) q[s] = float(v); }
                else { const double e = std::exp(-1 / tau), e4 = e * e * e * e; const float g = float(goal); f4 x = {float(d), float(d * e), float(d * e * e), float(d * e * e * e)}, G = {g, g, g, g}; const float m_ = float(e4); const f4 M = {m_, m_, m_, m_}; int s = 0; for (; s + 4 <= n; s += 4) { const f4 y = G + x; std::memcpy(q + s, &y, 16); x *= M; } for (int z = 0; s < n; ++s, ++z) q[s] = g + x[z]; v = goal + d * std::pow(e, n); flat = false; }
            } else for (int s = 0; s < n; ++s) q[s] = float(v);
            if (i == 0) first = q[0]; else if (q[0] != first) flat = false; i = j;
        }
        (void)was; if (flat) { k = clip(v); return; } if (lo > -1e37 || hi < 1e37) for (int s = 0; s < QUANTUM; ++s) a[s] = clip(a[s]); k = a[0]; vary = true;
    }
    void show() { shown.store(vary ? a[QUANTUM - 1] : k, std::memory_order_relaxed); }
};

// ==== pulling =====================================================================================================
const Bus Proc::none{};
void pull(Proc* p, Render& r) { if (p->stamp == r.q) return; const uint64_t gap = p->stamp == ~0ull ? ~0ull : r.q - p->stamp - 1; p->stamp = r.q; ++r.nodes; p->run(r, gap); }
const Bus& Proc::gather(Render& r, int input, Bus& s, int most, int mode) {
    const Bus* one = nullptr; int live = 0, wide = 1;
    for (Edge* e = in[input]; e; e = e->next) { pull(e->src, r); const Bus& b = *e->src->out[e->out]; wide = max(wide, b.n); if (!b.silent) { one = &b; ++live; } }
    const int n = mode == 2 ? most : mode == 1 ? min(wide, most) : wide; if (!live) { s.n = n; s.silent = true; return s; } if (live == 1 && one->n == n) return *one;
    s.n = n; s.silent = false; bool first = true;
    for (Edge* e = in[input]; e; e = e->next) { const Bus& b = *e->src->out[e->out]; if (b.silent) continue; for (int c = 0; c < n; ++c) { float* o = s.d[c]; if (n == 1 && b.n == 2) { if (first) for (int i = 0; i < QUANTUM; ++i) o[i] = .5f * (b.d[0][i] + b.d[1][i]); else for (int i = 0; i < QUANTUM; ++i) o[i] += .5f * (b.d[0][i] + b.d[1][i]); } else { const float* f = b.d[b.n == 1 ? 0 : c]; if (first) std::memcpy(o, f, sizeof(float) * QUANTUM); else for (int i = 0; i < QUANTUM; ++i) o[i] += f[i]; } } first = false; }
    return s;
}
static inline float peakOf(const Bus& b) { float m = 0; for (int c = 0; c < b.n; ++c) for (int i = 0; i < QUANTUM; ++i) m = max(m, std::fabs(b.d[c][i])); return m; }

struct Gain final : Proc { Par g; Bus b;
    void run(Render& r, uint64_t) override { g.tick(r); g.show(); if (!g.vary && std::fabs(g.k) < QUIET) { b.silent = true; out[0] = &b; return; } const Bus& x = gather(r, 0, b, count, how); if (x.silent) { b.n = x.n; b.silent = true; out[0] = &b; return; } if (!g.vary && g.k == 1) { out[0] = &x; return; }
        b.n = x.n; b.silent = false; for (int c = 0; c < x.n; ++c) { const float* i = x.d[c]; float* o = b.d[c]; if (g.vary) for (int s_ = 0; s_ < QUANTUM; ++s_) o[s_] = i[s_] * g.a[s_]; else { const float k = g.k; for (int s_ = 0; s_ < QUANTUM; ++s_) o[s_] = i[s_] * k; } } out[0] = &b; }
};

struct Biquad_ final : Proc { Par f, q, g, det; int type = 0; Bus b; struct C { double b0, b1, b2, a1, a2; } now{1, 0, 0, 0, 0}; double x1[2] = {}, x2[2] = {}, y1[2] = {}, y2[2] = {}; bool awake = false; double lf = -1, lq = 0, lg = 0; int lt = -1; int wide = 1;
    // the formulas of the specification; frequency as a part of half the sampling rate
    C make(double hz, double Q, double dB, double cents, double rate) const {
        double w = hz * (cents ? std::pow(2, cents / 1200) : 1) / (rate / 2); w = min(1.0, max(0.0, w)); const double A = std::pow(10, dB / 40), w0 = PI_ * w, c = std::cos(w0), s = std::sin(w0); double b0 = 1, b1 = 0, b2 = 0, a0 = 1, a1 = 0, a2 = 0;
        switch (type) {
        case 0: if (w >= 1) break; if (w <= 0) { b0 = 0; break; } { const double al = s / (2 * std::pow(10, Q / 20)); b0 = (1 - c) / 2; b1 = 1 - c; b2 = b0; a0 = 1 + al; a1 = -2 * c; a2 = 1 - al; } break;
        case 1: if (w >= 1) { b0 = 0; break; } if (w <= 0) break; { const double al = s / (2 * std::pow(10, Q / 20)); b0 = (1 + c) / 2; b1 = -(1 + c); b2 = b0; a0 = 1 + al; a1 = -2 * c; a2 = 1 - al; } break;
        case 2: if (w <= 0 || w >= 1) { b0 = 0; break; } if (Q <= 0) break; { const double al = s / (2 * Q); b0 = al; b1 = 0; b2 = -al; a0 = 1 + al; a1 = -2 * c; a2 = 1 - al; } break;
        case 3: if (w <= 0 || w >= 1) break; if (Q <= 0) { b0 = A * A; break; } { const double al = s / (2 * Q); b0 = 1 + al * A; b1 = -2 * c; b2 = 1 - al * A; a0 = 1 + al / A; a1 = -2 * c; a2 = 1 - al / A; } break;
        case 4: if (w >= 1) { b0 = A * A; break; } if (w <= 0) break; { const double S = s * std::sqrt(2.0) * std::sqrt(A); b0 = A * ((A + 1) - (A - 1) * c + S); b1 = 2 * A * ((A - 1) - (A + 1) * c); b2 = A * ((A + 1) - (A - 1) * c - S); a0 = (A + 1) + (A - 1) * c + S; a1 = -2 * ((A - 1) + (A + 1) * c); a2 = (A + 1) + (A - 1) * c - S; } break;
        case 5: if (w >= 1) break; if (w <= 0) { b0 = A * A; break; } { const double S = s * std::sqrt(2.0) * std::sqrt(A); b0 = A * ((A + 1) + (A - 1) * c + S); b1 = -2 * A * ((A - 1) + (A + 1) * c); b2 = A * ((A + 1) + (A - 1) * c - S); a0 = (A + 1) - (A - 1) * c + S; a1 = 2 * ((A - 1) - (A + 1) * c); a2 = (A + 1) - (A - 1) * c - S; } break;
        case 6: if (w <= 0 || w >= 1) break; if (Q <= 0) { b0 = 0; break; } { const double al = s / (2 * Q); b0 = 1; b1 = -2 * c; b2 = 1; a0 = 1 + al; a1 = -2 * c; a2 = 1 - al; } break;
        default: if (w <= 0 || w >= 1) break; if (Q <= 0) { b0 = -1; break; } { const double al = s / (2 * Q); b0 = 1 - al; b1 = -2 * c; b2 = 1 + al; a0 = 1 + al; a1 = -2 * c; a2 = 1 - al; } break;
        }
        return {b0 / a0, b1 / a0, b2 / a0, a1 / a0, a2 / a0};
    }
    void take(const Cmd& c, BaseAudioContext::Inner&) override { if (c.op == Cmd::TYPE) type = c.i; }
    void run(Render& r, uint64_t gap) override {
        f.tick(r); q.tick(r); g.tick(r); det.tick(r); f.show(); q.show(); g.show(); det.show(); const Bus& x = gather(r, 0, b, count, how); if (gap && awake) sleep(); out[0] = &b; if (x.silent && !awake) { b.n = x.n; b.silent = true; return; }
        const bool moving = f.vary || q.vary || g.vary || det.vary; const int n = max(x.n, awake ? wide : 1); if (n == 2 && wide == 1 && awake) { x1[1] = x1[0]; x2[1] = x2[0]; y1[1] = y1[0]; y2[1] = y2[0]; } wide = n; awake = true;
        static const float zero[QUANTUM] = {}; const float* i0 = x.silent ? zero : x.d[0]; const float* i1 = x.silent ? zero : x.d[x.n == 2 ? 1 : 0]; float* o0 = b.d[0]; float* o1 = b.d[1];
        if (!moving) { if (lf != f.k || lq != q.k || lg != g.k || lt != type) { now = make(f.k, q.k, g.k, det.k, r.rate); lf = f.k; lq = q.k; lg = g.k; lt = type; } if (n == 1) mono(i0, o0, 0, QUANTUM, now, {}); else both(i0, i1, o0, o1, 0, QUANTUM, now, {}); }
        else { constexpr int H = 16; auto at = [&](const Par& p, int i) { return double(p.vary ? p.a[min(i, QUANTUM - 1)] : p.k); }; C a = make(at(f, 0), at(q, 0), at(g, 0), at(det, 0), r.rate); for (int i = 0; i < QUANTUM; i += H) { const C z = make(at(f, i + H), at(q, i + H), at(g, i + H), at(det, i + H), r.rate); const C d{(z.b0 - a.b0) / H, (z.b1 - a.b1) / H, (z.b2 - a.b2) / H, (z.a1 - a.a1) / H, (z.a2 - a.a2) / H}; if (n == 1) mono(i0, o0, i, i + H, a, d); else both(i0, i1, o0, o1, i, i + H, a, d); a = z; } lf = -1; }      // the filter moves on straight lines of sixteen samples
        b.n = n; b.silent = false; if (x.silent) { const double m = max(max(std::fabs(y1[0]), std::fabs(y2[0])), n == 2 ? max(std::fabs(y1[1]), std::fabs(y2[1])) : 0.0); if (m < QUIET && std::fabs(x1[0]) + std::fabs(x2[0]) == 0) sleep(); }
    }
    void sleep() { for (int c = 0; c < 2; ++c) x1[c] = x2[c] = y1[c] = y2[c] = 0; awake = false; wide = 1; }
    void mono(const float* i, float* o, int from, int to, C c, C d) { double a = x1[0], b_ = x2[0], u = y1[0], v = y2[0]; if (d.b0 == 0 && d.a1 == 0 && d.b1 == 0 && d.a2 == 0) for (int s = from; s < to; ++s) { const double x = i[s], y = c.b0 * x + c.b1 * a + c.b2 * b_ - c.a1 * u - c.a2 * v; b_ = a; a = x; v = u; u = y; o[s] = float(y); } else for (int s = from; s < to; ++s) { const double x = i[s], y = c.b0 * x + c.b1 * a + c.b2 * b_ - c.a1 * u - c.a2 * v; b_ = a; a = x; v = u; u = y; o[s] = float(y); c.b0 += d.b0; c.b1 += d.b1; c.b2 += d.b2; c.a1 += d.a1; c.a2 += d.a2; } x1[0] = a; x2[0] = b_; y1[0] = u; y2[0] = v; }
    void both(const float* i, const float* j, float* o, float* p, int from, int to, C c, C d) { d2 a = {x1[0], x1[1]}, b_ = {x2[0], x2[1]}, u = {y1[0], y1[1]}, v = {y2[0], y2[1]}; for (int s = from; s < to; ++s) { const d2 x = {double(i[s]), double(j[s])}, y = c.b0 * x + c.b1 * a + c.b2 * b_ - c.a1 * u - c.a2 * v; b_ = a; a = x; v = u; u = y; o[s] = float(y[0]); p[s] = float(y[1]); c.b0 += d.b0; c.b1 += d.b1; c.b2 += d.b2; c.a1 += d.a1; c.a2 += d.a2; } for (int k = 0; k < 2; ++k) { x1[k] = a[k]; x2[k] = b_[k]; y1[k] = u[k]; y2[k] = v[k]; } }
};

struct Panner final : Proc { Par pan; Bus b; Panner() { how = 1; }
    void run(Render& r, uint64_t) override {
        pan.tick(r); pan.show(); const Bus& x = gather(r, 0, b, count, how); out[0] = &b; if (x.silent) { b.n = 2; b.silent = true; return; } alignas(16) float L[QUANTUM], R[QUANTUM]; const bool one = x.n == 1; const float *a = x.d[0], *c = x.d[1];
        auto gains = [&](double p, float& l, float& rr) { const double t = (one ? (p + 1) / 2 : p <= 0 ? p + 1 : p) * PI_ / 2; l = float(std::cos(t)); rr = float(std::sin(t)); };
        if (!pan.vary) { float l, q; gains(pan.k, l, q); if (one) for (int i = 0; i < QUANTUM; ++i) { L[i] = a[i] * l; R[i] = a[i] * q; } else if (pan.k <= 0) for (int i = 0; i < QUANTUM; ++i) { L[i] = a[i] + c[i] * l; R[i] = c[i] * q; } else for (int i = 0; i < QUANTUM; ++i) { L[i] = a[i] * l; R[i] = c[i] + a[i] * q; } }
        else for (int h = 0; h < QUANTUM; h += 16) { const float p0 = pan.a[h], p1 = pan.a[h + 15]; if (!one && (p0 <= 0) != (p1 <= 0)) { for (int i = h; i < h + 16; ++i) { float l, q; gains(pan.a[i], l, q); if (pan.a[i] <= 0) { L[i] = a[i] + c[i] * l; R[i] = c[i] * q; } else { L[i] = a[i] * l; R[i] = c[i] + a[i] * q; } } continue; } float l, q, l1, q1; gains(p0, l, q); gains(p1, l1, q1); const float dl = (l1 - l) / 15, dq = (q1 - q) / 15; for (int s = 0; s < 16; ++s) { const int i = h + s; const float gl = l + dl * float(s), gr = q + dq * float(s); if (one) { L[i] = a[i] * gl; R[i] = a[i] * gr; } else if (p0 <= 0) { L[i] = a[i] + c[i] * gl; R[i] = c[i] * gr; } else { L[i] = a[i] * gl; R[i] = c[i] + a[i] * gr; } } }
        std::memcpy(b.d[0], L, sizeof L); std::memcpy(b.d[1], R, sizeof R); b.n = 2; b.silent = false; }
};

struct Shaper final : Proc { struct Table : Thing { std::vector<float> v; bool dc = false; }; Table* t = nullptr; Bus b; ~Shaper() override { delete t; }
    void take(const Cmd& c, BaseAudioContext::Inner& in) override { if (c.op == Cmd::TABLE) { if (t) in.back(Back::THING, static_cast<Thing*>(t)); t = static_cast<Table*>(c.a); } }
    void run(Render& r, uint64_t) override { const Bus& x = gather(r, 0, b, count, how); if (!t || t->v.empty()) { out[0] = &x; return; } out[0] = &b; if (x.silent && !t->dc) { b.n = x.n; b.silent = true; return; } const int N = int(t->v.size()); const float *w = t->v.data(), h = float(N - 1) * .5f; const float lim = float(N - 1);
        for (int c = 0; c < x.n; ++c) for (int i = 0; i < QUANTUM; ++i) { const float v = h * ((x.silent ? 0 : x.d[c][i]) + 1); if (v <= 0) b.d[c][i] = w[0]; else if (v >= lim) b.d[c][i] = w[N - 1]; else { const int k = int(v); const float f = v - float(k); b.d[c][i] = (1 - f) * w[k] + f * w[k + 1]; } } b.n = x.n; b.silent = false; }
};

struct Merger final : Proc { Bus b; int inputs; explicit Merger(int n) : inputs(n) {}
    void run(Render& r, uint64_t) override { bool any = false; for (int c = 0; c < 2; ++c) { Bus s; const Bus& x = c < inputs ? gather(r, c, s, 1, 2) : none; if (x.silent) std::memset(b.d[c], 0, sizeof b.d[c]); else { std::memcpy(b.d[c], x.d[0], sizeof b.d[c]); any = true; } } b.n = 2; b.silent = !any; out[0] = &b; } };
struct Splitter final : Proc { Bus s, b[2];
    void run(Render& r, uint64_t) override { const Bus& x = gather(r, 0, s, 2, 0); for (int c = 0; c < 2; ++c) { b[c].n = 1; b[c].silent = x.silent || c >= x.n; if (!b[c].silent) std::memcpy(b[c].d[0], x.d[c], sizeof b[c].d[0]); out[c] = &b[c]; } } };

// The line is read before it is written: with a delay of at least one block the output is already there, so a ring of nodes (the echo from stand to stand) needs no special care.
struct DelayLine final : Proc { Par t; Bus b, s; std::vector<float> line[2]; uint64_t w = 0, loud = 0; bool dirty = false; int size, mask; double most;
    DelayLine(double sec, double rate) : most(sec * rate) { size = 256; while (size < most + 2 * QUANTUM + 2) size *= 2; mask = size - 1; for (auto& l : line) l.assign(size_t(size), 0.f); }
    int wide = 1;
    void run(Render& r, uint64_t gap) override {
        t.tick(r); t.show(); if (gap && dirty) { for (auto& l : line) std::fill(l.begin(), l.end(), 0.f); dirty = false; wide = 1; } out[0] = &b; const double k = t.k * r.rate; double least = k; if (t.vary) for (float v : t.a) least = min(least, double(v) * r.rate); const bool wait = least >= QUANTUM + 1; if (!wait) { late(r); w -= QUANTUM; } else { nextDefer = r.defer; r.defer = this; }
        b.n = wide; if (!dirty) { b.silent = true; } else { const double lo = wait ? QUANTUM + 1 : 0; for (int c = 0; c < wide; ++c) { const float* l = line[c].data(); float* o = b.d[c]; if (!t.vary) { const double d = max(lo, k); const int di = int(std::ceil(d)); const float f = float(di - d); const int64_t p = int64_t(w) - di; for (int i = 0; i < QUANTUM; ++i) { const float x = l[(p + i) & mask], y = l[(p + i + 1) & mask]; o[i] = f ? x + (y - x) * f : x; } } else for (int i = 0; i < QUANTUM; ++i) { const double p = double(w) + i - max(lo, double(t.a[i]) * r.rate); const int64_t j = int64_t(std::floor(p)); const float f = float(p - double(j)), x = l[j & mask], y = l[(j + 1) & mask]; o[i] = x + (y - x) * f; } } b.silent = false; }
        if (!wait) w += QUANTUM; }
    void late(Render& r) override { const Bus& x = gather(r, 0, s, count, how); const bool quiet = x.silent || (dirty && peakOf(x) < QUIET); if (quiet && !dirty) { w += QUANTUM; return; } if (!quiet) { loud = w; if (x.n == 2 && wide == 1) { if (dirty) line[1] = line[0]; wide = 2; } dirty = true; }
        const int at = int(w & uint64_t(mask)); for (int c = 0; c < wide; ++c) { if (quiet) std::memset(&line[c][size_t(at)], 0, sizeof(float) * QUANTUM); else std::memcpy(&line[c][size_t(at)], x.d[x.n == 2 ? c : 0], sizeof(float) * QUANTUM); } w += QUANTUM; if (quiet && w - loud > uint64_t(size)) { dirty = false; wide = 1; } }
};

// ---- echo: the first 1024 samples in blocks of 128, then blocks of 512 and of 2048, whose work is spread over the time until they are needed -------------------------------------
static float* aligned(size_t n) { auto* p = static_cast<float*>(pffft_aligned_malloc(n * sizeof(float))); std::memset(p, 0, n * sizeof(float)); return p; }
struct Kernel : Thing {
    struct Stage { int B, parts, from; PFFFT_Setup* fft; float* H[2]; float* X[2]; std::vector<uint8_t> kind; float *acc[2], *play[2], *next[2], *past[2]; int head = 0, fill = 0; bool any = false, playing = false; };      // kind: 0 silent, 1 both sides alike, 2 two sides
    std::vector<Stage> st; int len, sides; float *tmp, *work; bool awake = false; size_t bytes = 0;
    Kernel(const AudioBuffer& b, double gain, float* const ch[2]) : len(b.length), sides(b.numberOfChannels) {
        const int B[3] = {128, 512, 2048}, F[4] = {0, 1024, 4096, 1 << 30}; tmp = aligned(4096); work = aligned(4096); bytes = 32768; for (int k = 0; k < 3 && F[k] < len; ++k) { Stage s; s.B = B[k]; s.from = F[k]; s.parts = (min(len, F[k + 1]) - F[k] + B[k] - 1) / B[k]; s.fft = pffft_new_setup(2 * B[k], PFFFT_REAL); const size_t N = size_t(2 * B[k]);
            for (int c = 0; c < 2; ++c) { s.H[c] = c < sides ? aligned(N * size_t(s.parts)) : s.H[0]; s.X[c] = aligned(N * size_t(s.parts)); s.acc[c] = aligned(N); s.play[c] = aligned(size_t(s.B)); s.next[c] = aligned(size_t(s.B)); s.past[c] = aligned(N); bytes += N * size_t(s.parts) * 4 * (c < sides ? 2 : 1) + N * 12; } s.kind.assign(size_t(s.parts), 0);
            for (int c = 0; c < sides; ++c) for (int p = 0; p < s.parts; ++p) { std::memset(tmp, 0, N * 4); const int a = F[k] + p * B[k], n = min(B[k], len - a); for (int i = 0; i < n; ++i) tmp[i] = float(ch[c][a + i] * gain); pffft_transform(s.fft, tmp, s.H[c] + N * size_t(p), work, PFFFT_FORWARD); } st.push_back(s); } }
    ~Kernel() override { for (auto& s : st) { for (int c = 0; c < 2; ++c) { if (c < sides) pffft_aligned_free(s.H[c]); for (float* p : {s.X[c], s.acc[c], s.play[c], s.next[c], s.past[c]}) pffft_aligned_free(p); } pffft_destroy_setup(s.fft); } pffft_aligned_free(tmp); pffft_aligned_free(work); }
    void clear() { for (auto& s : st) { std::fill(s.kind.begin(), s.kind.end(), uint8_t(0)); s.head = s.fill = 0; s.any = s.playing = false; for (int c = 0; c < 2; ++c) { std::memset(s.past[c], 0, size_t(s.B) * 8); std::memset(s.play[c], 0, size_t(s.B) * 4); std::memset(s.next[c], 0, size_t(s.B) * 4); } } awake = false; alike = 1 << 20; loudFor = 1 << 20; }
    int alike = 1 << 20;      // frames for which both sides have been the same
    void forward(Stage& s, bool quiet) { const size_t N = size_t(2 * s.B); s.head = (s.head + s.parts - 1) % s.parts; const bool one = alike >= 2 * s.B; s.kind[size_t(s.head)] = quiet ? 0 : one ? 1 : 2; if (!quiet) for (int c = 0; c < (one ? 1 : 2); ++c) pffft_transform(s.fft, s.past[c], s.X[c] + N * size_t(s.head), work, PFFFT_FORWARD); }
    void multiply(Stage& s, int from, int to) { const size_t N = size_t(2 * s.B); const float k = 1.f / float(N); for (int p = from; p < to; ++p) { const size_t j = size_t((s.head + p) % s.parts); if (!s.kind[j]) continue; s.any = true; for (int c = 0; c < 2; ++c) pffft_zconvolve_accumulate(s.fft, s.X[s.kind[j] == 1 ? 0 : c] + N * j, s.H[c] + N * size_t(p), s.acc[c], k); } }
    void inverse(Stage& s, int c, float* to) { if (s.any) { pffft_transform(s.fft, s.acc[c], tmp, work, PFFFT_BACKWARD); std::memcpy(to, tmp + s.B, size_t(s.B) * 4); } else std::memset(to, 0, size_t(s.B) * 4); }
    int loudFor = 1 << 20;      // frames since something came in
    void run(const Bus& x, Bus& o) {
        const float zero[QUANTUM] = {}; if (!x.silent) loudFor = 0; else loudFor = min(loudFor + QUANTUM, 1 << 20); alike = x.silent || x.n == 1 ? min(alike + QUANTUM, 1 << 20) : 0; awake = true;
        for (int c = 0; c < 2; ++c) std::memset(o.d[c], 0, sizeof o.d[c]);
        for (auto& s : st) {
            const int K = s.B / QUANTUM; for (int c = 0; c < 2; ++c) std::memcpy(s.past[c] + s.B + s.fill, x.silent ? zero : x.d[x.n == 2 ? c : 0], sizeof zero); s.fill += QUANTUM;
            if (K == 1) { forward(s, loudFor >= 2 * s.B); s.any = false; for (int c = 0; c < 2; ++c) std::memset(s.acc[c], 0, size_t(s.B) * 8); multiply(s, 0, s.parts); if (s.any) for (int c = 0; c < 2; ++c) { inverse(s, c, s.next[c]); for (int i = 0; i < QUANTUM; ++i) o.d[c][i] += s.next[c][i]; } for (int c = 0; c < 2; ++c) std::memcpy(s.past[c], s.past[c] + s.B, size_t(s.B) * 4); s.fill = 0; continue; }
            // what was worked out during the last block is heard now
            const int at = s.fill - QUANTUM; if (s.playing) for (int c = 0; c < 2; ++c) for (int i = 0; i < QUANTUM; ++i) o.d[c][i] += s.play[c][at + i];
            const int q = at / QUANTUM; if (q < K - 1) multiply(s, s.parts * q / (K - 1), s.parts * (q + 1) / (K - 1)); if (q == K - 2) inverse(s, 0, s.next[0]); if (q == K - 1) inverse(s, 1, s.next[1]);
            if (s.fill == s.B) { for (int c = 0; c < 2; ++c) std::swap(s.play[c], s.next[c]); s.playing = s.any; s.any = false; for (int c = 0; c < 2; ++c) std::memset(s.acc[c], 0, size_t(s.B) * 8); forward(s, loudFor >= 2 * s.B); for (int c = 0; c < 2; ++c) std::memcpy(s.past[c], s.past[c] + s.B, size_t(s.B) * 4); s.fill = 0; }
        }
        o.n = 2; o.silent = false; if (loudFor > len + 3 * 2048 + 4096) { clear(); o.silent = true; }
    }
};
struct Convolver final : Proc { Kernel* k = nullptr; Bus b, s; Convolver() { how = 1; } ~Convolver() override { delete k; }
    void take(const Cmd& c, BaseAudioContext::Inner& in) override { if (c.op == Cmd::KERNEL) { if (k) in.back(Back::THING, static_cast<Thing*>(k)); k = static_cast<Kernel*>(c.a); } }
    void run(Render& r, uint64_t gap) override { const Bus& x = gather(r, 0, s, count, how); out[0] = &b; b.n = 2; if (k && gap && k->awake) k->clear(); if (!k || (x.silent && !k->awake)) { b.silent = true; return; } k->run(x, b); } };

// ---- the compressor: the method of Chromium and WebKit (LICENCES.md); the specification only describes its shape -----------------------------------------------------------------
struct Compressor final : Proc { Par thr, kn, rat, att, rel; Bus b, s; float line[2][1024] = {}; int w = 288, rd = 0; float det = 0, comp = 1, maxAtt = -1; float linThr = 1, K = 5, kneeTop = 1, kneeTopDb = 0, yTopDb = 0, slope = 1; float was[5] = {-1e9f}; float kA = 0, kB = 0, kC = 0, kD = 0, kE = 0, post = 1, attFrames = 1; uint64_t silent = 1 << 20; std::atomic<float> meter{0}; Compressor() { how = 1; }
    static float dB(float x) { return x > 0 ? 20 * std::log10(x) : -1000; } static float lin(float d) { return std::pow(10.f, .05f * d); }
    float knee(float x, float k) const { return x < linThr ? x : linThr + (1 - std::exp(-k * (x - linThr))) / k; }
    float curve(float x, float k) const { return x < kneeTop ? knee(x, k) : lin(yTopDb + slope * (dB(x) - kneeTopDb)); }
    float slopeAt(float x, float k) const { if (x < linThr) return 1; const float x2 = x * 1.001f; return (dB(knee(x2, k)) - dB(knee(x, k))) / (dB(x2) - dB(x)); }
    void fit(double rate) { const float v[5] = {thr.k, kn.k, rat.k, att.k, rel.k}; if (!std::memcmp(v, was, sizeof v)) return; std::memcpy(was, v, sizeof v); linThr = lin(v[0]); slope = 1 / v[2]; const float x = lin(v[0] + v[1]); float lo = .1f, hi = 10000; K = 5; for (int i = 0; i < 15; ++i) { if (slopeAt(x, K) < slope) hi = K; else lo = K; K = std::sqrt(lo * hi); } kneeTopDb = v[0] + v[1]; kneeTop = x; yTopDb = dB(knee(kneeTop, K));
        post = std::pow(1 / curve(1, K), .6f); attFrames = max(.001f, v[3]) * float(rate); const float R = float(rate) * v[4], y1 = R * .09f, y2 = R * .16f, y3 = R * .42f, y4 = R * .98f;
        kA = .9999999999999998f * y1 + 1.8432219684323923e-16f * y2 - 1.9373394351676423e-16f * y3 + 8.824516011816245e-18f * y4; kB = -1.5788320352845888f * y1 + 2.3305837032074286f * y2 - .9141194204840429f * y3 + .1623677525612032f * y4; kC = .5334142869106424f * y1 - 1.272736789213631f * y2 + .9258856042207512f * y3 - .18656310191776226f * y4; kD = .08783463138207234f * y1 - .1694162967925622f * y2 + .08588057951595272f * y3 - .00429891410546283f * y4; kE = -.042416883008123074f * y1 + .1115693827987602f * y2 - .09764676325265872f * y3 + .028494263462021576f * y4; }
    void run(Render& r, uint64_t gap) override {
        for (Par* p : {&thr, &kn, &rat, &att, &rel}) { p->tick(r); p->show(); } const Bus& x = gather(r, 0, s, count, how); out[0] = &b; b.n = 2; if (gap && gap != ~0ull) { std::memset(line, 0, sizeof line); det = comp = 1; maxAtt = -1; silent = 1 << 20; } if (x.silent) silent += QUANTUM; else silent = 0; if (silent > 1024 && comp > .9999f) { b.silent = true; comp = det = 1; return; }
        fit(r.rate); const float satFrames = .0025f * float(r.rate), calm = lin(2 / satFrames) - 1, half = float(PI_ / 2); const float *a = x.d[0], *c = x.d[x.n == 2 ? 1 : 0]; float gainNow = post * std::sin(half * comp);
        for (int h = 0; h < QUANTUM; h += 32) {
            if (!std::isfinite(det)) det = 1; const float want = std::asin(det) / half; const bool letting = want > comp; float diff = dB(comp / want), rate; if (letting) { maxAtt = -1; if (!std::isfinite(diff)) diff = -1; const float z = .25f * (min(0.f, max(-12.f, diff)) + 12), z2 = z * z; rate = lin(5 / (kA + kB * z + kC * z2 + kD * z2 * z + kE * z2 * z2)); } else { if (!std::isfinite(diff)) diff = 1; if (maxAtt == -1 || maxAtt < diff) maxAtt = diff; rate = 1 - std::pow(.25f / max(.5f, maxAtt), 1 / attFrames); }
            for (int i = h; i < h + 32; ++i) {
                float l = 0, q = 0; if (!x.silent) { l = a[i]; q = c[i]; } line[0][w] = l; line[1][w] = q; const float in_ = max(std::fabs(l), std::fabs(q)); float at = 1, sat = calm; if (in_ > .0001f && in_ >= linThr) { at = curve(in_, K) / in_; const float d = -dB(at); if (d > 2) sat = lin(d / satFrames) - 1; }
                det += (at - det) * (at > det ? sat : 1); det = min(1.f, det); const float old = comp; if (rate < 1) comp += (want - comp) * rate; else comp = min(1.f, comp * rate); if (comp != old) gainNow = post * std::sin(half * comp);
                b.d[0][i] = line[0][rd] * gainNow; b.d[1][i] = line[1][rd] * gainNow; w = (w + 1) & 1023; rd = (rd + 1) & 1023; }
        }
        meter.store(dB(gainNow / post), std::memory_order_relaxed); b.silent = false; }
};

// ---- recordings and noise --------------------------------------------------------------------------------------------------------------------------------------------------------
struct Sinc { static constexpr int TAPS = 32, PH = 32; alignas(16) float t[PH + 1][TAPS]; Sinc() { for (int p = 0; p <= PH; ++p) for (int i = 0; i < TAPS; ++i) { const double sub = double(p) / PH, x = PI_ * (i - TAPS / 2 + 1 - sub), y = (i + 1 - sub) / TAPS, win = .42 - .5 * std::cos(2 * PI_ * y) + .08 * std::cos(4 * PI_ * y); t[p][i] = float(win * (std::fabs(x) < 1e-9 ? .9 : std::sin(.9 * x) / x)); } } };      // up to 48 kHz as Chrome does it: 32 points, Blackman, nine tenths of the band
static const Sinc sinc;
struct SourceProc final : Proc {
    Par rate, det; Bus b; Ref<AudioBuffer> keep; const float* f[2] = {}; const int16_t* small = nullptr; float scale = 1; const Recording* rec = nullptr; int64_t recFrom = 0; double step = 1, ratio = 1; int64_t len = 0; int ch = 1; bool loop = false; double la = 0, lb = 0, pos = 0, end = 1e300, startF = 1e300, stopF = 1e300; int state = 0; Cursor* cur = nullptr; int waited = 0; bool begun = false, missing = false; SourceProc *next = nullptr; bool listed = false; std::shared_ptr<Cursor> curKeep; void* owner = nullptr;
    ~SourceProc() override { if (curKeep) curKeep->gone = true; }
    void take(const Cmd& c, BaseAudioContext::Inner& in) override { if (c.op == Cmd::START) { startF = c.x; pos = c.y; if (c.z >= 0) end = pos + c.z; state = 1; if (!listed) { next = in.sources; in.sources = this; listed = true; } } else if (c.op == Cmd::STOP) stopF = max(0.0, c.x); }
    // frames a.. a + n of the buffer, nothing outside of it
    void read(Render& r, int64_t a, int n, float* const o[2], bool raw = false) {
        const int64_t L = raw ? rec->frames : len; if (raw) {} int i = 0; for (; i < n && a + i < 0; ++i) for (int c = 0; c < ch; ++c) o[c][i] = 0; int m = int(min<int64_t>(n, max<int64_t>(i, L - a)));
        if (rec) { if (r.offline && r.store) r.store->load(*const_cast<Recording*>(rec), recFrom + a + i, m - i); while (i < m) { const int64_t p = recFrom + a + i; const int k = int(p / Recording::PIECE), j = int(p % Recording::PIECE); const Chunk* q = rec->piece(k); int g = min(m - i, Recording::PIECE - j); if (!q || j >= q->frames) { if (!q && k < rec->pieces) missing = true; for (int c = 0; c < ch; ++c) std::memset(o[c] + i, 0, size_t(g) * 4); } else { g = min(g, q->frames - j); const int16_t* s = q->pcm + j * ch; constexpr float K = 1.f / 32768; if (ch == 1) for (int z = 0; z < g; ++z) o[0][i + z] = float(s[z]) * K; else for (int z = 0; z < g; ++z) { o[0][i + z] = float(s[2 * z]) * K; o[1][i + z] = float(s[2 * z + 1]) * K; } } i += g; } }
        else if (small) for (; i < m; ++i) for (int c = 0; c < ch; ++c) o[c][i] = float(small[(a + i) * ch + c]) * scale;
        else for (int c = 0; c < ch; ++c) if (m > i) std::memcpy(o[c] + i, f[c] + a + i, size_t(m - i) * 4);
        for (i = max(i, m); i < n; ++i) for (int c = 0; c < ch; ++c) o[c][i] = 0;
    }
    void emit(Render& r, int at, int m, double p, double k) {
        alignas(16) float t[2][1200]; float* const o[2] = {t[0], t[1]};
        if (step != 1) {      // a recording below 48 kHz: through the sinc, wherever it stands
            const double a = p * step, d = k * step; const int64_t i0 = int64_t(std::floor(a)) - Sinc::TAPS / 2 + 1; const int n = int(int64_t(std::floor(a + d * (m - 1))) - Sinc::TAPS / 2 + 1 - i0) + Sinc::TAPS; read(r, i0, n, o, true);
            for (int c = 0; c < ch; ++c) for (int s = 0; s < m; ++s) { const double x = a + d * s, fl = std::floor(x), ph = (x - fl) * Sinc::PH; const int j = int(int64_t(fl) - Sinc::TAPS / 2 + 1 - i0), h = int(ph); const float w = float(ph - h); const float *in_ = t[c] + j, *A = sinc.t[h], *B = sinc.t[h + 1]; f4 u = {}, v = {}; if (w < 1e-6f) { for (int z = 0; z < Sinc::TAPS; z += 4) u += load4(in_ + z) * load4(A + z); b.d[c][at + s] = u[0] + u[1] + u[2] + u[3]; } else { for (int z = 0; z < Sinc::TAPS; z += 4) { const f4 y = load4(in_ + z); u += y * load4(A + z); v += y * load4(B + z); } const float ua = u[0] + u[1] + u[2] + u[3], va = v[0] + v[1] + v[2] + v[3]; b.d[c][at + s] = ua + (va - ua) * w; } }
            return; }
        const int64_t i0 = int64_t(std::floor(p)); if (k == 1 && p == double(i0)) { float* const q[2] = {b.d[0] + at, b.d[1] + at}; read(r, i0, m, q); return; }
        const int n = int(int64_t(std::floor(p + k * (m - 1))) + 2 - i0); read(r, i0, n, o); const int64_t lim = loop ? int64_t(std::ceil(lb)) : len; const int over = int(i0 + n - lim); if (over > 0 && n - over >= 1) { if (loop) { float q0[4], q1[4]; float* const q[2] = {q0, q1}; read(r, int64_t(la), min(over, 4), q); for (int c = 0; c < ch; ++c) for (int z = 0; z < min(over, 4); ++z) t[c][n - over + z] = c ? q1[z] : q0[z]; } else for (int c = 0; c < ch; ++c) for (int z = 0; z < over; ++z) t[c][n - over + z] = t[c][n - over - 1]; }
        for (int c = 0; c < ch; ++c) for (int s = 0; s < m; ++s) { const double x = p + k * s - double(i0); const int j = int(x); const float w = float(x - j); b.d[c][at + s] = t[c][j] + (t[c][j + 1] - t[c][j]) * w; }
    }
    bool there(double p) const { const int64_t a = max<int64_t>(0, recFrom + int64_t(p * step) - 16), z = min(rec->frames - 1, a + 160); return a >= rec->frames || (rec->piece(int(a / Recording::PIECE)) && rec->piece(int(z / Recording::PIECE))); }
    // hear: somebody listens; otherwise it only gets on
    void go(Render& r, bool hear) {
        b.silent = true; b.n = state == 1 ? ch : 1; if (state != 1) return; const double t = double(r.frame); if (startF >= t + QUANTUM) { if (stopF <= t) finish(r); return; } rate.tick(r); rate.show(); double k = double(rate.k) * ratio; if (det.head || det.v != 0) { det.tick(r); k *= std::pow(2, det.k / 1200); } k = max(0.0, min(k, 8.0));
        int i = 0; if (!begun) { if (rec && hear && !r.offline && !there(pos) && waited < 12000) { if (!waited) ++r.starved; waited += QUANTUM; startF = max(startF, t) + QUANTUM; return; } begun = true; const double s = startF - t; if (s > 0) { i = int(std::ceil(s - 1e-3)); const double off = i - s; if (off > 1e-3) pos += off * k; } }
        const int i1 = stopF >= t + QUANTUM ? QUANTUM : max(i, int(std::ceil(stopF - t - 1e-3))); const int from = i; bool over = stopF < t + QUANTUM; missing = false;
        while (i < i1) {
            if (loop) { if (pos >= lb) pos = la + std::fmod(pos - la, lb - la); } else if (pos >= double(len) || pos >= end) { over = true; break; }
            const double lim = loop ? lb : min(double(len), end); int m = i1 - i; if (k > 0) m = int(min<double>(m, max(1.0, std::ceil((lim - pos) / k - 1e-9)))); if (hear) { if (b.silent) { b.silent = false; for (int c = 0; c < ch; ++c) std::memset(b.d[c], 0, sizeof b.d[c]); } emit(r, i, m, pos, k); } pos += m * k; i += m; }
        (void)from; if (missing) ++r.starved; if (cur) { cur->pos.store(recFrom + int64_t(pos * step), std::memory_order_relaxed); cur->speed.store(float(k), std::memory_order_relaxed); } if (over) finish(r); }
    void finish(Render& r) { state = 2; r.in->back(Back::ENDED, this); }
    void run(Render& r, uint64_t) override { go(r, true); out[0] = &b; }
};
struct Dest final : Proc { Bus b; void run(Render&, uint64_t) override {} };

// ==== the callback ================================================================================================
void BaseAudioContext::Inner::apply() {
    Cmd c; int n = 0; while (up.room() > 600 && down.get(c)) { ++n; Proc* p = c.p;
        switch (c.op) {
        case Cmd::CONNECT: { auto* e = static_cast<Edge*>(c.a); Edge** q = &e->dst->in[e->in]; while (*q) q = &(*q)->next; *q = e; } break;
        case Cmd::CUT: { auto* e = static_cast<Edge*>(c.a); Edge** q = &e->dst->in[e->in]; while (*q && *q != e) q = &(*q)->next; if (*q) *q = e->next; back(Back::EDGE, e); } break;
        case Cmd::EVENT: c.par->add(static_cast<Event*>(c.a), r.frame, *this); break;
        case Cmd::CANCEL: c.par->cancel(c.x, *this); break;
        case Cmd::MODE: p->count = c.i; p->how = c.j; break;
        case Cmd::KILL: { if (c.i) { SourceProc** q = &sources; while (*q && *q != p) q = &(*q)->next; if (*q) *q = (*q)->next; } back(Back::PROC, p); } break;
        default: p->take(c, *this); } }
}
void BaseAudioContext::Inner::quantum(double when) {
    r.when = when; r.nodes = 0; r.defer = nullptr; apply(); auto* d = static_cast<Dest*>(dest); Bus s; const Bus& x = d->gather(r, 0, s, 2, 2);
    if (x.silent) std::memset(left, 0, sizeof left); else for (int c = 0; c < 2; ++c) for (int i = 0; i < QUANTUM; ++i) left[c][i] = r.offline ? x.d[c][i] : x.d[c][i] > 1 ? 1 : x.d[c][i] < -1 ? -1 : x.d[c][i];
    while (r.defer) { Proc* p = r.defer; r.defer = p->nextDefer; p->late(r); }
    for (SourceProc** q = &sources; *q;) { SourceProc* p = *q; if (p->stamp != r.q && p->state == 1) p->go(r, false); if (p->state == 2) { *q = p->next; p->listed = false; } else q = &p->next; }
    ++r.q; r.frame += QUANTUM; quanta.store(uint32_t(r.q), std::memory_order_relaxed); count.store(r.nodes, std::memory_order_relaxed); starved.store(r.starved, std::memory_order_relaxed);
}
void BaseAudioContext::render(float* L, float* R, int n, double when) {
    if (in->taken.test_and_set(std::memory_order_acquire)) { std::memset(L, 0, size_t(n) * 4); std::memset(R, 0, size_t(n) * 4); return; }      // pump() is at it while the sound stands still
    FlushDenormals fd; if (store) store->enter(); int i = 0; while (i < n) { if (!in->rest) { in->quantum(when > 0 ? when + i * 1000.0 / sampleRate : 0); in->rest = QUANTUM; frame.store(in->r.frame, std::memory_order_release); } const int g = min(n - i, in->rest), a = QUANTUM - in->rest; std::memcpy(L + i, in->left[0] + a, size_t(g) * 4); std::memcpy(R + i, in->left[1] + a, size_t(g) * 4); i += g; in->rest -= g; } if (store) store->leave(); in->taken.clear(std::memory_order_release);
}

// ==== the game's side =============================================================================================
BaseAudioContext::BaseAudioContext(double rate, Store* s, bool off) : sampleRate(rate), store(s), offline(off), in(new Inner) { in->r.rate = rate; in->r.offline = off; in->r.store = s; in->r.in = in; in->dest = new Dest; in->nodes.reserve(256); destination = new AudioNode(this, Kind::Destination, in->dest); }
BaseAudioContext::~BaseAudioContext() {
    in->dying = true; for (auto* n : in->nodes) { n->context = nullptr; for (Edge* e : n->outs) delete e; n->outs.clear(); n->feeding.clear(); } Cmd c; while (in->down.get(c)) in->waiting.push_back(c); Back b; while (in->up.get(b)) { if (b.what == Back::EDGE) delete static_cast<Edge*>(b.p); else if (b.what == Back::EVENT) delete static_cast<Event*>(b.p); else if (b.what == Back::THING) delete static_cast<Thing*>(b.p); else if (b.what == Back::PROC) delete static_cast<Proc*>(b.p); }
    for (auto& q : in->waiting) { if (q.op == Cmd::EVENT) delete static_cast<Event*>(q.a); else if (q.op == Cmd::CUT) delete static_cast<Edge*>(q.a); else if (q.op == Cmd::KILL) delete q.p; else if (q.op == Cmd::TABLE || q.op == Cmd::KERNEL) delete static_cast<Thing*>(q.a); }
    auto all = in->nodes; for (auto* n : all) { delete n->proc; n->proc = nullptr; if (!n->refs) delete n; } for (auto* e : in->spare) delete e; delete in; }
void BaseAudioContext::send(const Cmd& c) { if (!in->waiting.empty() || !in->down.put(c)) { in->waiting.push_back(c); in->late.fetch_add(1, std::memory_order_relaxed); } }
void BaseAudioContext::adopt(AudioNode* n) { n->slot = in->nodes.size(); in->nodes.push_back(n); }
void BaseAudioContext::forget(AudioNode* n) { AudioNode* z = in->nodes.back(); in->nodes[n->slot] = z; z->slot = n->slot; in->nodes.pop_back(); }
BaseAudioContext::Stats BaseAudioContext::stats() const { return {in->quanta.load(), in->count.load(), in->late.load(), in->starved.load(), int(in->nodes.size())}; }

static double ringing(const AudioNode* n, double rate) { switch (n->kind) { case Kind::Convolver: { const auto* c = static_cast<const ConvolverNode*>(n); return c->buffer.b ? c->buffer.b->duration * rate + 12000 : 0; } case Kind::Delay: return rate * 1; default: return rate * .3; } }
int BaseAudioContext::pump() {
    while (!in->waiting.empty() && in->down.put(in->waiting.front())) in->waiting.pop_front();
    if (!offline && state != "running" && !in->down.empty() && !in->taken.test_and_set(std::memory_order_acquire)) { do { while (!in->waiting.empty() && in->down.put(in->waiting.front())) in->waiting.pop_front(); in->apply(); if (in->up.room() <= 600) break; } while (!in->down.empty()); in->taken.clear(std::memory_order_release); }      // no callback comes: what was ordered is done here, so that it does not pile up
    std::vector<Ref<AudioNode>> over; Back b; int n = 0;
    while (in->up.get(b)) { ++n; switch (b.what) { case Back::EDGE: delete static_cast<Edge*>(b.p); break; case Back::EVENT: if (in->spare.size() < 512) in->spare.push_back(static_cast<Event*>(b.p)); else delete static_cast<Event*>(b.p); break; case Back::THING: delete static_cast<Thing*>(b.p); break; case Back::PROC: delete static_cast<Proc*>(b.p); break; case Back::ENDED: { auto* p = static_cast<SourceProc*>(b.p); if (p->owner) { auto* s = static_cast<AudioBufferSourceNode*>(p->owner); s->busy = false; if (s->cursor) s->cursor->gone = true; over.push_back(Ref<AudioNode>(s)); } } break; } }
    for (auto& s : over) { auto* q = static_cast<AudioBufferSourceNode*>(s.p); if (q->onended) { auto f = q->onended; f(); } } over.clear(); if (store) n += store->poll();
    // nodes nobody holds any more: gone when nothing can come out of them again
    for (size_t i = 0; i < in->orphans.size();) { auto [a, since] = in->orphans[i]; if (a->refs) { a->left = false; in->orphans[i] = in->orphans.back(); in->orphans.pop_back(); continue; } if (a->busy || (!a->feeding.empty() && !a->outs.empty())) { in->orphans[i].second = 0; ++i; continue; } if (!since) in->orphans[i].second = since = frame.load() + 1; if (a->outs.empty() || a->kind == Kind::AudioBufferSource || double(frame.load() + 1 - since) > ringing(a, sampleRate)) { in->orphans[i] = in->orphans.back(); in->orphans.pop_back(); delete a; continue; } ++i; }
    return n; }
void BaseAudioContext::decodeAudioData(const std::string& file, std::function<void(Ref<AudioBuffer>)> done) { const double r = sampleRate; store->fetch(file, [done = std::move(done), r](Rec q) { done(q ? Ref<AudioBuffer>(new AudioBuffer(q, r)) : Ref<AudioBuffer>()); }); }
Ref<AudioBuffer> BaseAudioContext::recording(const std::string& file) { Rec q = store ? store->open(file) : nullptr; return q ? Ref<AudioBuffer>(new AudioBuffer(q, sampleRate)) : Ref<AudioBuffer>(); }
Ref<AudioBuffer> OfflineAudioContext::startRendering() {
    Ref<AudioBuffer> o(new AudioBuffer(2, length, sampleRate)); float *L = o->getChannelData(0), *R = o->getChannelData(1); std::stable_sort(stops.begin(), stops.end(), [](auto& a, auto& b) { return a.first < b.first; }); size_t k = 0;
    for (int i = 0; i < length; i += QUANTUM) { while (k < stops.size() && std::ceil(stops[k].first * sampleRate / QUANTUM - 1e-6) * QUANTUM <= i) { auto f = stops[k++].second; f(); } pump(); while (!in->waiting.empty()) { in->apply(); pump(); } float a[QUANTUM], b[QUANTUM]; render(a, b, QUANTUM); const int n = min(QUANTUM, length - i); std::memcpy(L + i, a, size_t(n) * 4); std::memcpy(R + i, b, size_t(n) * 4); }
    pump(); return o; }

// ---- buffers -----------------------------------------------------------------------------------------------------
AudioBuffer::AudioBuffer(int c, int l, double r) : sampleRate(r), duration(l / r), length(l), numberOfChannels(c), mem(size_t(c) * size_t(l), 0.f) {}
AudioBuffer::AudioBuffer(Rec r, double cr) : sampleRate(cr), numberOfChannels(r->channels), rec(r), step(r->rate / cr) { length = int(std::ceil(double(r->frames) / step - 1e-9)); duration = length / cr; }
AudioBuffer::AudioBuffer(Rec r, int64_t f, int64_t n) : sampleRate(r->rate), numberOfChannels(r->channels), rec(r), from(f) { length = int(n); duration = double(n) / r->rate; }
float* AudioBuffer::getChannelData(int c) {
    const size_t N = size_t(numberOfChannels) * size_t(length); if (mem.empty() && N) { mem.assign(N, 0.f); if (!small.empty()) for (int i = 0; i < length; ++i) for (int k = 0; k < numberOfChannels; ++k) mem[size_t(k) * size_t(length) + size_t(i)] = float(small[size_t(i * numberOfChannels + k)]) * scale;
        else if (rec) { OfflineAudioContext x(numberOfChannels, length, sampleRate, rec->home); auto s = x.createBufferSource(); s->buffer = Ref<AudioBuffer>(rec && step != 1 ? new AudioBuffer(rec, sampleRate) : new AudioBuffer(rec, from, length)); s->connect(x.destination); s->start(); auto o = x.startRendering(); for (int k = 0; k < numberOfChannels; ++k) std::memcpy(&mem[size_t(k) * size_t(length)], o->getChannelData(k), size_t(length) * 4); s = nullptr; } }
    return mem.data() + size_t(c) * size_t(length); }
void AudioBuffer::pack() { if (rec || mem.empty() || length < 24000 || !small.empty()) return; float m = 0; for (float v : mem) m = max(m, std::fabs(v)); scale = max(m, 1e-9f) / 32767; small.resize(mem.size()); for (int i = 0; i < length; ++i) for (int k = 0; k < numberOfChannels; ++k) small[size_t(i * numberOfChannels + k)] = int16_t(std::lrint(mem[size_t(k) * size_t(length) + size_t(i)] / scale)); std::vector<float>().swap(mem); }

// ---- parameters --------------------------------------------------------------------------------------------------
void AudioParam::init(AudioNode* n, Par* r, double def, double lo, double hi) { node = n; par = r; defaultValue = last = def; minValue = lo; maxValue = hi; r->v = r->v0 = def; r->k = float(def); r->lo = lo; r->hi = hi; r->shown = float(def); }
void AudioParam::event(int kind, double v, double t, double tau) {
    auto* c = node->context; if (!c || !std::isfinite(v) || !std::isfinite(t)) return; const double now = double(c->frame.load(std::memory_order_acquire)); Event* e; auto& s = c->in->spare; if (s.empty()) e = new Event; else { e = s.back(); s.pop_back(); } *e = {kind, max(now, t * c->sampleRate), v, tau * c->sampleRate, nullptr}; Cmd q{Cmd::EVENT}; q.par = par; q.a = e; c->send(q); mine = false; }
AudioParam& AudioParam::setValueAtTime(double v, double t) { event(SET, v, t, 0); return *this; } AudioParam& AudioParam::linearRampToValueAtTime(double v, double t) { event(LINEAR, v, t, 0); return *this; } AudioParam& AudioParam::exponentialRampToValueAtTime(double v, double t) { event(EXPONENTIAL, v, t, 0); return *this; } AudioParam& AudioParam::setTargetAtTime(double g, double t, double tau) { event(TARGET, g, t, tau); return *this; }
AudioParam& AudioParam::cancelScheduledValues(double t) { if (auto* c = node->context) { Cmd q{Cmd::CANCEL}; q.par = par; q.x = max(double(c->frame.load()), t * c->sampleRate); c->send(q); } return *this; }
void AudioParam::set(double v) { if (!node->context) return; event(SET, v, 0, 0); last = v; lastAt = node->context->frame.load(); mine = true; }
double AudioParam::get() const { if (!node->context || !par) return last; if (mine && node->context->frame.load() <= lastAt + 2 * QUANTUM) return last; return double(par->shown.load(std::memory_order_relaxed)); }

// ---- nodes -------------------------------------------------------------------------------------------------------
AudioNode::AudioNode(BaseAudioContext* c, Kind k, Proc* p) : context(c), kind(k), proc(p) { c->adopt(this); }
AudioNode::~AudioNode() { if (!context) return; while (!outs.empty()) cut(outs.size() - 1); while (!feeding.empty()) { AudioNode* f = feeding.back(); for (size_t i = f->outs.size(); i--;) if (f->outs[i]->to == this) f->cut(i); } Cmd c{Cmd::KILL}; c.p = proc; c.i = kind == Kind::AudioBufferSource; context->send(c); context->forget(this); }
void AudioNode::unused() { if (!context) { delete this; return; } if (!left) { left = true; context->in->orphans.push_back({this, 0}); } }
void AudioNode::cut(size_t i) { Edge* e = outs[i]; outs.erase(outs.begin() + long(i)); auto& f = e->to->feeding; f.erase(std::find(f.begin(), f.end(), this)); Cmd c{Cmd::CUT}; c.a = e; context->send(c); }
AudioNode* AudioNode::connect(AudioNode* to, int o, int i) { if (!context || !to || to->context != context || o < 0 || o >= numberOfOutputs || i < 0 || i >= to->numberOfInputs) return to; for (Edge* e : outs) if (e->to == to && e->out == o && e->in == i) return to; auto* e = new Edge{proc, to->proc, o, i, nullptr, this, to}; outs.push_back(e); to->feeding.push_back(this); Cmd c{Cmd::CONNECT}; c.a = e; context->send(c); return to; }
void AudioNode::disconnect() { if (context) while (!outs.empty()) cut(outs.size() - 1); } void AudioNode::disconnect(int o) { if (context) for (size_t i = outs.size(); i--;) if (outs[i]->out == o) cut(i); } void AudioNode::disconnect(AudioNode* to) { if (context) for (size_t i = outs.size(); i--;) if (outs[i]->to == to) cut(i); }
void AudioNode::mode() { if (!context) return; Cmd c{Cmd::MODE}; c.p = proc; c.i = channelCount.v; c.j = channelCountMode.v; context->send(c); }
AudioNode::Mode& AudioNode::Mode::operator=(const char* s) { v = !std::strcmp(s, "explicit") ? 2 : !std::strcmp(s, "clamped-max") ? 1 : 0; n->mode(); return *this; }
static bool is(const char* a, const char* b) { return !std::strcmp(a, b); }
GainNode::GainNode(BaseAudioContext* c) : AudioNode(c, Kind::Gain, new Gain) { gain.init(this, &static_cast<Gain*>(proc)->g, 1, -1e38, 1e38); } AudioParam* GainNode::param(const char* n) { return is(n, "gain") ? &gain : nullptr; }
BiquadFilterNode::BiquadFilterNode(BaseAudioContext* c) : AudioNode(c, Kind::BiquadFilter, new Biquad_) { auto* p = static_cast<Biquad_*>(proc); frequency.init(this, &p->f, 350, 0, c->sampleRate / 2); Q.init(this, &p->q, 1, -1e38, 1e38); gain.init(this, &p->g, 0, -1e38, 1500); detune.init(this, &p->det, 0, -153600, 153600); }
AudioParam* BiquadFilterNode::param(const char* n) { return is(n, "frequency") ? &frequency : is(n, "Q") ? &Q : is(n, "gain") ? &gain : is(n, "detune") ? &detune : nullptr; }
BiquadFilterNode::Type& BiquadFilterNode::Type::operator=(const char* s) { static const char* T[8] = {"lowpass", "highpass", "bandpass", "peaking", "lowshelf", "highshelf", "notch", "allpass"}; for (int i = 0; i < 8; ++i) if (is(s, T[i])) { v = i; if (n->context) { Cmd c{Cmd::TYPE}; c.p = n->proc; c.i = i; n->context->send(c); } } return *this; }
StereoPannerNode::StereoPannerNode(BaseAudioContext* c) : AudioNode(c, Kind::StereoPanner, new Panner) { channelCountMode.v = 1; pan.init(this, &static_cast<Panner*>(proc)->pan, 0, -1, 1); } AudioParam* StereoPannerNode::param(const char* n) { return is(n, "pan") ? &pan : nullptr; }
DelayNode::DelayNode(BaseAudioContext* c, double most) : AudioNode(c, Kind::Delay, new DelayLine(most, c->sampleRate)) { delayTime.init(this, &static_cast<DelayLine*>(proc)->t, 0, 0, most); } AudioParam* DelayNode::param(const char* n) { return is(n, "delayTime") ? &delayTime : nullptr; }
DynamicsCompressorNode::DynamicsCompressorNode(BaseAudioContext* c) : AudioNode(c, Kind::DynamicsCompressor, new Compressor) { channelCountMode.v = 1; auto* p = static_cast<Compressor*>(proc); threshold.init(this, &p->thr, -24, -100, 0); knee.init(this, &p->kn, 30, 0, 40); ratio.init(this, &p->rat, 12, 1, 20); attack.init(this, &p->att, .003, 0, 1); release.init(this, &p->rel, .25, 0, 1); }
AudioParam* DynamicsCompressorNode::param(const char* n) { return is(n, "threshold") ? &threshold : is(n, "knee") ? &knee : is(n, "ratio") ? &ratio : is(n, "attack") ? &attack : is(n, "release") ? &release : nullptr; } double DynamicsCompressorNode::reduction() const { return context ? double(static_cast<Compressor*>(proc)->meter.load()) : 0; }
WaveShaperNode::WaveShaperNode(BaseAudioContext* c) : AudioNode(c, Kind::WaveShaper, new Shaper) {} WaveShaperNode::Curve& WaveShaperNode::Curve::operator=(const std::vector<float>& c) { if (!n->context) return *this; auto* t = new Shaper::Table; t->v = c; if (!c.empty()) { const float v = float(c.size() - 1) * .5f; const size_t k = size_t(v); const float f = v - float(k); t->dc = std::fabs((1 - f) * c[k] + (k + 1 < c.size() ? f * c[k + 1] : 0)) > QUIET; } Cmd q{Cmd::TABLE}; q.p = n->proc; q.a = static_cast<Thing*>(t); n->context->send(q); return *this; }
ConvolverNode::ConvolverNode(BaseAudioContext* c) : AudioNode(c, Kind::Convolver, new Convolver) { channelCountMode.v = 1; }
ConvolverNode::Impulse& ConvolverNode::Impulse::operator=(Ref<AudioBuffer> q) { b = q; if (!n->context) return *this; Kernel* k = nullptr; if (q && q->length) { float* ch[2] = {q->getChannelData(0), q->getChannelData(q->numberOfChannels > 1 ? 1 : 0)}; double g = 1; if (n->normalize) { double p = 0; for (int c = 0; c < q->numberOfChannels; ++c) for (int i = 0; i < q->length; ++i) p += double(ch[c][i]) * ch[c][i]; p = std::sqrt(p / (double(q->numberOfChannels) * q->length)); if (!(p >= .000125)) p = .000125; g = std::pow(10., -2.9) / p * (44100 / q->sampleRate); } k = new Kernel(*q, g, ch); q->pack(); } Cmd c{Cmd::KERNEL}; c.p = n->proc; c.a = k ? static_cast<Thing*>(k) : nullptr; n->context->send(c); return *this; }
ChannelMergerNode::ChannelMergerNode(BaseAudioContext* c, int n) : AudioNode(c, Kind::ChannelMerger, new Merger(min(n, 6))) { numberOfInputs = min(n, 6); channelCount.v = 1; channelCountMode.v = 2; }
ChannelSplitterNode::ChannelSplitterNode(BaseAudioContext* c, int n) : AudioNode(c, Kind::ChannelSplitter, new Splitter) { numberOfOutputs = min(n, 2); channelCountMode.v = 2; }
AudioBufferSourceNode::AudioBufferSourceNode(BaseAudioContext* c) : AudioNode(c, Kind::AudioBufferSource, new SourceProc) { numberOfInputs = 0; auto* p = static_cast<SourceProc*>(proc); p->owner = this; playbackRate.init(this, &p->rate, 1, -1e38, 1e38); detune.init(this, &p->det, 0, -153600, 153600); }
AudioBufferSourceNode::~AudioBufferSourceNode() { if (context) static_cast<SourceProc*>(proc)->owner = nullptr; if (cursor) cursor->gone = true; } AudioParam* AudioBufferSourceNode::param(const char* n) { return is(n, "playbackRate") ? &playbackRate : is(n, "detune") ? &detune : nullptr; }
void AudioBufferSourceNode::start(double when, double offset, double dur) {
    if (!context || started) return; started = true; if (!buffer) return; AudioBuffer& q = *buffer; auto* p = static_cast<SourceProc*>(proc); if (!q.rec && loop) q.pack();
    // the audio side does not know this node before START arrives, so it may be filled in here
    p->keep = buffer; p->ch = q.numberOfChannels; p->len = q.length; p->ratio = q.sampleRate / context->sampleRate; p->step = q.step; if (q.rec) { p->rec = q.rec.get(); p->recFrom = q.from; } else if (!q.small.empty() && q.mem.empty()) { p->small = q.small.data(); p->scale = q.scale; } else for (int c = 0; c < q.numberOfChannels; ++c) p->f[c] = q.getChannelData(c);
    const double L = q.length; p->loop = loop && L > 0; p->la = 0; p->lb = L; if (loopStart >= 0 && loopEnd > 0 && loopStart < loopEnd) { p->la = min(loopStart * q.sampleRate, L); p->lb = min(loopEnd * q.sampleRate, L); if (p->lb - p->la < 1) { p->la = 0; p->lb = L; } }
    double at = max(0.0, min(offset * q.sampleRate, L)); if (std::fabs(at - std::round(at)) < 1e-4) at = std::round(at); if (p->loop && at >= p->lb) at = p->la;
    if (q.rec && context->store && !context->offline) { cursor = context->store->follow(q.rec, q.from + int64_t(at * q.step), p->loop, q.from + int64_t(p->la * q.step), q.from + int64_t(p->lb * q.step), 1); p->cur = cursor.get(); p->curKeep = cursor; }
    busy = true; Cmd c{Cmd::START}; c.p = proc; c.x = max(0.0, when * context->sampleRate); c.y = at; c.z = dur < 0 ? -1 : dur * q.sampleRate; context->send(c); }
void AudioBufferSourceNode::stop(double when) { if (!context || !started) return; Cmd c{Cmd::STOP}; c.p = proc; c.x = max(double(context->frame.load()), when * context->sampleRate); context->send(c); }
}
