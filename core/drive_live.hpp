// All controls at all times (rules 78 to 85): reverse, handbrake, burnouts by hand, the starter in gear, the fuel lamp.
// Facts per car; reasoning, sources and what is estimated: work/driving.md, part E.
#pragma once

enum class RevKind { None, Blocked, Lockout, Sliding, Synchro, Dogs, Truck };
//  None     has no reverse
//  Blocked  the gearbox computer or the hydraulics do not even try while the car rolls (dual clutch, grand prix)
//  Lockout  a pin closes the gate above about 8 km/h; a strong hand gets past it, and then it is as bad as without
//  Sliding  straight teeth pushed into each other, no synchroniser: grinds as soon as anything turns
//  Synchro  has a synchroniser on reverse: at walking pace it goes in quietly
//  Dogs     race box with dogs: bangs in at walking pace, grinds above
//  Truck    no synchronisers at all, big teeth
enum class HandKind { Rear, LineLock, FrontBrake, Spring, Chocks };       // Rear: rear wheels; Chocks: has no handbrake at all, is only held standing still
enum class StartIn { Lurch, Clutch, Neutral };                            // starter with a gear in: turns the car; needs the clutch pedal; needs neutral
struct Live {
    RevKind rev; double revK;                                             // reverse ratio over first gear
    HandKind hand; StartIn start; double lamp;                            // fuel left when the lamp comes on, share of the tank; 0 = no lamp
    double rear, lift;                                                    // share of the weight on the DRIVEN wheels standing still; height of the centre of gravity over the wheelbase
};
// From which speed into the barrier the engine stops, km/h. With an impact switch or airbag computer about 25 (work/driving.md E). Without: fan into radiator, battery and wiring
// torn loose, an engine off its mounts; estimated, later when the engine is at the back. Motorcycles fall over: fall sensor, or a flooded carburettor.
inline constexpr double CUTS[] = {25, 40, 25, 25, 25, 30, 50, 35, 40, 25, 25, 40, 8, 8, 8, 45, 40, 40, 20, 25, 8, 25, 50, 40, 35, 25, 40, 35, 45, 45, 35, 40, 40, 25, 25, 30,
    35, 30, 40, 25, 30, 25, 40, 25, 35, 25, 25, 45, 35, 40, 35, 25, 45, 35, 25, 25, 30, 35, 30, 30, 30, 35, 25, 8, 8};      // 36 on: a 30 is a place without a car
