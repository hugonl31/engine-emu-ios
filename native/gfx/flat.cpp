#include "flat.hpp"
#include "jsnum.hpp"
#include "programs.hpp"
#include <algorithm>
#include <cstdio>
#include <cstring>
namespace gfx {
constexpr int RAMP = 512, ROWS = 512, ATLAS = 2048, UNITS = 8; constexpr double TOL = .12, STEP = 1. / (1 << 20); static const double TURN = 1 / std::sqrt(8 * TOL);
static const VertexLayout FLATLAY = { "flat", 5, { { 2, false }, { 2, false }, { 4, true }, { 0, false }, { 1, false } } };
static const Hue NIL{};
uint64_t Image::next() { static uint64_t n = 0; return __atomic_add_fetch(&n, 1, __ATOMIC_RELAXED); }
Tiles::~Tiles() = default;

// ---- words ----
static constexpr const char* LAYS[] = { "source-over", "lighter", "multiply", "screen", "destination-out", "destination-in", "source-atop", "source-in", "destination-over", "copy", "gain" };
LayWord& LayWord::operator=(std::string_view s) { for (size_t i = 0; i < std::size(LAYS); i++) if (s == LAYS[i]) { v = Lay(i); return *this; } if (F) F->miss("lay " + std::string(s)); return *this; }
std::string_view LayWord::s() const { return LAYS[int(v)]; }
template <class E> struct Names; template <> struct Names<Cap> { static constexpr const char* L[] = { "butt", "round", "square" }; }; template <> struct Names<Join> { static constexpr const char* L[] = { "miter", "round", "bevel" }; }; template <> struct Names<Align> { static constexpr const char* L[] = { "start", "left", "center", "right", "end" }; }; template <> struct Names<Base> { static constexpr const char* L[] = { "alphabetic", "middle", "top", "bottom", "ideographic", "hanging" }; };
template <class E, E Z> Word<E, Z>& Word<E, Z>::operator=(std::string_view s) { for (size_t i = 0; i < std::size(Names<E>::L); i++) if (s == Names<E>::L[i]) { v = E(i); break; } return *this; }
template <class E, E Z> std::string_view Word<E, Z>::s() const { return Names<E>::L[int(v)]; }
template struct Word<Cap, Cap::Butt>; template struct Word<Join, Join::Miter>; template struct Word<Align, Align::Start>; template struct Word<Base, Base::Alphabetic>;
struct Loose { using is_transparent = void; size_t operator()(std::string_view s) const { return std::hash<std::string_view>()(s); } };
FontWord& FontWord::operator=(std::string_view s) {
  if (f && f->css == s) return *this; static thread_local std::unordered_map<std::string, Ref<FontN>, Loose, std::equal_to<>> L; auto q = L.find(s); if (q != L.end()) { f = q->second; return *this; } if (L.size() > 3000) L.clear(); static thread_local std::unordered_map<std::string, std::unique_ptr<Face>> FACES;
  Ref<FontN> n(new FontN); n->css = s; size_t at = s.find("px"), i = at; if (at == s.npos) i = at = 0; while (i > 0 && ((s[i - 1] >= '0' && s[i - 1] <= '9') || s[i - 1] == '.')) i--; n->px = at > i ? strtod(std::string(s.substr(i, at - i)).c_str(), nullptr) : 10; const std::string a(s.substr(0, i)), b = at ? std::string(s.substr(at + 2)) : " sans-serif"; auto& face = FACES[a + "|" + b];
  if (!face) { face = std::make_unique<Face>(); static int ids = 0; face->id = __atomic_add_fetch(&ids, 1, __ATOMIC_RELAXED); face->families = b.substr(std::min(b.size(), b.find_first_not_of(' '))); face->italic = a.find("italic") != a.npos || a.find("oblique") != a.npos; face->weight = a.find("bold") != a.npos ? 700 : 400; for (size_t k = 0; k + 2 < a.size(); k++) if (a[k] >= '1' && a[k] <= '9' && a[k + 1] == '0' && a[k + 2] == '0') { face->weight = (a[k] - '0') * 100; break; } }
  n->face = face.get(); f = n; L.emplace(std::string(s), n); return *this;
}

// ---- the pen ----
static int IDS = 0;
Pen::Pen(Flat* F_, Sheet* el) : F(F_), canvas(el), id(++IDS) { start(1, 1); }
void Pen::start(double W, double H) { static_cast<State2&>(*this) = State2(); globalCompositeOperation.F = F; font = "10px sans-serif"; work.W = W; work.H = H; work.l.clear(); work.clip = nullptr; work.tail = -1; deep = 0; inv = false; cx1 = W; cy1 = H; path.wipe(); ux0 = uy0 = 1e9; ux1 = uy1 = -1e9; }
void Pen::save() { if (size_t(deep) < stack.size()) stack[size_t(deep)] = *this; else stack.push_back(*this); deep++; }
void Pen::restore() { if (!deep) return; static_cast<State2&>(*this) = std::move(stack[size_t(--deep)]); inv = false; }
void Pen::rotate(double q) { const double k = std::cos(q), s = std::sin(q), A = a, B = b, C = c, D = d; a = A * k + C * s; b = B * k + D * s; c = C * k - A * s; d = D * k - B * s; inv = false; }
void Pen::transform(double a_, double b_, double c_, double d_, double e_, double f_) { const double A = a, B = b, C = c, D = d; e += A * e_ + C * f_; f += B * e_ + D * f_; a = A * a_ + C * b_; b = B * a_ + D * b_; c = A * c_ + C * d_; d = B * c_ + D * d_; kx *= jhypot(a_, b_); ky *= jhypot(c_, d_); inv = false; }
void Pen::back() { if (inv) return; const double q = a * d - b * c, k = 1 / (q != 0 && q == q ? q : 1e-12); det = q; ia = d * k; ib = -b * k; ic = -c * k; id_ = a * k; ie = (c * f - d * e) * k; if_ = (b * e - a * f) * k; inv = true; }
static void boxOf(Known& H, const double* l, size_t n) { for (size_t i = 0; i < n; i++) { const double x = l[i * 2], y = l[i * 2 + 1]; if (x != x) continue; H.box[0] = mn(H.box[0], x); H.box[1] = mn(H.box[1], y); H.box[2] = mx(H.box[2], x); H.box[3] = mx(H.box[3], y); } }
// the same outline again (roadview.js, poly)
void Pen::stamp(const Outline& l, double X, double Y, double m, double wide, double bend) {
  if (!l.known) { l.known = Line::known(l.l.data(), int(l.size())); boxOf(*l.known, l.l.data(), l.size()); } const Known& H = *l.known; if (H.no || a * d < b * c) { bool on = false; for (size_t i = 0; i < l.size(); i++) { const double y = l.l[i * 2 + 1], x = X + (l.l[i * 2] * wide + bend * y * y) * m; if (y != y) { on = false; continue; } const bool go_ = on; on = true; if (go_) lineTo(x, Y - y * m); else moveTo(x, Y - y * m); } return; }
  path.stamp(l.known, X, Y, m, wide, bend, a, b, c, d, e, f); if (ux0 > X) ux0 = X; if (ux1 < X) ux1 = X; const double* h = H.box; const double s = bend * h[3] * h[3]; see(X + (h[0] * wide + mn(0, s)) * m, Y - h[3] * m); see(X + (h[2] * wide + mx(0, s)) * m, Y - h[1] * m);
}
// The outline just laid, to be laid again elsewhere exactly as it is, neither larger nor turned: its points on the screen from X, Y on and its triangles. null: cannot be kept
Ref<Known> Pen::keep(double X, double Y) {
  const Line& P = path; if (!P.ns) return nullptr; const int o = P.s.p[P.ns - 1]; const double dx = a * X + e, dy = d * Y + f; if (b != 0 || c != 0 || !(a > 0 && d > 0) || !(P.n - o > 2)) return nullptr; std::vector<double> l; for (int i = o; i < P.n; i++) { l.push_back(P.p.p[i * 2] - dx); l.push_back(dy - P.p.p[i * 2 + 1]); } Ref<Known> H = Line::known(l.data(), int(l.size() / 2)); if (H->no) return nullptr; H->size = a; boxOf(*H, l.data(), l.size() / 2); return H;
}
bool Pen::again(const Ref<Known>& H, double X, double Y) { if (b != 0 || c != 0 || a != H->size) return false; const double* h = H->box; path.stamp(H, a * X + e, d * Y + f, 1, 1, 0, 1, 0, 0, 1, 0, 0); see(X + h[0] / a, Y - h[3] / d); see(X + h[2] / a, Y - h[1] / d); return true; }
void Pen::quadraticCurveTo(double p, double q, double x, double y) { see((p + x) / 2, (q + y) / 2); see(x, y); path.quad(a * p + c * q + e, b * p + d * q + f, a * x + c * y + e, b * x + d * y + f); }
void Pen::bezierCurveTo(double p, double q, double r, double s, double x, double y) { see((p + r) / 2, (q + s) / 2); see(x, y); path.cubic(a * p + c * q + e, b * p + d * q + f, a * r + c * s + e, b * r + d * s + f, a * x + c * y + e, b * x + d * y + f); }
void Pen::rect_(Line& P, double x, double y, double w, double h) { const double X = a * x + c * y + e, Y = b * x + d * y + f, ux = a * w, uy = b * w, vx = c * h, vy = d * h; P.move(X, Y); P.put(X + ux, Y + uy); P.put(X + ux + vx, Y + uy + vy); P.put(X + vx, Y + vy); P.close(); }
void Pen::arc(double x, double y, double r, double a0, double a1, bool q) { see(x - r, y - r); see(x + r, y + r); round_(path, x, y, r, r, 0, a0, a1, q); }
void Pen::ellipse(double x, double y, double r, double s, double t, double a0, double a1, bool q) { see(x - r, y - s); see(x + r, y + s); round_(path, x, y, r, s, t, a0, a1, q); }
void Pen::round_(Line& P, double x, double y, double rx, double ry, double rot, double a0, double a1, bool back) {
  double da = a1 - a0; if (back) da = da <= -TAU ? -TAU : da > 0 ? std::fmod(da, TAU) - TAU : da == 0 ? 0 : da; else da = da >= TAU ? TAU : da < 0 ? std::fmod(da, TAU) + TAU : da; if (back && da > 0) da -= TAU;
  const double R = mx(std::fabs(rx) * jhypot(a, b), std::fabs(ry) * jhypot(c, d)); const bool full = std::fabs(da) >= TAU - 1e-6; const double n = R < .05 ? 3 : mx(full ? 6 : 1, mn(160, std::ceil(std::fabs(da) / (2 * std::acos(mx(.2, 1 - TOL / R)))))), s = da / n, cs = std::cos(s), sn = std::sin(s), cr = rot != 0 ? std::cos(rot) : 1, sr = rot != 0 ? std::sin(rot) : 0; double u = std::cos(a0), v = std::sin(a0);
  for (int i = 0; i <= n; i++) { if (i < n || !full) { const double p = rx * u, q = ry * v, X = x + p * cr - q * sr, Y = y + p * sr + q * cr; P.line(a * X + c * Y + e, b * X + d * Y + f); } const double t = u * cs - v * sn; v = u * sn + v * cs; u = t; } if (full && P.ns) { const int k = P.s.p[P.ns - 1] * 2; P.line(P.p.p[k], P.p.p[k + 1]); }
}
void Pen::arcTo(double p, double q, double x, double y, double r) {
  Line& P = path; if (!P.ns) { moveTo(p, q); return; } back(); const double X = P.pend ? P.sx : P.x, Y = P.pend ? P.sy : P.y, x0 = ia * X + ic * Y + ie, y0 = ib * X + id_ * Y + if_; double ux = x0 - p, uy = y0 - q, vx = x - p, vy = y - q; const double l = jhypot(ux, uy), m = jhypot(vx, vy); if (l < 1e-6 || m < 1e-6 || !(r > 0)) { lineTo(p, q); return; } ux /= l; uy /= l; vx /= m; vy /= m; const double k = ux * vy - uy * vx, co = ux * vx + uy * vy; if (std::fabs(k) < 1e-6) { lineTo(p, q); return; }
  const double t = r * std::sqrt((1 + co) / (1 - co)), h = r / std::sqrt((1 - co) / 2), bx = ux + vx, by = uy + vy, bl = jhypot(bx, by), cx = p + bx / bl * h, cy = q + by / bl * h, a0 = std::atan2(q + uy * t - cy, p + ux * t - cx), a1 = std::atan2(q + vy * t - cy, p + vx * t - cx); see(p, q); round_(P, cx, cy, r, r, 0, a0, a1, k > 0);
}
void Pen::roundRect(double x, double y, double w, double h, std::span<const double> r) {
  see(x, y); see(x + w, y + h); double A = r.empty() ? 0 : r[0], B = A, C = A, D = A; if (r.size() == 2) { B = D = r[1]; } else if (r.size() == 3) { B = D = r[1]; C = r[2]; } else if (r.size() > 3) { B = r[1]; C = r[2]; D = r[3]; } if (w < 0) { x += w; w = -w; } if (h < 0) { y += h; h = -h; } const double k = mn(1, mn(w / mx(1e-9, mx(A + B, C + D)), h / mx(1e-9, mx(A + D, B + C)))); A *= k; B *= k; C *= k; D *= k;
  Line& P = path; auto to = [&](double X, double Y) { P.line(a * X + c * Y + e, b * X + d * Y + f); }; P.move(a * (x + A) + c * y + e, b * (x + A) + d * y + f); to(x + w - B, y); if (B != 0) round_(P, x + w - B, y + B, B, B, 0, -PI / 2, 0, false); to(x + w, y + h - C); if (C != 0) round_(P, x + w - C, y + h - C, C, C, 0, 0, PI / 2, false); to(x + D, y + h); if (D != 0) round_(P, x + D, y + h - D, D, D, 0, PI / 2, PI, false); to(x, y + A); if (A != 0) round_(P, x + A, y + A, A, A, 0, PI, PI * 1.5, false); P.close();
}
void Pen::setLineDash(std::span<const double> l) { if (l.empty()) { dash = nullptr; return; } if (dash && dash->l.size() == l.size() && std::equal(l.begin(), l.end(), dash->l.begin())) return; dash = Ref<Dash>(new Dash); dash->l.assign(l.begin(), l.end()); if (l.size() & 1) dash->l.insert(dash->l.end(), l.begin(), l.end()); }
static Ref<Shade> shadeOf(int k, std::initializer_list<double> a) { Ref<Shade> s(new Shade); s->k = k; std::copy(a.begin(), a.end(), s->a); s->full = k != 4; s->at.reserve(4); s->h.reserve(4); return s; }
Ref<Shade> Pen::createLinearGradient(double x0, double y0, double x1, double y1) { return shadeOf(1, { x0, y0, x1, y1 }); }
Ref<Shade> Pen::createRadialGradient(double x0, double y0, double r0, double x1, double y1, double r1) { return shadeOf(x0 == x1 && y0 == y1 ? 2 : 4, { x0, y0, r0, x1, y1, r1 }); }
Ref<Shade> Pen::createConicGradient(double a, double x, double y) { return shadeOf(3, { a, x, y }); }
Ref<Tiles> Pen::createPattern(const Image& el) { Ref<Tiles> t(new Tiles); t->el = &el; return t; } Ref<Tiles> Pen::createPattern(const Ref<Sheet>& el) { Ref<Tiles> t(new Tiles); t->sheet = el; return t; }
// a kept outline (Path2D): cut into points and triangles once, at a fineness that suffices for this size, and from then on only moved
Line& Pen::laid(Path& q, bool odd) {
  const double s = mx(jhypot(a, b), jhypot(c, d)); const int at = s > 0 && std::isfinite(s) ? int(std::ceil(std::log2(s))) : 0; Line* L = nullptr; for (auto& g : q.g) if (g.first == at) L = g.second.get(); if (!L) { auto n = std::make_unique<Line>(32); const double k = std::ldexp(1., at), was[] = { a, b, c, d, e, f, ux0, uy0, ux1, uy1 }; std::swap(path, *n); trace(q, k, 0, 0, k, 0, 0); std::swap(path, *n); a = was[0]; b = was[1]; c = was[2]; d = was[3]; e = was[4]; f = was[5]; ux0 = was[6]; uy0 = was[7]; ux1 = was[8]; uy1 = was[9]; inv = false; n->k = k; L = n.get(); q.g.emplace_back(at, std::move(n)); } L->cut(odd);
  Line& T = tmp; const int n = L->n + L->m; const double k = 1 / L->k, A = a * k, B = b * k, C = c * k, D = d * k, E = e, G = f; if (T.p.cap < size_t(n) * 2) T.p.need(size_t(n) * 3, 0); const float* p = L->p.p; float* o = T.p.p; double x0 = 1e9, y0 = 1e9, x1 = -1e9, y1 = -1e9; for (int i = 0; i < n * 2; i += 2) { const double x = p[i], y = p[i + 1], X = A * x + C * y + E, Y = B * x + D * y + G; o[i] = float(X); o[i + 1] = float(Y); if (X < x0) x0 = X; if (X > x1) x1 = X; if (Y < y0) y0 = Y; if (Y > y1) y1 = Y; }
  T.n = L->n; T.m = L->m; T.odd = L->odd; T.s.borrow(L->s.p, L->s.cap); T.c.borrow(L->c.p, L->c.cap); T.ns = L->ns; T.kind = L->kind; T.t.borrow(L->t.p, L->t.cap); T.tn = L->tn; T.dot = L->dot; T.x0 = x0; T.y0 = y0; T.x1 = x1; T.y1 = y1; return T;
}
void Pen::trace(const Path& q, double a_, double b_, double c_, double d_, double e_, double f_) {
  const std::vector<double>& L = q.ops(); const double* o = L.data(); const size_t N = L.size(); auto set = [&] { setTransform(a_, b_, c_, d_, e_, f_); }; set();
  for (size_t i = 0; i < N;) { const double* p = o + i + 1; switch (int(o[i])) { case 0: moveTo(p[0], p[1]); i += 3; break; case 1: lineTo(p[0], p[1]); i += 3; break; case 2: quadraticCurveTo(p[0], p[1], p[2], p[3]); i += 5; break; case 3: bezierCurveTo(p[0], p[1], p[2], p[3], p[4], p[5]); i += 7; break; case 4: closePath(); i++; break; case 5: rect(p[0], p[1], p[2], p[3]); i += 5; break; case 6: arc(p[0], p[1], p[2], p[3], p[4], p[5] != 0); i += 7; break; case 7: ellipse(p[0], p[1], p[2], p[3], p[4], p[5], p[6], p[7] != 0); i += 9; break; case 8: arcTo(p[0], p[1], p[2], p[3], p[4]); i += 6; break;
    case 9: roundRect(p[0], p[1], p[2], p[3], std::span<const double>(p + 5, size_t(p[4]))); i += 10; break; case 10: { const Path::Nest& k = q.nest[size_t(p[0])]; if (k.p) { const Matrix& m = k.m; if (k.has) trace(*k.p, a_ * m.a + c_ * m.b, b_ * m.a + d_ * m.b, a_ * m.c + c_ * m.d, b_ * m.c + d_ * m.d, a_ * m.e + c_ * m.f + e_, b_ * m.e + d_ * m.f + f_); else trace(*k.p, a_, b_, c_, d_, e_, f_); set(); } i += 2; break; } default: F->miss("path"); return; } }
}
void Pen::fill(Rule r) { F->shape(*this, path, fillStyle, r == Rule::EvenOdd); if (light && r == Rule::NonZero && ux1 > ux0) light(*this, false, 0, 0, 0, 0); }
void Pen::fill(const Ref<Path>& q, Rule r) { if (q) F->shape(*this, laid(*q, r == Rule::EvenOdd), fillStyle, r == Rule::EvenOdd); }
void Pen::fillPlain() { F->shape(*this, path, fillStyle, false); }
void Pen::fillRect(double x, double y, double w, double h) { rectPlain(x, y, w, h); if (light) light(*this, true, x, y, w, h); }
void Pen::rectPlain(double x, double y, double w, double h) { Line& T = tmp2; T.wipe(); rect_(T, x, y, w, h); T.tn = 0; T.tri(0, 1, 2); T.tri(0, 2, 3); T.kind = 0; T.odd = false; F->shape(*this, T, fillStyle, false); }
void Pen::strokeRect(double x, double y, double w, double h) { Line& T = tmp2; T.wipe(); rect_(T, x, y, w, h); F->line(*this, T, strokeStyle); }
void Pen::stroke() { F->line(*this, path, strokeStyle); } void Pen::stroke(const Ref<Path>& q) { if (q) F->line(*this, laid(*q), strokeStyle); }
void Pen::clearRect(double x, double y, double w, double h) {
  Work& W = work; const double X = a * x + e, Y = d * y + f, X1 = X + a * w, Y1 = Y + d * h; if (b == 0 && c == 0 && X <= .01 && Y <= .01 && X1 >= W.W - .01 && Y1 >= W.H - .01 && !cl && cx0 <= 0 && cy0 <= 0 && cx1 >= W.W && cy1 >= W.H) { W.l.clear(); W.clip = nullptr; W.tail = -1; W.fresh = true; if (canvas && last != F->pic) { last = F->pic; F->sheets.push_back(this); } return; }
  const Lay l = globalCompositeOperation.v; const double A = globalAlpha; const Paint q = fillStyle; globalCompositeOperation = Lay::DestinationOut; globalAlpha = 1; fillStyle = NIL; rectPlain(x, y, w, h); globalCompositeOperation = l; globalAlpha = A; fillStyle = q;
}
void Pen::clip(Rule r) { clip_(path, r == Rule::EvenOdd); } void Pen::clip(const Ref<Path>& q, Rule r) { if (q) clip_(laid(*q, r == Rule::EvenOdd), r == Rule::EvenOdd); }
void Pen::clip_(Line& P, bool odd) {
  if (P.n < 3) { cx1 = cx0; return; } const float* p = P.p.p; auto near = [&](int i, int j) { return std::fabs(double(p[i]) - p[j]) < .01; };
  if (P.ns == 1 && P.n == 4 && ((near(0, 2) && near(3, 5) && near(4, 6) && near(7, 1)) || (near(1, 3) && near(2, 4) && near(5, 7) && near(6, 0)))) { cx0 = mx(cx0, jround(P.x0)); cy0 = mx(cy0, jround(P.y0)); cx1 = mn(cx1, jround(P.x1)); cy1 = mn(cy1, jround(P.y1)); return; }
  cx0 = mx(cx0, std::floor(P.x0)); cy0 = mx(cy0, std::floor(P.y0)); cx1 = mn(cx1, std::ceil(P.x1)); cy1 = mn(cy1, std::ceil(P.y1)); const int kind = P.cut(odd) ? odd ? 3 : 2 : 0; Ref<Clip> q(new Clip); q->up = cl; q->deep = (cl ? cl->deep : 0) + 1; Line& L = q->L; const int all = P.n + P.m; L.p.need(size_t(all) * 2, 0); memcpy(L.p.p, P.p.p, size_t(all) * 8); L.n = P.n; L.m = kind ? 0 : P.m; L.s.need(size_t(P.ns), 0); memcpy(L.s.p, P.s.p, size_t(P.ns) * sizeof(int)); L.ns = P.ns; if (!kind && P.tn) { L.t.need(size_t(P.tn), 0); memcpy(L.t.p, P.t.p, size_t(P.tn) * 4); L.tn = P.tn; } L.kind = 0; q->kind = kind; q->x0 = cx0; q->y0 = cy0; q->x1 = cx1; q->y1 = cy1; cl = q;
}
Measure Pen::measureText(std::string_view s) { return F->measure(*font.f, s); } void Pen::fillText(std::string_view s, double x, double y, double most) { F->text(*this, s, x, y, most, false); } void Pen::strokeText(std::string_view s, double x, double y, double most) { F->text(*this, s, x, y, most, true); }
ImageData Pen::getImageData(int x, int y, int w, int h) {
  ImageData r(w, h); if (!canvas) { F->miss("getImageData"); return r; } F->flush(); if (!canvas->tex) return r; const int X0 = std::max(0, x), Y0 = std::max(0, y), X1 = std::min(canvas->width, x + w), Y1 = std::min(canvas->height, y + h); if (X1 <= X0 || Y1 <= Y0) return r; std::vector<uint8_t> q(size_t(X1 - X0) * size_t(Y1 - Y0) * 4); F->dev.read(canvas->tex->t, 0, X0, Y0, X1 - X0, Y1 - Y0, q.data());
  for (int j = Y0; j < Y1; j++) for (int i = X0; i < X1; i++) { const uint8_t* s = &q[(size_t(j - Y0) * size_t(X1 - X0) + size_t(i - X0)) * 4]; uint8_t* o = &r.data[(size_t(j - y) * size_t(w) + size_t(i - x)) * 4]; const int A = s[3]; if (A) for (int k = 0; k < 3; k++) o[k] = uint8_t(std::min(255, (s[k] * 255 + A / 2) / A)); o[3] = uint8_t(A); } return r;
}
void Pen::putImageData(const ImageData& D, int x, int y) {
  if (!canvas) { F->miss("putImageData"); return; } F->flush(); const int X0 = std::max(0, x), Y0 = std::max(0, y), X1 = std::min(canvas->width, x + D.width), Y1 = std::min(canvas->height, y + D.height); if (X1 <= X0 || Y1 <= Y0) return; if (work.fresh && !(X0 == 0 && Y0 == 0 && X1 == canvas->width && Y1 == canvas->height)) { if (last != F->pic) { last = F->pic; F->sheets.push_back(this); } F->flush(); } Pic* t = F->texOf(*canvas); std::vector<uint8_t> q(size_t(X1 - X0) * size_t(Y1 - Y0) * 4);
  for (int j = Y0; j < Y1; j++) for (int i = X0; i < X1; i++) { const uint8_t* s = &D.data[(size_t(j - y) * size_t(D.width) + size_t(i - x)) * 4]; uint8_t* o = &q[(size_t(j - Y0) * size_t(X1 - X0) + size_t(i - X0)) * 4]; const int A = s[3]; for (int k = 0; k < 3; k++) o[k] = uint8_t((s[k] * A + 127) / 255); o[3] = uint8_t(A); } F->dev.upload(t->t, 0, X0, Y0, X1 - X0, Y1 - Y0, q.data()); t->v++; work.fresh = false;
}

// ---- sheets ----
void Sheet::free() { if (tex) { F->pool(tex); tex = nullptr; } if (tile) { F->pool(tile); tile = nullptr; } if (pen) { F->forget(pen.get()); pen.reset(); } }
Pen& Sheet::getContext() { if (!pen) { pen = std::make_unique<Pen>(F, this); pen->start(width, height); pen->work.fresh = true; pen->last = -1; } return *pen; }
Picture Sheet::picture() { F->flush(); return { width, height, nullptr, F->texOf(*this)->t }; }

// ---- the chip ----
std::unique_ptr<Flat> Flat::make(Device& d, TextEngine* text) { Program* p = d.program(FLATS, "", false, "flat"); return p ? std::make_unique<Flat>(d, text, p) : nullptr; }
Flat::Flat(Device& d, TextEngine* e, Program* p) : dev(d), type(e), prog(p), r0(ROWS) {
  whole = d.program(FLATS, "", true, "flat_whole"); if (!whole) whole = prog; none = d.texture({ .w = 1, .h = 1, .name = "nothing" }); const uint32_t z0 = 0; d.upload(none, 0, 0, 0, 1, 1, &z0); ramp = d.texture({ .w = RAMP, .h = ROWS, .name = "gradients" }); rampD.assign(size_t(RAMP) * ROWS * 4, 0); rowKey.assign(ROWS, 0); rowAt.assign(ROWS, -9);
  for (auto& b : bufs) { b.v = d.stream(28 * 40000, "corners"); b.i = d.stream(4 * 98304, "triangles"); b.j = d.stream(4 * 49152, "solid triangles"); } capV = 40000; capI = 98304; capJ = 49152; turn(); pen = std::make_unique<Pen>(this, nullptr); quad.n = 4; quad.row0(); quad.tri(0, 1, 2); quad.tri(0, 2, 3); quad.kind = 0;
}
Flat::~Flat() { pen.reset(); for (auto& b : bufs) { dev.free(b.v); dev.free(b.i); dev.free(b.j); } for (auto& q : pools) drop(q.first); for (auto& q : tex) drop(q.second); for (Pic* q : mids) drop(q); drop(atlas); drop(cv3); for (Texture* t : { none, ramp, out_ }) dev.free(t); dev.free(big); dev.free(small); if (whole != prog) dev.free(whole); dev.free(prog); }
void Flat::drop(Pic* p) { if (p) { dev.free(p->t); delete p; } }
void Flat::forget(Pen* c) { std::erase(sheets, c); for (Pen* q : sheets) std::erase(q->needs, c); }
// c lays in a sheet that is painted in this same picture: it is marked, for the sheet has to be painted before c
void Flat::first(Pen& c, const Sheet& el) { Pen* q = el.pen.get(); if (q && q != &c && &c != pen.get() && q->last == pic && std::find(c.needs.begin(), c.needs.end(), q) == c.needs.end()) c.needs.push_back(q); }
// the lists of the next picture. The chip may still read those of the last two pictures, so only a set that was last used three pictures ago is written again (gfx.hpp, begin()). Three are enough as long as every picture takes one;
// a picture that takes two (a sheet painted before the large one) once wrote over a set that was still being read: the dials' face then stood there with a strip of meadow in it. So: none free, one more
void Flat::turn() {
  const int64_t now = int64_t(dev.number); bufs[size_t(turn_)].used = now; size_t k = 0; for (; k < bufs.size(); k++) { const size_t q = (size_t(turn_) + 1 + k) % bufs.size(); if (bufs[q].used + 3 <= now || bufs[q].used < 0) { turn_ = int(q); break; } }
  if (k == bufs.size() && k >= 9) { dev.finish(); for (auto& q : bufs) q.used = -9; turn_ = (turn_ + 1) % int(k); }      /* who paints without ever ending a picture waits for the chip instead */
  else if (k == bufs.size()) { bufs.push_back({ dev.stream(28 * 40000, "corners"), dev.stream(4 * 98304, "triangles"), dev.stream(4 * 49152, "solid triangles") }); turn_ = int(k); std::fprintf(stderr, "lists: a set more, %zu, picture %lld\n", bufs.size(), (long long)now); } auto& b = bufs[size_t(turn_)]; V = reinterpret_cast<Corner*>(b.v->at); I = reinterpret_cast<uint32_t*>(b.i->at); J = reinterpret_cast<uint32_t*>(b.j->at); capV = int(b.v->size / 28); capI = int(b.i->size / 4); capJ = int(b.j->size / 4); nv = ni = sentV = sentI = 0; nj = capJ; z = 1; seen = int64_t(dev.number);
}
Pen& Flat::begin(int W, int H, bool lowestFirst) { low = lowestFirst; if (!sheets.empty()) flush(); pic++; width = W; height = H; turn(); late = plain; mid = 0; open = true; pen->start(W, H); pen->work.fresh = true; return *pen; }
void Flat::room(int a, int b) {
  auto& B = bufs[turn_]; if (nv + a > capV) { capV = std::max(capV * 2, (nv + a) * 2); Buffer* q = dev.stream(size_t(capV) * 28, "corners"); memcpy(q->at, V, size_t(nv) * 28); dev.free(B.v); B.v = q; V = reinterpret_cast<Corner*>(q->at); sentV = 0; } if (ni + b > capI) { capI = std::max(capI * 2, (ni + b) * 2); Buffer* q = dev.stream(size_t(capI) * 4, "triangles"); memcpy(q->at, I, size_t(ni) * 4); dev.free(B.i); B.i = q; I = reinterpret_cast<uint32_t*>(q->at); sentI = 0; }
}
void Flat::roomJ(int n) { if (nj >= n) return; auto& B = bufs[turn_]; const int l = capJ, m = std::max(l * 2, l + n * 2); Buffer* q = dev.stream(size_t(m) * 4, "solid triangles"); auto* N = reinterpret_cast<uint32_t*>(q->at); memcpy(N + m - l + nj, J + nj, size_t(l - nj) * 4); dev.free(B.j); B.j = q; J = N; nj += m - l; capJ = m; }
// the colours of a gradient lie in one row of a picture; the row stays as long as the colours do
int Flat::rowOf(Shade& s) {
  if (s.on == pic && s.row >= 0 && s.key) return s.row; if (!s.key) { uint32_t h = uint32_t(int32((s.k == 2 ? s.a[2] / s.a[5] + 1 : 1) * 1e6)), q = 7; for (size_t i = 0; i < s.at.size(); i++) { const Hue c = s.h[i]; h = imul(h ^ uint32_t(int32(s.at[i] * 65536)), 0x9E3779B1u) ^ h >> 15; h = imul(h ^ c.u, 0x85EBCA77u) ^ h >> 13; h = imul(h ^ uint32_t(int32(c.a * 65535)), 0xC2B2AE3Du) ^ h >> 16; q = (imul(q ^ c.u, 0x01000193u) + uint32_t(int32(s.at[i] * 9973))) ^ uint32_t(int32(c.a * 4099)); } s.key = uint64_t(h) * 1048576 + (q >> 12) + 1; }
  int r; auto e = rows.find(s.key); if (e != rows.end()) r = e->second; else { r = row; for (int i = 0; i < ROWS; i++) { r = row = (row + 1) % ROWS; if (rowAt[size_t(r)] != pic) break; } if (rowKey[size_t(r)]) rows.erase(rowKey[size_t(r)]); rowKey[size_t(r)] = s.key; rows[s.key] = r; ramps(s, r); if (r < r0) r0 = r; if (r > r1) r1 = r; } rowAt[size_t(r)] = pic; s.on = pic; return s.row = r;
}
void Flat::ramps(Shade& s, int r) {
  uint8_t* D = &rampD[size_t(r) * RAMP * 4]; const int N = RAMP - 1; const double in = s.k == 2 ? s.a[2] / s.a[5] : 0; struct P { double u; Hue h; }; std::vector<P> l; for (size_t i = 0; i < s.at.size(); i++) l.push_back({ clamp1(in + s.at[i] * (1 - in)) * N, s.h[i] }); std::stable_sort(l.begin(), l.end(), [](const P& a, const P& b) { return a.u < b.u; }); size_t k = 0;
  for (int i = 0; i < RAMP; i++) { while (k < l.size() && l[k].u <= i) k++; const P &a = k ? l[k - 1] : l[0], &b = k < l.size() ? l[k] : l.back(); const double t = b.u > a.u ? clamp1((i - a.u) / (b.u - a.u)) : 0; const Hue p = a.h, q = b.h; uint8_t* o = D + i * 4; o[0] = uint8_t(int(p.r() + (q.r() - p.r()) * t + .5)); o[1] = uint8_t(int(p.g() + (q.g() - p.g()) * t + .5)); o[2] = uint8_t(int(p.b() + (q.b() - p.b()) * t + .5)); o[3] = uint8_t(int((p.a + (q.a - p.a) * t) * 255 + .5)); }
}
// the points of a shape into the list, each with its colour
void Flat::points(Pen& c, const Line& P, const Ink& s, double alpha, int tex) {
  const int n = P.n + P.m; const float* p = P.p.p; Corner* o = V + nv; const float Z = float(z -= STEP); nv += n; if (s.h) { const uint32_t u = s.h->u, k = uint32_t(jround(mn(1, mx(0, alpha * s.a)) * 65535)) << 16; if (ox == 0 && oy == 0) for (int i = 0; i < n; i++) o[i] = { p[i * 2], p[i * 2 + 1], 0, 0, u, k, Z }; else for (int i = 0; i < n; i++) o[i] = { float(p[i * 2] + ox), float(p[i * 2 + 1] + oy), 0, 0, u, k, Z }; return; }
  int m, at; double A, B, C, D, E, G; uint32_t u = 0xffffffff; c.back(); const double ia = c.ia, ib = c.ib, ic = c.ic, id_ = c.id_, ie = c.ie, if_ = c.if_;
  if (s.p->t) { const Tiles& T = *s.p->t; m = 5; at = tex; const double W = T.el ? T.el->width : T.sheet->width, H = T.el ? T.el->height : T.sheet->height; double a = ia, b = ib, cc = ic, d = id_, e = ie, f = if_; if (T.has) { const Matrix& q = T.m; const double k = 1 / (q.a * q.d - q.b * q.c), xa = q.d * k, xb = -q.b * k, xc = -q.c * k, xd = q.a * k, xe = -(xa * q.e + xc * q.f), xf = -(xb * q.e + xd * q.f); const double t[] = { xa * a + xc * b, xb * a + xd * b, xa * cc + xc * d, xb * cc + xd * d, xa * e + xc * f + xe, xb * e + xd * f + xf }; a = t[0]; b = t[1]; cc = t[2]; d = t[3]; e = t[4]; f = t[5]; } A = a / W; B = b / H; C = cc / W; D = d / H; E = e / W; G = f / H; }
  else { Shade& S = *s.p->g; const double* a = S.a; m = S.k; at = rowOf(S);
    if (m == 1) { const double dx = a[2] - a[0], dy = a[3] - a[1], l = 1 / (dx * dx + dy * dy); A = (ia * dx + ib * dy) * l; C = (ic * dx + id_ * dy) * l; E = ((ie - a[0]) * dx + (if_ - a[1]) * dy) * l; B = D = G = 0; }
    else if (m == 2) { const double k = 1 / a[5]; A = ia * k; B = ib * k; C = ic * k; D = id_ * k; E = (ie - a[0]) * k; G = (if_ - a[1]) * k; }
    else if (m == 3) { const double q = std::cos(a[0]), w = std::sin(a[0]), X = ie - a[1], Y = if_ - a[2]; A = ia * q + ib * w; B = ib * q - ia * w; C = ic * q + id_ * w; D = id_ * q - ic * w; E = X * q + Y * w; G = Y * q - X * w; }
    else { const double dx = a[3] - a[0], dy = a[4] - a[1], l = 1 / (dx * dx + dy * dy), X = ie - a[0], Y = if_ - a[1], L = std::sqrt(l); auto e = [&](double v) { return uint32_t(int32(mn(65535, jround(v * L * 255 / .06226)))); }; A = (ia * dx + ib * dy) * l; B = (ib * dx - ia * dy) * l; C = (ic * dx + id_ * dy) * l; D = (id_ * dx - ic * dy) * l; E = (X * dx + Y * dy) * l; G = (Y * dx - X * dy) * l; u = e(a[2]) | e(a[5]) << 16; } }
  const uint32_t k = uint32_t(m) | uint32_t(at) << 3 | uint32_t(int32(jround(mn(1, mx(0, alpha)) * 65535))) << 16; for (int i = 0; i < n; i++) { const double x = p[i * 2], y = p[i * 2 + 1]; o[i] = { p[i * 2], p[i * 2 + 1], float(A * x + C * y + E), float(B * x + D * y + G), u, k, Z }; }
}
// what comes next goes with what was before, as long as nothing on the chip has to be set anew. kind: see run()
Go& Flat::go(Pen& c, int kind, Lay lay, double x0, double y0, double x1, double y1) {
  Work& W = c.work; if (&c != pen.get() && c.last != pic) { c.last = pic; sheets.push_back(&c); c.needs.clear(); W.l.clear(); W.tail = -1; W.clip = nullptr; } const bool at = bool(c.cl); if (W.tail >= 0 && kind == 0) { Go& q = W.l[size_t(W.tail)]; if (q.kind == 0 && q.lay == lay && q.at == at && q.i + q.n == ni && q.x0 == x0 && q.y0 == y0 && q.x1 == x1 && q.y1 == y1) return q; }
  W.l.push_back({ kind, lay, ni, 0, x0, y0, x1, y1, at, 0, {}, nullptr }); W.tail = int(W.l.size()) - 1; return W.l.back();
}
int Flat::unit(Go& q, Pic* t) { for (int i = 0; i < q.nt; i++) if (q.tex[i] == t) return i; if (q.nt >= UNITS) return -1; q.tex[q.nt] = t; return q.nt++; }
void Flat::tris(const Line& P, int base) { const uint32_t *t = P.t.p, b = uint32_t(base); const int n = P.tn; uint32_t* o = I + ni; for (int i = 0; i < n; i++) o[i] = b + t[i]; ni += n; }
void Flat::fan(const Line& P, int base) { uint32_t* o = I + ni; const uint32_t B = uint32_t(base); for (int i = 0; i < P.ns; i++) { const int a = P.s.p[i], b = i + 1 < P.ns ? P.s.p[i + 1] : P.n; for (int j = a + 1; j < b - 1; j++) { *o++ = B + uint32_t(a); *o++ = B + uint32_t(j); *o++ = B + uint32_t(j) + 1; } } ni = int(o - I); }
void Flat::full(double x0, double y0, double x1, double y1) { float* p = quad.p.p; p[0] = p[6] = float(x0 - 1); p[1] = p[3] = float(y0 - 1); p[2] = p[4] = float(x1 + 1); p[5] = p[7] = float(y1 + 1); }
// the soft shadow of a shape: the same shape a few times, each a little aside. shadowBlur counts in points of the screen, as in the browser, whatever the measure of the drawing
void Flat::shade(Pen& c, Line& P, bool odd) { const Hue h = c.shadowColor.h; const double r = c.shadowBlur * .62, blur = c.shadowBlur, was = c.globalAlpha; c.shadowBlur = 0; if (h.a > 0) { c.globalAlpha = was * (slim > 0 && slim < blur * .5 ? h.a / 8 : 1 - std::pow(1 - h.a, 1. / 9));      /* the eight of a thin line lie side by side and add up to one; those of a wide shape lie on top of each other */ const Hue s{ h.u, 1 }; for (int i = 0; i < 8; i++) { ox = std::cos(i * .7854 + .3) * r * (i & 1 ? .55 : 1); oy = std::sin(i * .7854 + .3) * r * (i & 1 ? .55 : 1); shape(c, P, Ink{ nullptr, &s, 1 }, odd); } ox = oy = 0; } c.shadowBlur = blur; c.globalAlpha = was; }
void Flat::shape(Pen& c, Line& P, const Paint& s, bool odd) { shape(c, P, s.plain() ? Ink{ nullptr, &s.h, s.h.a } : Ink{ &s, nullptr, 1 }, odd); }
void Flat::shape(Pen& c, Line& P, const Ink& s, bool odd) {
  if (c.shadowBlur > 0 && !c.shadowColor.none) shade(c, P, odd);
  if (P.n < 3) return; const double A = c.globalAlpha; if (!(A > 0) || (s.h && s.a == 0)) return; const double x0 = mx(c.cx0, std::floor(P.x0)), y0 = mx(c.cy0, std::floor(P.y0)), x1 = mn(c.cx1, std::ceil(P.x1)), y1 = mn(c.cy1, std::ceil(P.y1)); if (!(x1 > x0 && y1 > y0)) return;
  Shade* g = s.p && s.p->g ? s.p->g.get() : nullptr; Tiles* T = s.p && s.p->t ? s.p->t.get() : nullptr; if (g && ((g->k == 1 && g->a[0] == g->a[2] && g->a[1] == g->a[3]) || g->at.empty())) return; if (!(c.cl == c.work.clip)) clips(c); const int kind = P.cut(odd); if (!kind && !P.tn) return; Pic* t = T ? T->el ? texOf(*T->el, true) : texOf(*T->sheet, true) : nullptr; int tex = -1;
  if (kind) { room(P.n + 8, P.n * 3 + 24); count(c, P, odd, x0, y0, x1, y1); full(x0, y0, x1, y1); Go& q = go(c, 3, c.globalCompositeOperation.v, x0, y0, x1, y1); if (t) tex = unit(q, t); if (T && T->sheet) first(c, *T->sheet); const int b = nv; points(c, quad, s, A, tex); tris(quad, b); q.n = ni - q.i; return; }
  /* what lets nothing through goes before all the others, the nearest first: every point is then painted once by it, and of all that lies behind it nothing at all. The depth keeps the order */
  if (&c == pen.get() && !late && !t && A >= 1 && (g ? g->full : s.a >= 1) && !c.cl && c.globalCompositeOperation.v == Lay::SourceOver && (P.x0 >= c.cx0 || c.cx0 <= 0) && (P.x1 <= c.cx1 || c.cx1 >= c.work.W) && (P.y0 >= c.cy0 || c.cy0 <= 0) && (P.y1 <= c.cy1 || c.cy1 >= c.work.H)) {
    const int n = P.tn; room(P.n + P.m, 0); roomJ(n); const uint32_t b = uint32_t(nv); points(c, P, s, A, -1); nj -= n; uint32_t* o = J + nj; const uint32_t* q = P.t.p; for (int i = 0; i < n; i++) o[i] = b + q[i]; return; }
  room(P.n + P.m, P.tn); Go* q = &go(c, 0, c.globalCompositeOperation.v, c.cx0, c.cy0, c.cx1, c.cy1); if (t) { tex = unit(*q, t); if (tex < 0) { c.work.tail = -1; q = &go(c, 0, c.globalCompositeOperation.v, c.cx0, c.cy0, c.cx1, c.cy1); tex = unit(*q, t); } }
  if (T && T->sheet) first(c, *T->sheet); const int b = nv; points(c, P, s, A, tex); tris(P, b); q->n = ni - q->i;
}
// how often the outline goes round a point, counted in the stencil
void Flat::count(Pen& c, Line& P, bool odd, double x0, double y0, double x1, double y1) { Go& q = go(c, odd ? 7 : 2, Lay::Copy, x0, y0, x1, y1); const int b = nv, m = P.m; P.m = 0; points(c, P, Ink{ nullptr, &NIL, 1 }, 1, 0); P.m = m; fan(P, b); q.n = ni - q.i; }
void Flat::clips(Pen& c) {
  Work& W = c.work; const Clip* l[64]; int n = 0; const Clip *want = c.cl.get(), *q = want, *is = W.clip.get(); while (q && q != is && n < 64) { l[n++] = q; q = q->up.get(); } if (q != is) { go(c, 4, Lay::Copy, 0, 0, W.W, W.H); n = 0; for (q = want; q && n < 64; q = q->up.get()) l[n++] = q; } const Ink nil{ nullptr, &NIL, 1 };
  while (n--) { const Clip& k = *l[n]; if (!(k.x1 > k.x0 && k.y1 > k.y0)) continue; room(k.L.n + k.L.m + 12, k.L.n * 3 + k.L.tn + 24); { Go& o = go(c, k.kind > 2 ? 7 : k.kind > 1 ? 2 : 8, Lay::Copy, k.x0, k.y0, k.x1, k.y1); const int b = nv; points(c, k.L, nil, 1, 0); if (k.kind < 2) tris(k.L, b); else fan(k.L, b); o.n = ni - o.i; } { Go& o = go(c, 9, Lay::Copy, k.x0, k.y0, k.x1, k.y1); const int b = nv; full(k.x0, k.y0, k.x1, k.y1); points(c, quad, nil, 1, 0); tris(quad, b); o.n = ni - o.i; } }
  W.clip = c.cl;
}

// ---- lines ----
void Flat::line(Pen& c, Line& P, const Paint& s) {
  if (!P.n || !(c.lineWidth > 0) || !(c.globalAlpha > 0) || (s.plain() && s.h.a == 0)) return; Line& M = mesh; M.n = M.m = M.tn = 0; M.kind = 0; M.odd = false; const double sx = jhypot(c.a, c.b), sy = jhypot(c.c, c.d); const bool even = std::fabs(sx - sy) < .01 * sx && std::fabs(c.a * c.c + c.b * c.d) < .01 * sx * sy; double hw = c.lineWidth / 2 * (even ? sx : 1), thin = 1; { const double w = c.lineWidth * std::sqrt(sx * sy); if (w < 1) { thin = mx(.02, w); hw /= thin; } }
  double r = hw * (even ? 1 : mx(sx, sy)); if (c.lineJoin.v == Join::Miter) r *= 4; if (P.x1 + r < c.cx0 || P.x0 - r > c.cx1 || P.y1 + r < c.cy0 || P.y0 - r > c.cy1) return; const float* p = P.p.p; if (!even) { c.back(); Line& S = flat_; if (S.p.cap < size_t(P.n) * 2) S.p.need(size_t(P.n) * 3, 0); for (int i = 0; i < P.n * 2; i += 2) { const double x = p[i], y = p[i + 1]; S.p.p[i] = float(c.ia * x + c.ic * y + c.ie); S.p.p[i + 1] = float(c.ib * x + c.id_ * y + c.if_); } p = S.p.p; }
  double box[4]; const double fine = even ? 1 : mx(sx, sy); if (c.dash) {      /* what of the picture can be seen, in the measure the line is worked out in, with room for its width all round */
    const double x0 = c.cx0 - r - 2, y0 = c.cy0 - r - 2, x1 = c.cx1 + r + 2, y1 = c.cy1 + r + 2; if (even) { box[0] = x0; box[1] = y0; box[2] = x1; box[3] = y1; } else { const double X[] = { x0, x1, x1, x0 }, Y[] = { y0, y0, y1, y1 }; for (int i = 0; i < 4; i++) { const double u = c.ia * X[i] + c.ic * Y[i] + c.ie, v = c.ib * X[i] + c.id_ * Y[i] + c.if_; if (!i) { box[0] = box[2] = u; box[1] = box[3] = v; } else { box[0] = mn(box[0], u); box[2] = mx(box[2], u); box[1] = mn(box[1], v); box[3] = mx(box[3], v); } } } }
  for (int i = 0; i < P.ns; i++) { const int a = P.s.p[i], b = i + 1 < P.ns ? P.s.p[i + 1] : P.n; if (c.dash) dashes(c, M, p, a, b, P.c.p[i], hw, even ? sx : 1, fine, box); else track(c, M, p, a, b, P.c.p[i], hw, fine, P.dot); }
  if (!M.tn) return; if (!even) { float* q = M.p.p; for (int i = 0; i < M.n * 2; i += 2) { const double x = q[i], y = q[i + 1]; q[i] = float(c.a * x + c.c * y + c.e); q[i + 1] = float(c.b * x + c.d * y + c.f); } } M.x0 = P.x0 - r; M.y0 = P.y0 - r; M.x1 = P.x1 + r; M.y1 = P.y1 + r; const double A = c.globalAlpha; c.globalAlpha = A * thin; slim = c.lineWidth * std::sqrt(sx * sy); shape(c, M, s, false); slim = 0; c.globalAlpha = A;
}
void Flat::dashes(Pen& c, Line& M, const float* p, int a, int b, bool closed, double hw, double k, double fine, const double box[4]) {
  const std::vector<double>& D = c.dash->l; const size_t N = D.size(); double total = 0; for (double v : D) total += v; total *= k; if (!(total > 0) || !std::isfinite(total)) return track(c, M, p, a, b, closed, hw, fine, false); double off = std::fmod(std::fmod(c.lineDashOffset * k, total) + total, total); if (off != off) off = 0; size_t i = 0; for (int g = 0; off >= D[i] * k && g < 100000; g++) { off -= D[i] * k; i = (i + 1) % N; } double left = D[i] * k - off, sx = p[a * 2], sy = p[a * 2 + 1]; bool on = !(i & 1), bent = false; std::vector<double>& T = bit; const int n = b - a + (closed ? 1 : 0); const double bx0 = box[0], by0 = box[1], bx1 = box[2], by1 = box[3]; const bool plain_ = c.lineCap.v == Cap::Butt; T.clear();
  /* most strokes are straight: such a one is four points and nothing more. sx, sy: where it began; bent: it goes round a corner, its points are in T */
  auto end = [&](double x, double y) {
    if (!bent && plain_) { const double dx = x - sx, dy = y - sy, l = std::sqrt(dx * dx + dy * dy); if (l < 1e-9 || mx(sx, x) < bx0 || mn(sx, x) > bx1 || mx(sy, y) < by0 || mn(sy, y) > by1) return; const double wx = dx / l * hw, wy = dy / l * hw; M.grow(M.n + 4); M.growT(M.tn + 6); float* P = M.p.p + M.n * 2; uint32_t* t = M.t.p + M.tn; const uint32_t o = uint32_t(M.n); P[0] = float(sx - wy); P[1] = float(sy + wx); P[2] = float(sx + wy); P[3] = float(sy - wx); P[4] = float(x - wy); P[5] = float(y + wx); P[6] = float(x + wy); P[7] = float(y - wx); t[0] = o; t[1] = o + 1; t[2] = o + 3; t[3] = o; t[4] = o + 3; t[5] = o + 2; M.n += 4; M.tn += 6; return; }
    if (!bent) { T.push_back(sx); T.push_back(sy); } if (std::fabs(x - T[T.size() - 2]) > 1e-3 || std::fabs(y - T[T.size() - 1]) > 1e-3) { T.push_back(x); T.push_back(y); } double x0 = 1e9, x1 = -1e9, y0 = 1e9, y1 = -1e9; for (size_t q = 0; q < T.size(); q += 2) { x0 = mn(x0, T[q]); x1 = mx(x1, T[q]); y0 = mn(y0, T[q + 1]); y1 = mx(y1, T[q + 1]); } if (x1 >= bx0 && x0 <= bx1 && y1 >= by0 && y0 <= by1) track(c, M, T.data(), 0, int(T.size() / 2), false, hw, fine, false); T.clear(); bent = false; };
  for (int j = 1; j < n; j++) {
    double x = p[(a + j - 1) * 2], y = p[(a + j - 1) * 2 + 1]; const int e = a + (j % (b - a)); const double X = p[e * 2], Y = p[e * 2 + 1], L = jhypot(X - x, Y - y); if (!(L > 0) || !std::isfinite(L)) continue; const double ux = (X - x) / L, uy = (Y - y) / L; double l = L;
    /* from where to where it lies in the picture; of what lies before and after, whole turns of the pattern are left out */
    double t0 = 0, t1 = L; if (ux != 0) { const double q = (bx0 - x) / ux, r = (bx1 - x) / ux; t0 = mx(t0, mn(q, r)); t1 = mn(t1, mx(q, r)); } else if (x < bx0 || x > bx1) t1 = -1; if (uy != 0) { const double q = (by0 - y) / uy, r = (by1 - y) / uy; t0 = mx(t0, mn(q, r)); t1 = mn(t1, mx(q, r)); } else if (y < by0 || y > by1) t1 = -1;
    auto skip = [&](double d) { const double m = std::floor(d / total) * total; if (!(m > 0)) return; if (on) end(x, y); x += ux * m; y += uy * m; l -= m; sx = x; sy = y; }; if (t1 < t0) { skip(l); t1 = 1e9; } else if (t0 > total) skip(t0);
    while (l > left) { x += ux * left; y += uy * left; l -= left; if (on) end(x, y); on = !on; if (on) { sx = x; sy = y; } i = (i + 1) % N; left = mx(1e-3, D[i] * k); if (L - l > t1) { skip(l); t1 = 1e9; } }
    left -= l; if (on && j < n - 1) { if (!bent) { T.push_back(sx); T.push_back(sy); bent = true; } T.push_back(X); T.push_back(Y); } else if (on) end(X, Y); }
}
template <class NUM> void Flat::track(Pen& c, Line& M, const NUM* p, int a, int b, bool closed, double hw, double fine, bool dot) {
  int n = b - a; if (closed) while (n > 2 && std::fabs(double(p[(b - 1) * 2]) - p[a * 2]) < .004 / fine && std::fabs(double(p[(b - 1) * 2 + 1]) - p[a * 2 + 1]) < .004 / fine) { b--; n--; } const Cap cap = c.lineCap.v; const Join join = c.lineJoin.v; M.grow(M.n + n * 5 + 8); M.growT(M.tn + n * 12 + 12);
  if (n < 2) { if (cap != Cap::Butt && (dot || closed) && n) { const double x = p[a * 2], y = p[a * 2 + 1]; if (cap == Cap::Round) pie(M, x, y, hw, 0, TAU, fine); else { const uint32_t o = uint32_t(M.n); M.put(x - hw, y - hw); M.put(x + hw, y - hw); M.put(x + hw, y + hw); M.put(x - hw, y + hw); M.tri(o, o + 1, o + 2); M.tri(o, o + 2, o + 3); } } return; }
  if (closed && n < 3) closed = false; const int m = closed ? n : n - 1; const bool round = join == Join::Round, miter = join == Join::Miter; const double most = c.miterLimit * hw, soft = (round ? .35 : .2) / fine; float* P = M.p.p; uint32_t* T = M.t.p; int k = M.n, t = M.tn, L = -1, R = -1, L0 = -1, R0 = -1; double px = 0, py = 0, was = 0;
  auto at = [&](double x, double y) { P[k * 2] = float(x); P[k * 2 + 1] = float(y); k++; }; auto tr = [&](int u, int v, int w) { T[t] = uint32_t(u); T[t + 1] = uint32_t(v); T[t + 2] = uint32_t(w); t += 3; };
  if (closed) { const double x = double(p[a * 2]) - p[(b - 1) * 2], y = double(p[a * 2 + 1]) - p[(b - 1) * 2 + 1], l = std::sqrt(x * x + y * y); px = x / l; py = y / l; was = l; }      // the way it comes in from the last point to the first
  double x = p[a * 2], y = p[a * 2 + 1];
  for (int i = 0; i < m; i++) {
    const int q = a + (i + 1 == n ? 0 : i + 1); const double X = p[q * 2], Y = p[q * 2 + 1]; double dx = X - x, dy = Y - y; const double l = std::sqrt(dx * dx + dy * dy); if (l < 1e-9) continue; dx /= l; dy /= l; const double wx = dx * hw, wy = dy * hw;
    if (L < 0 && !closed) { double bx = x, by = y; if (cap == Cap::Square) { bx -= wx; by -= wy; } else if (cap == Cap::Round) { M.n = k; M.tn = t; pie(M, x, y, hw, std::atan2(dx, -dy), PI, fine); P = M.p.p; T = M.t.p; k = M.n; t = M.tn; } L = k; R = k + 1; at(bx - wy, by + wx); at(bx + wy, by - wx); }
    else {
      const double co = px * dx + py * dy, e = hw / (1 + co), ox_ = (-py - dy) * e, oy_ = (px + dx) * e, tt = 2 * hw * e, near = was < l ? was : l; const int nl = k;
      if (co > -.2 && tt < near * near + hw * hw && (miter ? tt <= most * most : tt < (hw + soft) * (hw + soft))) { at(x + ox_, y + oy_); at(x - ox_, y - oy_); if (L >= 0) { tr(L, R, nl + 1); tr(L, nl + 1, nl); } else { L0 = nl; R0 = nl + 1; } L = nl; R = nl + 1; }
      else {
        at(x - py * hw, y + px * hw); at(x + py * hw, y - px * hw); at(x - wy, y + wx); at(x + wy, y - wx); if (L >= 0) { tr(L, R, nl + 1); tr(L, nl + 1, nl); } else { L0 = nl; R0 = nl + 1; }
        const double cr = px * dy - py * dx; const int s = cr > 0 ? 1 : 0, u = nl + s, v = nl + 2 + s; if (round) { M.n = k; M.tn = t; pie(M, x, y, hw, std::atan2(double(P[u * 2 + 1]) - y, double(P[u * 2]) - x), std::atan2(cr, co), fine); M.grow(M.n + (m - i) * 5 + 8); M.growT(M.tn + (m - i) * 12 + 12); P = M.p.p; T = M.t.p; k = M.n; t = M.tn; }
        else { const int o = k; at(x, y); tr(o, u, v); if (miter && tt <= most * most && co > -.999) { const double g = s ? -1 : 1; const int o2 = k; at(x + ox_ * g, y + oy_ * g); tr(u, o2, v); } } L = nl + 2; R = nl + 3;
      }
    }
    px = dx; py = dy; was = l; x = X; y = Y;
    if (!closed && i == m - 1) { double bx = X, by = Y; if (cap == Cap::Square) { bx += wx; by += wy; } const int o = k; at(bx - wy, by + wx); at(bx + wy, by - wx); tr(L, R, o + 1); tr(L, o + 1, o); if (cap == Cap::Round) { M.n = k; M.tn = t; pie(M, X, Y, hw, std::atan2(-dx, dy), PI, fine); T = M.t.p; k = M.n; t = M.tn; } }
  }
  if (closed && L >= 0 && L0 >= 0) { tr(L, R, R0); tr(L, R0, L0); } M.n = k; M.tn = t;
}
void Flat::pie(Line& M, double x, double y, double r, double a0, double da, double fine) {
  const double N = mx(2, std::ceil(std::fabs(da) * std::sqrt(mx(.2, r * fine)) * TURN)); const int n = N == N ? int(mn(N, 4000)) : 2; const uint32_t o = uint32_t(M.n); M.grow(M.n + n + 2); M.growT(M.tn + n * 3); float* P = M.p.p + M.n * 2; uint32_t* T = M.t.p + M.tn; const double s = da / n, cs = std::cos(s), sn = std::sin(s); double u = std::cos(a0) * r, v = std::sin(a0) * r; *P++ = float(x); *P++ = float(y);
  for (int i = 1; i <= n + 1; i++) { *P++ = float(x + u); *P++ = float(y + v); const double w = u * cs - v * sn; v = u * sn + v * cs; u = w; if (i > 1) { *T++ = o; *T++ = o + uint32_t(i) - 1; *T++ = o + uint32_t(i); } } M.n += n + 2; M.tn += n * 3;
}

// ---- pictures and text ----
Pic* Flat::texOf(const Image& el, bool tiled) {
  Pic*& q = tex[el.id]; if (q && q->v == el.v_ && q->W == el.width && q->H == el.height && (q->wrap || !tiled)) { q->used = pic; return q; } const bool small_ = q && q->mip && !tiled; if (q && (q->used == pic || q->W != el.width || q->H != el.height || (tiled && !q->wrap))) { pool(q); q = nullptr; } if (!q) q = new Pic{ .t = dev.texture({ .w = el.width, .h = el.height, .levels = tiled || small_ ? levelsOf(el.width, el.height) : 1, .wrap = tiled, .mip = tiled || small_, .name = "picture" }), .W = el.width, .H = el.height, .mip = tiled || small_, .wrap = tiled };
  q->v = el.v_; q->used = pic; dev.upload(q->t, 0, 0, 0, el.width, el.height, el.data()); if (q->mip) dev.mips(q->t); stat.up += int64_t(el.width) * el.height; return q;
}
// laid in much smaller than it is: with small copies of itself. The place in the lists stays, so what is there already gets them too
Pic* Flat::smaller(const Image& el, Pic* p) { dev.free(p->t); p->t = dev.texture({ .w = p->W, .h = p->H, .levels = levelsOf(p->W, p->H), .mip = true, .name = "picture" }); dev.upload(p->t, 0, 0, 0, p->W, p->H, el.data()); dev.mips(p->t); p->mip = true; return p; }
Pic* Flat::texOf(Sheet& el, bool tiled) {
  if (!el.tex) el.tex = new Pic{ .t = dev.texture({ .w = el.width, .h = el.height, .target = true, .name = "sheet" }), .W = el.width, .H = el.height, .mip = true }; if (!tiled) return el.tex;
  if (!el.tile) el.tile = new Pic{ .t = dev.texture({ .w = el.width, .h = el.height, .levels = levelsOf(el.width, el.height), .wrap = true, .mip = true, .name = "pattern" }), .W = el.width, .H = el.height, .mip = true, .wrap = true, .v = ~0u }; if (el.tile->v != el.tex->v && !(el.pen && el.pen->last == pic && !el.pen->work.l.empty())) { dev.copy(el.tex->t, 0, 0, el.width, el.height, el.tile->t, 0, 0); dev.mips(el.tile->t); el.tile->v = el.tex->v; } return el.tile;
}
Pic* Flat::texOf(Canvas3& el, bool small_) {
  const Picture p = el.picture(); if (!p.chip) return nullptr; if (!small_) { cvRaw.t = p.chip; cvRaw.W = p.width; cvRaw.H = p.height; cvRaw.mip = true; cvRaw.flip = cvRaw.up = true; cvRaw.used = pic; return &cvRaw; }
  if (cv3 && (cv3->W != p.width || cv3->H != p.height)) { pool(cv3); cv3 = nullptr; } if (!cv3) cv3 = new Pic{ .t = dev.texture({ .w = p.width, .h = p.height, .levels = levelsOf(p.width, p.height), .mip = true, .name = "small view" }), .W = p.width, .H = p.height, .used = -1, .mip = true, .flip = true, .up = true }; if (cv3->used != pic) { dev.copy(p.chip, 0, 0, p.width, p.height, cv3->t, 0, 0); dev.mips(cv3->t); cv3->used = pic; } return cv3;
}
// a small picture laid into a large one, without handing over the large one again
Pic* Flat::patch(const Image& el, const Image& s, int X, int Y) { Pic* q = texOf(el); dev.upload(q->t, 0, X, Y, s.width, s.height, s.data()); stat.up += int64_t(s.width) * s.height; return q; }
template <class T> void Flat::image(Pen& c, T& el, double W, double H, double sx, double sy, double sw, double sh, double x, double y, double w, double h) {
  const double alpha = c.globalAlpha; if (!(alpha > 0) || w == 0 || h == 0 || w != w || h != h) return; const double X = c.a * x + c.c * y + c.e, Y = c.b * x + c.d * y + c.f, ux = c.a * w, uy = c.b * w, vx = c.c * h, vy = c.d * h; if (X + mx(0, ux) + mx(0, vx) < c.cx0 || X + mn(0, ux) + mn(0, vx) > c.cx1 || Y + mx(0, uy) + mx(0, vy) < c.cy0 || Y + mn(0, uy) + mn(0, vy) > c.cy1) return;
  Pic* t; const bool small_ = jhypot(ux, uy) < .62 * std::fabs(sw); if constexpr (std::is_same_v<T, Canvas3>) t = texOf(el, small_); else { t = texOf(el); if constexpr (!std::is_same_v<T, Sheet>) if (small_ && !t->mip) t = smaller(el, t); } if (t) image(c, t, sx / W, sy / H, (sx + sw) / W, (sy + sh) / H, x, y, w, h, 0xffffffff, alpha, false); if constexpr (std::is_same_v<T, Sheet>) first(c, el);
}
template void Flat::image<const Image>(Pen&, const Image&, double, double, double, double, double, double, double, double, double, double); template void Flat::image<Image>(Pen&, Image&, double, double, double, double, double, double, double, double, double, double); template void Flat::image<Sheet>(Pen&, Sheet&, double, double, double, double, double, double, double, double, double, double); template void Flat::image<Canvas3>(Pen&, Canvas3&, double, double, double, double, double, double, double, double, double, double);
void Flat::image(Pen& c, Pic* t, double u0, double v0, double u1, double v1, double x, double y, double w, double h, uint32_t tint, double alpha, bool snap) {
  if (!(alpha > 0) || w == 0 || h == 0) return; const double a = c.a, b = c.b, C = c.c, d = c.d; double X = a * x + C * y + c.e, Y = b * x + d * y + c.f; const double ux = a * w, uy = b * w, vx = C * h, vy = d * h; if (snap) { X = jround(X); Y = jround(Y); } const double x0 = X + mn(0, ux) + mn(0, vx), x1 = X + mx(0, ux) + mx(0, vx), y0 = Y + mn(0, uy) + mn(0, vy), y1 = Y + mx(0, uy) + mx(0, vy); if (x1 < c.cx0 || x0 > c.cx1 || y1 < c.cy0 || y0 > c.cy1) return; if (!(c.cl == c.work.clip)) clips(c); if (t->flip) { v0 = 1 - v0; v1 = 1 - v1; }
  Go* q = &go(c, 0, c.globalCompositeOperation.v, c.cx0, c.cy0, c.cx1, c.cy1); int i = unit(*q, t); if (i < 0) { c.work.tail = -1; q = &go(c, 0, c.globalCompositeOperation.v, c.cx0, c.cy0, c.cx1, c.cy1); i = unit(*q, t); }
  room(4, 6); const uint32_t k = 5u | uint32_t(i) << 3 | uint32_t(jround(mn(1, alpha) * 65535)) << 16, B = uint32_t(nv); const float Z = float(z -= STEP); Corner* o = V + nv; o[0] = { float(X), float(Y), float(u0), float(v0), tint, k, Z }; o[1] = { float(X + ux), float(Y + uy), float(u1), float(v0), tint, k, Z }; o[2] = { float(X + ux + vx), float(Y + uy + vy), float(u1), float(v1), tint, k, Z }; o[3] = { float(X + vx), float(Y + vy), float(u0), float(v1), tint, k, Z }; nv += 4; uint32_t* p = I + ni; p[0] = B; p[1] = B + 1; p[2] = B + 3; p[3] = B + 1; p[4] = B + 2; p[5] = B + 3; ni += 6; q->n = ni - q->i;      /* cut from the other corner than a plain rectangle: where both cuts fell on one line, single points of what lies under the picture came through */
}
// hot air (heat.js): what stands there already, a little aside in every row, three times over each other for a touch less sharpness, soft at all sides. t: a picture; X, Y: where its corner lies in ours
// rows: y, dx, dy for every line of the net; x0, w: the plume; mask: how much of it at each line
void Flat::bend_(Pen& c, Pic* t, double X, double Y, double x0, double y0, double w, const double* rows_, int n, double b, const double* mask) {
  if (!(c.cl == c.work.clip)) clips(c); Go* q = &go(c, 0, Lay::SourceOver, c.cx0, c.cy0, c.cx1, c.cy1); int i = unit(*q, t); if (i < 0) { c.work.tail = -1; q = &go(c, 0, Lay::SourceOver, c.cx0, c.cy0, c.cx1, c.cy1); i = unit(*q, t); } X -= t->ox; Y -= t->oy; static constexpr double K[] = { 0, .3, .7, 1 };
  room(n * 12, n * 54); for (int l = 0; l < 3; l++) { const float Z = float(z -= STEP); const double sx = l == 1 ? b : l == 2 ? -b : 0, sy = -sx * .6; const uint32_t B = uint32_t(nv); Corner* o = V + nv; for (int j = 0; j < n; j++) { const double y = rows_[j * 3], m0 = .95 * mask[j] / 3, m = l == 2 ? m0 : l == 1 ? m0 / (1 - m0) : m0 / (1 - 2 * m0); for (int k = 0; k < 4; k++) { const double x = w * K[k], v = y0 + y + rows_[j * 3 + 2] - sy - Y; *o++ = { float(x0 + x), float(y0 + y), float((x0 + x + rows_[j * 3 + 1] - sx - X) / t->W), float((t->up ? t->H - v : v) / t->H), 0xffffffff, 5u | uint32_t(i) << 3 | (k == 1 || k == 2 ? uint32_t(int32(jround(m * 65535))) : 0) << 16, Z }; } }
    nv += n * 4; uint32_t* p = I + ni; for (int j = 0; j + 1 < n; j++) for (uint32_t k = 0; k < 3; k++) { const uint32_t a = B + uint32_t(j) * 4 + k; *p++ = a; *p++ = a + 1; *p++ = a + 5; *p++ = a; *p++ = a + 5; *p++ = a + 4; } ni = int(p - I); } q->n = ni - q->i;
}
// The picture as it stands at this moment, for the hot air: the only thing that makes the chip stop in the middle. The pass ends here, its finished points are what is given back, and the next pass begins by laying them down again
Pic* Flat::grab(Pen& c, double X, double Y, double W, double H) {
  if (&c != pen.get()) { miss("grab on a sheet"); return atlas; } if (mid >= mids.size()) mids.push_back(new Pic{ .mip = true }); Pic* t = mids[mid++]; if (!t->t || t->W != width || t->H != height) { dev.free(t->t); t->t = dev.texture({ .w = width, .h = height, .target = true, .name = "air" }); t->W = width; t->H = height; } t->used = pic; t->ox = X; t->oy = Y; t->up = low; Go& q = go(c, 10, Lay::Copy, X, Y, X + W, Y + H); q.n = 1; q.air = t; c.work.tail = -1; c.work.clip = nullptr; late = true; return t;
}
Measure Flat::measure(FontN& f, std::string_view s) { auto q = f.w.find(std::string(s)); if (q != f.w.end()) return q->second; if (!type) return {}; if (f.w.size() > 400) f.w.clear(); return f.w[std::string(s)] = type->measure(*f.face, f.px, s); }
size_t Flat::Hash::of(const Run& r, std::string_view s) { uint64_t h = std::hash<std::string_view>()(s); auto mix = [&](uint64_t v) { h = (h ^ v) * 0x9E3779B97F4A7C15ull; h ^= h >> 32; }; mix(uint64_t(r.f->id) << 32 | uint32_t(r.q4)); mix(uint64_t(uint32_t(r.lw)) << 8 | r.join); if (r.blur != 0) { mix(r.su); mix(r.u); } return size_t(h); }
// a piece of text is written once and from then on laid in like a picture; its colour comes with it
void Flat::text(Pen& c, std::string_view s, double x, double y, double most, bool pen_) {
  if (s.empty() || !type) return; const Paint& st = pen_ ? c.strokeStyle : c.fillStyle; const FontN& F = *c.font.f; const double k = std::sqrt(std::fabs(c.a * c.d - c.b * c.c)), px = F.px * k; if (!(px >= .8)) return; const bool flat = c.b == 0 && c.c == 0 && c.a > 0 && c.a == c.d; const double q = px > 220 ? 220 : px < 6 ? 6 : jround(px * 4) / 4, z_ = q / F.px, blur = c.shadowBlur > 0 && !c.shadowColor.none ? c.shadowBlur : 0; const bool plain_ = st.plain(), tint = plain_ && !(blur > 0); const double lw = pen_ ? c.lineWidth * z_ : 0; if (!plain_) miss("text in a gradient");
  Run r{ F.face, int(jround(q * 4)), pen_ ? int(jround(lw * 10)) : -1, pen_ ? uint8_t(c.lineJoin.v) : uint8_t(0), float(blur), 0, 0, 0, 0 }; const Hue col = tint || !plain_ ? Hue{ 0xffffffff, 1 } : st.h; if (blur > 0) { r.su = c.shadowColor.h.u; r.sa = float(c.shadowColor.h.a); r.u = col.u; r.a = float(col.a); } const Look key{ r, s }; const Glyph* G; if (auto e = told.find(key); e != told.end()) G = &e->second; else { G = write(key, *F.face, q, s, lw, c.lineJoin.v, blur, col, c.shadowColor.h); if (!G) return; } if (G->none) return;
  const double w = G->adv / z_; const Align al = c.textAlign.v; const bool right = al == Align::Right || al == Align::End; const Base bl = c.textBaseline.v; double X = x - (al == Align::Center ? w / 2 : right ? w : 0), sx = 1; const double Y = y + (bl == Base::Middle ? G->mid : bl == Base::Top || bl == Base::Hanging ? G->top : bl == Base::Bottom || bl == Base::Ideographic ? G->low : 0) / z_; if (w > most) { sx = most / w; X = al == Align::Center ? x - most / 2 : right ? x - most : x; }
  image(c, atlas, G->u0, G->v0, G->u1, G->v1, X - G->ox / z_ * sx, Y - G->oy / z_, G->w / z_ * sx, G->h / z_, tint ? st.h.u : 0xffffffff, c.globalAlpha * (tint ? st.h.a : 1), flat && std::fabs(px - q) < .01);
}
const Flat::Glyph* Flat::write(const Look& key, const Face& f, double q, std::string_view s, double lw, Join join, double blur, const Hue& col, const Hue& sh) {
  const Measure m = type->measure(f, q, s); const double edge = std::ceil(lw / 2 + blur * 1.6 + 2); const int ox_ = int(std::ceil(m.actualBoundingBoxLeft) + edge), oy_ = int(std::ceil(m.actualBoundingBoxAscent) + edge), w = ox_ + int(std::ceil(mx(m.actualBoundingBoxRight, 1)) + edge), h = oy_ + int(std::ceil(m.actualBoundingBoxDescent) + edge); if (!(w > 0 && h > 0) || w > ATLAS || h > ATLAS) return nullptr;
  auto fresh = [&] { atlas = new Pic{ .t = dev.texture({ .w = ATLAS, .h = ATLAS, .name = "letters" }), .W = ATLAS, .H = ATLAS, .mip = true }; ax = ay = ah = 0; gen++; told.clear(); }; if (!atlas) fresh(); if (ax + w + 1 > ATLAS) { ax = 0; ay += ah + 1; ah = 0; } if (ay + h + 1 > ATLAS) { pool(atlas); fresh(); }
  pad.assign(size_t(w) * size_t(h) * 4, 0); const Brush b{ uint8_t(col.r()), uint8_t(col.g()), uint8_t(col.b()), col.a, lw, join, blur, uint8_t(sh.r()), uint8_t(sh.g()), uint8_t(sh.b()), sh.a }; const bool any = type->paint(f, q, s, b, w, h, ox_, oy_, pad.data()); if (any) { dev.upload(atlas->t, 0, ax, ay, w, h, pad.data()); stat.up += int64_t(w) * h; }
  const Glyph G{ gen, double(ax) / ATLAS, double(ay) / ATLAS, double(ax + w) / ATLAS, double(ay + h) / ATLAS, double(w), double(h), double(ox_), double(oy_), m.width, m.mid, m.top, m.low, !any }; if (any) { ax += w + 1; ah = std::max(ah, h); } return &told.emplace(Key{ key.r, std::string(s) }, G).first->second;
}

// ---- paint ----
void Flat::send() {
  if (r1 >= r0) { dev.upload(ramp, 0, 0, r0, RAMP, r1 - r0 + 1, &rampD[size_t(r0) * RAMP * 4]); r0 = ROWS; r1 = -1; } auto& b = bufs[turn_]; dev.wrote(b.v, size_t(sentV) * 28, size_t(nv) * 28); dev.wrote(b.i, size_t(sentI) * 4, size_t(ni) * 4); sentV = nv; sentI = ni;
}
void Flat::flush() { if (sheets.empty()) return; send(); std::vector<Pen*> l; l.swap(sheets);
  // in the order in which they were begun, but none before those it lays in: the surface of the page is begun first of all, and a cabin painted anew after that would be missing in it for one picture, with its dashboard, wheel and dials
  while (!l.empty()) { size_t k = 0; for (; k < l.size(); k++) { const auto& n = l[k]->needs; if (std::none_of(n.begin(), n.end(), [&](Pen* q) { return std::find(l.begin(), l.end(), q) != l.end(); })) break; } if (k == l.size()) k = 0; Pen* c = l[k]; l.erase(l.begin() + long(k)); c->needs.clear(); onto(*c); }
  if (!open && int64_t(dev.number) != seen) turn(); }
bool Flat::end(Texture* where) {
  if (lost()) return false; stat.v = nv; stat.i = ni + capJ - nj; stat.goes = 0; flush(); send(); dev.wrote(bufs[turn_].j, size_t(nj) * 4, size_t(capJ) * 4); if (!where) { if (!out_ || out_->d.w != width || out_->d.h != height) { dev.free(out_); out_ = dev.texture({ .w = width, .h = height, .target = true, .name = "picture" }); } where = out_; }
  if (!big || big->d.w != width || big->d.h != height || big->d.color != where->d.format) { dev.free(big); big = dev.target({ .w = width, .h = height, .samples = 4, .color = where->d.format, .depth = Format::D24S8, .name = "side" }); } Pass p; p.name = "side"; p.target = big; p.color = where; p.w = width; p.h = height; p.clear[0] = 12 / 255.f; p.clear[1] = 14 / 255.f; p.clear[2] = 16 / 255.f; p.clear[3] = 1; run(*pen, low, p); open = false; pen->work.l.clear(); pen->work.tail = -1; pen->work.clip = nullptr;
  over(); return true;
}
// One picture is over: what nobody has laid in for four seconds goes. The view straight ahead and the pages without a road never come to end(), so the app asks for it after every picture (after()); without that every picture painted anew stayed for good
void Flat::over() { if (pic % 60 == 0) for (auto e = tex.begin(); e != tex.end();) if (pic - e->second->used > 240) { drop(e->second); e = tex.erase(e); } else ++e; size_t k = 0; while (k < pools.size() && pools[k].second <= pic) drop(pools[k++].first); pools.erase(pools.begin(), pools.begin() + long(k)); pic++; done = true; }
void Flat::after() { if (!done) over(); done = false; }
void Flat::rest() { dev.free(big); dev.free(small); dev.free(out_); big = small = nullptr; out_ = nullptr; for (Pic* q : mids) drop(q); mids.clear(); if (cv3) { drop(cv3); cv3 = nullptr; } }
void Flat::onto(Pen& c) {      // a sheet: painted on the large one with smooth edges, then laid down
  Work& W = c.work; Sheet& el = *c.canvas; c.last = -1; if ((W.l.empty() && !W.fresh) || el.width <= 0 || el.height <= 0) return; Pic* t = texOf(el); if (!small || small->d.w < el.width || small->d.h < el.height) { const int w = std::max(small ? small->d.w : 0, (el.width + 255) / 256 * 256), h = std::max(small ? small->d.h : 0, (el.height + 255) / 256 * 256); dev.free(small); small = dev.target({ .w = w, .h = h, .samples = 4, .color = Format::RGBA8, .depth = Format::D24S8, .name = "sheet" }); }
  Texture* old = nullptr; if (!W.fresh) { old = t->t; t->t = dev.texture(old->d); }      // painted on: what was there is laid down first
  Pass p; p.name = "sheet"; p.target = small; p.color = t->t; p.w = el.width; p.h = el.height; ::std::swap(back, old); run(c, false, p); ::std::swap(back, old); if (old) dev.free(old); t->v++; if (el.tile && el.tile->used == pic) { dev.copy(t->t, 0, 0, el.width, el.height, el.tile->t, 0, 0); dev.mips(el.tile->t); el.tile->v = t->v; } W.l.clear(); W.tail = -1; W.fresh = false; W.clip = nullptr;
}
void Flat::frameTo(double x, double y, double z_, double w) { toAt = dev.frame(size_t(FLATS.size)); const float q[4] = { float(x), float(y), float(z_), float(w) }; memcpy(toAt.at + FLATS.uniforms[0].at, q, sizeof q); }
// kind 0: straight on; 2, 7: count the outline; 3: paint where something was counted; 4: forget all; 8, 9: a clip; 10: the picture so far is needed
static State stateOf(int k, Lay lay, bool at, bool main) {
  static constexpr Factor Z = Factor::Zero, O = Factor::One, SA = Factor::SrcAlpha, OA = Factor::OneMinusSrcAlpha, DA = Factor::DstAlpha, OD = Factor::OneMinusDstAlpha, DC = Factor::DstColor, OC = Factor::OneMinusSrcColor;
  static constexpr Factor L[][2] = { { O, OA }, { O, O }, { DC, OA }, { O, OC }, { Z, OA }, { Z, SA }, { DA, OA }, { DA, Z }, { OD, O }, { O, Z }, { DC, O } }; State s; const bool paint = k == 0 || k == 3; s.depthTest = s.depthWrite = paint; s.depth = Cmp::Less; if (paint) { const Factor* f = L[int(lay)]; s.blend = { true, f[0], f[1], f[0], f[1] }; s.mask = main ? 7 : 15; } else s.mask = 0;      // the picture itself is never see-through
  Stencil& q = s.stencil; q.on = k != 0 || at; auto both = [&](StencilOp a, StencilOp b, StencilOp c) { q.front = q.back = { a, b, c }; }; using S = StencilOp;
  switch (q.on ? k : -1) { case 0: q.cmp = Cmp::Equal; q.ref = 0; q.read = 128; q.write = 0; break; case 2: q.cmp = Cmp::Equal; q.ref = 0; q.read = 128; q.write = 127; q.front.pass = S::IncrWrap; q.back.pass = S::DecrWrap; break; case 3: q.cmp = Cmp::NotEqual; q.ref = 0; q.read = 127; q.write = 127; both(S::Zero, S::Zero, S::Zero); break; case 7: q.cmp = Cmp::Equal; q.ref = 0; q.read = 128; q.write = 1; both(S::Keep, S::Keep, S::Invert); break; case 8: q.cmp = Cmp::Equal; q.ref = 1; q.read = 128; q.write = 127; both(S::Keep, S::Keep, S::Replace); break; case 9: q.cmp = Cmp::Equal; q.ref = 128; q.read = 127; q.write = 255; both(S::Zero, S::Zero, S::Replace); break; default: break; } return s;
}
void Flat::run(Pen& c, bool up, Pass pass) {
  Work& W = c.work; const bool main_ = &c == pen.get(); const int w_ = pass.w, h_ = pass.h; Buffer *v = bufs[turn_].v, *ib = bufs[turn_].i; Texture* bound[UNITS + 1]; Texture* const where = pass.color; size_t from = 0; for (; from < W.l.size() && W.l[from].kind != 10; from++) {} if (from < W.l.size()) pass.color = W.l[from].air->t;
  frameTo(2. / w_, up ? -2. / h_ : 2. / h_, -1, up ? 1 : -1); auto start = [&](Texture* under) {
    if (under) pass.loadColor = Load::Any; dev.beginPass(pass); dev.viewport(0, 0, w_, h_); dev.scissor(0, 0, w_, h_); State s; s.depthTest = s.depthWrite = false; dev.state(s); dev.use(prog); dev.uniforms(toAt.buffer, toAt.offset); bound[0] = ramp; dev.sampler(0, ramp); for (int j = 1; j <= UNITS; j++) dev.sampler(j, bound[j] = none);
    if (under) { const Frame f = dev.frame(4 * 28, 16); auto* q = reinterpret_cast<Corner*>(f.at); const float V0 = up ? 1 : 0; const uint32_t k = 5u | 65535u << 16; q[0] = { 0, 0, 0, V0, 0xffffffff, k, 0 }; q[1] = { float(w_), 0, 1, V0, 0xffffffff, k, 0 }; q[2] = { 0, float(h_), 0, 1 - V0, 0xffffffff, k, 0 }; q[3] = { float(w_), float(h_), 1, 1 - V0, 0xffffffff, k, 0 }; dev.sampler(1, bound[1] = under); dev.vertices(&FLATLAY, f.buffer, f.offset); dev.draw(Prim::Strip, 0, 4); } dev.vertices(&FLATLAY, v); };
  start(main_ ? nullptr : back); if (main_ && capJ > nj) { State s = stateOf(0, Lay::Copy, false, false); s.blend = {}; dev.state(s); dev.use(whole); dev.uniforms(toAt.buffer, toAt.offset); dev.drawIndexed(Prim::Triangles, bufs[turn_].j, size_t(nj) * 4, capJ - nj, true); dev.use(prog); dev.uniforms(toAt.buffer, toAt.offset); stat.goes++; }
  int sc[4] = { 0, 0, w_, h_ }, was = -1; for (size_t i = 0; i < W.l.size(); i++) {
    const Go& q = W.l[i]; const int k = q.kind; if (!q.n && k != 4) continue; if (k == 10) { dev.endPass(); size_t e = i + 1; while (e < W.l.size() && W.l[e].kind != 10) e++; pass.color = e < W.l.size() ? W.l[e].air->t : where; start(q.air->t); sc[0] = sc[1] = 0; sc[2] = w_; sc[3] = h_; was = -1; stat.goes++; continue; }
    const int x0 = int(mx(0, q.x0)), y0 = int(mx(0, q.y0)), w = int(mn(w_, q.x1)) - x0, h = int(mn(h_, q.y1)) - y0; if (!(w > 0 && h > 0)) continue; const int Y0 = up ? h_ - y0 - h : y0; if (x0 != sc[0] || Y0 != sc[1] || w != sc[2] || h != sc[3]) { sc[0] = x0; sc[1] = Y0; sc[2] = w; sc[3] = h; dev.scissor(x0, Y0, w, h); }
    if (k == 4) { const float n4[4] = {}; dev.clear(false, false, true, n4, 0, 1, 0, 255); was = -1; continue; } const int key = k | int(q.lay) << 4 | q.at << 8; if (key != was) { was = key; dev.state(stateOf(k, q.lay, q.at, main_)); } if (k == 0 || k == 3) for (int j = 0; j < q.nt; j++) if (bound[j + 1] != q.tex[j]->t) dev.sampler(j + 1, bound[j + 1] = q.tex[j]->t); dev.drawIndexed(Prim::Triangles, ib, size_t(q.i) * 4, q.n, true); stat.goes++;
  }
  dev.endPass();
}
} // namespace gfx
