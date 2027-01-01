// The cars at places 24 and up: nine classics, three whose engines Firing Order 1.3.0 brought (33 to 35, started from the models of tom-hebden and mamanakis there; MIT), and from 56 on the cheap street cars of rule 203. Same rows as makeEngines() in third_party/firing-order, which stays as it is; allEngines() puts them behind it.
// Bore, stroke, compression and valve timing come from the makers' own homologation papers; sources, sums and what is estimated: work/classics.md.
// Valve times are given there at the seat or at 0.5 to 1 mm of lift. What the gas feels lies in between: the seat times are drawn in a little, the others left as they are.
#pragma once

#include "classics.inc"      // FITTED

// One figure of an engine by number.
// what: 0 idle 1 redline 2 breath 3 evo 4 evc 5 ivo 6 ivc 7 burnVar 8 burnDur 9 headerDia 10 crossMix 11 steep 12 exNoise 13 airHz 14 runnerLen 15 plenum 16 ductLen 17 boostBar 18 spool 19 whistle 20 crackle 21 exLevel 22 inLevel
// 23 mechLevel 24-26 block 27 bare 28 litres 29 compression 30 crossAfter 31 even | 40+k header length | 60+4k+j exhaust section k: length, bore, damping, gain | 100 number of sections | 120+k bank
static void setField(EngineSpec& s, int w, double v) {
    double* f[] = {&s.idle, &s.redline, &s.breath, &s.evo, &s.evc, &s.ivo, &s.ivc, &s.burnVar, &s.burnDur, &s.headerDia, &s.crossMix, &s.steep, &s.exNoise, &s.airHz, &s.runnerLen, &s.plenum, &s.ductLen, &s.boostBar, &s.spool, &s.whistle, &s.crackle, &s.exLevel, &s.inLevel, &s.mechLevel, &s.block[0], &s.block[1], &s.block[2], &s.bare, &s.litres, &s.compression};
    if (w < 30) *f[w] = v; else if (w == 30) s.crossAfter = static_cast<int>(v); else if (w == 31) s.even = v;
    else if (w < 38) *std::array<double*, 6>{&s.chatter, &s.dryClutch, &s.gearWhine, &s.intakeHiss, &s.topVar, &s.idleHiss}[static_cast<size_t>(w - 32)] = v;
    else if (w >= 40 && w < 60) { if (w - 40 < static_cast<int>(s.cyl.size())) s.cyl[w - 40].headerLen = v; }
    else if (w == 100) s.exhaust.resize(static_cast<size_t>(v), PipeSpec{1, .05, 7000, .97});
    else if (w >= 120) s.cyl[w - 120].bank = static_cast<int>(v);
    else if (w >= 60) { auto& p = s.exhaust[(w - 60) / 4]; const int j = (w - 60) % 4; (j == 0 ? p.len : j == 1 ? p.dia : j == 2 ? p.lossHz : p.gain) = v; }
}

