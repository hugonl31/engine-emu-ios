// A canvas in memory: the names, the order of the arguments and the results of CanvasRenderingContext2D, painted by the processor.
//   Paper p(256, 128); p.fillStyle = "#c33"; p.fillRect(0, 0, 20, 20); p.pixels();
// Pixels: red, green, blue, cover, light multiplied with cover, first row on top, no gaps between the rows.
// One Paper belongs to one thread at a time; several may paint at once, also from the same Image, Path or run of colours as long as nobody changes it.
// paper.cpp knows what a canvas does; what CoreGraphics (paper_cg.mm) or cairo (paper_pc.cpp) have to do for it stands in back.hpp.
#pragma once
#include <algorithm>
#include <atomic>
#include <cmath>
#include <cstdint>
#include <map>
#include <memory>
#include <span>
#include <string>
#include <string_view>
#include <vector>
namespace paper {

struct Counted { mutable std::atomic<int> refs{ 0 }; Counted() = default; Counted(const Counted&) {} Counted& operator=(const Counted&) { return *this; } };
template <class T> class Ref {
public:
  Ref() = default; Ref(std::nullptr_t) {} explicit Ref(T* q) : p(q) { take(); } Ref(const Ref& o) : p(o.p) { take(); } Ref(Ref&& o) noexcept : p(o.p) { o.p = nullptr; } ~Ref() { drop(); }
  Ref& operator=(const Ref& o) { Ref q(o); std::swap(p, q.p); return *this; } Ref& operator=(Ref&& o) noexcept { std::swap(p, o.p); return *this; }
  T* operator->() const { return p; } T& operator*() const { return *p; } T* get() const { return p; } explicit operator bool() const { return p; } bool operator==(const Ref& o) const { return p == o.p; }
private:
  T* p = nullptr; void take() { if (p) p->refs.fetch_add(1, std::memory_order_relaxed); } void drop() { if (p && p->refs.fetch_sub(1, std::memory_order_acq_rel) == 1) delete p; p = nullptr; }
};

// ---- what was asked for and is not there ----
void miss(std::string_view what); std::map<std::string, int> missed(); void forgetMissed();      // for all threads together

// ---- colours ----
struct Hue { uint32_t u = 0xff000000u; double a = 1; int r() const { return u & 255; } int g() const { return u >> 8 & 255; } int b() const { return u >> 16 & 255; } std::string s() const; };      // u: red lowest; s: as the browser writes it
bool read(std::string_view css, Hue& to);      // false: nobody understands it, to stays
Hue hue(std::string_view css);      // what nobody understands is black
struct Matrix {
  double a = 1, b = 0, c = 0, d = 1, e = 0, f = 0; double det() const { return a * d - b * c; } double x(double u, double v) const { return a * u + c * v + e; } double y(double u, double v) const { return b * u + d * v + f; }
  Matrix operator*(const Matrix& m) const { return { a * m.a + c * m.b, b * m.a + d * m.b, a * m.c + c * m.d, b * m.c + d * m.d, a * m.e + c * m.f + e, b * m.e + d * m.f + f }; }      // first m, then this
  Matrix inverse() const { const double q = 1 / det(); return { d * q, -b * q, -c * q, a * q, (c * f - d * e) * q, (b * e - a * f) * q }; }
};
struct Shade : Counted {      // a gradient. k: 1 along a line, 2 between two circles, 3 round the clock (a: angle, x, y)
  int k = 1; double a[6] = {}; std::vector<double> at; std::vector<Hue> h; void addColorStop(double u, const Hue& c); void addColorStop(double u, std::string_view s) { Hue c; if (read(s, c)) addColorStop(u, c); }
};

// ---- pictures ----
struct Bits { const uint8_t* px = nullptr; int w = 0, h = 0; size_t row = 0; };
struct Image : Counted { int width = 0, height = 0; std::vector<uint8_t> px; uint32_t v_ = 0; Image() = default; Image(int w, int h) : width(w), height(h), px(size_t(w) * size_t(h) * 4) {} };      // light multiplied with cover, like a Paper
struct ImageData { int width = 0, height = 0; std::vector<uint8_t> data; ImageData() = default; ImageData(int w, int h) : width(w), height(h), data(size_t(w) * size_t(h) * 4) {} };      // light not multiplied, as in the browser
enum class Tile : uint8_t { Both, X, Y, None };
struct Tiles : Counted { Image el; Tile how = Tile::Both; Matrix m; void setTransform(const Matrix& q) { m = q; } };      // the picture as it was when the pattern was made

// ---- outlines ----
struct Trail { enum : uint8_t { M, L, C, Z }; std::vector<uint8_t> v; std::vector<double> p; void clear() { v.clear(); p.clear(); } bool empty() const { return v.empty(); } };      // move, line, curve with two handles, close
class Path : public Counted {      // Path2D
public:
  Path() = default; explicit Path(std::string_view svg); Path(const Path&) = default; Path& operator=(const Path&) = default;
  void moveTo(double x, double y); void lineTo(double x, double y); void quadraticCurveTo(double a, double b, double x, double y); void bezierCurveTo(double a, double b, double c, double d, double x, double y); void closePath(); void rect(double x, double y, double w, double h);
  void arc(double x, double y, double r, double a, double b, bool back = false) { ellipse(x, y, r, r, 0, a, b, back); } void ellipse(double x, double y, double rx, double ry, double turn, double a, double b, bool back = false); void arcTo(double a, double b, double x, double y, double r);
  void roundRect(double x, double y, double w, double h, std::span<const double> r); void roundRect(double x, double y, double w, double h, double r = 0) { roundRect(x, y, w, h, std::span<const double>(&r, 1)); } void roundRect(double x, double y, double w, double h, std::initializer_list<double> r) { roundRect(x, y, w, h, std::span<const double>(r.begin(), r.size())); }
  void addPath(const Path& q, const Matrix& m = {}); void addPath(const Ref<Path>& q, const Matrix& m = {}) { addPath(*q, m); }
  const Trail& trail() const { return t; } bool ends(double& x, double& y) const { x = lx; y = ly; return on; }
private:
  friend class Paper; Trail t; bool on = false, shut = false; double sx = 0, sy = 0, lx = 0, ly = 0; void open(double x, double y); void round(double x, double y, double rx, double ry, double turn, double a, double sweep); void svg(std::string_view s); void wipe() { t.clear(); on = shut = false; }
};

// ---- words of the canvas; what it does not know changes nothing ----
enum class Lay : uint8_t { SourceOver, SourceIn, SourceOut, SourceAtop, DestinationOver, DestinationIn, DestinationOut, DestinationAtop, Lighter, Copy, Xor, Multiply, Screen, Overlay, Darken, Lighten, ColorDodge, ColorBurn, HardLight, SoftLight, Difference, Exclusion, HueOnly, Saturation, Color, Luminosity, Clear };
enum class Cap : uint8_t { Butt, Round, Square }; enum class Join : uint8_t { Miter, Round, Bevel }; enum class Align : uint8_t { Start, Left, Center, Right, End }; enum class Base : uint8_t { Alphabetic, Middle, Top, Bottom, Ideographic, Hanging }; enum class Smooth : uint8_t { Low, Medium, High, None }; enum class Rule : uint8_t { NonZero, EvenOdd };
template <class E, E Z> struct Word { E v = Z; Word& operator=(E q) { v = q; return *this; } Word& operator=(std::string_view s); Word& operator=(const char* s) { return *this = std::string_view(s); } bool operator==(E q) const { return v == q; } bool operator==(std::string_view q) const { return s() == q; } std::string_view s() const; };
enum class Span : uint8_t { Any, Share, More, NotLess };      // any number; 0 to 1; more than 0; 0 or more
template <Span S> struct Num { double v; Num& operator=(double q) { if (std::isfinite(q) && (S == Span::Any || (S == Span::Share ? q >= 0 && q <= 1 : S == Span::More ? q > 0 : q >= 0))) v = q; return *this; } operator double() const { return v; } };
struct NotYet { const char* name; std::string v; NotYet(const char* n, const char* q) : name(n), v(q) {} NotYet& operator=(std::string_view q) { if (q != v && q != "none" && q != "0px" && q != "normal" && q != "auto") miss(name); return *this; } NotYet& operator=(const char* q) { return *this = std::string_view(q); } std::string_view s() const { return v; } };
struct Paint {      // fillStyle, strokeStyle
  Hue h; Ref<Shade> g; Ref<Tiles> t; Paint() = default; Paint& operator=(const Hue& q) { h = q; g = nullptr; t = nullptr; return *this; } Paint& operator=(std::string_view s) { if (Hue q; read(s, q)) *this = q; return *this; } Paint& operator=(const char* s) { return *this = std::string_view(s); } Paint& operator=(const Ref<Shade>& q) { if (q) { g = q; t = nullptr; } return *this; } Paint& operator=(const Ref<Tiles>& q) { if (q) { t = q; g = nullptr; } return *this; }
  bool plain() const { return !g && !t; }
};
struct ShadowHue { Hue h{ 0, 0 }; ShadowHue& operator=(std::string_view s) { read(s, h); return *this; } ShadowHue& operator=(const char* s) { return *this = std::string_view(s); } std::string s() const { return h.s(); } };

// ---- writing ----
struct Measure { double width = 0, actualBoundingBoxLeft = 0, actualBoundingBoxRight = 0, actualBoundingBoxAscent = 0, actualBoundingBoxDescent = 0, fontBoundingBoxAscent = 0, fontBoundingBoxDescent = 0, emHeightAscent = 0, emHeightDescent = 0, hangingBaseline = 0, alphabeticBaseline = 0, ideographicBaseline = 0; };
bool addFont(std::string_view family, int weight, bool italic, const std::string& file);      // .ttf or .otf, once at the start, before anybody writes
struct Cut;      // one font at one weight
struct FontN : Counted { std::string css; double px = 10; int weight = 400; bool italic = false; std::vector<std::string> families; std::vector<const Cut*> cuts; };
struct FontWord { Ref<FontN> f; FontWord(); FontWord& operator=(std::string_view s); FontWord& operator=(const char* s) { return *this = std::string_view(s); } std::string_view s() const { return f->css; } };

struct Box { int x0 = 0, y0 = 0, x1 = 0, y1 = 0; bool none() const { return x1 <= x0 || y1 <= y0; } Box operator&(const Box& o) const { return { std::max(x0, o.x0), std::max(y0, o.y0), std::min(x1, o.x1), std::min(y1, o.y1) }; } };
struct State {      // what save() keeps
  double a = 1, b = 0, c = 0, d = 1, e = 0, f = 0; Paint fillStyle, strokeStyle; Num<Span::Share> globalAlpha{ 1 }; Num<Span::More> lineWidth{ 1 }, miterLimit{ 10 }; Num<Span::Any> lineDashOffset{ 0 }, shadowOffsetX{ 0 }, shadowOffsetY{ 0 }; Num<Span::NotLess> shadowBlur{ 0 }; ShadowHue shadowColor;
  Word<Cap, Cap::Butt> lineCap; Word<Join, Join::Miter> lineJoin; Word<Lay, Lay::SourceOver> globalCompositeOperation; Word<Align, Align::Start> textAlign; Word<Base, Base::Alphabetic> textBaseline; bool imageSmoothingEnabled = true; Word<Smooth, Smooth::Low> imageSmoothingQuality; FontWord font; std::vector<double> dash; Box in; bool cut = false;      // in: nothing is painted outside; cut: there is a clip
  NotYet filter{ "filter", "none" }, letterSpacing{ "letterSpacing", "0px" }, wordSpacing{ "wordSpacing", "0px" }, fontKerning{ "fontKerning", "auto" }, fontStretch{ "fontStretch", "normal" }, fontVariantCaps{ "fontVariantCaps", "normal" };
};

class Board; struct Nib; struct Ink; struct Scratch;
class Paper : public Counted, public State {
public:
  int width, height; uint32_t v_ = 0;      // v_: counts up whenever something is painted
  explicit Paper(int w = 300, int h = 150); ~Paper(); Paper(const Paper&) = delete; Paper& operator=(const Paper&) = delete;
  void setWidth(int w) { resize(w, height); } void setHeight(int h) { resize(width, h); } void resize(int w, int h); void reset() { resize(width, height); }      // empties it and forgets the state, as in the browser, also at the same size
  static std::atomic<long long> held; size_t weight() const { return px.size(); }      // bytes of all sheets there are; of this one
  uint8_t* pixels(); size_t row() const { return size_t(width) * 4; } Bits bits(); void changed() { v_++; }      // pixels: after writing into them, changed()

