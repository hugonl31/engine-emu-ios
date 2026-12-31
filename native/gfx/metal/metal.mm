#import <Foundation/Foundation.h>
#import <Metal/Metal.h>
#import <QuartzCore/CAMetalLayer.h>
#include <TargetConditionals.h>
#include "metal.hpp"
#include <algorithm>
#include <atomic>
#include <chrono>
#include <condition_variable>
#include <cstring>
#include <map>
#include <mutex>
#include <unordered_map>
#if !__has_feature(objc_arc)
#error "metal.mm needs -fobjc-arc"
#endif
// How the two worlds meet: SPIRV-Cross turns y round in every vertex shader, so the first row of a picture in memory is y = -1 as with OpenGL, and viewport, scissor, uploads and gl_FragCoord mean the same rows in both.
// Seen from outside the picture is therefore mirrored, and what OpenGL calls counter-clockwise (front) is clockwise here.
namespace gfx {
namespace {
constexpr int VB = 30;                  // buffer of the corners; the block lies in 0
constexpr size_t CHUNK = 2 << 20;
constexpr int CLOCKS = 32;              // passes of one frame that are measured
struct NameRow { const char *name, *v, *f; bool looks; };
const NameRow NAMES[] = {
#include "names.gen.inc"
#include "../../pen/metal/names.gen.inc"
};
constexpr MTLCompareFunction CMP[] = { MTLCompareFunctionNever, MTLCompareFunctionLess, MTLCompareFunctionEqual, MTLCompareFunctionLessEqual, MTLCompareFunctionGreater, MTLCompareFunctionNotEqual, MTLCompareFunctionGreaterEqual, MTLCompareFunctionAlways };
constexpr MTLBlendFactor FACTOR[] = { MTLBlendFactorZero, MTLBlendFactorOne, MTLBlendFactorSourceColor, MTLBlendFactorOneMinusSourceColor, MTLBlendFactorSourceAlpha, MTLBlendFactorOneMinusSourceAlpha, MTLBlendFactorDestinationAlpha, MTLBlendFactorOneMinusDestinationAlpha, MTLBlendFactorDestinationColor, MTLBlendFactorOneMinusDestinationColor };
constexpr MTLStencilOperation OP[] = { MTLStencilOperationKeep, MTLStencilOperationZero, MTLStencilOperationReplace, MTLStencilOperationIncrementWrap, MTLStencilOperationDecrementWrap, MTLStencilOperationInvert };
MTLPixelFormat formatOf(Format f) { switch (f) { case Format::RGBA8: return MTLPixelFormatRGBA8Unorm; case Format::BGRA8: return MTLPixelFormatBGRA8Unorm; case Format::RGB10A2: return MTLPixelFormatRGB10A2Unorm; case Format::RGBA16F: return MTLPixelFormatRGBA16Float; case Format::D16: return MTLPixelFormatDepth16Unorm; case Format::D24S8: return MTLPixelFormatDepth32Float_Stencil8; default: return MTLPixelFormatInvalid; } }
#if TARGET_OS_SIMULATOR
constexpr MTLStorageMode TILES = MTLStorageModePrivate;      // the simulator has no memory of tiles
#else
constexpr MTLStorageMode TILES = MTLStorageModeMemoryless;
#endif
double nowMs() { return std::chrono::duration<double, std::milli>(std::chrono::steady_clock::now().time_since_epoch()).count(); }

using Points = id<MTLTexture>; using Look = id<MTLSamplerState>;      // Texture has a member called id
struct Tex final : Texture { Points t; Look s; };
struct Buf final : Buffer { id<MTLBuffer> b; };
struct Tgt final : Target { id<MTLTexture> color, depth; };      // only when a pass goes on where another stopped; else the samples live in the tiles
struct Prog final : Program { id<MTLFunction> v, f; bool looks = false; uint32_t n = 0; };
struct Chunk { Buf* b; size_t used = 0; };
struct Ring { std::vector<Chunk> l; size_t now = 0; };

struct Key { uint32_t prog = 0, lay = 0, blend = 0; uint8_t mask = 15, color = 0, depth = 0, samples = 1; bool operator==(const Key&) const = default; };
struct KeyHash { size_t operator()(const Key& k) const { uint64_t h = 1469598103934665603ull; for (uint64_t v : { uint64_t(k.prog), uint64_t(k.lay), uint64_t(k.blend), uint64_t(k.mask) | uint64_t(k.color) << 8 | uint64_t(k.depth) << 16 | uint64_t(k.samples) << 24 }) h = (h ^ v) * 1099511628211ull; return size_t(h ^ h >> 29); } };
struct Pipe { id<MTLRenderPipelineState> p; bool under = false; };      // under: being made in the background
uint32_t packBlend(const Blend& b) { return b.on ? 1u | uint32_t(b.src) << 1 | uint32_t(b.dst) << 5 | uint32_t(b.srcA) << 9 | uint32_t(b.dstA) << 13 : 0; }
bool sameLay(const VertexLayout& a, const VertexLayout& b) { if (a.count != b.count) return false; for (int i = 0; i < a.count; i++) if (a.a[i].n != b.a[i].n || a.a[i].bytes != b.a[i].bytes) return false; return true; }

struct Passing { const char* name; int at; };      // at: its first place in the clock's buffer
struct Later { Tex* t; int level, x, y, w, h; id<MTLBuffer> b; size_t at, row; };

class Metal final : public Device {
public:
  id<MTLDevice> dev; id<MTLCommandQueue> queue; id<MTLLibrary> lib; CAMetalLayer* layer = nil; MetalTimes tell; std::function<void(uint64_t, double)> glass; double due = 0; int aniso = 8;
  id<MTLCommandBuffer> cb; id<MTLBlitCommandEncoder> bl; id<MTLRenderCommandEncoder> enc; bool open = false, inPass = false; Pass pass;
  Ring rings[3], loose; uint64_t serial = 0, begun[4] = {}; uint32_t ids = 0;
  std::mutex mu; std::condition_variable cv; uint64_t done = 0; std::vector<PassTime> newTimes; double newChip = 0; bool fresh_ = false;      // under mu: what the threads of Metal write
  std::unordered_map<Key, Pipe, KeyHash> pipes; std::vector<Key> made; std::vector<Prog*> progs; std::vector<VertexLayout> lays; const VertexLayout* lastLay = nullptr; uint32_t lastLayId = 0;
  std::unordered_map<uint64_t, id<MTLDepthStencilState>> depths; std::map<uint32_t, id<MTLSamplerState>> samplers; Texture *white = nullptr;
  struct Tile { id<MTLTexture> t; int w, h; Format f; int samples; uint64_t used; }; std::vector<Tile> tiles; std::vector<Later> later;
  Tex glassTex; id<CAMetalDrawable> drawable; id<MTLCounterSampleBuffer> clocks[3]; std::vector<Passing> passing; int clockAt = 0; double tick = 1; MTLTimestamp cpu0 = 0, gpu0 = 0;
  // how the encoder stands
  struct Given { Buffer* b = nullptr; size_t at = 0; } lastU; Prog* prog = nullptr; State now; bool newPipe = true, newDepth = true; id<MTLRenderPipelineState> pipeNow; uint64_t depthNow = ~0ull; int refNow = -1, cullNow = -1; float slopeNow = 0, unitsNow = 0; uint32_t layNow = 0; Buffer* vb = nullptr; Buffer* ub = nullptr; bool empty = false; Format colorNow = Format::None, depthFmt = Format::None; int samplesNow = 1; int W = 0, H = 0; Prog wipe;

