// The one door to the graphics chip. Above it nobody knows whether Metal (metal/) or OpenGL ES (gl/) draws.
// All coordinates are those of OpenGL: x, y, z from -1 to 1, y upwards. A picture drawn into (any Texture) lies in memory as OpenGL lays it, the first row is y = -1; metal/ turns its corners round for that.
// Order of a frame: begin(); frame() for what changes in every picture; upload(); beginPass() ... endPass() for each target; end().
// Nothing here throws. What the chip refuses is told through log() once and drawn not at all.
#pragma once
#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <memory>
#include <string>
#include <string_view>
#include <vector>

namespace gfx {

enum class Format : uint8_t { None, RGBA8, RGB10A2, RGBA16F, D16, D24S8, BGRA8 };      // BGRA8: the screen of Metal, nothing else; D24S8: Metal takes 32 bits of depth and 8 of stencil, a phone has nothing else
enum class Type : uint8_t { F1, F2, F3, F4, M4, I1 };
enum class Cmp : uint8_t { Never, Less, Equal, LEqual, Greater, NotEqual, GEqual, Always };
enum class Factor : uint8_t { Zero, One, SrcColor, OneMinusSrcColor, SrcAlpha, OneMinusSrcAlpha, DstAlpha, OneMinusDstAlpha, DstColor, OneMinusDstColor };
enum class StencilOp : uint8_t { Keep, Zero, Replace, IncrWrap, DecrWrap, Invert };
enum class Load : uint8_t { Clear, Keep, Any };      // Any: whatever was there will be painted over, so nothing is read from memory
enum class Prim : uint8_t { Triangles, Strip };
enum class Cull : uint8_t { None, Front, Back };

struct Stats {      // of one frame; the bytes that are held (tex, buf, target) are those of now
  uint32_t draws = 0, corners = 0, passes = 0, loads = 0, kept = 0, uploads = 0, pipelines = 0;      // loads, kept: attachments read back from memory, or written to it beyond what was asked for by name: each costs a phone time
  uint64_t up = 0, ring = 0;                                  // bytes sent to the chip: pictures; everything else
  uint64_t tex = 0, buf = 0, target = 0, staging = 0;         // bytes held: pictures, meshes and rings, targets nobody reads from (0 where they live in the tiles only), copies under way
  uint32_t textures = 0, buffers = 0;
};
struct PassTime { const char* name; double ms; };

struct TextureDesc {
  int w = 0, h = 0, levels = 1; Format format = Format::RGBA8;
  bool target = false;       // is drawn into
  bool wrap = false, mip = false, linear = true, compare = false;      // mip: read between its levels; compare: asked 'is there anything higher' (D16)
  int aniso = 1; const char* name = "";
};
struct Texture { TextureDesc d; uint64_t bytes = 0; uint32_t id = 0; uint64_t used = 0; bool smooth = false; Texture(); virtual ~Texture(); Texture(const Texture&) = delete; };
std::string texturesHeld(int most, uint64_t now);      // for the log: how many of which name and size there are, and how much of it nothing has been drawn with lately      // used: the last frame something was drawn with it (kept by world3d and flat); smooth: its small copies are made
struct Buffer { size_t size = 0; uint8_t* at = nullptr; virtual ~Buffer() = default; };      // at: where the processor writes, null for what never changes

// What a target needs besides the picture itself: many samples, depth, stencil. They are made with it and nobody else sees them
struct TargetDesc { int w = 0, h = 0, samples = 1; Format color = Format::RGBA8, depth = Format::None; bool keeps = false; const char* name = ""; };      // keeps: a pass may end and another go on where it stopped (samples and depth then need memory of their own; made only when it happens)
struct Target { TargetDesc d; uint64_t bytes = 0; virtual ~Target() = default; };

struct Attribute { uint8_t n; bool bytes; };                  // n numbers, or n bytes that stand for 0..1; n 0: one whole number without a sign. As in GL.LAY
struct VertexLayout { const char* name; uint8_t count; Attribute a[8]; uint8_t stride() const { int s = 0; for (int i = 0; i < count; i++) s += a[i].bytes || !a[i].n ? 4 : 4 * a[i].n; return uint8_t(s); } };

struct UniformAt { const char* name; Type type; int count, at; };
struct ProgramText { const char *name, *vs, *fs, *whole; const UniformAt* uniforms; int nUniforms; const char* const* samplers; int nSamplers, size; bool soft; };
struct Program { std::string name; int size = 0, nSamplers = 0; virtual ~Program() = default; };

struct Blend { bool on = false; Factor src = Factor::One, dst = Factor::Zero, srcA = Factor::One, dstA = Factor::Zero; bool operator==(const Blend&) const = default; };
struct StencilFace { StencilOp fail = StencilOp::Keep, zfail = StencilOp::Keep, pass = StencilOp::Keep; bool operator==(const StencilFace&) const = default; };
struct Stencil { bool on = false; Cmp cmp = Cmp::Always; uint8_t ref = 0, read = 255, write = 255; StencilFace front, back; bool operator==(const Stencil&) const = default; };
struct State {      // everything that is not in the program
  Blend blend; uint8_t mask = 15;      // mask: 1 red, 2 green, 4 blue, 8 alpha
  bool depthTest = false, depthWrite = true; Cmp depth = Cmp::Less; Stencil stencil; Cull cull = Cull::None; float slope = 0, units = 0;      // slope, units: glPolygonOffset
  bool operator==(const State&) const = default;
};

struct Pass {
  const char* name = "";
  Target* target = nullptr;            // samples, depth, stencil
  Texture* color = nullptr;            // where the finished picture goes (from many samples to one, if the target has many). null: nowhere
  Texture* depth = nullptr;            // a depth picture that will be read (a map of heights); else the depth is the target's own and forgotten
  Load loadColor = Load::Clear, loadDepth = Load::Clear;      // Keep: goes on where the last pass on this target stopped
  float clear[4] = { 0, 0, 0, 0 }, clearDepth = 1; uint8_t clearStencil = 0;
  bool keepSamples = false, keepDepth = false;      // another pass goes on after this one
  int w = 0, h = 0;                    // the part that is used, 0: all of the target
};
struct Frame { Buffer* buffer = nullptr; size_t offset = 0; uint8_t* at = nullptr; };

// What the chip can do
struct Caps { bool half = false; int aniso = 1; const char* name = ""; bool screenTopFirst = false; };      // half: draws into half-precision pictures; screenTopFirst: the first row of the screen's picture is its upper edge (Metal)

class Device {
public:
  Caps caps; virtual ~Device() = default;
  static void log(std::string_view s);      // goes to where setLog says, or to stderr
  static void setLog(void (*f)(std::string_view));

