// The painter of the pictures from the side as the object F of the game (draw.js, heat.js, stage.js, stills.js, report.js), and the light on shapes (form.js).
#include "canvas.hpp"
#include "light.hpp"
#include "page.hpp"
namespace host {
using gfx::Pen; using gfx::Pic;
static Value FO; static gfx::Flat& fl() { gfx::Flat* f = painter(); if (!f) fail("TypeError", "no painter"); return *f; }
static Value pic(Pic* p) { return p ? Value(static_cast<double>(reinterpret_cast<uintptr_t>(p))) : undefined; } static Pic* pic(Value v) { return v.num() ? reinterpret_cast<Pic*>(static_cast<uintptr_t>(v.d())) : nullptr; }      // for the game it is a number
static Pen& penIn(Value v) { extern Pen* chipPen(Value); Pen* p = chipPen(v); if (!p) fail("TypeError", "not a pen of the chip"); return *p; }
Value flatObject() { return FO; }

// ---- form.js ----  one light for each thread, as each has its own form.js: the helper paints the cars of the road while the game paints ours
static thread_local struct { double x = 0, y = 0, wide = 0, glow = 0; gfx::Hue c[4]; gfx::Ref<gfx::Shade> g; bool up = false; int off = 0; double n = 0; } S;
static double absolute(double v) { return v < 0 ? -v : v; }
static void shine(Pen& x, bool rect, double X, double Y, double W_, double H_) {
  if (S.off || x.globalCompositeOperation.v != gfx::Lay::SourceOver || !x.fillStyle.plain()) return; const gfx::Hue f = x.fillStyle.h; double a0 = x.ux0, b0 = x.uy0, w = x.ux1 - a0, h = x.uy1 - b0;
  if (rect) { if (H_ * x.ky < 6 && H_ * x.ky > -6) return; a0 = std::min(X, X + W_); b0 = std::min(Y, Y + H_); w = absolute(W_); h = absolute(H_); }
  const double W = w * absolute(x.kx), H = h * absolute(x.ky); if ((W > S.wide && !S.up) || W < 4 || H < 6 || f.a < .85 || std::max(f.r(), f.g()) > S.glow) return;
  const double less = S.up ? 1 : std::min(1., std::max(0., 2 - 2 * W / S.wide)), a = std::min(1., (H - 6) / 10) * std::min(1., (W - 4) / 6) * less; if (a < .05) return; S.n++;
  const double mx = a0 + w / 2, my = b0 + h / 2, sx = S.up ? 0 : x.kx < 0 ? -S.x : S.x, sy = (x.ky < 0 ? 1 : -1) * (S.up ? 1 : S.y), r = (absolute(sx) * w + absolute(sy) * h) / 2;
  if (!S.g) { S.g = x.createLinearGradient(0, 0, 1, 0); const double at[] = {0, .38, .5, 1}; for (int i = 0; i < 4; i++) S.g->addColorStop(at[i], S.c[i]); } double* q = S.g->a; q[0] = mx + sx * r; q[1] = my + sy * r; q[2] = mx - sx * r; q[3] = my - sy * r;
  const double A = x.globalAlpha; x.globalAlpha = A * a; x.fillStyle = S.g; if (rect) x.rectPlain(a0, b0, w, h); else x.fillPlain(); x.fillStyle = f; x.globalAlpha = A;
}
void setupLight() {
  Obj* o = object(); P.world->put(name("LIT"), o);
  def(o, "on", 9, [](const Call& c) -> Value { Pen& p = penIn(c[0]); S.x = D(c, 1); S.y = D(c, 2); S.wide = D(c, 3); S.glow = D(c, 4); for (uint32_t i = 0; i < 4; i++) S.c[i] = gfx::hue(T(c, 5 + i)); S.g = nullptr; S.off = 0; S.n = 0; p.kx = p.ky = 1; p.light = shine; return undefined; });
  def(o, "also", 1, [](const Call& c) -> Value { Pen& p = penIn(c[0]); p.kx = p.ky = 1; p.light = shine; return undefined; }); def(o, "end", 1, [](const Call& c) -> Value { penIn(c[0]).light = nullptr; return S.n; });
  def(o, "up", 1, [](const Call& c) -> Value { S.up = truthy(c[0]); return undefined; }); def(o, "off", 1, [](const Call& c) -> Value { S.off += i32(D(c, 0)); return undefined; });
}

// ---- F ----
static double soft(double v) { return v < .35 ? v / .35 * .9 : v < .9 ? .9 + (v - .35) / .55 * .1 : (1 - v) * 10; }      // heat.js
static Pic* texture(Value v) { Canvas* k = canvasOf(v); if (!k || k->w <= 0 || k->h <= 0) return nullptr; if (k->sheet) return fl().texOf(*k->sheet); if (k->paper) return fl().texOf(k->photo()); if (k->three) return fl().texOf(*k->three); return nullptr; }
#define DO(n, k, ...) def(o, n, k, []([[maybe_unused]] const Call& c) -> Value { __VA_ARGS__; return undefined; })
#define GET(n, code) prop(o, n, [](const Call& c) -> Value { (void)c; return code; })
void setupFlat() {
  setupLight(); Obj* K = object(); P.world->put(name("Flat_"), K);
  def(K, "make", 1, [](const Call& c) -> Value {
    gfx::Flat* f = painter(); if (!f) return null; Canvas* k = canvasOf(c[0]); if (!k) fail("TypeError", "Flat.make"); Obj* o = object(); const Value v = o; stays(v); FO = v; k->flat = f; o->put(name("cv"), c[0]); o->put(name("host"), null); o->put(name("pen"), penFor(*f->pen, c[0], v)); o->put(name("missed"), construct(P.world->get(name("Map")), nullptr, 0));
    DO("begin", 2, { static const Name CV = name("cv"), PE = name("pen"); const int w = i32(D(c, 0)), h = i32(D(c, 1)); const Value el = c.self.o()->get(CV); static const Name W = name("width"), H = name("height"); if (canvasOf(el)->w != w || canvasOf(el)->h != h) { el.o()->set(W, w); el.o()->set(H, h); } fl().begin(w, h, fl().low); return c.self.o()->get(PE); });
    DO("end", 0, { fl().end(); canvasOf(c.self.o()->get(name("cv")))->changed++; }); DO("lost", 0, return fl().lost()); DO("rest", 0, fl().rest()); DO("flush", 0, fl().flush()); DO("sheet", 2, return sheetOf(fl(), i32(D(c, 0)), i32(D(c, 1)), c.self));
    DO("texOf", 1, return pic(texture(c[0]))); DO("grab", 5, return pic(fl().grab(penIn(c[0]), D(c, 1), D(c, 2), D(c, 3), D(c, 4)))); DO("patch", 4, { Canvas *a = canvasOf(c[0]), *b = canvasOf(c[1]); if (!a || !b || !a->paper || !b->paper) return undefined; return pic(fl().patch(a->photo(), b->photo(), i32(D(c, 2)), i32(D(c, 3)))); });
    DO("bend", 10, { static thread_local std::vector<double> R; Pic* t = pic(c[1]); if (!t || !c[7].is(Kind::Arr)) return undefined; Arr* a = static_cast<Arr*>(c[7].o()); R.resize(a->n); for (uint32_t i = 0; i < a->n; i++) R[i] = num(a->at(i)); if (R.size() >= 6) fl().bend(penIn(c[0]), t, D(c, 2), D(c, 3), D(c, 4), D(c, 5), D(c, 6), R.data(), static_cast<int>(R.size()), D(c, 8), soft); });
    { Obj* s = object(); prop(s, "up", [](const Call&) -> Value { return static_cast<double>(fl().stat.up); }); prop(s, "goes", [](const Call&) -> Value { return fl().stat.goes; }); prop(s, "v", [](const Call&) -> Value { return fl().stat.v; }); prop(s, "i", [](const Call&) -> Value { return fl().stat.i; }); o->put(name("stat"), s); }
    { Obj* t = object(); def(t, "get", 1, [](const Call& c) -> Value { return pic(texture(c[0])); }); def(t, "values", 0, [](const Call&) -> Value { return array(); }); prop(t, "size", [](const Call&) -> Value { return static_cast<double>(fl().dev.stats.textures); }); o->put(name("tex"), t); }
    return v; });
}
}
