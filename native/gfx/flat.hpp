// The painter of the pictures from the side: web/js/flat.js in C++, with the same names and the same order of arguments, so with those of the canvas of a browser.
//   auto F = Flat::make(dev, text);
//   Pen& c = F->begin(W, H);           a new picture (after dev.begin)
//   F->end(where);                     paints it (before dev.end)
//   Ref<Sheet> s = F->sheet(W, H);     a picture of its own on the chip, for drawImage, painted through s->getContext()
// A shape becomes triangles at once, all go into one list, and the chip paints the list in one pass, four samples a point. Every shape lies a hair nearer than the one before it: so a point is painted once by each shape,
// however many of its triangles lie there, and thousands of shapes go in one go.
#pragma once
#include "gfx.hpp"
#include "text.hpp"
#include "world3d.hpp"
#include <functional>
#include <span>
#include <unordered_map>
namespace gfx {

template <class T> class Ref {      // counted, for one thread
public:
  Ref() = default; Ref(std::nullptr_t) {} explicit Ref(T* q) : p(q) { if (p) p->refs++; } Ref(const Ref& o) : p(o.p) { if (p) p->refs++; } Ref(Ref&& o) noexcept : p(o.p) { o.p = nullptr; } ~Ref() { drop(); }
  Ref& operator=(const Ref& o) { T* q = o.p; if (q) q->refs++; drop(); p = q; return *this; } Ref& operator=(Ref&& o) noexcept { if (this != &o) { drop(); p = o.p; o.p = nullptr; } return *this; }
  T* operator->() const { return p; } T& operator*() const { return *p; } explicit operator bool() const { return p; } T* get() const { return p; } bool operator==(const Ref& o) const { return p == o.p; }
private: T* p = nullptr; void drop() { if (p && !--p->refs) delete p; p = nullptr; }
};

// ---- colours ----
struct Hue { uint32_t u = 0xff000000u; double a = 1; int r() const { return u & 255; } int g() const { return u >> 8 & 255; } int b() const { return u >> 16 & 255; } std::string s() const; };      // u: red lowest; s: as the browser writes it
Hue hue(std::string_view css);      // #rgb(a), #rrggbb(aa), rgb(), rgba(), hsl(), names. What nobody understands is black
struct Shade {      // a gradient. k: 1 along a line, 2 round a point, 3 round the clock, 4 from one circle to another
  int refs = 0, k = 1; double a[6] = {}; std::vector<double> at; std::vector<Hue> h; int row = -1; uint64_t key = 0; int64_t on = 0; bool full = true; void addColorStop(double u, const Hue& c) { at.push_back(u); h.push_back(c); key = 0; if (c.a < 1) full = false; } void addColorStop(double u, std::string_view s) { addColorStop(u, hue(s)); }
};
struct Matrix { double a = 1, b = 0, c = 0, d = 1, e = 0, f = 0; };
class Sheet; class Flat; class Pen;
struct Image {      // a picture in memory. After writing into it: v_++. at: where its rows are, if they belong to somebody else (px is empty then)
  int width = 0, height = 0; std::vector<uint8_t> px; const uint8_t* at = nullptr; const uint8_t* data() const { return at ? at : px.data(); } uint32_t v_ = 0; uint64_t id = next(); Image() = default; Image(int w, int h) : width(w), height(h), px(size_t(w) * size_t(h) * 4) {} Image(const Image& o) : width(o.width), height(o.height), px(o.px) {} Image& operator=(const Image& o) { width = o.width; height = o.height; px = o.px; v_++; return *this; }      // light multiplied with cover, rows from the top
  static uint64_t next();
};
struct ImageData { int width = 0, height = 0; std::vector<uint8_t> data; ImageData() = default; ImageData(int w, int h) : width(w), height(h), data(size_t(w) * size_t(h) * 4) {} };      // as in the browser: light not multiplied
struct Tiles { int refs = 0; const Image* el = nullptr; Ref<Sheet> sheet; Matrix m; bool has = false; void setTransform(const Matrix& q) { m = q; has = true; } ~Tiles(); };
struct Paint {      // fillStyle, strokeStyle
  Hue h; Ref<Shade> g; Ref<Tiles> t; Paint() = default; Paint& operator=(const Hue& q) { h = q; g = nullptr; t = nullptr; return *this; } Paint& operator=(std::string_view s) { return *this = hue(s); } Paint& operator=(const char* s) { return *this = hue(s); } Paint& operator=(const Ref<Shade>& q) { if (q) { g = q; t = nullptr; } return *this; } Paint& operator=(const Ref<Tiles>& q) { if (q) { t = q; g = nullptr; } return *this; }
  bool plain() const { return !g && !t; } int k() const { return g ? g->k : 0; }
};
enum class Lay : uint8_t { SourceOver, Lighter, Multiply, Screen, DestinationOut, DestinationIn, SourceAtop, SourceIn, DestinationOver, Copy, Gain };
struct LayWord { Lay v = Lay::SourceOver; Flat* F = nullptr; LayWord& operator=(std::string_view s); LayWord& operator=(const char* s) { return *this = std::string_view(s); } LayWord& operator=(Lay q) { v = q; return *this; } std::string_view s() const; bool operator==(std::string_view q) const { return s() == q; } };
enum class Cap : uint8_t { Butt, Round, Square }; enum class Align : uint8_t { Start, Left, Center, Right, End }; enum class Base : uint8_t { Alphabetic, Middle, Top, Bottom, Ideographic, Hanging };
template <class E, E Z> struct Word { E v = Z; Word& operator=(E q) { v = q; return *this; } Word& operator=(std::string_view s); Word& operator=(const char* s) { return *this = std::string_view(s); } bool operator==(E q) const { return v == q; } std::string_view s() const; };
struct ShadowHue { Hue h{ 0, 0 }; bool none = true; ShadowHue& operator=(std::string_view s) { none = s == "transparent"; h = hue(s); return *this; } ShadowHue& operator=(const char* s) { return *this = std::string_view(s); } };
struct FontN { int refs = 0; std::string css; double px = 10; const Face* face = nullptr; std::unordered_map<std::string, Measure> w; };
struct FontWord { Ref<FontN> f; FontWord& operator=(std::string_view s); FontWord& operator=(const char* s) { return *this = std::string_view(s); } std::string_view s() const { return f->css; } };
struct Dash { int refs = 0; std::vector<double> l; };

// ---- outlines ----
struct Known { int refs = 0; std::vector<float> p; int n = 0, m = 0; std::vector<uint32_t> t; int w = 1; bool no = false; double size = 0, box[4] = { 1e9, 1e9, -1e9, -1e9 }; };      // the triangles of an outline that comes again and again
struct Outline { std::vector<double> l; mutable Ref<Known> known; Outline() = default; explicit Outline(std::vector<double> xy) : l(std::move(xy)) {} size_t size() const { return l.size() / 2; } };      // x, y, x, y ... in metres, y upwards
struct Line {
  Room<float> p; int n = 0, m = 0; bool odd = false; Room<int> s; Room<uint8_t> c; int ns = 0; bool dot = false; Room<uint32_t> t; int tn = 0, kind = -1; double sx = 0, sy = 0, x = 0, y = 0; bool pend = false; double x0 = 1e9, y0 = 1e9, x1 = -1e9, y1 = -1e9; std::vector<Ref<Known>> h; Room<float> hx; int hn = 0; double k = 1;
  explicit Line(int cap = 256) : p(size_t(cap) * 2) {} void wipe(); void grow(int q) { p.need(size_t(q) * 2 > p.cap ? size_t(q) * 3 : 0, size_t(n + m) * 2); } void growT(int q) { if (size_t(q) > t.cap) t.need(size_t(q) * 2 < 384 ? 384 : size_t(q) * 2, size_t(tn)); }
  void row0() { p.need(8, 0); ns = 0; row(0); } void put(double x, double y); void move(double x, double y); void line(double x, double y); void quad(double a, double b, double x, double y); void cubic(double a, double b, double c, double d, double x, double y); void close();
  void stamp(const Ref<Known>& H, double X, double Y, double m, double wide, double bend, double a, double b, double c, double d, double e, double f); static Ref<Known> known(const double* xy, int n);
  void tri(uint32_t a, uint32_t b, uint32_t c) { if (size_t(tn) + 3 > t.cap) t.need(t.cap * 2 < 384 ? 384 : t.cap * 2, size_t(tn)); t.p[tn] = a; t.p[tn + 1] = b; t.p[tn + 2] = c; tn += 3; }
  int cut(bool odd = false);
private: void row(int from); bool meet(int a, int b, int c, int d) const; bool slice(const std::vector<int>& l, bool odd); int one(int a, int b); bool mono(int a, int b, int w, int ax); bool good(int f, int e, int v, int sd, int W, int ax); bool ears(int a, int b, int w);
};
class Path {      // Path2D. Held by Ref, for its triangles are kept with it
public:
  int refs = 0; Path() = default; explicit Path(std::string_view svg) : d(svg), text(true) {} explicit Path(const Path& q) : o(q.ops()), nest(q.nest) {}
  void moveTo(double x, double y) { add({ 0, x, y }); } void lineTo(double x, double y) { add({ 1, x, y }); } void quadraticCurveTo(double a, double b, double x, double y) { add({ 2, a, b, x, y }); } void bezierCurveTo(double a, double b, double c, double e, double x, double y) { add({ 3, a, b, c, e, x, y }); } void closePath() { add({ 4 }); } void rect(double x, double y, double w, double h) { add({ 5, x, y, w, h }); }
  void arc(double x, double y, double r, double a, double b, bool q = false) { add({ 6, x, y, r, a, b, double(q) }); } void ellipse(double x, double y, double r, double s, double t, double a, double b, bool q = false) { add({ 7, x, y, r, s, t, a, b, double(q) }); } void arcTo(double a, double b, double c, double e, double r) { add({ 8, a, b, c, e, r }); }
  void roundRect(double x, double y, double w, double h, double r = 0) { add({ 9, x, y, w, h, 1, r, 0, 0, 0 }); } void roundRect(double x, double y, double w, double h, std::span<const double> r); void addPath(const Ref<Path>& p) { nest.push_back({ p, {}, false }); add({ 10, double(nest.size() - 1) }); } void addPath(const Ref<Path>& p, const Matrix& m) { nest.push_back({ p, m, true }); add({ 10, double(nest.size() - 1) }); }
private:
  friend class Pen; struct Nest { Ref<Path> p; Matrix m; bool has; }; mutable std::vector<double> o; std::vector<Nest> nest; std::string d; mutable bool text = false; std::vector<std::pair<int, std::unique_ptr<Line>>> g; const std::vector<double>& ops() const; void add(std::initializer_list<double> l) { ops(); o.insert(o.end(), l); g.clear(); }
};

// ---- what goes to the chip ----
struct Pic { Texture* t = nullptr; int W = 0, H = 0; int64_t used = 0; bool mip = false, wrap = false, flip = false, up = false; uint32_t v = 0; double ox = 0, oy = 0; };      // a picture that lies there. flip, up: its first row is the lowest
struct Go { int kind; Lay lay; int i, n; double x0, y0, x1, y1; bool at; int nt; Pic* tex[8]; Pic* air; };
struct Clip { int refs = 0; Ref<Clip> up; int deep = 0; Line L{ 4 }; int kind = 0; double x0 = 0, y0 = 0, x1 = 0, y1 = 0; };
struct Work { double W = 0, H = 0; std::vector<Go> l; Ref<Clip> clip; int tail = -1; bool fresh = true; };      // what is to be painted on one picture

struct State2 {      // what save() keeps
  double a = 1, b = 0, c = 0, d = 1, e = 0, f = 0; double globalAlpha = 1, lineWidth = 1, miterLimit = 10, lineDashOffset = 0, shadowBlur = 0, shadowOffsetX = 0, shadowOffsetY = 0; Word<Cap, Cap::Butt> lineCap; Word<Join, Join::Miter> lineJoin; Ref<Dash> dash; Paint fillStyle, strokeStyle; LayWord globalCompositeOperation; FontWord font; Word<Align, Align::Start> textAlign; Word<Base, Base::Alphabetic> textBaseline; ShadowHue shadowColor;
  bool imageSmoothingEnabled = true; double kx = 1, ky = 1, cx0 = 0, cy0 = 0, cx1 = 0, cy1 = 0; Ref<Clip> cl;
};
enum class Rule : uint8_t { NonZero, EvenOdd };
class Pen : public State2 {
public:
  Flat* F; Sheet* canvas; bool gl = true; int id; Line path, tmp{ 32 }; Work work; std::vector<Pen*> needs;      // the sheets it lays in that are not painted yet: they come first (Flat::flush)
  std::function<void(Pen&, bool, double, double, double, double)> light; double ux0 = 1e9, uy0 = 1e9, ux1 = -1e9, uy1 = -1e9; int64_t last = -1; double det = 1, ia = 1, ib = 0, ic = 0, id_ = 1, ie = 0, if_ = 0;
  Pen(Flat* F, Sheet* el); void start(double W, double H); void save(); void restore();
  void translate(double x, double y) { e += a * x + c * y; f += b * x + d * y; inv = false; } void scale(double x, double y) { a *= x; b *= x; c *= y; d *= y; kx *= x; ky *= y; inv = false; } void rotate(double q); void transform(double a, double b, double c, double d, double e, double f);
  void setTransform(double a_, double b_, double c_, double d_, double e_, double f_) { a = a_; b = b_; c = c_; d = d_; e = e_; f = f_; inv = false; } void setTransform(const Matrix& m) { setTransform(m.a, m.b, m.c, m.d, m.e, m.f); } void setTransform() { setTransform(1, 0, 0, 1, 0, 0); } void resetTransform() { setTransform(); } Matrix getTransform() const { return { a, b, c, d, e, f }; }
  void back(); void see(double x, double y) { if (x < ux0) ux0 = x; if (x > ux1) ux1 = x; if (y < uy0) uy0 = y; if (y > uy1) uy1 = y; }
  void beginPath() { path.wipe(); ux0 = uy0 = 1e9; ux1 = uy1 = -1e9; } void closePath() { path.close(); } void moveTo(double x, double y) { see(x, y); path.move(a * x + c * y + e, b * x + d * y + f); } void lineTo(double x, double y) { see(x, y); path.line(a * x + c * y + e, b * x + d * y + f); }
  void quadraticCurveTo(double p, double q, double x, double y); void bezierCurveTo(double p, double q, double r, double s, double x, double y); void rect(double x, double y, double w, double h) { see(x, y); see(x + w, y + h); rect_(path, x, y, w, h); } void arc(double x, double y, double r, double a, double b, bool q = false); void ellipse(double x, double y, double r, double s, double t, double a, double b, bool q = false); void arcTo(double p, double q, double x, double y, double r); void roundRect(double x, double y, double w, double h, double r = 0) { roundRect(x, y, w, h, std::span<const double>(&r, 1)); } void roundRect(double x, double y, double w, double h, std::span<const double> r); void roundRect(double x, double y, double w, double h, std::initializer_list<double> r) { roundRect(x, y, w, h, std::span<const double>(r.begin(), r.size())); }
  void stamp(const Outline& l, double X, double Y, double m, double wide = 1, double bend = 0); Ref<Known> keep(double X, double Y); bool again(const Ref<Known>& H, double X, double Y);
  void setLineDash(std::span<const double> l); void setLineDash(std::initializer_list<double> l) { setLineDash(std::span<const double>(l.begin(), l.size())); } std::vector<double> getLineDash() const { return dash ? dash->l : std::vector<double>(); }
  Ref<Shade> createLinearGradient(double x0, double y0, double x1, double y1); Ref<Shade> createRadialGradient(double x0, double y0, double r0, double x1, double y1, double r1); Ref<Shade> createConicGradient(double a, double x, double y); Ref<Tiles> createPattern(const Image& el); Ref<Tiles> createPattern(const Ref<Sheet>& el);
  void fill(Rule r = Rule::NonZero); void fill(const Ref<Path>& q, Rule r = Rule::NonZero); void fillPlain(); void fillRect(double x, double y, double w, double h); void rectPlain(double x, double y, double w, double h); void strokeRect(double x, double y, double w, double h); void stroke(); void stroke(const Ref<Path>& q); void clearRect(double x, double y, double w, double h); void clip(Rule r = Rule::NonZero); void clip(const Ref<Path>& q, Rule r = Rule::NonZero);
  // the source: Image, Ref<Sheet>/Sheet, Canvas3 (the view straight ahead)
  template <class T> void drawImage(T& el, double x, double y); template <class T> void drawImage(T& el, double x, double y, double w, double h); template <class T> void drawImage(T& el, double sx, double sy, double sw, double sh, double x, double y, double w, double h);
  Measure measureText(std::string_view s); void fillText(std::string_view s, double x, double y, double most = __builtin_nan("")); void strokeText(std::string_view s, double x, double y, double most = __builtin_nan(""));
  // the chip has to finish first: never in the middle of a picture. For sheets
  ImageData getImageData(int x, int y, int w, int h); void putImageData(const ImageData& d, int x, int y); ImageData createImageData(int w, int h) { return { w, h }; }
private:
  friend class Flat; friend class Sheet; bool inv = false; std::vector<State2> stack; int deep = 0; Line tmp2{ 8 };
  void rect_(Line& P, double x, double y, double w, double h); void round_(Line& P, double x, double y, double rx, double ry, double rot, double a0, double a1, bool back); Line& laid(Path& q, bool odd = false); void trace(const Path& q, double a, double b, double c, double d, double e, double f); void clip_(Line& P, bool odd);
};

class Sheet {      // a picture that lives on the chip; also what document.createElement('canvas') was
public:
  int refs = 0; Flat* F; int width, height; Pic* tex = nullptr; Pic* tile = nullptr; Sheet(Flat* F, int W, int H) : F(F), width(W), height(H) {} ~Sheet() { free(); } void setWidth(int v) { if (v != width) { free(); width = v; } } void setHeight(int v) { if (v != height) { free(); height = v; } } void free(); Pen& getContext(); bool known() const { return pen != nullptr; }
  Picture picture();      // for GL::fill: paints what is still to be painted
private: friend class Flat; friend class Pen; std::unique_ptr<Pen> pen;
};

class Flat {
public:
  static std::unique_ptr<Flat> make(Device& dev, TextEngine* text); Flat(Device& dev, TextEngine* text, Program* p); ~Flat(); Flat(const Flat&) = delete;
  Pen& begin(int W, int H, bool lowestFirst = false); bool end(Texture* where = nullptr);      // lowestFirst: the first row of the target is the lower edge (a window of OpenGL). where: null: out()
  bool low = false;
  Texture* out() const { return out_; } Ref<Sheet> sheet(int W, int H) { return Ref<Sheet>(new Sheet(this, W, H)); } void flush();      // paints the sheets now
  void after();      // once after every picture on the screen, also when there was no begin() and end(): old pictures are given back
  void miss(std::string_view k) { missed[std::string(k)]++; } bool lost() { return dev.lost(); } void rest();      // rest: nobody looks for a while, the large targets are given back