  bool open_(const MetalWish& w) {
    dev = MTLCreateSystemDefaultDevice(); if (!dev) { log("no Metal here"); return false; } if (w.layer) { layer = (__bridge CAMetalLayer*)w.layer; layer.device = dev; layer.pixelFormat = MTLPixelFormatBGRA8Unorm; layer.framebufferOnly = YES; layer.maximumDrawableCount = 3; }
    queue = [dev newCommandQueue]; queue.label = @"gfx"; lib = w.library ? (__bridge id<MTLLibrary>)w.library : [dev newDefaultLibrary]; if (!queue || !lib) { log("no library of shaders"); return false; } static std::string name; name = dev.name.UTF8String; caps = { .half = true, .aniso = std::clamp(w.aniso, 1, 16), .name = name.c_str(), .screenTopFirst = true }; aniso = caps.aniso;
    if (w.clock && [dev supportsCounterSampling:MTLCounterSamplingPointAtStageBoundary]) for (id<MTLCounterSet> s in dev.counterSets) if ([s.name isEqualToString:MTLCommonCounterSetTimestamp]) {
      MTLCounterSampleBufferDescriptor* d = [MTLCounterSampleBufferDescriptor new]; d.counterSet = s; d.storageMode = MTLStorageModeShared; d.sampleCount = CLOCKS * 4; for (auto& c : clocks) { NSError* e = nil; c = [dev newCounterSampleBufferWithDescriptor:d error:&e]; if (!c) { log("no clock for the passes"); break; } } }
    if (!clocks[2]) clocks[0] = clocks[1] = nil; MTLTimestamp a = 0, b = 0; [dev sampleTimestamps:&a gpuTimestamp:&b]; cpu0 = a; gpu0 = b;
    glassTex.d = { .format = Format::BGRA8, .target = true, .name = "glass" }; glassTex.id = ++ids; const uint32_t one = 0xffffffff; white = texture({ .w = 1, .h = 1, .name = "white" }, &one);
    wipe.name = "wipe"; wipe.v = [lib newFunctionWithName:@"wipe_v"]; wipe.f = [lib newFunctionWithName:@"wipe_f"]; add(&wipe); lays.push_back({ "none", 0, {} }); if (!wipe.v || !wipe.f) { log("flat.metal is not in the library"); return false; } return true;
  }
  ~Metal() override { finish(); for (Ring* r : { &rings[0], &rings[1], &rings[2], &loose }) for (auto& c : r->l) delete c.b; if (white) delete static_cast<Tex*>(white); }
  void add(Prog* p) { p->n = uint32_t(progs.size()); progs.push_back(p); }

