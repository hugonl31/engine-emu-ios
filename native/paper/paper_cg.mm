// back.hpp for the iPhone: CoreGraphics paints, CoreText writes. Frameworks: CoreGraphics, CoreText, CoreFoundation. With or without ARC.
// Outlines come in points of the sheet, y downwards; the first matrix of every context turns them over, for CoreGraphics counts upwards.
#include "back.hpp"
#import <CoreFoundation/CoreFoundation.h>
#import <CoreGraphics/CoreGraphics.h>
#import <CoreText/CoreText.h>
#include <cstdio>
#include <cstring>
#include <mutex>
namespace paper {
namespace {
template <class T> struct Hold {      // lets go of it by itself
  T p = nullptr; Hold() = default; explicit Hold(T q) : p(q) {} Hold(Hold&& o) noexcept : p(o.p) { o.p = nullptr; } Hold& operator=(Hold&& o) noexcept { std::swap(p, o.p); return *this; } Hold(const Hold&) = delete; Hold& operator=(const Hold&) = delete; ~Hold() { if (p) CFRelease(p); }
  operator T() const { return p; } explicit operator bool() const { return p != nullptr; }
};
CGColorSpaceRef space() { static CGColorSpaceRef s = CGColorSpaceCreateDeviceRGB(); return s; }      // the same for sheets, pictures and runs of colours, so nothing is converted
constexpr uint32_t KIND = static_cast<uint32_t>(kCGImageAlphaPremultipliedLast) | static_cast<uint32_t>(kCGBitmapByteOrder32Big);      // red, green, blue, cover, one byte after the other
CGAffineTransform of(const Matrix& m) { return CGAffineTransformMake(m.a, m.b, m.c, m.d, m.e, m.f); }
CGBlendMode mode(Lay l) {
  switch (l) { case Lay::SourceIn: return kCGBlendModeSourceIn; case Lay::SourceOut: return kCGBlendModeSourceOut; case Lay::SourceAtop: return kCGBlendModeSourceAtop; case Lay::DestinationOver: return kCGBlendModeDestinationOver; case Lay::DestinationIn: return kCGBlendModeDestinationIn; case Lay::DestinationOut: return kCGBlendModeDestinationOut; case Lay::DestinationAtop: return kCGBlendModeDestinationAtop; case Lay::Lighter: return kCGBlendModePlusLighter; case Lay::Copy: return kCGBlendModeCopy; case Lay::Xor: return kCGBlendModeXOR; case Lay::Multiply: return kCGBlendModeMultiply; case Lay::Screen: return kCGBlendModeScreen; case Lay::Clear: return kCGBlendModeClear; default: return kCGBlendModeNormal; }
}
class Core final : public Board {
  CGContextRef c;
  void trace(const Trail& t) {
    CGContextBeginPath(c); const double* p = t.p.data(); for (const uint8_t v : t.v) switch (v) { case Trail::M: CGContextMoveToPoint(c, p[0], p[1]); p += 2; break; case Trail::L: CGContextAddLineToPoint(c, p[0], p[1]); p += 2; break; case Trail::C: CGContextAddCurveToPoint(c, p[0], p[1], p[2], p[3], p[4], p[5]); p += 6; break; default: CGContextClosePath(c); }
  }
  void cut(bool odd) { if (CGContextIsPathEmpty(c)) CGContextClipToRect(c, CGRectZero); else if (odd) CGContextEOClip(c); else CGContextClip(c); }      // CoreGraphics would ignore an empty outline
  void run(const Ink& i) {      // through what is cut out
    const Shade& s = *i.s; const size_t n = s.at.size(); std::vector<CGFloat> h, at; h.reserve((n + 2) * 4); at.reserve(n + 2); const auto put = [&](double u, const Hue& q) { at.push_back(u); h.insert(h.end(), { q.r() / 255., q.g() / 255., q.b() / 255., q.a * i.a }); };
    if (s.at.front() > 0) put(0, s.h.front()); for (size_t j = 0; j < n; j++) put(s.at[j], s.h[j]); if (s.at.back() < 1) put(1, s.h.back());
    const Hold<CGGradientRef> g(CGGradientCreateWithColorComponents(space(), h.data(), at.data(), at.size())); if (!g) { miss("a gradient CoreGraphics refuses"); return; } CGContextConcatCTM(c, of(i.m)); const double* a = s.a; const auto on = static_cast<CGGradientDrawingOptions>(static_cast<uint32_t>(kCGGradientDrawsBeforeStartLocation) | static_cast<uint32_t>(kCGGradientDrawsAfterEndLocation));
    if (i.k == 1) CGContextDrawLinearGradient(c, g, CGPointMake(a[0], a[1]), CGPointMake(a[2], a[3]), on); else CGContextDrawRadialGradient(c, g, CGPointMake(a[0], a[1]), a[2], CGPointMake(a[3], a[4]), a[5], on);
  }
  void picture(const Bits& q, const Matrix& m) {      // in the state c is in
    @autoreleasepool {
      const size_t row = size_t(q.w) * 4, n = row * size_t(q.h); static thread_local std::vector<uint8_t> tight; const uint8_t* s = q.px; if (q.row != row) { tight.resize(n); for (int y = 0; y < q.h; y++) memcpy(&tight[size_t(y) * row], q.px + size_t(y) * q.row, row); s = tight.data(); }      // a part of a wider one: CoreGraphics wants the last row whole
      const Hold<CGDataProviderRef> d(CGDataProviderCreateWithData(nullptr, s, n, nullptr)); const Hold<CGImageRef> o(CGImageCreate(size_t(q.w), size_t(q.h), 8, 32, row, space(), static_cast<CGBitmapInfo>(KIND), d, nullptr, true, kCGRenderingIntentDefault)); if (!o) { miss("a picture CoreGraphics refuses"); return; }
      CGContextConcatCTM(c, of(m)); CGContextTranslateCTM(c, 0, q.h); CGContextScaleCTM(c, 1, -1); CGContextDrawImage(c, CGRectMake(0, 0, q.w, q.h), o);
    }
  }
  void pour(const Ink& i) { if (i.k == 3) { CGContextSetInterpolationQuality(c, kCGInterpolationNone); picture(i.q, { 1, 0, 0, 1, double(i.x), double(i.y) }); } else run(i); }
public:
  Core(uint8_t* px, int w, int h, size_t row, int x, int y) : c(CGBitmapContextCreate(px, size_t(w), size_t(h), 8, row, space(), KIND)) { if (!c) { miss("a sheet CoreGraphics refuses"); return; } CGContextTranslateCTM(c, -x, h + y); CGContextScaleCTM(c, 1, -1); CGContextSetShouldAntialias(c, true); }
  ~Core() override { if (c) CGContextRelease(c); } Core(const Core&) = delete; Core& operator=(const Core&) = delete;
  void save() override { if (c) CGContextSaveGState(c); } void restore() override { if (c) CGContextRestoreGState(c); }
  void clip(const Trail& t, bool odd) override { if (!c) return; trace(t); cut(odd); }
  void fill(const Trail& t, bool odd, const Ink& i, Lay l) override {
    if (!c) return; if (i.k == 0) { CGContextSetBlendMode(c, mode(l)); CGContextSetRGBFillColor(c, i.r, i.g, i.b, i.a); trace(t); CGContextDrawPath(c, odd ? kCGPathEOFill : kCGPathFill); return; }
    CGContextSaveGState(c); CGContextSetBlendMode(c, mode(l)); trace(t); cut(odd); pour(i); CGContextRestoreGState(c);
  }
  void stroke(const Trail& t, const Nib& n, const Ink& i, Lay l) override {
    if (!c) return; CGContextSaveGState(c); CGContextSetBlendMode(c, mode(l)); trace(t); CGContextConcatCTM(c, of(n.m)); CGContextSetLineWidth(c, n.wide); CGContextSetMiterLimit(c, n.miter); CGContextSetLineCap(c, n.cap == Cap::Round ? kCGLineCapRound : n.cap == Cap::Square ? kCGLineCapSquare : kCGLineCapButt); CGContextSetLineJoin(c, n.join == Join::Round ? kCGLineJoinRound : n.join == Join::Bevel ? kCGLineJoinBevel : kCGLineJoinMiter);      // the outline stays where it was laid, the pen follows the matrix
    if (!n.dash.empty()) { const std::vector<CGFloat> d(n.dash.begin(), n.dash.end()); CGContextSetLineDash(c, n.off, d.data(), d.size()); }
    if (i.k == 0) { CGContextSetRGBStrokeColor(c, i.r, i.g, i.b, i.a); CGContextStrokePath(c); } else { CGContextReplacePathWithStrokedPath(c); cut(false); CGContextConcatCTM(c, of(n.m.inverse())); pour(i); } CGContextRestoreGState(c);
  }
  void lay(const Bits& q, const Matrix& m, double alpha, Smooth how, Lay l) override {
    if (!c) return; CGContextSaveGState(c); CGContextSetBlendMode(c, mode(l)); CGContextSetAlpha(c, alpha); CGContextSetInterpolationQuality(c, how == Smooth::None ? kCGInterpolationNone : how == Smooth::Low ? kCGInterpolationLow : how == Smooth::Medium ? kCGInterpolationMedium : kCGInterpolationHigh); picture(q, m); CGContextRestoreGState(c);
  }
};
} // namespace
std::unique_ptr<Board> Board::make(uint8_t* px, int w, int h, size_t row, int x, int y) { return std::make_unique<Core>(px, w, h, row, x, y); }

// ---- letters ----
static constexpr double BIG = 1000;      // the size all fonts are opened in; measures and outlines are divided by it
struct Cut { Hold<CTFontRef> f; bool slant = false; Heights t; };      // fonts of CoreText may be used by all threads
namespace {
std::mutex lock; std::vector<std::unique_ptr<Cut>>& cuts() { static std::vector<std::unique_ptr<Cut>> l; return l; }
std::map<std::string, const Cut*>& named() { static std::map<std::string, const Cut*> m; return m; }      // also what was looked for in vain
const Cut* keep(Hold<CTFontRef> f, bool slant, bool own = false) {      // lock is held. own: one of our files, whatever name it has inside
  if (!f) return nullptr; if (!own) for (const auto& q : cuts()) if (q->slant == slant && CFEqual(q->f, f)) return q.get(); auto o = std::make_unique<Cut>(); o->slant = slant; o->t.up = o->t.upT = CTFontGetAscent(f) / BIG; o->t.down = o->t.downT = CTFontGetDescent(f) / BIG;
  const Hold<CFDataRef> t(CTFontCopyTable(f, kCTFontTableOS2, kCTFontTableOptionNoOptions)); const double em = CTFontGetUnitsPerEm(f); if (t && em > 0 && CFDataGetLength(t) >= 72) { const UInt8* p = CFDataGetBytePtr(t); const int up = static_cast<int16_t>(p[68] << 8 | p[69]), down = static_cast<int16_t>(p[70] << 8 | p[71]); if (up > down) { o->t.upT = up / em; o->t.downT = -down / em; } }      // sTypoAscender, sTypoDescender
  o->f = std::move(f); cuts().push_back(std::move(o)); return cuts().back().get();
}
Hold<CFStringRef> text(std::string_view s) { return Hold<CFStringRef>(CFStringCreateWithBytes(nullptr, reinterpret_cast<const UInt8*>(s.data()), CFIndex(s.size()), kCFStringEncodingUTF8, false)); }
int units(char32_t q, UniChar* to) { if (q < 0x10000) { to[0] = static_cast<UniChar>(q); return 1; } q -= 0x10000; to[0] = static_cast<UniChar>(0xd800 + (q >> 10)); to[1] = static_cast<UniChar>(0xdc00 + (q & 1023)); return 2; }
double number(CFDictionaryRef d, CFStringRef key) { double v = 0; const auto n = static_cast<CFNumberRef>(CFDictionaryGetValue(d, key)); if (n) CFNumberGetValue(n, kCFNumberDoubleType, &v); return v; }
bool same(CFStringRef a, CFStringRef b) { return a && b && CFStringCompare(a, b, kCFCompareCaseInsensitive) == kCFCompareEqualTo; }
Hold<CTFontRef> search(std::string_view family, int weight, bool italic) {      // the nearest of all fonts of this family; null: there is no such family
  static constexpr double W[] = { -.8, -.6, -.4, 0, .23, .3, .4, .56, .62 }; const double want = W[std::clamp((weight + 50) / 100, 1, 9) - 1];      // the weights of CSS as CoreText counts them
  if (family == "system-ui" || family == "-apple-system" || family == "ui-sans-serif") return Hold<CTFontRef>(CTFontCreateUIFontForLanguage(weight >= 600 ? kCTFontUIFontEmphasizedSystem : kCTFontUIFontSystem, BIG, nullptr));
  const Hold<CFStringRef> name(text(family == "sans-serif" ? "Helvetica" : family == "serif" ? "Times New Roman" : family == "monospace" ? "Courier New" : family == "cursive" ? "Snell Roundhand" : family)); if (!name) return {};
  const void *k[] = { kCTFontFamilyNameAttribute }, *v[] = { name.p }; const Hold<CFDictionaryRef> a(CFDictionaryCreate(nullptr, k, v, 1, &kCFTypeDictionaryKeyCallBacks, &kCFTypeDictionaryValueCallBacks)); const Hold<CFSetRef> must(CFSetCreate(nullptr, k, 1, &kCFTypeSetCallBacks)); const Hold<CTFontDescriptorRef> d(CTFontDescriptorCreateWithAttributes(a)); const Hold<CFArrayRef> l(CTFontDescriptorCreateMatchingFontDescriptors(d, must)); if (!l) return {};
  CTFontDescriptorRef best = nullptr; double low = 1e9; for (CFIndex i = 0; i < CFArrayGetCount(l); i++) {
    const auto q = static_cast<CTFontDescriptorRef>(CFArrayGetValueAtIndex(l, i)); const Hold<CFTypeRef> n(CTFontDescriptorCopyAttribute(q, kCTFontFamilyNameAttribute)), t(CTFontDescriptorCopyAttribute(q, kCTFontTraitsAttribute)); if (!n || !same(static_cast<CFStringRef>(n.p), name)) continue;
    double far = 0; if (t) { const auto r = static_cast<CFDictionaryRef>(t.p); const auto s = static_cast<uint32_t>(static_cast<int64_t>(number(r, kCTFontSymbolicTrait))); far = std::abs(number(r, kCTFontWeightTrait) - want) + (((s & kCTFontTraitItalic) != 0) != italic ? 10 : 0) + ((s & (kCTFontTraitCondensed | kCTFontTraitExpanded)) ? 5 : 0); } if (far < low) { low = far; best = q; } }
  return Hold<CTFontRef>(best ? CTFontCreateWithFontDescriptor(best, BIG, nullptr) : nullptr);
}
} // namespace
const Cut* cutFrom(const std::string& file, bool slant) {
  std::lock_guard<std::mutex> l(lock); const std::string key = "/" + file + (slant ? "/" : ""); if (const auto i = named().find(key); i != named().end()) return i->second; Hold<CTFontRef> f;
  if (FILE* o = fopen(file.c_str(), "rb")) { std::vector<uint8_t> b; uint8_t q[16384]; for (size_t n; (n = fread(q, 1, sizeof q, o)) > 0;) b.insert(b.end(), q, q + n); fclose(o); const Hold<CFDataRef> d(CFDataCreate(nullptr, b.data(), CFIndex(b.size()))); const Hold<CGDataProviderRef> p(d ? CGDataProviderCreateWithCFData(d) : nullptr); const Hold<CGFontRef> g(p ? CGFontCreateWithDataProvider(p) : nullptr); if (g) f = Hold<CTFontRef>(CTFontCreateWithGraphicsFont(g, BIG, nullptr, nullptr)); }
  return named()[key] = keep(std::move(f), slant, true);
}
const Cut* cutOf(std::string_view family, int weight, bool italic) {
  std::lock_guard<std::mutex> l(lock); const std::string key = std::string(family) + "/" + std::to_string(weight) + (italic ? "/" : ""); if (const auto i = named().find(key); i != named().end()) return i->second;
  @autoreleasepool { Hold<CTFontRef> f = search(family, weight, italic); const bool lean = f && italic && !(CTFontGetSymbolicTraits(f) & kCTFontTraitItalic); return named()[key] = keep(std::move(f), lean); }
}
const Cut* cutFor(const Cut* c, char32_t q) {
  UniChar u[2]; const int n = units(q, u); @autoreleasepool {
    const Hold<CFStringRef> s(CFStringCreateWithCharacters(nullptr, u, n)); if (!s) return nullptr; Hold<CTFontRef> f(CTFontCreateForString(c->f, s, CFRangeMake(0, n))); CGGlyph g[2] = {}; if (!f) return nullptr; CTFontGetGlyphsForCharacters(f, u, g, n); if (!g[0]) return nullptr;
    const Hold<CFStringRef> name(CTFontCopyPostScriptName(f)); if (same(name, CFSTR("LastResort"))) return nullptr; std::lock_guard<std::mutex> l(lock); return keep(std::move(f), c->slant); }      // LastResort has a box for everything
}
bool has(const Cut& c, char32_t q) { UniChar u[2]; CGGlyph g[2] = {}; const int n = units(q, u); CTFontGetGlyphsForCharacters(c.f, u, g, n); return g[0] != 0; }
Heights heights(const Cut& c) { return c.t; }
double set(const Cut& c, std::string_view s, std::vector<Letter>& to) {
  if (s.empty()) return 0; @autoreleasepool {
    const Hold<CFStringRef> t(text(s)); if (!t) { miss("text that is not UTF-8"); return 0; } const void *k[] = { kCTFontAttributeName }, *v[] = { c.f.p }; const Hold<CFDictionaryRef> a(CFDictionaryCreate(nullptr, k, v, 1, &kCFTypeDictionaryKeyCallBacks, &kCFTypeDictionaryValueCallBacks)); const Hold<CFAttributedStringRef> q(CFAttributedStringCreate(nullptr, t, a)); const Hold<CTLineRef> line(q ? CTLineCreateWithAttributedString(q) : nullptr); if (!line) return 0;
    const CFArrayRef runs = CTLineGetGlyphRuns(line); std::vector<CGGlyph> g; std::vector<CGPoint> p; for (CFIndex i = 0; i < CFArrayGetCount(runs); i++) {
      const auto r = static_cast<CTRunRef>(CFArrayGetValueAtIndex(runs, i)); const CFIndex n = CTRunGetGlyphCount(r); if (n <= 0) continue; g.resize(size_t(n)); p.resize(size_t(n)); CTRunGetGlyphs(r, CFRangeMake(0, 0), g.data()); CTRunGetPositions(r, CFRangeMake(0, 0), p.data());
      const Cut* from = &c; if (const auto f = static_cast<CTFontRef>(CFDictionaryGetValue(CTRunGetAttributes(r), kCTFontAttributeName)); f && !CFEqual(f, c.f)) { std::lock_guard<std::mutex> l(lock); from = keep(Hold<CTFontRef>(static_cast<CTFontRef>(CFRetain(f))), c.slant); }      // CoreText took the letter from another font
      for (size_t j = 0; j < g.size(); j++) to.push_back({ g[j], p[j].x / BIG, -p[j].y / BIG, from }); }
    return CTLineGetTypographicBounds(line, nullptr, nullptr, nullptr) / BIG; }
}
void outline(const Cut& c, uint32_t id, Trail& to) {
  const Hold<CGPathRef> p(CTFontCreatePathForGlyph(c.f, static_cast<CGGlyph>(id), nullptr)); if (!p || CGPathIsEmpty(p)) { if (CTFontGetSymbolicTraits(c.f) & kCTFontTraitColorGlyphs) miss("a coloured letter"); return; }
  struct Pen { Trail& t; double s, x, y; void put(double u, double v) { t.p.push_back((u + v * s) / BIG); t.p.push_back(-v / BIG); } } pen{ to, c.slant ? .25 : 0, 0, 0 };
  CGPathApply(p, &pen, [](void* u, const CGPathElement* e) {
    Pen& o = *static_cast<Pen*>(u); const CGPoint* q = e->points; const auto go = [&](CGPoint z) { o.put(z.x, z.y); o.x = z.x; o.y = z.y; };
    switch (e->type) { case kCGPathElementMoveToPoint: o.t.v.push_back(Trail::M); go(q[0]); break; case kCGPathElementAddLineToPoint: o.t.v.push_back(Trail::L); go(q[0]); break;
      case kCGPathElementAddQuadCurveToPoint: o.t.v.push_back(Trail::C); o.put(o.x + (q[0].x - o.x) * 2 / 3, o.y + (q[0].y - o.y) * 2 / 3); o.put(q[1].x + (q[0].x - q[1].x) * 2 / 3, q[1].y + (q[0].y - q[1].y) * 2 / 3); go(q[1]); break;
      case kCGPathElementAddCurveToPoint: o.t.v.push_back(Trail::C); o.put(q[0].x, q[0].y); o.put(q[1].x, q[1].y); go(q[2]); break; case kCGPathElementCloseSubpath: o.t.v.push_back(Trail::Z); break; } });
}
} // namespace paper