  Device& dev; TextEngine* type; std::unordered_map<std::string, int> missed; std::unique_ptr<Pen> pen; struct { int v = 0, i = 0, goes = 0; int64_t up = 0; } stat; int width = 0, height = 0; int64_t pic = 0; bool plain = false;      // plain: everything in the order it comes (to compare)

  // ---- for the painters that know the chip (heat.js) ----
  Pic* texOf(const Image& el, bool tiled = false); Pic* texOf(Sheet& el, bool tiled = false); Pic* texOf(Canvas3& el, bool small = false); Pic* patch(const Image& el, const Image& small, int X, int Y); Pic* grab(Pen& c, double X, double Y, double W, double H);
  template <class M> void bend(Pen& c, Pic* t, double X, double Y, double x0, double y0, double w, const double* rows, int count, double b, M mask) { double m[256]; int n = count / 3; if (n > 256) n = 256; for (int j = 0; j < n; j++) m[j] = mask(rows[j * 3] / rows[n * 3 - 3]); bend_(c, t, X, Y, x0, y0, w, rows, n, b, m); }

  // ---- inside, open for the tests ----
  struct Corner { float x, y, u, v; uint32_t col, k; float z; }; Corner* V = nullptr; int nv = 0, ni = 0, nj = 0; uint32_t *I = nullptr, *J = nullptr; int capV = 0, capI = 0, capJ = 0; Work& main() { return pen->work; }
private:
  friend class Pen; friend class Sheet; friend struct FontWord; struct Buffers { Buffer *v = nullptr, *i = nullptr, *j = nullptr; int64_t used = -9; }; std::vector<Buffers> bufs = std::vector<Buffers>(3); int turn_ = 0; int64_t seen = -1; int sentV = 0, sentI = 0; bool late = false, open = false; double z = 1, ox = 0, oy = 0, slim = 0; std::vector<Pen*> sheets; std::vector<std::pair<Pic*, int64_t>> pools; struct Held { Pic* p; int v; }; std::unordered_map<uint64_t, Pic*> tex; Pic* cv3 = nullptr; Pic cvRaw; Program *prog = nullptr, *whole = nullptr; Texture *none = nullptr, *ramp = nullptr, *out_ = nullptr; Target *big = nullptr, *small = nullptr; std::vector<Pic*> mids; size_t mid = 0; Texture* back = nullptr;
  std::vector<uint8_t> rampD, pad; std::unordered_map<uint64_t, int> rows; std::vector<uint64_t> rowKey; std::vector<int64_t> rowAt; int row = 0, r0, r1 = -1; Line mesh{ 1024 }, flat_{ 256 }, quad{ 4 }; std::vector<double> bit; const float* to = nullptr; Frame toAt;
  struct Glyph { int gen; double u0, v0, u1, v1, w, h, ox, oy, adv, mid, top, low; bool none; }; struct Run { const Face* f; int q4, lw; uint8_t join; float blur; uint32_t su, u; float sa, a; bool operator==(const Run&) const = default; }; struct Key { Run r; std::string s; }; struct Look { Run r; std::string_view s; };
  struct Hash { using is_transparent = void; static size_t of(const Run& r, std::string_view s); size_t operator()(const Key& k) const { return of(k.r, k.s); } size_t operator()(const Look& k) const { return of(k.r, k.s); } }; struct Same { using is_transparent = void; bool operator()(const Key& a, const Key& b) const { return a.r == b.r && a.s == b.s; } bool operator()(const Look& a, const Key& b) const { return a.r == b.r && a.s == b.s; } bool operator()(const Key& a, const Look& b) const { return a.r == b.r && a.s == b.s; } };
  std::unordered_map<Key, Glyph, Hash, Same> told; Pic* atlas = nullptr; int ax = 0, ay = 0, ah = 0, gen = 0;