  // ---- things ----
  Buf* make(size_t n, const void* d, const char* name) {
    if (!n) n = 4; auto* b = new Buf; const MTLResourceOptions o = MTLResourceStorageModeShared | MTLResourceHazardTrackingModeUntracked; b->b = d ? [dev newBufferWithBytes:d length:n options:o] : [dev newBufferWithLength:n options:o]; b->size = n; if (!b->b) { log("no memory for a buffer"); delete b; return nullptr; } if (name && *name) b->b.label = @(name); b->at = static_cast<uint8_t*>(b->b.contents); stats.buf += n; stats.buffers++; return b; }
  Buffer* buffer(const void* d, size_t n, bool, const char* name) override { stats.ring += n; Buf* b = make(n, d, name); if (b) b->at = nullptr; return b; }
  Buffer* stream(size_t n, const char* name) override { return make(n, nullptr, name); }
  void wrote(Buffer*, size_t a, size_t e) override { if (e > a) stats.ring += e - a; }      // the chip sees the same memory
  id<MTLSamplerState> samplerOf(const TextureDesc& d) {
    const int a = d.mip ? std::clamp(d.aniso, 1, aniso) : 1; const uint32_t k = uint32_t(d.wrap) | uint32_t(d.mip) << 1 | uint32_t(d.linear) << 2 | uint32_t(d.compare) << 3 | uint32_t(a) << 4; auto q = samplers.find(k); if (q != samplers.end()) return q->second;
    MTLSamplerDescriptor* s = [MTLSamplerDescriptor new]; s.minFilter = s.magFilter = d.linear ? MTLSamplerMinMagFilterLinear : MTLSamplerMinMagFilterNearest; s.mipFilter = d.mip ? MTLSamplerMipFilterLinear : MTLSamplerMipFilterNotMipmapped; s.sAddressMode = s.tAddressMode = d.wrap ? MTLSamplerAddressModeRepeat : MTLSamplerAddressModeClampToEdge; s.maxAnisotropy = NSUInteger(a); if (d.compare) s.compareFunction = MTLCompareFunctionLessEqual; return samplers[k] = [dev newSamplerStateWithDescriptor:s];
  }
  Texture* texture(const TextureDesc& want, const void* px) override {
    TextureDesc d = want; if (d.w < 1 || d.h < 1) { d.w = d.h = d.levels = 1; px = nullptr; }      // a sheet that is hidden has no size: the chip refuses such a texture
    @autoreleasepool {
      auto* t = new Tex; t->d = d; if (t->d.levels < 1) t->d.levels = 1; t->id = ++ids; MTLTextureDescriptor* q = [MTLTextureDescriptor texture2DDescriptorWithPixelFormat:formatOf(d.format) width:NSUInteger(std::max(1, d.w)) height:NSUInteger(std::max(1, d.h)) mipmapped:NO]; q.mipmapLevelCount = NSUInteger(t->d.levels); q.storageMode = MTLStorageModePrivate; q.usage = MTLTextureUsageShaderRead | (d.target ? MTLTextureUsageRenderTarget : 0);
      t->t = [dev newTextureWithDescriptor:q]; if (!t->t) { log("no memory for a picture"); delete t; return white; } if (d.name && *d.name) t->t.label = @(d.name); t->s = samplerOf(d); t->bytes = t->t.allocatedSize; stats.tex += t->bytes; stats.textures++; if (px) upload(t, 0, 0, 0, d.w, d.h, px, 0); return t;
    }
  }
  Target* target(const TargetDesc& d) override { auto* t = new Tgt; t->d = d; return t; }
  Program* program(const ProgramText& q, const char*, bool whole, const char* name) override {
    const NameRow* r = nullptr; for (auto& n : NAMES) if (!strcmp(n.name, name)) r = &n; if (!r) { if (!whole) log(std::string("no shader of this name: ") + name); return nullptr; }
    auto* p = new Prog; p->name = name; p->size = q.size; p->nSamplers = q.nSamplers; p->looks = r->looks; p->v = [lib newFunctionWithName:@(r->v)]; p->f = [lib newFunctionWithName:@(r->f)]; if (!p->v || !p->f) { log(std::string("not in the library: ") + name); delete p; return nullptr; } add(p); granted(p->name); return p;
  }
  // Metal holds on to whatever a picture under way still needs, so all of these can go at once
  void free(Buffer* q) override { if (!q) return; auto* b = static_cast<Buf*>(q); if (vb == b) vb = nullptr; if (ub == b) ub = nullptr; if (lastU.b == b) lastU = {}; stats.buf -= b->size; stats.buffers--; delete b; }
  void free(Texture* q) override { if (!q || q == white || q == &glassTex) return; auto* t = static_cast<Tex*>(q); std::erase_if(later, [&](const Later& l) { return l.t == t; }); stats.tex -= t->bytes; stats.textures--; delete t; }
  void free(Target* q) override { if (!q) return; auto* t = static_cast<Tgt*>(q); stats.target -= t->bytes; delete t; }
  void free(Program* q) override { if (!q) return; auto* p = static_cast<Prog*>(q); settle(); if (prog == p) prog = nullptr; std::lock_guard<std::mutex> g(mu); std::erase_if(pipes, [&](const auto& e) { return e.first.prog == p->n; }); std::erase_if(made, [&](const Key& k) { return k.prog == p->n; }); progs[p->n] = nullptr; delete p; }

