// The "Auto run" in the dyno room: a power run as an operator does it, not a drive through the gears.
//   Up to the pull gear with little gas and early shifts, settle at low revs, then one long pull flat out to the limiter, clutch in, coast, brake.
// Pull gear: near 1:1, where the box loses least and the rollers do not run too fast. The sheets hold only the whole ratio, so it is the last but one of
// five gears or more (the highest is an overdrive), the top one of four or fewer, and lower while the limiter would mean more than 250 km/h.
// The eddy brake of the dyno sets how fast the revs may climb: a pull takes about twelve seconds whatever stands on it. A car on rollers has no wind against it.
#pragma once
#include <algorithm>
#include <cmath>

struct PowerRun {
    enum { IDLE, UP, SETTLE, PULL, COAST, STOP, REST };
    static constexpr double PULL_S = 12, TOP_KMH = 250;
    int phase = IDLE, gear = 1; double t = 0, held = 0, dragK = 0, clutch = 0, biteAt = 0; bool pulling = false, tied = false;

    static int gearOf(const Engine& E) {
        const int n = E.spec.gears; int g = n >= 5 ? n - 1 : n;
        while (g > 1 && E.spec.redline * PI / 30 / std::max(1e-6, E.ratio(g)) * 3.6 > TOP_KMH) --g;
        return g;
    }
    static double low(const Engine& E) { return std::max(1.55 * E.spec.idle, 0.27 * E.spec.redline); }
    void reset() { phase = IDLE; t = 0; clutch = 0; }
    // gives back the wind when nobody pulls any more
    void free(Engine& E) { if (pulling) { E.mod.dragK = dragK; E.mod.biteAt = biteAt; pulling = false; } if (tied) { E.mod.norm = 1; tied = false; } clutch = 0; }
    // What the brake makes the car weigh during the pull; to be called after the tank has set the real weight. On the way up only the rollers have to be brought to speed, not a loaded lorry.
    void weigh(Engine& E, double peakNm) {
        if (phase < UP || phase > PULL || !E.gear) { if (tied) { E.mod.norm = 1; tied = false; } return; }
        const double k = 1 / std::max(1e-6, E.ratio(gear)), v1 = E.spec.redline * PI / 30 * k, v0 = low(E) * PI / 30 * k, watt = 0.78 * peakNm * 0.92 * 0.5 * (v0 + v1) / k;
        const double real = E.spec.mass; E.spec.mass = clampd(2 * watt * PULL_S / std::max(1.0, v1 * v1 - v0 * v0), 0.15 * E.spec.mass, (pulling ? 5 : 1) * E.spec.mass); E.mod.norm = std::max(1.0, 1.3 * real / E.spec.mass); tied = true;      // the straps pull the tyres down with their whole weight and more
    }
    void drive(Engine& E, double dt, bool runs) {
        const Telemetry tm = E.telemetry(); const double red = E.spec.redline, idle = E.spec.idle; t += dt; double gas = 0, brk = 0; clutch = 0;
        auto go = [&](int p) { phase = p; t = 0; held = 0; };
        E.setAutomatic(false); if (!runs && phase != IDLE) { free(E); E.neutral(); go(IDLE); }      // it died: out of gear, and wait until somebody starts it
        switch (phase) {
            case IDLE: gear = gearOf(E); held = runs && std::fabs(tm.rpm - 1.15 * idle) < 0.45 * idle ? held + dt : 0; if (held > 2.5 || (runs && t > 9)) go(UP); if (!runs) t = 0; break;      // a steady idle first
            case UP: {
                if (tm.gear <= 0) { if (!tm.shifting && t > 0.4) { E.shift(+1); t = 0; } break; }
                if (tm.shifting) { gas = 0.05; held = 0; break; }
                held += dt; gas = std::min(held < 1.5 ? 0.34 : 0.34 + 0.2 * (held - 1.5), 0.10 + 0.5 * held); gas = std::min(gas, 0.9);      // a weak engine gets more of it
                if (tm.gear >= gear) { if (held > 0.5) go(SETTLE); break; }
                const double need = std::max(1.35 * idle, 0.24 * red);                                              // revs left in the next gear
                if (held > 0.35 && std::fabs(tm.slip) < 0.2 && (E.gearRpm(tm.gear + 1) > need || tm.rpm > 0.62 * red)) E.shift(+1);
                if (t > 40) go(COAST);
                break; }
            case SETTLE: {                                                                                          // steady at low revs, foot light
                const double want = low(E); gas = clampd(0.16 + (want - tm.rpm) / red * 3, 0, 0.4); held = std::fabs(tm.rpm - want) < 0.05 * red ? held + dt : 0;
                if (held > 0.9 || t > 7) { go(PULL); dragK = E.mod.dragK; pulling = true; E.mod.dragK = 1e-6; biteAt = E.mod.biteAt; E.mod.biteAt = 0; }      // and no clutch slipping under an engine without torque down there: the sheet wants all of it
                break; }
            case PULL:
                gas = smooth01(t / 0.35);
                if (tm.limiter || tm.rpm > 0.99 * red || t > 26 || (t > 6 && tm.rpm < 1.02 * low(E))) { go(COAST); free(E); }
                break;
            case COAST: clutch = smooth01(t / 0.25); if (t > 3.5) go(STOP); break;                                  // clutch in: the rollers run down
            case STOP: brk = 0.30 * smooth01(t / 0.6); clutch = 1; if (tm.kmh < 3 || t > 25) { E.neutral(); go(REST); } break;
            default: brk = 0.3; if (t > 5) go(UP); break;                                                           // read the sheet, then once more
        }
        E.setClutch(clutch); E.setThrottle(gas); E.setBrake(brk);
    }
};
