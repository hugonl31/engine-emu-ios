// How hard the engine works, heard. The recorder's level control in Studio takes back more than half of every change, so a slope of 6 % (two to three times the work at the same revs)
// came out as 0 to 2 dB. This gives it back: about 3 dB for every doubling of the work around an easy cruise, 3.5 less than that cruise when dragged along, next to nothing at full gas (so
// nothing gets louder than it was). A turbo's boost already makes itself heard: there a third as much, and over sooner, or part of the gas would be louder than all of it.
struct Strain {
    double now = 0;
    double tick(double dt, bool driving, bool turbo, double part, double v) {      // driving: in gear, clutch home, ignition on; part: torque as a part of the engine's best; m/s
        const double x = clampd(3.2 * std::log2(std::max(part, 0.03) / 0.12), -3.5, 3.5), less = turbo ? 1 - 0.9 * smooth01((part - 0.3) / 0.4) : 1 - 0.8 * smooth01((part - 0.3) / 0.6);
        const double want = driving ? (x > 0 && turbo ? 0.3 : 1) * x * less * smooth01((v - 4) / 8) : 0;
        now += (want - now) * clampd(dt / 0.18, 0, 1); return std::pow(10, now / 20);
    }
    // Rolling with a dead engine: the same recorder turns itself up in the quiet, and so does the ear. Air and tyres come forward by 8 dB in a second or two, and step back when the engine catches.
    double ear = 0; double hush(double dt, bool runs) { ear += ((runs ? 0 : 1) - ear) * clampd(dt / (runs ? 0.25 : 1.2), 0, 1); return std::pow(10, 0.4 * ear); }
};
