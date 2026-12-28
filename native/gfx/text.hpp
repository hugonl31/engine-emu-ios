// Writing: whoever knows the fonts tells how wide a run of letters is and paints it once; flat.cpp keeps the painted run and lays it in like a picture.
// text_ft.cpp does it with FreeType and HarfBuzz (PC, Android), text_ct.mm with CoreText (iPhone). Text is UTF-8.
#pragma once
#include <cstdint>
#include <memory>
#include <string>
#include <string_view>
namespace gfx {
struct Face { bool italic = false; int weight = 400; std::string families; int id = 0; };      // families as in CSS: "Barlow Condensed","Arial Narrow",sans-serif
// what measureText gives in the browser, all in points of the drawing. mid, top, low: how far the letters go down when textBaseline is middle, top, bottom instead of alphabetic
struct Measure { double width = 0, actualBoundingBoxLeft = 0, actualBoundingBoxRight = 0, actualBoundingBoxAscent = 0, actualBoundingBoxDescent = 0, mid = 0, top = 0, low = 0; };
enum class Join : uint8_t { Miter, Round, Bevel };
struct Brush { uint8_t r = 255, g = 255, b = 255; double a = 1; double line = 0; Join join = Join::Miter; double blur = 0; uint8_t sr = 0, sg = 0, sb = 0; double sa = 0; };      // line: 0 filled, else the width of the pen; blur: a shadow of the colour s behind it, shadowBlur of the canvas (twice the deviation)
class TextEngine {
public:
  virtual ~TextEngine() = default;
  virtual Measure measure(const Face&, double px, std::string_view text) = 0;
  // into w x h points, rows from the top, four bytes a point, light multiplied with cover; all zero before. The letters start at ox on the line oy. false: nothing to be seen
  virtual bool paint(const Face&, double px, std::string_view text, const Brush&, int w, int h, double ox, double oy, uint8_t* out) = 0;
};
// folder: where bc-400.ttf ... bc-700.ttf lie (Barlow Condensed). Everything else comes from the system
#if defined(__APPLE__) || defined(GFX_CORETEXT)
std::unique_ptr<TextEngine> makeCoreText(std::string_view folder);
#endif
#ifdef GFX_FREETYPE
std::unique_ptr<TextEngine> makeFreeType(std::string_view folder);      // .ttf or .woff2
#endif
}
