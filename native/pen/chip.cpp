#include "chip.hpp"
#include <algorithm>
#include <chrono>
#include <cmath>
#include <cstring>
namespace pen {
#include "shaders/pen.gen.inc"
using ui::Color; using ui::Mat; using ui::RRect; using gfx::Texture;
namespace {
constexpr int PAGE = 1024, QUADS = 8192, BLOCK = 2048; constexpr uint32_t WHITE = 0xffffffff;
const gfx::VertexLayout LAY = { "pen", 5, { { 2, false }, { 2, false }, { 4, true }, { 0, false }, { 0, false } } };
enum { PLAIN = 1, SOFTEN = 2 }; enum : uint32_t { ONE, CORNER, SHARP, PIC, SHADOW, FRAME, TINT, BLURRED };
uint32_t pack(Color c, double a = 1) { return uint32_t(c.r) | uint32_t(c.g) << 8 | uint32_t(c.b) << 16 | uint32_t(std::lround(c.a * a)) << 24; }
uint32_t thin(uint32_t c, double a) { return (c & 0xffffff) | uint32_t((c >> 24) * a + .5) << 24; }
uint64_t mix(uint64_t h, uint64_t v) { h ^= v; h *= 0x9e3779b97f4a7c15ull; h ^= h >> 32; h *= 0xd6e8feb86659fd93ull; return h ^ h >> 29; }
uint64_t bits(double v) { const float f = float(v); uint32_t u; memcpy(&u, &f, 4); return u; }
uint64_t hash(const void* p, size_t n, uint64_t h) { const uint8_t* q = static_cast<const uint8_t*>(p); for (; n >= 8; n -= 8, q += 8) { uint64_t v; memcpy(&v, q, 8); h = mix(h, v); } uint64_t v = 0; if (n) memcpy(&v, q, n); return mix(h, v + n); }
double near(double v) { const double r = std::round(v); return std::fabs(v - r) < .02 ? r : v; }
double now() { return std::chrono::duration<double, std::milli>(std::chrono::steady_clock::now().time_since_epoch()).count(); }
bool level(const Mat& m) { return std::fabs(m.b) < 1e-7 && std::fabs(m.c) < 1e-7; } bool onEnd(const Mat& m) { return std::fabs(m.a) < 1e-7 && std::fabs(m.d) < 1e-7; }
ui::Path outline(const RRect& r) { ui::Path p; const double k = 1 - .5522847, a = r.r[0], b = r.r[1], c = r.r[2], d = r.r[3], X = r.right(), Y = r.bottom(); p.move(r.x + a, r.y); p.line(X - b, r.y); p.cubic(X - b * k, r.y, X, r.y + b * k, X, r.y + b); p.line(X, Y - c); p.cubic(X, Y - c * k, X - c * k, Y, X - c, Y); p.line(r.x + d, Y); p.cubic(r.x + d * k, Y, r.x, Y - d * k, r.x, Y - d); p.line(r.x, r.y + a); p.cubic(r.x, r.y + a * k, r.x + a * k, r.y, r.x + a, r.y); p.close(); return p; }
uint64_t keyOf(const RRect& r, uint64_t h) { const double v[8] = { r.x, r.y, r.w, r.h, r.r[0], r.r[1], r.r[2], r.r[3] }; return hash(v, sizeof v, h); }
uint64_t keyOf(const ui::Path& p, uint64_t h) { return hash(p.p.data(), p.p.size() * 8, hash(p.op.data(), p.op.size(), h)); }
}

Chip::Chip(gfx::Device& d) : dev(d) {
  const gfx::ProgramText* t[3] = { &P_page, &P_plain, &P_soften }; const char* n[3] = { "pen_page", "pen_plain", "pen_soften" }; ok = true; for (int i = 0; i < 3; i++) { prog[i] = dev.program(*t[i], "", false, n[i]); if (!prog[i]) ok = false; }
  std::vector<uint16_t> q(QUADS * 6); for (int i = 0; i < QUADS; i++) { const uint16_t a = uint16_t(i * 4); const uint16_t l[6] = { a, uint16_t(a + 1), uint16_t(a + 2), uint16_t(a + 2), uint16_t(a + 1), uint16_t(a + 3) }; memcpy(&q[size_t(i) * 6], l, 12); } order = dev.buffer(q.data(), q.size() * 2, true, "pen order"); map.resize(2048); pages.reserve(16); cap = 0;
  gfx::State s; s.depthWrite = false; s.blend = { true, gfx::Factor::One, gfx::Factor::OneMinusSrcAlpha, gfx::Factor::One, gfx::Factor::OneMinusSrcAlpha }; if (ok) for (auto f : { dev.caps.screenTopFirst ? gfx::Format::BGRA8 : gfx::Format::RGBA8, gfx::Format::RGBA8 }) { dev.prepare(prog[0], &LAY, s, f, gfx::Format::None, 1); gfx::State o = s; o.blend = {}; dev.prepare(prog[PLAIN], &LAY, o, f, gfx::Format::None, 1); if (f == gfx::Format::RGBA8) dev.prepare(prog[SOFTEN], &LAY, o, f, gfx::Format::None, 1); }
}
Chip::~Chip() { rest(); for (auto& [s, h] : held) dev.free(h.t); for (auto* p : prog) dev.free(p); dev.free(order); for (int i = 0; i < 3; i++) { dev.free(vb[i]); dev.free(ub[i]); } }
void Chip::rest() { for (auto& k : kept) dev.free(k.t); kept.clear(); for (auto& t : tgts) dev.free(t.t); tgts.clear(); for (auto& p : pages) dev.free(p.t); pages.clear(); std::fill(map.begin(), map.end(), Mask{}); masks = 0; pageBase = 1; have = false; }
void Chip::forget(const ui::Picture* p) { auto* s = static_cast<const Shown*>(p); if (auto q = held.find(s); q != held.end()) { dev.free(q->second.t); held.erase(q); } for (auto& q : pics) if (q.s == s) stale = true; for (auto* q : lacking) if (q == s) stale = true; }

// ---- a page ----
void Chip::begin(Texture* t, double w, double h, double k, bool low) { where = t ? t : dev.screen(); W = int(std::lround(w * k)); H = int(std::lround(h * k)); scale = k; flip = low; rec = false; drawn = false; stat = {}; }
bool Chip::again() {
  if (rec || !have || stale || hadW != W || hadH != H || hadS != scale || hadFlip != flip) return false; for (auto* s : lacking) if ((s->t || s->px) && s->w > 0 && s->h > 0) return false;
  for (auto& p : pics) if (p.s) { const Shown& s = *p.s; const int tw = s.t ? s.t->d.w : s.w, th = s.t ? s.t->d.h : s.h; if ((!s.t && !s.px) || s.w != p.w || s.h != p.h || tw != p.tw || th != p.th || s.lowestFirst != p.flip || s.opaque != p.opaque) return false; } return true;
}
void Chip::start() {
  stat.msPaint = now(); rec = true; have = false; stale = false; stat.rebuilt = true; turn = (turn + 1) % 3; if (!vb[turn] || vb[turn]->size < size_t(cap) * 4 * sizeof(Corner)) { if (!cap) cap = 1024; dev.free(vb[turn]); vb[turn] = dev.stream(size_t(cap) * 4 * sizeof(Corner), "pen corners"); } V = reinterpret_cast<Corner*>(vb[turn]->at);
  if (pages.size() > pageBase) { clean(); pageBase = 0; } if (pages.empty()) { pages.emplace_back(); clean(); } st.clear(); Mat m; m.a = m.d = scale; st.push_back({ m, 0, 0, W, H, { -1, -1 } }); clips.clear(); lay.clear(); lacking.clear(); nq = 0; wipeList();
}
void Chip::wipeList() { nq = 0; bt.clear(); li.resize(1); li[0] = { 0, 0, W, H, nullptr, 0, 0, true }; pics.clear(); marks.clear(); if (tab.empty()) tab.emplace_back(); tabs = 1; tabAt = 1; for (auto& c : clips) c.chunk = -1; cut = true; solid = false; stat.mixed = stat.laid = 0; }
void Chip::grow() { auto* n = dev.stream(size_t(cap) * 8 * sizeof(Corner), "pen corners"); memcpy(n->at, V, size_t(nq) * 4 * sizeof(Corner)); dev.free(vb[turn]); vb[turn] = n; V = reinterpret_cast<Corner*>(n->at); cap *= 2; }
void Chip::save() { on(); st.push_back(st.back()); } void Chip::restore() { st.pop_back(); } void Chip::transform(const Mat& m) { on(); st.back().m = st.back().m * m; }

// a box of the page as one of the screen. false: it stands askew
bool Chip::dev_(const RRect& r, RR& o) const {
  const Mat& m = st.back().m; if (!level(m) && !onEnd(m)) return false; double x0 = r.x, y0 = r.y, x1 = r.x + r.w, y1 = r.y + r.h; m.at(x0, y0); m.at(x1, y1); const double k = std::hypot(m.a, m.b); if (level(m) && m.a > 0 && m.d > 0) { for (int i = 0; i < 4; i++) o.q[i] = float(r.r[i] * k); }
  else { const double cx = (x0 + x1) / 2, cy = (y0 + y1) / 2; for (int i = 0; i < 4; i++) { double x = i == 1 || i == 2 ? r.x + r.w : r.x, y = i > 1 ? r.y + r.h : r.y; m.at(x, y); o.q[x < cx ? y < cy ? 0 : 3 : y < cy ? 1 : 2] = float(r.r[i] * k); } if (x0 > x1) std::swap(x0, x1); if (y0 > y1) std::swap(y0, y1); }
  o.x0 = float(near(x0)); o.y0 = float(near(y0)); o.x1 = float(near(x1)); o.y1 = float(near(y1)); return true;
}
void Chip::clip(const RRect& r) {
  on(); auto& s = st.back(); RR q; if (!dev_(r, q)) { double x0 = 1e9, y0 = 1e9, x1 = -1e9, y1 = -1e9; for (int i = 0; i < 4; i++) { double x = r.x + (i & 1 ? r.w : 0), y = r.y + (i & 2 ? r.h : 0); s.m.at(x, y); x0 = std::min(x0, x); x1 = std::max(x1, x); y0 = std::min(y0, y); y1 = std::max(y1, y); } q = { float(x0), float(y0), float(x1), float(y1), {} }; stat.odd++; }
  s.x0 = std::max(s.x0, int(std::lround(q.x0))); s.y0 = std::max(s.y0, int(std::lround(q.y0))); s.x1 = std::max(s.x0, std::min(s.x1, int(std::lround(q.x1)))); s.y1 = std::max(s.y0, std::min(s.y1, int(std::lround(q.y1))));
  if (q.q[0] > .3f || q.q[1] > .3f || q.q[2] > .3f || q.q[3] > .3f) { clips.push_back({ q, -1, 0 }); if (s.c[1] >= 0) stat.odd++; s.c[1] = s.c[0]; s.c[0] = int(clips.size()) - 1; }
}
// room for n numbers in the block of the shader; what clips needs lies in the same block
int Chip::table(const F4* q, int n) { if (tabAt + n > 126) { if (int(tab.size()) <= tabs) tab.emplace_back(); tabs++; tabAt = 1; } auto& T = tab[size_t(tabs) - 1]; for (int i = 0; i < n; i++) T[size_t(tabAt + i)] = q[i]; tabAt += n; return tabAt - n; }
void Chip::clipsNow(int more) { const St& s = st.back(); if (s.c[0] < 0) { if (tabAt + more > 126) { if (int(tab.size()) <= tabs) tab.emplace_back(); tabs++; tabAt = 1; } return; } if (tabAt + more + 4 > 126) { if (int(tab.size()) <= tabs) tab.emplace_back(); tabs++; tabAt = 1; } for (int i = 0; i < 2; i++) if (s.c[i] >= 0) { Clip& c = clips[size_t(s.c[i])]; if (c.chunk != tabs) { const F4 q[2] = { { c.r.x0, c.r.y0, c.r.x1, c.r.y1 }, { c.r.q[0], c.r.q[1], c.r.q[2], c.r.q[3] } }; c.at = table(q, 2); c.chunk = tabs; } } }

// ---- quads ----
void Chip::open(int pr, int page, int pic, int& slot) {
  slot = 0; if (!cut && !bt.empty()) { Batch& b = bt.back(); if (b.prog == pr && b.chunk == tabs && b.from + b.n == nq && b.n < QUADS && (page < 0 || b.page < 0 || b.page == page)) { if (pic < 0) { if (page >= 0) b.page = page; return; } for (int i = 0; i < b.pics; i++) if (b.pic[i] == pic) { slot = i; return; } if (b.pics < 7) { b.pic[b.pics] = pic; slot = b.pics++; return; } } }
  cut = false; Batch b{}; b.chunk = tabs; b.page = page; b.prog = uint8_t(pr); b.from = nq; b.block = -1; if (pic >= 0) { b.pic[0] = pic; b.pics = 1; } bt.push_back(b);
}
void Chip::raw(float x0, float y0, float x1, float y1, float u0, float v0, float u1, float v1, uint32_t col, uint32_t k, uint32_t e) {
  if (nq == cap) grow(); if (bt.back().n >= QUADS) { Batch b = bt.back(); b.from = nq; b.n = 0; bt.push_back(b); } Corner* q = V + size_t(nq++) * 4; q[0] = { x0, y0, u0, v0, col, k, e }; q[1] = { x1, y0, u1, v0, col, k, e }; q[2] = { x0, y1, u0, v1, col, k, e }; q[3] = { x1, y1, u1, v1, col, k, e }; Batch& b = bt.back(); b.n++; (b.prog == PLAIN ? stat.laid : stat.mixed) += std::fabs(double(x1 - x0) * double(y1 - y0));
}
void Chip::put(float x0, float y0, float x1, float y1, float u0, float v0, float u1, float v1, uint32_t col, uint32_t k, uint32_t e) {
  const St& s = st.back(); const float cx0 = float(s.x0), cy0 = float(s.y0), cx1 = float(s.x1), cy1 = float(s.y1);
  if (x0 < cx0 || y0 < cy0 || x1 > cx1 || y1 > cy1) { if (x0 >= cx1 || y0 >= cy1 || x1 <= cx0 || y1 <= cy0) return; const float du = (u1 - u0) / (x1 - x0), dv = (v1 - v0) / (y1 - y0); if (x0 < cx0) { u0 += du * (cx0 - x0); x0 = cx0; } if (y0 < cy0) { v0 += dv * (cy0 - y0); y0 = cy0; } if (x1 > cx1) { u1 -= du * (x1 - cx1); x1 = cx1; } if (y1 > cy1) { v1 -= dv * (y1 - cy1); y1 = cy1; } }
  if (x1 <= x0 || y1 <= y0) return;
  if (s.c[0] >= 0) { int at = 6; for (int i = 0; i < 2; i++) if (s.c[i] >= 0) { const Clip& c = clips[size_t(s.c[i])]; const RR& r = c.r; if ((x0 < r.x0 + r.q[0] && y0 < r.y0 + r.q[0]) || (x1 > r.x1 - r.q[1] && y0 < r.y0 + r.q[1]) || (x1 > r.x1 - r.q[2] && y1 > r.y1 - r.q[2]) || (x0 < r.x0 + r.q[3] && y1 > r.y1 - r.q[3])) { k |= uint32_t(c.at) << at; at += 7; } } }
  if (!ramp) { raw(x0, y0, x1, y1, u0, v0, u1, v1, col, k, e); return; } const float xy[8] = { x0, y0, x1, y0, x1, y1, x0, y1 }, uv[8] = { u0, v0, u1, v0, u1, v1, u0, v1 }; shaded(xy, uv, k, e, (col >> 24) / 255.);
}
// a quad with a gradient: cut where a new colour begins, between that the chip reckons it straight on
void Chip::shaded(const float* xy, const float* uv, uint32_t k, uint32_t e, double cover) {
  struct P { float x, y, u, v; double t; }; P p[4]; for (int i = 0; i < 4; i++) p[i] = { xy[i * 2], xy[i * 2 + 1], uv[i * 2], uv[i * 2 + 1], ga * double(xy[i * 2]) + gb * double(xy[i * 2 + 1]) + gc }; double lo = 1e18, hi = -1e18; for (auto& q : p) { lo = std::min(lo, q.t); hi = std::max(hi, q.t); }
  const bool rep = ramps[0].t0 > -1e8f; const int n0 = rep ? int(std::floor(lo)) : 0, n1 = rep ? std::min(int(std::floor(hi)), n0 + 500) : 0;
  for (int n = n0; n <= n1; n++) for (const Ramp& r : ramps) { const double a = r.t0 + n, b = r.t1 + n; if (b <= a || a >= hi + 1e-9 || b <= lo + 1e-9) { if (!(lo == hi && a <= lo && b > lo)) continue; } P w[2][10]; int m = 4, cur = 0; memcpy(w[0], p, sizeof p);
    for (int side = 0; side < 2; side++) { const double lim = side ? b : a, sg = side ? -1 : 1; P *s = w[cur], *d = w[cur ^ 1]; int o = 0; for (int i = 0; i < m; i++) { const P &A = s[i], &B = s[(i + 1) % m]; const double da = (A.t - lim) * sg, db = (B.t - lim) * sg; if (da >= 0) d[o++] = A; if ((da > 0 && db < 0) || (da < 0 && db > 0)) { const float f = float(da / (da - db)); d[o++] = { A.x + (B.x - A.x) * f, A.y + (B.y - A.y) * f, A.u + (B.u - A.u) * f, A.v + (B.v - A.v) * f, lim }; } } m = o; cur ^= 1; if (m < 3) break; } if (m < 3) continue;
    auto colour = [&](double t) { const float f = float(std::clamp((t - a) / (b - a), 0., 1.)); float c[4]; for (int i = 0; i < 4; i++) c[i] = r.c0[i] + (r.c1[i] - r.c0[i]) * f; const float q = c[3] > 0 ? 255 / c[3] : 0; auto z = [](float v) { return uint32_t(std::clamp(v + .5f, 0.f, 255.f)); }; return z(c[0] * q) | z(c[1] * q) << 8 | z(c[2] * q) << 16 | z(float(c[3] * 255 * cover)) << 24; };
    const P* s = w[cur]; for (int i = 1; i + 1 < m; i += 2) { const P& z = s[i + 2 < m ? i + 2 : i + 1]; const P* l[4] = { &s[0], &s[i], &z, &s[i + 1] }; raw(s[0].x, s[0].y, s[i + 1].x, s[i + 1].y, 0, 0, 0, 0, 0, k, e); Corner* q = V + size_t(nq - 1) * 4; for (int j = 0; j < 4; j++) { q[j].x = l[j]->x; q[j].y = l[j]->y; q[j].u = l[j]->u; q[j].v = l[j]->v; q[j].col = colour(l[j]->t); } } }
}
// false: one colour. true: ramps is ready
bool Chip::colours(const ui::Paint& p) {
  if (p.stops.empty()) return false; const Mat inv = st.back().m.inverse(); const double gx = p.x1 - p.x0, gy = p.y1 - p.y0, L = gx * gx + gy * gy; if (L > 0) { ga = (inv.a * gx + inv.b * gy) / L; gb = (inv.c * gx + inv.d * gy) / L; gc = ((inv.e - p.x0) * gx + (inv.f - p.y0) * gy) / L; } else ga = gb = 0, gc = 1;
  ramps.clear(); auto add = [&](double a, double b, Color c, Color d) { if (b <= a) return; Ramp r; r.t0 = float(a); r.t1 = float(b); int i = 0; for (Color q : { c, d }) { float* o = i++ ? r.c1 : r.c0; o[3] = q.a / 255.f; o[0] = q.r / 255.f * o[3]; o[1] = q.g / 255.f * o[3]; o[2] = q.b / 255.f * o[3]; } ramps.push_back(r); }; const auto& s = p.stops; const double lo = p.repeat ? 0 : -1e9, hi = p.repeat ? 1 : 1e9;
  if (s[0].at > lo) add(lo, s[0].at, s[0].c, s[0].c); for (size_t i = 1; i < s.size(); i++) add(s[i - 1].at, std::min(s[i].at, hi), s[i - 1].c, s[i].c); if (s.back().at < hi) add(s.back().at, hi, s.back().c, s.back().c); return ramp = !ramps.empty();
}
// straight edges: whole points, at the rims those that are covered in part
void Chip::rect(double x0, double y0, double x1, double y1, uint32_t col) {
  if (x1 <= x0 || y1 <= y0) return; struct Q { float a, b; double c; }; Q X[3], Y[3]; auto cutUp = [](double a, double b, Q* q) { const double i = std::floor(a), j = std::ceil(b); int n = 0; if (i == a && j == b) { q[n++] = { float(a), float(b), 1 }; return n; } if (j - i <= 1) { q[n++] = { float(i), float(j), b - a }; return n; } double m0 = i, m1 = j; if (a > i) { q[n++] = { float(i), float(i + 1), i + 1 - a }; m0 = i + 1; } if (b < j) m1 = j - 1; if (m1 > m0) q[n++] = { float(m0), float(m1), 1 }; if (b < j) q[n++] = { float(j - 1), float(j), b - (j - 1) }; return n; };
  const int nx = cutUp(x0, x1, X), ny = cutUp(y0, y1, Y); for (int i = 0; i < ny; i++) for (int j = 0; j < nx; j++) { const double c = X[j].c * Y[i].c; put(X[j].a, Y[i].a, X[j].b, Y[i].b, 0, 0, 0, 0, c < 1 ? thin(col, c) : col, ONE, 0); }
}
void Chip::shape(const RR& o, const RR* in, uint32_t col) {
  if (o.x1 <= o.x0 || o.y1 <= o.y0) return; const bool hole = in && in->x1 > in->x0 && in->y1 > in->y0; if (in && !hole) in = nullptr; int slot; const float* q = o.q;
  if (q[0] < .05f && q[1] < .05f && q[2] < .05f && q[3] < .05f) { clipsNow(0); open(0, -1, -1, slot); if (!hole) { rect(o.x0, o.y0, o.x1, o.y1, col); return; } rect(o.x0, o.y0, o.x1, in->y0, col); rect(o.x0, in->y1, o.x1, o.y1, col); rect(o.x0, in->y0, in->x0, in->y1, col); rect(in->x1, in->y0, o.x1, in->y1, col); return; }
  // which corners have a hole round the same middle?
  bool same = true; float b = 0; if (hole) { b = in->x0 - o.x0; same = std::fabs(in->y0 - o.y0 - b) < .02f && std::fabs(o.x1 - in->x1 - b) < .02f && std::fabs(o.y1 - in->y1 - b) < .02f; for (int i = 0; i < 4 && same; i++) same = q[i] - b > .1f && std::fabs(in->q[i] - (q[i] - b)) < .05f; } clipsNow(hole && !same ? 4 : 0); int at = 0; if (hole && !same) { const F4 z[4] = { { o.x0, o.y0, o.x1, o.y1 }, { q[0], q[1], q[2], q[3] }, { in->x0, in->y0, in->x1, in->y1 }, { in->q[0], in->q[1], in->q[2], in->q[3] } }; at = table(z, 4); } open(0, -1, -1, slot);
  const float ix0 = hole ? std::max(o.x0, in->x0) : o.x0, iy0 = hole ? std::max(o.y0, in->y0) : o.y0, ix1 = hole ? std::min(o.x1, in->x1) : o.x1, iy1 = hole ? std::min(o.y1, in->y1) : o.y1, X0 = std::floor(o.x0), Y0 = std::floor(o.y0), X1 = std::ceil(o.x1), Y1 = std::ceil(o.y1);
  float L = std::ceil(std::max(ix0, o.x0 + std::max(q[0], q[3]))), R = std::floor(std::min(ix1, o.x1 - std::max(q[1], q[2]))), T = std::ceil(std::max(iy0, o.y0 + std::max(q[0], q[1]))), B = std::floor(std::min(iy1, o.y1 - std::max(q[2], q[3]))); if (L > R) L = R = std::floor((o.x0 + o.x1) / 2 + .5f); if (T > B) T = B = std::floor((o.y0 + o.y1) / 2 + .5f);
  auto corner = [&](int i, float x0, float y0, float x1, float y1) { const float r = q[i], cx = i == 0 || i == 3 ? o.x0 + r : o.x1 - r, cy = i < 2 ? o.y0 + r : o.y1 - r; if (!same) { put(x0, y0, x1, y1, 0, 0, 0, 0, col, FRAME, uint32_t(at)); return; } const uint32_t e = uint32_t(r * 32 + .5f) | uint32_t(hole ? (r - b) * 32 + .5f : 0) << 16; const bool l = i == 0 || i == 3, t = i < 2; put(x0, y0, x1, y1, l ? cx - x0 : x0 - cx, t ? cy - y0 : y0 - cy, l ? cx - x1 : x1 - cx, t ? cy - y1 : y1 - cy, col, CORNER, e); };
  corner(0, X0, Y0, L, T); corner(1, R, Y0, X1, T); corner(3, X0, B, L, Y1); corner(2, R, B, X1, Y1); if (hole) { rect(L, o.y0, R, iy0, col); rect(L, iy1, R, o.y1, col); rect(o.x0, T, ix0, B, col); rect(ix1, T, o.x1, B, col); } else { rect(L, o.y0, R, T, col); rect(L, B, R, o.y1, col); rect(o.x0, T, o.x1, B, col); }
}
void Chip::box(const RRect& r, const ui::Paint& p) {
  on(); const bool g = colours(p); if (!g && !p.c.a) return; RR o; const uint32_t col = g ? WHITE : pack(p.c); if (!dev_(r, o)) { mark(); path(keyOf(r, 1), 0, false, col, [&](Cover& c, const Mat& m) { c.add(outline(r), m); }); ramp = false; return; } const St& s = st.back();
  if (!g && p.c.a == 255 && lay.empty() && s.c[0] < 0 && !r.round() && o.x0 <= 0 && o.y0 <= 0 && o.x1 >= float(W) && o.y1 >= float(H) && s.x0 <= 0 && s.y0 <= 0 && s.x1 >= W && s.y1 >= H) { wipeList(); solid = true; }      // nothing below it will be seen
  mark(); shape(o, nullptr, col); ramp = false;
}
void Chip::ring(const RRect& r, const RRect& i, const ui::Paint& p) {
  on(); const bool g = colours(p); if (!g && !p.c.a) return; mark(); RR o, q; const uint32_t col = g ? WHITE : pack(p.c); if (dev_(r, o)) { if (i.w > 0 && i.h > 0) { dev_(i, q); shape(o, &q, col); } else shape(o, nullptr, col); } else { path(keyOf(i, keyOf(r, 2)), 0, false, col, [&](Cover& c, const Mat& m) { c.add(outline(r), m); if (i.w > 0 && i.h > 0) c.add(outline(i), m, true); }); } ramp = false;
}
void Chip::shadow(const RRect& r, double blur, Color c, bool in, const RRect& edge) {
  if (!c.a) return; mark(); RR o, g; if (!dev_(r, o) || !dev_(edge, g)) { stat.odd++; return; } const double sg = blur / 2 * std::hypot(st.back().m.a, st.back().m.b); clipsNow(4); const F4 z[4] = { { o.x0, o.y0, o.x1, o.y1 }, { o.q[0], o.q[1], o.q[2], o.q[3] }, { g.x0, g.y0, g.x1, g.y1 }, { g.q[0], g.q[1], g.q[2], g.q[3] } }; const int at = table(z, 4); int slot; open(0, -1, -1, slot);
  const float out = std::ceil(float(sg) * 3) + 1; float x0, y0, x1, y1, hx0, hy0, hx1, hy1; if (in) { x0 = std::floor(g.x0); y0 = std::floor(g.y0); x1 = std::ceil(g.x1); y1 = std::ceil(g.y1); const float d = out + std::max({ o.q[0], o.q[1], o.q[2], o.q[3] }) * .3f; hx0 = std::ceil(o.x0 + d); hy0 = std::ceil(o.y0 + d); hx1 = std::floor(o.x1 - d); hy1 = std::floor(o.y1 - d); } else { x0 = std::floor(o.x0) - out; y0 = std::floor(o.y0) - out; x1 = std::ceil(o.x1) + out; y1 = std::ceil(o.y1) + out; const float d = std::max({ g.q[0], g.q[1], g.q[2], g.q[3] }) * .3f + 1; hx0 = std::ceil(g.x0 + d); hy0 = std::ceil(g.y0 + d); hx1 = std::floor(g.x1 - d); hy1 = std::floor(g.y1 - d); }
  const uint32_t col = pack(c), e = uint32_t(at) | (in ? 128u : 0u) | uint32_t(std::min(sg, 1000.) * 64 + .5) << 16; hx0 = std::clamp(hx0, x0, x1); hx1 = std::clamp(hx1, x0, x1); hy0 = std::clamp(hy0, y0, y1); hy1 = std::clamp(hy1, y0, y1); auto q = [&](float a, float b, float c, float d) { put(a, b, c, d, 0, 0, 0, 0, col, SHADOW, e); }; if (hx1 <= hx0 || hy1 <= hy0) { q(x0, y0, x1, y1); return; } q(x0, y0, x1, hy0); q(x0, hy1, x1, y1); q(x0, hy0, hx0, hy1); q(hx1, hy0, x1, hy1);
}

// ---- masks ----
void Chip::clean() { std::fill(map.begin(), map.end(), Mask{}); masks = 0; while (pages.size() > 1) { dev.free(pages.back().t); pages.pop_back(); } auto& p = pages[0]; p.px.assign(size_t(PAGE) * PAGE * 4, 0); for (int c = 0; c < 4; c++) { p.sh[c].clear(); p.top[c] = 1; } p.fresh.clear(); p.full = 0; }
Chip::Mask* Chip::find(uint64_t k) { for (size_t i = k & (map.size() - 1);; i = (i + 1) & (map.size() - 1)) if (map[i].key == k || !map[i].key) return &map[i]; }
bool Chip::room(int w, int h, Mask& m) {
  auto& p = pages.back(); w++; h++; for (int c = 0; c < 4; c++) for (auto& s : p.sh[c]) if (s.h >= h && s.h <= h + h / 4 + 3 && s.x + w <= PAGE) { m.u = uint16_t(s.x); m.v = uint16_t(s.y); m.ch = uint8_t(c); s.x += w; return true; }
  int c = 0; for (int i = 1; i < 4; i++) if (p.top[i] < p.top[c]) c = i; const int hh = std::min(h + 2, PAGE - p.top[c]); if (hh < h) return false; p.sh[c].push_back({ p.top[c], hh, 1 + w }); m.u = 1; m.v = uint16_t(p.top[c]); m.ch = uint8_t(c); p.top[c] += hh; return true;
}
template <class F> Chip::Mask& Chip::mask(uint64_t key, double sg, bool odd, F&& f) {
  if (!key) key = 1; Mask* m = find(key); if (m->key) return *m; const double t0 = now(); if (masks * 2 > map.size()) { std::vector<Mask> old(map.size() * 2); std::swap(old, map); for (auto& q : old) if (q.key) *find(q.key) = q; m = find(key); }
  Mask n{}; n.key = key; int sh = sg >= 8 ? 2 : sg >= 3 ? 1 : 0; for (;; sh++) { Mat k; k.a = k.d = 1. / (1 << sh); cov.clear(); f(cov, k); double s = sg / (1 << sh); if (sh && s > .6) s = std::sqrt(s * s - .25); if (cov.make(s, odd, PAGE / 2) || sh > 6) break; stat.odd++; }
  n.shift = uint8_t(sh); n.x = int16_t(cov.x); n.y = int16_t(cov.y); n.w = uint16_t(cov.w); n.h = uint16_t(cov.h); if (cov.w) { if (!room(cov.w, cov.h, n)) { pages.emplace_back(); auto& p = pages.back(); p.px.assign(size_t(PAGE) * PAGE * 4, 0); for (int& c : p.top) c = 1; room(cov.w, cov.h, n); } n.page = int16_t(pages.size() - 1); auto& p = pages.back(); for (int y = 0; y < cov.h; y++) { uint8_t* o = p.px.data() + (size_t(n.v + y) * PAGE + n.u) * 4 + n.ch; const uint8_t* a = cov.a.data() + size_t(y) * size_t(cov.w); for (int x = 0; x < cov.w; x++) o[x * 4] = a[x]; } p.fresh.push_back({ n.u, n.v, cov.w + 1, cov.h + 1 }); p.full += double(cov.w + 1) * (cov.h + 1) / (4. * PAGE * PAGE); }
  *m = n; masks++; stat.masks++; stat.msMasks += now() - t0; return *m;
}
void Chip::lay_(const Mask& m, int x, int y, uint32_t col) { if (!m.w) return; int slot; open(0, m.page, -1, slot); const float a = float(x + m.x * (1 << m.shift)), b = float(y + m.y * (1 << m.shift)); put(a, b, a + float(m.w << m.shift), b + float(m.h << m.shift), m.u, m.v, float(m.u + m.w), float(m.v + m.h), col, m.shift ? BLURRED : SHARP, m.ch); }
// f(cover, matrix): lays the outline into the mask. key: of its shape alone
template <class F> void Chip::path(uint64_t key, double sg, bool odd, uint32_t col, F&& f) {
  Mat m = st.back().m; const double qx = std::round(m.e * 4) / 4, qy = std::round(m.f * 4) / 4, ix = std::floor(qx), iy = std::floor(qy); m.e = qx - ix; m.f = qy - iy; key = mix(mix(mix(mix(mix(key, bits(m.a)), bits(m.b)), bits(m.c)), bits(m.d)), uint64_t(m.e * 4) | uint64_t(m.f * 4) << 2 | uint64_t(odd) << 4 | uint64_t(sg * 16) << 5); const Mask& k = mask(key, sg, odd, [&](Cover& c, const Mat& z) { f(c, z * m); }); clipsNow(0); lay_(k, int(ix), int(iy), col);
}
void Chip::fill(const ui::Path& q, const ui::Paint& p, bool odd) { on(); const bool g = colours(p); if (g || p.c.a) { mark(); path(keyOf(q, 3), 0, odd, g ? WHITE : pack(p.c), [&](Cover& c, const Mat& m) { c.add(q, m); }); } ramp = false; }
void Chip::stroke(const ui::Path& q, const ui::Stroke& s, const ui::Paint& p) { on(); const bool g = colours(p); if (g || p.c.a) { mark(); path(hash(s.dash.data(), s.dash.size() * 8, mix(keyOf(q, 4), bits(s.width) << 2 | uint64_t(s.roundCap) << 1 | uint64_t(s.roundJoin))), 0, false, g ? WHITE : pack(p.c), [&](Cover& c, const Mat& m) { c.line(q, s, m); }); } ramp = false; }
bool Chip::digit(const ui::Face& f, uint16_t g) { for (auto& [q, l] : digits) if (q == &f) return std::find(l.begin(), l.end(), g) != l.end(); std::vector<uint16_t> l; for (char32_t c = '0'; c <= '9'; c++) { const uint16_t i = f.glyph(c); l.push_back(i); l.push_back(f.tabular(i)); } digits.push_back({ &f, l }); return digit(f, g); }
void Chip::glyphs(const ui::Face& f, double size, std::span<const ui::Glyph> g, Color c, double blur) {
  if (!c.a || g.empty()) return; mark(); clipsNow(0); const Mat& m = st.back().m; const uint32_t col = pack(c); const double sg0 = blur / 2 * std::hypot(m.a, m.b), sg = sg0 > .1 ? std::round(sg0 * 16) / 16 : 0; const bool lv = level(m), up = onEnd(m); Mat k{ m.a * size, m.b * size, m.c * size, m.d * size, 0, 0 };
  const uint64_t base = mix(mix(mix(mix(mix(mix(5, uint64_t(reinterpret_cast<uintptr_t>(&f))), bits(k.a)), bits(k.b)), bits(k.c)), bits(k.d)), uint64_t(sg * 16));
  auto place = [&](const ui::Glyph& q, int& X, int& Y) { double x = q.x, y = q.y; m.at(x, y); X = up ? int(std::floor(x + .5)) * 4 : int(std::floor(x * 4 + .5)); Y = lv ? int(std::floor(y + .5)) * 4 : int(std::floor(y * 4 + .5)); };      // letters stand on whole points and move sideways by quarters, as in a browser
  auto one = [&](const ui::Glyph& q) { int X, Y; place(q, X, Y); const int fx = X & 3, fy = Y & 3; Mat z = k; z.e = fx / 4.; z.f = fy / 4.; lay_(mask(mix(base, uint64_t(q.id) << 4 | uint64_t(fx) | uint64_t(fy) << 2), sg, false, [&](Cover& o, const Mat& s) { o.add(f.outline(q.id), s * z); }), X >> 2, Y >> 2, col); };
  if (sg <= 0) { for (auto& q : g) if (!f.outline(q.id).empty()) one(q); return; }
  // shadows: a whole word at a time, for they run into one another. Words with figures letter by letter: they change all the time
  for (size_t i = 0; i < g.size();) { if (f.outline(g[i].id).empty()) { i++; continue; } size_t e = i; bool num = false; while (e < g.size() && !f.outline(g[e].id).empty()) num |= digit(f, g[e++].id); int X0, Y0, X, Y; place(g[i], X0, Y0); place(g[e - 1], X, Y); if (num || std::abs(X - X0) + std::abs(Y - Y0) > 4 * PAGE / 2 || e - i == 1) { for (; i < e; i++) one(g[i]); continue; }
    const int ox = X0 & ~3, oy = Y0 & ~3; uint64_t key = mix(base, 77 + e - i); for (size_t j = i; j < e; j++) { place(g[j], X, Y); key = mix(key, uint64_t(g[j].id) << 40 | uint64_t(uint32_t(X - ox)) << 20 | uint64_t(uint32_t(Y - oy) & 0xfffff)); } lay_(mask(key, sg, false, [&](Cover& o, const Mat& s) { for (size_t j = i; j < e; j++) { int x, y; place(g[j], x, y); Mat z = k; z.e = (x - ox) / 4.; z.f = (y - oy) / 4.; o.add(f.outline(g[j].id), s * z); } }), ox >> 2, oy >> 2, col); i = e; }
}

// ---- pictures ----
int Chip::picture_(Shown* s) { for (size_t i = 0; i < pics.size(); i++) if (pics[i].s == s) return int(i); pics.push_back({ s, 0, nullptr, s->w, s->h, s->t ? s->t->d.w : s->w, s->t ? s->t->d.h : s->h, s->lowestFirst, s->opaque, 0 }); return int(pics.size()) - 1; }
int Chip::layer_(int l) { pics.push_back({ nullptr, l, nullptr, 0, 0, 0, 0, false, false, 0 }); return int(pics.size()) - 1; }
void Chip::picture(ui::Picture* P, const ui::Rect& to, double op) {
  if (!P || op <= 0) return; on(); auto* s = static_cast<Shown*>(P); if ((!s->t && !s->px) || s->w <= 0 || s->h <= 0) { lacking.push_back(s); return; } RRect r; static_cast<ui::Rect&>(r) = to; RR o; if (!dev_(r, o)) { stat.odd++; if (!told) gfx::Device::log("pen: a picture that lies askew is shown upright"); told = true; const Mat& m = st.back().m; double x0 = to.x, y0 = to.y, x1 = to.x + to.w, y1 = to.y + to.h; m.at(x0, y0); m.at(x1, y1); o = { float(std::min(x0, x1)), float(std::min(y0, y1)), float(std::max(x0, x1)), float(std::max(y0, y1)), {} }; }
  const St& c = st.back(); if (o.x1 <= o.x0 || o.y1 <= o.y0) return; const float vis = std::max(0.f, std::min(o.x1, float(c.x1)) - std::max(o.x0, float(c.x0))) * std::max(0.f, std::min(o.y1, float(c.y1)) - std::max(o.y0, float(c.y0))); if (vis <= 0) return;
  const bool whole = s->opaque && op >= 1 && lay.empty() && vis > 40000 && c.c[0] < 0 && std::floor(o.x0) == o.x0 && std::floor(o.y0) == o.y0 && std::floor(o.x1) == o.x1 && std::floor(o.y1) == o.y1; if (whole && vis >= float(W) * float(H)) { wipeList(); solid = true; }
  mark(); clipsNow(0); const int id = picture_(s); const Pic p = pics[size_t(id)]; float u1 = float(p.w) / float(p.tw), v1 = float(p.h) / float(p.th), u0 = 0, v0 = 0; if (p.flip) std::swap(v0, v1); if (level(c.m)) { if (c.m.a < 0) std::swap(u0, u1); if (c.m.d < 0) std::swap(v0, v1); } int slot; open(whole ? PLAIN : 0, -1, id, slot); put(o.x0, o.y0, o.x1, o.y1, u0, v0, u1, v1, thin(WHITE, std::min(1., op)), PIC | uint32_t(slot) << 3, 0);
}
Texture* Chip::chip(const Shown* s) {
  if (s->t) return s->t; Held& h = held[s]; if (h.t && (h.t->d.w != s->w || h.t->d.h != s->h)) { dev.free(h.t); h.t = nullptr; } if (h.t && h.version == s->version) return h.t; if (!h.t) { gfx::TextureDesc d; d.w = s->w; d.h = s->h; d.name = "pen picture"; h.t = dev.texture(d); } dev.upload(h.t, 0, 0, 0, s->w, s->h, s->px); stat.up += uint64_t(s->w) * s->h * 4; h.version = s->version; return h.t;
}

// ---- layers ----
void Chip::begin(const ui::Layer& l) { on(); cut = true; lay.push_back({ l, nq, bt.size(), marks.size() }); }
// do the shapes since the beginning of the layer lie beside one another? Then each may be thinned by itself
bool Chip::apart(const Lay& l) const {
  const uint32_t n = nq - l.from; if (n > 320) return false; struct B { float x0, y0, x1, y1; int op; }; B b[320]; size_t m = l.mark; int op = 0; for (uint32_t i = 0; i < n; i++) { while (m < marks.size() && marks[m] <= l.from + i) { m++; op++; } const Corner* q = V + size_t(l.from + i) * 4; b[i] = { std::min(q[0].x, q[3].x), std::min(q[0].y, q[3].y), std::max(q[0].x, q[3].x), std::max(q[0].y, q[3].y), op }; }
  for (uint32_t i = 0; i < n; i++) for (uint32_t j = i + 1; j < n; j++) if (b[i].op != b[j].op && b[i].x0 < b[j].x1 && b[j].x0 < b[i].x1 && b[i].y0 < b[j].y1 && b[j].y0 < b[i].y1) return false; return true;
}
void Chip::endLayer() {
  Lay L = lay.back(); lay.pop_back(); cut = true; if (nq == L.from) { if (lay.empty()) marks.clear(); return; }
  if (!L.l.shadow && apart(L)) { for (uint32_t i = L.from * 4; i < nq * 4; i++) V[i].col = thin(V[i].col, L.l.opacity); if (L.batch > 0 && L.batch < bt.size()) { Batch &a = bt[L.batch - 1], &b = bt[L.batch]; if (a.prog == b.prog && !a.list && !b.list && a.chunk == b.chunk && (a.page < 0 || b.page < 0 || a.page == b.page) && a.from + a.n == b.from && a.n + b.n <= QUADS && !b.pics) { a.n += b.n; if (a.page < 0) a.page = b.page; bt.erase(bt.begin() + ptrdiff_t(L.batch)); } } if (lay.empty()) marks.clear(); cut = false; return; }
  const double k = std::hypot(st.back().m.a, st.back().m.b); const int id = int(li.size()); float x0 = 1e9f, y0 = 1e9f, x1 = -1e9f, y1 = -1e9f; for (size_t i = L.batch; i < bt.size(); i++) if (!bt[i].list) { bt[i].list = id; for (uint32_t j = bt[i].from * 4; j < (bt[i].from + bt[i].n) * 4; j++) { const Corner& q = V[j]; x0 = std::min(x0, q.x); x1 = std::max(x1, q.x); y0 = std::min(y0, q.y); y1 = std::max(y1, q.y); } }
  const double sg = L.l.shadow ? L.l.blur * k : 0; const int pad = L.l.shadow ? int(std::ceil(sg * 3)) + 1 : 0; List a{ int(std::floor(x0)) - pad, int(std::floor(y0)) - pad, int(std::ceil(x1)) + pad, int(std::ceil(y1)) + pad, nullptr, 0, 0, true }; li.push_back(a); const auto tw = [](int v) { return (v + 63) & ~63; }; const float w = float(a.x1 - a.x0), h = float(a.y1 - a.y0), u = w / float(tw(a.x1 - a.x0)), v = h / float(tw(a.y1 - a.y0)); int slot, soft = id;
  if (sg > .1) for (int i = 0; i < 2; i++) { cut = true; const int p = layer_(soft); open(SOFTEN, -1, p, slot); bt.back().list = soft = int(li.size()); li.push_back(a); raw(float(a.x0), float(a.y0), float(a.x1), float(a.y1), 0, 0, u, v, WHITE, 0, uint32_t(std::min(sg, 32.) * 64) | uint32_t(i) << 31); }
  cut = true; const auto rampWas = ramp; ramp = false; clipsNow(0); if (!lay.empty()) marks.push_back(nq); if (L.l.shadow && L.l.c.a) { const float dx = float(std::lround(L.l.dx * k)), dy = float(std::lround(L.l.dy * k)); open(0, -1, layer_(soft), slot); put(float(a.x0) + dx, float(a.y0) + dy, float(a.x1) + dx, float(a.y1) + dy, 0, 0, u, v, pack(L.l.c, L.l.opacity), TINT | uint32_t(slot) << 3, 0); if (!lay.empty()) marks.push_back(nq); }
  open(0, -1, layer_(id), slot); put(float(a.x0), float(a.y0), float(a.x1), float(a.y1), 0, 0, u, v, thin(WHITE, L.l.opacity), PIC | uint32_t(slot) << 3, 0); ramp = rampWas; if (lay.empty()) marks.clear();
}

// ---- to the chip ----
void Chip::end() { if (!lay.empty()) { endLayer(); return; } if (rec) { finish(); stat.msPaint = now() - stat.msPaint; } const double t = now(); draw(); stat.msEnd = now() - t; }
void Chip::finish() {
  rec = false; have = true; hadW = W; hadH = H; hadS = scale; hadFlip = flip; if (!pageBase) pageBase = pages.size(); mixed_ = stat.mixed / std::max(1., double(W) * H); laid_ = stat.laid / std::max(1., double(W) * H); std::erase_if(bt, [](const Batch& b) { return !b.n; }); dev.wrote(vb[turn], 0, size_t(nq) * 4 * sizeof(Corner)); stat.sent += uint64_t(nq) * 4 * sizeof(Corner);
  int n = 0; for (size_t i = 0; i < bt.size(); i++) { Batch& b = bt[i]; for (size_t j = 0; j < i && b.block < 0; j++) if (bt[j].list == b.list && bt[j].chunk == b.chunk) b.block = bt[j].block; if (b.block < 0) b.block = n++; } if (!ub[turn] || ub[turn]->size < size_t(n) * BLOCK) { dev.free(ub[turn]); ub[turn] = dev.stream(size_t(std::max(n, 8)) * BLOCK, "pen blocks"); }
  int at = 0; for (const Batch& b : bt) if (b.block == at) { const List& l = li[size_t(b.list)]; const float w = float(l.x1 - l.x0), h = float(l.y1 - l.y0); auto* o = reinterpret_cast<F4*>(ub[turn]->at + size_t(at) * BLOCK); const bool low = !b.list && flip; o[0] = { 2 / w, low ? -2 / h : 2 / h, -1 - 2 * float(l.x0) / w, low ? 1.f : -1 - 2 * float(l.y0) / h }; o[1] = { 1, low ? -1.f : 1.f, float(l.x0), low ? float(H) : float(l.y0) }; const int used = b.chunk == tabs ? tabAt : 126; memcpy(o + 2, tab[size_t(b.chunk) - 1].data(), size_t(used) * sizeof(F4)); dev.wrote(ub[turn], size_t(at) * BLOCK, size_t(at) * BLOCK + size_t(used + 2) * sizeof(F4)); stat.sent += size_t(used + 2) * sizeof(F4); at++; }
  for (size_t i = 1; i < li.size(); i++) { uint64_t k = mix(9, uint64_t(uint32_t(li[i].x1 - li[i].x0)) << 32 | uint32_t(li[i].y1 - li[i].y0)); for (const Batch& b : bt) if (b.list == int(i)) { k = hash(V + size_t(b.from) * 4, size_t(b.n) * 4 * sizeof(Corner), mix(k, b.prog | uint64_t(uint32_t(b.page)) << 8)); for (int j = 0; j < b.pics; j++) { const Pic& p = pics[size_t(b.pic[j])]; k = mix(k, p.s ? uint64_t(reinterpret_cast<uintptr_t>(p.s)) : li[size_t(p.list)].key); } if (b.chunk) k = hash(tab[size_t(b.chunk) - 1].data(), size_t(b.chunk == tabs ? tabAt : 126) * sizeof(F4), k); } li[i].key = k; li[i].t = nullptr; }
}
gfx::Target* Chip::target(int w, int h, gfx::Format f) { for (auto& t : tgts) if (t.w == w && t.h == h && t.f == f) return t.t; if (tgts.size() > 24) { for (auto& t : tgts) dev.free(t.t); tgts.clear(); } gfx::TargetDesc d; d.w = w; d.h = h; d.color = f; d.name = "pen"; tgts.push_back({ dev.target(d), w, h, f }); return tgts.back().t; }
void Chip::pass(int list, Texture* to, int w, int h, gfx::Load load, const char* name) {
  gfx::Pass p; p.name = name; p.target = target(to->d.w, to->d.h, to->d.format); p.color = to; p.loadColor = load; if (!list) p.clear[3] = 1; p.w = w; p.h = h; dev.beginPass(p); dev.viewport(0, 0, w, h); stat.passes++; gfx::State mixed, laid; laid.depthWrite = mixed.depthWrite = false; mixed.blend = { true, gfx::Factor::One, gfx::Factor::OneMinusSrcAlpha, gfx::Factor::One, gfx::Factor::OneMinusSrcAlpha }; int was = -1, blk = -1; Texture* seen[8]; bool first = true;
  for (const Batch& b : bt) if (b.list == list) { if (b.prog != was) { dev.use(prog[b.prog]); dev.state(b.prog ? laid : mixed); blk = -1; first = true; was = b.prog; } if (b.block != blk) { dev.uniforms(ub[turn], size_t(b.block) * BLOCK); blk = b.block; } const int off = b.prog ? 0 : 1; if (off) { Texture* t = pages[size_t(std::max(0, b.page))].t; if (first || (b.page >= 0 && seen[0] != t)) dev.sampler(0, seen[0] = t); }
    for (int i = 0; i < (b.prog ? 1 : 7); i++) { Texture* t = i < b.pics ? pics[size_t(b.pic[i])].t : nullptr; if (first ? true : t && seen[i + off] != t) dev.sampler(i + off, seen[i + off] = t); } first = false; dev.vertices(&LAY, vb[turn], size_t(b.from) * 4 * sizeof(Corner)); dev.drawIndexed(gfx::Prim::Triangles, order, 0, int(b.n) * 6, false); stat.draws++; stat.quads += int(b.n); } dev.endPass();
}
void Chip::draw() {
  if (!where || !ok || drawn) return; drawn = true; if (!have) { bt.clear(); li.assign(1, { 0, 0, W, H, nullptr, 0, 0, true }); solid = false; }
  for (auto& p : pages) { if (!p.t) { gfx::TextureDesc d; d.w = d.h = PAGE; d.name = "pen masks"; p.t = dev.texture(d); dev.upload(p.t, 0, 0, 0, PAGE, PAGE, p.px.data()); stat.up += p.px.size(); p.fresh.clear(); } if (p.fresh.size() > 12) { int x0 = PAGE, y0 = PAGE, x1 = 0, y1 = 0; for (auto& a : p.fresh) { x0 = std::min(x0, a.x); y0 = std::min(y0, a.y); x1 = std::max(x1, a.x + a.w); y1 = std::max(y1, a.y + a.h); } p.fresh.assign(1, { x0, y0, x1 - x0, y1 - y0 }); } for (auto& a : p.fresh) { const int w = std::min(a.w, PAGE - a.x), h = std::min(a.h, PAGE - a.y); dev.upload(p.t, 0, a.x, a.y, w, h, p.px.data() + (size_t(a.y) * PAGE + a.x) * 4, PAGE * 4); stat.up += uint64_t(w) * h * 4; } p.fresh.clear(); stat.full = p.full; } stat.pages = int(pages.size());
  for (auto& p : pics) if (p.s) { p.t = chip(p.s); p.version = p.s->version; }
  for (auto& k : kept) k.used = false; for (size_t i = 1; i < li.size(); i++) { List& l = li[i]; uint64_t seen = 3; for (const Batch& b : bt) if (b.list == int(i)) for (int j = 0; j < b.pics; j++) { const Pic& p = pics[size_t(b.pic[j])]; seen = mix(seen, p.s ? p.version | uint64_t(p.t->id) << 32 : li[size_t(p.list)].seen); } l.seen = seen; const int tw = (l.x1 - l.x0 + 63) & ~63, th = (l.y1 - l.y0 + 63) & ~63; Kept* k = nullptr; for (auto& q : kept) if (!q.used && q.key == l.key && q.t->d.w == tw && q.t->d.h == th) { k = &q; break; } l.open = !k || k->seen != seen;
    if (!k) for (auto& q : kept) if (!q.used && q.t->d.w == tw && q.t->d.h == th) { bool wanted = false; for (size_t j = i + 1; j < li.size(); j++) wanted |= li[j].key == q.key; if (!wanted) { k = &q; break; } } if (!k) { gfx::TextureDesc d; d.w = tw; d.h = th; d.target = true; d.name = "pen layer"; kept.push_back({ 0, 0, dev.texture(d), false }); k = &kept.back(); } k->used = true; k->key = l.key; k->seen = seen; l.t = k->t; for (auto& p : pics) if (!p.s && p.list == int(i)) p.t = l.t; }
  if (kept.size() > li.size() + 8) std::erase_if(kept, [&](Kept& k) { if (k.used) return false; dev.free(k.t); return true; });
  for (size_t i = 1; i < li.size(); i++) if (li[i].open) { const List& l = li[i]; pass(int(i), l.t, l.x1 - l.x0, l.y1 - l.y0, gfx::Load::Clear, "pen layer"); stat.layers++; } pass(0, where, W, H, under ? gfx::Load::Keep : solid ? gfx::Load::Any : gfx::Load::Clear, "page"); stat.mixed = mixed_; stat.laid = laid_;
}
}
