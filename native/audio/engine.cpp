#include "engine.hpp"
#include <algorithm>
#include <chrono>
#include <cmath>
#include <cstdio>
#include <cstring>
#include <future>
#include <random>
#include <thread>
#ifdef __APPLE__
#include <dispatch/dispatch.h>
#include <pthread.h>
#else
#include <cerrno>
#include <semaphore.h>
#include <ctime>
#endif

extern "C" {
int fo_init(); void fo_seed(unsigned); void fo_load(int, int); float* fo_render(int); float* fo_tel(); float* fo_trace(); float* fo_events(); void fo_events_clear(); void fo_pedals(double, double, double); void fo_shift(int); void fo_power(int); void fo_crank(int); void fo_quick(int); float* fo_clip(int); void fo_say(int, float); void fo_hush(); void fo_refuel();
void fo_road(double, double, double, double, double); double fo_fuel(double); void fo_cruise(double); void fo_thunder(double, double); void fo_tyres(int, double); void fo_rival(int, double); void fo_rival_now(int, double, double, double); void fo_honk(int, int, double, double, double); void fo_pass(int, double, double, double); void fo_near(int, int, double, double, double, double);
void fo_set(int, double); void fo_tune(double, double, double, double); void fo_gear(int, double); void fo_opt(int, double); void fo_chute(); void fo_rebuild(); void fo_reset(); void fo_tunnel(double, double, double, double); const char* fo_names();
}

