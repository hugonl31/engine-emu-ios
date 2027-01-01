// The open road for the simulation: slope, height, weather, tyres, cruise control and the trip computer.
// Reasoning, hand sums and sources: work/driving.md, part C.
#pragma once

// ---- weather and slope, handed in about 60 times a second by fo_road -----------------------------------
struct OpenRoad {
    bool on = false; double grade = 0, height = 0, temp = 20, wet = 0, wind = 0;       // as the car feels them
    double g1 = 0, h1 = 0, t1 = 20, w1 = 0, v1 = 0;                                    // as last told
    void tell(double g, double h, double t, double w, double v) {
        g1 = clampd(g, -0.35, 0.35); h1 = clampd(h, -400, 6000); t1 = clampd(t, -50, 60); w1 = clampd(w, 0, 1); v1 = clampd(v, -50, 50);
        if (!on) { grade = g1; height = h1; temp = t1; wet = w1; wind = v1; on = true; }
    }
    void off() { *this = OpenRoad(); }
    void tick(double dt) {
        grade += (g1 - grade) * dt * 8; wind += (v1 - wind) * dt * 1.5; wet += (w1 - wet) * dt * 1.5;      // at 60 messages a second no steps are left
        height += (h1 - height) * dt * 4; temp += (t1 - temp) * dt * 0.5;
    }
    double pressure() const { return 101325 * std::pow(1 - 2.25577e-5 * height, 5.25588); }                 // standard atmosphere
    double rho() const { return on ? pressure() / (287.05 * (temp + 273.15)) : 1.2; }
    // Share of the charge against sea level at 20 degrees. Free-breathing and belt-driven superchargers: pressure and the root of the
    // temperature. A turbo with a spring on its wastegate adds the same boost to less air; from about 2000 on the computer gives back half.
    double charge(bool turbo, double boostBar, bool clever) const {
        if (!on) return 1;
        const double p = pressure() / 101325, t = std::sqrt(293.15 / (temp + 273.15)); if (!turbo) return p * t;
        const double b = (p + boostBar) / (1 + boostBar); return (clever ? 0.5 * (1 + b) : b) * t;
    }
};

// ---- tyres ---------------------------------------------------------------------------------------------
// grip against the tyre the car came on, all figures for a width as fitted. best: warmest grip at this temperature, spread: how fussy,
// cold: grip that is left far below it, wear: how fast, roll: rolling resistance, rain: grip kept on a wet road, swim: speed at which it floats.
struct TyreKind { const char* name; double mu, best, spread, cold, wear, roll, rain, swim; };
inline constexpr TyreKind TYRES[4] = {
    {"standard", 1.00, 60, 70, 1.00, 1.0, 1.00, 0.72, 1.00},     // what the car had
    {"hard",     0.92, 55, 80, 0.97, 0.4, 0.85, 0.76, 1.05},     // touring: lasts, rolls easily, good in rain
    {"soft",     1.17, 80, 40, 0.82, 4.0, 1.25, 0.60, 0.85},     // semi-slick
    {"drag",     1.45, 46, 30, 0.65, 15., 1.60, 0.25, 0.65},     // wide slick
};
struct TyreSet {
    int kind = 0; double width = 1;
    const TyreKind& k() const { return TYRES[kind]; }
    double warm(double T) const { if (kind == 0) return 1; const double x = (T - k().best) / k().spread * (T > k().best ? 0.8 : 1); return k().cold + (1 - k().cold) * std::exp(-x * x); }
    // On the prepared strip, the standard tyre is a slick too. Slicks want 90 to 130 F on the tread, not more: work/driving.md, part D
    double sBest() const { return kind == 0 ? 46 : k().best; }
    double sSpread() const { return kind == 0 || kind == 3 ? 17 : 0.5 * k().spread; }
    double strip(double T) const { const double x = (T - sBest()) / sSpread(); return 0.80 + 0.26 * std::exp(-x * x); }
    double press() const { return k().mu * std::pow(width, 0.12); }
    // the temperatures between which at most 5 % of the grip is missing
    void window(bool strip, double& lo, double& hi) const {
        if (strip) { lo = sBest() - 0.477 * sSpread(); hi = sBest() + 0.477 * sSpread(); return; }
        const double x = kind == 0 ? 9 : std::sqrt(-std::log(std::max(1e-9, 1 - 0.05 / (1 - k().cold)))); lo = kind == 0 ? 20 : std::max(20.0, k().best - x * k().spread); hi = kind == 0 ? 215 : std::min(215.0, k().best + x * k().spread / 0.8);
    }
    double grip(double T) const { return k().mu * warm(T) * std::pow(width, 0.12); }                       // rubber gives less the harder it is pressed
    double drag() const { return 1 + 0.20 * (width - 1); }                                                 // wheels are a quarter of a car's drag, most of it by their width
    double roll() const { return k().roll * std::pow(width, 0.3); }
    double swim(double kPa) const { return 6.35 * std::sqrt(kPa) / 3.6 * k().swim / std::sqrt(std::max(0.5, width)); }      // Horne, NASA: km/h = 6.35 sqrt(kPa)
    // what a wet road leaves of the grip; floating is told apart for the lamp
    double wet(double w, double v, double kPa, double& floating) const {
        const double vs = swim(kPa); floating = smooth01((w - 0.45) / 0.45) * smooth01((v - 0.9 * vs) / (0.5 * vs));
        const double film = smooth01(w / 0.35);                                                            // a thin film already takes most of it
        return (1 - (1 - k().rain) * film * (0.85 + 0.15 * clampd(v / 40, 0, 1))) * (1 - 0.8 * floating);
    }
};

