// A car body with another engine (rules 199, 204 to 207). The body keeps its place in every table: weight, drag, tyres, brakes, gears, horn, wind and road.
// From the engine's place come the engine itself with its headers, its torque, how it starts and idles, and its turbo. The rows: data/swaps.sheet.json; facts and estimates: work/swaps.md.
// A row has a place of its own below -10, understood by fo_load, fo_info and fo_rival. fo_swap(body, engine, nth) does the same for the body's ordinary place; engine -1 puts its own back.
#pragma once
#include "gen/swaps.inc"

struct Swaps {
    static constexpr int N = sizeof(SWAPS) / sizeof(SWAPS[0]);
    int in[Drive::CARS] = {};                                        // row + 1 of the engine that sits in this body
    static const Swap* at(int place) { const int k = -11 - place; return k >= 0 && k < N ? &SWAPS[k] : nullptr; }
    const Swap* of(int place) const { return place < 0 ? at(place) : place < Drive::CARS && in[place] ? &SWAPS[in[place] - 1] : nullptr; }
    int put(int body, int engine, int nth) {                         // nth: the same pair with another gearbox
        if (body < 0 || body >= Drive::CARS) return 0; in[body] = 0;
        for (int k = 0; k < N; ++k) if (SWAPS[k].body == body && SWAPS[k].engine == engine && nth-- <= 0) { in[body] = k + 1; return SWAPS[k].place; }
        return 0;
    }
    // the engine of one, the car of the other
    EngineSpec mix(const Swap& w, const std::vector<EngineSpec>& specs) const {
        const EngineSpec& b = specs[static_cast<size_t>(w.body)]; EngineSpec s = specs[static_cast<size_t>(w.engine)]; s.name = w.name; s.blurb = w.blurb;
        s.exhaust.clear(); for (int k = 0; k < w.pipes; ++k) s.exhaust.push_back(PipeSpec{w.pipe[k][0], w.pipe[k][1], w.pipe[k][2], w.pipe[k][3]});
        if (s.crossAfter >= w.pipes) s.crossAfter = -1;
        if (w.level != 0) s.exLevel *= std::pow(10, w.level / 20);      // the loudness was set with the pipes the engine had before; short open ones send out more than any ear or phone takes
        s.mass = b.mass + w.kg; s.vmax = b.vmax; s.gears = b.gears; s.spread = b.spread; s.shiftTime = b.shiftTime; s.grip = b.grip; s.squeal = b.squeal; s.pedalTime = b.pedalTime; s.gearWhine = b.gearWhine; s.propeller = false; return s;
    }
    Sheet mix(const Swap& w, const Sheet* sheet) const {
        Sheet s = sheet[w.body]; const Sheet& e = sheet[w.engine];
        s.kg += w.kg; s.power_kw = e.power_kw * w.power; s.torque_nm = e.torque_nm * w.power; s.power_rpm = e.power_rpm; s.torque_rpm = e.torque_rpm; s.torque_to = e.torque_to; s.flat_from = e.flat_from; s.redline = e.redline; s.cam_rpm = e.cam_rpm; s.cam_nm = e.cam_nm; s.cam_at = e.cam_at; s.inertia = w.inertia > 0 ? w.inertia : e.inertia; s.limit_kmh = -1;
        if (w.gears > 0) { s.gears = w.gears; for (int g = 0; g < w.gears; ++g) s.ratio[g] = w.ratio[g]; } if (w.shift > 0) s.shift_s = w.shift;
        return s;
    }
};
