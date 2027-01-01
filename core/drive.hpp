// What makes each car drive like itself: real weight, drag, gearing, power and flywheel from its sheet, and the leg that
// works the clutch. The reasoning and the formulas are in work/driving.md.
#pragma once
#include "gen/sheets.inc"

// Gas torque and friction of every engine at full gas, untuned, measured once by core/check/torque.mjs.
struct TorqueRow { int n; double rpm[96], gas[96], drag[96]; };
static const std::vector<TorqueRow> kTorque = {
#include "drive_table.inc"
};

// How each car starts when warm (work/start-patterns.md): starter r/min (0 = by its type), seconds from key to running,
// top of the revs over idle, seconds from the catch to that top, seconds until it idles,
// (0, 3, 4, 8, 11, 14, 15, 20 and 23 aim a little beside their target, so that the engine lands on it)
// and the idle air it settles on, as an engine remembers from the last time it ran (core/check/trim.mjs).
struct StartUp { double rpm, crank, peak, at, calm, air; };
inline constexpr StartUp STARTS[] = {
    {150, 1.1, 2.0, .45, 1.6, 0.0045}, {164, 1.3, 1.4, .36, .8, 0.0069}, {162, .7, 2.4, .42, 1.7, 0.0043}, {205, 1.1, 1.75, .32, 1.0, 0.0045}, {160, .9, 2.0, .34, 1.45, 0.0041}, {0, 0, 1.05, .1, .2, 0.013},
    {205, .75, 1.8, .38, 1.4, 0.0049}, {170, .9, 1.5, .3, 1.1, 0.0052}, {165, .76, 1.15, .25, .5, 0.0065}, {255, .7, 1.6, .36, 1.1, 0.0046}, {186, .75, 1.65, .35, 1.2, 0.0052}, {230, 1.1, 1.5, .33, 1.5, 0.0183},
    {222, .72, 1.45, .4, 1.5, 0.0042}, {375, .7, 1.5, .28, .9, 0.0041}, {0, 0, 1.38, .3, .65, 0.0005}, {165, 1.35, 1.34, .42, 1.62, 0.1444}, {}, {}, {},
    {230, .8, 1.15, .3, .8, 0.1626}, {330, .7, 1.5, .33, .85, 0.004}, {235, .65, 1.5, .3, 1.0, 0.007}, {150, 1.5, 1.7, .6, 2.3, 0.0099}, {230, 1.1, 1.15, .2, .4, 0.0288},
    {165, .8, 1.7, .45, 1.6, 0.0042}, {178, 1.05, 1.5, .4, 1.4, 0.0072}, {185, .85, 1.6, .4, 1.4, 0.0052}, {160, 1.5, 1.7, .4, 1.2, 0.0061}, {270, 1.0, 1.4, .35, 1.2, 0.0082}, {215, 1.0, 1.6, .35, 1.1, 0.0051}, {246, 1.1, 1.4, .35, 1.2, 0.0036},
    {200, .8, 1.6, .35, 1.2, 0.0048}, {195, 1.25, 1.75, .45, 2.6, 0.0064}, {480, .45, 1.9, .22, .8, 0.0035}, {142, .76, 1.45, .45, 1.4, 0.0047}, {162, .7, 1.4, .45, 1.3, 0.0053},
    {185, .54, 1.62, .40, 1.5, 0.0055}, {200, .8, 1.6, .35, 1.3, 0.0060}, {175, .85, 1.7, .40, 1.5, 0.0058}, {215, .9, 1.55, .36, 1.3, 0.0048}, {235, .8, 1.5, .35, 1.2, 0.0050}, {235, .65, 1.6, .35, 1.3, 0.0053}, {210, .9, 1.6, .38, 1.3, .0045}, {255, .65, 1.9, .28, 1.0, .0045}, {215, .9, 1.5, .28, .6, 0.0081}, {225, .75, 1.7, .36, 1.2, 0.0055}, {205, 1.1, 1.7, .32, 1.1, 0.0043}, {165, 1.0, 1.65, .45, 1.8, 0.0073}, {185, .95, 1.45, .42, 1.6, 0.0066}, {205, 1.0, 1.3, .25, .6, 0.0057}, {200, 1.0, 1.4, .28, .7, 0.0057}, {170, .75, 1.9, .40, 1.5, 0.0045}, {155, 1.0, 1.85, .42, 1.6, 0.0052}, {255, .8, 1.45, .40, 1.5, 0.0062}, {225, .75, 1.6, .36, 1.2, 0.0052}, {205, .85, 1.6, .40, 1.3, 0.0056},                                                   // 36 to 55: an empty one is a place with no car yet
    {243, .75, 1.85, .6, 2.4, 0.0073}, {195, .85, 1.5, .36, 1.4, 0.0049},
    {175, .75, 1.5, .4, 1.3, 0.0059}, {190, .60, 1.87, .30, .85, 0.0048}, {205, 1.0, 1.45, .4, 1.4, 0.0043}, {200, 1.0, 1.7, .4, 1.6, 0.0089}, {235, .75, 1.7, .36, 1.2, 0.0060}, {290, .8, 1.5, .35, 1.0, 0.0017}, {0, 0, 1.05, .1, .2, 0.0169}};

