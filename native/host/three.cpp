// The view straight ahead: GL of web/js/ahead/gl.js for the translated game, on gfx::GL.
#include "canvas.hpp"
#include "page.hpp"
#include "../gfx/world3d.hpp"
namespace host {
using gfx::GL; using gfx::Context; using gfx::Mesh; using gfx::Tex; using gfx::Loc; using gfx::Val; using gfx::Key;
static constinit thread_local Obj *protoGL = nullptr, *protoG = nullptr;
static uint32_t hashName(Name n) { static thread_local std::vector<uint32_t> l; if (n >= l.size()) l.resize(n + 512); if (!l[n]) l[n] = gfx::hashOf(narrow(nameText(n)).c_str()); return l[n]; }
static gfx::Kind kindFrom(Value v) { gfx::Kind k; k.h = hashName(name(toStr(v))); return k; }
static thread_local std::vector<float> room;
static Val valOf(Value v) {                                                      // a number, yes or no, a list, a row of floats
  if (v.is(Kind::View)) { View* w = static_cast<View*>(v.o()); Val r; r.list = true; r.n = static_cast<int>(w->n); if (w->t == Num::F32) { if (w->n <= 16) std::memcpy(r.v, w->p, w->n * 4); else r.far = w->as<float>(); return r; } room.resize(w->n); for (uint32_t i = 0; i < w->n; i++) room[i] = static_cast<float>(w->at(i)); if (w->n <= 16) std::copy(room.begin(), room.end(), r.v); else r.far = room.data(); return r; }
  if (v.is(Kind::Arr)) { Arr* a = static_cast<Arr*>(v.o()); Val r; r.list = true; r.n = static_cast<int>(a->n); float* to = r.v; if (a->n > 16) { room.resize(a->n); to = room.data(); r.far = to; } for (uint32_t i = 0; i < a->n; i++) to[i] = static_cast<float>(num(a->at(i))); return r; } return Val(num(v));
}
static void setAll(GL& g, Value o) { if (!o.obj()) return; Obj* q = o.o(); const auto& s = q->shape->slots; for (size_t i = 0; i < s.size(); i++) { const Value v = q->s[i]; if (!v.undef()) g.set(Key(hashName(s[i].n)), valOf(v)); } }

struct Three : Thing { std::unique_ptr<GL> gl; Value g, cv; Three() { tag = &TAG<Three>; } void hold(Heap& h) override { h.mark(g); h.mark(cv); } };
static GL& at(const Call& c) { Thing* t = thingOf(c.self); if (!t || t->tag != &TAG<Three>) fail("TypeError", "GL"); return *static_cast<Three*>(t)->gl; }
static Mesh* meshOf(Value v) { if (v.none()) return nullptr; static const Name V = name("v"); if (v.obj() && !thingOf(v)) v = v.o()->get(V); Mesh** m = as<Mesh*>(v); return m ? *m : nullptr; }
static Tex* texOf(Value v) { if (v.none()) return nullptr; static const Name N = name("t"); if (v.obj() && !thingOf(v)) v = v.o()->get(N); Tex** m = as<Tex*>(v); return m ? *m : nullptr; }
static Value meshOut(Mesh* m, Value k) { static Shape* const S = Shape::of({"kind", "v", "n", "size"}); const Value v[] = {k, give<Mesh*>(nullptr, m), m->n, m->size}; return object(S, v, 4); }
static Value texOut(Tex* t) { static Shape* const S = Shape::of({"t", "w", "h", "mips", "f"}); const Value h = give<Tex*>(nullptr, t); const Value v[] = {h, t->w, t->h, t->mips, t->f ? h : null}; return object(S, v, 5); }
static std::pair<const uint8_t*, size_t> bytesOf(Value v) { if (v.is(Kind::View)) { View* w = static_cast<View*>(v.o()); static constexpr uint32_t W[] = {1, 1, 1, 2, 2, 4, 4, 4, 8}; return {w->p, size_t(w->n) * W[static_cast<int>(w->t)]}; } if (v.is(Kind::Bytes)) { Bytes* b = static_cast<Bytes*>(v.o()); return {b->p, b->n}; } fail("TypeError", "a row of numbers is needed"); }
static const Name& SHARED() { static const Name n = name("shared"); return n; }

static Value make(bool soft) {
  auto t = std::make_unique<Three>(); t->gl = GL::take(soft); GL* gl = t->gl.get(); Three* q = t.release(); const Value v = hosted(q, protoGL), el = newCanvas(); canvasOf(el)->three = &gl->cv; q->cv = el; q->g = give<Context*>(protoG, &gl->g); Obj* o = v.o(); o->put(name("g"), q->g); o->put(name("cv"), el); o->put(SHARED(), object()); o->put(name("half"), gl->half); o->put(name("pictures"), 0); o->put(name("shot"), null); o->put(name("mem"), 0); o->put(name("quad"), meshOut(gl->quad, text("sky")));
  Obj* p = object(); for (const char* k : {"land", "road", "mend", "card", "car", "glow", "soft", "sky", "cloud", "hills", "calm", "tuft", "fans", "tower", "drop", "blur", "mark", "drip", "shade", "house"}) { Obj* u = object(); for (const char* n : {"at", "face", "U"}) u->put(name(n), listed({give<Loc>(nullptr, gl->p[gfx::Kind(k)].u[Key(n)])})); Obj* e = object(); e->put(name("u"), u); p->put(name(k), e); } o->put(name("p"), p); return v;
}
void setupThree() {
  Obj* o = protoGL = kind("GL", nullptr, [](const Call& c) -> Value { return make(c.n < 3 || truthy(c[2])); }); Obj* K = P.world->get(name("GL")).o(); def(K, "warm", 0, [](const Call&) -> Value { GL::warm(); return undefined; }); prop(K, "extra", [](const Call&) -> Value { return GL::ready(); }, [](const Call&) -> Value { return undefined; }); def(K, "take", 1, [](const Call& c) -> Value { return make(c[0].undef() || truthy(c[0])); });
#define GO(n, k, ...) def(o, n, k, [](const Call& c) -> Value { GL& g = at(c); __VA_ARGS__; return undefined; })
  GO("use", 2, { const int was = g.now.i; g.use(kindFrom(c[0])); if (g.now.i != was) setAll(g, c.self.o()->get(SHARED())); setAll(g, c[1]); }); GO("set", 2, g.set(Key(hashName(name(toStr(c[0])))), valOf(c[1])));
  GO("mesh", 3, { const auto [p, n] = bytesOf(c[1]); std::vector<uint16_t> ix; const uint16_t* q = nullptr; size_t k = 0; if (c[2].is(Kind::View)) { View* w = static_cast<View*>(c[2].o()); k = w->n; if (w->t == Num::U16) q = w->as<uint16_t>(); else { ix.resize(k); for (uint32_t i = 0; i < k; i++) ix[i] = static_cast<uint16_t>(w->at(i)); q = ix.data(); } } else if (c[2].is(Kind::Arr)) { Arr* a = static_cast<Arr*>(c[2].o()); k = a->n; ix.resize(k); for (uint32_t i = 0; i < k; i++) ix[i] = static_cast<uint16_t>(num(a->at(i))); q = ix.data(); } return meshOut(g.mesh(kindFrom(c[0]), p, n, q, k), c[0]); });
  GO("free", 1, { if (c[0].obj()) { static const Name V = name("v"); const Value h = c[0].o()->get(V); if (Mesh** m = as<Mesh*>(h); m && *m) { g.free(*m); *m = nullptr; } } });
  GO("draw", 3, { static const Name N = name("n"); static Site s; const double from = D(c, 1, 0), all = num(get(c[0], N, s)), n = c.n > 2 && !c.a[2].undef() ? num(c.a[2]) : all - from; if (n > 0) g.draw(meshOf(c[0]), from, n); });
  GO("live", 3, { const double n = D(c, 2); if (!(n > 0)) return undefined; const auto [p, k] = bytesOf(c[1]); g.live(kindFrom(c[0]), reinterpret_cast<const float*>(p), std::min(n, static_cast<double>(k / 4))); });
  GO("tex", 4, return texOut(g.tex(i32(D(c, 0)), i32(D(c, 1)), c[2].undef() || truthy(c[2]), truthy(c[3])))); GO("canvas", 2, return texOut(g.canvas(i32(D(c, 0)), i32(D(c, 1))))); GO("depth", 1, return texOut(g.depth(i32(D(c, 0))))); GO("cover", 1, return texOut(g.cover(i32(D(c, 0)))));
  GO("fill", 5, { Tex* t = texOf(c[0]); Canvas* k = canvasOf(c[1]); Photo* im = nullptr; gfx::Picture p; if (k && k->sheet) p = k->sheet->picture(); else if (k && k->paper) p = {k->w, k->h, k->paper->pixels(), nullptr}; else if (!k && pictureOf(c[1], &im) && im) p = {im->chip.width, im->chip.height, im->chip.data(), nullptr}; if (t && (p.px || p.chip)) g.fill(t, p, i32(D(c, 2, 0)), i32(D(c, 3, 0)), c[4].undef() || truthy(c[4])); });
  GO("bytes", 6, { if (Tex* t = texOf(c[0])) g.bytes(t, bytesOf(c[1]).first, i32(D(c, 2)), i32(D(c, 3)), i32(D(c, 4, 0)), i32(D(c, 5, 0))); }); GO("mips", 1, if (Tex* t = texOf(c[0])) g.mips(t)); GO("pick", 2, if (Tex* t = texOf(c[0])) g.pick(t, i32(D(c, 1, 0))));
  GO("gone", 1, { if (c[0].obj()) { static const Name N = name("t"); const Value h = c[0].o()->get(N); if (Tex** t = as<Tex*>(h); t && *t) { g.gone(*t); *t = nullptr; } } }); GO("lost", 0, return g.lost()); GO("finish", 0, g.finish());
  GO("deep", 1, { (void)g; static const Name V = name("view"); const Value v = c.self.o()->get(SHARED()).o()->get(V); const double b = num(element(v, 14.0)); return 1 - b / 60000 + b / D(c, 0); });
  GO("copy", 0, { static const Name V = name("view"), A = name("at"), S = name("shot"), N = name("t"), PI = name("pictures"); Tex* t = g.copy(); Obj* me = c.self.o(); Value was = me->get(S); if (!was.obj() || texOf(was.o()->get(N)) != t) { was = texOut(t); me->set(S, was); } was.o()->set(V, me->get(SHARED()).o()->get(V)); was.o()->set(A, me->get(PI)); return was; });
  prop(o, "now", [](const Call&) -> Value { return undefined; }, [](const Call& c) -> Value { at(c).now = nullptr; return undefined; }); prop(o, "calls", [](const Call& c) -> Value { return at(c).calls; }, [](const Call& c) -> Value { at(c).calls = i32(num(c[0])); return undefined; });

  o = protoG = lasting(P.object);
#undef GO
#define GO(n, k, ...) def(o, n, k, [](const Call& c) -> Value { Context& g = **as<Context*>(c.self); __VA_ARGS__; return undefined; })
#define I(i) i32(D(c, i))
  GO("enable", 1, g.enable(I(0))); GO("disable", 1, g.disable(I(0))); GO("isEnabled", 1, return g.isEnabled(I(0))); GO("blendFunc", 2, g.blendFunc(I(0), I(1))); GO("blendFuncSeparate", 4, g.blendFuncSeparate(I(0), I(1), I(2), I(3))); GO("depthFunc", 1, g.depthFunc(I(0))); GO("depthMask", 1, g.depthMask(truthy(c[0]))); GO("colorMask", 4, g.colorMask(truthy(c[0]), truthy(c[1]), truthy(c[2]), truthy(c[3])));
  GO("cullFace", 1, g.cullFace(I(0))); GO("polygonOffset", 2, g.polygonOffset(D(c, 0), D(c, 1))); GO("clearColor", 4, g.clearColor(D(c, 0), D(c, 1), D(c, 2), D(c, 3))); GO("clearDepth", 1, g.clearDepth(D(c, 0))); GO("clearStencil", 1, g.clearStencil(I(0))); GO("clear", 1, g.clear(I(0))); GO("viewport", 4, g.viewport(I(0), I(1), I(2), I(3))); GO("scissor", 4, g.scissor(I(0), I(1), I(2), I(3)));
  GO("bindFramebuffer", 2, g.bindFramebuffer(I(0), texOf(c[1]))); GO("bindVertexArray", 1, g.bindVertexArray(meshOf(c[0]))); GO("activeTexture", 1, g.activeTexture(I(0))); GO("bindTexture", 2, { if (Tex* t = texOf(c[1])) g.bindTexture(I(0), t); else g.bindTexture(I(0), nullptr); }); GO("drawArrays", 3, g.drawArrays(I(0), I(1), I(2)));
  GO("uniform2f", 3, if (Loc* l = as<Loc>(c[0])) g.uniform2f(*l, D(c, 1), D(c, 2))); GO("uniform3f", 4, if (Loc* l = as<Loc>(c[0])) g.uniform3f(*l, D(c, 1), D(c, 2), D(c, 3))); GO("invalidateFramebuffer", 2, (void)g); GO("flush", 0, g.flush()); GO("getExtension", 1, { (void)g; return null; }); GO("isContextLost", 0, { (void)g; return false; });
#define C(n) o->put(name(#n), Context::n, HIDDEN)
  C(ZERO); C(ONE); C(SRC_COLOR); C(ONE_MINUS_SRC_COLOR); C(SRC_ALPHA); C(ONE_MINUS_SRC_ALPHA); C(DST_ALPHA); C(ONE_MINUS_DST_ALPHA); C(DST_COLOR); C(ONE_MINUS_DST_COLOR); C(NEVER); C(LESS); C(EQUAL); C(LEQUAL); C(GREATER); C(NOTEQUAL); C(GEQUAL); C(ALWAYS); C(FRONT); C(BACK); C(BLEND); C(DEPTH_TEST); C(CULL_FACE); C(STENCIL_TEST); C(SCISSOR_TEST); C(POLYGON_OFFSET_FILL); C(COLOR_BUFFER_BIT); C(DEPTH_BUFFER_BIT); C(STENCIL_BUFFER_BIT); C(TRIANGLES); C(TRIANGLE_STRIP); C(TEXTURE0); C(TEXTURE_2D); C(FRAMEBUFFER); C(DEPTH); C(STENCIL);
#undef C
#undef I
}
}
