// CanvasRenderingContext2D, Path2D, gradients, patterns, ImageData: the same names for the painter on the chip (gfx::Pen) and the one in memory (paper::Paper).
// A canvas of the page is paper; what F.sheet() makes lies on the chip. A path or a run of colours made for one painter is made for the other one when that one asks for it.
#include "canvas.hpp"
#include "light.hpp"
#include <cstring>
#include <algorithm>
#include <array>
#include <map>
#include <mutex>
#include <unordered_set>
namespace host {
using gfx::Pen; using gfx::Ref; using paper::Paper;
struct Chip { Pen* p; Ref<gfx::Sheet> s; }; struct Leaf { paper::Ref<Paper> p; };
static constinit thread_local gfx::Flat* F = nullptr; gfx::Flat* painter() { return F; } void setPainter(gfx::Flat* f) { F = f; }
static constinit thread_local struct { Obj *chip, *leaf, *grad, *tile, *path, *data, *off, *sheet, *matrix; } O{}; bool (*pictureOf)(Value, Photo**) = [](Value, Photo**) { return false; }; void (*canvasGone)(Canvas*) = [](Canvas*) {};
template <class Q> RT_HOT Q& at(const Call& c); template <> RT_HOT Pen& at<Pen>(const Call& c) { Chip& q = self<Chip>(c); return q.s ? q.s->getContext() : *q.p; } template <> RT_HOT Paper& at<Paper>(const Call& c) { return *self<Leaf>(c).p; }

static std::mutex gate; static std::unordered_set<Canvas*> all; Canvas::Canvas() { std::lock_guard g(gate); all.insert(this); }
Canvas::~Canvas() { canvasGone(this); { std::lock_guard g(gate); all.erase(this); } if (weight && Heap::here) Heap::here->weigh(-static_cast<ptrdiff_t>(weight)); }
void Canvas::weigh() { const size_t one = size_t(w) * size_t(h) * 4, n = paper ? one + (image.width ? one : 0) : sheet ? one : 0; if (n == weight) return; if (Heap::here) Heap::here->weigh(static_cast<ptrdiff_t>(n) - static_cast<ptrdiff_t>(weight)); weight = n; }      // on paper, and once more on the chip as soon as that has painted it
std::string sheetsHeld(int most) { std::map<std::pair<int, int>, std::array<size_t, 2>> m; size_t n = 0, sum = 0; { std::lock_guard g(gate); for (Canvas* c : all) { auto& q = m[{c->w, c->h}]; q[0]++; q[1] += c->weight; n++; sum += c->weight; } } std::vector<std::pair<std::pair<int, int>, std::array<size_t, 2>>> l(m.begin(), m.end()); std::sort(l.begin(), l.end(), [](auto& a, auto& b) { return a.second[1] > b.second[1]; });
  char b[120]; std::snprintf(b, sizeof b, "%zu sheets %.0f MB:", n, double(sum) / 1e6); std::string s = b; for (auto& [k, v] : l) { if (most-- <= 0) break; std::snprintf(b, sizeof b, " %zux %dx%d %.1f", v[0], k.first, k.second, double(v[1]) / 1e6); s += b; } return s; }
void Canvas::size(int W, int H) { if (sheet) { if (W == w && H == h) return; sheet->setWidth(W); sheet->setHeight(H); if (!live) context = undefined; } w = W; h = H; changed++; if (paper) paper->resize(W, H); if (three) { three->width = W; three->height = H; } weigh(); }
gfx::Image& Canvas::photo() { if (!image.width) { image.width = w; image.height = h; weigh(); image.v_ = paper->v_ - 1; } if (image.v_ != paper->v_ || image.width != w || image.height != h || !image.at) { image.width = w; image.height = h; image.at = paper->pixels(); image.v_ = paper->v_; } else image.at = paper->pixels(); return image; }

// ---- outlines, runs of colours, patterns: for both painters ----
struct Way {      // the orders of a path. chip, leaf: what the painters made of it, as far as `done` says
  std::string svg; std::vector<double> o; std::vector<std::pair<std::shared_ptr<Way>, gfx::Matrix>> nest; Ref<gfx::Path> chip; paper::Ref<paper::Path> leaf; size_t done[2] = {0, 0};
  void add(double k, std::initializer_list<double> l) { o.push_back(k); o.insert(o.end(), l); }
  template <class P> void play(P& p, size_t& i) {
    while (i < o.size()) { const double* q = &o[i + 1]; switch (static_cast<int>(o[i])) {
      case 0: p.moveTo(q[0], q[1]); i += 3; break; case 1: p.lineTo(q[0], q[1]); i += 3; break; case 2: p.quadraticCurveTo(q[0], q[1], q[2], q[3]); i += 5; break; case 3: p.bezierCurveTo(q[0], q[1], q[2], q[3], q[4], q[5]); i += 7; break; case 4: p.closePath(); i += 1; break;
      case 5: p.rect(q[0], q[1], q[2], q[3]); i += 5; break; case 6: p.arc(q[0], q[1], q[2], q[3], q[4], q[5] != 0); i += 7; break; case 7: p.ellipse(q[0], q[1], q[2], q[3], q[4], q[5], q[6], q[7] != 0); i += 9; break; case 8: p.arcTo(q[0], q[1], q[2], q[3], q[4]); i += 6; break;
      case 9: { const size_t n = static_cast<size_t>(q[4]); p.roundRect(q[0], q[1], q[2], q[3], std::span<const double>(q + 5, n)); i += 6 + n; break; }
      default: { auto& [w, m] = nest[static_cast<size_t>(q[0])]; if constexpr (std::is_same_v<P, gfx::Path>) p.addPath(w->on(), m); else { const paper::Matrix k{m.a, m.b, m.c, m.d, m.e, m.f}; p.addPath(w->in(), k); } i += 2; } } }
  }
  Ref<gfx::Path>& on() { if (!chip) chip = svg.empty() ? Ref<gfx::Path>(new gfx::Path) : Ref<gfx::Path>(new gfx::Path(svg)); if (done[0] < o.size()) play(*chip, done[0]); return chip; }
  paper::Ref<paper::Path>& in() { if (!leaf) leaf = svg.empty() ? paper::Ref<paper::Path>(new paper::Path) : paper::Ref<paper::Path>(new paper::Path(svg)); if (done[1] < o.size()) play(*leaf, done[1]); return leaf; }
};
using Pa = std::shared_ptr<Way>;
struct Fade { Ref<gfx::Shade> chip; paper::Ref<paper::Shade> leaf;
  Ref<gfx::Shade>& on() { if (!chip) { chip = Ref<gfx::Shade>(new gfx::Shade); const auto& q = *leaf; std::copy(q.a, q.a + 6, chip->a); chip->k = q.k == 2 && !(q.a[0] == q.a[3] && q.a[1] == q.a[4]) ? 4 : q.k; for (size_t i = 0; i < q.at.size(); i++) chip->addColorStop(q.at[i], gfx::Hue{q.h[i].u, q.h[i].a}); } return chip; }
  paper::Ref<paper::Shade>& in() { if (!leaf) { leaf = paper::Ref<paper::Shade>(new paper::Shade); const auto& q = *chip; std::copy(q.a, q.a + 6, leaf->a); leaf->k = q.k == 4 ? 2 : q.k; for (size_t i = 0; i < q.at.size(); i++) leaf->addColorStop(q.at[i], paper::Hue{q.h[i].u, q.h[i].a}); } return leaf; } };
struct Tiled { Ref<gfx::Tiles> chip; paper::Ref<paper::Tiles> leaf; };

static gfx::Matrix matrixOf(Value v) { gfx::Matrix m; if (!v.obj()) return m; static Site s[6]; static const Name n[] = {name("a"), name("b"), name("c"), name("d"), name("e"), name("f")}; double* q = &m.a; for (int i = 0; i < 6; i++) { const Value w = get(v, n[i], s[i]); if (!w.undef()) q[i] = num(w); } return m; }
static Value matrix(double a, double b, double c, double d, double e, double f) { static Shape* const S = Shape::of({"a", "b", "c", "d", "e", "f"}); const Value v[] = {a, b, c, d, e, f}; Obj* o = object(S, v, 6); o->proto = O.matrix; return o; }
static std::vector<double> numbers(Value v) { std::vector<double> l; if (v.is(Kind::Arr)) { Arr* a = static_cast<Arr*>(v.o()); for (uint32_t i = 0; i < a->n; i++) l.push_back(num(a->at(i))); } else if (v.is(Kind::View)) { View* a = static_cast<View*>(v.o()); for (uint32_t i = 0; i < a->n; i++) l.push_back(a->at(i)); } else if (!v.undef()) l.push_back(num(v)); return l; }
static bool even(Value v) { return v.str() && v.s()->size() == 7; }      // evenodd, nonzero

// colours come as words again and again: what they mean is kept by the word itself
struct Tone { gfx::Hue h; paper::Hue p; bool known; };
static const Tone& toneOf(Value v) { static thread_local std::unordered_map<std::string, Tone> all; static thread_local std::string t; Str* s = v.str() ? v.s() : toStr(v); t.resize(s->size()); for (uint32_t i = 0; i < s->size(); i++) t[i] = static_cast<char>(s->at(i)); auto q = all.find(t); if (q != all.end()) return q->second; if (all.size() > 6000) all.clear(); Tone n; n.known = paper::read(t, n.p); n.h = gfx::hue(t); return all.emplace(t, n).first->second; }
static void ink(gfx::Paint& p, Value v) { if (RT_LIKELY(v.str())) { p = toneOf(v).h; return; } if (Fade* g = as<Fade>(v)) p = g->on(); else if (Tiled* t = as<Tiled>(v)) { if (t->chip) p = t->chip; else gfx::Device::log("a pattern of paper on the chip"); } }
static void ink(paper::Paint& p, Value v) { if (RT_LIKELY(v.str())) { const Tone& t = toneOf(v); if (t.known) p = t.p; return; } if (Fade* g = as<Fade>(v)) p = g->in(); else if (Tiled* t = as<Tiled>(v)) { if (t->leaf) p = t->leaf; else gfx::Device::log("a pattern of the chip on paper"); } }
static const Name FILL_ = name("@fill"), LINE_ = name("@line");      // what else than a colour stands there, to be handed back
template <class P> static Value inkBack(const P& p, const Call& c, Name n) { if (p.g) { Fade f; if constexpr (std::is_same_v<P, gfx::Paint>) f.chip = p.g; else f.leaf = p.g; return give<Fade>(O.grad, std::move(f)); } if (p.t) return c.self.o()->get(n); return textOf(p.h.s()); }
template <class P> static void inkIn(P& p, const Call& c, Name n) { if (const Str* t = c[0].str() ? c[0].s() : nullptr; t && !t->wide() && t->size() > 9 && std::memchr(t->c8(), 'N', t->size())) if (narrow(t).find("NaN") != std::string::npos) return;      /* no colour at all: the one before stays, as in a browser */ ink(p, c[0]); if (!c[0].str()) c.self.o()->put(n, c[0], HIDDEN); }

template <class Q, class A> static void picture(Q& p, A& el, const Call& c) { if (c.n >= 9) p.drawImage(el, D(c, 1), D(c, 2), D(c, 3), D(c, 4), D(c, 5), D(c, 6), D(c, 7), D(c, 8)); else if (c.n >= 5) p.drawImage(el, D(c, 1), D(c, 2), D(c, 3), D(c, 4)); else p.drawImage(el, D(c, 1), D(c, 2)); }
static void lay(Pen& p, const Call& c) {
  Canvas* k = canvasOf(c[0]); Photo* im = nullptr; if (!k) { if (pictureOf(c[0], &im)) { if (im) picture(p, im->chip, c); return; } fail("TypeError", "drawImage: not a picture"); } if (k->w <= 0 || k->h <= 0) return;
  if (k->sheet) { gfx::Sheet& s = *k->sheet; picture(p, s, c); } else if (k->paper) picture(p, k->photo(), c); else if (k->three) picture(p, *k->three, c);
}
static void lay(Paper& p, const Call& c) {
  Canvas* k = canvasOf(c[0]); Photo* im = nullptr; if (!k) { if (pictureOf(c[0], &im)) { if (im) picture(p, im->leaf, c); return; } fail("TypeError", "drawImage: not a picture"); } if (k->w <= 0 || k->h <= 0) return;
  if (k->paper) picture(p, *k->paper, c); else if (k->sheet || k->three || k->flat) gfx::Device::log("a picture of the chip on paper: not drawn");
}
static Value imageData(int w, int h, const uint8_t* from) { static Shape* const S = Shape::of({"width", "height", "data"}); View* d = view(Num::C8, static_cast<uint32_t>(w) * static_cast<uint32_t>(h) * 4); if (from) std::memcpy(d->p, from, d->n); const Value v[] = {w, h, d}; Obj* o = object(S, v, 3); o->proto = O.data; return o; }
template <class Q> static Value measured(Q& p, const Call& c) { static Shape* const S = Shape::of({"width", "actualBoundingBoxLeft", "actualBoundingBoxRight", "actualBoundingBoxAscent", "actualBoundingBoxDescent"}); const auto m = p.measureText(T(c, 0)); const Value v[] = {m.width, m.actualBoundingBoxLeft, m.actualBoundingBoxRight, m.actualBoundingBoxAscent, m.actualBoundingBoxDescent}; return object(S, v, 5); }
static gfx::Rule rule(Pen&, bool e) { return e ? gfx::Rule::EvenOdd : gfx::Rule::NonZero; } static paper::Rule rule(Paper&, bool e) { return e ? paper::Rule::EvenOdd : paper::Rule::NonZero; }
static Ref<gfx::Path>& way(Pen&, Pa& q) { return q->on(); } static paper::Ref<paper::Path>& way(Paper&, Pa& q) { return q->in(); }
static Value fade(Ref<gfx::Shade> g) { return give<Fade>(O.grad, Fade{std::move(g), {}}); } static Value fade(paper::Ref<paper::Shade> g) { return give<Fade>(O.grad, Fade{{}, std::move(g)}); }

#define DO(n, k, ...) def(o, n, k, [](const Call& c) -> Value { Q& p = at<Q>(c); __VA_ARGS__; return undefined; })
#define IS(n, take, put_) prop(o, n, [](const Call& c) -> Value { Q& p = at<Q>(c); return take; }, [](const Call& c) -> Value { Q& p = at<Q>(c); const Value v = c[0]; put_; return undefined; })
#define NUMBER(n, ok) IS(#n, double(p.n), { const double d = num(v); if (std::isfinite(d) && (ok)) p.n = d; })
template <class Q> static void pen(Obj* o) {
  DO("save", 0, p.save());
  DO("restore", 0, p.restore()); DO("translate", 2, p.translate(D(c, 0), D(c, 1))); DO("scale", 2, p.scale(D(c, 0), D(c, 1))); DO("rotate", 1, p.rotate(D(c, 0)));
  DO("transform", 6, p.transform(D(c, 0), D(c, 1), D(c, 2), D(c, 3), D(c, 4), D(c, 5))); DO("setTransform", 6, { if (c.n >= 6) p.setTransform(D(c, 0), D(c, 1), D(c, 2), D(c, 3), D(c, 4), D(c, 5)); else if (c.n && c[0].obj()) { const gfx::Matrix m = matrixOf(c[0]); p.setTransform(m.a, m.b, m.c, m.d, m.e, m.f); } else p.setTransform(); }); DO("resetTransform", 0, p.resetTransform()); DO("getTransform", 0, { const auto m = p.getTransform(); return matrix(m.a, m.b, m.c, m.d, m.e, m.f); });
  DO("beginPath", 0, p.beginPath()); DO("closePath", 0, p.closePath()); DO("moveTo", 2, p.moveTo(D(c, 0), D(c, 1))); DO("lineTo", 2, p.lineTo(D(c, 0), D(c, 1))); DO("quadraticCurveTo", 4, p.quadraticCurveTo(D(c, 0), D(c, 1), D(c, 2), D(c, 3))); DO("bezierCurveTo", 6, p.bezierCurveTo(D(c, 0), D(c, 1), D(c, 2), D(c, 3), D(c, 4), D(c, 5)));
  DO("rect", 4, p.rect(D(c, 0), D(c, 1), D(c, 2), D(c, 3))); DO("arc", 5, p.arc(D(c, 0), D(c, 1), D(c, 2), D(c, 3), D(c, 4), truthy(c[5]))); DO("ellipse", 7, p.ellipse(D(c, 0), D(c, 1), D(c, 2), D(c, 3), D(c, 4), D(c, 5), D(c, 6), truthy(c[7]))); DO("arcTo", 5, p.arcTo(D(c, 0), D(c, 1), D(c, 2), D(c, 3), D(c, 4)));
  DO("roundRect", 5, { const std::vector<double> r = numbers(c[4]); p.roundRect(D(c, 0), D(c, 1), D(c, 2), D(c, 3), std::span<const double>(r)); });
  DO("fill", 0, { if (Pa* q = as<Pa>(c[0])) p.fill(way(p, *q), rule(p, even(c[1]))); else p.fill(rule(p, even(c[0]))); }); DO("stroke", 0, { if (Pa* q = as<Pa>(c[0])) p.stroke(way(p, *q)); else p.stroke(); }); DO("clip", 0, { if (Pa* q = as<Pa>(c[0])) p.clip(way(p, *q), rule(p, even(c[1]))); else p.clip(rule(p, even(c[0]))); });
  DO("fillRect", 4, p.fillRect(D(c, 0), D(c, 1), D(c, 2), D(c, 3))); DO("strokeRect", 4, p.strokeRect(D(c, 0), D(c, 1), D(c, 2), D(c, 3))); DO("clearRect", 4, p.clearRect(D(c, 0), D(c, 1), D(c, 2), D(c, 3))); DO("drawImage", 3, lay(p, c));
  DO("fillText", 3, p.fillText(T(c, 0), D(c, 1), D(c, 2), D(c, 3))); DO("strokeText", 3, p.strokeText(T(c, 0), D(c, 1), D(c, 2), D(c, 3))); DO("measureText", 1, return measured(p, c));
  DO("setLineDash", 1, { const std::vector<double> l = numbers(c[0]); p.setLineDash(std::span<const double>(l)); }); DO("getLineDash", 0, { Arr* a = array(); const Value v = a; keep(v); for (double d : p.getLineDash()) a->push(d); return v; });
  DO("createLinearGradient", 4, return fade(p.createLinearGradient(D(c, 0), D(c, 1), D(c, 2), D(c, 3)))); DO("createRadialGradient", 6, return fade(p.createRadialGradient(D(c, 0), D(c, 1), D(c, 2), D(c, 3), D(c, 4), D(c, 5)))); DO("createConicGradient", 3, return fade(p.createConicGradient(D(c, 0), D(c, 1), D(c, 2))));
  DO("getImageData", 4, { const auto d = p.getImageData(static_cast<int>(D(c, 0)), static_cast<int>(D(c, 1)), static_cast<int>(D(c, 2)), static_cast<int>(D(c, 3))); return imageData(d.width, d.height, d.data.data()); });
  DO("putImageData", 3, { static const Name W = name("width"), H = name("height"), A = name("data"); if (!c[0].obj()) fail("TypeError", "putImageData"); Obj* q = c[0].o(); std::decay_t<decltype(p.getImageData(0, 0, 1, 1))> d; d.width = i32(num(q->get(W))); d.height = i32(num(q->get(H))); const Value a = q->get(A); if (!a.is(Kind::View)) fail("TypeError", "putImageData"); View* w = static_cast<View*>(a.o()); d.data.assign(w->p, w->p + w->n); p.putImageData(d, static_cast<int>(D(c, 1)), static_cast<int>(D(c, 2))); });
  DO("createImageData", 2, { (void)p; if (c[0].obj()) { static const Name W = name("width"), H = name("height"); return imageData(i32(num(c[0].o()->get(W))), i32(num(c[0].o()->get(H))), nullptr); } return imageData(i32(D(c, 0)), i32(D(c, 1)), nullptr); });
  prop(o, "fillStyle", [](const Call& c) -> Value { return inkBack(at<Q>(c).fillStyle, c, FILL_); }, [](const Call& c) -> Value { inkIn(at<Q>(c).fillStyle, c, FILL_); return undefined; }); prop(o, "strokeStyle", [](const Call& c) -> Value { return inkBack(at<Q>(c).strokeStyle, c, LINE_); }, [](const Call& c) -> Value { inkIn(at<Q>(c).strokeStyle, c, LINE_); return undefined; });
  NUMBER(globalAlpha, d >= 0 && d <= 1); NUMBER(lineWidth, d > 0); NUMBER(miterLimit, d > 0); NUMBER(lineDashOffset, true); NUMBER(shadowOffsetX, true); NUMBER(shadowOffsetY, true); NUMBER(shadowBlur, d >= 0); IS("shadowColor", textOf(p.shadowColor.h.s()), p.shadowColor = T(v)); IS("imageSmoothingEnabled", p.imageSmoothingEnabled, p.imageSmoothingEnabled = truthy(v)); fixed(o, "imageSmoothingQuality", text("low")); fixed(o, "filter", text("none"));
  IS("lineCap", textOf(p.lineCap.s()), p.lineCap = T(v)); IS("lineJoin", textOf(p.lineJoin.s()), p.lineJoin = T(v)); IS("textAlign", textOf(p.textAlign.s()), p.textAlign = T(v)); IS("textBaseline", textOf(p.textBaseline.s()), p.textBaseline = T(v)); IS("globalCompositeOperation", textOf(p.globalCompositeOperation.s()), p.globalCompositeOperation = T(v)); IS("font", textOf(p.font.s()), p.font = T(v));
}
static Value tiled(const Call& c) {
  Canvas* k = canvasOf(c[0]); Photo* im = nullptr; Tiled t; if (!k && !(pictureOf(c[0], &im) && im)) return null; const std::string how = c[1].str() ? T(c[1]) : "repeat";
  if (as<Chip>(c.self)) { Pen& p = at<Pen>(c); if (im) t.chip = p.createPattern(im->chip); else if (k->sheet) t.chip = p.createPattern(k->sheet); else if (k->paper) t.chip = p.createPattern(k->photo()); } else { Paper& p = at<Paper>(c); if (im) t.leaf = p.createPattern(im->leaf, how); else if (k->paper) t.leaf = p.createPattern(*k->paper, how); }
  if (!t.chip && !t.leaf) return null; const Value v = give<Tiled>(O.tile, t); v.o()->put(name("of"), c[0], HIDDEN); return v;      // of: the picture has to stay as long as the pattern
}

Pen* chipPen(Value v) { Chip* q = as<Chip>(v); return !q ? nullptr : q->s ? &q->s->getContext() : q->p; }
static const Name& GL_() { static const Name n = name("gl"); return n; }
Value penFor(Pen& p, Value el, Value f) { const Value v = give<Chip>(O.chip, Chip{&p, nullptr}); Obj* o = v.o(); o->put(name("canvas"), el); o->put(GL_(), true); o->put(name("F"), f); return v; }
// what is painted anew again and again (draw.js Surface) lies on the chip: on paper every change of it had to be carried there whole, twelve million bytes a picture
static bool lively(Value more) { static const bool never = std::getenv("EE_PAPER") != nullptr; return !never && painter() && more.obj() && truthy(more.o()->get(name("live"))); }
Value contextOf(Value el, Canvas& k, Value kindOf, Value more) {
  if (T(kindOf) != "2d") return null; if (!k.context.undef()) return k.context; if (k.flat || k.three) return null;
  if (k.sheet) { const Value v = give<Chip>(O.chip, Chip{nullptr, k.sheet}); Obj* o = v.o(); o->put(name("canvas"), el); o->put(GL_(), true); o->put(name("F"), el.o()->get(name("F"))); return k.context = v; }
  if (lively(more)) { k.live = true; k.sheet = painter()->sheet(k.w, k.h); k.weigh(); k.context = give<Chip>(O.chip, Chip{nullptr, k.sheet}); k.context.o()->put(name("canvas"), el); k.context.o()->put(name("live"), true); return k.context; }
  k.paper = paper::Ref<Paper>(new Paper(k.w, k.h)); k.weigh(); k.context = give<Leaf>(O.leaf, Leaf{k.paper}); k.context.o()->put(name("canvas"), el); return k.context;
}
struct Off : Holds<Canvas> { void hold(Heap& h) override { h.mark(v.context); } };
Value sheetOf(gfx::Flat& f, int w, int h, Value fo) { Off* q = new Off; q->v.w = w; q->v.h = h; q->v.sheet = f.sheet(w, h); q->v.weigh(); const Value v = hosted(q, O.sheet); v.o()->put(name("F"), fo); v.o()->put(name("sheet"), true); return v; }
Canvas* (*elementCanvas)(Value) = [](Value) -> Canvas* { return nullptr; }; Canvas* canvasOf(Value v) { if (Canvas* c = as<Canvas>(v)) return c; return elementCanvas(v); }

void setupCanvas(bool) {
  O.leaf = kind("CanvasRenderingContext2D", nullptr, nullptr); pen<Paper>(O.leaf); def(O.leaf, "createPattern", 2, tiled); P.world->put(name("OffscreenCanvasRenderingContext2D"), P.world->get(name("CanvasRenderingContext2D"))); O.chip = lasting(P.object); pen<Pen>(O.chip); def(O.chip, "createPattern", 2, tiled);
  { Obj* o = O.chip; using Q = Pen; DO("fillPlain", 0, p.fillPlain()); DO("four", 8, p.moveTo(D(c, 0), D(c, 1)); p.lineTo(D(c, 2), D(c, 3)); p.lineTo(D(c, 4), D(c, 5)); p.lineTo(D(c, 6), D(c, 7)); p.closePath()); DO("rectPlain", 4, p.rectPlain(D(c, 0), D(c, 1), D(c, 2), D(c, 3))); DO("back", 0, p.back()); IS("ux0", p.ux0, p.ux0 = num(v)); IS("uy0", p.uy0, p.uy0 = num(v)); IS("ux1", p.ux1, p.ux1 = num(v)); IS("uy1", p.uy1, p.uy1 = num(v)); IS("kx", p.kx, p.kx = num(v)); IS("ky", p.ky, p.ky = num(v));
    // an outline is a list of [x, y]; what is worked out from it stays with the list
    DO("stamp", 6, { static const Name K = name("known"); static Site s; if (!c[0].is(Kind::Arr)) fail("TypeError", "stamp"); Value k = get(c[0], K, s); gfx::Outline* l = as<gfx::Outline>(k); if (!l) { Arr* a = static_cast<Arr*>(c[0].o()); std::vector<double> xy; xy.reserve(a->n * 2); for (uint32_t i = 0; i < a->n; i++) { const Value q = a->at(i); xy.push_back(num(element(q, 0.0))); xy.push_back(num(element(q, 1.0))); } k = give<gfx::Outline>(nullptr, std::move(xy)); static_cast<Obj*>(a)->put(K, k, HIDDEN); l = as<gfx::Outline>(k); } p.stamp(*l, D(c, 1), D(c, 2), D(c, 3), D(c, 4, 1), D(c, 5, 0)); });
    using Kn = Ref<gfx::Known>; DO("keep", 2, { Kn k = p.keep(D(c, 0), D(c, 1)); if (!k) return null; return give<Kn>(nullptr, k); }); DO("again", 3, { Kn* k = as<Kn>(c[0]); return k && p.again(*k, D(c, 1), D(c, 2)); }); }
  O.grad = kind("CanvasGradient", nullptr, nullptr); def(O.grad, "addColorStop", 2, [](const Call& c) -> Value { Fade& f = self<Fade>(c); const Tone& t = toneOf(c[1]); if (f.chip) f.chip->addColorStop(D(c, 0), t.h); if (f.leaf) f.leaf->addColorStop(D(c, 0), t.p); return undefined; });
  // does it fade away (smoke, light)? Asked of the run of colours itself, for reading fillStyle hands back another object each time (web/js/ahead/mould.js)
  prop(O.grad, "soft", [](const Call& c) -> Value { Fade& f = self<Fade>(c); const auto thin = [](const auto& l) { for (const auto& h : l) if (h.a < .55) return true; return false; }; return f.chip ? thin(f.chip->h) : f.leaf ? thin(f.leaf->h) : false; }, nullptr);
  // is it a light: round, and nothing left at its rim? (onThings in mould.js)
  prop(O.grad, "glow", [](const Call& c) -> Value { Fade& f = self<Fade>(c); const auto out = [](const auto& q) { if (q.k != 2 && q.k != 4) return false; for (size_t i = 0; i < q.at.size(); i++) if (q.at[i] >= 1 && q.h[i].a < .02) return true; return false; }; return f.chip ? out(*f.chip) : f.leaf ? out(*f.leaf) : false; }, nullptr);
  O.tile = kind("CanvasPattern", nullptr, nullptr); def(O.tile, "setTransform", 1, [](const Call& c) -> Value { Tiled& t = self<Tiled>(c); const gfx::Matrix m = matrixOf(c[0]); if (t.chip) t.chip->setTransform(m); if (t.leaf) t.leaf->setTransform({m.a, m.b, m.c, m.d, m.e, m.f}); return undefined; });
  Obj* o = O.path = kind("Path2D", nullptr, [](const Call& c) -> Value { Pa w = std::make_shared<Way>(); if (c[0].str()) w->svg = T(c, 0); else if (Pa* q = as<Pa>(c[0])) { w->svg = (*q)->svg; w->o = (*q)->o; w->nest = (*q)->nest; } return give<Pa>(O.path, std::move(w)); });
#define WAY(n, k, ...) def(o, n, k, [](const Call& c) -> Value { Way& p = *self<Pa>(c); __VA_ARGS__; return undefined; })
#define N(i) D(c, i)
  WAY("moveTo", 2, p.add(0, {N(0), N(1)})); WAY("lineTo", 2, p.add(1, {N(0), N(1)})); WAY("quadraticCurveTo", 4, p.add(2, {N(0), N(1), N(2), N(3)})); WAY("bezierCurveTo", 6, p.add(3, {N(0), N(1), N(2), N(3), N(4), N(5)})); WAY("closePath", 0, p.add(4, {})); WAY("rect", 4, p.add(5, {N(0), N(1), N(2), N(3)}));
  WAY("arc", 5, p.add(6, {N(0), N(1), N(2), N(3), N(4), truthy(c[5]) ? 1. : 0.})); WAY("ellipse", 7, p.add(7, {N(0), N(1), N(2), N(3), N(4), N(5), N(6), truthy(c[7]) ? 1. : 0.})); WAY("arcTo", 5, p.add(8, {N(0), N(1), N(2), N(3), N(4)})); WAY("roundRect", 5, { std::vector<double> r = numbers(c[4]); if (r.empty()) r.push_back(0); p.add(9, {N(0), N(1), N(2), N(3), static_cast<double>(r.size())}); p.o.insert(p.o.end(), r.begin(), r.end()); });
  WAY("addPath", 1, { Pa* q = as<Pa>(c[0]); if (!q) fail("TypeError", "addPath"); Pa w = *q; if (w.get() == &p) { w = std::make_shared<Way>(); w->svg = p.svg; w->o = p.o; w->nest = p.nest; } p.nest.push_back({std::move(w), matrixOf(c[1])}); p.add(10, {static_cast<double>(p.nest.size() - 1)}); });
#undef N
  O.data = kind("ImageData", nullptr, [](const Call& c) -> Value { if (!c[0].is(Kind::View)) return imageData(i32(D(c, 0)), i32(D(c, 1)), nullptr); View* d = static_cast<View*>(c[0].o()); const int w = i32(D(c, 1)); const Value v = imageData(0, 0, nullptr); v.o()->put(name("width"), w); v.o()->put(name("height"), static_cast<int>(d->n / 4) / std::max(1, w)); v.o()->put(name("data"), d); return v; });
  O.matrix = kind("DOMMatrix", nullptr, [](const Call& c) -> Value { const std::vector<double> l = c[0].is(Kind::Arr) ? numbers(c[0]) : std::vector<double>(); if (l.size() < 6) return matrix(1, 0, 0, 1, 0, 0); return matrix(l[0], l[1], l[2], l[3], l[4], l[5]); });
  O.off = kind("OffscreenCanvas", nullptr, [](const Call& c) -> Value { Off* q = new Off; q->v.w = i32(D(c, 0)); q->v.h = i32(D(c, 1)); return hosted(q, O.off); }); O.sheet = lasting(O.off);
  prop(O.off, "width", [](const Call& c) -> Value { return self<Canvas>(c).w; }, [](const Call& c) -> Value { Canvas& k = self<Canvas>(c); k.size(i32(num(c[0])), k.h); return undefined; }); prop(O.off, "height", [](const Call& c) -> Value { return self<Canvas>(c).h; }, [](const Call& c) -> Value { Canvas& k = self<Canvas>(c); k.size(k.w, i32(num(c[0]))); return undefined; });
  def(O.off, "getContext", 1, [](const Call& c) -> Value { return contextOf(c.self, self<Canvas>(c), c[0], c[1]); });
}
}