struct Drive {
    static constexpr int CARS = sizeof(SHEETS) / sizeof(SHEETS[0]);
    Sheet sheet[CARS]; bool stalling = false, real = true;          // real = false: ignore the sheets' numbers (for comparison)
    double crankRpm = 260, peakNm = 300, pullNm = 200, easy = 1.3, scale = 1, creepNm = 0, sparkMax = 1.25, wait = 0, up = 1, soft = 0; bool ownFoot = false;               // untuned net peak torque; share of the clutch already let up
    bool manual = true; int index = 0; int from[CARS];               // from: whose engine sits in this body, its own unless swapped (swap.hpp)
    Drive() { std::copy(std::begin(SHEETS), std::end(SHEETS), sheet); for (int i = 0; i < CARS; ++i) from[i] = i; }
    int engine(int i) const { return i >= 0 && i < CARS ? from[i] : i; }

    const Sheet* of(int i) const { return real && i >= 0 && i < CARS ? &sheet[i] : nullptr; }
    const StartUp* startUp(int i) const { i = engine(i); return i >= 0 && i < CARS && STARTS[i].peak > 0 ? &STARTS[i] : nullptr; }
    // On the strip some engines sit in something else than on the road; their weight and gearing are not those of the sheet.
    static bool odd(const EngineSpec& s, const EngineSpec& road, bool strip) { return s.propeller || (strip && (road.propeller || (road.flap && road.mass < 200) || road.mass > 8000)); }

