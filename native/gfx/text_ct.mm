// Writing with CoreText: which letter stands where (kerning, ligatures, letters another font has to lend) comes from CTLine, the shapes are filled as paths, so nothing is thickened or moved to whole points and they come out as with FreeType.
// Needs ARC and the frameworks CoreText, CoreGraphics, Foundation. For one thread.
#import <CoreGraphics/CoreGraphics.h>
#import <CoreText/CoreText.h>
#import <Foundation/Foundation.h>
#include "text_ink.hpp"
#include <map>
#include <string>
#if !__has_feature(objc_arc)
#error "text_ct.mm needs -fobjc-arc"
#endif
namespace gfx {
namespace {
template <class T> struct Hold {      // a CoreFoundation thing that is let go by itself
  T p = nullptr; Hold() = default; Hold(T q) : p(q) {} Hold(const Hold& o) : p(o.p) { if (p) CFRetain(p); } Hold(Hold&& o) noexcept : p(o.p) { o.p = nullptr; } Hold& operator=(Hold o) noexcept { std::swap(p, o.p); return *this; } ~Hold() { if (p) CFRelease(p); } operator T() const { return p; }
};
struct Font { Hold<CTFontRef> f; double up = .8, down = .2; bool lean = false; };      // of one point size; lean: the font has no slanted letters of its own
struct Run { Hold<CTFontRef> f; std::vector<CGGlyph> g; std::vector<CGPoint> at; };
class Core final : public TextEngine {
  std::string folder; std::map<int, Hold<CGFontRef>> own; std::map<std::string, Font> fonts; std::vector<uint8_t> cover;
  static int step(int w) { return w <= 400 ? 400 : w >= 700 ? 700 : w >= 600 ? 600 : 500; }
  CTFontRef barlow(int w, double px) {      // a new reference, or null
    auto q = own.find(w); if (q == own.end()) { const std::string f = folder + "/bc-" + std::to_string(w) + ".ttf"; Hold<CFURLRef> u(CFURLCreateFromFileSystemRepresentation(nullptr, reinterpret_cast<const UInt8*>(f.data()), CFIndex(f.size()), false)); Hold<CGDataProviderRef> d(u ? CGDataProviderCreateWithURL(u) : nullptr); q = own.emplace(w, Hold<CGFontRef>(d ? CGFontCreateWithDataProvider(d) : nullptr)).first; }
    return q->second ? CTFontCreateWithGraphicsFont(q->second, px, nullptr, nullptr) : nullptr;
  }
  static CTFontRef named(NSString* family, int w, bool italic, double px) {      // of the system, or null if it has none of this name
    // CSS weight to that of CoreText (UIFontWeight)
    static constexpr double W[] = { -.8, -.6, -.4, 0, .23, .3, .4, .56, .62 }; NSDictionary* t = @{ (id)kCTFontWeightTrait : @(W[std::clamp(w / 100, 1, 9) - 1]), (id)kCTFontSlantTrait : @(italic ? .07 : 0.), (id)kCTFontSymbolicTrait : @((w >= 600 ? kCTFontTraitBold : 0u) | (italic ? kCTFontTraitItalic : 0u)) };
    Hold<CTFontDescriptorRef> d(CTFontDescriptorCreateWithAttributes((__bridge CFDictionaryRef) @{ (id)kCTFontFamilyNameAttribute : family, (id)kCTFontTraitsAttribute : t })); NSSet* must = [NSSet setWithObject:(id)kCTFontFamilyNameAttribute]; Hold<CTFontDescriptorRef> m(CTFontDescriptorCreateMatchingFontDescriptor(d, (__bridge CFSetRef)must)); return m ? CTFontCreateWithFontDescriptor(m, px, nullptr) : nullptr;
  }
  static CTFontRef plain(int w, double px) { Hold<CTFontRef> f(CTFontCreateUIFontForLanguage(w >= 600 ? kCTFontUIFontEmphasizedSystem : kCTFontUIFontSystem, px, nullptr)); return f ? static_cast<CTFontRef>(CFRetain(f)) : nullptr; }
  Font& of(const Face& c, double px) {
    char k[64]; snprintf(k, sizeof k, "%d %d %.3f ", c.weight, c.italic, px); auto q = fonts.find(k + c.families); if (q != fonts.end()) return q->second; if (fonts.size() > 200) fonts.clear(); Font F;
    // the list of families as in CSS: the first one there is
    const std::string& s = c.families; for (size_t i = 0; i < s.size() && !F.f;) {
      size_t e = s.find(',', i); if (e == s.npos) e = s.size(); std::string n = s.substr(i, e - i); i = e + 1; const char* cut = " \t\"'"; n.erase(0, n.find_first_not_of(cut)); n.erase(n.find_last_not_of(cut) + 1); if (n.empty()) continue;
      if (n.starts_with("Barlow")) F.f = barlow(step(c.weight), px); else if (n == "system-ui" || n == "-apple-system" || n == "ui-sans-serif") F.f = plain(c.weight, px); else F.f = named(n == "sans-serif" ? @"Helvetica" : n == "serif" ? @"Times New Roman" : n == "monospace" ? @"Menlo" : @(n.c_str()), c.weight, c.italic, px); }
    if (!F.f) F.f = plain(c.weight, px); if (!F.f) F.f = CTFontCreateWithName(CFSTR("Helvetica"), px, nullptr);
    F.lean = c.italic && !(CTFontGetSymbolicTraits(F.f) & kCTFontTraitItalic); double a = CTFontGetAscent(F.f), d = CTFontGetDescent(F.f); if (a + d > 0) { F.up = a / (a + d); F.down = d / (a + d); }
    if (Hold<CFDataRef> t(CTFontCopyTable(F.f, kCTFontTableOS2, kCTFontTableOptionNoOptions)); t && CFDataGetLength(t) >= 72) { const UInt8* p = CFDataGetBytePtr(t); const double u = int16_t(p[68] << 8 | p[69]), l = int16_t(p[70] << 8 | p[71]); if (u - l > 0) { F.up = u / (u - l); F.down = -l / (u - l); } }      // sTypoAscender, sTypoDescender
    return fonts[k + c.families] = std::move(F);
  }
  static double set(Font& F, std::string_view s, std::vector<Run>& l) {
    l.clear(); NSString* t = [[NSString alloc] initWithBytes:s.data() length:s.size() encoding:NSUTF8StringEncoding]; if (!t || !t.length) return 0; NSDictionary* a = @{ (id)kCTFontAttributeName : (__bridge id)F.f.p }; Hold<CFAttributedStringRef> q(CFAttributedStringCreate(nullptr, (__bridge CFStringRef)t, (__bridge CFDictionaryRef)a)); Hold<CTLineRef> line(CTLineCreateWithAttributedString(q)); if (!line) return 0;
    CFArrayRef runs = CTLineGetGlyphRuns(line); for (CFIndex i = 0; i < CFArrayGetCount(runs); i++) { CTRunRef r = static_cast<CTRunRef>(CFArrayGetValueAtIndex(runs, i)); const CFIndex n = CTRunGetGlyphCount(r); Run o; auto f = static_cast<CTFontRef>(CFDictionaryGetValue(CTRunGetAttributes(r), kCTFontAttributeName)); o.f = static_cast<CTFontRef>(CFRetain(f ? f : F.f.p)); o.g.resize(size_t(n)); o.at.resize(size_t(n)); CTRunGetGlyphs(r, CFRangeMake(0, 0), o.g.data()); CTRunGetPositions(r, CFRangeMake(0, 0), o.at.data()); l.push_back(std::move(o)); }
    return CTLineGetTypographicBounds(line, nullptr, nullptr, nullptr);
  }
  static CGMutablePathRef shape(const Font& F, const std::vector<Run>& l) { CGMutablePathRef p = CGPathCreateMutable(); for (auto& r : l) for (size_t i = 0; i < r.g.size(); i++) { const CGAffineTransform m = { 1, 0, F.lean ? .25 : 0, 1, r.at[i].x, r.at[i].y }; if (Hold<CGPathRef> g(CTFontCreatePathForGlyph(r.f, r.g[i], &m)); g) CGPathAddPath(p, nullptr, g); } return p; }
public:
  explicit Core(std::string_view f) : folder(f) {}
  Measure measure(const Face& c, double px, std::string_view s) override {
    @autoreleasepool {
      Measure m; Font& F = of(c, px); std::vector<Run> l; m.width = set(F, s, l); Hold<CGMutablePathRef> p(shape(F, l)); if (!CGPathIsEmpty(p)) { const CGRect b = CGPathGetPathBoundingBox(p); m.actualBoundingBoxLeft = -CGRectGetMinX(b); m.actualBoundingBoxRight = CGRectGetMaxX(b); m.actualBoundingBoxAscent = CGRectGetMaxY(b); m.actualBoundingBoxDescent = -CGRectGetMinY(b); }
      m.mid = px * (F.up - F.down) / 2; m.top = px * F.up; m.low = -px * F.down; return m;
    }
  }
  bool paint(const Face& c, double px, std::string_view s, const Brush& b, int w, int h, double ox, double oy, uint8_t* out) override {
    @autoreleasepool {
      Font& F = of(c, px); std::vector<Run> l; set(F, s, l); Hold<CGMutablePathRef> p(shape(F, l)); if (CGPathIsEmpty(p) || w <= 0 || h <= 0) return false; cover.assign(size_t(w) * size_t(h), 0);
      Hold<CGContextRef> x(CGBitmapContextCreate(cover.data(), size_t(w), size_t(h), 8, size_t(w), nullptr, CGBitmapInfo(kCGImageAlphaOnly))); if (!x) return false; CGContextSetGrayFillColor(x, 0, 1); CGContextSetGrayStrokeColor(x, 0, 1); CGContextTranslateCTM(x, ox, h - oy); CGContextAddPath(x, p);      // y upwards, the first row of the memory is the upper one
      if (b.line > 0) { CGContextSetLineWidth(x, b.line); CGContextSetLineJoin(x, b.join == Join::Round ? kCGLineJoinRound : b.join == Join::Bevel ? kCGLineJoinBevel : kCGLineJoinMiter); CGContextSetMiterLimit(x, 10); CGContextStrokePath(x); } else CGContextFillPath(x);
      CGContextFlush(x); ink(cover, b, w, h, out); return true;
    }
  }
};
}
std::unique_ptr<TextEngine> makeCoreText(std::string_view folder) { return std::make_unique<Core>(folder); }
}