  // ---- pipelines ----
  uint32_t layId(const VertexLayout* l) { if (l == lastLay) return lastLayId; uint32_t i = 0; while (i < lays.size() && !sameLay(lays[i], *l)) i++; if (i == lays.size()) lays.push_back(*l); lastLay = l; return lastLayId = i; }
  MTLRenderPipelineDescriptor* describe(const Key& k) {
    const Prog* p = progs[k.prog]; const VertexLayout& l = lays[k.lay]; MTLRenderPipelineDescriptor* d = [MTLRenderPipelineDescriptor new]; d.label = @(p->name.c_str()); d.vertexFunction = p->v; d.fragmentFunction = p == &wipe && Format(k.color) == Format::None ? nil : p->f; d.rasterSampleCount = k.samples;
    if (l.count) { MTLVertexDescriptor* v = [MTLVertexDescriptor vertexDescriptor]; NSUInteger at = 0; static constexpr MTLVertexFormat F[] = { MTLVertexFormatUInt, MTLVertexFormatFloat, MTLVertexFormatFloat2, MTLVertexFormatFloat3, MTLVertexFormatFloat4 }; for (NSUInteger i = 0; i < l.count; i++) { const Attribute a = l.a[i]; v.attributes[i].format = a.bytes ? MTLVertexFormatUChar4Normalized : F[a.n]; v.attributes[i].offset = at; v.attributes[i].bufferIndex = VB; at += a.bytes || !a.n ? 4 : 4u * a.n; } v.layouts[VB].stride = at; v.layouts[VB].stepFunction = MTLVertexStepFunctionPerVertex; d.vertexDescriptor = v; }
    if (Format(k.color) != Format::None) { MTLRenderPipelineColorAttachmentDescriptor* c = d.colorAttachments[0]; c.pixelFormat = formatOf(Format(k.color)); c.writeMask = (k.mask & 1 ? MTLColorWriteMaskRed : 0) | (k.mask & 2 ? MTLColorWriteMaskGreen : 0) | (k.mask & 4 ? MTLColorWriteMaskBlue : 0) | (k.mask & 8 ? MTLColorWriteMaskAlpha : 0); if (k.blend) { c.blendingEnabled = YES; c.sourceRGBBlendFactor = FACTOR[k.blend >> 1 & 15]; c.destinationRGBBlendFactor = FACTOR[k.blend >> 5 & 15]; c.sourceAlphaBlendFactor = FACTOR[k.blend >> 9 & 15]; c.destinationAlphaBlendFactor = FACTOR[k.blend >> 13 & 15]; } }
    if (Format(k.depth) != Format::None) { d.depthAttachmentPixelFormat = formatOf(Format(k.depth)); if (Format(k.depth) == Format::D24S8) d.stencilAttachmentPixelFormat = d.depthAttachmentPixelFormat; } return d;
  }
  id<MTLRenderPipelineState> pipeOf(const Key& k) {
    { std::unique_lock<std::mutex> g(mu); auto q = pipes.find(k); if (q != pipes.end()) { if (q->second.under) { const double t0 = nowMs(); cv.wait(g, [&] { return !pipes[k].under; }); if (const double t = nowMs() - t0; t > 4) { g.unlock(); char w[96]; snprintf(w, sizeof w, "note: waited %.0f ms for %.60s", t, progs[k.prog]->name.c_str()); log(w); g.lock(); } } return pipes[k].p; } }
    const double t0 = nowMs(); NSError* e = nil; id<MTLRenderPipelineState> p = [dev newRenderPipelineStateWithDescriptor:describe(k) error:&e]; if (const double t = nowMs() - t0; t > 4) { char w[96]; snprintf(w, sizeof w, "note: %.60s made in %.0f ms while the picture waited", progs[k.prog]->name.c_str(), t); log(w); } if (!p) log("pipeline " + progs[k.prog]->name + ": " + (e ? e.localizedDescription.UTF8String : "?")); stats.pipelines++; std::lock_guard<std::mutex> g(mu); pipes[k] = { p, false }; made.push_back(k); return p;
  }
  void ahead(const Key& k_) {      // in the background
    const Key k = k_;      // a copy: a block keeps of a reference only the reference
    { std::lock_guard<std::mutex> g(mu); if (pipes.count(k)) return; pipes[k] = { nil, true }; made.push_back(k); }
    [dev newRenderPipelineStateWithDescriptor:describe(k) completionHandler:^(id<MTLRenderPipelineState> p, NSError* e) { if (!p) log(std::string("pipeline: ") + (e ? e.localizedDescription.UTF8String : "?")); { std::lock_guard<std::mutex> g(mu); pipes[k] = { p, false }; if (!p) std::erase(made, k); /* a line of an older build: not told again */ } cv.notify_all(); }];
  }
  void settle() { std::unique_lock<std::mutex> g(mu); cv.wait(g, [&] { for (auto& q : pipes) if (q.second.under) return false; return true; }); }
  void prepare(Program* p, const VertexLayout* l, const State& s, Format c, Format d, int n) override { if (p) ahead({ static_cast<Prog*>(p)->n, layId(l), packBlend(s.blend), s.mask, uint8_t(c), uint8_t(d), uint8_t(n) }); }