    // before the engine is built
    EngineSpec dress(EngineSpec s, const EngineSpec& road, int i, bool strip) const {
        const Sheet* c = of(i); if (!c) return s;
        if (c->kg > 0 && !(strip && road.mass > 8000)) s.mass = c->kg;                              // the truck races without its trailer
        if (s.propeller) return s;
        if (c->inertia > 0) s.inertia = c->inertia;
        if (road.propeller) return s;
        if (c->shift_s > 0) s.shiftTime = c->shift_s;
        if (c->redline > 0) s.redline = c->redline;
        if (odd(s, road, strip)) return s;
        if (c->grip > 0) s.grip = c->grip;
        if (c->gears > 0) s.gears = std::min(c->gears, 11);
        else if (c->top_kmh > 0) s.vmax = c->top_kmh * (c->power_rpm > 0 ? s.redline / c->power_rpm : 1.06);          // peak power just at top speed
        return s;
    }
    // after it is built
    void fit(Engine& E, const EngineSpec& road, int i, bool strip) const {
        auto& m = E.mod; const Sheet* c = of(i); const EngineSpec& s = E.spec;
        for (double& r : m.ratio) r = 0;
        m.rev = 0; m.lc = false;
        m.dragK = 0; m.roll = 0.12; m.gn = 0; m.gl = 0; m.smooth = false; m.eff = 0.94; m.stiff = 8.5; m.down = 0; m.stop = m.vlim = m.peakNm = 0; m.prop = 1; m.idleI = 0;
        m.tLo = m.tHi = 0; m.tK = 1; m.oneWay = 0;
        for (const Turbo& t : TURBOS) if (t.car == engine(i) && s.blown == Blown::Turbo) { m.tLo = t.from; m.tHi = t.full; m.tK = t.flow; }
        if (!c) return;
        shape(m, *c, engine(i), s);
        if (s.propeller) return;
        m.idleI = road.inertia;
        m.smooth = c->gearbox == Sheet_gearbox::s_dct;
        m.eff = c->eff > 0 ? c->eff : c->drive == Sheet_drive::s_awd ? 0.89 : s.mass < 500 ? 0.96 : 0.91;                            // gears and chain only: the tyre's own slip is in the tyre
        if (!strip) m.stiff = 14;                                                                     // road tyres; drag slicks wind up more
        if (s.mass > 500) m.down = 0.5 * 1.2 * pressed(i);                                               // wings and the floor press these on the road
        m.antilag = race(*c) && s.blown == Blown::Turbo && c->drive == Sheet_drive::s_awd ? 0.8 : 0;                                    // works rally cars of 1985 had it (recirculated air)
        m.stop = std::min(9.0, (odd(s, road, strip) ? s : road).grip * 10.5);                       // brakes work on all wheels: not the grip of the driven ones
        if (c->cda > 0) m.dragK = 0.5 * 1.2 * c->cda;
        const double back = live(i).revK;
        if (odd(s, road, strip)) { m.rev = E.ratio(1) * back; return; }
        if (c->gears > 0) { for (int g = 1; g <= s.gears; ++g) m.ratio[g] = c->ratio[g - 1] * 2 * PI; E.gTop = m.ratio[s.gears]; }
        m.rev = E.ratio(1) * back;
        if (c->crr > 0) m.roll = c->crr * 9.81;
        if (c->hollow > 0) m.biteAt = 0.62;
        for (const Wheel& w : FREEWHEELS) if (w.car == i && c->ratio[w.gear - 1] == SHEETS[i].ratio[w.gear - 1]) m.oneWay = w.gear;      // gone with the gearbox, when another engine brings its own
        if (c->limit_kmh > 0) m.vlim = c->limit_kmh / 3.6;
    }
    // Downforce as lift coefficient times area, m2, in the trim that gives the car its top speed. A tenth is taken off, because rubber gives less the harder it is pressed.
    // 49: short tail with the high wing: four times its drag (956 K: "more than twice" the 1050 kg at 320 km/h of the long tail; the 962 of 1993 in Porsche's tunnel: 4.8 m2 at 4.4 times its drag).
    // 50: 21.8 kN at 320 km/h (4.5 m2) with the big wing, but the slim one of Le Mans has two thirds of that drag: 3.6 times. 23: the same. 5: Monza, 2.9 times. 2: 140 kg at 200 km/h by the maker
    static double pressed(int i) { return i == 49 ? 3.7 : i == 50 ? 2.3 : i == 23 ? 2.9 : i == 5 ? 2.6 : i == 2 ? 0.65 : 0; }
    // Where each turbo starts to press (a tenth of its pressure) and where it is full (nine tenths), r/min at full gas and steady revs. Sources: work/driving.md, part D
    struct Turbo { int car; double from, full, flow; };
    static constexpr Turbo TURBOS[] = {
        {7, 2600, 4000, 1.0},        // one large turbo on 3 litres
        {8, 3000, 4800, 1.0},        // Group B: nothing, then everything
        {10, 2000, 3200, 1.0},
        {15, 640, 980, 1.0},
        {19, 1200, 1850, 1.0},       // adjustable vanes
        {21, 1000, 1550, 2.0},       // small and early
        {25, 1900, 3900, 1.0},       // two small ones with ceramic wheels
        {28, 1900, 3200, 1.0},       // one that is big for 1.4 litres
        {39, 2100, 3000, 1.0},       // two entries into one turbine wheel: all of its torque at 3000 by the paper
        {40, 1500, 2400, 1.0},       // small and quick, made for overtaking
        {41, 1700, 3000, 1.0},       // all of its torque at 3000 by the paper
        {49, 2800, 4700, 1.0},       // one on each side of a small six: the gas goes down and then one waits
        {50, 1800, 3200, 1.0},       // little pressure on a big engine: the torque is there from 3000 on
        {51, 2700, 4000, 1.0},       // two big ones on 1.5 litres each: all of the torque at 4000 by the paper, hardly any pressure below 3000
        {53, 1400, 2700, 1.0},       // all of its torque at 2500 by the paper
        {60, 1700, 3000, 1.0},       // a small one: all of its torque at 4000 by the paper, most of it from 3000
    };
    // A gear with a freewheel in it: the engine drives the wheels, the wheels never drive the engine. Two-strokes get their oil with the petrol, and must not be dragged along with the gas shut.
    struct Wheel { int car, gear; };
    static constexpr Wheel FREEWHEELS[] = {{61, 4}};
    static bool race(const Sheet& c) { return c.poweron == Sheet_poweron::s_race || c.gearbox == Sheet_gearbox::s_sequential; }
    // Net torque at full gas according to the sheet: a parabola through the torque peak and the power peak.
    static double wanted(const Sheet& c, double n) {
        const double hp = c.power_kw * 1000, w = 2 * PI / 60, tp = hp / (c.power_rpm * w), tr = std::min(c.torque_rpm, c.power_rpm - 1);
        if (c.cam_rpm > 0 && n < c.cam_rpm) { const double x = n < c.cam_at ? 1 - n / c.cam_at : (n - c.cam_at) / (c.cam_rpm - c.cam_at); return c.cam_nm * (1 - (n < c.cam_at ? 0.55 : 0.10) * x * x); }      // on the low cam: its own peak, and short of breath before the change
        if (c.flat_from > 0 && n >= c.flat_from && n <= c.power_rpm) return std::min(c.torque_nm, hp / (n * w));
        if (c.torque_to > 0 && n >= tr / 2 && n <= c.torque_to) return c.torque_nm;
        if (n > c.power_rpm) return tp * std::max(0.05, 1 - 1.5 * (n / c.power_rpm - 1)) * c.power_rpm / n;
        if (n > tr) return std::min(hp / (n * w), c.torque_nm - (c.torque_nm - tp) * (n - tr) * (n - tr) / ((c.power_rpm - tr) * (c.power_rpm - tr)));      // never more than the maker's power on the way there
        if (c.hollow > 0) return c.torque_nm * std::max(0.1, 1 - c.hollow * (1 - n / tr) * (1 - n / tr));      // a racer with nothing at the bottom
        return c.torque_nm * (1 - 0.55 * (1 - n / tr) * (1 - n / tr));
    }
    // The torque factor over revs that turns the engine's own curve into that one. Below the torque peak half of its own character stays.
    static void shape(Engine::Mods& m, const Sheet& c, int i, const EngineSpec& s) {
        if (i >= static_cast<int>(kTorque.size()) || c.power_kw <= 0 || c.power_rpm <= 0 || c.torque_nm <= 0 || c.torque_rpm <= 0) return;
        const TorqueRow& t = kTorque[i]; m.gn = t.n; m.g0 = t.rpm[0]; m.gd = (t.rpm[t.n - 1] - t.rpm[0]) / (t.n - 1);
        auto full = [&](int k, double T) { return clampd((T + t.drag[k]) / std::max(1.0, t.gas[k]), 0.25, 5.0); };
        int p = 0; while (p + 1 < t.n && t.rpm[p] < c.torque_rpm) ++p;
        const double at = full(p, wanted(c, t.rpm[p]));
        for (int k = 0; k < t.n; ++k) {
            double T = wanted(c, t.rpm[k]); if (m.tHi > 0) T = std::min(T, c.torque_nm * std::min(1.0, (1 + s.boostBar * m.spool(t.rpm[k])) / (1 + 0.93 * s.boostBar)));      // without its pressure it cannot pull
            m.gk[k] = full(k, T); m.gw[k] = std::max(1.0, t.gas[k]);
            if (k < p && !(c.torque_to > 0 && t.rpm[k] > c.torque_rpm / 2) && !(c.cam_rpm > 0 && t.rpm[k] > c.cam_at / 2) && !(c.hollow > 0)) m.gk[k] = std::min(std::sqrt(m.gk[k] * at), full(k, std::min(c.torque_nm, 1.25 * T)));
        }
        // Where the engine's own torque falls very steeply (42 near the top) the air in its pipes needs a moment to follow the revs. The factor must not be quicker, or each swing of the driveline feeds the next:
        // at 354 km/h it shuddered into the limiter.
        double steep = 0; for (int k = 0; k + 1 < t.n; ++k) if (t.rpm[k] > c.torque_rpm * 0.5 && t.rpm[k] < s.redline * 0.99) steep = std::max(steep, std::log(m.gw[k] / m.gw[k + 1]) / std::log(t.rpm[k + 1] / t.rpm[k]));
        m.gl = steep > 10 ? 0.025 : 0;
        if (s.propeller) { const int k = t.n - 3; m.prop = (t.gas[k] * m.gk[k] - t.drag[k]) / std::max(1.0, t.gas[k] - t.drag[k]); }
    }
    // the parts that depend on tuning too
    void ready(Engine& E, int i, const EngineSpec& road) {
        index = std::max(0, std::min(i, CARS - 1));
        auto& m = E.mod; const EngineSpec& s = E.spec; const Sheet* c = i >= 0 && i < CARS ? &sheet[i] : nullptr;
        peakNm = E.peakTorque; const int k0 = engine(i); const Sheet* q = c && k0 != i ? &sheet[k0] : c;      // q: what belongs to the engine, its computer and its starter
        if (k0 < static_cast<int>(kTorque.size())) { const TorqueRow& t = kTorque[k0]; double b = 0; for (int k = 0; k < t.n; ++k) b = std::max(b, t.gas[k] * m.gain(t.rpm[k], 1) - t.drag[k]); if (b > 0) peakNm = b;
            pullNm = 1e9; for (int k = 0; k < t.n; ++k) if (t.rpm[k] > s.redline * 0.22 && t.rpm[k] < s.redline * 0.5) pullNm = std::min(pullNm, (t.gas[k] * m.gain(t.rpm[k], 1) - t.drag[k]) / (s.blown == Blown::Turbo ? 1 + (s.diesel ? 2.4 : 1.4) * s.boostBar * m.spool(t.rpm[k]) : 1)); }      // without the turbo's help
            else pullNm = peakNm * 0.7;
        scale = peakNm / std::max(1.0, E.peakTorque); m.peakNm = m.gn ? peakNm : 0;
        m.clutchNm = peakNm * (s.blown == Blown::None ? 1 : std::max(1.0, m.boost)) * 2.1;
        const bool own = c && (c->gearbox == Sheet_gearbox::s_dct || c->gearbox == Sheet_gearbox::s_automated || c->gearbox == Sheet_gearbox::s_auto);
        manual = !own; const double year = q && q->year > 0 ? q->year : 2000;
        const bool race = q && Drive::race(*q);
        m.idleHelp = s.diesel ? 2.0 : race || s.flap ? 0 : year < 1985 ? 0.004 : year < 2000 ? 0.02 : q && q->body == Sheet_body::s_open ? 0.006 : year < 2003 ? 0.014 : 0.024;
        crankRpm = 260;
        if (q) switch (q->starter) {                                                                // how fast the starter turns a warm engine
            case Sheet_starter::s_reduction: crankRpm = road.mass < 500 ? 330 : 230; break;
            case Sheet_starter::s_direct: case Sheet_starter::s_direct6v: crankRpm = 190; break;
            case Sheet_starter::s_diesel: crankRpm = 220; break;
            case Sheet_starter::s_heavy: crankRpm = 170; break;
            case Sheet_starter::s_external: crankRpm = 420; break;
            case Sheet_starter::s_kick: crankRpm = 350; break;
            case Sheet_starter::s_inertia: crankRpm = 70; break;
            case Sheet_starter::s_aircraft: crankRpm = 60; break;
            case Sheet_starter::s_generator: crankRpm = 480; break;
        }
        if (const StartUp* u = startUp(i); u && u->rpm > 0) crankRpm = u->rpm;
        sparkMax = race || year < 1985 ? 1.04 : 1.25;
        easy = clampd(1.4 * s.mass / (E.ratio(1) * E.ratio(1)) * 1.5 * baseW(s) / std::max(1.0, pullNm), 0.9, 3.0);                // how long a gentle foot takes with this car
        creepNm = std::min(0.25 * peakNm, s.mass * (road.mass > 8000 ? 0.25 : 0.55) / std::max(1.0, E.ratio(1)));
        press();
    }
    double stood = 0;                                                 // how long it has stood in gear with the clutch open, up to a second
    void press() { up = 0; wait = 1.0; }                              // the foot goes down, and has patience again