// ---- tank sizes in litres (sources and estimates: work/driving.md, part C) ----------------------------
inline constexpr double TANKS[] = {72, 60, 86, 80, 92, 125, 74, 70, 120, 50, 60, 72, 18.9, 17, 11, 757, 545, 386, 3, 55, 17.4, 50, 60, 100, 64.3, 65, 70, 130, 93, 80, 20, 70, 70, 80, 80, 45,
    72, 75, 64, 50, 73, 35, 90, 73, 180, 44, 90, 62, 80, 100, 99, 120, 120, 57, 70, 50, 45, 55, 50, 58, 60, 26, 44, 16, 14};      // 36 on: a 50 among many is a place without a car

// ---- trip computer -------------------------------------------------------------------------------------
// Braking from 100 km/h to rest on a dry road with everything the tyres give, mean in g (work/driving.md, Brakes): 0, 2, 4, 12, 13 and 15 from tests (work/handling.md, chapter 8), 21 stops as in its test with it, the others placed between them by age and tyre.
inline constexpr double BRAKES[] = {1.03, 0.95, 1.10, 1.27, 1.12, 1.70, 1.05, 1.05, 1.00, 0.98, 1.07, 1.03, 0.87, 0.97, 0.80, 0.50, 0.40, 0.40, 0.60, 0.98, 1.00, 1.10, 0.75, 1.50, 0.80, 1.08, 0.94, 0.88, 0.92, 0.90, 0.72, 0.97, 1.02, 1.28, 1.08, 0.84,
    0.76, 0.94, 0.82, 1.08, 1.00, 1.10, 1.10, 1.28, 1.10, 1.08, 1.22, 0.88, 1.14, 1.45, 1.45, 1.18, 1.02, 0.98, 1.12, 0.93, 0.94, 0.98, 0.98, 0.84, 0.96, 0.60, 1.08, 0.95, 0.72};
// Iron at which the brakes begin to fade on the open road, degrees, mean of front and rear: drums and early discs from 240 to 300, ventilated discs 430, race material 600. Part D
inline constexpr double FADE[] = {430, 300, 460, 460, 460, 700, 460, 430, 600, 400, 430, 400, 380, 460, 380, 260, 300, 300, 260, 400, 430, 430, 240, 600, 320, 460, 430, 400, 430, 430, 230, 420, 440, 640, 460, 300,
    280, 410, 330, 470, 410, 450, 460, 620, 520, 430, 470, 360, 500, 600, 640, 500, 460, 430, 460, 390, 380, 420, 400, 300, 430, 240, 430, 440, 300};
struct Trip {
    double burnt = 0, gone = 0, flow = 0, speed = 0, perM = 0;           // litres and metres since reset; smoothed l/s and m/s; litres per metre for the range
    void reset(double guess) { burnt = gone = flow = speed = 0; perM = guess / 1e5; }
    void tick(double litres, double v, double dt) {
        const double k = dt / 5; burnt += litres; gone += v * dt;
        flow += (litres / dt - flow) * k; speed += (v - speed) * k;
        if (v > 3) perM += (litres - perM * v * dt) / 8000;              // forgets after 8 km
    }
    double per100() const { return speed > 1.4 ? std::min(99.9, flow / speed * 1e5) : 0; }
    double perHour() const { return flow * 3600; }
    double range(double left) const { return left / std::max(perM, 5e-6) / 1000; }
};