static std::vector<EngineSpec> allEngines() {
    std::vector<EngineSpec> list = makeEngines();
    auto add = [&](const std::string& name, const std::string& blurb, const std::function<void(EngineSpec&)>& f) {
        EngineSpec s; s.name = name; s.blurb = blurb; f(s); list.push_back(s);
    };
    // The places in between have no car yet. Each is a flat twin without a name, so that no table has a hole; nobody can sit in it (Sim::there)
    auto at = [&](size_t place, const std::string& name, const std::string& blurb, const std::function<void(EngineSpec&)>& f) {
        while (list.size() < place) { list.push_back(list[30]); list.back().name = list.back().blurb = ""; }
        add(name, blurb, f);
    };

    add("Fastback 390", "6.4 L big block of 1967, iron manifolds, H-pipe", [](EngineSpec& s) {
        // Firing order 1-5-4-2-6-3-7-8, cylinders 1 to 4 on the right: right left right right left right left left.
        s.cyl = layout(even(8), {0, 1, 0, 0, 1, 0, 1, 1}, {0.62, 0.60, 0.26, 0.48, 0.46, 0.34, 0.32, 0.24});
        s.litres = 6.384; s.boreStroke = 1.072; s.compression = 10.5; s.rodRatio = 1.72; s.idle = 700; s.redline = 5600; s.inertia = 0.36;
        s.evo = 110; s.evc = 380; s.ivo = 346; s.ivc = 600; s.burnVar = 0.06; s.burnDur = 56;
        s.headerDia = 0.046;
        s.exhaust = {{1.2, 0.056, 7000, 0.97}, {1.0, 0.054, 6500, 0.97}, {0.55, 0.150, 2400, 0.93}, {0.95, 0.052, 6500, 0.97}};
        s.crossAfter = 0; s.crossMix = 0.30; s.crackle = 0.25; s.steep = 0.9;
        s.runnerLen = 0.24; s.plenum = 2.2; s.inLevel = 0.34; s.mechLevel = 0.20;
        s.block = {{760, 1700, 3200}};
        s.mass = 1575; s.vmax = 205; s.gears = 4; s.shiftTime = 0.40; s.grip = 0.70;
    });

    add("Twin-turbo Coupe", "2.6 L, six throttles, two small turbos, 1999", [](EngineSpec& s) {
        // Cylinders 1 to 3 blow into one turbo and 4 to 6 into the other, and the second has the longer way: fires 1-5-3-6-2-4, so every other pulse comes later.
        s.cyl = layout(even(6), {0}, {0.24, 0.62, 0.28, 0.66, 0.26, 0.60});
        s.litres = 2.568; s.boreStroke = 1.167; s.compression = 8.5; s.rodRatio = 1.65; s.idle = 950; s.redline = 8000; s.inertia = 0.17;
        s.breath = 1.1; s.evo = 117; s.evc = 377; s.ivo = 343; s.ivc = 593; s.burnVar = 0.04;
        s.headerDia = 0.042;
        s.exhaust = {{0.20, 0.060, 3600, 0.86}, {1.9, 0.076, 6500, 0.97}, {0.55, 0.170, 2600, 0.94}, {0.45, 0.080, 7500, 0.97}};
        s.steep = 1.0; s.crackle = 0.35; s.exNoise = 1.0;
        s.blown = Blown::Turbo; s.boostBar = 0.80; s.spool = 0.75; s.bov = Valve::Flutter; s.whistle = 0.9;
        s.runnerLen = 0.26; s.plenum = 4.0; s.inLevel = 0.42; s.mechLevel = 0.18;
        s.mass = 1635; s.vmax = 270; s.gears = 6; s.shiftTime = 0.33; s.grip = 1.10;
    });

    add("Sleeper Saloon", "3.5 L in a plain saloon, a throttle for every cylinder, 1985", [](EngineSpec& s) {
        // Fires 1-5-3-6-2-4: six pipes drawn together into two, one for the front three and one for the rear three, side by side to the last box.
        s.cyl = layout(even(6), {0, 1}, {0.58, 0.62, 0.64, 0.66, 0.70, 0.60});
        s.litres = 3.453; s.boreStroke = 1.112; s.compression = 10.5; s.rodRatio = 1.714; s.idle = 850; s.redline = 6900; s.inertia = 0.19;
        s.breath = 1.15; s.evo = 118; s.evc = 388; s.ivo = 332; s.ivc = 602; s.burnVar = 0.05; s.burnDur = 54;
        s.headerDia = 0.043;
        s.exhaust = {{1.3, 0.055, 8000, 0.97}, {0.50, 0.130, 3200, 0.94}, {1.1, 0.055, 8000, 0.97}, {0.55, 0.170, 2600, 0.94}, {0.25, 0.055, 9000, 0.98}};
        s.crossAfter = 1; s.crossMix = 0.5; s.steep = 1.05; s.crackle = 0.35;
        s.runnerLen = 0.26; s.plenum = 7; s.inLevel = 0.62; s.mechLevel = 0.24;
        s.mass = 1505; s.vmax = 245; s.gears = 5; s.shiftTime = 0.38; s.grip = 0.82;
    });

    add("Berlinetta V12", "3.0 L of 1962, six twin carburettors, open pipes", [](EngineSpec& s) {
        // Fires 1-7-5-11-3-9-6-12-2-8-4-10: the banks take turns. Two bundles of three pipes a side.
        s.cyl = layout(even(12), {0, 1}, {0.66, 0.68, 0.70, 0.67, 0.64, 0.72, 0.69, 0.65, 0.71, 0.66, 0.68, 0.70});
        s.litres = 2.953; s.boreStroke = 1.241; s.compression = 9.7; s.rodRatio = 1.90; s.idle = 1000; s.redline = 7800; s.inertia = 0.12;
        s.breath = 1.1; s.evo = 114; s.evc = 390; s.ivo = 326; s.ivc = 606; s.burnVar = 0.07;
        s.headerDia = 0.036;
        s.exhaust = {{0.9, 0.060, 11000, 0.98}, {0.60, 0.110, 6500, 0.96}, {0.9, 0.054, 11000, 0.98}};
        s.steep = 1.2; s.crackle = 0.45; s.exNoise = 1.0;
        s.runnerLen = 0.24; s.plenum = 9; s.ductLen = 0.15; s.inLevel = 0.62; s.mechLevel = 0.30; s.gearWhine = 0.35;
        s.block = {{900, 2100, 4000}};
        s.mass = 1197; s.vmax = 280; s.gears = 5; s.shiftTime = 0.28; s.grip = 0.85;
    });

    add("Mid-engined Hatch", "1.4 L of 1980 behind the seats, one big turbo", [](EngineSpec& s) {
        // Fires 1-3-4-2 into a short iron manifold.
        s.cyl = layout(even(4), {0}, {0.30, 0.22, 0.34, 0.24});
        s.litres = 1.397; s.boreStroke = 0.987; s.compression = 7.0; s.rodRatio = 1.66; s.idle = 950; s.redline = 6800; s.inertia = 0.11;
        s.evo = 122; s.evc = 380; s.ivo = 338; s.ivc = 590; s.burnVar = 0.06; s.burnDur = 56;
        s.headerDia = 0.036;
        s.exhaust = {{0.15, 0.050, 4200, 0.88}, {0.55, 0.060, 8000, 0.97}, {0.45, 0.140, 3000, 0.94}, {0.35, 0.056, 8500, 0.97}};
        s.steep = 1.05; s.crackle = 0.55; s.exNoise = 1.1;
        s.blown = Blown::Turbo; s.boostBar = 0.86; s.spool = 1.1; s.bov = Valve::None; s.whistle = 1.2;
        s.runnerLen = 0.22; s.plenum = 2.0; s.inLevel = 0.40; s.mechLevel = 0.32; s.gearWhine = 0.25;
        s.block = {{1000, 2200, 4100}};
        s.mass = 1045; s.vmax = 205; s.gears = 5; s.shiftTime = 0.36; s.grip = 0.92;
    });

    add("Rally Wedge V6", "2.4 L of 1974, 65 degrees, across behind the seats", [](EngineSpec& s) {
        // Fires evenly, 1-4-2-5-3-6: the banks take turns. Both pipes run into one box across the tail.
        s.cyl = layout(even(6), {0, 1}, {0.42, 0.62, 0.46, 0.66, 0.50, 0.70});
        s.litres = 2.419; s.boreStroke = 1.542; s.compression = 9.0; s.rodRatio = 1.85; s.idle = 1000; s.redline = 7800; s.inertia = 0.15;
        s.breath = 1.05; s.evo = 122; s.evc = 394; s.ivo = 322; s.ivc = 596; s.burnVar = 0.06;
        s.headerDia = 0.040;
        s.exhaust = {{0.35, 0.054, 10000, 0.98}, {0.50, 0.140, 3600, 0.95}, {0.30, 0.050, 10000, 0.98}};
        s.crossAfter = 1; s.crossMix = 0.5; s.steep = 1.2; s.crackle = 0.45;
        s.runnerLen = 0.22; s.plenum = 7; s.ductLen = 0.18; s.inLevel = 0.62; s.mechLevel = 0.28; s.gearWhine = 0.30;
        s.block = {{950, 2200, 4200}};
        s.mass = 1055; s.vmax = 235; s.gears = 5; s.shiftTime = 0.30; s.grip = 0.92;
    });

    add("Country Twin", "602 cc of 1970, air-cooled, front-wheel drive", [](EngineSpec& s) {
        // Two pistons that move against each other: one bang every turn, always evenly.
        s.cyl = layout(even(2), {0}, {0.42, 0.46});
        s.litres = 0.602; s.boreStroke = 1.057; s.compression = 8.5; s.rodRatio = 1.75; s.idle = 850; s.redline = 7000; s.inertia = 0.085;
        s.breath = 0.95; s.evo = 132; s.evc = 372; s.ivo = 350; s.ivc = 595; s.burnVar = 0.10; s.burnDur = 58; s.friction = 1.5;
        s.headerDia = 0.034;
        s.exhaust = {{0.45, 0.110, 2600, 0.94}, {0.9, 0.034, 7000, 0.97}, {0.45, 0.090, 2600, 0.94}, {0.45, 0.034, 8000, 0.97}};
        s.steep = 0.9; s.crackle = 0.10; s.runnerLen = 0.40; s.plenum = 0.4; s.ductLen = 0.25;
        s.inLevel = 0.36; s.mechLevel = 0.40; s.gearWhine = 0.45;
        s.block = {{1050, 2300, 4300}};
        s.mass = 676; s.vmax = 115; s.gears = 4; s.shiftTime = 0.45; s.grip = 0.60;
    });

    add("Boxflare Coupe", "2.3 L of 1986, four throttles, a road car for the touring car rules", [](EngineSpec& s) {
        // Fires 1-3-4-2; pipes 1 with 4 and 2 with 3 into two of 46 mm that run side by side to the last box.
        s.cyl = layout(even(4), {0, 1}, {0.60, 0.56, 0.62, 0.58});
        s.litres = 2.302; s.boreStroke = 1.112; s.compression = 10.5; s.rodRatio = 1.714; s.idle = 880; s.redline = 7250; s.inertia = 0.13;
        s.breath = 1.15; s.evo = 125; s.evc = 382; s.ivo = 338; s.ivc = 595; s.burnVar = 0.05; s.burnDur = 54;
        s.headerDia = 0.043;
        s.exhaust = {{0.9, 0.046, 8500, 0.97}, {0.40, 0.120, 3200, 0.94}, {1.2, 0.050, 8000, 0.97}, {0.50, 0.170, 2600, 0.94}, {0.25, 0.050, 9000, 0.98}};
        s.crossAfter = 1; s.crossMix = 0.5; s.steep = 1.05; s.crackle = 0.35;
        s.runnerLen = 0.26; s.plenum = 5; s.inLevel = 0.66; s.mechLevel = 0.28;
        s.block = {{920, 2000, 3800}};
        s.mass = 1275; s.vmax = 235; s.gears = 5; s.shiftTime = 0.36; s.grip = 0.80;
    });

    add("Winged Saloon", "2.5 L of 1990, short stroke, a wing on a small saloon", [](EngineSpec& s) {
        // Fires 1-3-4-2; four long pipes of equal length, two and two into pipes of 51.7 mm. One throttle and a box of air, not four throttles.
        s.cyl = layout(even(4), {0, 1}, {0.72, 0.74, 0.73, 0.75});
        s.litres = 2.463; s.boreStroke = 1.175; s.compression = 10.5; s.rodRatio = 1.86; s.idle = 900; s.redline = 7700; s.inertia = 0.11;
        s.breath = 1.1; s.evo = 125; s.evc = 373; s.ivo = 340; s.ivc = 596; s.burnVar = 0.05; s.burnDur = 54;
        s.headerDia = 0.042;
        s.exhaust = {{0.8, 0.0517, 8000, 0.97}, {0.30, 0.110, 3600, 0.90}, {1.3, 0.056, 7500, 0.97}, {0.60, 0.180, 2400, 0.94}, {0.25, 0.056, 9000, 0.98}};
        s.crossAfter = 1; s.crossMix = 0.5; s.steep = 1.0; s.crackle = 0.30;
        s.runnerLen = 0.34; s.plenum = 3.0; s.ductLen = 0.45; s.inLevel = 0.42; s.mechLevel = 0.26;
        s.block = {{860, 1900, 3600}};
        s.mass = 1415; s.vmax = 250; s.gears = 5; s.shiftTime = 0.38; s.grip = 0.86;
    });

    add("Fan Car V12", "4.0 L of 2023, 12,100 r/min, a fan at the back and a gear lever", [](EngineSpec& s) {
        // 65 degrees between the banks, fires evenly all the same; each bank has its own short pipes, both end in one flat box over the fan. Four throttles low down at the box of air.
        s.cyl = layout(even(12), {0, 1}, {0.433, 0.436, 0.439, 0.431, 0.435, 0.438, 0.432, 0.437, 0.434, 0.440, 0.433, 0.436});
        s.litres = 3.994; s.boreStroke = 1.277; s.compression = 14; s.idle = 1050; s.redline = 12100; s.inertia = 0.105;
        s.breath = 1.55; s.evo = 127; s.evc = 374; s.ivo = 356; s.ivc = 590; s.friction = 0.65; s.burnDur = 56; s.burnVar = 0.02;
        s.headerDia = 0.045;
        s.exhaust = {{0.39, 0.068, 9000, 0.96}, {0.30, 0.110, 4000, 0.93}, {0.35, 0.060, 12000, 0.98}};      // the first length holds the catalyst
        s.steep = 1.12; s.runnerLen = 0.26; s.plenum = 7; s.ductLen = 0.45; s.inLevel = 0.55; s.mechLevel = 0.16; s.gearWhine = 0.25;
        s.block = {{1100, 2400, 4400}};
        s.mass = 1060; s.vmax = 364; s.gears = 6; s.shiftTime = 0.24; s.grip = 1.12;
    });

    add("Trumpet Coupe", "3.5 L of 2003, straight pipes from the engine to the bumper", [](EngineSpec& s) {
        // 60 degrees, fires evenly from one bank to the other; the two pipes meet once and end in wide tips.
        s.cyl = layout(even(6), {0, 1}, {0.52, 0.56, 0.60, 0.54, 0.58, 0.62});
        s.litres = 3.498; s.boreStroke = 1.174; s.compression = 10.3; s.idle = 700; s.redline = 6600; s.inertia = 0.16;
        s.evo = 120; s.evc = 382; s.ivo = 340; s.ivc = 598; s.burnVar = 0.055;
        s.headerDia = 0.044;
        s.exhaust = {{0.85, 0.060, 11000, 0.985}, {1.65, 0.076, 12000, 0.99}, {0.35, 0.105, 11000, 0.985}};
        s.crossAfter = 0; s.crossMix = 0.85; s.steep = 1.45; s.exNoise = 1.3; s.crackle = 0.85;
        s.runnerLen = 0.36; s.plenum = 4; s.inLevel = 0.45; s.mechLevel = 0.15;
        s.mass = 1620; s.vmax = 250; s.gears = 6; s.shiftTime = 0.36; s.grip = 0.88;
    });

    add("Tin Can Hatch", "1.6 L of 1996, one camshaft, many owners, a tin as wide as a plate", [](EngineSpec& s) {
        // Fires 1-3-4-2 into a cast manifold with uneven arms, one long pipe, a hollow tin and a wide tip.
        s.cyl = layout(even(4), {0}, {0.45, 0.52, 0.48, 0.55});
        s.litres = 1.590; s.boreStroke = 0.833; s.compression = 9.4; s.rodRatio = 1.52; s.idle = 760; s.redline = 6800; s.inertia = 0.085;
        s.evo = 122; s.evc = 380; s.ivo = 342; s.ivc = 598; s.burnVar = 0.06;
        s.headerDia = 0.036;
        s.exhaust = {{2.2, 0.058, 12000, 0.985}, {0.42, 0.135, 9500, 0.98}, {0.18, 0.102, 14000, 0.99}};
        s.steep = 1.45; s.exNoise = 1.35; s.crackle = 0.75; s.runnerLen = 0.38; s.plenum = 1.6; s.inLevel = 0.55; s.mechLevel = 0.24;
        s.mass = 1115; s.vmax = 183; s.gears = 5; s.shiftTime = 0.45; s.grip = 0.60;
    });

    at(36, "Elephant V8", "7.0 L of 1969 with half-round chambers, a valve on either side of each, two four-barrel carburettors in a row", [](EngineSpec& s) {
        // Firing order 1-8-4-3-6-5-7-2, odd cylinders on the left: left right right left right left left right. Cast iron manifolds, two pipes with a cross pipe, two silencers under the rear seat. Solid lifters.
        s.cyl = layout(even(8), {0, 1, 1, 0, 1, 0, 0, 1}, {0.30, 0.44, 0.36, 0.38, 0.30, 0.44, 0.52, 0.50});
        s.litres = 6.974; s.boreStroke = 1.133; s.compression = 10.25; s.rodRatio = 1.83; s.idle = 780; s.redline = 6200; s.inertia = 0.36; s.breath = 1.05;
        s.evo = 113; s.evc = 383; s.ivo = 337; s.ivc = 607; s.burnVar = 0.07; s.burnDur = 50;      // 284 degrees both ways at the seat, 60 of them together
        s.headerDia = 0.048;
        s.exhaust = {{0.95, 0.060, 7000, 0.97}, {1.45, 0.060, 6000, 0.96}, {0.62, 0.165, 2600, 0.94}, {1.05, 0.054, 6500, 0.97}};
        s.crossAfter = 0; s.crossMix = 0.35; s.crackle = 0.30; s.steep = 1.0;
        s.runnerLen = 0.30; s.plenum = 3.6; s.inLevel = 0.42; s.mechLevel = 0.24; s.gearWhine = 0.20;
        s.block = {{740, 1650, 3100}};
        s.mass = 1865; s.vmax = 218; s.gears = 4; s.shiftTime = 0.42; s.grip = 0.72;
    });

    at(37, "Transaxle V6", "2.5 L of 1981, sixty degrees, a camshaft over each row", [](EngineSpec& s) {
        // Fires 1-4-2-5-3-6, the rows take turns, every 120 degrees. Two short castings of three, a pipe from each, both joined under the gearlever; two silencers behind. Six long curved intake pipes under one box with a single throttle: they and the open pipes behind make its voice.
        s.cyl = layout(even(6), {0, 1}, {0.34, 0.36, 0.27, 0.29, 0.33, 0.35});
        s.litres = 2.492; s.boreStroke = 1.288; s.compression = 9.0; s.rodRatio = 1.92; s.idle = 820; s.redline = 6200; s.inertia = 0.15;
        s.evo = 122; s.evc = 382; s.ivo = 338; s.ivc = 600; s.burnVar = 0.05; s.burnDur = 54; s.even = 0.4;
        s.headerDia = 0.038;
        s.exhaust = {{0.95, 0.045, 8000, 0.97}, {1.05, 0.054, 8000, 0.96}, {0.45, 0.130, 4200, 0.94}, {0.85, 0.052, 8500, 0.97}, {0.50, 0.150, 3800, 0.94}, {0.35, 0.052, 10000, 0.98}};
        s.crossAfter = 0; s.crossMix = 0.5; s.steep = 1.15; s.exNoise = 0.6; s.crackle = 0.25;
        s.runnerLen = 0.38; s.plenum = 3.2; s.ductLen = 0.45; s.inLevel = 0.66; s.mechLevel = 0.28; s.gearWhine = 0.22;
        s.block = {{820, 1800, 3400}};
        s.mass = 1285; s.vmax = 205; s.gears = 5; s.shiftTime = 0.42; s.grip = 0.78;
    });

    at(38, "Long-bonnet Six", "3.8 L of 1961, two camshafts, long stroke, three big side-draught carburettors", [](EngineSpec& s) {
        // Fires 1-5-3-6-2-4: the front three and the rear three take turns, each group in an iron casting of its own with its own pipe, and the two stay apart through the long silencers under the floor to the two small resonators under the tail.
        s.cyl = layout(even(6), {0, 1}, {0.30, 0.34, 0.26, 0.30, 0.34, 0.38});
        s.litres = 3.781; s.boreStroke = 0.821; s.compression = 9.0; s.rodRatio = 1.857; s.idle = 700; s.redline = 6000; s.inertia = 0.28;
        s.evo = 123; s.evc = 375; s.ivo = 345; s.ivc = 597; s.burnVar = 0.05; s.burnDur = 56; s.even = 0.4;
        s.headerDia = 0.042;
        s.exhaust = {{1.05, 0.048, 7000, 0.96}, {0.95, 0.125, 4200, 0.94}, {1.30, 0.048, 8500, 0.97}, {0.42, 0.075, 5200, 0.95}, {0.16, 0.044, 10000, 0.98}};
        s.crossAfter = 0; s.crossMix = 0.25; s.steep = 1.1; s.exNoise = 0.7; s.crackle = 0.35;
        s.runnerLen = 0.30; s.plenum = 1.4; s.ductLen = 0.25; s.inLevel = 0.60; s.mechLevel = 0.32; s.gearWhine = 0.36;
        s.block = {{640, 1500, 3000}};
        s.mass = 1315; s.vmax = 224; s.gears = 4; s.shiftTime = 0.55; s.grip = 0.70;
    });

    at(39, "Winged Rally Four", "2.0 L turbo of 1999, iron block, two balance shafts, one large turbo with two entries", [](EngineSpec& s) {
        // Fires 1-3-4-2. Cylinders 1 and 4, 2 and 3 have their own way into the turbine, so it turns early; the front pipe is wide and short, one catalyst, one silencer behind with a big tail pipe.
        s.cyl = layout(even(4), {0}, {0.24, 0.20, 0.24, 0.20});
        s.litres = 1.997; s.boreStroke = 0.966; s.compression = 8.8; s.rodRatio = 1.705; s.idle = 850; s.redline = 7000; s.inertia = 0.15;
        s.evo = 126; s.evc = 374; s.ivo = 348; s.ivc = 594; s.burnVar = 0.05; s.burnDur = 50; s.even = 0.4;
        s.headerDia = 0.040;
        s.exhaust = {{0.16, 0.054, 4200, 0.88}, {1.30, 0.065, 7000, 0.96}, {0.45, 0.120, 4200, 0.94}, {1.00, 0.063, 8000, 0.97}, {0.45, 0.180, 3600, 0.94}, {0.30, 0.066, 9500, 0.98}};
        s.steep = 1.15; s.crackle = 0.5; s.exNoise = 1.0;
        s.blown = Blown::Turbo; s.boostBar = 1.0; s.spool = 0.6; s.bov = Valve::BlowOff; s.whistle = 0.9;
        s.runnerLen = 0.26; s.plenum = 2.4; s.ductLen = 0.50; s.inLevel = 0.45; s.mechLevel = 0.26; s.gearWhine = 0.26;
        s.block = {{940, 2050, 3900}};
        s.mass = 1435; s.vmax = 235; s.gears = 5; s.shiftTime = 0.32; s.grip = 1.08;
    });

    at(40, "Flying Brick Estate", "2.3 L five-cylinder turbo of 1995, twenty valves, across the car", [](EngineSpec& s) {
        // Fires 1-2-4-5-3 every 144 degrees into a short iron casting with one small turbo behind the engine; the uneven ways to it and the five beats make the warble. One catalyst, a middle and a large rear silencer.
        s.cyl = layout(even(5), {0}, {0.22, 0.18, 0.15, 0.18, 0.22});
        s.litres = 2.319; s.boreStroke = 0.90; s.compression = 8.5; s.rodRatio = 1.55; s.idle = 800; s.redline = 6200; s.inertia = 0.17;
        s.evo = 130; s.evc = 368; s.ivo = 354; s.ivc = 586; s.burnVar = 0.045; s.burnDur = 50; s.even = 0.4;
        s.headerDia = 0.037;
        s.exhaust = {{0.18, 0.052, 4200, 0.88}, {1.40, 0.060, 7000, 0.96}, {0.42, 0.130, 3800, 0.94}, {1.60, 0.058, 8000, 0.97}, {0.55, 0.180, 3200, 0.94}, {0.28, 0.056, 9500, 0.98}};
        s.steep = 1.1; s.crackle = 0.3; s.exNoise = 0.8;
        s.blown = Blown::Turbo; s.boostBar = 0.72; s.spool = 0.5; s.bov = Valve::None; s.whistle = 0.7;
        s.runnerLen = 0.36; s.plenum = 3.0; s.ductLen = 0.60; s.inLevel = 0.36; s.mechLevel = 0.22; s.gearWhine = 0.16;
        s.block = {{900, 1950, 3700}};
        s.mass = 1575; s.vmax = 245; s.gears = 5; s.shiftTime = 0.38; s.grip = 0.82;
    });

    at(41, "Two-seat Hatch", "1.4 L turbo of 2014, two seats, a loud pipe and nothing it does not need", [](EngineSpec& s) {
        // Fires 1-3-4-2. Cylinders 1 and 4, 2 and 3 share a pipe each up to the flange of the turbo; the ways are nearly alike, so here they are one set. Behind the turbo a short, wide pipe with a flap that lets it pass the silencer: open here, as the car has it in its loud setting.
        s.cyl = layout(even(4), {0}, {0.24, 0.236, 0.236, 0.24});
        s.litres = 1.368; s.boreStroke = 0.857; s.compression = 9.8; s.rodRatio = 1.535; s.idle = 800; s.redline = 6500; s.inertia = 0.12;
        s.evo = 138; s.evc = 368; s.ivo = 352; s.ivc = 582; s.burnVar = 0.045; s.burnDur = 50; s.even = 0.4;
        s.headerDia = 0.034;
        s.exhaust = {{0.16, 0.046, 4200, 0.88}, {1.45, 0.058, 8000, 0.96}, {0.36, 0.125, 5200, 0.96}, {0.35, 0.054, 11000, 0.98}};
        s.steep = 1.25; s.crackle = 0.85; s.exNoise = 0.9;
        s.blown = Blown::Turbo; s.boostBar = 1.1; s.spool = 0.6; s.bov = Valve::BlowOff; s.whistle = 1.1;
        s.runnerLen = 0.26; s.plenum = 2.0; s.ductLen = 0.40; s.inLevel = 0.44; s.mechLevel = 0.22; s.gearWhine = 0.16;
        s.block = {{1040, 2300, 4200}};
        s.mass = 1135; s.vmax = 230; s.gears = 5; s.shiftTime = 0.28; s.grip = 0.80;
    });

    at(42, "Centre-seat V12", "6.1 L of 1994, twelve throttles under a box of carbon, gold leaf round the engine", [](EngineSpec& s) {
        // Fires 1-7-5-11-3-9-6-12-2-8-4-10, left and right in turn: every bank is a straight six of its own, and each of those is drawn into two pipes of three; four catalysts side by side, then one big silencer across the tail with four short pipes. No heavy flywheel at all.
        s.cyl = layout(even(12), {0, 1}, {0.36, 0.37, 0.33, 0.34, 0.31, 0.32, 0.33, 0.32, 0.31, 0.30, 0.34, 0.35});
        s.litres = 6.064; s.boreStroke = 0.989; s.compression = 11.0; s.rodRatio = 1.60; s.idle = 850; s.redline = 7500; s.inertia = 0.16;
        s.breath = 1.05; s.evo = 124; s.evc = 378; s.ivo = 344; s.ivc = 588; s.burnVar = 0.03; s.burnDur = 50; s.even = 0.4;
        s.headerDia = 0.045;
        s.exhaust = {{0.55, 0.064, 8000, 0.96}, {0.55, 0.150, 4200, 0.94}, {0.30, 0.062, 10000, 0.98}};
        s.crossAfter = 0; s.crossMix = 0.35; s.steep = 1.0; s.crackle = 0.25; s.exNoise = 0.8;
        s.runnerLen = 0.33; s.plenum = 9; s.ductLen = 0.90; s.inLevel = 0.62; s.mechLevel = 0.22; s.gearWhine = 0.30;
        s.block = {{900, 1950, 3700}};
        s.mass = 1335; s.vmax = 371; s.gears = 6; s.shiftTime = 0.25; s.grip = 1.10;
    });

    at(43, "Carbon V10 Coupe", "4.8 L of 2010, seventy-two degrees, ten throttles, tuned by ear", [](EngineSpec& s) {
        // Seventy-two degrees between the banks and a tenth of two turns between the strokes: one long even tone, left and right in turn. Five equal pipes a side, one pipe each to the silencer of titanium at the tail, whose valve opens at about 3000; three pipes out.
        s.cyl = layout(even(10), {0, 1}, {0.46, 0.46, 0.45, 0.45, 0.46, 0.46, 0.47, 0.47, 0.46, 0.46});
        s.litres = 4.805; s.boreStroke = 1.114; s.compression = 12.0; s.rodRatio = 1.72; s.idle = 900; s.redline = 9000; s.inertia = 0.12;
        s.breath = 1.25; s.evo = 124; s.evc = 376; s.ivo = 350; s.ivc = 602; s.burnVar = 0.03; s.burnDur = 54; s.even = 0.3;
        s.headerDia = 0.042;
        s.exhaust = {{0.45, 0.060, 8000, 0.96}, {2.60, 0.060, 8500, 0.97}, {0.55, 0.170, 4600, 0.94}, {0.30, 0.060, 11000, 0.98}};
        s.crossAfter = 1; s.crossMix = 0.35; s.steep = 1.2; s.crackle = 0.3; s.exNoise = 0.6;
        s.runnerLen = 0.30; s.plenum = 6; s.ductLen = 0.55; s.inLevel = 0.65; s.mechLevel = 0.18; s.gearWhine = 0.16;
        s.block = {{1000, 2150, 4100}};
        s.mass = 1555; s.vmax = 325; s.gears = 6; s.shiftTime = 0.2; s.grip = 0.97;
    });

    at(44, "Grand Prix V8", "3.0 L V8 of 1967, nine thousand turns, four hundred horses and hardly anything round them", [](EngineSpec& s) {
        // A flat crank: right and left take turns, so each side is a four that fires evenly. Four equal pipes of one side go into one, a long open tail leads past the gearbox to the back. Rods 123.8 mm. The cams as published: inlet from 62 before to 86 after,
        // exhaust from 86 before to 62 after. So little happens below 6000 and then a lot at once, as its drivers tell. Eight open trumpets stand behind the head of the driver: half of what he hears is intake.
        s.cyl = layout(even(8), {0, 1}, {0.66, 0.66, 0.66, 0.66, 0.66, 0.66, 0.66, 0.66});
        s.litres = 2.993; s.boreStroke = 1.322; s.compression = 11.0; s.rodRatio = 1.91; s.idle = 1700; s.redline = 9300; s.inertia = 0.05;
        s.breath = 1.5; s.evo = 94; s.evc = 422; s.ivo = 298; s.ivc = 626; s.burnVar = 0.06; s.burnDur = 46; s.even = 0.5;
        s.headerDia = 0.044;
        s.exhaust = {{1.2, 0.066, 12000, 0.98}};
        s.steep = 1.35; s.crackle = 0.8; s.exNoise = 1.0;
        s.runnerLen = 0.23; s.plenum = 0.4; s.ductLen = 0.05; s.inLevel = 0.75; s.mechLevel = 0.42; s.gearWhine = 0.45;
        s.block = {{1150, 2600, 4700}};
        s.mass = 575; s.vmax = 312; s.gears = 5; s.shiftTime = 0.2; s.grip = 1.0;
    });

    at(45, "Glued-tub Roadster", "1.8 L of 2006 out of a family car, across behind two seats of a car that weighs nothing", [](EngineSpec& s) {
        // Fires 1-3-4-2, across the car behind the seats. A light welded manifold of steel that runs into one pipe, the catalyst straight after it, and one wide silencer across the tail with the two short pipes in the middle: hardly two metres from valve to air.
        s.cyl = layout(even(4), {0}, {0.40, 0.36, 0.40, 0.36});
        s.litres = 1.794; s.boreStroke = 0.863; s.compression = 10.0; s.rodRatio = 1.60; s.idle = 800; s.redline = 6800; s.inertia = 0.095;
        s.breath = 1.0; s.evo = 138; s.evc = 362; s.ivo = 342; s.ivc = 582; s.burnVar = 0.03; s.burnDur = 52; s.even = 0.6;
        s.headerDia = 0.038;
        s.exhaust = {{0.40, 0.054, 9000, 0.96}, {0.14, 0.110, 4500, 0.94}, {0.55, 0.054, 9000, 0.97}, {0.60, 0.185, 4600, 0.95}, {0.16, 0.052, 11000, 0.98}};
        s.steep = 1.15; s.exNoise = 0.7; s.crackle = 0.20;
        s.runnerLen = 0.42; s.plenum = 2.6; s.ductLen = 0.45; s.inLevel = 0.52; s.mechLevel = 0.24; s.gearWhine = 0.20;
        s.block = {{1000, 2300, 4300}};
        s.mass = 945; s.vmax = 205; s.gears = 5; s.shiftTime = 0.30; s.grip = 0.98;
    });

    at(46, "Side-blade V10", "5.2 L of 2009 behind the seats, ten cylinders that fire unevenly, two wide oval pipes", [](EngineSpec& s) {
        // Fires 1-6-5-10-2-7-3-8-4-9, the banks in turn. The pins of the crank are shared by two cylinders and the banks stand at 90 degrees, so the way from one stroke to the next is 90, 54, 90, 54 degrees: every bank by itself is even, both together limp a little, and half the firing note is always there.
        s.cyl = layout({0, 90, 144, 234, 288, 378, 432, 522, 576, 666}, {0, 1}, {0.52, 0.525, 0.53, 0.515, 0.528, 0.522, 0.518, 0.532, 0.526, 0.52});
        s.litres = 5.204; s.boreStroke = 0.911; s.compression = 12.5; s.rodRatio = 1.66; s.idle = 700; s.redline = 8700; s.inertia = 0.2;
        s.breath = 1.1; s.evo = 122; s.evc = 380; s.ivo = 342; s.ivc = 600; s.burnVar = 0.035; s.even = 0.8;
        s.headerDia = 0.042;
        s.exhaust = {{0.9, 0.064, 9000, 0.97}, {0.42, 0.140, 3800, 0.94}, {0.45, 0.064, 9000, 0.98}};
        s.crossAfter = 0; s.crossMix = 0.45; s.steep = 1.05; s.crackle = 0.45;
        s.runnerLen = 0.24; s.plenum = 5.0; s.inLevel = 0.42; s.mechLevel = 0.20; s.gearWhine = 0.14;
        s.mass = 1695; s.vmax = 316; s.gears = 6; s.shiftTime = 0.26; s.grip = 1.08;
    });

    at(47, "Mid-engined Boxer", "1.7 L flat four of 1970, cooled by air, in front of the rear axle", [](EngineSpec& s) {
        // The big brother of the bus engine (place 22), injected. Fires 1-4-3-2: right, left, left, right. Two pipes on each side run through a heat exchanger and meet at its end, the pair of one side fires 180 and 540 degrees apart; both sides blow into the ends of one long box across the back, with one tail pipe on the left.
        // Cylinders 1 and 3 lie at the flywheel, which looks to the rear here: their pipes are about 13 cm shorter.
        s.cyl = layout(even(4), {0, 1, 1, 0}, {0.50, 0.63, 0.50, 0.63});
        s.litres = 1.679; s.boreStroke = 1.364; s.compression = 8.2; s.rodRatio = 1.985; s.idle = 900; s.redline = 5600; s.inertia = 0.115;
        s.breath = 0.86; s.evo = 137; s.evc = 364; s.ivo = 348.5; s.ivc = 582; s.burnVar = 0.09; s.burnDur = 60;
        s.friction = 1.55;                         // with the cooling fan
        s.headerDia = 0.036;
        s.exhaust = {{0.16, 0.042, 7000, 0.96}, {0.52, 0.140, 3000, 0.93}, {0.34, 0.040, 8000, 0.97}};
        s.crossAfter = 0; s.crossMix = 0.5; s.steep = 1.0; s.crackle = 0.18; s.exNoise = 0.7;
        s.runnerLen = 0.34; s.plenum = 1.6; s.ductLen = 0.25; s.inLevel = 0.42; s.mechLevel = 0.34; s.gearWhine = 0.30;
        s.block = {{950, 2050, 3800}};
        s.mass = 1015; s.vmax = 177; s.gears = 5; s.shiftTime = 0.55; s.grip = 0.66;
    });

    at(48, "Transaxle Turbo", "2.5 L turbo four of 1988 with balance shafts, the gearbox at the rear axle", [](EngineSpec& s) {
        // Fires 1-3-4-2, four big pistons and two shafts that take the shaking out. The pipes leave on the right and cross under the engine to the turbo on the left: a long way, which keeps it calm and lets it answer late. One catalyst, one silencer at the back, one flat pipe.
        s.cyl = layout(even(4), {0}, {0.62, 0.54, 0.62, 0.54});
        s.litres = 2.479; s.boreStroke = 1.267; s.compression = 8.0; s.rodRatio = 1.90; s.idle = 850; s.redline = 6500; s.inertia = 0.20;
        s.breath = 0.95; s.evo = 134; s.evc = 372; s.ivo = 350; s.ivc = 590; s.burnVar = 0.045; s.burnDur = 56; s.even = 0.4;
        s.headerDia = 0.042;
        s.exhaust = {{0.25, 0.055, 4200, 0.88}, {1.70, 0.064, 7000, 0.96}, {0.55, 0.170, 3200, 0.94}, {0.35, 0.060, 9000, 0.98}};
        s.steep = 1.0; s.crackle = 0.22; s.exNoise = 0.85;
        s.blown = Blown::Turbo; s.boostBar = 0.72; s.spool = 1.0; s.bov = Valve::None; s.whistle = 0.8;
        s.runnerLen = 0.36; s.plenum = 3.2; s.ductLen = 0.55; s.inLevel = 0.36; s.mechLevel = 0.24; s.gearWhine = 0.16;
        s.block = {{880, 1950, 3700}};
        s.mass = 1425; s.vmax = 260; s.gears = 5; s.shiftTime = 0.38; s.grip = 0.92;
    });

    at(49, "Ground-effect Coupe", "2.65 L flat six of 1983 with two turbos, stuck to the road by the air under it", [](EngineSpec& s) {
        // Fires evenly, 1-6-2-4-3-5: the sides take turns. Three short pipes of one side go into a turbo of their own, a wide open pipe leads from it to the hole in the flank ahead of the rear wheel. The two sides never meet: from beside the car one hears three cylinders loud and three through the car.
        s.cyl = layout(even(6), {0, 1}, {0.42, 0.42, 0.38, 0.38, 0.42, 0.42});
        s.litres = 2.649; s.boreStroke = 1.398; s.compression = 7.5; s.rodRatio = 1.97; s.idle = 1200; s.redline = 8400; s.inertia = 0.09;
        s.breath = 1.15; s.evo = 122; s.evc = 384; s.ivo = 334; s.ivc = 604; s.burnVar = 0.05; s.burnDur = 48; s.even = 0.5;
        s.headerDia = 0.039;
        s.exhaust = {{0.22, 0.052, 6500, 0.94}, {0.75, 0.070, 11000, 0.98}};
        s.steep = 1.35; s.crackle = 0.75; s.exNoise = 1.05;
        s.blown = Blown::Turbo; s.boostBar = 1.2; s.spool = 0.85; s.bov = Valve::None; s.whistle = 1.0;
        s.runnerLen = 0.22; s.plenum = 3.0; s.ductLen = 0.40; s.inLevel = 0.42; s.mechLevel = 0.36; s.gearWhine = 0.55;
        s.block = {{1080, 2450, 4500}};
        s.mass = 925; s.vmax = 311; s.gears = 5; s.shiftTime = 0.25; s.grip = 1.1;
    });

    at(50, "Silver Prototype", "5.0 L V8 of 1989 with two turbos, seven hundred horses that hardly raise their voice", [](EngineSpec& s) {
        // Firing order 1-5-4-8-6-3-7-2, cylinders 1 to 4 on the right: right left right left left right left right, a crank with its throws in a cross. So each side breathes unevenly, and each side has its own turbo and its own short pipe out of the flank:
        // the beat of the eight stays in the sound. The wheels in the pipes take the edge off, that is why people who stood there tell of a deep hum and not of a scream.
        s.cyl = layout(even(8), {0, 1, 0, 1, 1, 0, 1, 0}, {0.40, 0.40, 0.44, 0.48, 0.44, 0.48, 0.40, 0.44});
        s.litres = 4.973; s.boreStroke = 1.135; s.compression = 8.5; s.rodRatio = 1.76; s.idle = 1050; s.redline = 7200; s.inertia = 0.19;
        s.breath = 1.05; s.evo = 126; s.evc = 380; s.ivo = 340; s.ivc = 602; s.burnVar = 0.05; s.burnDur = 46; s.even = 0.4;
        s.headerDia = 0.043;
        s.exhaust = {{0.28, 0.062, 5200, 0.93}, {0.70, 0.085, 8500, 0.97}};
        s.steep = 1.10; s.crackle = 0.45; s.exNoise = 0.95;
        s.blown = Blown::Turbo; s.boostBar = 0.9; s.spool = 0.70; s.bov = Valve::None; s.whistle = 0.85;
        s.runnerLen = 0.24; s.plenum = 6.0; s.ductLen = 0.45; s.inLevel = 0.40; s.mechLevel = 0.30; s.gearWhine = 0.55;
        s.block = {{880, 2000, 3800}};
        s.mass = 980; s.vmax = 370; s.gears = 5; s.shiftTime = 0.25; s.grip = 1.1;
    });

    at(51, "Twin-turbo Berlinetta", "2.9 L flat-crank eight of 1988 behind the seats, two turbos, nothing and then everything", [](EngineSpec& s) {
        // Fires 1-5-3-7-4-8-2-6, the banks take turns. Each bank blows through four long pipes of steel sheet into a turbo of its own; both turbos into one silencer across the tail. Three pipes in the middle: one for each bank, the third for the gas that goes round the turbos.
        s.cyl = layout(even(8), {0, 1}, {0.44, 0.48, 0.46, 0.50, 0.45, 0.47, 0.49, 0.46});
        s.litres = 2.936; s.boreStroke = 1.180; s.compression = 7.7; s.rodRatio = 1.78; s.idle = 1000; s.redline = 7750; s.inertia = 0.13;
        s.breath = 1.0; s.evo = 124; s.evc = 374; s.ivo = 346; s.ivc = 592; s.burnVar = 0.06; s.burnDur = 54; s.even = 0.5;
        s.headerDia = 0.040;
        s.exhaust = {{0.22, 0.055, 4600, 0.88}, {0.55, 0.066, 7500, 0.96}, {0.32, 0.170, 4200, 0.95}, {0.35, 0.062, 10000, 0.98}};
        s.crossAfter = 2; s.crossMix = 0.55; s.steep = 1.2; s.crackle = 0.55; s.exNoise = 1.0;
        s.blown = Blown::Turbo; s.boostBar = 1.0; s.spool = 1.1; s.bov = Valve::BlowOff; s.whistle = 1.5;
        s.runnerLen = 0.20; s.plenum = 4.5; s.ductLen = 0.70; s.inLevel = 0.45; s.mechLevel = 0.34; s.gearWhine = 0.40;
        s.block = {{950, 2200, 4200}};
        s.mass = 1310; s.vmax = 324; s.gears = 5; s.shiftTime = 0.38; s.grip = 0.92;
    });

    at(52, "Wedge V12", "5.2 L of 1985, four cams, 48 valves, six twin carburettors behind the ear", [](EngineSpec& s) {
        // Fires 1-7-4-10-2-8-6-12-3-9-5-11: the banks take turns, each is an even six. Two bundles of three pipes on each side, then one wide silencer a side with two pipes, no crossing between the banks.
        s.cyl = layout(even(12), {0, 1}, {0.58, 0.62, 0.60, 0.64, 0.57, 0.61, 0.59, 0.63, 0.61, 0.58, 0.60, 0.62});
        s.litres = 5.167; s.boreStroke = 1.140; s.compression = 9.5; s.rodRatio = 1.80; s.idle = 1000; s.redline = 7500; s.inertia = 0.17;
        s.breath = 1.0; s.evo = 122; s.evc = 384; s.ivo = 336; s.ivc = 600; s.burnVar = 0.07; s.burnDur = 52; s.even = 0.2;
        s.headerDia = 0.039;
        s.exhaust = {{0.70, 0.060, 10000, 0.97}, {0.45, 0.130, 5000, 0.95}, {0.45, 0.052, 11000, 0.98}};
        s.steep = 1.25; s.crackle = 0.55; s.exNoise = 1.0;
        s.runnerLen = 0.22; s.plenum = 8; s.ductLen = 0.15; s.inLevel = 0.66; s.mechLevel = 0.32; s.gearWhine = 0.42;
        s.block = {{850, 1950, 3800}};
        s.mass = 1565; s.vmax = 293; s.gears = 5; s.shiftTime = 0.46; s.grip = 0.80;
    });

    at(53, "Rally Hatch", "2.0 L turbo of 1993, sixteen valves, all four wheels driven, a family car made for the woods", [](EngineSpec& s) {
        // Fires 1-3-4-2 into a short iron manifold, 1 and 4, 2 and 3 side by side up to the flange of the turbo. Two shafts turn against the shake, so it runs smoothly for a long two litres. One pipe with a catalyst, two boxes and a single fat outlet at the left.
        s.cyl = layout(even(4), {0}, {0.21, 0.19, 0.19, 0.21});
        s.litres = 1.995; s.boreStroke = 0.933; s.compression = 8.0; s.rodRatio = 1.611; s.idle = 850; s.redline = 6500; s.inertia = 0.11;
        s.evo = 132; s.evc = 370; s.ivo = 352; s.ivc = 585; s.burnVar = 0.05; s.burnDur = 52; s.even = 0.4;
        s.headerDia = 0.038;
        s.exhaust = {{0.18, 0.050, 4200, 0.88}, {1.60, 0.060, 7000, 0.96}, {0.50, 0.150, 3400, 0.94}, {0.55, 0.058, 9000, 0.98}};
        s.steep = 1.1; s.crackle = 0.45; s.exNoise = 0.9;
        s.blown = Blown::Turbo; s.boostBar = 0.9; s.spool = 0.4; s.bov = Valve::None; s.whistle = 1.0;
        s.runnerLen = 0.30; s.plenum = 2.6; s.ductLen = 0.50; s.inLevel = 0.42; s.mechLevel = 0.28; s.gearWhine = 0.20;
        s.block = {{900, 2050, 3900}};
        s.mass = 1415; s.vmax = 220; s.gears = 5; s.shiftTime = 0.28; s.grip = 1.05;
    });

    at(54, "Aluminium V6", "3.0 L of 1990, across behind the seats, a second set of cams from 5,800 up to 8,000", [](EngineSpec& s) {
        // Fires evenly, 1-4-2-5-3-6: the front and the rear bank take turns. Each bank has a short manifold and a catalyst of its own, both run into one big silencer across the tail with two pipes on each side.
        // Two sets of lobes, changed at 5800 r/min; before that, at 4800, a second chamber opens behind the throttle, which here is part of the larger plenum.
        s.cyl = layout(even(6), {0, 1}, {0.34, 0.46, 0.30, 0.42, 0.34, 0.46});
        s.litres = 2.977; s.boreStroke = 1.154; s.compression = 10.2; s.rodRatio = 1.95; s.idle = 800; s.redline = 8000; s.inertia = 0.13;
        s.breath = 1.05; s.evo = 122; s.evc = 386; s.ivo = 332; s.ivc = 604; s.burnVar = 0.03; s.burnDur = 50; s.even = 0.6;
        s.camAt = 5800; s.lowEvo = 140; s.lowEvc = 370; s.lowIvo = 348; s.lowIvc = 578; s.lowLift = 0.84;
        s.headerDia = 0.041;
        s.exhaust = {{0.30, 0.055, 9500, 0.96}, {0.13, 0.110, 4500, 0.94}, {0.55, 0.057, 9500, 0.97}, {0.60, 0.200, 4200, 0.95}, {0.18, 0.055, 11000, 0.98}};
        s.crossAfter = 2; s.crossMix = 0.6; s.steep = 1.35; s.exNoise = 0.7; s.crackle = 0.25;
        s.runnerLen = 0.30; s.plenum = 6.5; s.ductLen = 0.45; s.inLevel = 0.62; s.mechLevel = 0.24; s.gearWhine = 0.20;
        s.block = {{980, 2250, 4300}};
        s.mass = 1425; s.vmax = 270; s.gears = 5; s.shiftTime = 0.30; s.grip = 0.96;
    });

    at(55, "Mountain-pass Coupe", "1.6 L twin cam of 1983, sixteen valves, a light coupe with a rigid axle", [](EngineSpec& s) {
        // Fires 1-3-4-2 into a cast manifold: outer pair and inner pair, two short pipes that become one under the floor. Two silencers, one pipe at the left. The inlet has eight ways, half of them shut below 4350 r/min: that is why it wakes up late.
        s.cyl = layout(even(4), {0}, {0.30, 0.25, 0.30, 0.25});
        s.litres = 1.587; s.boreStroke = 1.052; s.compression = 9.4; s.rodRatio = 1.584; s.idle = 850; s.redline = 7600; s.inertia = 0.115;
        s.breath = 1.0; s.evo = 132; s.evc = 378; s.ivo = 342; s.ivc = 588; s.burnVar = 0.05; s.burnDur = 52; s.even = 0.4;
        s.headerDia = 0.036;
        s.exhaust = {{0.65, 0.044, 8000, 0.96}, {0.90, 0.048, 8000, 0.96}, {0.45, 0.120, 3800, 0.94}, {0.75, 0.045, 9500, 0.97}, {0.42, 0.150, 3600, 0.95}, {0.30, 0.043, 10000, 0.98}};
        s.steep = 1.25; s.crackle = 0.30; s.exNoise = 0.8;
        s.runnerLen = 0.32; s.plenum = 1.9; s.ductLen = 0.40; s.inLevel = 0.58; s.mechLevel = 0.30; s.gearWhine = 0.26;
        s.block = {{980, 2250, 4200}};
        s.mass = 1045; s.vmax = 196; s.gears = 5; s.shiftTime = 0.35; s.grip = 0.74;
    });

    at(56, "Pop-up Roadster", "1.6 L of 1990, twin camshafts, roof down, the box you want to use", [](EngineSpec& s) {
        // Fires 1-3-4-2 into a welded steel manifold of four pipes nearly alike, unusual on a cheap car; one pipe through catalyst and resonator to a box across the tail. The maker listened to old roadsters before he settled the length of it. A light flywheel.
        s.cyl = layout(even(4), {0}, {0.42, 0.425, 0.42, 0.425});
        s.litres = 1.597; s.boreStroke = 0.933; s.compression = 9.4; s.rodRatio = 1.59; s.idle = 850; s.redline = 7200; s.inertia = 0.085;
        s.breath = 1.02; s.evo = 127; s.evc = 375; s.ivo = 350; s.ivc = 591; s.burnVar = 0.05; s.burnDur = 53; s.even = 0.3;
        s.headerDia = 0.036;
        s.exhaust = {{0.75, 0.048, 9000, 0.96}, {1.5, 0.048, 9000, 0.97}, {0.42, 0.150, 5000, 0.95}, {0.22, 0.046, 11000, 0.98}};
        s.steep = 1.2; s.exNoise = 0.7; s.crackle = 0.22;
        s.runnerLen = 0.33; s.plenum = 2.0; s.ductLen = 0.55; s.inLevel = 0.50; s.mechLevel = 0.36; s.gearWhine = 0.18;      // the hydraulic tappets of this one are heard ticking
        s.block = {{980, 2200, 4100}};
        s.mass = 1030; s.vmax = 190; s.gears = 5; s.shiftTime = 0.28; s.grip = 0.80;
    });

    at(57, "Narrow-six Hatch", "2.8 L of 1992, six cylinders under one head in a family hatch", [](EngineSpec& s) {
        // 15 degrees between the rows, the crank pins 22 degrees apart: it fires evenly, 1-5-3-6-2-4. But all exhaust ports leave at the front, so cylinders 1, 3 and 5 of the rear row have about 10 cm more way through the head than 2, 4 and 6: three late bangs, three early ones, round after round. In the castings the middle pipe is 7 cm shorter than its neighbours.
        // That is the uneven howl of this engine, and the one honest half order in the list. Two castings, 1 to 3 and 4 to 6, each with its own pipe down to the catalyst; from there one pipe.
        s.cyl = layout(even(6), {0, 1}, {0.48, 0.41, 0.48, 0.38, 0.31, 0.38});
        s.litres = 2.792; s.boreStroke = 0.897; s.compression = 10; s.rodRatio = 1.82; s.idle = 700; s.redline = 6500; s.inertia = 0.17;
        s.evo = 124; s.evc = 378; s.ivo = 345; s.ivc = 596; s.burnVar = 0.03; s.burnDur = 54; s.even = 0.6;
        s.headerDia = 0.038;
        s.exhaust = {{0.83, 0.048, 9000, 0.97}, {1.10, 0.056, 9700, 0.96}, {0.43, 0.115, 4200, 0.94}, {0.95, 0.054, 8500, 0.97}, {0.31, 0.150, 3600, 0.94}, {0.22, 0.054, 10000, 0.98}};
        s.crossAfter = 0; s.crossMix = 0.5; s.steep = 1.25; s.exNoise = 0.7; s.crackle = 0.25;
        s.runnerLen = 0.36; s.plenum = 3.6; s.ductLen = 0.45; s.inLevel = 0.62; s.mechLevel = 0.22; s.gearWhine = 0.12;
        s.block = {{840, 1850, 3500}};
        s.mass = 1285; s.vmax = 224; s.gears = 5; s.shiftTime = 0.40; s.grip = 0.66;
    });

    at(58, "Pocket Hatch", "1.9 L of 1987, eight valves, a small light hatch", [](EngineSpec& s) {
        // Fires 1-3-4-2 into a cast manifold. All four ways are of one length here: the two short pipes in between (1 with 4, 2 with 3) fire evenly in turn and only added a half order that no such car has. The engine leans to the rear, the intake lies above the front with its flap and its box of air right behind the grille.
        s.cyl = layout(even(4), {0}, {0.33, 0.335, 0.33, 0.335});
        s.litres = 1.905; s.boreStroke = 0.943; s.compression = 9.6; s.rodRatio = 1.625; s.idle = 900; s.redline = 6700; s.inertia = 0.105;
        s.evo = 122; s.evc = 380; s.ivo = 341; s.ivc = 598; s.burnVar = 0.055; s.burnDur = 55; s.even = 0.3;
        s.headerDia = 0.036;
        s.exhaust = {{0.40, 0.046, 8000, 0.96}, {1.9, 0.048, 7000, 0.95}, {0.50, 0.140, 4200, 0.94}, {0.32, 0.046, 9000, 0.98}};
        s.steep = 1.1; s.exNoise = 0.45; s.crackle = 0.16;
        s.runnerLen = 0.34; s.plenum = 2.2; s.ductLen = 0.40; s.airHz = 5200; s.inLevel = 0.74; s.mechLevel = 0.28; s.gearWhine = 0.20;
        s.block = {{980, 2150, 4000}};
        s.mass = 950; s.vmax = 206; s.gears = 5; s.shiftTime = 0.38; s.grip = 0.72;
    });

    at(59, "Five-Oh V8", "4.9 L pushrod eight of 1988, roller cam, tubular headers, two pipes to the back", [](EngineSpec& s) {
        // Firing order 1-3-7-2-6-5-4-8, that of the high output engine (the plain one has 1-5-4-2-6-3-7-8), cylinders 1 to 4 on the right: right right left right left left right left.
        s.cyl = layout(even(8), {0, 0, 1, 0, 1, 1, 0, 1}, {0.36, 0.32, 0.33, 0.32, 0.32, 0.36, 0.42, 0.42});
        s.litres = 4.942; s.boreStroke = 1.333; s.compression = 9.2; s.rodRatio = 1.697; s.idle = 710; s.redline = 6000; s.inertia = 0.24;
        s.evo = 113; s.evc = 379; s.ivo = 343; s.ivc = 609; s.burnVar = 0.06; s.burnDur = 54;
        s.headerDia = 0.036;
        s.exhaust = {{0.75, 0.057, 7000, 0.96}, {1.30, 0.057, 5600, 0.95}, {0.55, 0.150, 2400, 0.93}, {1.10, 0.054, 6500, 0.97}};
        s.crossAfter = 0; s.crossMix = 0.30; s.crackle = 0.30; s.steep = 0.9;
        s.runnerLen = 0.38; s.plenum = 3.2; s.inLevel = 0.32; s.mechLevel = 0.18; s.gearWhine = 0.16;
        s.block = {{820, 1800, 3400}};
        s.mass = 1550; s.vmax = 235; s.gears = 5; s.shiftTime = 0.40; s.grip = 0.74;
    });

    at(60, "Sideways Coupe", "2.0 L turbo of 1991, sixteen valves, a light coupe that likes to go sideways", [](EngineSpec& s) {
        // Fires 1-3-4-2 into a short iron manifold with one small turbo under it. The four ways differ by a few centimetres only: what is uneven at idle comes from the burn, not from the pipes.
        s.cyl = layout(even(4), {0}, {0.20, 0.17, 0.17, 0.20});
        s.litres = 1.998; s.boreStroke = 1.0; s.compression = 8.5; s.rodRatio = 1.585; s.idle = 850; s.redline = 7500; s.inertia = 0.15;
        s.evo = 128; s.evc = 372; s.ivo = 350; s.ivc = 590; s.burnVar = 0.055; s.burnDur = 52; s.even = 0.4;
        s.headerDia = 0.038;
        s.exhaust = {{0.18, 0.050, 4200, 0.88}, {1.55, 0.060, 7000, 0.96}, {0.50, 0.150, 3400, 0.94}, {0.45, 0.054, 9000, 0.98}};
        s.steep = 1.1; s.crackle = 0.40; s.exNoise = 0.9;
        s.blown = Blown::Turbo; s.boostBar = 0.48; s.spool = 0.65; s.bov = Valve::None; s.whistle = 0.8;
        s.runnerLen = 0.30; s.plenum = 2.6; s.ductLen = 0.45; s.inLevel = 0.42; s.mechLevel = 0.26; s.gearWhine = 0.18;
        s.block = {{960, 2100, 3950}};
        s.mass = 1245; s.vmax = 235; s.gears = 5; s.shiftTime = 0.35; s.grip = 0.78;
    });

    at(61, "Smoky Twin", "595 cc two-stroke of 1980, a plastic body and a blue cloud", [](EngineSpec& s) {
        // Two pistons that take turns, a bang every half turn. A slotted disc on the crank opens the inlet from 45 degrees after the lower dead centre to 45 after the upper one. No valves, no pump, no thermostat: the oil comes with the petrol.
        s.kind = Kind::TwoStroke;
        s.cyl = layout({0, 180}, {0}, {0.15, 0.154});
        s.litres = 0.5945; s.friction = 1.25; s.boreStroke = 0.986; s.compression = 7.5; s.rodRatio = 2.096; s.idle = 700; s.redline = 4800; s.inertia = 0.075;
        s.breath = 0.75; s.evo = 107.5; s.ivo = 125; s.discOpen = 225; s.discShut = 405; s.missing = 0.95; s.burnVar = 0.08; s.even = 0.7; s.burnDur = 50;
        s.headerDia = 0.038;
        s.exhaust = {{0.55, 0.044, 7000, 0.90}, {0.32, 0.120, 5000, 0.94}, {1.10, 0.038, 4500, 0.88}, {0.50, 0.120, 5500, 0.94}, {0.30, 0.032, 9000, 0.98}};
        s.steep = 1.6; s.exNoise = 0.6; s.crackle = 0.12; s.runnerLen = 0.16; s.plenum = 0.4; s.ductLen = 0.45; s.airHz = 3800;
        s.inLevel = 0.42; s.mechLevel = 0.36; s.gearWhine = 0.40;
        s.block = {{1150, 2500, 4600}};
        s.mass = 690; s.vmax = 108; s.gears = 4; s.shiftTime = 0.52; s.grip = 0.56;
    });

    // ---- only an engine, no car: for a swap in the career (rule 199) ----
    at(62, "High-cam Four", "1.8 L that changes its cam at 6,200 and goes on to 8,500", [](EngineSpec& s) {
        // Two sets of lobes: 228 degrees and 7.6 mm of lift for the town, 292 and 276 degrees with 11.2 and 10 mm from 6200 r/min on. The change is heard at once: the air box opens its throat and the exhaust gets hard.
        s.cyl = layout(even(4), {0}, {0.44, 0.40, 0.44, 0.40});
        s.litres = 1.796; s.boreStroke = 0.965; s.compression = 11.5; s.rodRatio = 1.62; s.idle = 800; s.redline = 8500; s.inertia = 0.09;
        s.breath = 1.28; s.evo = 120; s.evc = 396; s.ivo = 330; s.ivc = 622; s.burnVar = 0.03; s.burnDur = 50; s.even = 0.6;
        s.camAt = 6200; s.lowEvo = 146; s.lowEvc = 374; s.lowIvo = 345; s.lowIvc = 573; s.lowLift = 0.70;
        s.headerDia = 0.041;
        s.exhaust = {{0.40, 0.057, 9500, 0.96}, {0.14, 0.110, 4500, 0.94}, {0.55, 0.057, 9500, 0.97}, {0.60, 0.185, 4800, 0.95}, {0.16, 0.055, 11000, 0.98}};
        s.steep = 1.3; s.exNoise = 0.75; s.crackle = 0.24;
        s.runnerLen = 0.30; s.plenum = 2.8; s.ductLen = 0.45; s.inLevel = 0.62; s.mechLevel = 0.26; s.gearWhine = 0.20;
        s.block = {{1050, 2400, 4400}};
        s.mass = 958; s.vmax = 241; s.gears = 6; s.shiftTime = 0.32; s.grip = 0.98;
    });

    // ---- two motorcycles ----
    // Lengths by measurement (core/check/bikes.py seek): with pipes a hand longer every other burn comes out weaker near the red line, and the six sounds like a rough three.
    at(64, "Six 250", "250 cm3 in six cylinders, works racer of 1966, seven gears and no silencer", [](EngineSpec& s) {
        // 39 by 34.8 mm, 24 valves, two camshafts driven by gears. Fires evenly, 1-5-3-6-2-4, and every cylinder has a pipe of its own, three on each side: a thin header that opens into a long cone, and nothing in it. Six carburettors with open mouths, no air box.
        // It does not idle: the rider never lets it fall below 8,000. Ours holds itself at 5,000, where it just stays alive.
        s.cyl = layout(even(6), {0, 4, 2, 5, 1, 3}, {0.300, 0.308, 0.297, 0.294, 0.306, 0.302});
        s.litres = 0.2494; s.boreStroke = 1.121; s.compression = 12.0; s.rodRatio = 2.1; s.idle = 5000; s.redline = 18000; s.inertia = 0.005;
        s.breath = 1.30; s.evo = 102; s.evc = 418; s.ivo = 302; s.ivc = 638; s.burnVar = 0.05; s.topVar = 0.6; s.burnDur = 56; s.friction = 1.5;
        s.headerDia = 0.024;
        s.exhaust = {{0.15, 0.031, 17000, 0.99}, {0.15, 0.045, 17000, 0.99}, {0.15, 0.059, 17000, 0.99}};
        s.steep = 1.35; s.exNoise = 0.8; s.crackle = 0.35; s.runnerLen = 0.15; s.plenum = 0.4; s.ductLen = 0.06; s.intakeHiss = 0.5;
        s.exLevel = 0.30; s.inLevel = 0.40; s.mechLevel = 0.20; s.chatter = 0.004; s.dryClutch = 0.10; s.gearWhine = 0.35;
        s.block = {{1500, 3100, 5600}};
        s.mass = 201; s.vmax = 242; s.gears = 7; s.spread = 2.06; s.shiftTime = 0.12; s.grip = 0.85; s.squeal = 0.5; s.pedalTime = 0.12;
    });

    // 3 has the crank of 46: the 5.2 litre ten of 2014 shares its pins between two cylinders at 90 degrees, so it fires 90, 54, 90, 54 degrees apart (evo.co.uk; Wikipedia, Lamborghini V10). Both banks end in one box, so they mix as far as they can.
    list[3].blurb = "5.2 L, ten cylinders that fire unevenly, two five-cylinder banks"; for (size_t k = 1; k < 10; k += 2) list[3].cyl[k].fireDeg += 18; list[3].crossMix = 0.5;

    // Engines of Firing Order 1.5.0 (work/firingorder15.md): these four sound better in its version, the rest stays as it was to the last bit. Name and description stay ours.
    constexpr struct { int car; Later from; } NEWER[] = {{13, Later::Crossplane}, {14, Later::DirtBike}, {17, Later::Fighter}, {20, Later::Triple}};
    const std::vector<EngineSpec> newer = laterEngines();
    for (const auto& n : NEWER) { EngineSpec& old = list[static_cast<size_t>(n.car)]; EngineSpec s = newer[static_cast<size_t>(n.from)]; s.name = old.name; s.blurb = old.blurb; s.litres = old.litres; s.boreStroke = old.boreStroke; old = s; }
    if (list.size() > 23) list[23].sure = true;
    if (list.size() > 63) { list[63] = newer[static_cast<size_t>(Later::DryClutch)]; list[63].name = "Monster Twin"; list[63].dryClutch = 0.8; list[63].blurb = "904 cm3 L-twin of 1993 with valves that are pulled shut, and a dry clutch that rattles"; }
    // intake and valve gear as loud beside the exhaust as they were, at the engine and at the rider's ear: {place, inLevel, mechLevel}
    constexpr struct { int car; double in, mech; } BESIDE[] = {{13, .42, .22}, {17, .22, .16}, {20, .70, .28}};
    for (const auto& b : BESIDE) { list[static_cast<size_t>(b.car)].inLevel = b.in; list[static_cast<size_t>(b.car)].mechLevel = b.mech; }
    for (const auto& n : NEWER) list[static_cast<size_t>(n.car)].chatter *= 0.3;      // our microphone hangs nearer the chain than theirs

    // Figures of the real cars where Firing Order was a little off (work/carbook, sources there and in data/cars.sheet.json): compression, and 8 has 2,110 cm3, just under the limit of its class.
    constexpr struct { int car; double cr; } PRESSED[] = {{0, 10.7}, {2, 12.5}, {3, 12.7}, {4, 13.6}, {5, 12.6}, {7, 8.5}, {8, 7.5}, {10, 8.2}, {12, 9.2}, {13, 13}, {20, 12.65}, {22, 7.7}};
    for (const auto& p : PRESSED) list[static_cast<size_t>(p.car)].compression = p.cr;
    list[8].litres = 2.11; list[8].blurb = "2.1 L turbo, offbeat warble, flutter, bangs"; list[13].blurb = "1.0 L, 14,500 rpm, race can";

    // Pipes, damping, header lengths and valve times (within 8 degrees of the papers) as they came out of the comparison with recordings, over the starting figures above.
    for (const auto& f : FITTED) setField(list[static_cast<size_t>(f.car)], f.field, f.value);
    return list;
}