    struct Now { bool automatic, strip, atLine, smoke, over, cranking, runs; int box; double gas, brake; bool tug; };      // tug: the starter turns the engine with a gear in and nobody on the clutch
    // Once per millisecond. Works by habit: it never notices that the engine is about to die, only that the revs run away.
    void tick(Engine& E, double dt, const Now& n) {
        auto& m = E.mod; const EngineSpec& s = E.spec;
        m.stall = stalling && !s.propeller; m.foresee = m.calm = 0; m.sparkMax = 1.25;
        // A clutch worked by the car itself lets go in first; from second gear up it stays shut and the engine can die, like with a pedal.
        // The dirt bike has no pull at all below its power band: with gas on the patient foot lets its clutch in, also in automatic.
        const bool own0 = m.autoClutch; m.autoClutch = (n.automatic && !(s.kind == Kind::TwoStroke && s.litres > 0.15 && s.mass < 500 && n.gas > 0.03 && E.gear == 1)) || (!manual && E.gear <= 1);
        if (own0 && !m.autoClutch && !E.locked && E.gear == 1) press();
        const double turn = E.gear ? E.wheel * E.ratio(E.gear) : 0;                              // how fast the wheels want to turn the engine; below zero: the wrong way round
        // A dead engine with a gear in: nobody stands on the clutch, so wheels and engine stay joined, rolling or parked on a hill.
        m.tow = n.tug ? 1 : manual && !n.runs && !n.cranking && E.gear != 0 && !(m.stall && !m.autoClutch) && !s.propeller ? std::min(1.0, m.tow + dt / 0.35) : 0;
        // Clutch just touching: without gas and brake the car creeps, up to a walking pace.
        m.creep = (!m.stall || m.autoClutch) && E.gear != 0 && (E.gear <= 2 || n.automatic) && !n.atLine && n.brake < 0.04 && E.brake < 0.08 ? creepNm * (1 - smooth01(((E.gear < 0 ? -E.vel : E.vel) - 1.2) / 1.6)) : 0;
        if (!m.stall || n.tug) { m.foot = 1; up = 1; return; }
        const double idleW = baseW(s), redW = s.redline * PI / 30, wg = turn;
        if (m.autoClutch) {
            m.foot = 1; up = 1; if (E.shifting && wg < idleW * 1.1) press(); return;
        }
        const bool slow = wg < idleW * 1.1, fromRest = E.shifting && (E.shiftFrom == 0 || !E.swapped) && slow;
        const double floor = n.box == 2 ? 0.86 : 0.5;                                              // a pedal under your own foot is down only when the plate is free: the way from there up is yours, that is where it slips and bites
        if (E.clutchTarget >= 0.97) ownFoot = false; else if (E.clutchTarget > 0.03) ownFoot = true;      // a button knows only down and up; a trigger or a pedal is seen on its way, and there his own foot counts, dropped is dropped
        const bool creeps = n.box == 2 && !ownFoot && E.gear < 0 && slow && n.gas < 0.04;      // backing up without gas from the button nobody lets the clutch go in one stroke: the foot waits where it bites until the car rolls, and it listens: when the revs sag it goes down again a little
        const bool atLine = n.atLine && !n.smoke && (E.clutchTarget > floor || n.brake > 0.05 || n.gas < 0.02);
        // Paddles: the car works the clutch, so it stays open as long as the car stands or the brake holds it and nobody gives gas, in first and in reverse, and in any gear it was started in. Who brakes to a stand in second or higher still stalls it (rule 38), and with a pedal it is his own foot
        const bool rests = n.runs /* a dead engine in gear holds the car on a hill: the clutch is shut */ && n.box == 1 && !n.automatic && !n.smoke && (wg < idleW * (E.locked && E.omega > idleW * 1.15 ? 1.1 + n.brake : 1.1) /* the harder he brakes, the sooner: the wheels stop faster than a clutch opens. Not while the engine falls from high up through its idle: then the wheels have to catch it */ || (up < 1 && n.brake > 0.05)) /* braked again while the clutch was still coming in: stop and go */ && n.gas < 0.04 && (n.brake > 0.05 || std::fabs(E.vel) < 0.3) && (E.gear == 1 || E.gear < 0 || up <= 0);
        if (rests) stood = std::min(1.0, stood + dt); else if (E.gear == 0 || soft <= 0) stood = 0;
        if (E.gear == 0 || n.cranking || rests || atLine || E.launchHold || fromRest || (n.over && slow) || ((n.box == 2 || !n.smoke) && E.clutchTarget > floor && slow)) press();
        else if (up < 1) {
            if (wait > 0 && slow && n.gas < 0.04 && n.box != 2 && !n.smoke) wait -= dt;
            else { wait = 0; const double firm = s.mass < 500 || race(sheet[index]) ? 0.8 : clampd(0.9 * easy, 1.4, 1.7), calm = smooth01(n.gas / 0.35);
                const double hears = creeps && !race(sheet[index]) ? E.omega / idleW : 1;
                if (hears < 0.8) up = std::max(0.02, up - dt * 1.2 * smooth01((0.8 - hears) / 0.25)); else
                up = std::min(1.0, up + (creeps ? (up < 0.12 ? 0.5 : 0.045) * (hears < 1 ? smooth01((hears - 0.8) / 0.12) : 1) : 1) * dt * (1 - 0.8 * (E.gear <= 2 ? smooth01((up - 0.2) / 0.2) : 0) * smooth01((n.gas - 0.45) / 0.3) * smooth01((std::max(1.7, 0.85 * m.tHi / s.idle) - wg / idleW) / 0.5)) / (E.locked ? 0.08 : !slow ? 0.25 : E.gear > 1 ? 0.35 : n.box == 2 ? 0.45 + 0.35 * calm : firm + (easy - firm) * calm)); }     // a gentle foot is a habit for first gear; with a lot of gas nobody lets go before the car has some speed
        }
        const double feed = clampd((0.92 * pullNm + (1.25 * peakNm - 0.92 * pullNm) * smooth01((E.omega / redW - 0.42) / 0.3)) * std::min(1.0, 1.15 * n.gas) / m.clutchNm, 0, 1) * smooth01(up / 0.12);     // about what the gas will bring; more when the revs run away
        m.foot = up >= 1 ? 1 : wait > 0 ? 0 : std::pow(clampd(std::max(up * std::sqrt(up), feed), 0, 1), 2.0 / 3);
        // From brake to full gas in one stroke: the engine needs a moment to come up, so for the first two seconds the foot listens to it.
        if (up <= 0) soft = n.box != 2 && !(n.strip && n.atLine) ? 2.0 : 0; else if (n.gas > 0.04) soft = std::max(0.0, soft - dt);
        if (soft > 0 && slow && n.gas > 0.04) m.foot *= 1 - std::min(1.0, soft / 0.4) * (1 - smooth01((E.omega / idleW - (stood >= 1 ? 1.0 : 0.62)) / 0.3));      // after standing in gear the engine has settled at its idle, so the foot waits until it has really come up (the triple died at full gas)
        if (n.automatic && slow && n.gas > 0.03) m.foot *= smooth01((E.omega / idleW - 0.72) / 0.25);      // the dirt bike in automatic: here nobody but the simulation works the clutch, so it waits until the engine carries it
        if (m.biteAt > 0 && n.gas > 0.03 && !E.shifting && (n.box != 2 || !E.locked)) m.foot *= smooth01((E.omega / redW - m.biteAt * (0.55 + 0.45 * n.gas)) / 0.16);      // no torque down there: the rider lets it slip until it sings, with his own hand too: the lever says how much at most, he feels the revs
        if (creeps && up > 0 && up < 1 && !race(sheet[index])) m.foot *= smooth01((E.omega / idleW - 0.62) / 0.3);      // the same for backing up
        if (E.gear != 0 && m.foot > 0.2 && n.gas < 0.02 && E.clutchPedal < 0.5) m.calm = smooth01((E.brake - 0.03) / 0.1);                 // foot on the brake: nobody asks for torque, so the idle control does not push either
        if (m.foot > 0.05) m.sparkMax = m.calm > 0 ? 1.0 : sparkMax;
        if (up > 0 && (up < 1 || !E.locked) && sheet[engine(index)].year >= 2003 && s.crackle < 0.9) m.foresee = 0.021;       // electronics see the clutch come up and open the air beforehand
    }
    static double baseW(const EngineSpec& s) { return s.idle * 2 * PI / 60; }
};
