// What the painter of the system has to do for paper.cpp. Everything arrives in points of the sheet, y downwards.
#pragma once
#include "paper.hpp"
namespace paper {
struct Nib { double wide = 1, miter = 10; Cap cap = Cap::Butt; Join join = Join::Miter; std::span<const double> dash; double off = 0; Matrix m; };      // the measures are those of the drawing; m leads to the sheet
struct Ink {      // k: 0 one colour, 1 a gradient along a line, 2 between two circles, 3 a picture lying at x, y, point on point
  int k = 0; double r = 0, g = 0, b = 0, a = 1; const Shade* s = nullptr; Matrix m; Bits q; int x = 0, y = 0;      // a: cover, for the gradient on top of that of its colours
};
class Board {      // memory one can paint on
public:
  static std::unique_ptr<Board> make(uint8_t* px, int w, int h, size_t row, int x, int y);      // x, y: which point of the sheet the first pixel is
  virtual ~Board() = default; virtual void save() = 0; virtual void restore() = 0; virtual void clip(const Trail& t, bool odd) = 0;
  // l is never one of those that also change what lies outside the shape (source-in, source-out, destination-in, destination-atop, copy); lay() gets them, with a picture as large as the clip, point on point. The rare ones (overlay to luminosity) never come here
  virtual void fill(const Trail& t, bool odd, const Ink& i, Lay l) = 0; virtual void stroke(const Trail& t, const Nib& n, const Ink& i, Lay l) = 0;
  virtual void lay(const Bits& q, const Matrix& m, double alpha, Smooth how, Lay l) = 0;      // the picture, one point of it is one unit before m. Outside its edges nothing
};

// Letters. A Cut is never thrown away and may be used by all threads. Measures: the height of the letters is 1, y downwards
struct Letter { uint32_t id = 0; double x = 0, y = 0; const Cut* cut = nullptr; };
struct Heights { double up = .8, down = .2, upT = .8, downT = .2; };      // hhea; the typographic ones of OS/2
const Cut* cutFrom(const std::string& file, bool slant);      // null: cannot be read. slant: lean the letters
const Cut* cutOf(std::string_view family, int weight, bool italic);      // one of the system, null: does not have it
const Cut* cutFor(const Cut* c, char32_t q);      // one of the system that has this letter
bool has(const Cut& c, char32_t q); Heights heights(const Cut& c);
double set(const Cut& c, std::string_view utf8, std::vector<Letter>& to);      // the letters beside each other from 0 on; how wide it is
void outline(const Cut& c, uint32_t id, Trail& to);
char32_t next(std::string_view s, size_t& i);      // a letter of UTF-8
} // namespace paper