namespace audio {
constexpr int BLOCK = 256, SLOTS = 64, START = 1024, MOST = 9600;                           // SLOTS * BLOCK must be more than MOST + BLOCK
static_assert(SLOTS * BLOCK > MOST + 2 * BLOCK);

double at(const std::vector<double>& a, double k) { if (a.empty()) return 0; if (k <= 0) return a[0]; const int n = int(a.size()) - 1; if (k >= n) return a[size_t(n)]; const auto i = size_t(k); return a[i] + (a[i + 1] - a[i]) * (k - double(i)); }
double along(const std::vector<double>& a, double k) {
    if (a.empty()) return 0; const int n = int(a.size()) - 1; if (k <= 0) return a[0]; if (k >= n) return a[size_t(n)]; const int i = int(k); const double f = k - i, d = a[size_t(i + 1)] - a[size_t(i)]; if (d <= 0) return a[size_t(i)] + d * f; auto m = [](double p, double q) { return p > 0 && q > 0 ? std::min({(p + q) / 2, 3 * p, 3 * q}) : 0; }; const double u = m(i > 0 ? a[size_t(i)] - a[size_t(i - 1)] : 0, d), v = m(d, i + 2 <= n ? a[size_t(i + 2)] - a[size_t(i + 1)] : d);
    return a[size_t(i)] + f * (u + f * (3 * d - 2 * u - v + f * (u + v - 2 * d))); }

// Wakes the simulation; the audio callback may ring it
#ifdef __APPLE__
struct Bell { dispatch_semaphore_t s = dispatch_semaphore_create(0); void ring() { dispatch_semaphore_signal(s); } void wait(int ms) { dispatch_semaphore_wait(s, dispatch_time(DISPATCH_TIME_NOW, int64_t(ms) * 1000000)); while (!dispatch_semaphore_wait(s, DISPATCH_TIME_NOW)) {} } ~Bell() { 
#if !__has_feature(objc_arc)
    dispatch_release(s);
#endif
} };
#else
struct Bell { sem_t s; Bell() { sem_init(&s, 0, 0); } ~Bell() { sem_destroy(&s); } void ring() { sem_post(&s); } void wait(int ms) { timespec t; clock_gettime(CLOCK_REALTIME, &t); t.tv_nsec += long(ms) * 1000000; t.tv_sec += t.tv_nsec / 1000000000; t.tv_nsec %= 1000000000; while (sem_timedwait(&s, &t) && errno == EINTR) {} while (!sem_trywait(&s)) {} } };
#endif

struct News { bool stalled = false; int epoch = 0; int64_t first = 0; int n = 0; std::vector<float> tel; std::vector<std::array<float, 4>> ev; double played = 0, playedAt = 0, cpu = -1; bool hasTrace = false; std::array<float, 240> trace{}; uint32_t under = 0; int target = 0; };      // ev[0]: step within these n

// From the simulation to the callback. A block of another epoch than the wanted one is thrown away unheard
struct Pipe { struct Slot { int epoch; float s[2 * BLOCK]; }; std::vector<Slot> slot = std::vector<Slot>(SLOTS); alignas(64) std::atomic<uint32_t> w{0}; alignas(64) std::atomic<uint32_t> r{0}; std::atomic<int> wanted{-1};
    // how far the callback is: a record with a number that is odd while it is being written
    alignas(64) std::atomic<uint32_t> seq{0}; std::atomic<int> epoch{-1}; std::atomic<int64_t> played{0}; std::atomic<double> when{0}; std::atomic<uint32_t> under{0}; Bell bell;
    void tell(int e, int64_t p, double t, uint32_t u) { const uint32_t s = seq.load(std::memory_order_relaxed); seq.store(s + 1, std::memory_order_seq_cst); epoch.store(e, std::memory_order_seq_cst); played.store(p, std::memory_order_seq_cst); when.store(t, std::memory_order_seq_cst); under.store(u, std::memory_order_seq_cst); seq.store(s + 2, std::memory_order_seq_cst); }
    bool ask(int& e, int64_t& p, double& t, uint32_t& u) const { for (int i = 0; i < 100; ++i) { const uint32_t s = seq.load(std::memory_order_seq_cst); if (s & 1) continue; e = epoch.load(); p = played.load(); t = when.load(); u = under.load(); if (seq.load(std::memory_order_seq_cst) == s) return true; } return false; } };

// out 0: the engine as it is; out 1: the guest at the input (the stand), as far as there is room for it.
// At full noise outside the engine alone reaches .99, and with the crowd on top the loudspeaker was driven over full scale. The engine is never touched. The guest goes down at most 6 dB at once, comes back in a tenth of a second, and in the few samples where even that is too much it stops at the ceiling.
struct EngineProc final : Proc { std::shared_ptr<Pipe> pipe; Bus e, guest, s; int epoch = -1, i = 0; int64_t played = 0, told = 0; uint32_t under = 0; bool on = false; float l = 0, r = 0; double g = 1, up; EngineProc(std::shared_ptr<Pipe> p, double rate) : pipe(std::move(p)), up(1 - std::exp(-1 / (.05 * rate))) {}
    void run(Render& q, uint64_t) override {
        Pipe& p = *pipe; const int want = p.wanted.load(std::memory_order_acquire); if (want != epoch) { epoch = want; i = 0; played = told = 0; under = 0; on = false; } uint32_t rd = p.r.load(std::memory_order_relaxed); const uint32_t wr = p.w.load(std::memory_order_acquire); const int64_t before = played; bool heard = false;
        for (int n = 0; n < QUANTUM;) { while (rd != wr && p.slot[rd % SLOTS].epoch != epoch) { ++rd; i = 0; } if (rd == wr) { if (on) { ++under; on = false; } if (std::fabs(l) + std::fabs(r) > 1e-7f) heard = true; for (; n < QUANTUM; ++n) { l *= .995f; r *= .995f; e.d[0][n] = l; e.d[1][n] = r; } break; } on = heard = true; const int m = std::min(QUANTUM - n, BLOCK - i); const float* f = p.slot[rd % SLOTS].s + 2 * i; for (int k = 0; k < m; ++k) { e.d[0][n + k] = f[2 * k]; e.d[1][n + k] = f[2 * k + 1]; } l = f[2 * m - 2]; r = f[2 * m - 1]; n += m; i += m; played += m; if (i == BLOCK) { i = 0; ++rd; } }
        p.r.store(rd, std::memory_order_release); e.n = 2; e.silent = !heard; out[0] = &e; if (on || played != told) { p.tell(epoch, before, q.when > 0 ? q.when : nowMs(), under); } if (played - told >= BLOCK || (!on && played != told)) { told = played; p.bell.ring(); }
        const Bus& c = gather(q, 0, s, 2, 0); out[1] = &guest; guest.n = 2; guest.silent = c.silent; if (c.silent) { g = 1 - (1 - g) * std::pow(1 - up, QUANTUM); return; }
        constexpr double TOP = .995; const float *cL = c.d[0], *cR = c.d[c.n == 2 ? 1 : 0]; if (e.silent) std::memset(e.d, 0, sizeof e.d);
        for (int n = 0; n < QUANTUM; ++n) { const double a = cL[n], b = cR[n], L = std::max(0.0, a > 0 ? TOP - e.d[0][n] : TOP + e.d[0][n]), R = std::max(0.0, b > 0 ? TOP - e.d[1][n] : TOP + e.d[1][n]), A = std::fabs(a), B = std::fabs(b); g += (1 - g) * up; if (A * g > L) g = std::min(g, std::max(.5, L / A)); if (B * g > R) g = std::min(g, std::max(.5, R / B)); const double x = std::min(A * g, L), y = std::min(B * g, R); guest.d[0][n] = float(a > 0 ? x : -x); guest.d[1][n] = float(b > 0 ? y : -y); } } };
struct EngineNode : AudioNode { EngineNode(BaseAudioContext* c, std::shared_ptr<Pipe> p) : AudioNode(c, Kind::Other, new EngineProc(std::move(p), c->sampleRate)) { numberOfOutputs = 2; } };

struct Host::Sim {
    std::shared_ptr<Pipe> pipe = std::make_shared<Pipe>(); std::mutex m; std::vector<std::function<void()>> orders, doing; std::vector<News> news; std::vector<std::vector<float>> spare; std::atomic<bool> stop{false}; std::thread th; int N = 0; float* tel = nullptr;
    bool clock = true, paused = true; double t0 = 0, playedAt = 0, busy = 0, lastCpu = 0, lastTrace = 0; int64_t produced = 0; double played = 0; int target = START, epoch = 0; uint32_t under = 0; RivalRun rv; int rvCar = -1; int xPhase = 0, xGreen = 0, xPos = 0; RivalLive lv; double lvLag = 0;
    void restart() { ++epoch; produced = 0; played = 0; under = 0; t0 = playedAt = nowMs(); }
    void rivalNow() { const double late = rv.wait, g = tel[xGreen] - late, len = double(rv.pos.size() - 1) / 10; if (tel[xPhase] < 1) fo_rival_now(1, 0, 0, 0); else if (g < 0) fo_rival_now(2, 0, 1, 0); else fo_rival_now(g < len ? 3 : 1, at(rv.rpm, g * 20), at(rv.gas, g * 20), along(rv.pos, g * 10) - tel[xPos]); }
    // Another phone's car: where it will be when this block is seen and heard
    void liveNow(int k) { if (lv.phase < 0) { fo_rival_now(1, 0, 0, 0); return; } const double d = std::clamp((double(produced + k * BLOCK) / 48 - lvLag - lv.at) / 1000, -.1, .25), v = std::max(0.0, lv.v + lv.a * d); fo_rival_now(3, lv.rpm, lv.gas, lv.pos + (lv.v + v) / 2 * d - tel[xPos]); }
    double lagHere(int e, bool sure, double lag, double latency) const { const double own = played / 48 - playedAt - latency; return sure && e == epoch && std::fabs(lag - own) < 8 ? lag : own; }      // what the picture reckons with; or, before it knows our newest beginning or while it still comes nearer after a stumble, where it is going
    void pump() {
        if (paused) return; const double start = nowMs();
        if (clock) { played = (start - t0) * 48; playedAt = start; if (played - double(produced) > 12000) { t0 += (played - double(produced) - 1024) / 48; played = double(produced) + 1024; } }
        else { int e; int64_t p; double w; uint32_t u; if (pipe->ask(e, p, w, u) && e == epoch) { played = double(p); playedAt = w; if (u > under) { under = u; target = std::min(MOST, target + 512); } } }
        const int n = std::min(40, int(std::ceil((played + (clock ? 768 : target) - double(produced)) / BLOCK))); if (n <= 0) return; News d; d.epoch = epoch; d.first = produced / BLOCK; { std::lock_guard l(m); if (!spare.empty()) { d.tel = std::move(spare.back()); spare.pop_back(); } } d.tel.resize(size_t(n * N)); int k = 0;
        for (; k < n; ++k) {
            const uint32_t w = pipe->w.load(std::memory_order_relaxed); if (!clock && w - pipe->r.load(std::memory_order_acquire) >= SLOTS) break;      // full of an older epoch: the callback has not come by yet
            if (lv.on) liveNow(k); else if (rv.i != -1 && !rv.pos.empty()) rivalNow(); const float* s = fo_render(BLOCK); if (!clock) { auto& q = pipe->slot[w % SLOTS]; q.epoch = epoch; std::memcpy(q.s, s, sizeof q.s); pipe->w.store(w + 1, std::memory_order_release); }
            std::memcpy(d.tel.data() + k * N, tel, size_t(N) * 4); const float* e = fo_events(); if (const int c = int(e[0])) { for (int i = 0; i < c; ++i) d.ev.push_back({float(k), e[1 + i * 3], e[2 + i * 3], e[3 + i * 3]}); fo_events_clear(); } }
        if (!k) return; d.n = k; d.tel.resize(size_t(k * N)); produced += k * BLOCK; const double t = nowMs(); busy += t - start; if (t - lastTrace > 30) { lastTrace = t; d.hasTrace = true; std::memcpy(d.trace.data(), fo_trace(), 960); } if (t - lastCpu > 500) { d.cpu = busy / (t - lastCpu); busy = 0; lastCpu = t; if (!clock) fo_set(157, d.cpu); }
        d.played = played; d.playedAt = playedAt; d.under = under; d.target = target; std::lock_guard l(m); if (news.size() > 400) thin(); news.push_back(std::move(d)); }
    // The game stood still for seconds (a land is built, a picture is kept) and nobody fetched: the pictures of then may go, what happened then may not. A time on the strip, the finish or a stall would never be told.
    void thin() { constexpr size_t OLD = 200; News& heir = news[OLD]; std::vector<std::array<float, 4>> ev; for (size_t i = 0; i < OLD; ++i) { heir.stalled |= news[i].stalled; for (auto e : news[i].ev) { e[0] = news[i].epoch == heir.epoch ? e[0] + float(news[i].first - heir.first) : -1e6f; ev.push_back(e); } } heir.ev.insert(heir.ev.begin(), ev.begin(), ev.end()); news.erase(news.begin(), news.begin() + OLD); }
    void run() {
#ifdef __APPLE__
        pthread_setname_np("engine"); pthread_set_qos_class_self_np(QOS_CLASS_USER_INTERACTIVE, 0);
#endif
        FlushDenormals fd; while (!stop) { pipe->bell.wait(clock && !paused ? 5 : 100); { std::lock_guard l(m); doing.swap(orders); } for (auto& f : doing) f(); doing.clear(); if (!clock && !paused && nowMs() - playedAt > 450) { int e; int64_t p; double w; uint32_t u; if (!pipe->ask(e, p, w, u) || e != epoch || nowMs() - w > 450) { clock = true; restart(); std::lock_guard l(m); News d; d.stalled = true; d.epoch = epoch; news.push_back(std::move(d)); } } pump(); } }
    void order(std::function<void()> f) { { std::lock_guard l(m); orders.push_back(std::move(f)); } pipe->bell.ring(); }
};

Host::Host(Store* s, uint32_t seed) : store(s), sim(new Sim) {
    fo_init(); fo_seed(seed ? seed : std::random_device{}()); std::string all = fo_names(); for (size_t i = 0; i < all.size();) { const size_t j = std::min(all.find(',', i), all.size()); if (j > i) { idx[all.substr(i, j - i)] = int(names.size()); names.push_back(all.substr(i, j - i)); } i = j + 1; }
    static const char* const STEP[] = {"gear", "running", "limiter", "shifting", "tc", "launch", "phase", "tree", "foul", "chute", "knocks", "optRpm", "redline", "power", "crank", "burst", "finish", "abs", "lowFuel", "packFull", "packHalf", "packShare", "packGone"}; for (auto& n : names) step.push_back(std::find_if(std::begin(STEP), std::end(STEP), [&](const char* k) { return n == k; }) != std::end(STEP));
    now.assign(names.size(), 0); sim->N = int(names.size()); sim->tel = fo_tel(); sim->xPhase = idx["phase"]; sim->xGreen = idx["green"]; sim->xPos = idx["pos"]; sim->t0 = sim->playedAt = nowMs();
    ctx = new AudioContext(store); node = new EngineNode(ctx, sim->pipe); room = node; wire(); node->connect(ctx->destination, 1); sim->th = std::thread([this] { sim->run(); }); }
Host::~Host() { if (out) out->stop(); turn += 1; sim->stop = true; sim->pipe->bell.ring(); sim->th.join(); { std::promise<void> done; store->job([&] { done.set_value(); }); done.get_future().wait(); } far.clear(); node = nullptr; room = nullptr; ctx = nullptr; delete sim; }

// ---- the picture of now ------------------------------------------------------------------------------------------
void Host::take(News& d) {
    if (d.stalled) { ++stalls; const int64_t last = meter.last; stood = last ? double(std::chrono::steady_clock::now().time_since_epoch().count() - last) / 1e6 : -1; if (wanted) { ctx->state = "interrupted"; sound = "blocked"; restart(); } return; } if (d.epoch != epoch) { epoch = d.epoch; snaps.clear(); known = false; seen = -1; std::deque<Happened> then; then.swap(evs); for (auto& e : then) if (onEvent) onEvent(int(e.kind), e.a, e.b); /* the sound began anew: what waited for its moment is told now */ } const size_t N = names.size();
    for (int k = 0; k < d.n; ++k) { Snap s; s.nr = d.first + k; if (snaps.size() >= 600) { s.tel = std::move(snaps.front().tel); snaps.pop_front(); } else if (!spare.empty()) { s.tel = std::move(spare.back()); spare.pop_back(); } s.tel.assign(d.tel.begin() + long(size_t(k) * N), d.tel.begin() + long(size_t(k + 1) * N)); snaps.push_back(std::move(s)); } for (auto& e : d.ev) evs.push_back({d.first + int64_t(e[0]), e[1], e[2], e[3]});
    const double est = d.played / 48 - d.playedAt; off = !known || std::fabs(est - off) > 100 ? est : off + (est - off) * .04; known = true; if (d.hasTrace) trace = d.trace; if (d.cpu >= 0) cpu = d.cpu; under = d.under; target = d.target; }
const std::vector<double>& Host::frame(double t) {
    box.clear(); { std::lock_guard l(sim->m); box.swap(sim->news); } for (auto& d : box) take(d); if (!box.empty()) { std::lock_guard l(sim->m); for (auto& d : box) if (sim->spare.size() < 8) sim->spare.push_back(std::move(d.tel)); } ctx->pump();
    if (wanted && sound == "blocked" && nowMs() - retry > 2000) wake(); if (snaps.empty() || !known) return now;
    const double q = off - latency; lag = !lagKnown || std::fabs(q - lag) > 40 ? q : lag + (q - lag) * .04; lagKnown = true; const double at = (t + lag) / (256.0 / 48);
    while (snaps.size() > 2 && double(snaps[1].nr) <= at) { if (spare.size() < 64) spare.push_back(std::move(snaps.front().tel)); snaps.pop_front(); if (onEach) onEach(snaps[0].tel.data(), snaps[0].nr); }
    const Snap &a = snaps[0], &b = snaps.size() > 1 ? snaps[1] : a; const double f = std::clamp((at - double(a.nr)) / double(std::max<int64_t>(1, b.nr - a.nr)), 0.0, 1.0); reached = at <= double(b.nr); for (size_t i = 0; i < names.size(); ++i) now[i] = step[i] ? double(a.tel[i]) : double(a.tel[i]) + (double(b.tel[i]) - double(a.tel[i])) * f;
    if (a.nr != seen) { seen = a.nr; if (onSnap) onSnap(now, seen); } while (!evs.empty() && double(evs.front().nr) <= at) { const Happened e = evs.front(); evs.pop_front(); if (onEvent) onEvent(int(e.kind), e.a, e.b); } return now; }

// ---- sound on, off, taken away -------------------------------------------------------------------------------------
void Host::pull(void* who, float* l, float* r, int n, double when) {
    Host& h = *static_cast<Host*>(who); const auto a = std::chrono::steady_clock::now(); h.ctx->render(l, r, n, when); const auto b = std::chrono::steady_clock::now(); auto& m = h.meter; const int64_t d = std::chrono::duration_cast<std::chrono::nanoseconds>(b - a).count(), t = a.time_since_epoch().count(), was = m.last.exchange(t, std::memory_order_relaxed);
    m.calls.fetch_add(1, std::memory_order_relaxed); m.sum.fetch_add(d, std::memory_order_relaxed); if (d > m.worst.load(std::memory_order_relaxed)) m.worst.store(d, std::memory_order_relaxed); if (was && t - was > m.gap.load(std::memory_order_relaxed)) m.gap.store(t - was, std::memory_order_relaxed); if (double(d) > double(n) / h.ctx->sampleRate * 1e9) m.late.fetch_add(1, std::memory_order_relaxed); m.frames.store(n, std::memory_order_relaxed); }
bool Host::startSound(Output* o) { out = o; wanted = true; if (o) o->onChange = [this](const std::string& what) { if (what == "interrupted") { ctx->state = "interrupted"; sound = "blocked"; retry = nowMs(); } else if (what == "reset") { sound = "blocked"; if (retry < 1e299) wake(); } else if (retry < 1e299) wake(); if (onSound) onSound(what); }; return restart(); }
bool Host::restart() {
    retry = nowMs(); if (!out) { sound = "none"; return false; } ctx->state = "running"; if (!out->start(&Host::pull, this)) { ctx->state = "suspended"; sound = "blocked"; sim->order([s = sim] { if (!s->clock) { s->clock = true; s->restart(); } }); return false; }
    sound = "unit"; meter.last = 0; latency = out->latency(); ctx->outputLatency = latency / 1000; sim->order([s = sim] { s->clock = false; s->target = START; s->restart(); s->pipe->wanted.store(s->epoch, std::memory_order_release); }); return true; }
void Host::wake() { if (!wanted) return; if (sound == "blocked") { restart(); return; } if (out) { latency = out->latency(); ctx->outputLatency = latency / 1000; } }      // after a call, a change of headphones, or when the first tap did not count
void Host::hide(bool away) { pause(away); if (!wanted) return; if (away) { out->stop(); ctx->state = "suspended"; sound = "blocked"; retry = 1e300; sim->order([s = sim] { s->clock = true; }); } else restart(); }
void Host::behind(const std::vector<float>& l, const std::vector<float>& r) { yard[0] = l; yard[1] = r; wire(); } void Host::behind() { yard[0].clear(); yard[1].clear(); wire(); }
// The engine to the loudspeaker, straight, or as it stands outside in the rain while one listens in a room (rule 390): the pane and forty steps take the top, the yard gives something back
void Host::wire() {
    node->disconnect(0); for (auto& q : far) q->disconnect(); far.clear(); if (yard[0].empty()) { node->connect(ctx->destination); return; } auto a = ctx->createBiquadFilter(), b = ctx->createBiquadFilter(); auto g = ctx->createGain(); auto v = ctx->createConvolver(); const int n = int(yard[0].size()); auto r = ctx->createBuffer(2, n, ctx->sampleRate); r->copyToChannel(yard[0].data(), n, 0); r->copyToChannel(yard[1].data(), int(yard[1].size()), 1);
    v->normalize = false; v->buffer = r; a->type = "lowpass"; b->type = "lowpass"; a->frequency.value = 1500; b->frequency.value = 3200; a->Q.value = .5; b->Q.value = .5; g->gain.value = .5; node->connect(a); a->connect(b); b->connect(g); b->connect(v); v->connect(g); g->connect(ctx->destination); far = {a, b, v, g}; }

// ---- orders ------------------------------------------------------------------------------------------------------
void Host::order(std::function<void()> f) { sim->order(std::move(f)); }
static void tuneNow(const Tune& t, const std::vector<double>& opt) { fo_tune(t.boost, t.limiter, t.final, t.launch); for (int g = 1; g < 12; ++g) { fo_gear(g, size_t(g) <= t.gears.size() ? t.gears[size_t(g - 1)] : 1); fo_opt(g, size_t(g) <= opt.size() ? opt[size_t(g - 1)] : 0); } }
void Host::load(const Load& d) { order([d] { fo_pedals(0, 0, 0); fo_crank(0); fo_set(16, d.track.finish); fo_set(17, d.temp); fo_set(19, d.tankMax); fo_set(20, d.tankStd); fo_set(13, d.tune.fuel); tuneNow(d.tune, d.opt); fo_set(7, d.track.shutdown); fo_set(8, d.track.chuteMax); fo_set(9, d.track.chuteK); fo_set(10, d.track.brakeBase); fo_load(d.i, d.strip); }); }
void Host::tune(const Tune& t, const std::vector<double>& opt) { order([t, opt] { tuneNow(t, opt); }); } void Host::pedals(double g, double b, double c) { order([=] { fo_pedals(g, b, c); }); } void Host::shift(int v) { order([=] { fo_shift(v); }); } void Host::set(int k, double v) { order([=] { fo_set(k, v); }); } void Host::power(bool v) { order([=] { fo_power(v); }); } void Host::crank(bool v) { order([=] { fo_crank(v); }); } void Host::quick(bool v) { order([=] { fo_quick(v); }); }
void Host::refuel() { order([] { fo_refuel(); }); } void Host::chute() { order([] { fo_chute(); }); } void Host::rebuild() { order([] { fo_rebuild(); }); } void Host::reset() { order([] { fo_reset(); }); }
void Host::pause(bool v) { order([s = sim, v] { s->paused = v; if (!v) { s->playedAt = nowMs(); s->t0 = nowMs() - double(s->produced) / 48; } }); }
void Host::echo(double k, double sec, double w, double h) { order([=] { fo_tunnel(k, sec, w, h); }); } void Host::road(double g, double h, double c, double w, double v) { order([=] { fo_road(g, h, c, w, v); }); } void Host::fuel(double l) { order([=] { fo_fuel(l); }); } void Host::cruise(double v) { order([=] { fo_cruise(v); }); } void Host::tyres(int k, double w) { order([=] { fo_tyres(k, w); }); }
void Host::rival(const RivalRun& r) { order([s = sim, r] { if (r.i != s->rvCar) { s->rvCar = r.i; fo_rival(r.i, r.launch ? r.launch : 3000); } s->rv = r; }); }
void Host::live(const RivalLive& r) { order([s = sim, r, e = epoch, k = lagKnown && known, l = lag, y = latency] { s->lv = r; s->lvLag = s->lagHere(e, k, l, y); }); }
void Host::lightsAt(double at) { order([s = sim, at, e = epoch, k = lagKnown && known, l = lag, y = latency] { fo_set(141, (at + s->lagHere(e, k, l, y) - double(s->produced - BLOCK) / 48) / 1000); }); }      // BLOCK: the picture shows the car as it is at the end of the block that begins to sound
void Host::thunder(double d, double p) { order([=] { fo_thunder(d, p); }); } void Host::honk(int k, int how, double x, double z, double v) { order([=] { fo_honk(k, how, x, z, v); }); } void Host::pass(int k, double x, double z, double v) { order([=] { fo_pass(k, x, z, v); }); } void Host::near(int id, int k, double x, double z, double v, double l) { order([=] { fo_near(id, k, x, z, v, l); }); }

// ---- the announcers ------------------------------------------------------------------------------------------------
void Host::clips(const std::string& file, const std::vector<Clip>& l, bool first) { if (first) words.clear(); for (auto& c : l) words[c.id] = {file, c.start, c.seconds}; }
void Host::hush() { ++turn; order([] { fo_hush(); }); }
void Host::say(const std::vector<Word>& l, bool cut) {
    if (words.empty()) return; if (cut) ++turn; struct Part { Where w; double pause, vol; }; std::vector<Part> p; for (auto& w : l) { if (w.id.empty()) { p.push_back({{}, w.pause, 1}); continue; } auto i = words.find(w.id); if (i != words.end()) p.push_back({i->second, 0, w.vol}); }
    store->job([this, p, cut, mine = turn.load()] { std::vector<float> o; int rate = 24000; for (auto& q : p) if (!q.w.file.empty()) if (Rec r = store->open(q.w.file)) { rate = r->rate; break; }
        for (auto& q : p) { if (q.w.file.empty()) { o.resize(o.size() + size_t(std::lround(q.pause * rate))); continue; } Rec r = store->open(q.w.file); if (!r) continue; const int64_t n = std::llround(q.w.seconds * r->rate); const auto v = store->pcm(*r, std::llround(q.w.start * r->rate), n); const int ch = r->channels; const float k = float(q.vol / 32768); for (int64_t i = 0; i < n; ++i) o.push_back(float(v[size_t(i * ch)]) * k); }
        if (mine != turn) return; sim->order([this, o = std::move(o), rate, cut, mine] { if (mine != turn) return; if (cut) fo_hush(); if (o.empty()) return; std::memcpy(fo_clip(int(o.size())), o.data(), o.size() * 4); fo_say(int(o.size()), float(rate)); }); }); }

// ---- for the log ---------------------------------------------------------------------------------------------------
Host::Health Host::health() { Health h; h.callbacks = meter.calls; const uint32_t n = h.callbacks - metered; metered = h.callbacks; h.mean = n ? double(meter.sum.exchange(0)) / n / 1e6 : 0; h.worst = double(meter.worst.exchange(0)) / 1e6; h.gap = double(meter.gap.exchange(0)) / 1e6; h.late = meter.late; h.frames = meter.frames; h.under = under; h.target = target; h.stalls = stalls; h.cpu = cpu; h.latency = latency; h.graph = ctx->stats(); h.files = store->stats(); return h; }
std::string Host::report() { const Health h = health(); char b[640]; std::snprintf(b, sizeof b, "sound %s %s buffer %d latency %.1f ms ahead %d under %u stalls %u (silent %.0f ms) | callback %.3f ms worst %.3f gap %.1f late %u | engine %.1f %%, rivals %.0f full %.0f halved %.1f %% (%.0f sent away) | nodes %u of %d waited %u starved %u | recordings %.1f MB decoded, %.1f most, %.1f decoders, %.1f tables, %d open, %llu bad, %.1f s decoding", sound.c_str(), out ? out->route().c_str() : "", h.frames, h.latency, h.target, h.under, h.stalls, stood, h.mean, h.worst, h.gap, h.late, h.cpu * 100, now[idx["packFull"]], now[idx["packHalf"]], now[idx["packShare"]] * 100, now[idx["packGone"]], h.graph.nodes, h.graph.alive, h.graph.late, h.graph.starved, double(h.files.pieces) / 1048576, double(h.files.most) / 1048576, double(h.files.decoders) / 1048576, double(h.files.files) / 1048576, h.files.open, static_cast<unsigned long long>(h.files.missed), h.files.busy); return b; }
}
