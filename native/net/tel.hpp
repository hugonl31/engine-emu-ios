// From the telemetry of the simulation (names of core/sim.cpp) to what is sent, and to the result at the end of a run.
#pragma once
#include "duel.hpp"
#include <map>

namespace net {
class Tel {
public:
    void names(const std::string& all) { int n = 0; for (size_t i = 0; i < all.size();) { const size_t j = std::min(all.find(',', i), all.size()); if (j > i) at[all.substr(i, j - i)] = n++; i = j + 1; } }
    // at every order RESET, WAIT and GREEN: what is still being shown then belongs to the run before
    void clear() { n = 0; ran = done = false; res = {}; still = 0; }
    // t: ms, the local moment this is shown. Speeds are taken between looks: what the car does, not what the engine shakes
    State state(const float* x, double t) {
        const auto g = [&](const char* k) { return double(x[at[k]]); }; State s; s.t = t; s.pos = g("pos"); s.v = g("vel"); s.phase = int(g("phase")); s.amber = int(g("tree")); s.gear = int(g("gear")); s.rpm = std::fmax(0, g("rpm")); s.wheel = g("wheelKmh") / 3.6;
        while (n && (t < v[0].t || t - v[0].t > 60)) { for (int i = 1; i < n; ++i) v[i - 1] = v[i]; --n; } if (n < 32 && (!n || t > v[n - 1].t)) v[n++] = {t, s.v}; if (n > 1 && v[n - 1].t - v[0].t > 15) s.a = std::fmax(-100, std::fmin(100, (v[n - 1].v - v[0].v) / (v[n - 1].t - v[0].t) * 1000)); if (s.phase >= 4) s.a = 0;
        s.gas = g("pedal"); s.brake = g("brake"); s.clutch = g("clutch"); s.smoke = g("smoke"); s.slip = std::fmin(1, std::fabs(g("slip"))); s.engine = g("engine") / 100; s.box = g("gearbox") / 100; s.tyres = g("tyres") / 100; s.nos = g("nos"); s.boost = g("boost") / 4;
        s.flags = (g("running") > 0 ? F_RUNS : 0) | (g("shifting") > 0 ? F_SHIFTS : 0) | (g("limiter") > 0 ? F_LIMIT : 0) | (g("chute") == 1 ? F_CHUTE : 0) | (g("fire") > 0 ? F_FIRE : 0) | (g("burst") > 0 ? F_BURST : 0) | (g("foul") > 0 ? F_FOUL : 0) | (g("launch") > 0 ? F_LAUNCH : 0) | (s.phase == 1 && g("green") <= -8.9 ? F_STAGED : 0);      // staged: in the beam, waiting for lights
        return s; }
    // an event of the simulation; true: the run is decided, take result()
    bool event(int k, double a, double b, double rt) { if (done) return false; if (k == 12) { res.et = int32_t(std::llround(a * 1e6)); res.trap = b; res.rt = us(rt); return done = true; } if (k == 15 || k == 16) { res.dnf = true; res.crash = k == 15; res.rt = ran ? us(rt) : 0; return done = true; } return false; }
    // a run without an end: 90 s after the green it is one
    bool look(const float* x) { const auto g = [&](const char* k) { return double(x[at[k]]); }; if (g("phase") >= 2) ran = true; if (done || g("green") < 90) return false; res.dnf = true; res.rt = ran ? us(g("rt")) : 0; return done = true; }
    Result result() const { return res; }
private:
    static int32_t us(double s) { return int32_t(std::llround(std::fmax(-100, std::fmin(100, s)) * 1e6)); }
    struct P { double t, v; } v[32]; int n = 0; bool ran = false, done = false; double still = 0; Result res; std::map<std::string, int> at;
};
}