inline constexpr Live LIVES[] = {
    {RevKind::Lockout, 1.090, HandKind::Rear, StartIn::Clutch, .11, .48, .19},        // 0  TR6060: 3.28 over 3.01
    {RevKind::Sliding, 1.00, HandKind::LineLock, StartIn::Lurch, 0, .50, .22},        // 1
    {RevKind::Blocked, .82, HandKind::Rear, StartIn::Neutral, .13, .58, .17},         // 2  the same box in the SLS: 2.79 over 3.397
    {RevKind::Blocked, .90, HandKind::Rear, StartIn::Neutral, .13, 1.0, .17},         // 3
    {RevKind::Blocked, .82, HandKind::Rear, StartIn::Neutral, .13, .53, .17},         // 4
    {RevKind::Blocked, 1.00, HandKind::Chocks, StartIn::Neutral, 0, .60, .10},        // 5
    {RevKind::Synchro, .75, HandKind::Rear, StartIn::Lurch, .12, .62, .19},           // 6  2.857 of the G50/10 over 3.818
    {RevKind::Lockout, .90, HandKind::Rear, StartIn::Lurch, .12, .47, .19},           // 7
    {RevKind::Dogs, 1.00, HandKind::Rear, StartIn::Lurch, 0, 1.0, .20},               // 8
    {RevKind::Lockout, 1.097, HandKind::Rear, StartIn::Clutch, .14, .62, .20},        // 9  3.583 over 3.266
    {RevKind::Sliding, .975, HandKind::Rear, StartIn::Clutch, .13, 1.0, .21},         // 10 3.545 over 3.636
    {RevKind::Sliding, .95, HandKind::Rear, StartIn::Lurch, .13, .50, .18},           // 11
    {RevKind::None, 0, HandKind::FrontBrake, StartIn::Clutch, .16, .54, .40},         // 12 about 3 l of 18.9
    {RevKind::None, 0, HandKind::FrontBrake, StartIn::Clutch, .18, .50, .45},         // 13
    {RevKind::None, 0, HandKind::FrontBrake, StartIn::Lurch, 0, .54, .50},            // 14
    {RevKind::Truck, 1.045, HandKind::Spring, StartIn::Clutch, .12, .42, .06},        // 15 13.89 over 13.29 in a 9-speed of the same make
    {RevKind::Sliding, 1.00, HandKind::LineLock, StartIn::Lurch, 0, .55, .20},        // 16 on the strip only
    {RevKind::Sliding, 1.00, HandKind::LineLock, StartIn::Lurch, 0, .55, .20},        // 17 on the strip only
    {RevKind::None, 0, HandKind::Rear, StartIn::Lurch, 0, .60, .30},                  // 18
    {RevKind::Synchro, 1.059, HandKind::Rear, StartIn::Lurch, .12, .62, .20},         // 19 3.990 over 3.769
    {RevKind::None, 0, HandKind::FrontBrake, StartIn::Clutch, .20, .50, .45},         // 20
    {RevKind::Blocked, 1.15, HandKind::Rear, StartIn::Neutral, .14, .62, .20},        // 21
    {RevKind::Sliding, .95, HandKind::Rear, StartIn::Lurch, 0, .56, .24},             // 22 3.61 over 3.80
    {RevKind::Dogs, 1.00, HandKind::Rear, StartIn::Lurch, 0, .58, .13},               // 23
    {RevKind::Sliding, 1.00, HandKind::Rear, StartIn::Lurch, 0, .44, .20},            // 24 2.78 over 2.78; no fuel lamp in 1967; nose heavy with the big block
    {RevKind::Synchro, .857, HandKind::Rear, StartIn::Lurch, .13, 1.0, .19},          // 25 3.280 over 3.827; on sale half a year before the clutch switch became the rule at home
    {RevKind::Sliding, 1.06, HandKind::Rear, StartIn::Lurch, .13, .47, .20},          // 26 estimated: a little shorter than first, as in the sister box of 31
    {RevKind::Sliding, 1.185, HandKind::Rear, StartIn::Lurch, .10, .52, .19},         // 27 3.478 over 2.935
    {RevKind::Sliding, .946, HandKind::Rear, StartIn::Lurch, .10, .60, .20},          // 28 3.182 over 3.363
    {RevKind::Sliding, .929, HandKind::Rear, StartIn::Lurch, .10, .62, .22},          // 29 3.300 over 3.554
    {RevKind::Sliding, 1.00, HandKind::Rear, StartIn::Lurch, 0, .58, .24},            // 30 the same pair of wheels as first gear
    {RevKind::Sliding, 1.139, HandKind::Rear, StartIn::Lurch, .12, .48, .20},         // 31 4.234 over 3.717
    {RevKind::Sliding, 1.020, HandKind::Rear, StartIn::Lurch, .12, .48, .19},         // 32 4.16 over 4.08
    {RevKind::Lockout, 1.00, HandKind::Rear, StartIn::Clutch, .12, .57, .16},         // 33 ratio estimated as first; 42 to 58 at rest
    {RevKind::Lockout, .908, HandKind::Rear, StartIn::Clutch, .13, .47, .19},         // 34 3.446 over 3.794; 53 to 47
    {RevKind::Sliding, .970, HandKind::Rear, StartIn::Clutch, .14, .61, .21},         // 35 3.153 over 3.250
    // 36 to 55: the places missing here have no car
    {RevKind::Lockout, .970, HandKind::Rear, StartIn::Lurch, 0, .43, .18},{RevKind::Sliding, .857, HandKind::Rear, StartIn::Lurch, .12, .50, .22},
    {RevKind::Lockout, 1.00, HandKind::Rear, StartIn::Lurch, .13, .51, .20},{RevKind::Sliding, 1.227, HandKind::Rear, StartIn::Lurch, .13, 1.0, .21},
    {RevKind::Lockout, .974, HandKind::Rear, StartIn::Lurch, .12, .59, .20},
    {RevKind::Lockout, 1.00, HandKind::Rear, StartIn::Clutch, .14, .62, .23},         // 41 3.909 over 3.909, a ring under the knob to be lifted; 64 % on the front wheels of the sister car, with the driver and no rear seat 62
    {RevKind::Lockout, 1.00, HandKind::Rear, StartIn::Lurch, .14, .575, .17},{RevKind::Blocked, .95, HandKind::Rear, StartIn::Neutral, .13, .52, .17},
    {RevKind::Sliding, 1.0, HandKind::Rear, StartIn::Lurch, 0, .60, .12},{RevKind::Lockout, 1.027, HandKind::Rear, StartIn::Clutch, .14, .61, .20},
    {RevKind::Synchro, .849, HandKind::Rear, StartIn::Clutch, .12, 1.0, .18},{RevKind::Sliding, 1.012, HandKind::Rear, StartIn::Lurch, .10, .54, .19},
    {RevKind::Sliding, 1.0, HandKind::Rear, StartIn::Lurch, .12, .51, .20},{RevKind::Sliding, 1.0, HandKind::Rear, StartIn::Lurch, .12, .60, .13},
    {RevKind::Sliding, 1.0, HandKind::Rear, StartIn::Lurch, .12, .60, .14},
    {RevKind::Sliding, .862, HandKind::Rear, StartIn::Lurch, .13, .58, .18},
    {RevKind::Lockout, .878, HandKind::Rear, StartIn::Lurch, .12, .59, .18},{RevKind::Sliding, 1.011, HandKind::Rear, StartIn::Lurch, .12, 1.0, .22},
    {RevKind::Lockout, 1.037, HandKind::Rear, StartIn::Clutch, .13, .58, .18},{RevKind::Sliding, .971, HandKind::Rear, StartIn::Lurch, .13, .47, .20},
    {RevKind::Sliding, 1.198, HandKind::Rear, StartIn::Lurch, .14, .49, .20},         // 56 3.758 over 3.136, behind fifth; as sold in Europe: no switch at the clutch (the American one has it)
    {RevKind::Lockout, .927, HandKind::Rear, StartIn::Lurch, .12, .62, .20},          // 57 3.060 over 3.300, the lever pushed down; Europe 1992: no switch at the clutch. 64 % on the front wheels, with the driver 62
    {RevKind::Lockout, 1.140, HandKind::Rear, StartIn::Lurch, .12, .60, .20},         // 58 3.333 over 2.923; a collar to be lifted. 64 % on the front wheels at rest, with the driver 60
    {RevKind::Sliding, .940, HandKind::Rear, StartIn::Clutch, .12, .50, .20},         // 59 3.15 over 3.35, right and back beside fifth; made for America with a switch on the clutch pedal
    {RevKind::Sliding, 1.018, HandKind::Rear, StartIn::Lurch, .13, .46, .20},         // 60 3.382 over 3.321, behind fifth; Japan 1991: the clutch switch became the rule there only in July 1999 (as with 25)
    {RevKind::Sliding, .939, HandKind::Rear, StartIn::Lurch, 0, .58, .22},           // 61 3.83 over 4.08; 59 % in front, empty (363 of 615 kg)
    {RevKind::Lockout, 1.027, HandKind::Rear, StartIn::Clutch, .14, .61, .20},         // 62
    {RevKind::None, 0, HandKind::FrontBrake, StartIn::Lurch, .20, .52, .43},          // 63
    {RevKind::None, 0, HandKind::FrontBrake, StartIn::Lurch, 0, .53, .39},            // 64 no lamps on a racer
};
inline const Live& live(int i) { return LIVES[i >= 0 && i < static_cast<int>(sizeof(LIVES) / sizeof(LIVES[0])) ? i : 0]; }
inline constexpr const char* HAND_NAMES[] = {"hand", "linelock", "front", "spring", "chocks"};
inline constexpr const char* START_NAMES[] = {"lurch", "clutch", "neutral"};

// Grip of the driven wheels against that of a hard start, for which the sheets give it. Standing still against the brakes no weight moves
// back; braking takes it off the rear wheels, and in reverse the nose gets it. a: acceleration forwards in g. Four driven wheels carry it all.
inline double drivenShare(const Live& c, bool front, double grip, double a) {
    if (c.rear >= 1) return 1;
    const double to = front ? -1 : 1, now = clampd(c.rear + to * c.lift * a, 0.05, 1.0), hard = clampd(c.rear + to * c.lift * grip, 0.05, 1.0);
    return now / hard;
}