  void save(); void restore(); int depth() const { return int(stack.size()); }
  void translate(double x, double y); void scale(double x, double y); void rotate(double q); void transform(double a, double b, double c, double d, double e, double f); void setTransform(double a, double b, double c, double d, double e, double f); void setTransform(const Matrix& m) { setTransform(m.a, m.b, m.c, m.d, m.e, m.f); } void setTransform() { setTransform(1, 0, 0, 1, 0, 0); } void resetTransform() { setTransform(); } Matrix getTransform() const { return { a, b, c, d, e, f }; }

  void beginPath() { path.wipe(); } void closePath() { path.closePath(); } void moveTo(double x, double y); void lineTo(double x, double y); void quadraticCurveTo(double p, double q, double x, double y); void bezierCurveTo(double p, double q, double r, double s, double x, double y); void rect(double x, double y, double w, double h);
  void arc(double x, double y, double r, double a, double b, bool back = false) { ellipse(x, y, r, r, 0, a, b, back); } void ellipse(double x, double y, double rx, double ry, double turn, double a, double b, bool back = false); void arcTo(double p, double q, double x, double y, double r);
  void roundRect(double x, double y, double w, double h, std::span<const double> r); void roundRect(double x, double y, double w, double h, double r = 0) { roundRect(x, y, w, h, std::span<const double>(&r, 1)); } void roundRect(double x, double y, double w, double h, std::initializer_list<double> r) { roundRect(x, y, w, h, std::span<const double>(r.begin(), r.size())); }

