// What the menus ask of the painter, and nothing else. native/gfx writes the real one (Metal, GL); test/softpen.cpp is a slow, exact one for the PC.
// Units: points of the page (CSS px). The pen multiplies with its own scale (3 on the phone). Colours are sRGB, not premultiplied.
#pragma once
#include <cstdint>
#include <span>
#include <vector>
namespace ui {
struct Color { uint8_t r = 0, g = 0, b = 0, a = 0; bool operator==(const Color&) const = default; };
struct Mat { double a = 1, b = 0, c = 0, d = 1, e = 0, f = 0;                       // x' = a x + c y + e,  y' = b x + d y + f
  Mat operator*(const Mat& o) const { return {a * o.a + c * o.b, b * o.a + d * o.b, a * o.c + c * o.d, b * o.c + d * o.d, a * o.e + c * o.f + e, b * o.e + d * o.f + f}; }
  void at(double& x, double& y) const { double X = a * x + c * y + e; y = b * x + d * y + f; x = X; }
  Mat inverse() const { double q = a * d - b * c; if (!q) return {}; return {d / q, -b / q, -c / q, a / q, (c * f - d * e) / q, (b * e - a * f) / q}; }
  bool flat() const { return a == 1 && b == 0 && c == 0 && d == 1; } };
struct Rect { double x = 0, y = 0, w = 0, h = 0; double right() const { return x + w; } double bottom() const { return y + h; } bool has(double X, double Y) const { return X >= x && Y >= y && X < x + w && Y < y + h; } };
struct RRect : Rect { double r[4] = {0, 0, 0, 0}; bool round() const { return r[0] > 0 || r[1] > 0 || r[2] > 0 || r[3] > 0; } };      // corners: top left, top right, bottom right, bottom left
struct Path { enum Op : uint8_t { M, L, Q, C, Z }; std::vector<uint8_t> op; std::vector<double> p;                                       // points one after the other: M 1, L 1, Q 2, C 3
  void move(double x, double y) { op.push_back(M); p.insert(p.end(), {x, y}); } void line(double x, double y) { op.push_back(L); p.insert(p.end(), {x, y}); }
  void quad(double a, double b, double x, double y) { op.push_back(Q); p.insert(p.end(), {a, b, x, y}); } void cubic(double a, double b, double c, double d, double x, double y) { op.push_back(C); p.insert(p.end(), {a, b, c, d, x, y}); }
  void close() { op.push_back(Z); } bool empty() const { return op.empty(); } };
struct Stop { double at; Color c; };
struct Paint { Color c; std::vector<Stop> stops; double x0 = 0, y0 = 0, x1 = 0, y1 = 0; bool repeat = false; };                               // stops empty: one colour. Otherwise from (x0,y0) to (x1,y1), at 0..1
struct Stroke { double width = 1; bool roundCap = false, roundJoin = false; std::vector<double> dash; };
struct Glyph { uint16_t id; float x, y; };                                                                                        // y: the line the letters stand on
struct Face;                                                                                                                       // font.hpp: metrics and outlines
struct Picture { virtual ~Picture() = default; };                                                                                // whatever the owner of a canvas or an image hands in; the pen knows what it is
struct Layer { double opacity = 1; bool shadow = false; double dx = 0, dy = 0, blur = 0; Color c; };
struct Pen {
  virtual ~Pen() = default;
  virtual void save() = 0; virtual void restore() = 0;                                                                         // transform and clip
  virtual void transform(const Mat&) = 0;
  virtual void clip(const RRect&) = 0;                                                                                            // cuts into what is left already
  virtual void begin(const Layer&) = 0; virtual void end() = 0;                                                                 // everything between is one picture: laid down with opacity, and with a shadow of its shape under it
  virtual void box(const RRect&, const Paint&) = 0;
  virtual void ring(const RRect& outer, const RRect& inner, const Paint&) = 0;                                                    // frames: what lies between two boxes
  virtual void shadow(const RRect& shape, double blur, Color, bool inside, const RRect& edge) = 0;                                 // outside: not painted within edge. inside: only within edge
  virtual void fill(const Path&, const Paint&, bool evenodd) = 0;
  virtual void stroke(const Path&, const Stroke&, const Paint&) = 0;
  virtual void glyphs(const Face&, double size, std::span<const Glyph>, Color, double blur) = 0;                               // blur > 0: a shadow of the letters
  virtual void picture(Picture*, const Rect& to, double opacity) = 0;
};
}