  bool done = false; void over(); void turn(); void room(int nv, int ni); void roomJ(int n); int rowOf(Shade& s); void ramps(Shade& s, int r); struct Ink { const Paint* p; const Hue* h; double a; }; void points(Pen& c, const Line& P, const Ink& s, double alpha, int tex); Go& go(Pen& c, int kind, Lay lay, double x0, double y0, double x1, double y1); int unit(Go& q, Pic* t); void tris(const Line& P, int base); void fan(const Line& P, int base);
  void shade(Pen& c, Line& P, bool odd); void shape(Pen& c, Line& P, const Ink& s, bool odd); void shape(Pen& c, Line& P, const Paint& s, bool odd); void count(Pen& c, Line& P, bool odd, double x0, double y0, double x1, double y1); void clips(Pen& c); void full(double x0, double y0, double x1, double y1);
  void line(Pen& c, Line& P, const Paint& s); void dashes(Pen& c, Line& M, const float* p, int a, int b, bool closed, double hw, double k, double fine, const double box[4]); template <class N> void track(Pen& c, Line& M, const N* p, int a, int b, bool closed, double hw, double fine, bool dot); void pie(Line& M, double x, double y, double r, double a0, double da, double fine);
  void image(Pen& c, Pic* t, double u0, double v0, double u1, double v1, double x, double y, double w, double h, uint32_t tint, double alpha, bool snap); template <class T> void image(Pen& c, T& el, double W, double H, double sx, double sy, double sw, double sh, double x, double y, double w, double h); void bend_(Pen& c, Pic* t, double X, double Y, double x0, double y0, double w, const double* rows, int n, double b, const double* mask); Pic* smaller(const Image& el, Pic* p);
  Measure measure(FontN& f, std::string_view s); void text(Pen& c, std::string_view s, double x, double y, double most, bool pen); const Glyph* write(const Look& key, const Face& f, double q, std::string_view s, double lw, Join join, double blur, const Hue& col, const Hue& shade);
  void send(); void onto(Pen& c); void run(Pen& c, bool up, Pass pass); void frameTo(double x, double y, double z, double w); void pool(Pic* p) { if (p) pools.push_back({ p, pic }); } void drop(Pic* p); void forget(Pen* c); void first(Pen& c, const Sheet& el);
};
template <class T> inline T& bare(T& q) { return q; } template <class T> inline T& bare(const Ref<T>& q) { return *q; } template <class T> inline T& bare(Ref<T>& q) { return *q; }
template <class T> void Pen::drawImage(T& el, double x, double y) { auto& q = bare(el); if (q.width > 0 && q.height > 0) F->image(*this, q, q.width, q.height, 0, 0, q.width, q.height, x, y, q.width, q.height); }
template <class T> void Pen::drawImage(T& el, double x, double y, double w, double h) { auto& q = bare(el); if (q.width > 0 && q.height > 0) F->image(*this, q, q.width, q.height, 0, 0, q.width, q.height, x, y, w, h); }
template <class T> void Pen::drawImage(T& el, double sx, double sy, double sw, double sh, double x, double y, double w, double h) { auto& q = bare(el); if (q.width > 0 && q.height > 0) F->image(*this, q, q.width, q.height, sx, sy, sw, sh, x, y, w, h); }
extern template void Flat::image<const Image>(Pen&, const Image&, double, double, double, double, double, double, double, double, double, double); extern template void Flat::image<Image>(Pen&, Image&, double, double, double, double, double, double, double, double, double, double); extern template void Flat::image<Sheet>(Pen&, Sheet&, double, double, double, double, double, double, double, double, double, double); extern template void Flat::image<Canvas3>(Pen&, Canvas3&, double, double, double, double, double, double, double, double, double, double);
} // namespace gfx