  void setLineDash(std::span<const double> l); void setLineDash(std::initializer_list<double> l) { setLineDash(std::span<const double>(l.begin(), l.size())); } std::vector<double> getLineDash() const { return dash; }
  static Ref<Shade> createLinearGradient(double x0, double y0, double x1, double y1); static Ref<Shade> createRadialGradient(double x0, double y0, double r0, double x1, double y1, double r1); static Ref<Shade> createConicGradient(double a, double x, double y);
  template <class T> static Ref<Tiles> createPattern(T& el, std::string_view how = "repeat") { return tiles(bitsOf(el), how); }

  void fill(Rule r = Rule::NonZero); void fill(const Path& q, Rule r = Rule::NonZero); void fill(const Ref<Path>& q, Rule r = Rule::NonZero) { fill(*q, r); } void stroke(); void stroke(const Path& q); void stroke(const Ref<Path>& q) { stroke(*q); } void clip(Rule r = Rule::NonZero); void clip(const Path& q, Rule r = Rule::NonZero); void clip(const Ref<Path>& q, Rule r = Rule::NonZero) { clip(*q, r); }
  void fillRect(double x, double y, double w, double h); void strokeRect(double x, double y, double w, double h); void clearRect(double x, double y, double w, double h);
  bool isPointInPath(double x, double y, Rule r = Rule::NonZero) const; bool isPointInPath(const Path& q, double x, double y, Rule r = Rule::NonZero) const; bool isPointInPath(const Ref<Path>& q, double x, double y, Rule r = Rule::NonZero) const { return isPointInPath(*q, x, y, r); }

