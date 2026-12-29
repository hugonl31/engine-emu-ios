// What a canvas does: outlines, state, which part of a sheet a shape touches, shadows, modes that reach beyond the shape, patterns, runs of colours round the clock, writing.
#include "back.hpp"
#include <array>
#include <cstring>
#include <mutex>
#include <unordered_map>
namespace paper {
static constexpr double TAU = 2 * M_PI;
template <class... T> static bool real(T... v) { return (std::isfinite(double(v)) && ...); }

// ---- outlines ----
void Path::moveTo(double x, double y) { if (!real(x, y)) return; if (!t.v.empty() && t.v.back() == Trail::M) t.p.resize(t.p.size() - 2); else t.v.push_back(Trail::M); t.p.insert(t.p.end(), { x, y }); sx = lx = x; sy = ly = y; on = true; shut = false; }
void Path::open(double x, double y) { if (!on) moveTo(x, y); else if (shut) moveTo(sx, sy); }
void Path::lineTo(double x, double y) { if (!real(x, y)) return; const bool was = on; open(x, y); if (!was) return; t.v.push_back(Trail::L); t.p.insert(t.p.end(), { lx = x, ly = y }); }
void Path::quadraticCurveTo(double a, double b, double x, double y) { if (!real(a, b, x, y)) return; open(a, b); bezierCurveTo(lx + (a - lx) * 2 / 3, ly + (b - ly) * 2 / 3, x + (a - x) * 2 / 3, y + (b - y) * 2 / 3, x, y); }
void Path::bezierCurveTo(double a, double b, double c, double d, double x, double y) { if (!real(a, b, c, d, x, y)) return; open(a, b); t.v.push_back(Trail::C); t.p.insert(t.p.end(), { a, b, c, d, lx = x, ly = y }); }
void Path::closePath() { if (!on || shut) return; if (t.v.back() != Trail::M) t.v.push_back(Trail::Z); lx = sx; ly = sy; shut = t.v.back() == Trail::Z; }
void Path::rect(double x, double y, double w, double h) { if (!real(x, y, w, h)) return; moveTo(x, y); lineTo(x + w, y); lineTo(x + w, y + h); lineTo(x, y + h); closePath(); }
void Path::round(double x, double y, double rx, double ry, double turn, double a, double sweep) {      // from where the pen stands, along the edge
  const int n = std::max(1, int(std::ceil(std::abs(sweep) / (M_PI / 4) - 1e-9))); const double q = sweep / n, k = 4 / 3. * std::tan(q / 4), C = std::cos(turn), S = std::sin(turn); const auto put = [&](double u, double v) { u *= rx; v *= ry; t.p.push_back(x + C * u - S * v); t.p.push_back(y + S * u + C * v); };
  for (int i = 0; i < n; i++) { const double p = a + q * i, r = a + q * (i + 1), c = std::cos(p), s = std::sin(p), c2 = std::cos(r), s2 = std::sin(r); t.v.push_back(Trail::C); put(c - k * s, s + k * c); put(c2 + k * s2, s2 - k * c2); put(c2, s2); } lx = t.p[t.p.size() - 2]; ly = t.p.back();
}
void Path::ellipse(double x, double y, double rx, double ry, double turn, double a, double b, bool back) {
  if (!real(x, y, rx, ry, turn, a, b) || rx < 0 || ry < 0) return;
  double e = b; if (!back && b - a >= TAU) e = a + TAU; else if (back && a - b >= TAU) e = a - TAU; else if (!back && a > b) e = a + (TAU - std::fmod(a - b, TAU)); else if (back && a < b) e = a - (TAU - std::fmod(b - a, TAU));
  const double C = std::cos(turn), S = std::sin(turn), u = rx * std::cos(a), v = ry * std::sin(a), px = x + C * u - S * v, py = y + S * u + C * v; if (on && !shut) lineTo(px, py); else if (shut) { open(px, py); lineTo(px, py); } else moveTo(px, py);
  if ((rx == 0 && ry == 0) || e == a) return; round(x, y, rx, ry, turn, a, e - a);
}
void Path::arcTo(double a, double b, double x, double y, double r) {
  if (!real(a, b, x, y, r) || r < 0) return; open(a, b); const double ux = lx - a, uy = ly - b, vx = x - a, vy = y - b, lu = std::hypot(ux, uy), lv = std::hypot(vx, vy), cross = ux * vy - uy * vx; if (lu == 0 || lv == 0 || r == 0 || std::abs(cross) < 1e-9 * lu * lv) { lineTo(a, b); return; }
  const double c = std::clamp((ux * vx + uy * vy) / (lu * lv), -1., 1.), far = r / std::tan(std::acos(c) / 2), px = a + ux / lu * far, py = b + uy / lu * far, qx = a + vx / lv * far, qy = b + vy / lv * far, side = cross > 0 ? -1 : 1, cx = px - side * -uy / lu * r, cy = py - side * ux / lu * r;
  lineTo(px, py); const double A = std::atan2(py - cy, px - cx); double D = std::atan2(qy - cy, qx - cx) - A; if (D > M_PI) D -= TAU; if (D < -M_PI) D += TAU; round(cx, cy, r, r, 0, A, D);
}
void Path::roundRect(double x, double y, double w, double h, std::span<const double> l) {
  if (!real(x, y, w, h) || l.empty() || l.size() > 4) return; for (const double q : l) if (!real(q) || q < 0) return; double r[4]; const size_t n = l.size(); r[0] = l[0]; r[1] = l[n > 1 ? 1 : 0]; r[2] = l[n > 2 ? 2 : 0]; r[3] = l[n > 3 ? 3 : n > 1 ? 1 : 0];      // left top, right top, right bottom, left bottom
  if (w < 0) { x += w; w = -w; std::swap(r[0], r[1]); std::swap(r[2], r[3]); } if (h < 0) { y += h; h = -h; std::swap(r[0], r[3]); std::swap(r[1], r[2]); } double k = 1; for (const auto& [a, b] : { std::pair{ r[0] + r[1], w }, { r[2] + r[3], w }, { r[0] + r[3], h }, { r[1] + r[2], h } }) if (a > b) k = std::min(k, b / a); for (double& q : r) q *= k;
  moveTo(x + r[0], y); lineTo(x + w - r[1], y); if (r[1] > 0) round(x + w - r[1], y + r[1], r[1], r[1], 0, -M_PI / 2, M_PI / 2); lineTo(x + w, y + h - r[2]); if (r[2] > 0) round(x + w - r[2], y + h - r[2], r[2], r[2], 0, 0, M_PI / 2); lineTo(x + r[3], y + h); if (r[3] > 0) round(x + r[3], y + h - r[3], r[3], r[3], 0, M_PI / 2, M_PI / 2); lineTo(x, y + r[0]); if (r[0] > 0) round(x + r[0], y + r[0], r[0], r[0], 0, M_PI, M_PI / 2); closePath();
}
Path::Path(std::string_view s) { svg(s); }
static void add(Trail& to, const Trail& t, const Matrix& m) { to.v.insert(to.v.end(), t.v.begin(), t.v.end()); size_t n = to.p.size(); to.p.resize(n + t.p.size()); for (size_t i = 0; i < t.p.size(); i += 2) { to.p[n++] = m.x(t.p[i], t.p[i + 1]); to.p[n++] = m.y(t.p[i], t.p[i + 1]); } }
void Path::addPath(const Path& q, const Matrix& m) { if (&q == this) { const Path c(q); addPath(c, m); return; } if (q.t.empty()) return; add(t, q.t, m); on = q.on; shut = q.shut; sx = m.x(q.sx, q.sy); sy = m.y(q.sx, q.sy); lx = m.x(q.lx, q.ly); ly = m.y(q.lx, q.ly); }
static bool inside(const Trail& t, double x, double y, bool odd) {
  int w = 0, n = 0; double sx = 0, sy = 0, px = 0, py = 0; const auto edge = [&](double a, double b) { if ((py <= y) != (b <= y) && px + (y - py) / (b - py) * (a - px) > x) { w += b > py ? 1 : -1; n++; } px = a; py = b; }; const double* p = t.p.data();
  for (const uint8_t v : t.v) switch (v) { case Trail::M: edge(sx, sy); sx = px = p[0]; sy = py = p[1]; p += 2; break; case Trail::L: edge(p[0], p[1]); p += 2; break; case Trail::C: { const double a = px, b = py; for (int i = 1; i <= 32; i++) { const double u = i / 32., q = 1 - u, A = q * q * q, B = 3 * q * q * u, C = 3 * q * u * u, D = u * u * u; edge(A * a + B * p[0] + C * p[2] + D * p[4], A * b + B * p[1] + C * p[3] + D * p[5]); } p += 6; break; } default: edge(sx, sy); }
  edge(sx, sy); return odd ? n & 1 : w != 0;
}

// ---- runs of colours, patterns ----
void Shade::addColorStop(double u, const Hue& c) { if (!(u >= 0 && u <= 1)) return; const auto i = std::upper_bound(at.begin(), at.end(), u) - at.begin(); at.insert(at.begin() + i, u); h.insert(h.begin() + i, c); }
static Ref<Shade> run(int k, std::initializer_list<double> l) { auto s = Ref<Shade>(new Shade); s->k = k; std::copy(l.begin(), l.end(), s->a); return s; }
Ref<Shade> Paper::createLinearGradient(double x0, double y0, double x1, double y1) { return run(1, { x0, y0, x1, y1 }); }
Ref<Shade> Paper::createRadialGradient(double x0, double y0, double r0, double x1, double y1, double r1) { return run(2, { x0, y0, r0, x1, y1, r1 }); }
Ref<Shade> Paper::createConicGradient(double a, double x, double y) { return run(3, { a, x, y }); }
Ref<Tiles> Paper::tiles(const Bits& q, std::string_view how) {
  if (!q.px || q.w <= 0 || q.h <= 0) return nullptr; auto t = Ref<Tiles>(new Tiles); t->el = Image(q.w, q.h); for (int y = 0; y < q.h; y++) memcpy(&t->el.px[size_t(y) * size_t(q.w) * 4], q.px + size_t(y) * q.row, size_t(q.w) * 4); t->how = how == "repeat-x" ? Tile::X : how == "repeat-y" ? Tile::Y : how == "no-repeat" ? Tile::None : Tile::Both; return t;
}

// ---- memory for in-between steps ----
struct Scratch {
  Box b; int w, h; std::vector<uint8_t> px; std::unique_ptr<Board> back; static std::vector<std::vector<uint8_t>>& kept() { static thread_local std::vector<std::vector<uint8_t>> l; return l; }
  explicit Scratch(const Box& q, bool empty = true) : b(q), w(q.x1 - q.x0), h(q.y1 - q.y0) { auto& l = kept(); if (!l.empty()) { px = std::move(l.back()); l.pop_back(); } const size_t n = size_t(w) * size_t(h) * 4; if (empty) px.assign(n, 0); else px.resize(n); }
  ~Scratch() { back.reset(); auto& l = kept(); if (l.size() < 4 && px.capacity() < (32u << 20)) l.push_back(std::move(px)); } Scratch(const Scratch&) = delete; Scratch& operator=(const Scratch&) = delete;
  Board& board() { if (!back) back = Board::make(px.data(), w, h, size_t(w) * 4, b.x0, b.y0); return *back; } Bits bits() const { return { px.data(), w, h, size_t(w) * 4 }; }
};
static Matrix at(double x, double y) { return { 1, 0, 0, 1, x, y }; }
static void soften(uint8_t* a, int w, int h, double d) {      // spreads cover: the curve itself while it is narrow, three times the mean of a stretch where it is wide
  std::vector<uint16_t> A(size_t(w) * size_t(h)), B(A.size()); for (size_t i = 0; i < A.size(); i++) A[i] = uint16_t(a[i] * 257);
  const auto bare = [](const uint16_t* s, int n) { uint32_t any = 0; for (int x = 0; x < n; x++) any |= s[x]; return any == 0; };
  const auto pass = [&](const uint16_t* s, uint16_t* t, int n, int m) {      // along the rows of s, turned over into t
    if (d < 2) { const int R = std::max(1, int(std::ceil(d * 3))); float k[8]; double sum = 0; for (int i = 0; i <= R; i++) sum += (k[i] = float(std::exp(-i * i / (2 * d * d)))) * (i ? 2 : 1); for (int i = 0; i <= R; i++) k[i] = float(k[i] / sum); std::vector<float> l(size_t(n) + size_t(R) * 2), v(size_t(n) + 1); for (int y = 0; y < m; y++) { if (bare(s + size_t(y) * size_t(n), n)) { for (int x = 0; x < n; x++) t[size_t(x) * size_t(m) + size_t(y)] = 0; continue; } for (int x = 0; x < n; x++) l[size_t(x + R)] = s[size_t(y) * size_t(n) + size_t(x)]; const float* c = &l[size_t(R)]; for (int x = 0; x < n; x++) v[size_t(x)] = c[x] * k[0] + .5f; for (int i = 1; i <= R; i++) { const float w = k[i]; const float *p = c + i, *q = c - i; float* o = v.data(); for (int x = 0; x < n; x++) o[x] += (p[x] + q[x]) * w; } for (int x = 0; x < n; x++) t[size_t(x) * size_t(m) + size_t(y)] = uint16_t(v[size_t(x)]); } return; }
    const int b = std::max(1, int(d * 3 * std::sqrt(TAU) / 4 + .5)), R = b + b / 2 + 2; std::vector<uint32_t> l(size_t(n + 2 * R)), q(l.size()); const int N = n + 2 * R;
    for (int y = 0; y < m; y++) { if (bare(s + size_t(y) * size_t(n), n)) { for (int x = 0; x < n; x++) t[size_t(x) * size_t(m) + size_t(y)] = 0; continue; } std::fill(l.begin(), l.end(), 0); for (int x = 0; x < n; x++) l[size_t(x + R)] = s[size_t(y) * size_t(n) + size_t(x)]; for (int g = 0; g < 3; g++) { const int B_ = b & 1 ? b : g == 2 ? b + 1 : b, left = b & 1 ? b / 2 : g == 0 ? b / 2 : g == 1 ? b / 2 - 1 : b / 2; const int right = B_ - 1 - left; const float share = 1 / float(B_); uint32_t sum = 0; for (int x = 0; x < N; x++) { const int in = x + right, out = in - B_; if (x == 0) for (int i = 0; i < in && i < N; i++) sum += l[size_t(i)]; if (in < N) sum += l[size_t(in)]; if (out >= 0) sum -= l[size_t(out)]; q[size_t(x)] = uint32_t(float(sum) * share + .5f); } std::swap(l, q); } for (int x = 0; x < n; x++) t[size_t(x) * size_t(m) + size_t(y)] = uint16_t(l[size_t(x + R)]); }
  };
  pass(A.data(), B.data(), w, h); pass(B.data(), A.data(), h, w); for (size_t i = 0; i < A.size(); i++) a[i] = uint8_t((A[i] + 128) / 257);
}
static uint32_t word(const Hue& h, double alpha) { const double a = h.a * alpha; return uint32_t(h.r() * a + .5) | uint32_t(h.g() * a + .5) << 8 | uint32_t(h.b() * a + .5) << 16 | uint32_t(a * 255 + .5) << 24; }

// ---- the sheet ----
Paper::Paper(int w, int h) : width(std::max(0, w)), height(std::max(0, h)) { in = { 0, 0, width, height }; }
std::atomic<long long> Paper::held{0}; Paper::~Paper() { held -= static_cast<long long>(px.size()); }
void Paper::resize(int w, int h) { desk.reset(); width = std::max(0, w); height = std::max(0, h); std::fill(px.begin(), px.end(), uint8_t(0)); if (px.size() != size_t(width) * size_t(height) * 4) { held -= static_cast<long long>(px.size()); std::vector<uint8_t>().swap(px); } stack.clear(); path.wipe(); static_cast<State&>(*this) = State(); in = { 0, 0, width, height }; v_++; }
uint8_t* Paper::pixels() { if (px.empty()) { px.resize(size_t(width) * size_t(height) * 4); held += static_cast<long long>(px.size()); } return px.data(); }
Bits Paper::bits() { return { pixels(), width, height, row() }; }
Board& Paper::board() { if (!desk) { desk = Board::make(pixels(), width, height, row(), 0, 0); for (size_t i = 0; i < stack.size(); i++) desk->save(); } return *desk; }
void Paper::save() { stack.push_back(*this); if (desk) desk->save(); }
void Paper::restore() { if (stack.empty()) return; static_cast<State&>(*this) = std::move(stack.back()); stack.pop_back(); if (desk) desk->restore(); }
void Paper::translate(double x, double y) { transform(1, 0, 0, 1, x, y); } void Paper::scale(double x, double y) { transform(x, 0, 0, y, 0, 0); } void Paper::rotate(double q) { const double C = std::cos(q), S = std::sin(q); transform(C, S, -S, C, 0, 0); }
void Paper::transform(double A, double B, double C, double D, double E, double F) { if (real(A, B, C, D, E, F)) setTransform(getTransform() * Matrix{ A, B, C, D, E, F }); }
void Paper::setTransform(double A, double B, double C, double D, double E, double F) { if (!real(A, B, C, D, E, F)) return; a = A; b = B; c = C; d = D; e = E; f = F; }
bool Paper::good() const { const double q = a * d - b * c; return q != 0 && real(q, 1 / q, e, f) && width > 0 && height > 0; }
void Paper::setLineDash(std::span<const double> l) { for (const double q : l) if (!real(q) || q < 0) return; dash.assign(l.begin(), l.end()); if (l.size() & 1) dash.insert(dash.end(), l.begin(), l.end()); }

// ---- the path of the sheet lies in its points ----
#define M_ const Matrix m = getTransform()
void Paper::moveTo(double x, double y) { if (!real(x, y)) return; path.moveTo(a * x + c * y + e, b * x + d * y + f); }
void Paper::lineTo(double x, double y) { if (!real(x, y)) return; path.lineTo(a * x + c * y + e, b * x + d * y + f); }
void Paper::quadraticCurveTo(double p, double q, double x, double y) { if (!real(p, q, x, y)) return; M_; path.quadraticCurveTo(m.x(p, q), m.y(p, q), m.x(x, y), m.y(x, y)); }
void Paper::bezierCurveTo(double p, double q, double r, double s, double x, double y) { if (!real(p, q, r, s, x, y)) return; M_; path.bezierCurveTo(m.x(p, q), m.y(p, q), m.x(r, s), m.y(r, s), m.x(x, y), m.y(x, y)); }
static void append(Path& to, const Path& q, const Matrix& m, Trail& t, bool from = false) {      // the move q begins with becomes a line, or nothing if q starts where the pen stands
  t.clear(); add(t, q.trail(), m); const double* p = t.p.data(); bool first = true; for (const uint8_t v : t.v) { switch (v) { case Trail::M: if (double x, y; first && to.ends(x, y)) { if (!from) to.lineTo(p[0], p[1]); } else to.moveTo(p[0], p[1]); p += 2; break; case Trail::L: to.lineTo(p[0], p[1]); p += 2; break; case Trail::C: to.bezierCurveTo(p[0], p[1], p[2], p[3], p[4], p[5]); p += 6; break; default: to.closePath(); } first = false; }
}
void Paper::rect(double x, double y, double w, double h) { Path q; q.rect(x, y, w, h); path.addPath(q, getTransform()); }
void Paper::ellipse(double x, double y, double rx, double ry, double turn, double A, double B, bool back_) { Path q; q.ellipse(x, y, rx, ry, turn, A, B, back_); append(path, q, getTransform(), tmp); }
void Paper::arcTo(double p, double q, double x, double y, double r) { if (!real(p, q, x, y, r) || r < 0 || !good()) return; double u, v; Path l; const bool on = path.ends(u, v); if (on) { const Matrix i = getTransform().inverse(); l.moveTo(i.x(u, v), i.y(u, v)); } l.arcTo(p, q, x, y, r); append(path, l, getTransform(), tmp, on); }
void Paper::roundRect(double x, double y, double w, double h, std::span<const double> r) { Path q; q.roundRect(x, y, w, h, r); path.addPath(q, getTransform()); }
bool Paper::isPointInPath(double x, double y, Rule r) const { return real(x, y) && inside(path.t, x, y, r == Rule::EvenOdd); }
bool Paper::isPointInPath(const Path& q, double x, double y, Rule r) const { if (!real(x, y) || !good()) return false; const Matrix i = getTransform().inverse(); return inside(q.t, i.x(x, y), i.y(x, y), r == Rule::EvenOdd); }

// ---- painting ----
static bool rare(Lay l) { return l >= Lay::Overlay && l <= Lay::Luminosity; }      // worked out here: the iPhone has painted color-dodge wrongly before (rule 254)
static void mix(const Bits& under, Scratch& k, Lay l) {      // what lies in k over what lies under it, as the specification of the canvas has it
  const auto lum = [](const float* c) { return .3f * c[0] + .59f * c[1] + .11f * c[2]; }; const auto sat = [](const float* c) { return std::max({ c[0], c[1], c[2] }) - std::min({ c[0], c[1], c[2] }); };
  const auto lit = [&](const float* c, float L, float* o) { const float d = L - lum(c); for (int i = 0; i < 3; i++) o[i] = c[i] + d; const float g = lum(o), n = std::min({ o[0], o[1], o[2] }), x = std::max({ o[0], o[1], o[2] }); if (n < 0) for (int i = 0; i < 3; i++) o[i] = g + (o[i] - g) * g / (g - n); if (x > 1) for (int i = 0; i < 3; i++) o[i] = g + (o[i] - g) * (1 - g) / (x - g); };
  const auto wide = [](const float* c, float S, float* o) { const float n = std::min({ c[0], c[1], c[2] }), x = std::max({ c[0], c[1], c[2] }); for (int i = 0; i < 3; i++) o[i] = x > n ? (c[i] - n) * S / (x - n) : 0; };
  const auto one = [l](float b, float s) -> float {
    const auto hard = [](float d, float c) { return c <= .5f ? d * 2 * c : d + (2 * c - 1) - d * (2 * c - 1); };
    switch (l) { case Lay::Overlay: return hard(s, b); case Lay::HardLight: return hard(b, s); case Lay::Darken: return std::min(b, s); case Lay::Lighten: return std::max(b, s); case Lay::ColorDodge: return b <= 0 ? 0 : s >= 1 ? 1 : std::min(1.f, b / (1 - s)); case Lay::ColorBurn: return b >= 1 ? 1 : s <= 0 ? 0 : 1 - std::min(1.f, (1 - b) / s);
      case Lay::SoftLight: { const float d = b <= .25f ? ((16 * b - 12) * b + 4) * b : std::sqrt(b); return s <= .5f ? b - (1 - 2 * s) * b * (1 - b) : b + (2 * s - 1) * (d - b); } case Lay::Difference: return std::abs(b - s); default: return b + s - 2 * b * s; } };      // the last one: exclusion
  for (int y = 0; y < k.h; y++) { uint8_t* o = &k.px[size_t(y) * size_t(k.w) * 4]; const uint8_t* u = under.px + size_t(y + k.b.y0) * under.row + size_t(k.b.x0) * 4; for (int x = 0; x < k.w; x++, o += 4, u += 4) {
    if (!o[3]) { memcpy(o, u, 4); continue; } if (!u[3]) continue; const float as = o[3] / 255.f, ab = u[3] / 255.f; float s[3], b[3], r[3], t[3]; for (int i = 0; i < 3; i++) { s[i] = std::min(1.f, float(o[i]) / o[3]); b[i] = std::min(1.f, float(u[i]) / u[3]); }
    switch (l) { case Lay::HueOnly: wide(s, sat(b), t); lit(t, lum(b), r); break; case Lay::Saturation: wide(b, sat(s), t); lit(t, lum(b), r); break; case Lay::Color: lit(s, lum(b), r); break; case Lay::Luminosity: lit(b, lum(s), r); break; default: for (int i = 0; i < 3; i++) r[i] = one(b[i], s[i]); }
    for (int i = 0; i < 3; i++) o[i] = uint8_t(std::clamp((s[i] * as * (1 - ab) + b[i] * ab * (1 - as) + as * ab * r[i]) * 255 + .5f, 0.f, 255.f)); o[3] = uint8_t((as + ab - as * ab) * 255 + .5f); for (int i = 0; i < 3; i++) o[i] = std::min(o[i], o[3]); } }
}
static bool beyond(Lay l) { return l == Lay::SourceIn || l == Lay::SourceOut || l == Lay::DestinationIn || l == Lay::DestinationAtop || l == Lay::Copy; }      // these change the whole sheet, also outside the shape
const Trail& Paper::onto(const Trail& t, const Matrix& m) { tmp.clear(); add(tmp, t, m); return tmp; }
Nib Paper::nib() const { Nib n{ lineWidth, miterLimit, lineCap.v, lineJoin.v, {}, 0, getTransform() }; double l = 0; for (const double q : dash) l += q; if (l > 0) { n.dash = dash; n.off = std::fmod(lineDashOffset, l); if (n.off < 0) n.off += l; } return n; }
Box Paper::spread(const Trail& t, const Nib* n) const {
  double x0 = 1e30, y0 = 1e30, x1 = -1e30, y1 = -1e30; for (size_t i = 0; i < t.p.size(); i += 2) { x0 = std::min(x0, t.p[i]); x1 = std::max(x1, t.p[i]); y0 = std::min(y0, t.p[i + 1]); y1 = std::max(y1, t.p[i + 1]); } if (!(x1 >= x0) || !real(x0, y0, x1, y1)) return {};
  if (n) { const double k = n->wide / 2 * (n->join == Join::Miter ? std::max(1.5, n->miter) : 1.5), u = k * std::hypot(n->m.a, n->m.c), v = k * std::hypot(n->m.b, n->m.d); x0 -= u; x1 += u; y0 -= v; y1 += v; }
  const auto k = [](double v) { return int(std::clamp(v, -1e6, 1e6)); }; return { k(std::floor(x0)) - 1, k(std::floor(y0)) - 1, k(std::ceil(x1)) + 1, k(std::ceil(y1)) + 1 };
}
template <class F> void Paper::compose(const Box& q, F draw) {      // draw(board, mode); q: what it touches
  const Lay l = globalCompositeOperation.v; const bool all = beyond(l), own = rare(l); Board& B = board(); const Hue& sh = shadowColor.h; v_++; if (in.none()) return;
  if (sh.a > 0 && (shadowBlur > 0 || shadowOffsetX != 0 || shadowOffsetY != 0) && l != Lay::Copy) {
    const double s = shadowBlur / 2, ox = shadowOffsetX, oy = shadowOffsetY; const int g = int(std::ceil(std::min(s, 500.) * 3)) + 1, X = int(std::floor(std::clamp(ox, -1e6, 1e6))), Y = int(std::floor(std::clamp(oy, -1e6, 1e6))); const Box o = q & Box{ in.x0 - X - g - 1, in.y0 - Y - g - 1, in.x1 - X + g, in.y1 - Y + g };
    if (!o.none()) { Scratch k({ o.x0 - g, o.y0 - g, o.x1 + g, o.y1 + g }); draw(k.board(), Lay::SourceOver); k.back.reset(); std::vector<uint8_t> A(size_t(k.w) * size_t(k.h)); for (size_t i = 0; i < A.size(); i++) A[i] = k.px[i * 4 + 3]; if (s > 0) soften(A.data(), k.w, k.h, std::min(s, 500.));
      uint32_t t[256]; for (int i = 0; i < 256; i++) t[i] = word(sh, i / 255.); for (size_t i = 0; i < A.size(); i++) memcpy(&k.px[i * 4], &t[A[i]], 4); const Matrix m = at(k.b.x0 + ox, k.b.y0 + oy); const Smooth how = ox == X && oy == Y ? Smooth::None : Smooth::Low;
      if (own) { if (const Box z = Box{ o.x0 - g + X - 1, o.y0 - g + Y - 1, o.x1 + g + X + 2, o.y1 + g + Y + 2 } & in; !z.none()) { Scratch w(z); w.board().lay(k.bits(), m, 1, how, Lay::SourceOver); w.back.reset(); mix(bits(), w, l); B.lay(w.bits(), at(z.x0, z.y0), 1, Smooth::None, Lay::Copy); } }
      else if (all) { Scratch w(in); w.board().lay(k.bits(), m, 1, how, Lay::SourceOver); B.lay(w.bits(), at(in.x0, in.y0), 1, Smooth::None, l); } else B.lay(k.bits(), m, 1, how, l); }
  }
  if (own) { const Box z = q & in; if (z.none()) return; Scratch k(z); draw(k.board(), Lay::SourceOver); k.back.reset(); mix(bits(), k, l); B.lay(k.bits(), at(z.x0, z.y0), 1, Smooth::None, Lay::Copy); }
  else if (!all) { if (!(q & in).none()) draw(B, l); }
  else if (l == Lay::Copy && !cut) { std::fill(px.begin(), px.end(), uint8_t(0)); if (!(q & in).none()) draw(B, Lay::SourceOver); }
  else { Scratch k(in); if (!(q & in).none()) draw(k.board(), Lay::SourceOver); B.lay(k.bits(), at(in.x0, in.y0), 1, Smooth::None, l); }
}
static void clock(const Shade& g, const Matrix& m, double alpha, Scratch& k) {      // colours round a point
  constexpr int N = 2048; std::vector<uint32_t> t(N + 1); const size_t n = g.at.size(); for (int i = 0; i <= N; i++) { const double u = double(i) / N; size_t j = 0; while (j < n && g.at[j] <= u) j++; const Hue &p = g.h[j ? j - 1 : 0], &q = g.h[j < n ? j : n - 1]; const double w = j && j < n ? (u - g.at[j - 1]) / (g.at[j] - g.at[j - 1]) : 0, A = (p.a + (q.a - p.a) * w) * alpha; const auto c = [&](int a, int b) { return uint32_t((a + (b - a) * w) * A + .5); }; t[size_t(i)] = c(p.r(), q.r()) | c(p.g(), q.g()) << 8 | c(p.b(), q.b()) << 16 | uint32_t(A * 255 + .5) << 24; }
  const Matrix i = m.inverse(); const double C = std::cos(g.a[0]), S = std::sin(g.a[0]); for (int y = 0; y < k.h; y++) { uint8_t* o = &k.px[size_t(y) * size_t(k.w) * 4]; for (int x = 0; x < k.w; x++, o += 4) { const double u = i.x(k.b.x0 + x + .5, k.b.y0 + y + .5) - g.a[1], v = i.y(k.b.x0 + x + .5, k.b.y0 + y + .5) - g.a[2]; float r = std::atan2(float(C * v - S * u), float(C * u + S * v)) * float(1 / TAU); if (r < 0) r += 1; memcpy(o, &t[size_t(r * N + .5f)], 4); } }
}
static void lay(const Tiles& t, const Matrix& M, double alpha, bool smooth, Scratch& k) {      // the picture again and again
  const Matrix i = (M * t.m).inverse(); const int W = t.el.width, H = t.el.height; const uint32_t* s = reinterpret_cast<const uint32_t*>(t.el.px.data()); const bool rx = t.how == Tile::Both || t.how == Tile::X, ry = t.how == Tile::Both || t.how == Tile::Y; const uint32_t al = uint32_t(alpha * 256 + .5); const auto wrap = [](int v, int n) { v %= n; return v < 0 ? v + n : v; };
  if (rx && ry && i.a == 1 && i.b == 0 && i.c == 0 && i.d == 1 && al == 256 && std::abs(i.e) < 1e9 && std::abs(i.f) < 1e9 && (!smooth || (i.e == std::floor(i.e) && i.f == std::floor(i.f)))) {      // point on point
    const int from = wrap(int(std::floor(k.b.x0 + .5 + i.e)), W); for (int y = 0; y < k.h; y++) { const uint32_t* l = s + size_t(wrap(int(std::floor(k.b.y0 + y + .5 + i.f)), H)) * size_t(W); uint8_t* o = &k.px[size_t(y) * size_t(k.w) * 4]; for (int x = 0, g = from; x < k.w; g = 0) { const int n = std::min(W - g, k.w - x); memcpy(o + size_t(x) * 4, l + g, size_t(n) * 4); x += n; } } return; }
  for (int y = 0; y < k.h; y++) { uint8_t* o = &k.px[size_t(y) * size_t(k.w) * 4]; for (int x = 0; x < k.w; x++, o += 4) {
    double u = i.x(k.b.x0 + x + .5, k.b.y0 + y + .5), v = i.y(k.b.x0 + x + .5, k.b.y0 + y + .5); uint32_t q = 0; if ((!rx && (u < 0 || u >= W)) || (!ry && (v < 0 || v >= H)) || !(std::abs(u) < 1e9 && std::abs(v) < 1e9)) { memset(o, 0, 4); continue; }
    if (!smooth) q = s[size_t(wrap(int(std::floor(v)), H)) * size_t(W) + size_t(wrap(int(std::floor(u)), W))];
    else { u -= .5; v -= .5; const int U = int(std::floor(u)), V = int(std::floor(v)); const uint32_t fx = uint32_t((u - U) * 256), fy = uint32_t((v - V) * 256); const auto cx = [&](int p) { return size_t(rx ? wrap(p, W) : std::clamp(p, 0, W - 1)); }; const auto cy = [&](int p) { return size_t(ry ? wrap(p, H) : std::clamp(p, 0, H - 1)); }; const size_t x0 = cx(U), x1 = cx(U + 1), y0 = cy(V) * size_t(W), y1 = cy(V + 1) * size_t(W);
      const uint32_t p[4] = { s[y0 + x0], s[y0 + x1], s[y1 + x0], s[y1 + x1] }, w[4] = { (256 - fx) * (256 - fy), fx * (256 - fy), (256 - fx) * fy, fx * fy }; for (int c = 0; c < 32; c += 8) { uint32_t z = 32768; for (int j = 0; j < 4; j++) z += (p[j] >> c & 255) * w[j]; q |= (z >> 16) << c; } }
    if (al != 256) { uint32_t z = 0; for (int c = 0; c < 32; c += 8) z |= ((q >> c & 255) * al + 128) >> 8 << c; q = z; } memcpy(o, &q, 4); } }
}
Ink Paper::ink(const Paint& p, const Box& q, std::unique_ptr<Scratch>& s) const {
  Ink i; i.m = getTransform(); const double A = globalAlpha; if (p.plain()) { i.r = p.h.r() / 255.; i.g = p.h.g() / 255.; i.b = p.h.b() / 255.; i.a = p.h.a * A; return i; } i.a = A;
  if (p.g) { const Shade& g = *p.g; const size_t n = g.at.size(); if (!n || (g.k == 1 && g.a[0] == g.a[2] && g.a[1] == g.a[3]) || (g.k == 2 && g.a[0] == g.a[3] && g.a[1] == g.a[4] && g.a[2] == g.a[5])) { i.a = 0; return i; } if (g.k < 3) { i.k = g.k; i.s = &g; return i; } }
  if (q.none() || (p.t && !((i.m * p.t->m).det() != 0))) { i.a = 0; return i; } s = std::make_unique<Scratch>(q, false); if (p.g) clock(*p.g, i.m, A, *s); else paper::lay(*p.t, i.m, A, imageSmoothingEnabled, *s); i.k = 3; i.q = s->bits(); i.x = q.x0; i.y = q.y0; i.a = 1; return i;
}
void Paper::shape(const Trail& t, bool odd, const Paint& p, const Nib* n) {
  if (t.empty() || !good()) return; Box q = spread(t, n); if (q.none()) return; const Hue& sh = shadowColor.h; const bool dark = sh.a > 0 && (shadowBlur > 0 || shadowOffsetX != 0 || shadowOffsetY != 0), all = beyond(globalCompositeOperation.v); const Box see = q & in; if (see.none() && !dark && !all) return;
  std::unique_ptr<Scratch> s; const Ink i = ink(p, dark ? q & Box{ -4096, -4096, 8192, 8192 } : see, s); if (i.a <= 0 && !all) return;
  compose(q, [&](Board& B, Lay l) { if (i.a <= 0) return; if (n) B.stroke(t, *n, i, l); else B.fill(t, odd, i, l); });
}
void Paper::fill(Rule r) { shape(path.t, r == Rule::EvenOdd, fillStyle, nullptr); }
void Paper::fill(const Path& q, Rule r) { shape(onto(q.t, getTransform()), r == Rule::EvenOdd, fillStyle, nullptr); }
static const Trail& longer(const Trail& t, Trail& to) {      // without the pieces that go nowhere: a line of no length leaves no dot, whatever its ends
  const auto each = [&](auto f) { const double* p = t.p.data(); for (size_t i = 0; i < t.v.size(); ) { const size_t from = i; const double* q = p; bool goes = false; do { const int n = t.v[i] == Trail::C ? 6 : t.v[i] == Trail::Z ? 0 : 2; for (int k = 0; k < n; k += 2) goes = goes || p[k] != q[0] || p[k + 1] != q[1]; p += n; i++; } while (i < t.v.size() && t.v[i] != Trail::M); f(goes, from, i, q, p); } };
  bool all = true; each([&](bool goes, size_t, size_t, const double*, const double*) { all = all && goes; }); if (all) return t; to.clear(); each([&](bool goes, size_t a, size_t b, const double* p, const double* q) { if (goes) { to.v.insert(to.v.end(), t.v.begin() + long(a), t.v.begin() + long(b)); to.p.insert(to.p.end(), p, q); } }); return to;
}
void Paper::stroke() { const Nib n = nib(); Trail k; shape(longer(path.t, k), false, strokeStyle, &n); }
void Paper::stroke(const Path& q) { const Nib n = nib(); Trail k; shape(longer(onto(q.t, getTransform()), k), false, strokeStyle, &n); }
void Paper::fillRect(double x, double y, double w, double h) { if (!real(x, y, w, h) || w == 0 || h == 0) return; Path q; q.rect(x, y, w, h); shape(onto(q.t, getTransform()), false, fillStyle, nullptr); }
void Paper::strokeRect(double x, double y, double w, double h) { if (!real(x, y, w, h) || (w == 0 && h == 0)) return; Path q; q.rect(x, y, w, h); const Nib n = nib(); shape(onto(q.t, getTransform()), false, strokeStyle, &n); }
void Paper::cutTo(const Trail& t, bool odd) { if (width <= 0 || height <= 0) return; board().clip(t, odd); cut = true; in = in & spread(t, nullptr); if (in.none()) in = {}; }
void Paper::clip(Rule r) { cutTo(path.t, r == Rule::EvenOdd); }
void Paper::clip(const Path& q, Rule r) { cutTo(onto(q.t, getTransform()), r == Rule::EvenOdd); }
void Paper::clearRect(double x, double y, double w, double h) {
  if (!real(x, y, w, h) || !good() || w == 0 || h == 0) return; v_++; if (px.empty()) return; Path q; q.rect(x, y, w, h); const Trail& t = onto(q.t, getTransform());
  if (!cut && ((b == 0 && c == 0) || (a == 0 && d == 0))) { double x0 = std::min(t.p[0], t.p[4]), x1 = std::max(t.p[0], t.p[4]), y0 = std::min(t.p[1], t.p[5]), y1 = std::max(t.p[1], t.p[5]); x0 = std::clamp(x0, 0., double(width)); x1 = std::clamp(x1, 0., double(width)); y0 = std::clamp(y0, 0., double(height)); y1 = std::clamp(y1, 0., double(height)); if (x0 == std::floor(x0) && x1 == std::floor(x1) && y0 == std::floor(y0) && y1 == std::floor(y1)) { for (int j = int(y0); j < int(y1); j++) memset(&px[(size_t(j) * size_t(width) + size_t(x0)) * 4], 0, size_t(x1 - x0) * 4); return; } }
  board().fill(t, false, Ink{}, Lay::Clear);
}
static void sample(Bits q, const Matrix& i, double u0, double v0, double u1, double v1, Smooth how, Scratch& k) {      // the part u0 v0 u1 v1 of an upright picture, no point of it from outside this part
  const double wide = std::abs(i.a) + std::abs(i.c), high = std::abs(i.b) + std::abs(i.d); double part = 1; std::vector<uint8_t> small; if (how == Smooth::High && wide * high >= 1) how = Smooth::Medium;
  if (how == Smooth::Medium) for (int n = int(std::lround(std::log2(std::max(1., wide * high)) / 2)); n > 0 && q.w > 1 && q.h > 1; n--) {      // halved until it is about as large as it is shown
    const int w = q.w / 2, h = q.h / 2; std::vector<uint8_t> o(size_t(w) * size_t(h) * 4); for (int y = 0; y < h; y++) { const uint8_t *a = q.px + size_t(2 * y) * q.row, *b = a + q.row; uint8_t* t = &o[size_t(y) * size_t(w) * 4]; for (int x = 0; x < w * 4; x++) { const int s = x / 4 * 8 + x % 4; t[x] = uint8_t((a[s] + a[s + 4] + b[s] + b[s + 4] + 2) >> 2); } } small.swap(o); q = { small.data(), w, h, size_t(w) * 4 }; part /= 2; }
  struct Tap { int n[4]; int w[4]; }; const int N = how == Smooth::None ? 1 : how == Smooth::High ? 4 : 2; const bool turned = i.a == 0; std::vector<Tap> X(size_t(k.w)), Y(size_t(k.h));
  const auto taps = [&](std::vector<Tap>& l, double step, double from, double lo, double hi, int most) { lo *= part; hi *= part; const int A = std::clamp(int(std::floor(lo)), 0, most - 1), B = std::clamp(int(std::ceil(hi)) - 1, A, most - 1); for (size_t j = 0; j < l.size(); j++) { double u = (from + step * (double(j) + .5)) * part; Tap& t = l[j]; if (N == 1) { t.n[0] = std::clamp(int(std::floor(u - 1e-5)), A, B); t.w[0] = 256; continue; }
      if (N == 2) u = std::clamp(u, std::min(lo + .5, hi - .5), std::max(lo + .5, hi - .5)); u -= .5; const int U = int(std::floor(u)); const double f = u - U; if (N == 2) { t.w[1] = int(f * 256); t.w[0] = 256 - t.w[1]; } else { const auto c = [](double x) { x = std::abs(x); return x < 1 ? (7 * x * x * x - 12 * x * x + 16 / 3.) / 6 : x < 2 ? (-7 / 3. * x * x * x + 12 * x * x - 20 * x + 32 / 3.) / 6 : 0; }; int s = 256; for (int g : { 0, 2, 3 }) s -= t.w[g] = int(std::lround(c(f + 1 - g) * 256)); t.w[1] = s; }
      for (int g = 0; g < N; g++) t.n[g] = std::clamp(U + g - (N == 4), A, B); } };
  if (turned) { taps(X, i.b, i.b * k.b.x0 + i.f, v0, v1, q.h); taps(Y, i.c, i.c * k.b.y0 + i.e, u0, u1, q.w); } else { taps(X, i.a, i.a * k.b.x0 + i.e, u0, u1, q.w); taps(Y, i.d, i.d * k.b.y0 + i.f, v0, v1, q.h); }
  int from = q.w, to = 0; if (N == 2 && !turned) for (const Tap& t : X) { from = std::min(from, std::min(t.n[0], t.n[1])); to = std::max(to, std::max(t.n[0], t.n[1]) + 1); } const bool near = to - from < 3 * k.w + 16; std::vector<uint16_t> line(N == 2 && !turned && near ? size_t(to) * 4 : 0);
  const auto word = [&](int x, int y) { uint32_t v; memcpy(&v, q.px + size_t(y) * q.row + size_t(x) * 4, 4); return v; };
  for (int y = 0; y < k.h; y++) { uint32_t* o = reinterpret_cast<uint32_t*>(&k.px[size_t(y) * size_t(k.w) * 4]); const Tap& v = Y[size_t(y)]; if (y && !memcmp(&v, &Y[size_t(y - 1)], sizeof(int) * (N == 1 ? 1 : 8))) { memcpy(o, o - k.w, size_t(k.w) * 4); continue; }
    if (N == 1) { for (int x = 0; x < k.w; x++) o[x] = turned ? word(v.n[0], X[size_t(x)].n[0]) : word(X[size_t(x)].n[0], v.n[0]); continue; }
    if (N == 2 && !turned && near) {      // first the two rows into one, then along it
      const uint8_t *s = q.px + size_t(v.n[0]) * q.row, *t = q.px + size_t(v.n[1]) * q.row; const uint32_t a = uint32_t(v.w[0]), b = uint32_t(v.w[1]); uint16_t* l = line.data(); for (int j = from * 4; j < to * 4; j++) l[j] = uint16_t(s[j] * a + t[j] * b);
      for (int x = 0; x < k.w; x++) { const Tap& u = X[size_t(x)]; const uint16_t *g = l + u.n[0] * 4, *h = l + u.n[1] * 4; const uint32_t c = uint32_t(u.w[0]), d = uint32_t(u.w[1]); uint8_t z[4]; for (int j = 0; j < 4; j++) z[j] = uint8_t((g[j] * c + h[j] * d + 32768) >> 16); memcpy(o + x, z, 4); } continue; }
    if (N == 2) { const uint32_t a = uint32_t(v.w[0]), b = uint32_t(v.w[1]); for (int x = 0; x < k.w; x++) { const Tap& u = X[size_t(x)]; const uint32_t c = uint32_t(u.w[0]), d = uint32_t(u.w[1]); uint32_t p[4]; if (turned) { p[0] = word(v.n[0], u.n[0]); p[1] = word(v.n[0], u.n[1]); p[2] = word(v.n[1], u.n[0]); p[3] = word(v.n[1], u.n[1]); } else { const uint8_t *s = q.px + size_t(v.n[0]) * q.row, *t = q.px + size_t(v.n[1]) * q.row; memcpy(p, s + u.n[0] * 4, 4); memcpy(p + 1, s + u.n[1] * 4, 4); memcpy(p + 2, t + u.n[0] * 4, 4); memcpy(p + 3, t + u.n[1] * 4, 4); }
        const uint32_t w[4] = { (a * c + 128) >> 8, (a * d + 128) >> 8, (b * c + 128) >> 8, 0 }, last = 256 - w[0] - w[1] - w[2]; constexpr uint32_t E = 0xff00ff, H = 0x800080; const uint32_t e = (p[0] & E) * w[0] + (p[1] & E) * w[1] + (p[2] & E) * w[2] + (p[3] & E) * last + H, g = (p[0] >> 8 & E) * w[0] + (p[1] >> 8 & E) * w[1] + (p[2] >> 8 & E) * w[2] + (p[3] >> 8 & E) * last + H; o[x] = (e >> 8 & E) | (g & ~E); } continue; }
    for (int x = 0; x < k.w; x++) { const Tap& u = X[size_t(x)]; int s[4] = {}; for (int j = 0; j < 4; j++) for (int g = 0; g < 4; g++) { const uint32_t p = turned ? word(v.n[j], u.n[g]) : word(u.n[g], v.n[j]); const int w = v.w[j] * u.w[g]; for (int c = 0; c < 4; c++) s[c] += int(p >> 8 * c & 255) * w; } const int A = std::clamp((s[3] + 32768) >> 16, 0, 255); o[x] = uint32_t(A) << 24; for (int c = 0; c < 3; c++) o[x] |= uint32_t(std::clamp((s[c] + 32768) >> 16, 0, A)) << 8 * c; } }
}
void Paper::image(Bits q, double sx, double sy, double sw, double sh, double x, double y, double w, double h) {
  if (!real(sx, sy, sw, sh, x, y, w, h) || !q.px || q.w <= 0 || q.h <= 0 || !good()) return; if (sw < 0) { sx += sw; sw = -sw; } if (sh < 0) { sy += sh; sh = -sh; } if (w < 0) { x += w; w = -w; } if (h < 0) { y += h; h = -h; } if (sw == 0 || sh == 0 || w == 0 || h == 0) return;
  const double kx = w / sw, ky = h / sh; if (sx < 0) { x -= sx * kx; w += sx * kx; sw += sx; sx = 0; } if (sy < 0) { y -= sy * ky; h += sy * ky; sh += sy; sy = 0; } if (sx + sw > q.w) { sw = q.w - sx; w = sw * kx; } if (sy + sh > q.h) { sh = q.h - sy; h = sh * ky; } if (sw <= 0 || sh <= 0) return;      // only what lies in the picture
  const int x0 = int(std::floor(sx)), y0 = int(std::floor(sy)), x1 = int(std::ceil(sx + sw)), y1 = int(std::ceil(sy + sh)); const bool whole = x0 == sx && y0 == sy && x1 == sx + sw && y1 == sy + sh; const Matrix M = getTransform(), m = M * Matrix{ kx, 0, 0, ky, x + (x0 - sx) * kx, y + (y0 - sy) * ky }; q.px += size_t(y0) * q.row + size_t(x0) * 4; q.w = x1 - x0; q.h = y1 - y0; if (!(m.det() != 0)) return;
  std::unique_ptr<Scratch> copy; if (!px.empty() && q.px >= px.data() && q.px < px.data() + px.size()) { copy = std::make_unique<Scratch>(Box{ 0, 0, q.w, q.h }, false); for (int j = 0; j < q.h; j++) memcpy(&copy->px[size_t(j) * size_t(q.w) * 4], q.px + size_t(j) * q.row, size_t(q.w) * 4); q = copy->bits(); }      // from itself
  Path r; r.rect(x, y, w, h); const Trail& t = onto(r.t, M); const double A = globalAlpha; const bool all = beyond(globalCompositeOperation.v); if (A <= 0 && !all) return; const bool straight = m.a == 1 && m.b == 0 && m.c == 0 && m.d == 1 && m.e == std::floor(m.e) && m.f == std::floor(m.f); const Smooth how = straight || !imageSmoothingEnabled ? Smooth::None : imageSmoothingQuality.v;
  if (!straight && ((m.b == 0 && m.c == 0) || (m.a == 0 && m.d == 0)) && std::abs(t.p[4] - t.p[0]) >= 1 && std::abs(t.p[5] - t.p[1]) >= 1) {      // upright: no soft edges, so that pieces laid side by side leave no seam
    const auto k = [](double v) { return int(std::clamp(std::floor(v + .5), -1e6, 1e6)); }; const Box to{ k(std::min(t.p[0], t.p[4])), k(std::min(t.p[1], t.p[5])), k(std::max(t.p[0], t.p[4])), k(std::max(t.p[1], t.p[5])) }; const Hue& s = shadowColor.h; const Box see = s.a > 0 && (shadowBlur > 0 || shadowOffsetX != 0 || shadowOffsetY != 0) ? to & Box{ -4096, -4096, 8192, 8192 } : to & in; if (see.none() && !all) return;
    if (see.none()) { compose({}, [](Board&, Lay) {}); return; } Scratch o(see, false); sample(q, m.inverse(), sx - x0, sy - y0, sx - x0 + sw, sy - y0 + sh, imageSmoothingEnabled ? imageSmoothingQuality.v : Smooth::None, o); compose(see, [&](Board& B, Lay l) { B.lay(o.bits(), at(see.x0, see.y0), A, Smooth::None, l); }); return;
  }
  compose(spread(t, nullptr), [&](Board& B, Lay l) { if (whole) { B.lay(q, m, A, how, l); return; } B.save(); B.clip(t, false); B.lay(q, m, A, how, l); B.restore(); });
}

// ---- pixels by hand ----
static constexpr auto OVER = [] { std::array<uint32_t, 256> o{}; for (uint32_t i = 1; i < 256; i++) o[i] = (255 * 65536 + i / 2) / i; return o; }();
ImageData Paper::getImageData(int x, int y, int w, int h) {
  if (w < 0) { x += w; w = -w; } if (h < 0) { y += h; h = -h; } ImageData o(w, h); const uint8_t* p = pixels(); const Box q = Box{ x, y, x + w, y + h } & Box{ 0, 0, width, height };
  for (int j = q.y0; j < q.y1; j++) { const uint8_t* s = p + (size_t(j) * size_t(width) + size_t(q.x0)) * 4; uint8_t* t = &o.data[(size_t(j - y) * size_t(w) + size_t(q.x0 - x)) * 4]; for (int i = q.x0; i < q.x1; i++, s += 4, t += 4) { const uint32_t A = s[3]; if (A == 255) memcpy(t, s, 4); else if (A) { const uint32_t z = OVER[A]; for (int k = 0; k < 3; k++) t[k] = uint8_t(std::min(255u, (s[k] * z + 32768) >> 16)); t[3] = uint8_t(A); } } } return o;
}
void Paper::putImageData(const ImageData& o, int x, int y, int dx, int dy, int dw, int dh) {
  if (dw < 0) { dx += dw; dw = -dw; } if (dh < 0) { dy += dh; dh = -dh; } const Box q = Box{ x + std::max(0, dx), y + std::max(0, dy), x + std::min(o.width, dx + dw), y + std::min(o.height, dy + dh) } & Box{ 0, 0, width, height }; if (q.none()) return; uint8_t* p = pixels(); v_++;
  for (int j = q.y0; j < q.y1; j++) { uint8_t* t = p + (size_t(j) * size_t(width) + size_t(q.x0)) * 4; const uint8_t* s = &o.data[(size_t(j - y) * size_t(o.width) + size_t(q.x0 - x)) * 4]; for (int i = q.x0; i < q.x1; i++, s += 4, t += 4) { uint32_t v; memcpy(&v, s, 4); const uint32_t A = v >> 24; uint32_t e = (v & 0xff00ff) * A + 0x800080, g = (v >> 8 & 255) * A + 128; e = (e + (e >> 8 & 0xff00ff)) >> 8 & 0xff00ff; g = (g + (g >> 8)) & 0xff00; v = e | g | A << 24; memcpy(t, &v, 4); } }
}

// ---- writing ----
struct Line { std::vector<Letter> l; double width = 0, x0 = 0, y0 = 0, x1 = 0, y1 = 0; };      // of letters 1 high
struct Form { Trail t; double x0 = 1e9, y0 = 1e9, x1 = -1e9, y1 = -1e9; };
static const Form& form(const Letter& q) {      // the outline of a letter and how far it goes
  struct Key { const Cut* c; uint32_t id; bool operator==(const Key&) const = default; }; struct Mix { size_t operator()(const Key& k) const { return std::hash<const void*>{}(k.c) * 31 + k.id * 2654435761u; } }; static thread_local std::unordered_map<Key, Form, Mix> kept; const Key k{ q.cut, q.id }; const auto i = kept.find(k); if (i != kept.end()) return i->second; if (kept.size() > 6000) kept.clear();
  Form& o = kept[k]; outline(*q.cut, q.id, o.t); double px = 0, py = 0; const auto see = [&](double x, double y) { o.x0 = std::min(o.x0, x); o.x1 = std::max(o.x1, x); o.y0 = std::min(o.y0, y); o.y1 = std::max(o.y1, y); }; const double* p = o.t.p.data(); for (const uint8_t v : o.t.v) { if (v == Trail::Z) continue; if (v == Trail::C) { for (int j = 1; j < 16; j++) { const double u = j / 16., w = 1 - u; see(w * w * w * px + 3 * w * w * u * p[0] + 3 * w * u * u * p[2] + u * u * u * p[4], w * w * w * py + 3 * w * w * u * p[1] + 3 * w * u * u * p[3] + u * u * u * p[5]); } p += 4; } see(px = p[0], py = p[1]); p += 2; } return o;
}
static const Line& lined(const FontN& f, std::string_view s) {
  struct Hash { using is_transparent = void; size_t operator()(std::string_view q) const { return std::hash<std::string_view>{}(q); } }; static thread_local std::unordered_map<std::string, Line, Hash, std::equal_to<>> kept; static thread_local std::string key; key.assign(s); for (char& q : key) if (q == '\t' || q == '\n' || q == '\r' || q == '\f' || q == '\v') q = ' '; const size_t n = key.size(); key += '\0'; for (const Cut* c : f.cuts) key.append(reinterpret_cast<const char*>(&c), sizeof c); const auto i = kept.find(key); if (i != kept.end()) return i->second; if (kept.size() > 3000) kept.clear();
  Line o; const std::string t = key.substr(0, n); size_t from = 0, p = 0; const Cut* now = nullptr; const auto put = [&](size_t to) { if (!now || to <= from) return; const size_t k = o.l.size(); const double w = set(*now, std::string_view(t).substr(from, to - from), o.l); for (size_t j = k; j < o.l.size(); j++) o.l[j].x += o.width; o.width += w; from = to; };      // a stretch in one font
  while (p < t.size() && !f.cuts.empty()) { const size_t was = p; const char32_t q = next(t, p); const Cut* c = nullptr; if (now && (q == ' ' || (q >= 0x300 && q < 0x370) || q == 0x200d || (q >= 0xfe00 && q < 0xfe10))) c = now; for (size_t j = 0; !c && j < f.cuts.size(); j++) if (has(*f.cuts[j], q)) c = f.cuts[j]; if (!c) { c = cutFor(f.cuts[0], q); if (!c) { c = f.cuts[0]; if (q > 32) miss("a letter no font has"); } } if (c != now) { put(was); from = was; now = c; } } put(t.size());
  bool any = false; for (const Letter& q : o.l) { const Form& g = form(q); if (g.t.empty()) continue; if (!any) { o.x0 = q.x + g.x0; o.x1 = q.x + g.x1; o.y0 = q.y + g.y0; o.y1 = q.y + g.y1; any = true; } else { o.x0 = std::min(o.x0, q.x + g.x0); o.x1 = std::max(o.x1, q.x + g.x1); o.y0 = std::min(o.y0, q.y + g.y0); o.y1 = std::max(o.y1, q.y + g.y1); } } return kept.emplace(key, std::move(o)).first->second;
}
static double start(Align a, double w) { return a == Align::Center ? -w / 2 : a == Align::Right || a == Align::End ? -w : 0; }
static Heights tall(const FontN& f) { Heights h = f.cuts.empty() ? Heights{} : heights(*f.cuts[0]); const double s = f.px / std::max(.01, h.upT + h.downT); return { std::round(h.up * f.px), std::round(h.down * f.px), h.upT * s, h.downT * s }; }      // as Chrome has it: whole points above and below, and the height of the font shared out in the same proportion
static double drop(Base b, const Heights& h) { return b == Base::Middle ? (h.upT - h.downT) / 2 : b == Base::Top ? h.upT : b == Base::Bottom ? -h.downT : b == Base::Ideographic ? -h.down : b == Base::Hanging ? h.up * .8 : 0; }      // how far the line of the letters lies below y
Measure Paper::measureText(std::string_view s) {
  const FontN& f = *font.f; const Line& l = lined(f, s); const Heights h = tall(f); const double p = f.px, w = l.width * p, x = start(textAlign.v, w), y = drop(textBaseline.v, h); Measure m; m.width = w; m.actualBoundingBoxLeft = -(x + l.x0 * p); m.actualBoundingBoxRight = x + l.x1 * p; m.actualBoundingBoxAscent = -(l.y0 * p + y); m.actualBoundingBoxDescent = l.y1 * p + y;
  m.fontBoundingBoxAscent = h.up - y; m.fontBoundingBoxDescent = h.down + y; m.emHeightAscent = h.upT - y; m.emHeightDescent = h.downT + y; m.alphabeticBaseline = -y; m.hangingBaseline = h.up * .8 - y; m.ideographicBaseline = -h.down - y; return m;
}
void Paper::write(std::string_view s, double x, double y, double most, bool line) {
  if (!real(x, y) || most <= 0 || !good()) return; const FontN& f = *font.f; const Line& l = lined(f, s); if (l.l.empty()) return; const double p = f.px, w = l.width * p, k = most < w ? most / w : 1; const Matrix m = getTransform() * Matrix{ k, 0, 0, 1, x, y + drop(textBaseline.v, tall(f)) }; const double from = start(textAlign.v, w);
  const bool snap = m.b == 0 && m.c == 0 && p * std::abs(m.d) < 256;      // upright letters stand on whole points, as in Chrome
  Trail t; for (const Letter& q : l.l) { const Form& g = form(q); if (g.t.empty()) continue; Matrix h = m * Matrix{ p, 0, 0, p, from + q.x * p, q.y * p }; if (snap) { h.e = std::floor(h.e * 4 + .5) / 4; h.f = std::floor(h.f + .5); } add(t, g.t, h); } if (!line) { shape(t, false, fillStyle, nullptr); return; } Nib n = nib(); n.m = m; shape(t, false, strokeStyle, &n);
}
void Paper::fillText(std::string_view s, double x, double y, double most) { write(s, x, y, most, false); }
void Paper::strokeText(std::string_view s, double x, double y, double most) { write(s, x, y, most, true); }
} // namespace paper
