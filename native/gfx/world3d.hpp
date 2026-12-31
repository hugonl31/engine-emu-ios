// The painter of the view straight ahead: web/js/ahead/gl.js in C++, the same methods with the same meaning.
// Its callers there (view.js, sunmap.js, sky.js ...) also speak to WebGL itself, as gl.g: that is Context here, with the few orders they use, by the same names.
// Nothing is drawn at once. The orders of a picture go into a list; flush() reads it as a whole, so it knows for every target what has to be kept in memory and what may be forgotten with the tiles of the chip.
#pragma once
#include <unordered_set>
#include "gfx.hpp"
#include "keys.hpp"
#include <memory>
namespace gfx {

// a ready picture in memory: rows from the top, four bytes a point, light multiplied with cover. chip: it lies on the chip already (Sheet of flat.hpp, a finished world)
struct Picture { int width = 0, height = 0; const uint8_t* px = nullptr; Texture* chip = nullptr; };

struct Kind { uint32_t h = 0; const char* name = ""; constexpr Kind() = default; constexpr Kind(const char* s) : h(hashOf(s)), name(s) {} constexpr bool operator==(const Kind& o) const { return h == o.h; } };
struct Mesh { Kind kind; Buffer *b = nullptr, *ib = nullptr; int n = 0, size = 0; const VertexLayout* lay = nullptr; const Mesh* v = this; size_t bytes = 0; };
// a picture of ours. f: it can be drawn into. The rest the callers write down themselves
struct Tex { Texture* t = nullptr; Target* f = nullptr; int w = 0, h = 0; bool mips = false, depth = false; float view[16] = {}; double at = 0, id = 0, w2 = 0, h2 = 0; };

struct U { Key k; Val v; };
struct Shared {      // what all programs are told
  std::vector<U> l; void clear() { l.clear(); }
  Val& operator[](Key k) { for (auto& u : l) if (u.k == k) return u.v; l.push_back({ k, {} }); return l.back().v; } const Val* get(Key k) const { for (auto& u : l) if (u.k == k) return &u.v; return nullptr; }
  Shared& operator=(std::initializer_list<U> q) { l.assign(q); return *this; } void set(const Shared& o) { for (auto& u : o.l) (*this)[u.k] = u.v; }
};
struct Prog3; class GL;
struct Loc { Prog3* p = nullptr; int i = -1; Loc operator[](int) const { return *this; } };

// The orders of WebGL that the callers give themselves. The numbers are those of OpenGL
class Context {
public:
  static constexpr int ZERO = 0, ONE = 1, SRC_COLOR = 0x300, ONE_MINUS_SRC_COLOR = 0x301, SRC_ALPHA = 0x302, ONE_MINUS_SRC_ALPHA = 0x303, DST_ALPHA = 0x304, ONE_MINUS_DST_ALPHA = 0x305, DST_COLOR = 0x306, ONE_MINUS_DST_COLOR = 0x307;
  static constexpr int NEVER = 0x200, LESS = 0x201, EQUAL = 0x202, LEQUAL = 0x203, GREATER = 0x204, NOTEQUAL = 0x205, GEQUAL = 0x206, ALWAYS = 0x207, FRONT = 0x404, BACK = 0x405;
  static constexpr int BLEND = 0xBE2, DEPTH_TEST = 0xB71, CULL_FACE = 0xB44, STENCIL_TEST = 0xB90, SCISSOR_TEST = 0xC11, POLYGON_OFFSET_FILL = 0x8037, COLOR_BUFFER_BIT = 0x4000, DEPTH_BUFFER_BIT = 0x100, STENCIL_BUFFER_BIT = 0x400;
  static constexpr int TRIANGLES = 4, TRIANGLE_STRIP = 5, TEXTURE0 = 0x84C0, TEXTURE_2D = 0xDE1, FRAMEBUFFER = 0x8D40, DEPTH = 0x1801, STENCIL = 0x1802;
  void enable(int what) { flag(what, true); } void disable(int what) { flag(what, false); } bool isEnabled(int what) const;
  void blendFunc(int s, int d) { blendFuncSeparate(s, d, s, d); } void blendFuncSeparate(int s, int d, int sa, int da);
  void depthFunc(int f); void depthMask(bool on) { s.depthWrite = on; dirty = true; } void colorMask(bool r, bool g, bool b, bool a) { s.mask = uint8_t(r | g << 1 | b << 2 | a << 3); dirty = true; } void cullFace(int f) { face = f; dirty = true; } void polygonOffset(double slope, double units) { slope_ = float(slope); units_ = float(units); dirty = true; }
  void clearColor(double r, double g, double b, double a) { cc[0] = float(r); cc[1] = float(g); cc[2] = float(b); cc[3] = float(a); } void clearDepth(double z) { cz = float(z); } void clearStencil(int v) { cs = uint8_t(v); } void clear(int what);
  void viewport(int x, int y, int w, int h) { vp[0] = x; vp[1] = y; vp[2] = w; vp[3] = h; dirty = true; } void scissor(int x, int y, int w, int h) { sc[0] = x; sc[1] = y; sc[2] = w; sc[3] = h; dirty = true; }
  void bindFramebuffer(int, const Tex* f) { to = f; } void bindVertexArray(const Mesh* m) { mesh = m; } void activeTexture(int u) { unit = u - TEXTURE0; } void bindTexture(int, std::nullptr_t) { units[unit] = nullptr; } void bindTexture(int, const Tex* t) { units[unit] = t ? t->t : nullptr; }
  void drawArrays(int prim, int first, int n); void uniform2f(Loc l, double x, double y); void uniform3f(Loc l, double x, double y, double z); void invalidateFramebuffer(int, std::initializer_list<int>) {} void flush();
private:
  friend class GL; GL* gl = nullptr; State s; bool cull = false, scis = false, offs = false, dirty = true; int face = BACK; float slope_ = 0, units_ = 0, cc[4] = { 0, 0, 0, 0 }, cz = 1; uint8_t cs = 0; int vp[4] = { 0, 0, 0, 0 }, sc[4] = { 0, 0, 0, 0 }; const Tex* to = nullptr; const Mesh* mesh = nullptr; int unit = 0; Texture* units[16] = {};
  void flag(int what, bool on);
};

struct Canvas3 { GL* gl = nullptr; int width = 300, height = 150; double v_ = 0; Picture picture(); };      // the finished picture, to be laid into another one: asking for it paints it

class GL {
public:
  static Device* device;      // set once, before the first take()
  static void warm(); static bool ready();      // the programs, made while nobody waits; ready: is there a chip at all
  static std::unique_ptr<GL> take(bool soft = true); explicit GL(Device& d, bool soft = true); ~GL(); GL(const GL&) = delete;