  // ---- a frame ----
  void waitFor(uint64_t s) { std::unique_lock<std::mutex> g(mu); if (!cv.wait_for(g, std::chrono::seconds(4), [&] { return done >= s; })) { g.unlock(); log("the chip has not answered for 4 seconds"); } }
  id<MTLCommandBuffer> orders() { if (!cb) { cb = [queue commandBuffer]; cb.label = @"frame"; } return cb; }
  void endBlit() { if (bl) { [bl endEncoding]; bl = nil; } }
  id<MTLBlitCommandEncoder> blit() { if (!bl) { @autoreleasepool { bl = [orders() blitCommandEncoder]; bl.label = @"copies"; } } return bl; }
  void commit() {
    if (!cb) return; endBlit(); const uint64_t s = ++serial; id<MTLCounterSampleBuffer> clock = passing.empty() ? nil : clocks[number % 3]; auto names = std::make_shared<std::vector<Passing>>(std::move(passing)); passing.clear(); const bool frame = open; const double t = tick;
    [cb addCompletedHandler:^(id<MTLCommandBuffer> b) {
      if (b.status == MTLCommandBufferStatusError) log(std::string("the chip broke off: ") + (b.error ? b.error.localizedDescription.UTF8String : "?")); std::vector<PassTime> l;
      if (clock) @autoreleasepool { for (const Passing& p : *names) { NSData* d = [clock resolveCounterRange:NSMakeRange(NSUInteger(p.at), 4)]; if (d.length < 4 * sizeof(MTLCounterResultTimestamp)) continue; const auto* q = static_cast<const MTLCounterResultTimestamp*>(d.bytes); double ms = 0; for (int i = 0; i < 4; i += 2) if (q[i].timestamp != MTLCounterErrorValue && q[i + 1].timestamp != MTLCounterErrorValue && q[i + 1].timestamp > q[i].timestamp) ms += double(q[i + 1].timestamp - q[i].timestamp) * t / 1e6; l.push_back({ p.name, ms }); } }
      { std::lock_guard<std::mutex> g(mu); done = std::max(done, s); if (frame) { newChip = (b.GPUEndTime - b.GPUStartTime) * 1e3; newTimes = std::move(l); fresh_ = true; } } cv.notify_all(); }];
    [cb commit]; cb = nil; for (auto& c : loose.l) { stats.buf -= c.b->size; stats.buffers--; delete c.b; } loose.l.clear(); loose.now = 0;
  }
  void begin() override {
    commit(); const double t0 = nowMs(); number++; begun[number % 4] = serial; if (number > 2) waitFor(begun[(number - 2) % 4]); tell.waitChip = nowMs() - t0; tell.waitScreen = 0;      // all up to where the frame before the last began is finished: its ring and streams are free
    const Stats s = stats; last = s; stats = Stats{}; stats.tex = s.tex; stats.buf = s.buf; stats.target = s.target; stats.textures = s.textures; stats.buffers = s.buffers; Ring& r = rings[number % 3]; for (auto& c : r.l) c.used = 0; r.now = 0; open = true; clockAt = 0;
    { std::lock_guard<std::mutex> g(mu); if (fresh_) { times.swap(newTimes); chipMs = newChip; fresh_ = false; } } std::erase_if(tiles, [&](const Tile& q) { return number - q.used > 300; });
    if (clocks[0] && number % 64 == 1) { MTLTimestamp a = 0, b = 0; [dev sampleTimestamps:&a gpuTimestamp:&b]; if (b > gpu0 && a > cpu0) tick = double(a - cpu0) / double(b - gpu0); }      // what one tick of the chip is in nanoseconds
  }
  Frame frame(size_t n, size_t align) override {
    Ring& r = open ? rings[number % 3] : loose; for (;; r.now++) { if (r.now >= r.l.size()) { Buf* b = make(std::max(n, open ? CHUNK : size_t(65536)), nullptr, "ring"); if (!b) return {}; r.l.push_back({ b }); } Chunk& c = r.l[r.now]; const size_t at = (c.used + align - 1) / align * align; if (at + n <= c.b->size) { c.used = at + n; stats.ring += n; return { c.b, at, c.b->at + at }; } }
  }
  void lay(const Later& q) { [blit() copyFromBuffer:q.b sourceOffset:q.at sourceBytesPerRow:q.row sourceBytesPerImage:q.row * size_t(q.h) sourceSize:MTLSizeMake(NSUInteger(q.w), NSUInteger(q.h), 1) toTexture:q.t->t destinationSlice:0 destinationLevel:NSUInteger(q.level) destinationOrigin:MTLOriginMake(NSUInteger(q.x), NSUInteger(q.y), 0)]; }
  void upload(Texture* q, int level, int x, int y, int w, int h, const void* px, int stride) override { if (w <= 0 || h <= 0) return;
    if (!q || w <= 0 || h <= 0 || !px) return; auto* t = static_cast<Tex*>(q); const size_t row = size_t(w) * size_t(bytesOf(t->d.format)), from = stride ? size_t(stride) : row, n = row * size_t(h); Later l{ t, level, x, y, w, h, nil, 0, row }; uint8_t* to;
    if (n <= CHUNK / 2) { const Frame f = frame(n, 16); if (!f.at) return; l.b = static_cast<Buf*>(f.buffer)->b; l.at = f.offset; to = f.at; stats.ring -= n; } else { l.b = [dev newBufferWithLength:n options:MTLResourceStorageModeShared]; if (!l.b) { log("no memory for an upload"); return; } to = static_cast<uint8_t*>(l.b.contents); }
    if (from == row) memcpy(to, px, n); else for (int i = 0; i < h; i++) memcpy(to + size_t(i) * row, static_cast<const uint8_t*>(px) + size_t(i) * from, row); stats.up += n; stats.uploads++;
    if (inPass) { static bool said = false; if (!said) { said = true; log("upload in the middle of a pass: comes after it"); } later.push_back(l); } else lay(l);
  }
  void mips(Texture* q) override { auto* t = static_cast<Tex*>(q); if (!t || t->d.levels < 2 || inPass) return; [blit() generateMipmapsForTexture:t->t]; t->smooth = true; }
  void copy(Texture* a, int x, int y, int w, int h, Texture* b, int X, int Y) override { if (inPass || !a || !b || w <= 0 || h <= 0) return; [blit() copyFromTexture:static_cast<Tex*>(a)->t sourceSlice:0 sourceLevel:0 sourceOrigin:MTLOriginMake(NSUInteger(x), NSUInteger(y), 0) sourceSize:MTLSizeMake(NSUInteger(w), NSUInteger(h), 1) toTexture:static_cast<Tex*>(b)->t destinationSlice:0 destinationLevel:0 destinationOrigin:MTLOriginMake(NSUInteger(X), NSUInteger(Y), 0)]; }

