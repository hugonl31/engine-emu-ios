// Outlines and their triangles: class Line and Path2D of web/js/flat.js. The corners are floats, everything reckoned between them is double, as there
#include "flat.hpp"
#include "jsnum.hpp"
#include <algorithm>
#include <cstring>
namespace gfx {
constexpr double TOL = .12;
namespace { struct Scratch { std::vector<int> st = std::vector<int>(4096); float box[8 * 2048]; double se[5 * 701], ys[701], xa[701], xb[701]; int so[701], sa[701]; }; Scratch& scratch() { static thread_local Scratch* S = new Scratch; return *S; }
double xAt(const double* e, double y) { const double t = (y - e[1]) / (e[3] - e[1]); return t <= 0 ? e[0] : t >= 1 ? e[2] : e[0] + (e[2] - e[0]) * t; } }

void Line::wipe() { if (!h.empty()) { h.clear(); hn = 0; } n = m = 0; ns = 0; kind = -1; pend = false; dot = false; x0 = y0 = 1e9; x1 = y1 = -1e9; }
void Line::put(double X, double Y) { if (size_t(n) * 2 + 2 > p.cap || !p.own) p.need(p.cap * 2 < 16 ? 16 : p.cap * 2, size_t(n) * 2); p.p[n * 2] = float(X); p.p[n * 2 + 1] = float(Y); n++; x = X; y = Y; if (X < x0) x0 = X; if (X > x1) x1 = X; if (Y < y0) y0 = Y; if (Y > y1) y1 = Y; }
void Line::row(int from) { if (size_t(ns) + 1 > s.cap || !s.own) s.need(size_t(ns) * 2 + 8, size_t(ns)); if (size_t(ns) + 1 > c.cap || !c.own) c.need(size_t(ns) * 2 + 8, size_t(ns)); s.p[ns] = from; c.p[ns] = 0; ns++; }
void Line::move(double X, double Y) { kind = -1; if (ns && !pend && s.p[ns - 1] == n - 1) { n--; ns--; } pend = false; row(n); sx = X; sy = Y; put(X, Y); }
void Line::line(double X, double Y) { kind = -1; if (!ns) return move(X, Y); if (pend) move(sx, sy); const double u = X - x, v = Y - y; if (u < .004 && u > -.004 && v < .004 && v > -.004) { dot = true; return; } put(X, Y); }
void Line::quad(double a, double b, double x2, double y2) { if (!ns) move(a, b); if (pend) move(sx, sy); const double X = x, Y = y, u = X - 2 * a + x2, v = Y - 2 * b + y2, N = mn(64, std::ceil(std::sqrt(std::sqrt(u * u + v * v) / (4 * TOL)))); for (int i = 1; i < N; i++) { const double t = i / N, q = 1 - t, e = q * q, f = 2 * q * t, g = t * t; line(e * X + f * a + g * x2, e * Y + f * b + g * y2); } line(x2, y2); }
void Line::cubic(double a, double b, double c_, double d, double x2, double y2) { if (!ns) move(a, b); if (pend) move(sx, sy); const double X = x, Y = y, u = mx(std::fabs(X - 2 * a + c_), std::fabs(a - 2 * c_ + x2)), v = mx(std::fabs(Y - 2 * b + d), std::fabs(b - 2 * d + y2)), N = mn(80, std::ceil(std::sqrt(.75 * std::sqrt(u * u + v * v) / TOL))); for (int i = 1; i < N; i++) { const double t = i / N, q = 1 - t, e = q * q * q, f = 3 * q * q * t, g = 3 * q * t * t, k_ = t * t * t; line(e * X + f * a + g * c_ + k_ * x2, e * Y + f * b + g * d + k_ * y2); } line(x2, y2); }
void Line::close() { if (!ns || pend) return; c.p[ns - 1] = 1; pend = true; kind = -1; }
// an outline that comes again and again (every tree of a kind): its triangles are known already, H, only the points are new. X, Y: where its foot stands; m: how large; wide: how much wider; bend: how far the wind pushes its top. a..f: the measure of the drawing
void Line::stamp(const Ref<Known>& R, double X, double Y, double m_, double wide, double bend, double a, double b, double c_, double d, double e, double f) {
  const Known& H = *R; const float* q = H.p.data(); const int N = H.n, all = N + H.m; kind = -1; if (ns && !pend && s.p[ns - 1] == n - 1) { n--; ns--; } pend = false; const int o = n; if (size_t(o + N) * 2 > p.cap || !p.own) p.need(size_t(o + N) * 3, size_t(o) * 2); if (int(h.size()) <= ns) h.resize(size_t(ns) + 1); h[size_t(ns)] = R; row(o); float* P = p.p; double X0 = x0, X1 = x1, Y0 = y0, Y1 = y1; int k_ = hn; if (H.m && size_t(k_ + H.m * 2) > hx.cap) hx.need(size_t(std::max(256, (k_ + H.m * 2) * 2)), size_t(k_));
  // not turned, as nearly always: four corners at a time and no comparison for any of them. The box is the one of the shape itself, never too small. Before, two thirds of the blur of the trees went into this loop
  if (b == 0 && c_ == 0 && H.box[0] <= H.box[2]) {
    const float ax = float(a * m_ * wide), bx = float(a * m_ * bend), dx = float(a * X + e), cy = float(-d * m_), dy = float(d * Y + f); const auto lay = [=](const float* __restrict u, float* __restrict w, int k) { for (int i = 0; i < k; i++) { const float v = u[i * 2 + 1]; w[i * 2] = dx + (ax * u[i * 2] + bx * v * v); w[i * 2 + 1] = dy + cy * v; } };
    lay(q, P + o * 2, N); if (H.m) { lay(q + N * 2, hx.p + k_, H.m); k_ += H.m * 2; }
    const double l = a * m_ * wide * H.box[0], r = a * m_ * wide * H.box[2], v2 = mx(H.box[1] * H.box[1], H.box[3] * H.box[3]), s_ = a * m_ * bend * v2, t = -d * m_ * H.box[1], u = -d * m_ * H.box[3], ox = a * X + e, oy = d * Y + f;
    X0 = mn(X0, ox + mn(l, r) + mn(0, s_)); X1 = mx(X1, ox + mx(l, r) + mx(0, s_)); Y0 = mn(Y0, oy + mn(t, u)); Y1 = mx(Y1, oy + mx(t, u));
  } else
  for (int i = 0; i < all; i++) { const double v = q[i * 2 + 1], u = X + (q[i * 2] * wide + bend * v * v) * m_, w = Y - v * m_, xx = a * u + c_ * w + e, yy = b * u + d * w + f; if (i < N) { P[(o + i) * 2] = float(xx); P[(o + i) * 2 + 1] = float(yy); if (xx < X0) X0 = xx; if (xx > X1) X1 = xx; if (yy < Y0) Y0 = yy; if (yy > Y1) Y1 = yy; } else { hx.p[k_++] = float(xx); hx.p[k_++] = float(yy); } }
  hn = k_; n = o + N; x0 = X0; x1 = X1; y0 = Y0; y1 = Y1; sx = P[o * 2]; sy = P[o * 2 + 1]; x = P[n * 2 - 2]; y = P[n * 2 - 1];
}
// the triangles of such an outline, worked out once. l: its points, metres, y upwards
// Several outlines in one list with a NaN between them are one drawing, see flat.js
Ref<Known> Line::known(const double* l, int N) {
  bool many = false; for (int i = 0; i < N && !many; i++) many = l[i * 2] != l[i * 2];
  if (many) {
    std::vector<Ref<Known>> K; for (int i = 0, a = 0; i <= N; i++) if (i == N || l[i * 2] != l[i * 2]) { if (i - a > 2) K.push_back(known(l + a * 2, i - a)); a = i + 1; }
    Ref<Known> R(new Known); Known& Q = *R; Q.n = Q.m = 0; Q.w = K.empty() ? 1 : K[0]->w; Q.no = K.empty(); for (auto& k : K) { Q.n += k->n; Q.m += k->m; if (k->no || k->w != Q.w) Q.no = true; }
    Q.p.resize(size_t(Q.n + Q.m) * 2); int n = 0, m = 0; for (auto& k : K) { std::copy(k->p.begin(), k->p.begin() + k->n * 2, Q.p.begin() + n * 2); std::copy(k->p.begin() + k->n * 2, k->p.begin() + (k->n + k->m) * 2, Q.p.begin() + (Q.n + m) * 2); for (uint32_t v : k->t) Q.t.push_back(uint32_t(int(v) < k->n ? n + int(v) : Q.n + m + int(v) - k->n)); n += k->n; m += k->m; } return R;
  }
  Line L(N + 8); for (int i = 0; i < N; i++) { const double X = l[i * 2] * 1000, Y = -l[i * 2 + 1] * 1000; if (i) L.put(X, Y); else L.move(X, Y); } Ref<Known> R(new Known); Known& K = *R; const int kind = L.cut(false), all = L.n + L.m; K.p.resize(size_t(all) * 2); for (int i = 0; i < all * 2; i += 2) { K.p[size_t(i)] = float(double(L.p[size_t(i)]) / 1000); K.p[size_t(i) + 1] = float(-double(L.p[size_t(i) + 1]) / 1000); }
  double A = 0; const float* p = L.p.p; for (int i = 0; i < L.n; i++) { const int j = (i + 1) % L.n; A += double(p[i * 2]) * p[j * 2 + 1] - double(p[j * 2]) * p[i * 2 + 1]; } K.n = L.n; K.m = L.m; K.t.assign(L.t.p, L.t.p + L.tn); K.w = A > 0 ? 1 : -1; K.no = kind != 0 || N < 3; return R;
}
// the triangles; some may lie over each other. kind 0: done, 2: too much, to be counted out in the stencil. What crosses itself or runs against its neighbour is cut into slices, their corners stand behind the points (m of them)
int Line::cut(bool o_) {
  if (kind >= 0 && odd == o_) return kind; odd = o_; tn = m = 0; const int l = ns; if (l > 2048) return kind = 2; float* B = scratch().box; int m_ = 0, plus = 0, minus = 0, bad = 0; const bool hints = !odd && !h.empty(); int hq = 0;
  for (int i = 0; i < l; i++) {
    const Known* H = hints && i < int(h.size()) ? h[size_t(i)].get() : nullptr; if (H) { const uint32_t a = uint32_t(s.p[i]), N = uint32_t(H->n), x_ = uint32_t(n + m); const int c_ = int(H->t.size()); growT(tn + c_); uint32_t* T = t.p + tn; const uint32_t* q = H->t.data(); for (int k_ = 0; k_ < c_; k_++) { const uint32_t v = q[k_]; T[k_] = v < N ? a + v : x_ + v - N; } tn += c_; if (H->m) { if ((size_t(x_) + size_t(H->m)) * 2 > p.cap || !p.own) p.need((size_t(x_) + size_t(H->m)) * 3, size_t(x_) * 2); memcpy(p.p + x_ * 2, hx.p + hq, size_t(H->m) * 8); hq += H->m * 2; m += H->m; }
      if (H->w > 0) plus++; else minus++; float* e = B + m_ * 8; m_++; e[4] = float(H->w); e[5] = float(a); e[6] = float(a + N); e[7] = float(tn); continue; }
    const float* P = p.p; const int a = s.p[i]; int b = i + 1 < l ? s.p[i + 1] : n; while (b - a > 2 && std::fabs(double(P[b * 2 - 2]) - P[a * 2]) < .004 && std::fabs(double(P[b * 2 - 1]) - P[a * 2 + 1]) < .004) b--; if (b - a < 3) continue;
    const int was = tn, w = odd && l > 1 ? 0 : one(a, b); if (w == 3) continue; if (!w) { tn = was; bad++; } else if (w > 0) plus++; else minus++; float* e = B + m_ * 8; m_++; e[4] = float(w); e[5] = float(a); e[6] = float(b); e[7] = float(tn);
  }
  if (!bad && !(plus && minus)) return kind = 0; if (odd) { std::vector<int> q; for (int i = 0; i < m_; i++) { q.push_back(int(B[i * 8 + 5])); q.push_back(int(B[i * 8 + 6])); } tn = 0; return kind = slice(q, true) ? 0 : 2; }
  if (m_ > 400) return kind = 2; const float* P = p.p; std::vector<int> G(size_t(m_), -1); std::vector<std::vector<int>> sets;
  for (int i = 0; i < m_; i++) { float* e = B + i * 8; double a0 = 1e9, b0 = 1e9, a1 = -1e9, b1 = -1e9; for (int q = int(e[5]); q < int(e[6]); q++) { const double X = P[q * 2], Y = P[q * 2 + 1]; if (X < a0) a0 = X; if (X > a1) a1 = X; if (Y < b0) b0 = Y; if (Y > b1) b1 = Y; } e[0] = float(a0); e[1] = float(b0); e[2] = float(a1); e[3] = float(b1); }
  for (int i = 0; i < m_; i++) { const float* a = B + i * 8; const double a0 = a[0] + .01, b0 = a[1] + .01, a1 = a[2] - .01, b1 = a[3] - .01; const float w = a[4]; if (w == 0 && G[size_t(i)] < 0) { G[size_t(i)] = int(sets.size()); sets.push_back({ i }); }
    for (int j = i + 1; j < m_; j++) { const float* e = B + j * 8; const float v = e[4]; if ((w != 0 && w == v) || e[0] >= a1 || e[2] <= a0 || e[1] >= b1 || e[3] <= b0 || (G[size_t(i)] >= 0 && G[size_t(i)] == G[size_t(j)]) || !meet(int(a[5]), int(a[6]), int(e[5]), int(e[6]))) continue; if (G[size_t(i)] < 0) { G[size_t(i)] = int(sets.size()); sets.push_back({ i }); } const int g = G[size_t(i)], k_ = G[size_t(j)]; if (k_ < 0) { G[size_t(j)] = g; sets[size_t(g)].push_back(j); } else { for (int q : sets[size_t(k_)]) { G[size_t(q)] = g; sets[size_t(g)].push_back(q); } sets[size_t(k_)].clear(); } } }
  if (sets.empty()) return kind = 0; int k_ = 0, from = 0; for (int i = 0; i < m_; i++) { const int to = int(B[i * 8 + 7]); if (G[size_t(i)] < 0) for (int q = from; q < to; q++) t.p[k_++] = t.p[q]; from = to; } tn = k_;
  for (auto& g : sets) if (!g.empty()) { std::vector<int> q; for (int i : g) { q.push_back(int(B[i * 8 + 5])); q.push_back(int(B[i * 8 + 6])); } if (!slice(q, false)) return kind = 2; } return kind = 0;
}
// do two outlines really lie over each other?
bool Line::meet(int a, int b, int c_, int d) const {
  if (double(b - a) * (d - c_) > 6000) return true; const float* P = p.p; auto inside = [P](double X, double Y, int a, int b) { bool r = false; for (int i = a, j = b - 1; i < b; j = i++) { const double yi = P[i * 2 + 1], yj = P[j * 2 + 1]; if ((yi > Y) != (yj > Y) && X < (double(P[j * 2]) - P[i * 2]) * (Y - yi) / (yj - yi) + P[i * 2]) r = !r; } return r; }; if (inside(P[a * 2], P[a * 2 + 1], c_, d) || inside(P[c_ * 2], P[c_ * 2 + 1], a, b)) return true;
  for (int i = a, j = b - 1; i < b; j = i++) { const double ax = P[j * 2], ay = P[j * 2 + 1], ux = P[i * 2] - ax, uy = P[i * 2 + 1] - ay; for (int k_ = c_, l = d - 1; k_ < d; l = k_++) { const double bx = P[l * 2], by = P[l * 2 + 1], cx = P[k_ * 2], cy = P[k_ * 2 + 1], s_ = ux * (by - ay) - uy * (bx - ax), t_ = ux * (cy - ay) - uy * (cx - ax); if ((s_ > 0) == (t_ > 0)) continue; const double vx = cx - bx, vy = cy - by, q = vx * (ay - by) - vy * (ax - bx), r = vx * (ay + uy - by) - vy * (ax + ux - bx); if ((q > 0) != (r > 0)) return true; } } return false;
}
// any outline at all, cut into slices from corner to corner downwards; between two corners the sides only run straight. l: from, to, from, to ... of the rows that belong together
bool Line::slice(const std::vector<int>& l, bool o_) {
  Scratch& Z = scratch(); double *SE = Z.se, *XA = Z.xa, *XB = Z.xb, *Y = Z.ys; int *SO = Z.so, *SA = Z.sa; const float* P = p.p; int N = 0, ny = 0; for (size_t k_ = 0; k_ < l.size(); k_ += 2) { const int a = l[k_], b = l[k_ + 1]; if (ny + b - a > 700) return false; for (int i = a, j = b - 1; i < b; j = i++) { const double x0_ = P[j * 2], y0_ = P[j * 2 + 1], x1_ = P[i * 2], y1_ = P[i * 2 + 1]; Y[ny++] = y1_; if (y0_ == y1_) continue; double* q = SE + N++ * 5; if (y0_ < y1_) { q[0] = x0_; q[1] = y0_; q[2] = x1_; q[3] = y1_; q[4] = 1; } else { q[0] = x1_; q[1] = y1_; q[2] = x0_; q[3] = y0_; q[4] = -1; } } }
  auto less = [](double a, double b) { return a < b || (b != b && a == a); }; std::sort(Y, Y + ny, less); for (int i = 0; i < N; i++) SO[i] = i; std::stable_sort(SO, SO + N, [&](int a, int b) { return less(SE[a * 5 + 1], SE[b * 5 + 1]); }); int next = 0, n_ = 0; double ya = Y[0];
  for (int i = 1; i < ny; i++) {
    const double yb = Y[i]; if (yb - ya < 1e-5) continue; while (next < N && SE[SO[next] * 5 + 1] <= ya + 1e-5) SA[n_++] = SO[next++]; { int k_ = 0; for (int j = 0; j < n_; j++) if (SE[SA[j] * 5 + 3] > ya + 1e-5) SA[k_++] = SA[j]; n_ = k_; } double top = ya; ya = yb; if (n_ < 2) continue;
    for (int j = 0; j < n_; j++) XA[j] = xAt(SE + SA[j] * 5, top);
    for (int turn = 0; turn < 60; turn++) {
      for (int j = 0; j < n_; j++) XB[j] = xAt(SE + SA[j] * 5, yb); for (int j = 1; j < n_; j++) { const double a = XA[j], b = XB[j]; const int e = SA[j]; int q = j - 1; while (q >= 0 && (XA[q] > a + 1e-4 || (XA[q] > a - 1e-4 && XB[q] > b))) { XA[q + 1] = XA[q]; XB[q + 1] = XB[q]; SA[q + 1] = SA[q]; q--; } XA[q + 1] = a; XB[q + 1] = b; SA[q + 1] = e; }
      double low = yb; for (int j = 1; j < n_; j++) { const double d = XB[j - 1] - XB[j]; if (d > 1e-3) { const double g = mx(0, XA[j] - XA[j - 1]), yy = top + (yb - top) * g / (g + d); if (yy < low) low = mx(yy, top + 1e-3); } } if (low > yb - 1e-3) low = yb; if (low < yb) for (int j = 0; j < n_; j++) XB[j] = xAt(SE + SA[j] * 5, low);
      int w = 0, s_ = 0; for (int j = 0; j < n_; j++) { const int was = w; w = o_ ? w ^ 1 : w + int(SE[SA[j] * 5 + 4]); if (!was) s_ = j; else if (!w && (XA[j] - XA[s_] > 1e-4 || XB[j] - XB[s_] > 1e-4)) { const int o = n + m; if (size_t(o + 4) * 2 > p.cap || !p.own) p.need(size_t(o + 4) * 3, size_t(o) * 2); float* Q = p.p + o * 2; Q[0] = float(XA[s_]); Q[1] = float(top); Q[2] = float(XA[j]); Q[3] = float(top); Q[4] = float(XB[j]); Q[5] = float(low); Q[6] = float(XB[s_]); Q[7] = float(low); m += 4; const uint32_t O = uint32_t(o); tri(O, O + 1, O + 2); tri(O, O + 2, O + 3); } }
      if (low >= yb) break; top = low; for (int j = 0; j < n_; j++) XA[j] = XB[j];
    }
  }
  return true;
}
// one row a..b. 0: does not go; 1, -1: which way it turns; 3: nothing
int Line::one(int a, int b) {
  const float* P = p.p; const int N = b - a; double A = 0; int left = 0, right = 0, turnX = 0, turnY = 0, dx = 0, dy = 0; double px = P[b * 2 - 2], py = P[b * 2 - 1], ux = px - P[b * 2 - 4], uy = py - P[b * 2 - 3]; const double ox = P[a * 2], oy = P[a * 2 + 1];
  for (int i = a; i < b; i++) { const double X = P[i * 2], Y = P[i * 2 + 1], vx = X - px, vy = Y - py, k_ = ux * vy - uy * vx; A += (px - ox) * (Y - oy) - (X - ox) * (py - oy); if (k_ > 1e-4) right++; else if (k_ < -1e-4) left++; if (vx > 1e-6) { if (dx < 0) turnX++; dx = 1; } else if (vx < -1e-6) { if (dx > 0) turnX++; dx = -1; } if (vy > 1e-6) { if (dy < 0) turnY++; dy = 1; } else if (vy < -1e-6) { if (dy > 0) turnY++; dy = -1; } ux = vx; uy = vy; px = X; py = Y; }
  if (std::fabs(A) < 1e-3 && !(left && right)) return 3; const int w = A > 0 ? 1 : -1;
  if (!(left && right)) { if (turnX <= 2 && turnY <= 2) { growT(tn + (N - 2) * 3); uint32_t* T = t.p + tn; for (int i = a + 1; i < b - 1; i++) { *T++ = uint32_t(a); *T++ = uint32_t(i); *T++ = uint32_t(i + 1); } tn += (N - 2) * 3; return w; } return 0; }
  if (turnX <= 2 && mono(a, b, w, 0)) return w; if (turnY <= 2 && mono(a, b, w, 1)) return w; if (N > 160) return 0; return ears(a, b, w) ? w : 0;
}
// an outline that goes there and back along one axis, such as a row of hills: one sweep
bool Line::mono(int a, int b, int w, int ax) {
  const float* P = p.p; const int N = b - a, was = tn; int lo = a, hi = a; for (int i = a + 1; i < b; i++) { if (P[i * 2 + ax] < P[lo * 2 + ax]) lo = i; if (P[i * 2 + ax] >= P[hi * 2 + ax]) hi = i; }
  auto& ST = scratch().st; if (int(ST.size()) < N + 8) ST.resize(size_t(N) * 2 + 16); int* S = ST.data(); int M = 0; const int W = ax ? -w : w; auto up = [&](int i) { return i + 1 == b ? a : i + 1; }; auto dn = [&](int i) { return i == a ? b - 1 : i - 1; }; S[M++] = lo; int un = up(lo), dnn = dn(lo), lst = 0;
  for (int k_ = 1; k_ < N; k_++) {
    int v, sd; if (un == dnn) { v = un; sd = 0; } else if ((P[un * 2 + ax] <= P[dnn * 2 + ax] && un != hi) || dnn == hi) { v = un; sd = 1; un = up(un); } else { v = dnn; sd = -1; dnn = dn(dnn); }
    if (sd == 0 || (lst && sd != lst)) { for (int i = 0; i + 1 < M; i++) if (!good(S[i], S[i + 1], v, lst ? lst : 1, W, ax)) { tn = was; return false; } const int e = S[M - 1]; M = 0; S[M++] = e; S[M++] = v; }
    else { while (M > 1) { const int e = S[M - 1], f = S[M - 2]; const double q = (double(P[e * 2]) - P[f * 2]) * (double(P[v * 2 + 1]) - P[f * 2 + 1]) - (double(P[e * 2 + 1]) - P[f * 2 + 1]) * (double(P[v * 2]) - P[f * 2]), r = q * w * sd; if (r < -1e-5) break; if (r > 1e-5) tri(uint32_t(f), uint32_t(e), uint32_t(v)); M--; } S[M++] = v; }
    if (sd) lst = sd;
  }
  return true;
}
bool Line::good(int f, int e, int v, int sd, int W, int ax) { const float* P = p.p; const double k_ = ((double(P[e * 2]) - P[f * 2]) * (double(P[v * 2 + 1]) - P[f * 2 + 1]) - (double(P[e * 2 + 1]) - P[f * 2 + 1]) * (double(P[v * 2]) - P[f * 2])) * (ax ? -W : W) * sd; if (k_ < -.02) return false; if (k_ > 1e-5) tri(uint32_t(f), uint32_t(e), uint32_t(v)); return true; }
// any other outline: cut off one corner after the other
bool Line::ears(int a, int b, int w) {
  const float* P = p.p; const int was = tn, N0 = b - a; auto& ST = scratch().st; if (int(ST.size()) < N0 * 2 + 8) ST.resize(size_t(N0) * 4); int* N = ST.data(); int M = N0; for (int i = 0; i < N0; i++) N[i] = a + i; int i = 0, fail = 0; auto out = [&](int at) { memmove(N + at, N + at + 1, size_t(M - at - 1) * sizeof(int)); M--; };
  while (M > 3) {
    const int A = N[(i + M - 1) % M], B = N[i % M], C = N[(i + 1) % M]; const double ax = P[A * 2], ay = P[A * 2 + 1], bx = P[B * 2], by = P[B * 2 + 1], cx = P[C * 2], cy = P[C * 2 + 1], k_ = ((bx - ax) * (cy - ay) - (by - ay) * (cx - ax)) * w; bool ok = k_ > 1e-5;
    if (ok) { const double X0 = mn(mn(ax, bx), cx), X1 = mx(mx(ax, bx), cx), Y0 = mn(mn(ay, by), cy), Y1 = mx(mx(ay, by), cy); for (int j = i + 2; j < i + M - 1; j++) { const int q = N[j % M]; const double X = P[q * 2], Y = P[q * 2 + 1]; if (X < X0 || X > X1 || Y < Y0 || Y > Y1) continue; if (((bx - ax) * (Y - ay) - (by - ay) * (X - ax)) * w >= 0 && ((cx - bx) * (Y - by) - (cy - by) * (X - bx)) * w >= 0 && ((ax - cx) * (Y - cy) - (ay - cy) * (X - cx)) * w >= 0 && !(X == ax && Y == ay) && !(X == bx && Y == by) && !(X == cx && Y == cy)) { ok = false; break; } } }
    else if (k_ > -1e-5) { const int at = i % M; out(at); i = at ? at - 1 : 0; fail = 0; continue; }
    if (ok) { tri(uint32_t(A), uint32_t(B), uint32_t(C)); const int at = i % M; out(at); i = at ? at - 1 : 0; fail = 0; } else { i = (i + 1) % M; if (++fail > M) { tn = was; return false; } }
  }
  const int A = N[0], B = N[1], C = N[2]; const double k_ = ((double(P[B * 2]) - P[A * 2]) * (double(P[C * 2 + 1]) - P[A * 2 + 1]) - (double(P[B * 2 + 1]) - P[A * 2 + 1]) * (double(P[C * 2]) - P[A * 2])) * w; if (k_ < -.02) { tn = was; return false; } if (k_ > 1e-5) tri(uint32_t(A), uint32_t(B), uint32_t(C)); return true;
}

// ---- Path2D ----
void Path::roundRect(double x, double y, double w, double h, std::span<const double> r) { double q[4] = {}; const size_t n = std::min<size_t>(r.size(), 4); for (size_t i = 0; i < n; i++) q[i] = r[i]; add({ 9, x, y, w, h, double(n ? n : 1), q[0], q[1], q[2], q[3] }); }
// the letters of an outline (SVG) as orders
static void svg(const std::string& d, std::vector<double>& o) {
  std::vector<std::string> W; for (size_t i = 0; i < d.size();) { const char q = d[i]; if (isalpha(static_cast<unsigned char>(q))) { W.emplace_back(1, q); i++; continue; } size_t j = i; auto dig = [&](size_t k) { return k < d.size() && d[k] >= '0' && d[k] <= '9'; }; if (d[j] == '+' || d[j] == '-') j++; size_t s0 = j; if (dig(j)) { while (dig(j)) j++; if (j < d.size() && d[j] == '.') { j++; while (dig(j)) j++; } } else if (j < d.size() && d[j] == '.' && dig(j + 1)) { j++; while (dig(j)) j++; } if (j == s0) { i++; continue; } if (j < d.size() && (d[j] == 'e' || d[j] == 'E')) { size_t k = j + 1; if (k < d.size() && (d[k] == '+' || d[k] == '-')) k++; if (dig(k)) { while (dig(k)) k++; j = k; } } W.push_back(d.substr(i, j - i)); i = j; }
  size_t i = 0; char k = 0, was = 0; double x = 0, y = 0, sx = 0, sy = 0, cx = 0, cy = 0; std::string flag; bool has = false; auto num = [](const std::string& s) { return strtod(s.c_str() + (s[0] == '+'), nullptr); };
  auto n = [&]() -> double { if (has) { has = false; return num(flag); } return i < W.size() ? num(W[i++]) : std::nan(""); }; auto bit = [&]() -> int { const std::string s = has ? flag : i < W.size() ? W[i++] : "0"; has = false; if (s.size() > 1) { flag = s.substr(1); has = true; } return s[0] - '0'; };      // the two flags of an arc may stand without a gap: "0 01.5"
  while (i < W.size() || has) {
    if (!has && isalpha(static_cast<unsigned char>(W[i][0]))) { k = W[i++][0]; if (k == 'z' || k == 'Z') { o.push_back(4); x = sx; y = sy; was = 'Z'; continue; } }
    const char K = char(toupper(static_cast<unsigned char>(k))); const bool r = k != K; if (!K || !strchr("MLHVCSQTA", K)) { i++; continue; } const double bx = r ? x : 0, by = r ? y : 0;
    if (K == 'M') { x = n() + bx; y = n() + by; o.insert(o.end(), { 0, x, y }); sx = x; sy = y; k = r ? 'l' : 'L'; } else if (K == 'L') { x = n() + bx; y = n() + by; o.insert(o.end(), { 1, x, y }); } else if (K == 'H') { x = n() + bx; o.insert(o.end(), { 1, x, y }); } else if (K == 'V') { y = n() + by; o.insert(o.end(), { 1, x, y }); }
    else if (K == 'C' || K == 'S') { double a, b; if (K == 'C') { a = n() + bx; b = n() + by; } else { a = was == 'C' ? 2 * x - cx : x; b = was == 'C' ? 2 * y - cy : y; } cx = n() + bx; cy = n() + by; x = n() + bx; y = n() + by; o.insert(o.end(), { 3, a, b, cx, cy, x, y }); was = 'C'; continue; }
    else if (K == 'Q' || K == 'T') { if (K == 'Q') { cx = n() + bx; cy = n() + by; } else { cx = was == 'Q' ? 2 * x - cx : x; cy = was == 'Q' ? 2 * y - cy : y; } x = n() + bx; y = n() + by; o.insert(o.end(), { 2, cx, cy, x, y }); was = 'Q'; continue; }
    else { double rx = std::fabs(n()), ry = std::fabs(n()); const double t = n() * PI / 180; const int L = bit(), S = bit(); const double X = n() + bx, Y = n() + by, c = std::cos(t), s = std::sin(t), u = (x - X) / 2, v = (y - Y) / 2, p = c * u + s * v, q = c * v - s * u; if (X == x && Y == y) continue; if (!(rx > 0) || !(ry > 0)) { o.insert(o.end(), { 1, X, Y }); x = X; y = Y; was = 'A'; continue; }
      const double l = p * p / rx / rx + q * q / ry / ry; if (l > 1) { rx *= std::sqrt(l); ry *= std::sqrt(l); } const double e = (L == S ? -1 : 1) * std::sqrt(mx(0, (rx * rx * ry * ry - rx * rx * q * q - ry * ry * p * p) / (rx * rx * q * q + ry * ry * p * p))), g = e * rx * q / ry, h = -e * ry * p / rx, a0 = std::atan2((q - h) / ry, (p - g) / rx); double da = std::atan2((-q - h) / ry, (-p - g) / rx) - a0; if (S && da < 0) da += TAU; if (!S && da > 0) da -= TAU;
      o.insert(o.end(), { 7, c * g - s * h + (x + X) / 2, s * g + c * h + (y + Y) / 2, rx, ry, t, a0, a0 + da, S ? 0. : 1. }); x = X; y = Y; }
    was = K;
  }
}
const std::vector<double>& Path::ops() const { if (text) { text = false; std::vector<double> q; svg(d, q); q.insert(q.end(), o.begin(), o.end()); o = std::move(q); } return o; }
} // namespace gfx