  Mesh* mesh(Kind kind, const void* data, size_t bytes, const uint16_t* index = nullptr, size_t nIndex = 0); Mesh* mesh(Kind k, std::span<const float> d) { return mesh(k, d.data(), d.size_bytes()); } Mesh* mesh(Kind k, std::span<const uint8_t> d) { return mesh(k, d.data(), d.size_bytes()); }
  void free(Mesh* m);
  void use(Kind kind, std::initializer_list<U> more = {}); void set(Key k, const Val& v); void set(const Shared& more) { for (auto& u : more.l) set(u.k, u.v); }
  void draw(const Mesh* m, double from = 0, double n = -1);      // n < 0: all from there on
  void live(Kind kind, const float* data, double n);             // n numbers, made new for this one picture
  void live(Kind kind, const void* data, size_t bytes, int corners);
  Tex* tex(int w, int h, bool mips = true, bool wrap = false); void fill(Tex* t, const Picture& c, int x = 0, int y = 0, bool mips = true); void bytes(Tex* t, const uint8_t* d, int w, int h, int x = 0, int y = 0);
  Tex* canvas(int w, int h); Tex* depth(int n); Tex* cover(int n); void mips(Tex* t); void pick(const Tex* t, int unit = 0); void gone(Tex* t);
  double deep(double d) const; Tex* copy(); bool lost() { return dev.lost(); } void finish() {}
  void flush();      // paints what has been ordered: once a picture, before somebody uses it. cv.picture() does it too
  Texture* out();    // where the finished picture lies

  Device& dev; Context g; Canvas3 cv; bool half; struct Now { int i = -1; void operator=(std::nullptr_t) { i = -1; } } now; Shared shared; Tex* shot = nullptr; Mesh* quad = nullptr; int calls = 0; double pictures = 0;
  struct Uniforms { Prog3* p; Loc operator[](Key k) const; }; struct P { Uniforms u; }; struct Programs { GL* gl; P operator[](Kind k) const; } p{ this };
  bool trace = false;      // tells every pass on the console
  uint32_t late = 0;      // pictures that were filled after something had been drawn with them in the same frame: that earlier thing shows the new one too

private:
  friend class Context; friend struct Canvas3;
  struct Fixed { State s; int vp[4], sc[4]; bool scis; };
  struct Cmd { Prog3* prog; bool whole, clear; uint8_t bits, mask, nTex; int fixed; Frame u; Texture* tex[4]; const VertexLayout* lay; Buffer *vb, *ib; size_t at; Prim prim; int first, n; float rgba[4]; float z; uint8_t st; };
  struct Leg { const Tex* to; int from, till; bool color = false, depth = false; float rgba[4] = {}, z = 1; uint8_t st = 0; bool shot = false; int w = 0, h = 0; };      // what goes to one target in one go; shot: then the picture is copied
  std::vector<Cmd> l; std::vector<Fixed> fixed; std::vector<Leg> legs; std::vector<std::unique_ptr<Prog3>> progs; std::vector<Tex*> all; std::unordered_set<Mesh*> meshes; /* all it made: what the game has not given back goes with it (another land took 8 to 12 MB for good) */ Target *main = nullptr, *thin = nullptr; Texture *made = nullptr, *none = nullptr, *noDepth = nullptr;
  Leg& leg(); void order(const VertexLayout*, Buffer*, size_t, Buffer*, Prim, int, int); Prog3* find(uint32_t h); void put(Prog3&, int i, const Val&); void stand();      // stand: writes down how everything stands now
};

struct Lens { double yaw = 0, pitch = 0, roll = 0, F = 1, asp = 1, cy = 0, near = .35, far = 60000; };
std::array<float, 16> lens(const Lens&);      // view matrix times lens. eye stands at 0,0,0; yaw as a heading, pitch up, roll; F focal length as a share of half the width, cy where the middle of the lens lies in the picture (-1..1)
const VertexLayout* layoutOf(Kind k);
} // namespace gfx
