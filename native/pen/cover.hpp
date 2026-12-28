// How much of every point an outline covers, exactly by area; also thick lines, and out of focus. Letters and icons are made once with it and then kept on the chip.
#pragma once
#include "../ui/src/pen.hpp"
namespace pen {
struct Cover {
  int x = 0, y = 0, w = 0, h = 0; std::vector<uint8_t> a;                     // the result
  void clear() { s.clear(); x0 = y0 = 1e9f; x1 = y1 = -1e9f; }
  void add(const ui::Path&, const ui::Mat&, bool hole = false);      // hole: taken away from what is there
  void line(const ui::Path&, const ui::Stroke&, const ui::Mat&);
  bool make(double sigma, bool evenodd, int most);                              // false: larger than most, x y w h say how large. sigma: out of focus
private:
  struct Seg { float x0, y0, x1, y1; }; struct Pt { double x, y; }; std::vector<Seg> s; float x0, y0, x1, y1; std::vector<float> acc, t, g; std::vector<Pt> pts, cut_; struct Sub { size_t a, n; bool closed; }; std::vector<Sub> subs, dashed;
  void seg(double a, double b, double c, double d) { s.push_back({float(a), float(b), float(c), float(d)}); for (double q : {a, c}) { if (q < x0) x0 = float(q); if (q > x1) x1 = float(q); } for (double q : {b, d}) { if (q < y0) y0 = float(q); if (q > y1) y1 = float(q); } }
  template <class F> static void walk(const ui::Path&, const ui::Mat&, F&& f); void poly(const ui::Mat&, const Pt*, int n);
};
}
