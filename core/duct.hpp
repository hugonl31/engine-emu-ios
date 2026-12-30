// A valve in the exhaust (rule 496): shut, the gas goes the long way through the silencer; open, straight past it. It stands half open at idle, with a light foot it is nearly shut, it opens with the gas or the revs,
// and with the box in Sport it stays open. For cars that are known to have one; how far and when is a judgement; open it mostly gains rasp from 1 kHz up, which a telephone can play, not bass (rule 499). The tests of the car say only: unobtrusive at low revs, a rasping shout high up (work/classics.md, 41).
#pragma once
#include <algorithm>
#include <cmath>
struct Duct {
    bool on = false; int mode = 0;      // mode: -1 eco, 0 normal, 1 sport
    double open = 0.3, to = 0.3, a1 = 0, a2 = 0, move = 0; struct Side { double x = 0, y = 0, hi = 0; } s[2]; int n = 0;
    void fit(bool has, double sr) { *this = Duct(); on = has; a1 = 1 - std::exp(-2 * 3.14159265358979 * 620 / sr); a2 = 1 - std::exp(-2 * 3.14159265358979 * 950 / sr); move = 1 - std::exp(-1 / (0.11 * sr)); }
    static double rise(double x, double a, double b) { x = std::min(1.0, std::max(0.0, (x - a) / (b - a))); return x * x * (3 - 2 * x); }
    // gas 0..1, rpm, idle and red line of the engine
    void run(double& l, double& r, double gas, double rpm, double idle, double red) {
        if ((n++ & 63) == 0) {
            const double u = std::max(0.0, (rpm - idle) / (red - idle)), foot = rise(gas, 0.35, 0.72) * rise(u, 0.10, 0.24), revs = mode < 0 ? rise(u, 0.58, 0.74) : rise(u, 0.42, 0.56);
            to = mode > 0 ? 1 : std::max({u < 0.05 ? 0.8 : 0.45, mode < 0 ? foot * rise(u, 0.26, 0.42) : foot, revs}); }
        open += (to - open) * move; side(s[0], l); side(s[1], r);
    }
    void side(Side& q, double& v) const {
        q.x += a1 * (v - q.x); q.y += a1 * (q.x - q.y); q.hi += a2 * (v - q.hi);
        const double shut = 1.5 * q.y + 0.6 * v, wide = 2.3 * v + 7.5 * (v - q.hi);      /* the level control of the recording (Studio) halves every step in dB */ v = shut + (wide - shut) * open;
    }
};
