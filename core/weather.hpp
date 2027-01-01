// Weather for the simulation: what water, snow, ice and wind do to the car. web/js/weather.js tells the figures with fo_set 90 to 107.
// While nothing is told, or everything told is nought, not one number changes: dry driving stays the same, sample for sample.
// Reasoning, fits and sources: work/weather.md.
#pragma once
struct Sky {
    // 90 snow on the road, 91 ice, 92 standing water in mm, 93 rain, 94 hail, 95 sand, 96 side wind in m/s, 97 gusts, 98 volume, 99 under a roof,
    // 100 share of the lost grip that counts, 101 winter tyres, 102 head wind on the strip, 103 air there in degrees, 104 snowfall, 105 wind at 10 m in m/s,
    // 106 share of the wheels beside the water of 92 (a puddle lies in one wheel track: the other side keeps its hold), 107 the film they run on, mm
    static constexpr int FIRST = 90, COUNT = 18;
    double told[COUNT] = {0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 1, 0, 0, 20, 0, 0, 0, 0}, now[COUNT] = {0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 1, 0, 0, 20, 0, 0, 0, 0}; double drags = 0; bool ground = false, stripAir = false;
    bool tell(int k, double v) {
        if (k < FIRST || k >= FIRST + COUNT) return false;
        static constexpr double LO[COUNT] = {0, 0, 0, 0, 0, 0, -60, 0, 0, 0, 0, 0, -50, -50, 0, 0, 0, 0}, HI[COUNT] = {1, 1, 400, 1, 1, 1, 60, 1, 2, 1, 1, 1, 50, 60, 1, 90, 1, 400}; if (v == v) told[k - FIRST] = clampd(v, LO[k - FIRST], HI[k - FIRST]); return true;
    }
    void clear() { const double loud = told[8]; *this = Sky(); told[8] = now[8] = loud; }                 // to the strip: the weather of the road stays there. Another car on the road keeps its weather
    double snow() const { return now[0]; } double ice() const { return now[1]; } double mm() const { return now[2]; }
    void tick(double dt) {                                                                  // water comes and goes quickly, the rest slowly
        for (int i = 0; i < COUNT; ++i) if (now[i] != told[i]) { now[i] += (told[i] - now[i]) * std::min(1.0, dt * (i == 2 || i > 15 ? 30 : i == 12 ? 1.5 : 4)); if (std::fabs(now[i] - told[i]) < 1e-5) now[i] = told[i]; }
        ground = now[0] > 0 || now[1] > 0 || now[2] > 0; stripAir = now[12] != 0 || now[13] != 20;
    }
    // Speed in m/s at which a tyre swims on h mm of water: h^-0.259 from the PAVDRN formula (Gallaway), set so that a new tyre at 230 kPa swims at 80 km/h on 7 mm (ADAC: 75 to 85),
    // and with the root of the pressure (Horne, NASA). A film below a millimetre never lifts a wheel that has a profile.
    static double swims(const TyreSet& t, double h, double kPa) { return 80 / 3.6 * std::pow(std::max(h, 0.3) / 7, -0.259) * std::sqrt(kPa / 230) * t.k().swim / std::sqrt(std::max(0.5, t.width)); }
    // What is left of the grip, 0..1. wet: what the film of water already leaves (TyreSet::wet), v in m/s, air in degrees. floating: for the lamp.
    double grip(const TyreSet& t, double wet, double v, double kPa, double air, double& floating) const {
        if (now[16] > 0) { Sky in = *this; in.now[16] = 0; Sky out = in; out.now[2] = now[17]; double a = 0, b = 0; const double g = in.grip(t, wet, v, kPa, air, a), h = out.grip(t, wet, v, kPa, air, b); floating = std::max(floating, a + (b - a) * now[16]); return g + (h - g) * now[16]; }
        double g = wet; const double h = std::min(60.0, mm());
        if (h > 0) { const double vf = swims(t, h, kPa), f = smooth01((h - 0.6) / 1.2) * smooth01((v - 0.66 * vf) / (0.55 * vf)); g *= (1 - 0.35 * std::min(1.0, h) * std::min(v, 36.0) / 36) * (1 - 0.09 * smooth01((h - 1) / 1.5) * std::min(1.0, v / 14)) * (1 - 0.9 * f); floating = std::max(floating, f); }
        // on snow the tyre's own rubber hardly counts, its profile does: share of the grip of a standard tyre on dry asphalt, so divided by what this kind has there
        const bool win = now[11] > 0.5 && t.kind < 2; static constexpr double SNOW[4] = {0.19, 0.17, 0.13, 0.10}, ICE[4] = {0.075, 0.07, 0.055, 0.05}; const double cold = smooth01(-air / 10);
        const double onSnow = (win ? 0.36 : SNOW[t.kind]) / t.k().mu, onIce = (win ? 0.09 + 0.05 * cold : ICE[t.kind] + 0.025 * cold) / t.k().mu;
        if (snow() > 0) { const double q = smooth01(snow() / 0.6); g += (std::min(g, onSnow) - g) * q; }
        if (ice() > 0) g += (std::min(g, onIce) - g) * std::min(1.0, ice());
        return g;
    }
    // Ground that is no asphalt, numbers as fo_set 110: dry grip against dry asphalt. Hard dirt .75, gravel .62, grass .45, earth .60, sand or trodden snow .50 (tables of accident research: gravel and dirt .55 to .75, grass .35 to .5).
    // kind: under all wheels, verge: under the outer ones, which carry half, side: how far they are out there, 0 to 1; to 2: the inner ones as well, the car is off the road (rule 604). Under snow and ice it no longer matters what lies below
    double ground_(int kind, int verge, double side) const { static constexpr double G[7] = {1, 1, 0.75, 0.62, 0.45, 0.60, 0.50}; const double a = G[kind], b = a + (std::min(a, G[verge]) - a) * 0.5 * clampd(side, 0, 2); return 1 + (b - 1) * (1 - loose()); }
    // Soft ground gives way under the wheels and holds them back, m/s2: grass 0.6, earth 0.4, mud 1.3, sand and trodden snow 1.4, gravel 0.3 (rolling resistance of car tyres on unpaved ground: gravel 0.02 to 0.04, meadow 0.05 to 0.08, loose sand 0.1 to 0.3 of the weight). side as above
    static double soft(int verge, double side, double wet) { static constexpr double D[7] = {0, 0, 0.1, 0.3, 0.6, 0.4, 1.4}; return (D[verge] + (verge == 4 ? 0.4 : verge == 5 ? 0.9 : 0) * clampd(wet, 0, 1)) * 0.5 * clampd(side, 0, 2); }
    double loose() const { return std::max(smooth01(now[0] / 0.6), std::min(1.0, now[1])); }      // how much of the hold is that of snow or ice
    double ease(double g) const { return now[10] == 1 ? g : 1 - (1 - g) * now[10]; }          // realism level Rental: half of the loss
    // Pushing water and snow aside, m/s2 against the way: half the density times the front of two wheels times the depth times v squared; one cannot drive through at speed
    double drag(double v, double mass) const {
        if (!(now[0] > 0 || now[2] > 1)) return 0; const double b = mass > 7000 ? 1.4 : mass < 500 ? 0.14 : 0.42, h = std::max(0.0, std::min(260.0, mm()) - 1) / 1000, w = 0.5 * 1000 * 0.75 * b * std::min(h, 0.2) * v * v * (1 - now[16]);
        return std::copysign(std::min(8.0, w / mass) + 0.16 * smooth01(snow()) * smooth01(std::fabs(v) / 2), v) * smooth01(std::fabs(v) / 0.5);
    }
    double cooling() const { return 1 + 0.25 * now[3] + 0.3 * now[14]; }                       // rain and snow on the radiator
};