  // ---- things ----
  virtual Buffer* buffer(const void* data, size_t bytes, bool index = false, const char* name = "") = 0;      // never changes
  virtual Buffer* stream(size_t bytes, const char* name = "") = 0;      // written by the processor (at), read by the chip; who writes it makes sure that no picture under way still reads it (three of them, by frame number)
  virtual void wrote(Buffer*, size_t from, size_t to) = 0;              // these bytes of a stream are new
  virtual Texture* texture(const TextureDesc&, const void* pixels = nullptr) = 0;
  virtual Target* target(const TargetDesc&) = 0;
  virtual Program* program(const ProgramText&, const char* defs, bool whole, const char* metalName) = 0;      // defs: "#define SOFT\n" or ""
  virtual void prepare(Program*, const VertexLayout*, const State&, Format /*color*/, Format /*depth*/, int /*samples*/) {}      // makes the pipeline before it is needed, so the first picture with it does not wait
  // given back when no picture under way needs it any more
  virtual void free(Buffer*) = 0; virtual void free(Texture*) = 0; virtual void free(Target*) = 0; virtual void free(Program*) = 0;

  // ---- a frame ----
  virtual void begin() = 0;                                   // waits when three pictures are under way
  virtual Frame frame(size_t bytes, size_t align = 256) = 0;  // room in this frame's ring; written before the next draw
  // rows of colours (4 bytes a point, light already multiplied with cover) into a picture; goes before all passes that begin later, never into the middle of one
  virtual void upload(Texture*, int level, int x, int y, int w, int h, const void* pixels, int stride = 0) = 0;
  virtual void mips(Texture*) = 0;
  virtual void copy(Texture* from, int x, int y, int w, int h, Texture* to, int X, int Y) = 0;      // between passes
  virtual void beginPass(const Pass&) = 0;
  virtual void viewport(int x, int y, int w, int h) = 0;      // y from the first row, as OpenGL
  virtual void scissor(int x, int y, int w, int h) = 0;
  virtual void state(const State&) = 0;
  virtual void use(Program*) = 0;
  virtual void uniforms(Buffer*, size_t offset) = 0;          // the block of the program
  virtual void sampler(int slot, Texture*) = 0;               // slot: as in ProgramText.samplers
  virtual void vertices(const VertexLayout*, Buffer*, size_t offset = 0) = 0;
  virtual void draw(Prim, int first, int count) = 0;
  virtual void drawIndexed(Prim, Buffer* index, size_t offset, int count, bool wide) = 0;      // wide: 32 bits
  virtual void clear(bool color, bool depth, bool stencil, const float rgba[4], uint8_t mask, float z, uint8_t s, uint8_t writeMask) = 0;      // in the middle of a pass, inside the scissor. mask: which colours
  virtual void endPass() = 0;
  virtual void end() = 0;                                     // hands the frame to the chip

