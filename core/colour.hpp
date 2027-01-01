// The colour of the classics (places 24 to 35): what body, floor and the way to the ear make of the finished engine, at every speed and load. Fourteen steady filters per car,
// measured outside and in the cabin as the difference between recordings of the real car and ours at the same revs (core/check/classic.py colour). Shapes the sound that is there and adds nothing.
#pragma once
#include "colour.inc"      // COLOURS[][2][14], dB; row 0 is place COLOUR_FROM

struct Colour {
    Biquad b[2][14]; double g[2][14] = {}, now[14] = {}; bool any[2] = {}; bool on = false;
    void fit(int car) {
        const int row = car - COLOUR_FROM; on = false; if (row < 0 || row >= static_cast<int>(sizeof(COLOURS) / sizeof(COLOURS[0]))) return;
        for (int m = 0; m < 2; ++m) for (int k = 0; k < 14; ++k) { g[m][k] = std::pow(10, COLOURS[row][m][k] / 20.0) - 1; on = on || COLOURS[row][m][k] != 0; now[k] = g[0][k]; }
        for (auto& c : b) for (int k = 0; k < 14; ++k) { c[k] = Biquad(); c[k].bandpass(Body::AT[k], 2.2, RATE); }
    }
    void run(float* out, int n, int mic) {
        if (!on) return;
        for (int k = 0; k < 14; ++k) { const double to = mic == 2 ? g[1][k] : mic == 1 ? 0.5 * g[0][k] : g[0][k]; now[k] += (to - now[k]) * std::min(1.0, n / (0.05 * RATE)); }
        for (int i = 0; i < n; ++i) for (int c = 0; c < 2; ++c) { float& v = out[i * 2 + c]; double y = v; for (int k = 0; k < 14; ++k) y += now[k] * b[c][k].run(v); v = static_cast<float>(y); }
    }
};

// How loud an engine is with the gas closed, at its bay and at the seat: a plain level, for the places whose engine was changed for another and for the six that idles at 5,000 (core/check/levels15.mjs measures it). Comes and goes with pedal and revs, so that gas is as it was.
struct AtRest {
    struct Row { int place; double idle[2], overrun[2]; };                  // dB, {bay, seat}
    static constexpr Row ROWS[] = {{13, {-3.0, -0.5}, {0, 2.5}}, {14, {-1.5, -3.2}, {0, 0}}, {17, {0, 1.0}, {0, 2.3}}, {20, {0.5, 2.6}, {0, 0}}, {64, {-4, -6}, {0, 0}}};
    const Row* r = nullptr; double now = 1;
    void fit(int place) { r = nullptr; now = 1; for (const auto& x : ROWS) if (x.place == place) r = &x; }
    void run(float* out, int n, double pedal, double revs, int mic) {      // revs: times the idle
        if (!r) return;
        const double closed = 1 - smooth01((pedal - 0.03) / 0.22), high = smooth01((revs - 1.4) / 1.0), dB = mic == 0 ? 0 : closed * (r->idle[mic - 1] * (1 - high) + r->overrun[mic - 1] * high);
        const double to = now + (std::pow(10, dB / 20) - now) * std::min(1.0, n / (0.06 * RATE)), step = (to - now) / n;
        for (int i = 0; i < n; ++i) { now += step; out[i * 2] *= static_cast<float>(now); out[i * 2 + 1] *= static_cast<float>(now); }
        now = to;
    }
};