  Texture* screen() override { if (!layer) return nullptr; const CGSize s = layer.drawableSize; glassTex.d.w = int(s.width); glassTex.d.h = int(s.height); return &glassTex; }
  id<MTLTexture> taken() { if (!drawable) { const double t0 = nowMs(); @autoreleasepool { drawable = [layer nextDrawable]; } tell.waitScreen += nowMs() - t0; if (!drawable) tell.late++; } return drawable.texture; }
  // Samples, depth and stencil that die with the pass. They take no memory on a phone, so there may be one of every size
  id<MTLTexture> tile(int w, int h, Format f, int samples, bool keep, id<MTLTexture> __strong* own, Tgt* t) {
    auto fresh = [&](MTLStorageMode m) { MTLTextureDescriptor* q = [MTLTextureDescriptor texture2DDescriptorWithPixelFormat:formatOf(f) width:NSUInteger(w) height:NSUInteger(h) mipmapped:NO]; if (samples > 1) { q.textureType = MTLTextureType2DMultisample; q.sampleCount = NSUInteger(samples); } q.usage = MTLTextureUsageRenderTarget; q.storageMode = m; id<MTLTexture> r = [dev newTextureWithDescriptor:q]; if (!r) log("no memory for a target"); r.label = @"tiles"; return r; };
    if (keep) { if (!*own || int((*own).width) != w || int((*own).height) != h) { if (*own) { t->bytes -= (*own).allocatedSize; stats.target -= (*own).allocatedSize; } *own = fresh(MTLStorageModePrivate); t->bytes += (*own).allocatedSize; stats.target += (*own).allocatedSize; } return *own; }
    for (auto& q : tiles) if (q.w == w && q.h == h && q.f == f && q.samples == samples) { q.used = number; return q.t; } tiles.push_back({ fresh(TILES), w, h, f, samples, number }); return tiles.back().t;
  }
  void beginPass(const Pass& p) override {
    @autoreleasepool {
      endBlit(); pass = p; inPass = true; auto* t = static_cast<Tgt*>(p.target); auto* c = static_cast<Tex*>(p.color); auto* dt = static_cast<Tex*>(p.depth); stats.passes++; enc = nil; id<MTLTexture> ct = !c ? nil : c == &glassTex ? taken() : c->t; if (c && !ct) return;      // no screen this time: nothing is drawn (every order to nil does nothing)
      W = ct ? int(ct.width) : dt ? dt->d.w : t->d.w; H = ct ? int(ct.height) : dt ? dt->d.h : t->d.h; if (!pass.w) { pass.w = W; pass.h = H; } pass.w = std::min(pass.w, W); pass.h = std::min(pass.h, H); const int n = t->d.samples; auto load = [&](Load l) { return l == Load::Clear ? MTLLoadActionClear : l == Load::Keep ? MTLLoadActionLoad : MTLLoadActionDontCare; };
      MTLRenderPassDescriptor* d = [MTLRenderPassDescriptor renderPassDescriptor]; colorNow = c ? c->d.format : Format::None; depthFmt = dt ? dt->d.format : t->d.depth; samplesNow = n;
      if (c) { MTLRenderPassColorAttachmentDescriptor* a = d.colorAttachments[0]; a.loadAction = load(p.loadColor); a.clearColor = MTLClearColorMake(p.clear[0], p.clear[1], p.clear[2], p.clear[3]); if (p.loadColor == Load::Keep) stats.loads++;
        if (n > 1) { const bool keep = p.keepSamples || p.loadColor == Load::Keep; a.texture = tile(W, H, c->d.format, n, keep, &t->color, t); a.resolveTexture = ct; a.storeAction = p.keepSamples ? MTLStoreActionStoreAndMultisampleResolve : MTLStoreActionMultisampleResolve; if (p.keepSamples) stats.kept++; } else { a.texture = ct; a.storeAction = MTLStoreActionStore; } }
      if (depthFmt != Format::None) { MTLRenderPassDepthAttachmentDescriptor* a = d.depthAttachment; const bool keep = !dt && (p.keepDepth || p.loadDepth == Load::Keep); a.texture = dt ? dt->t : tile(W, H, depthFmt, n, keep, &t->depth, t); a.loadAction = load(p.loadDepth); a.clearDepth = p.clearDepth; a.storeAction = dt || p.keepDepth ? MTLStoreActionStore : MTLStoreActionDontCare; if (p.loadDepth == Load::Keep) stats.loads++; if (p.keepDepth) stats.kept++;
        if (depthFmt == Format::D24S8) { MTLRenderPassStencilAttachmentDescriptor* s = d.stencilAttachment; s.texture = a.texture; s.loadAction = a.loadAction; s.clearStencil = p.clearStencil; s.storeAction = a.storeAction; } }
      if (pass.w < W || pass.h < H) { d.renderTargetWidth = NSUInteger(pass.w); d.renderTargetHeight = NSUInteger(pass.h); }
      if (clocks[0] && open && clockAt < CLOCKS) { const NSUInteger at = NSUInteger(clockAt++ * 4); MTLRenderPassSampleBufferAttachmentDescriptor* s = d.sampleBufferAttachments[0]; s.sampleBuffer = clocks[number % 3]; s.startOfVertexSampleIndex = at; s.endOfVertexSampleIndex = at + 1; s.startOfFragmentSampleIndex = at + 2; s.endOfFragmentSampleIndex = at + 3; passing.push_back({ p.name, int(at) }); }
      enc = [orders() renderCommandEncoderWithDescriptor:d]; enc.label = @(p.name); [enc setFrontFacingWinding:MTLWindingClockwise]; fresh();
    }
    viewport(0, 0, pass.w, pass.h); scissor(0, 0, pass.w, pass.h);
  }
  void fresh() { prog = nullptr; now = State{}; newPipe = newDepth = true; pipeNow = nil; depthNow = ~0ull; refNow = cullNow = -1; slopeNow = unitsNow = 0; vb = ub = nullptr; lastU = {}; }
  void viewport(int x, int y, int w, int h) override { [enc setViewport:MTLViewport{ double(x), double(y), double(w), double(h), 0, 1 }]; }
  void scissor(int x, int y, int w, int h) override { const int x0 = std::clamp(x, 0, pass.w), y0 = std::clamp(y, 0, pass.h), x1 = std::clamp(x + w, 0, pass.w), y1 = std::clamp(y + h, 0, pass.h); empty = x1 <= x0 || y1 <= y0; if (!empty) [enc setScissorRect:MTLScissorRect{ NSUInteger(x0), NSUInteger(y0), NSUInteger(x1 - x0), NSUInteger(y1 - y0) }]; }
  void state(const State& s) override { if (!(s.blend == now.blend) || s.mask != now.mask) newPipe = true; now = s; newDepth = true; }
  void use(Program* q) override { if (prog != q) { prog = static_cast<Prog*>(q); newPipe = true; } }
  void uniforms(Buffer* b, size_t at) override { if (!b) return; lastU = { b, at }; if (b == ub) { [enc setVertexBufferOffset:at atIndex:0]; [enc setFragmentBufferOffset:at atIndex:0]; return; } ub = b; id<MTLBuffer> q = static_cast<Buf*>(b)->b; [enc setVertexBuffer:q offset:at atIndex:0]; [enc setFragmentBuffer:q offset:at atIndex:0]; }
  void sampler(int slot, Texture* q) override { auto* t = static_cast<Tex*>(q ? q : white); const NSUInteger i = NSUInteger(slot + 1); [enc setFragmentTexture:t->t atIndex:i]; [enc setFragmentSamplerState:t->s atIndex:i]; if (prog && prog->looks) { [enc setVertexTexture:t->t atIndex:i]; [enc setVertexSamplerState:t->s atIndex:i]; } }
  void vertices(const VertexLayout* l, Buffer* b, size_t at) override { if (!b) return; const uint32_t n = layId(l); if (n != layNow) { layNow = n; newPipe = true; } if (b == vb) [enc setVertexBufferOffset:at atIndex:VB]; else { vb = b; [enc setVertexBuffer:static_cast<Buf*>(b)->b offset:at atIndex:VB]; } }
  id<MTLDepthStencilState> depthOf(uint64_t k, const State& s, bool deep, bool sten) {
    auto q = depths.find(k); if (q != depths.end()) return q->second; MTLDepthStencilDescriptor* d = [MTLDepthStencilDescriptor new]; if (deep && s.depthTest) { d.depthCompareFunction = CMP[int(s.depth)]; d.depthWriteEnabled = s.depthWrite; }      // OpenGL writes no depth either while the test is off
    if (sten && s.stencil.on) { auto face = [&](const StencilFace& f) { MTLStencilDescriptor* x = [MTLStencilDescriptor new]; x.stencilCompareFunction = CMP[int(s.stencil.cmp)]; x.readMask = s.stencil.read; x.writeMask = s.stencil.write; x.stencilFailureOperation = OP[int(f.fail)]; x.depthFailureOperation = OP[int(f.zfail)]; x.depthStencilPassOperation = OP[int(f.pass)]; return x; }; d.frontFaceStencil = face(s.stencil.front); d.backFaceStencil = face(s.stencil.back); }
    return depths[k] = [dev newDepthStencilStateWithDescriptor:d];
  }
  void stand(const State& s) {      // everything beside the pipeline
    const bool deep = depthFmt != Format::None, sten = depthFmt == Format::D24S8; const Stencil& q = s.stencil; auto ops = [](const StencilFace& f) { return uint64_t(f.fail) | uint64_t(f.zfail) << 3 | uint64_t(f.pass) << 6; };
    const uint64_t k = (deep && s.depthTest ? 1ull | uint64_t(s.depthWrite) << 1 | uint64_t(s.depth) << 2 : 0) | (sten && q.on ? 1ull << 5 | uint64_t(q.cmp) << 6 | uint64_t(q.read) << 9 | uint64_t(q.write) << 17 | ops(q.front) << 25 | ops(q.back) << 34 : 0); if (k != depthNow) { depthNow = k; [enc setDepthStencilState:depthOf(k, s, deep, sten)]; }
    if (sten && q.on && refNow != q.ref) { refNow = q.ref; [enc setStencilReferenceValue:q.ref]; } if (cullNow != int(s.cull)) { cullNow = int(s.cull); [enc setCullMode:s.cull == Cull::None ? MTLCullModeNone : s.cull == Cull::Front ? MTLCullModeFront : MTLCullModeBack]; }
    if (slopeNow != s.slope || unitsNow != s.units) { slopeNow = s.slope; unitsNow = s.units; [enc setDepthBias:s.units slopeScale:s.slope clamp:0]; }
  }
  bool pipe(Prog* p, uint32_t lay, const Blend& b, uint8_t mask) { const id<MTLRenderPipelineState> q = pipeOf({ p->n, lay, packBlend(b), mask, uint8_t(colorNow), uint8_t(depthFmt), uint8_t(samplesNow) }); if (!q) return false; if (q != pipeNow) { pipeNow = q; [enc setRenderPipelineState:q]; } return true; }
  bool ready() { if (!enc || empty || !prog || !vb) return false; if (newPipe) { if (!pipe(prog, layNow, now.blend, now.mask)) return false; newPipe = false; } if (newDepth) { stand(now); newDepth = false; } return true; }
  void draw(Prim p, int first, int n) override { if (n <= 0 || !ready()) return; [enc drawPrimitives:p == Prim::Strip ? MTLPrimitiveTypeTriangleStrip : MTLPrimitiveTypeTriangle vertexStart:NSUInteger(first) vertexCount:NSUInteger(n)]; stats.draws++; stats.corners += uint32_t(n); }
  void drawIndexed(Prim p, Buffer* b, size_t at, int n, bool wide) override { if (n <= 0 || !b || !ready()) return; [enc drawIndexedPrimitives:p == Prim::Strip ? MTLPrimitiveTypeTriangleStrip : MTLPrimitiveTypeTriangle indexCount:NSUInteger(n) indexType:wide ? MTLIndexTypeUInt32 : MTLIndexTypeUInt16 indexBuffer:static_cast<Buf*>(b)->b indexBufferOffset:at]; stats.draws++; stats.corners += uint32_t(n); }
  void clear(bool c, bool d, bool s, const float q[4], uint8_t mask, float z, uint8_t v, uint8_t wm) override {
    if (!enc || empty) return; struct { float color[4]; float z, no[3]; } w = { { q[0], q[1], q[2], q[3] }, z, {} }; State a; a.depthTest = d; a.depthWrite = d; a.depth = Cmp::Always; if (s) { a.stencil = { .on = true, .cmp = Cmp::Always, .ref = v, .read = 255, .write = wm }; a.stencil.front = a.stencil.back = { StencilOp::Replace, StencilOp::Replace, StencilOp::Replace }; }
    const auto u = lastU; if (pipe(&wipe, 0, {}, c ? mask : uint8_t(0))) { stand(a); [enc setVertexBytes:&w length:sizeof w atIndex:0]; [enc setFragmentBytes:&w length:sizeof w atIndex:0]; [enc drawPrimitives:MTLPrimitiveTypeTriangle vertexStart:0 vertexCount:3]; stats.draws++; }
    ub = nullptr; newPipe = newDepth = true; if (u.b) uniforms(u.b, u.at);
  }
  void endPass() override { if (enc) [enc endEncoding]; enc = nil; inPass = false; for (auto& l : later) lay(l); later.clear(); }
  void end() override {
    if (drawable) { orders(); endBlit();
#if !TARGET_OS_SIMULATOR
      if (glass) { const uint64_t n = number; auto f = glass; [drawable addPresentedHandler:^(id<MTLDrawable> d) { f(n, d.presentedTime); }]; }
#endif
      if (due > 0) [cb presentDrawable:drawable atTime:due]; else [cb presentDrawable:drawable]; } commit(); drawable = nil; open = false;
  }
  bool read(Texture* q, int level, int x, int y, int w, int h, void* out) override {
    if (inPass || !q || q == &glassTex) return false; auto* t = static_cast<Tex*>(q); const size_t row = size_t(w) * size_t(bytesOf(t->d.format)); if (t->d.format == Format::D24S8) return false; id<MTLBuffer> b = [dev newBufferWithLength:row * size_t(h) options:MTLResourceStorageModeShared]; if (!b) return false;
    [blit() copyFromTexture:t->t sourceSlice:0 sourceLevel:NSUInteger(level) sourceOrigin:MTLOriginMake(NSUInteger(x), NSUInteger(y), 0) sourceSize:MTLSizeMake(NSUInteger(w), NSUInteger(h), 1) toBuffer:b destinationOffset:0 destinationBytesPerRow:row destinationBytesPerImage:row * size_t(h)]; finish(); memcpy(out, b.contents, row * size_t(h)); return true;
  }
  void finish() override { if (inPass) return; commit(); waitFor(serial); }
  bool lost() override { return false; }