  // the source: a Paper (also this one), or whatever has width, height and px like Image; also held by a Ref or a pointer
  template <class T> void drawImage(T& el, double x, double y) { const Bits q = bitsOf(el); image(q, 0, 0, q.w, q.h, x, y, q.w, q.h); }
  template <class T> void drawImage(T& el, double x, double y, double w, double h) { const Bits q = bitsOf(el); image(q, 0, 0, q.w, q.h, x, y, w, h); }
  template <class T> void drawImage(T& el, double sx, double sy, double sw, double sh, double x, double y, double w, double h) { image(bitsOf(el), sx, sy, sw, sh, x, y, w, h); }

  Measure measureText(std::string_view s); void fillText(std::string_view s, double x, double y, double most = __builtin_nan("")); void strokeText(std::string_view s, double x, double y, double most = __builtin_nan(""));
  ImageData getImageData(int x, int y, int w, int h); static ImageData createImageData(int w, int h) { return { std::abs(w), std::abs(h) }; } static ImageData createImageData(const ImageData& q) { return { q.width, q.height }; } void putImageData(const ImageData& d, int x, int y) { putImageData(d, x, y, 0, 0, d.width, d.height); } void putImageData(const ImageData& d, int x, int y, int dx, int dy, int dw, int dh);

private:
  Path path; std::vector<State> stack; std::vector<uint8_t> px; std::unique_ptr<Board> desk; Trail tmp;
  template <class T> static Bits bitsOf(T& q) { if constexpr (requires { q.bits(); }) return q.bits(); else if constexpr (requires { q.px.data(); }) return { q.px.data(), q.width, q.height, size_t(q.width) * 4 }; else return bitsOf(*q); }
  Board& board(); bool good() const; Box spread(const Trail& t, const Nib* nib) const; static Ref<Tiles> tiles(const Bits& q, std::string_view how); const Trail& onto(const Trail& t, const Matrix& m); Ink ink(const Paint& p, const Box& b, std::unique_ptr<Scratch>& s) const; Nib nib() const;
  void shape(const Trail& t, bool odd, const Paint& p, const Nib* nib); template <class F> void compose(const Box& b, F draw); void image(Bits q, double sx, double sy, double sw, double sh, double x, double y, double w, double h); void cutTo(const Trail& t, bool odd); void write(std::string_view s, double x, double y, double most, bool line);
};
} // namespace paper
