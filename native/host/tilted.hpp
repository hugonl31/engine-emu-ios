// How the phone is held, for steering by tilting (rules 363, 571): beta and gamma as a browser counts them (Z-X'-Y''), from where down is in the measure of the phone: x to its right, y to its top, z out of the glass.
// Apart from the app, so that core/check/tilt_native.sh can prove on the PC that right is right.
#pragma once
#include <algorithm>
#include <cmath>
namespace host {
struct Held { double beta, gamma; };
inline Held heldAs(double x, double y, double z) {      // the pull of the earth: upright (0, -1, 0), flat on the table (0, 0, -1), the right side hanging down (1, 0, 0)
  const double pi = 3.14159265358979323846, up = std::asin(std::clamp(-y, -1.0, 1.0)); double b, g;
  if (z <= 0) { b = up; g = std::atan2(x, -z); } else { b = y <= 0 ? pi - up : -pi - up; g = std::atan2(-x, z); }
  return { b * 180 / pi, g * 180 / pi };
}
}