  // ---- for tests and the log ----
  virtual bool read(Texture*, int level, int x, int y, int w, int h, void* out) = 0;      // waits for the chip. As the format has it: 4 bytes a point, RGBA16F 8, D16 2
  virtual Texture* screen() { return nullptr; }                // the picture that goes on the glass with the next end(). Fetched from the system only when a pass draws into it, so ask for it freely (Metal only)
  virtual void finish() = 0;                                  // waits until everything is drawn
  virtual bool lost() = 0;
  Stats stats, last;                                          // last: those of the frame before
  std::vector<PassTime> times; double chipMs = 0;             // of the last frame the chip has finished
  uint64_t number = 0;                                        // of this frame
};

int bytesOf(Format f);      // of one point
inline int levelsOf(int w, int h) { int n = 1, m = w > h ? w : h; while (m > 1) { m >>= 1; n++; } return n; }

// an array that grows and is never filled with zeros by the way
template <class T> struct Room {
  T* p = nullptr; size_t cap = 0; bool own = true;
  Room() = default; explicit Room(size_t n) { need(n, 0); } Room(const Room&) = delete; Room& operator=(const Room&) = delete;
  Room(Room&& o) noexcept : p(o.p), cap(o.cap), own(o.own) { o.p = nullptr; o.cap = 0; o.own = true; }
  Room& operator=(Room&& o) noexcept { if (this != &o) { drop(); p = o.p; cap = o.cap; own = o.own; o.p = nullptr; o.cap = 0; o.own = true; } return *this; }
  ~Room() { drop(); }
  void drop() { if (own) ::free(p); p = nullptr; cap = 0; own = true; }
  void need(size_t n, size_t keep) { if (n <= cap && own) return; if (n < cap) n = cap; T* q = static_cast<T*>(::malloc(n * sizeof(T))); if (keep) __builtin_memcpy(q, p, keep * sizeof(T)); if (own) ::free(p); p = q; cap = n; own = true; }
  void borrow(T* q, size_t n) { if (own) ::free(p); p = q; cap = n; own = false; }      // looks at somebody else's
  T& operator[](size_t i) { return p[i]; } const T& operator[](size_t i) const { return p[i]; }
};

} // namespace gfx