  // ---- pipelines from one start to the next ----
  std::string told() { std::lock_guard<std::mutex> g(mu); std::string r; for (const Key& k : made) { if (!k.lay || !progs[k.prog]) continue; const VertexLayout& l = lays[k.lay]; char s[96]; r += progs[k.prog]->name; snprintf(s, sizeof s, " %u %u %u %u %u %u", k.blend, k.mask, k.color, k.depth, k.samples, l.count); r += s; for (int i = 0; i < l.count; i++) { snprintf(s, sizeof s, " %d", l.a[i].n * 2 + l.a[i].bytes); r += s; } r += '\n'; } return r; }
  std::multimap<std::string, std::string> wish;      // lines of programs that are not there yet: done when they come
  void granted(const std::string& name) { auto [a, b] = wish.equal_range(name); if (a == b) return; std::vector<std::string> l; for (auto q = a; q != b; ++q) l.push_back(q->second); wish.erase(a, b); for (auto& q : l) warm(q); }
  void warm(std::string_view s) {
    while (!s.empty()) { const size_t e = s.find('\n'); const std::string line(s.substr(0, e)); s = e == s.npos ? std::string_view() : s.substr(e + 1); char name[64]; unsigned b, m, c, d, n, k; int at = 0; if (sscanf(line.c_str(), "%63s %u %u %u %u %u %u%n", name, &b, &m, &c, &d, &n, &k, &at) < 7 || !k || k > 8 || m > 15 || c > unsigned(Format::BGRA8) || d > unsigned(Format::BGRA8) || (n != 1 && n != 4) || (b >> 1 & 15) > 9 || (b >> 5 & 15) > 9 || (b >> 9 & 15) > 9 || (b >> 13) > 9) continue;
      VertexLayout l{ "warm", uint8_t(k), {} }; const char* p = line.c_str() + at; bool ok = true; for (unsigned i = 0; i < k; i++) { int v = 0, u = 0; if (sscanf(p, "%d%n", &v, &u) < 1 || v < 0 || v > 9) { ok = false; break; } l.a[i] = { uint8_t(v / 2), bool(v & 1) }; p += u; } if (!ok) continue; const Prog* g = nullptr; for (Prog* q : progs) if (q && q->name == name) g = q; if (!g) { if (wish.size() < 400) wish.emplace(name, line); continue; } uint32_t i = 0; while (i < lays.size() && !sameLay(lays[i], l)) i++; if (i == lays.size()) lays.push_back(l); ahead({ g->n, i, b, uint8_t(m), uint8_t(c), uint8_t(d), uint8_t(n) }); }
  }
};
}
std::unique_ptr<Device> makeMetal(const MetalWish& w) { auto d = std::make_unique<Metal>(); if (!d->open_(w)) return nullptr; return d; }
MetalTimes metalTimes(Device* d) { return static_cast<Metal*>(d)->tell; }
void showAt(Device* d, double s) { static_cast<Metal*>(d)->due = s; }
void onGlass(Device* d, std::function<void(uint64_t, double)> f) { static_cast<Metal*>(d)->glass = std::move(f); }
std::string pipelines(Device* d) { return static_cast<Metal*>(d)->told(); }
void warmPipelines(Device* d, std::string_view s) { static_cast<Metal*>(d)->warm(s); }
}
