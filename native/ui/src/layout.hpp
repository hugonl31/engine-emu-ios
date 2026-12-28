// Where everything lies. A tree of boxes, built anew from the page whenever its shape changed: block, line, flex, grid, table, columns. Points of the page, rounded where Chrome and Safari round (whole pixels of the glass for letters' lines).
#pragma once
#include "dom.hpp"
#include <cmath>
#include <limits>
namespace ui {
struct Layout { Document& d; double px; std::vector<Style*> made; explicit Layout(Document& D) : d(D), px(1 / D.env.dpr) {}
  static double unit(double v) { return std::floor(v * 64 + 1e-6) / 64; } static double unitUp(double v) { return std::ceil(v * 64 - 1e-6) / 64; } double down(double v) const { return std::floor(v / px + 1e-6) * px; } double near(double v) const { return std::round(v / px) * px; }
  void run(); Box* make(Box* up); void build(Element* e, Box* up); void fill(Element* e, Box* into, const Style& s); void tidy(Box* b); void pseudoBox(Element* e, Pseudo p, Box* up);
  void edges(Box* b, double cbW); void intrinsic(Box* b); void minmax(Box* b, double& mn, double& mx); double widthFor(Box* b, double cbW, bool shrink, double cbH); void lay(Box* b, double w, double cbH, double forceH = NAN); double heightOf(Box* b, double cbH, double w); double limitH(Box* b, double h, double cbH); double limitW(Box* b, double w, double cbW);
  double flow(Box* b, double w, double h); double text(Box* b, double w, int measure, double& widest); double flex(Box* b, double w, double h); double grid(Box* b, double w, double h, int measure, double& widest); double table(Box* b, double w, int measure, double& widest); double columns(Box* b, double w); void replaced(Box* b); void place(Box* b); void extents(Box* b); void topStrut(Box* b, double cbW, double& P, double& N);
  double ratio(Box* b) const; };
Mat toView(const Box* b); Rect rectOf(Element* e); Rect textRect(const Piece&, const Box* root); Box* linesOf(const Box* b); double sticky(const Box* b); const Face* faceFor(const Fonts&, const Style&, char32_t c); double lineHeight(const Style&, const Face&, double px); void shape(const Fonts&, const Style&, std::u32string_view, std::vector<Glyph>&, std::vector<const Face*>&, std::vector<double>& adv, std::vector<int>& from); struct Metrics { double a, d; }; Metrics metrics(const Face&, double size, double px);
double maxScroll(const Box* b, bool vertical);
}
