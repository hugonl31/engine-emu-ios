#include "world3d.hpp"
#include "programs.hpp"
#include <algorithm>
#include <cmath>
#include <cstdio>
#include <cstring>
#include <map>
namespace gfx {
static const VertexLayout LAY[] = {
#include "shaders/lay.gen.inc"
};
const VertexLayout* layoutOf(Kind k) { static uint32_t H[sizeof LAY / sizeof *LAY]; if (!H[0]) for (size_t i = 0; i < std::size(LAY); i++) H[i] = hashOf(LAY[i].name); for (size_t i = 0; i < std::size(LAY); i++) if (H[i] == k.h) return LAY + i; return nullptr; }

struct Prog3 {
  const VertexLayout* fits = nullptr; bool told = false;      // the corners it was last drawn with, looked at once
  const ProgramText* t; uint32_t h; Program *p = nullptr, *whole = nullptr; std::vector<uint8_t> block; bool dirty = true; uint64_t frame = 0; Frame u; int unit[4] = { 0, 0, 0, 0 }; int part = -1; struct Slot { uint32_t h = 0; int i = -1; }; Slot table[128];      // i: which uniform, from 1000 on: which sampler
  void add(const char* s, int i) { const uint32_t v = hashOf(s); int k = v & 127; while (table[k].i >= 0) k = (k + 1) & 127; table[k] = { v, i }; }
  int find(uint32_t v) const { int k = v & 127; while (table[k].i >= 0) { if (table[k].h == v) return table[k].i; k = (k + 1) & 127; } return -1; }
  float number(int i) const { float v; memcpy(&v, block.data() + t->uniforms[i].at, 4); return v; }
};
Device* GL::device = nullptr; static std::unique_ptr<GL> extra;

// the programs of one chip, shared by all worlds
static Program* made3(Device& d, const ProgramText& t, bool soft, bool whole) {
  static std::map<std::string, Program*> L; const std::string name = std::string(t.name) + (t.soft ? soft ? "_soft" : "_hard" : "") + (whole ? "_whole" : ""), key = name + std::to_string(reinterpret_cast<uintptr_t>(&d)); auto q = L.find(key); if (q != L.end()) return q->second; return L[key] = d.program(t, soft ? "#define SOFT\n" : "", whole, name.c_str());
}

// ---- the orders of WebGL ----
static Factor factor(int v) { switch (v) { case Context::ZERO: return Factor::Zero; case Context::SRC_COLOR: return Factor::SrcColor; case Context::ONE_MINUS_SRC_COLOR: return Factor::OneMinusSrcColor; case Context::SRC_ALPHA: return Factor::SrcAlpha; case Context::ONE_MINUS_SRC_ALPHA: return Factor::OneMinusSrcAlpha; case Context::DST_ALPHA: return Factor::DstAlpha; case Context::ONE_MINUS_DST_ALPHA: return Factor::OneMinusDstAlpha; case Context::DST_COLOR: return Factor::DstColor; case Context::ONE_MINUS_DST_COLOR: return Factor::OneMinusDstColor; default: return Factor::One; } }
void Context::flag(int what, bool on) { dirty = true; switch (what) { case BLEND: s.blend.on = on; break; case DEPTH_TEST: s.depthTest = on; break; case CULL_FACE: cull = on; break; case STENCIL_TEST: s.stencil.on = on; break; case SCISSOR_TEST: scis = on; break; case POLYGON_OFFSET_FILL: offs = on; break; default: Device::log("a switch nobody knows: " + std::to_string(what)); } }
bool Context::isEnabled(int what) const { switch (what) { case BLEND: return s.blend.on; case DEPTH_TEST: return s.depthTest; case CULL_FACE: return cull; case STENCIL_TEST: return s.stencil.on; case SCISSOR_TEST: return scis; case POLYGON_OFFSET_FILL: return offs; default: return false; } }
void Context::blendFuncSeparate(int a, int b, int c, int d) { s.blend.src = factor(a); s.blend.dst = factor(b); s.blend.srcA = factor(c); s.blend.dstA = factor(d); dirty = true; }
void Context::depthFunc(int f) { s.depth = Cmp(f - NEVER); dirty = true; }
void Context::clear(int what) {
  GL::Leg& q = gl->leg(); const bool all = !scis && s.mask == 15, first = q.till == q.from; const bool c = what & COLOR_BUFFER_BIT, d = what & DEPTH_BUFFER_BIT, t = what & STENCIL_BUFFER_BIT;
  if (first && all && (!d || s.depthWrite)) { if (c) { q.color = true; memcpy(q.rgba, cc, sizeof cc); } if (d) { q.depth = true; q.z = cz; q.st = cs; } return; }
  GL::Cmd m{}; m.clear = true; m.bits = uint8_t((c ? 1 : 0) | (d && s.depthWrite ? 2 : 0) | (t ? 4 : 0)); m.mask = s.mask; memcpy(m.rgba, cc, sizeof cc); m.z = cz; m.st = cs; if (dirty || gl->fixed.empty()) gl->stand(); m.fixed = int(gl->fixed.size()) - 1; gl->l.push_back(m); q.till++;
}
void Context::drawArrays(int prim, int first, int n) { if (mesh && n > 0) gl->order(mesh->lay, mesh->b, 0, nullptr, prim == TRIANGLE_STRIP ? Prim::Strip : Prim::Triangles, first, n); }
void Context::uniform2f(Loc l, double x, double y) { if (l.p && l.i >= 0 && l.i < 1000) gl->put(*l.p, l.i, Val{ x, y }); }
void Context::uniform3f(Loc l, double x, double y, double z) { if (l.p && l.i >= 0 && l.i < 1000) gl->put(*l.p, l.i, Val{ x, y, z }); }
void Context::flush() { gl->flush(); }
Loc GL::Uniforms::operator[](Key k) const { return { p, p ? p->find(k.h) : -1 }; }
GL::P GL::Programs::operator[](Kind k) const { return { { gl->find(k.h) } }; }
Picture Canvas3::picture() { gl->flush(); return { width, height, nullptr, gl->out() }; }

// ---- the painter ----
void GL::warm() { if (!extra && device) extra = std::make_unique<GL>(*device, true); } bool GL::ready() { return device && !device->lost(); }
std::unique_ptr<GL> GL::take(bool soft) { if (soft && extra && !extra->lost()) return std::move(extra); return std::make_unique<GL>(*device, soft); }
GL::GL(Device& d, bool soft) : dev(d), half(soft && d.caps.half) {
  g.gl = this; cv.gl = this; for (int i = 0; i < WORLDS; i++) { const ProgramText& t = WORLD[i]; auto q = std::make_unique<Prog3>(); q->t = &t; q->h = hashOf(t.name); q->p = made3(d, t, half, false); if (t.whole) q->whole = made3(d, t, half, true); q->block.assign(size_t(t.size), 0); for (int k = 0; k < t.nUniforms; k++) { q->add(t.uniforms[k].name, k); if (!strcmp(t.uniforms[k].name, "part")) q->part = k; } for (int k = 0; k < t.nSamplers; k++) q->add(t.samplers[k], 1000 + k); progs.push_back(std::move(q)); }
  const uint8_t black[4] = { 0, 0, 0, 255 }; none = d.texture({ .w = 1, .h = 1, .name = "nothing" }, black); if (!half) noDepth = d.texture({ .w = 1, .h = 1, .format = Format::D16, .target = true, .compare = true, .name = "no shadow" });
  const float q[] = { -1, -1, 1, -1, -1, 1, 1, 1 }; quad = mesh("sky", q, sizeof q); l.reserve(2000); g.vp[2] = cv.width; g.vp[3] = cv.height;
}
GL::~GL() { for (Tex* t : all) { dev.free(t->t); dev.free(t->f); delete t; } dev.free(main); dev.free(thin); dev.free(made); dev.free(none); dev.free(noDepth); for (Mesh* m : meshes) { dev.free(m->b); dev.free(m->ib); delete m; } }
Mesh* GL::mesh(Kind kind, const void* data, size_t bytes, const uint16_t* index, size_t ni) { auto* m = new Mesh; m->kind = kind; m->lay = layoutOf(kind); if (!m->lay) { Device::log(std::string("no such kind of mesh: ") + kind.name); m->lay = LAY; } m->size = m->lay->stride(); m->bytes = bytes; if (bytes) m->b = dev.buffer(data, bytes, false, kind.name); if (ni) m->ib = dev.buffer(index, ni * 2, true, kind.name); m->n = index ? int(ni) : int(bytes / size_t(m->size)); meshes.insert(m); return m; }
struct Dead { Buffer* b; Texture* t; Target* f; }; static thread_local std::vector<Dead> DEAD;      // what the list of orders may still name
void GL::free(Mesh* m) { if (!m || !meshes.erase(m)) return; if (g.mesh == m) g.mesh = nullptr; if (l.empty()) { dev.free(m->b); dev.free(m->ib); } else { DEAD.push_back({ m->b, nullptr, nullptr }); DEAD.push_back({ m->ib, nullptr, nullptr }); } delete m; }
Prog3* GL::find(uint32_t h) { for (auto& q : progs) if (q->h == h) return q.get(); return nullptr; }
void GL::use(Kind kind, std::initializer_list<U> more) {
  if (now.i < 0 || progs[size_t(now.i)]->h != kind.h) { now.i = -1; for (size_t i = 0; i < progs.size(); i++) if (progs[i]->h == kind.h) now.i = int(i); if (now.i < 0) { Device::log(std::string("no such program: ") + kind.name); return; } for (auto& u : shared.l) set(u.k, u.v); } for (auto& u : more) set(u.k, u.v);
}
void GL::set(Key k, const Val& v) { if (now.i < 0) return; Prog3& q = *progs[size_t(now.i)]; const int i = q.find(k.h); if (i >= 1000) { q.unit[i - 1000] = int(v[0]); return; } if (i >= 0) put(q, i, v); }
void GL::put(Prog3& q, int i, const Val& v) {
  const UniformAt& u = q.t->uniforms[i]; int n = 0; switch (u.type) { case Type::M4: n = 16; break; case Type::F4: n = 4 * u.count; break; case Type::F3: if (v.n % 3 || !v.n) return; n = 3; break;      /* the sky has a view of its own, not the shared matrix */ case Type::F2: n = 2; break; default: n = 1; }
  if (n > v.n) n = v.n; uint8_t* at = q.block.data() + u.at; const float* p = v.data(); int whole; if (u.type == Type::I1) { whole = int(p[0]); p = reinterpret_cast<const float*>(&whole); } if (memcmp(at, p, size_t(n) * 4)) { memcpy(at, p, size_t(n) * 4); q.dirty = true; }
}
GL::Leg& GL::leg() { if (legs.empty() || legs.back().to != g.to || legs.back().shot) { Leg q{}; q.to = g.to; q.from = q.till = int(l.size()); q.w = g.to ? g.to->w : cv.width; q.h = g.to ? g.to->h : cv.height; legs.push_back(q); } return legs.back(); }
// writes down how everything stands now
void GL::stand() { g.dirty = false; Fixed f{}; f.s = g.s; f.s.cull = !g.cull ? Cull::None : g.face == Context::FRONT ? Cull::Front : Cull::Back; if (!f.s.depthTest) f.s.depthWrite = false; if (g.offs) { f.s.slope = g.slope_; f.s.units = g.units_; } if (!f.s.blend.on) f.s.blend = {}; memcpy(f.vp, g.vp, sizeof f.vp); memcpy(f.sc, g.sc, sizeof f.sc); f.scis = g.scis; fixed.push_back(f); }
void GL::order(const VertexLayout* lay, Buffer* b, size_t at, Buffer* ib, Prim prim, int first, int n) {
  if (now.i < 0 || !b) return; Prog3& q = *progs[size_t(now.i)];
  // corners of one kind with the program of another: a browser says nothing and draws nonsense, Metal refuses the pipeline. So everybody hears it at once, on the PC too
  if (lay != q.fits) { q.fits = lay; const VertexLayout* own = nullptr; for (const VertexLayout& y : LAY) if (!strcmp(y.name, q.t->name)) own = &y; bool ok = !own || own == lay || own->count <= lay->count; if (own && ok) for (int i = 0; i < own->count; i++) if (own->a[i].n != lay->a[i].n || own->a[i].bytes != lay->a[i].bytes) ok = false; if (!ok && !q.told) { q.told = true; Device::log(std::string("program ") + q.t->name + " is drawn with the corners of " + lay->name); } }
  Leg& e = leg(); if (g.dirty || fixed.empty()) stand(); Cmd m; m.clear = false; m.prog = &q; m.whole = q.whole && q.part >= 0 && q.number(q.part) >= 1; m.fixed = int(fixed.size()) - 1; m.lay = lay; m.vb = b; m.at = at; m.ib = ib; m.prim = prim; m.first = first; m.n = n;
  if (q.t->size && (q.dirty || q.frame != dev.number)) { q.u = dev.frame(size_t(q.t->size)); memcpy(q.u.at, q.block.data(), q.block.size()); q.dirty = false; q.frame = dev.number; } m.u = q.u; m.nTex = uint8_t(q.t->nSamplers); for (int i = 0; i < q.t->nSamplers; i++) { Texture* t = g.units[q.unit[i] & 15]; const bool map = !half && !strncmp(q.t->samplers[i], "map", 3); if (!t || t->d.compare != map) t = map ? noDepth : none; t->used = dev.number; m.tex[i] = t; } l.push_back(m); e.till++;
}
void GL::draw(const Mesh* m, double from, double n) { if (!m) return; int k = n < 0 ? m->n - int(from) : int(n); if (from + k > m->n) k = m->n - int(from); if (k <= 0) return; order(m->lay, m->b, 0, m->ib, Prim::Triangles, int(from), k); calls++; }
void GL::live(Kind kind, const float* d, double n) { if (!(n > 0)) return; const VertexLayout* y = layoutOf(kind); if (y) live(kind, d, size_t(n) * 4, int(n * 4 / y->stride())); }
void GL::live(Kind kind, const void* d, size_t bytes, int corners) { const VertexLayout* y = layoutOf(kind); if (!y || corners <= 0) return; const Frame f = dev.frame(bytes, 16); memcpy(f.at, d, bytes); order(y, f.buffer, f.offset, nullptr, Prim::Triangles, 0, corners); calls++; }

Tex* GL::tex(int w, int h, bool mips, bool wrap) { auto* t = new Tex; t->w = w; t->h = h; t->mips = mips; t->t = dev.texture({ .w = w, .h = h, .levels = mips ? levelsOf(w, h) : 1, .wrap = wrap, .mip = mips, .aniso = mips ? 8 : 1, .name = "world" }); all.push_back(t); return t; }
void GL::fill(Tex* t, const Picture& c, int x, int y, bool m) { if (!t) return; if (t->t->used == dev.number && !l.empty()) late++; if (c.chip) dev.copy(c.chip, 0, 0, std::min(c.width, t->w - x), std::min(c.height, t->h - y), t->t, x, y); else if (c.px) dev.upload(t->t, 0, x, y, std::min(c.width, t->w - x), std::min(c.height, t->h - y), c.px, c.width * 4); if (t->mips && m) dev.mips(t->t); }
void GL::bytes(Tex* t, const uint8_t* d, int w, int h, int x, int y) { if (!t) return; if (t->t->used == dev.number && !l.empty()) late++; dev.upload(t->t, 0, x, y, w, h, d); }
Tex* GL::canvas(int w, int h) { auto* t = new Tex; t->w = w; t->h = h; t->t = dev.texture({ .w = w, .h = h, .format = Format::RGB10A2, .target = true, .name = "sky" }); t->f = dev.target({ .w = w, .h = h, .color = Format::RGB10A2, .name = "sky" }); all.push_back(t); return t; }
Tex* GL::depth(int n) { auto* t = new Tex; t->w = t->h = n; t->depth = true; t->t = dev.texture({ .w = n, .h = n, .format = Format::D16, .target = true, .compare = true, .name = "shadow" }); t->f = dev.target({ .w = n, .h = n, .color = Format::None, .name = "shadow" }); all.push_back(t); return t; }
Tex* GL::cover(int n) { auto* t = new Tex; t->w = t->h = n; t->t = dev.texture({ .w = n, .h = n, .levels = 6, .format = Format::RGBA16F, .target = true, .mip = true, .name = "shadow" }); t->f = dev.target({ .w = n, .h = n, .color = Format::RGBA16F, .depth = Format::D16, .name = "shadow" }); all.push_back(t); return t; }
void GL::mips(Tex* t) { if (!t) return; for (auto& q : legs) if (q.to == t) { q.shot = true; return; } dev.mips(t->t); }      // what has not been drawn yet gets its small copies when it is
void GL::pick(const Tex* t, int unit) { g.units[unit] = t ? t->t : nullptr; }
void GL::gone(Tex* t) { if (!t) return; for (auto& u : g.units) if (u == t->t) u = nullptr; if (g.to == t) g.to = nullptr; if (shot == t) shot = nullptr; std::erase(all, t); if (l.empty()) { dev.free(t->t); dev.free(t->f); } else { for (auto& q : legs) if (q.to == t) q.till = q.from; DEAD.push_back({ nullptr, t->t, t->f }); } delete t; }
double GL::deep(double d) const { const Val* v = shared.get("view"); const double b = v ? (*v)[14] : 0; return 1 - b / 60000 + b / d; }
Tex* GL::copy() {
  const int w = cv.width, h = cv.height; if (!shot || shot->w != w || shot->h != h) { gone(shot); auto* t = shot = new Tex; t->w = w; t->h = h; t->mips = true; t->t = dev.texture({ .w = w, .h = h, .levels = levelsOf(w, h), .target = true, .mip = true, .aniso = 8, .name = "shot" }); all.push_back(t); }
  g.to = nullptr; Leg& q = leg(); q.shot = true; if (const Val* v = shared.get("view")) memcpy(shot->view, v->data(), sizeof shot->view); shot->at = pictures; return shot;
}
Texture* GL::out() { return made; }

// ---- the list becomes passes ----
void GL::flush() {
  if (legs.empty()) return; std::vector<Leg*> mine; for (auto& q : legs) if (!q.to && (q.till > q.from || q.color || q.shot)) mine.push_back(&q);
  if (!mine.empty() && (!main || main->d.w != cv.width || main->d.h != cv.height)) { dev.free(main); dev.free(made); main = dev.target({ .w = cv.width, .h = cv.height, .samples = 4, .color = Format::RGBA8, .depth = Format::D24S8, .name = "ahead" }); made = dev.texture({ .w = cv.width, .h = cv.height, .format = Format::RGBA8, .target = true, .name = "ahead" }); }
  // From the back: does a part of the picture still need what the one before it has painted, and how deep it lay?
  std::vector<uint8_t> color(mine.size()), deep(mine.size()); bool veil = false;      // veil: the last part only lays sheets over the whole picture (speed): that goes on the finished points, and the four samples of each need not be kept
  for (size_t i = mine.size(); i--;) {
    const Leg& q = *mine[i]; bool over = false, seen = false, uses = false, only = i && i + 1 == mine.size() && !q.color && !q.depth && !q.shot && mine[i - 1]->shot; for (int k = q.from; k < q.till; k++) { const Cmd& c = l[size_t(k)]; const Fixed& f = fixed[size_t(c.fixed)]; if (!seen && !c.clear) { seen = true; over = c.prim == Prim::Strip && c.n == 4 && c.vb == quad->b && !f.s.blend.on && f.s.mask == 15 && !f.s.depthTest && !f.s.stencil.on && !f.scis; } if (!c.clear && (f.s.depthTest || f.s.stencil.on)) uses = true; if (c.clear || c.prim != Prim::Strip || c.vb != quad->b || f.s.depthTest || f.s.stencil.on) only = false; } if (only) veil = true;
    color[i] = !q.color && !over && (q.till > q.from || q.shot || i + 1 < mine.size()); deep[i] = !q.depth && (uses || (i + 1 < mine.size() && deep[i + 1])); }
  size_t at = 0; for (auto& q : legs) {
    const bool own = !q.to; if (own ? std::find(mine.begin(), mine.end(), &q) == mine.end() : q.till == q.from && !q.color && !q.depth) continue; Pass p; p.w = q.w; p.h = q.h; memcpy(p.clear, q.rgba, sizeof p.clear); p.clearDepth = q.z; p.clearStencil = q.st; bool last = false;
    if (own) { const size_t i = at++; last = i + 1 == mine.size(); p.name = i ? "after" : "ahead"; p.target = main; p.color = q.shot ? shot->t : made; p.loadColor = q.color || !i ? Load::Clear : color[i] ? Load::Keep : Load::Any; p.loadDepth = q.depth || !i ? Load::Clear : deep[i] ? Load::Keep : Load::Any; p.keepSamples = !last && color[i + 1] && !(veil && i + 2 == mine.size()); p.keepDepth = !last && deep[i + 1];
      if (last && veil) { if (!thin || thin->d.w != q.w || thin->d.h != q.h) { dev.free(thin); thin = dev.target({ .w = q.w, .h = q.h, .name = "veil" }); } p.target = thin; p.name = "veil"; p.loadDepth = Load::Any; if (p.loadColor == Load::Keep) dev.copy(shot->t, 0, 0, q.w, q.h, made, 0, 0); } }
    else { p.target = q.to->f; p.name = q.to->f->d.name; if (q.to->depth) p.depth = q.to->t; else p.color = q.to->t; p.loadColor = q.color ? Load::Clear : Load::Keep; if (!q.color) { int h = 0; for (int k = q.from; k < q.till; k++) { const Fixed& f = fixed[size_t(l[size_t(k)].fixed)]; h = std::max(h, f.scis ? std::min(q.h, f.sc[1] + f.sc[3]) : q.h); } p.h = h; if (h <= 0) continue; } }
    if (trace) printf("  pass %s: color %s%s, depth %s%s, %d orders\n", p.name, p.loadColor == Load::Keep ? "LOADED" : p.loadColor == Load::Any ? "any" : "clear", p.keepSamples ? " KEPT" : "", p.loadDepth == Load::Keep ? "LOADED" : p.loadDepth == Load::Any ? "any" : "clear", p.keepDepth ? " KEPT" : "", q.till - q.from);
    dev.beginPass(p); int was = -1, sc[4] = { -1, 0, 0, 0 }, vp[4] = { -1, 0, 0, 0 }; Texture* bound[4] = {}; Program* prog = nullptr;
    for (int k = q.from; k < q.till; k++) {
      const Cmd& c = l[size_t(k)]; const Fixed& f = fixed[size_t(c.fixed)]; if (c.fixed != was) { const int a[4] = { 0, 0, p.w, p.h }; const int* s = f.scis ? f.sc : a; if (memcmp(s, sc, sizeof sc)) { memcpy(sc, s, sizeof sc); dev.scissor(s[0], s[1], s[2], s[3]); } if (memcmp(f.vp, vp, sizeof vp)) { memcpy(vp, f.vp, sizeof vp); dev.viewport(vp[0], vp[1], vp[2], vp[3]); } }
      if (c.clear) { dev.clear(c.bits & 1, c.bits & 2, c.bits & 4, c.rgba, c.mask, c.z, c.st, 255); was = -1; continue; }
      if (c.fixed != was) { was = c.fixed; dev.state(f.s); } Program* w = c.whole ? c.prog->whole : c.prog->p; if (!w) continue; if (w != prog) { dev.use(prog = w); memset(bound, 0, sizeof bound); } if (c.u.buffer) dev.uniforms(c.u.buffer, c.u.offset); for (int i = 0; i < c.nTex; i++) if (bound[i] != c.tex[i]) dev.sampler(i, bound[i] = c.tex[i]);
      dev.vertices(c.lay, c.vb, c.at); if (c.ib) dev.drawIndexed(c.prim, c.ib, size_t(c.first) * 2, c.n, false); else dev.draw(c.prim, c.first, c.n);
    }
    dev.endPass(); if (q.shot) { if (own) { dev.mips(shot->t); if (last) dev.copy(shot->t, 0, 0, q.w, q.h, made, 0, 0); } else dev.mips(q.to->t); }
  }
  legs.clear(); l.clear(); fixed.clear(); g.dirty = true; for (auto& d : DEAD) { dev.free(d.b); dev.free(d.t); dev.free(d.f); } DEAD.clear();
}

std::array<float, 16> lens(const Lens& q) {
  const double cy_ = std::cos(q.yaw), sy = std::sin(q.yaw), cp = std::cos(q.pitch), sp = std::sin(q.pitch), cr = std::cos(q.roll), sr = std::sin(q.roll); double X[3] = { cy_, 0, sy }, f[3] = { sy * cp, sp, -cy_ * cp }, Y[3] = { -sy * sp, cp, cy_ * sp }; for (int i = 0; i < 3; i++) { const double x = X[i] * cr + Y[i] * sr, y = Y[i] * cr - X[i] * sr; X[i] = x; Y[i] = y; }
  std::array<float, 16> m{}; const double a = (q.far + q.near) / (q.far - q.near), b = -2 * q.far * q.near / (q.far - q.near); for (int i = 0; i < 3; i++) { m[size_t(i * 4)] = float(X[i] * q.F); m[size_t(i * 4 + 1)] = float(Y[i] * q.F * q.asp + q.cy * f[i]); m[size_t(i * 4 + 2)] = float(f[i] * a); m[size_t(i * 4 + 3)] = float(f[i]); } m[14] = float(b); return m;
}
} // namespace gfx
