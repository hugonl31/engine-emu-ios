#include "game.hpp"
// foot7 7926
Value f35(Value b_6423, double run9_6421) { Globals& G = *now_; 
Value S38_6424 = ({ const Value t486[] = {b_6423}; call(G.sin_238, undefined, t486, uint32_t(1)); }); Value C3_6425 = ({ const Value t487[] = {Value(0.0), ({ const Value t488[] = {b_6423}; call(G.cos_239, undefined, t488, uint32_t(1)); })}; call(G.max_241, undefined, t487, uint32_t(2)); });
return listed({Value((num(S38_6424) * (truthy(run9_6421) ? 0.5 : 0.33))), Value((num(C3_6425) * (truthy(run9_6421) ? 0.3 : 0.09)))});
}
// function 7975
Value w39(const Call& c) { (void)c;     Value q2_6443 = c[0]; 
return element(q2_6443, 2.0);
}
// foil 8344
Value w68(const Call& c) { (void)c;   const Value area5_6523 = c.fn->held_()[0]; const Value x_6528 = c.fn->held_()[1]; const Value y_6529 = c.fn->held_()[2]; const Value tint4_6520 = c.fn->held_()[3]; const Value it_6530 = c.fn->held_()[4]; const Value S37_6525 = c.fn->held_()[5]; const Value c2_6517 = c.fn->held_()[6]; const Value w_6518 = c.fn->held_()[7]; const Value line8_6521 = c.fn->held_()[8];   
(void)({ const Value t856[] = {listed({listed({Value((num(x_6528) - 0.06)), Value((num(y_6529) - 0.05))}), listed({add(x_6528, Value(0.1)), Value((num(y_6529) - 0.06))}), listed({add(x_6528, Value(0.09)), add(y_6529, Value(0.07))}), listed({Value((num(x_6528) - 0.05)), add(y_6529, Value(0.08))})}), ({ const Value t857[] = {TX(75)}; call(tint4_6520, undefined, t857, uint32_t(1)); })}; call(area5_6523, undefined, t856, uint32_t(2)); });
(void)({ double t858 = (num(x_6528) - 0.035); f62(Value(t858), Value((num(y_6529) - 0.02)), 0.1, 0.055, it_6530, Value(false), area5_6523); });
(void)({ Value t859 = add(x_6528, Value(0.03)); f65(t859, add(y_6529, Value(0.07)), S37_6525, tint4_6520, c2_6517, w_6518, line8_6521); });
return undefined;
}
// phone 8404
Value w81(const Call& c) { (void)c;   const Value x_6528 = c.fn->held_()[0]; const Value y_6529 = c.fn->held_()[1]; const Value tint4_6520 = c.fn->held_()[2]; const Value area5_6523 = c.fn->held_()[3];   
return ({ double t937 = (num(x_6528) - 0.02); double t938 = (num(y_6529) - 0.01); f62(Value(t937), Value(t938), 0.045, 0.1, ({ const Value t936[] = {TX(93)}; call(tint4_6520, undefined, t936, uint32_t(1)); }), undefined, area5_6523); });
}
// profile 9438
Value f197(Value sh2_6904) { Globals& G = *now_; 
if (truthy(get(sh2_6904, NM(338), SITE(1114)))) {
return get(sh2_6904, NM(338), SITE(1115));
}
Value o_6905 = ({ const Value t1827 = G.LEVELS2_319; ({ const Value t1828[] = {Value(function(w198, "", 1, {sh2_6904}, 2))}; invoke(t1827, NM(41), SITE(1116), t1828, uint32_t(1)); }); });
{ try {
(void)({ const Value t1830 = o_6905; set(sh2_6904, NM(338), t1830, SITE(1117)); t1830; });
}
 catch (Thrown& t1829) { (void)t1829; 
} }
return o_6905;
}
// long 9924
Value w245(const Call& c) { (void)c;   Box* P14_7213 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_7281 = c[0]; Value b_7282 = c[1]; Value w_7283 = c[2]; Value h4_7284 = c[3]; Value rise_7285 = c[4]; Value wall4_7286 = c[5]; Value roof4_7287 = c[6]; Value t2293 = c[7]; if (t2293.undef()) t2293 = Value(0.0); Value hip_7288 = t2293; Value t2294 = c[8]; if (t2294.undef()) t2294 = Value(0.5); Value ov3_7289 = t2294; 
(void)({ const Value t2295 = P14_7213->v; ({ const Value t2296[] = {a2_7281, b_7282, w_7283, h4_7284, wall4_7286}; invoke(t2295, NM(259), SITE(1357), t2296, uint32_t(5)); }); });
(void)({ const Value t2297 = P14_7213->v; ({ const Value t2298[] = {listed({listed({Value((num(a2_7281) - num(ov3_7289))), Value((num(add(b_7282, h4_7284)) - 0.2))}), listed({add(Value((num(a2_7281) - (num(ov3_7289) * 0.4))), hip_7288), add(add(b_7282, h4_7284), rise_7285)}), listed({Value((num(({ Value t2299 = add(a2_7281, w_7283); add(t2299, Value((num(ov3_7289) * 0.4))); })) - num(hip_7288))), add(add(b_7282, h4_7284), rise_7285)}), listed({add(add(a2_7281, w_7283), ov3_7289), Value((num(add(b_7282, h4_7284)) - 0.2))})}), ({ const Value t2300 = P14_7213->v; ({ const Value t2301[] = {roof4_7287}; invoke(t2300, NM(375), SITE(1358), t2301, uint32_t(1)); }); })}; invoke(t2297, NM(129), SITE(1359), t2298, uint32_t(2)); }); });
return undefined;
}
// function 10546
Value w281(const Call& c) { Globals& G = *now_; (void)c;   const Value wide3_7704 = c.fn->held_()[0]; const Value b_7640 = c.fn->held_()[1]; const Value c2_7641 = c.fn->held_()[2]; const Value PX_7645 = c.fn->held_()[3]; const Value PY_7646 = c.fn->held_()[4]; const Value H5_7662 = c.fn->held_()[5];  Value p_7705 = c[0]; Value i_7706 = c[1]; 
double e_7707 = (num(wide3_7704) * (0.7 + (0.5 * num(({ const Value t3162[] = {get(b_7640, NM(302), SITE(1944)), Value(3121.0), Value((num(element(p_7705, 4.0)) / 40.0))}; call(G.noise_29, undefined, t3162, uint32_t(3)); }))))); double q2_7708 = (num(element(p_7705, 6.0)) * (1.0 + (e_7707 * 1.6)));
(void)({ const Value t3163 = c2_7641; const Value t3164 = element(t3163, (truthy(i_7706) ? TX(56) : TX(57))); ({ const Value t3165[] = {({ const Value t3166[] = {element(p_7705, 4.0), Value(q2_7708)}; call(PX_7645, undefined, t3166, uint32_t(2)); }), ({ const Value t3167[] = {add(H5_7662, Value(0.3)), Value(q2_7708)}; call(PY_7646, undefined, t3167, uint32_t(2)); })}; call(t3164, t3163, t3165, uint32_t(2)); }); });
return undefined;
}
// function 17848
Value w382(const Call& c) { (void)c;   const Value s2_8533 = c.fn->held_()[0];  Value a2_8536 = c[0]; Value b_8537 = c[1]; 
return Value(({ double t4975 = std::fabs((num(get(a2_8536, NM(283), SITE(3056))) - num(s2_8533))); (t4975 - std::fabs((num(get(b_8537, NM(283), SITE(3057))) - num(s2_8533)))); }));
}
// road 17854
Value f384(Value seed2_8541_p, Value opt_8542) { Globals& G = *now_; if (missing(seed2_8541_p)) seed2_8541_p = Value(1.0); Box* seed2_8541 = box(seed2_8541_p); if (missing(opt_8542)) opt_8542 = Value(object()); 
Box* land_8543 = box();
Box* REG_8544 = box();
Box* JOURNEYS_8545 = box();
Box* NAMES12_8546 = box();
Box* day0_8549 = box();
Box* journeys9_8551 = box();
Box* levels_8552 = box();
Box* chapters_8553 = box();
Box* N8_8559 = box();
Box* wished_8565 = box();
Box* owners_8568 = box();
Box* here3_8580 = box();
Box* find_8581 = box();
Box* EDGE4_8584 = box();
Box* blend3_8585 = box();
Box* of2_8595 = box();
Box* sky2_8596 = box();
Box* windAt_8599 = box();
Box* self2_8607 = box();
Box* build7_8577 = box();
build7_8577->v = Value(function(w385, "build7", 1, {Value(reinterpret_cast<uint64_t>(REG_8544), 0), Value(reinterpret_cast<uint64_t>(seed2_8541), 0), Value(reinterpret_cast<uint64_t>(NAMES12_8546), 0), Value(reinterpret_cast<uint64_t>(land_8543), 0), Value(reinterpret_cast<uint64_t>(N8_8559), 0), Value(reinterpret_cast<uint64_t>(journeys9_8551), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8545), 0), Value(reinterpret_cast<uint64_t>(levels_8552), 0), Value(reinterpret_cast<uint64_t>(wished_8565), 0), Value(reinterpret_cast<uint64_t>(owners_8568), 0)}, 0));
Value at11_8601 = Value(function(w442, "at11", 1, {Value(reinterpret_cast<uint64_t>(find_8581), 0), Value(reinterpret_cast<uint64_t>(sky2_8596), 0), Value(reinterpret_cast<uint64_t>(windAt_8599), 0), Value(reinterpret_cast<uint64_t>(land_8543), 0), Value(reinterpret_cast<uint64_t>(self2_8607), 0), Value(reinterpret_cast<uint64_t>(here3_8580), 0), Value(reinterpret_cast<uint64_t>(seed2_8541), 0), Value(reinterpret_cast<uint64_t>(of2_8595), 0), Value(reinterpret_cast<uint64_t>(day0_8549), 0), Value(reinterpret_cast<uint64_t>(journeys9_8551), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8545), 0), Value(reinterpret_cast<uint64_t>(N8_8559), 0), Value(reinterpret_cast<uint64_t>(chapters_8553), 0), Value(reinterpret_cast<uint64_t>(build7_8577), 0), Value(reinterpret_cast<uint64_t>(blend3_8585), 0), Value(reinterpret_cast<uint64_t>(REG_8544), 0), Value(reinterpret_cast<uint64_t>(EDGE4_8584), 0)}, 0));
(void)(seed2_8541->v = Value(double(i32(std::floor(num(seed2_8541->v))) | i32(0.0))));
land_8543->v = ({ const Value t4976 = get(opt_8542, NM(287), SITE(3062)); truthy(t4976) ? t4976 : G.europe_554; }); REG_8544->v = get(land_8543->v, NM(507), SITE(3063)); JOURNEYS_8545->v = get(land_8543->v, NM(508), SITE(3064)); NAMES12_8546->v = get(land_8543->v, NM(279), SITE(3065));
(void)({ const Value t4977[] = {land_8543->v}; call(G.known_51, undefined, t4977, uint32_t(1)); });
double lat2_8548 = ({ Value t4980 = ({ const Value t4979 = ({ const Value t4978 = get(opt_8542, NM(509), SITE(3066)); !t4978.none() ? t4978 : get(land_8543->v, NM(509), SITE(3067)); }); !t4979.none() ? t4979 : Value(47.0); }); (num(t4980) * G.RAD2_557); }); day0_8549->v = ({ const Value t4981 = get(opt_8542, NM(389), SITE(3068)); !t4981.none() ? t4981 : Value(285.0); }); Value year_8550 = ({ const Value t4982 = get(opt_8542, NM(510), SITE(3069)); !t4982.none() ? t4982 : Value(2026.0); });
journeys9_8551->v = construct(global(NM(511), SITE(3070)), nullptr, uint32_t(0)); levels_8552->v = construct(global(NM(511), SITE(3071)), nullptr, uint32_t(0)); chapters_8553->v = construct(global(NM(511), SITE(3072)), nullptr, uint32_t(0));




N8_8559->v = Value(16.0);


wished_8565->v = Value(function(w459, "wished", 1, {Value(reinterpret_cast<uint64_t>(seed2_8541), 0), Value(reinterpret_cast<uint64_t>(REG_8544), 0), Value(reinterpret_cast<uint64_t>(journeys9_8551), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8545), 0)}, 2));


owners_8568->v = construct(global(NM(511), SITE(3073)), nullptr, uint32_t(0));






here3_8580->v = null;
find_8581->v = Value(function(w486, "find", 1, {Value(reinterpret_cast<uint64_t>(here3_8580), 0), Value(reinterpret_cast<uint64_t>(journeys9_8551), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8545), 0), Value(reinterpret_cast<uint64_t>(seed2_8541), 0), Value(reinterpret_cast<uint64_t>(N8_8559), 0), Value(reinterpret_cast<uint64_t>(chapters_8553), 0), Value(reinterpret_cast<uint64_t>(build7_8577), 0)}, 2));

Value height_8583 = Value(function(w488, "height", 1, {Value(reinterpret_cast<uint64_t>(find_8581), 0), Value(reinterpret_cast<uint64_t>(here3_8580), 0), Value(reinterpret_cast<uint64_t>(journeys9_8551), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8545), 0), Value(reinterpret_cast<uint64_t>(seed2_8541), 0), Value(reinterpret_cast<uint64_t>(N8_8559), 0), Value(reinterpret_cast<uint64_t>(chapters_8553), 0), Value(reinterpret_cast<uint64_t>(build7_8577), 0)}, 2));
EDGE4_8584->v = Value(2500.0);
blend3_8585->v = Value(function(w489, "blend3", 1, {Value(reinterpret_cast<uint64_t>(find_8581), 0), Value(reinterpret_cast<uint64_t>(EDGE4_8584), 0), Value(reinterpret_cast<uint64_t>(here3_8580), 0), Value(reinterpret_cast<uint64_t>(journeys9_8551), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8545), 0), Value(reinterpret_cast<uint64_t>(seed2_8541), 0), Value(reinterpret_cast<uint64_t>(N8_8559), 0), Value(reinterpret_cast<uint64_t>(chapters_8553), 0), Value(reinterpret_cast<uint64_t>(build7_8577), 0)}, 2));

Value across2_8588 = Value(function(w492, "across2", 1, {Value(reinterpret_cast<uint64_t>(find_8581), 0), Value(reinterpret_cast<uint64_t>(here3_8580), 0), Value(reinterpret_cast<uint64_t>(journeys9_8551), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8545), 0), Value(reinterpret_cast<uint64_t>(seed2_8541), 0), Value(reinterpret_cast<uint64_t>(N8_8559), 0), Value(reinterpret_cast<uint64_t>(chapters_8553), 0), Value(reinterpret_cast<uint64_t>(build7_8577), 0), Value(reinterpret_cast<uint64_t>(land_8543), 0), Value(reinterpret_cast<uint64_t>(REG_8544), 0)}, 2));
Value tops2_8589 = Value(function(w493, "tops2", 2, {Value(reinterpret_cast<uint64_t>(find_8581), 0), Value(reinterpret_cast<uint64_t>(here3_8580), 0), Value(reinterpret_cast<uint64_t>(journeys9_8551), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8545), 0), Value(reinterpret_cast<uint64_t>(seed2_8541), 0), Value(reinterpret_cast<uint64_t>(N8_8559), 0), Value(reinterpret_cast<uint64_t>(chapters_8553), 0), Value(reinterpret_cast<uint64_t>(build7_8577), 0)}, 2));
Value laneEnds_8590 = Value(function(w494, "laneEnds", 2, {Value(reinterpret_cast<uint64_t>(find_8581), 0), Value(reinterpret_cast<uint64_t>(here3_8580), 0), Value(reinterpret_cast<uint64_t>(journeys9_8551), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8545), 0), Value(reinterpret_cast<uint64_t>(seed2_8541), 0), Value(reinterpret_cast<uint64_t>(N8_8559), 0), Value(reinterpret_cast<uint64_t>(chapters_8553), 0), Value(reinterpret_cast<uint64_t>(build7_8577), 0), Value(reinterpret_cast<uint64_t>(land_8543), 0), Value(reinterpret_cast<uint64_t>(REG_8544), 0)}, 2));
Value regionOf_8591 = Value(function(w497, "regionOf", 1, {Value(reinterpret_cast<uint64_t>(REG_8544), 0), Value(reinterpret_cast<uint64_t>(find_8581), 0), Value(reinterpret_cast<uint64_t>(here3_8580), 0), Value(reinterpret_cast<uint64_t>(journeys9_8551), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8545), 0), Value(reinterpret_cast<uint64_t>(seed2_8541), 0), Value(reinterpret_cast<uint64_t>(N8_8559), 0), Value(reinterpret_cast<uint64_t>(chapters_8553), 0), Value(reinterpret_cast<uint64_t>(build7_8577), 0)}, 2));
Value made4_8592 = Value(function(w498, "made4", 1, {Value(reinterpret_cast<uint64_t>(find_8581), 0), Value(reinterpret_cast<uint64_t>(here3_8580), 0), Value(reinterpret_cast<uint64_t>(journeys9_8551), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8545), 0), Value(reinterpret_cast<uint64_t>(seed2_8541), 0), Value(reinterpret_cast<uint64_t>(N8_8559), 0), Value(reinterpret_cast<uint64_t>(chapters_8553), 0), Value(reinterpret_cast<uint64_t>(build7_8577), 0)}, 2));
Value lanes2_8593 = Value(function(w499, "lanes2", 1, {across2_8588, Value(reinterpret_cast<uint64_t>(find_8581), 0), Value(reinterpret_cast<uint64_t>(here3_8580), 0), Value(reinterpret_cast<uint64_t>(journeys9_8551), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8545), 0), Value(reinterpret_cast<uint64_t>(seed2_8541), 0), Value(reinterpret_cast<uint64_t>(N8_8559), 0), Value(reinterpret_cast<uint64_t>(chapters_8553), 0), Value(reinterpret_cast<uint64_t>(build7_8577), 0), Value(reinterpret_cast<uint64_t>(land_8543), 0), Value(reinterpret_cast<uint64_t>(REG_8544), 0)}, 2));
Value blind_8594 = Value(function(w500, "blind", 1, {Value(reinterpret_cast<uint64_t>(find_8581), 0), Value(reinterpret_cast<uint64_t>(here3_8580), 0), Value(reinterpret_cast<uint64_t>(journeys9_8551), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8545), 0), Value(reinterpret_cast<uint64_t>(seed2_8541), 0), Value(reinterpret_cast<uint64_t>(N8_8559), 0), Value(reinterpret_cast<uint64_t>(chapters_8553), 0), Value(reinterpret_cast<uint64_t>(build7_8577), 0)}, 2));
of2_8595->v = Value(function(w501, "of2", 2, {Value(reinterpret_cast<uint64_t>(blend3_8585), 0), Value(reinterpret_cast<uint64_t>(REG_8544), 0), Value(reinterpret_cast<uint64_t>(find_8581), 0), Value(reinterpret_cast<uint64_t>(EDGE4_8584), 0), Value(reinterpret_cast<uint64_t>(here3_8580), 0), Value(reinterpret_cast<uint64_t>(journeys9_8551), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8545), 0), Value(reinterpret_cast<uint64_t>(seed2_8541), 0), Value(reinterpret_cast<uint64_t>(N8_8559), 0), Value(reinterpret_cast<uint64_t>(chapters_8553), 0), Value(reinterpret_cast<uint64_t>(build7_8577), 0)}, 2));
sky2_8596->v = Value(function(w502, "sky2", 2, {Value(reinterpret_cast<uint64_t>(seed2_8541), 0), Value(reinterpret_cast<uint64_t>(of2_8595), 0), Value(reinterpret_cast<uint64_t>(day0_8549), 0), Value(reinterpret_cast<uint64_t>(blend3_8585), 0), Value(reinterpret_cast<uint64_t>(REG_8544), 0), Value(reinterpret_cast<uint64_t>(find_8581), 0), Value(reinterpret_cast<uint64_t>(EDGE4_8584), 0), Value(reinterpret_cast<uint64_t>(here3_8580), 0), Value(reinterpret_cast<uint64_t>(journeys9_8551), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8545), 0), Value(reinterpret_cast<uint64_t>(N8_8559), 0), Value(reinterpret_cast<uint64_t>(chapters_8553), 0), Value(reinterpret_cast<uint64_t>(build7_8577), 0)}, 2));


windAt_8599->v = Value(function(w511, "windAt", 2, {Value(reinterpret_cast<uint64_t>(of2_8595), 0), Value(reinterpret_cast<uint64_t>(seed2_8541), 0), Value(reinterpret_cast<uint64_t>(blend3_8585), 0), Value(reinterpret_cast<uint64_t>(REG_8544), 0), Value(reinterpret_cast<uint64_t>(find_8581), 0), Value(reinterpret_cast<uint64_t>(EDGE4_8584), 0), Value(reinterpret_cast<uint64_t>(here3_8580), 0), Value(reinterpret_cast<uint64_t>(journeys9_8551), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8545), 0), Value(reinterpret_cast<uint64_t>(N8_8559), 0), Value(reinterpret_cast<uint64_t>(chapters_8553), 0), Value(reinterpret_cast<uint64_t>(build7_8577), 0)}, 2));

Value step3_8602 = Value(function(w514, "step3", 1, {at11_8601, Value(reinterpret_cast<uint64_t>(find_8581), 0), Value(reinterpret_cast<uint64_t>(sky2_8596), 0), Value(reinterpret_cast<uint64_t>(windAt_8599), 0), Value(reinterpret_cast<uint64_t>(land_8543), 0), Value(reinterpret_cast<uint64_t>(self2_8607), 0), Value(reinterpret_cast<uint64_t>(here3_8580), 0), Value(reinterpret_cast<uint64_t>(seed2_8541), 0), Value(reinterpret_cast<uint64_t>(of2_8595), 0), Value(reinterpret_cast<uint64_t>(day0_8549), 0), Value(reinterpret_cast<uint64_t>(journeys9_8551), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8545), 0), Value(reinterpret_cast<uint64_t>(N8_8559), 0), Value(reinterpret_cast<uint64_t>(chapters_8553), 0), Value(reinterpret_cast<uint64_t>(build7_8577), 0), Value(reinterpret_cast<uint64_t>(blend3_8585), 0), Value(reinterpret_cast<uint64_t>(REG_8544), 0), Value(reinterpret_cast<uint64_t>(EDGE4_8584), 0)}, 2));

Value list4_8604 = Value(function(w516, "list4", 3, {Value(reinterpret_cast<uint64_t>(find_8581), 0), Value(reinterpret_cast<uint64_t>(here3_8580), 0), Value(reinterpret_cast<uint64_t>(journeys9_8551), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8545), 0), Value(reinterpret_cast<uint64_t>(seed2_8541), 0), Value(reinterpret_cast<uint64_t>(N8_8559), 0), Value(reinterpret_cast<uint64_t>(chapters_8553), 0), Value(reinterpret_cast<uint64_t>(build7_8577), 0)}, 2));
Value ahead2_8605 = Value(function(w519, "ahead2", 2, {list4_8604, Value(reinterpret_cast<uint64_t>(find_8581), 0), Value(reinterpret_cast<uint64_t>(here3_8580), 0), Value(reinterpret_cast<uint64_t>(journeys9_8551), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8545), 0), Value(reinterpret_cast<uint64_t>(seed2_8541), 0), Value(reinterpret_cast<uint64_t>(N8_8559), 0), Value(reinterpret_cast<uint64_t>(chapters_8553), 0), Value(reinterpret_cast<uint64_t>(build7_8577), 0)}, 2));
Value profile2_8606 = Value(function(w521, "profile2", 3, {height_8583, Value(reinterpret_cast<uint64_t>(find_8581), 0), Value(reinterpret_cast<uint64_t>(here3_8580), 0), Value(reinterpret_cast<uint64_t>(journeys9_8551), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8545), 0), Value(reinterpret_cast<uint64_t>(seed2_8541), 0), Value(reinterpret_cast<uint64_t>(N8_8559), 0), Value(reinterpret_cast<uint64_t>(chapters_8553), 0), Value(reinterpret_cast<uint64_t>(build7_8577), 0)}, 2));
self2_8607->v = made(SHAPE(42), {seed2_8541->v, land_8543->v, Value(lat2_8548), day0_8549->v, year_8550, at11_8601, step3_8602, height_8583, list4_8604, ahead2_8605, profile2_8606, blend3_8585->v, lanes2_8593, of2_8595->v, find_8581->v, Value(function(w522, "seek", 2, {Value(reinterpret_cast<uint64_t>(journeys9_8551), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8545), 0), Value(reinterpret_cast<uint64_t>(seed2_8541), 0)}, 2)), across2_8588, blind_8594, tops2_8589, made4_8592, laneEnds_8590, regionOf_8591, Value(function(w523, "z", 2, {across2_8588, Value(reinterpret_cast<uint64_t>(find_8581), 0), Value(reinterpret_cast<uint64_t>(here3_8580), 0), Value(reinterpret_cast<uint64_t>(journeys9_8551), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8545), 0), Value(reinterpret_cast<uint64_t>(seed2_8541), 0), Value(reinterpret_cast<uint64_t>(N8_8559), 0), Value(reinterpret_cast<uint64_t>(chapters_8553), 0), Value(reinterpret_cast<uint64_t>(build7_8577), 0), Value(reinterpret_cast<uint64_t>(land_8543), 0), Value(reinterpret_cast<uint64_t>(REG_8544), 0)}, 2)), Value(function(w524, "lanesEach", 1, {across2_8588, Value(reinterpret_cast<uint64_t>(find_8581), 0), Value(reinterpret_cast<uint64_t>(here3_8580), 0), Value(reinterpret_cast<uint64_t>(journeys9_8551), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8545), 0), Value(reinterpret_cast<uint64_t>(seed2_8541), 0), Value(reinterpret_cast<uint64_t>(N8_8559), 0), Value(reinterpret_cast<uint64_t>(chapters_8553), 0), Value(reinterpret_cast<uint64_t>(build7_8577), 0), Value(reinterpret_cast<uint64_t>(land_8543), 0), Value(reinterpret_cast<uint64_t>(REG_8544), 0)}, 2)), Value(function(w525, "wires", 1, {Value(reinterpret_cast<uint64_t>(find_8581), 0), Value(reinterpret_cast<uint64_t>(here3_8580), 0), Value(reinterpret_cast<uint64_t>(journeys9_8551), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8545), 0), Value(reinterpret_cast<uint64_t>(seed2_8541), 0), Value(reinterpret_cast<uint64_t>(N8_8559), 0), Value(reinterpret_cast<uint64_t>(chapters_8553), 0), Value(reinterpret_cast<uint64_t>(build7_8577), 0)}, 2)), windAt_8599->v, sky2_8596->v, Value(function(w527, "heading", 1, {Value(reinterpret_cast<uint64_t>(find_8581), 0), Value(reinterpret_cast<uint64_t>(here3_8580), 0), Value(reinterpret_cast<uint64_t>(journeys9_8551), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8545), 0), Value(reinterpret_cast<uint64_t>(seed2_8541), 0), Value(reinterpret_cast<uint64_t>(N8_8559), 0), Value(reinterpret_cast<uint64_t>(chapters_8553), 0), Value(reinterpret_cast<uint64_t>(build7_8577), 0)}, 2)), Value(function(w528, "sky", 1, {year_8550, Value(reinterpret_cast<uint64_t>(day0_8549), 0), Value(lat2_8548)}, 2))});
return self2_8607->v;
}
// function 18114
Value w407(const Call& c) { (void)c;   const Value high4_8640 = c.fn->held_()[0]; const Value a2_8796 = c.fn->held_()[1]; const Value humps_8638 = c.fn->held_()[2]; const double m3_8629 = num(c.fn->held_()[3]); const Value X_8627 = c.fn->held_()[4]; const Value E2_8635 = c.fn->held_()[5]; const Value H5_8633 = c.fn->held_()[6]; const Value G14_8634 = c.fn->held_()[7];  Value u_8798 = c[0]; 
return Value(std::fabs(num(element(f399(add(a2_8796, u_8798), humps_8638, m3_8629, X_8627, E2_8635, H5_8633, G14_8634), 1.0))));
}
// drawn 17919
Value f477(Value j_9000, Value key7_9001, Box* seed2_8541, Box* REG_8544, Box* journeys9_8551, Box* JOURNEYS_8545) { Globals& G = *now_; 
if (truthy(({ const Value t5811 = ({ const Value t5808 = G.ONE_325; ({ const Value t5809[] = {key7_9001}; invoke(t5808, NM(10), SITE(3595), t5809, uint32_t(1)); }); }); !truthy(t5811) ? t5811 : Value(Jmod((Jmod(num(add(j_9000, Value(std::floor((num(({ const Value t5810[] = {seed2_8541->v, Value(61.0), f471(key7_9001)}; call(G.hash_28, undefined, t5810, uint32_t(3)); })) * 3.0))))), 3.0) + 3.0), 3.0)); }))) {
return null;
}
Value l_9002 = f474(j_9000, key7_9001, REG_8544, journeys9_8551, JOURNEYS_8545, seed2_8541);
return (truthy(lengthOf(l_9002, SITE(3597))) ? element(l_9002, std::floor(({ Value t5813 = ({ const Value t5812[] = {seed2_8541->v, Value(62.0), j_9000, f471(key7_9001)}; call(G.hash_28, undefined, t5812, uint32_t(4)); }); (num(t5813) * num(lengthOf(l_9002, SITE(3596)))); }))) : null);
}
// function 18403
Value w509(const Call& c) { (void)c;     Value R3_9111 = c[0]; 
return Value((truthy(get(R3_9111, NM(575), SITE(3745))) ? 1.0 : 0.0));
}
// each4 18461
Value f515(double a2_9127, Value b_9128, Value f3_9129, Box* find_8581, Box* here3_8580, Box* journeys9_8551, Box* JOURNEYS_8545, Box* seed2_8541, Box* N8_8559, Box* chapters_8553, Box* build7_8577) { 
Value c2_9130 = f486(Value(a2_9127), here3_8580, journeys9_8551, JOURNEYS_8545, seed2_8541, N8_8559, chapters_8553, build7_8577);
while (true) {
{
(void)({ const Value t5982[] = {c2_9130}; call(f3_9129, undefined, t5982, uint32_t(1)); });
if (less(get(c2_9130, NM(85), SITE(3757)), b_9128, 3)) {
break;
}
(void)(c2_9130 = f486(add(get(c2_9130, NM(85), SITE(3758)), Value(0.01)), here3_8580, journeys9_8551, JOURNEYS_8545, seed2_8541, N8_8559, chapters_8553, build7_8577));
}
}
return undefined;
}
// inside3 18807
Value f542(Value c2_9322, Value o_9323, Value q2_9324, double m3_9325, Value T4_9326, Value open10_9327) { Globals& G = *now_; 
if (truthy(get(o_9323, NM(155), SITE(3976)))) {
return undefined;
}
Value look7_9328 = get(o_9323, NM(494), SITE(3977)); double id_9329 = double(i32(num(get(o_9323, NM(1), SITE(3978)))) | i32(0.0)); Value air_9330 = ({ const Value t6328 = G.OPEN_599; ({ const Value t6329[] = {get(o_9323, NM(88), SITE(3979))}; invoke(t6328, NM(10), SITE(3980), t6329, uint32_t(1)); }); }); Value S37_9331 = get(q2_9324, NM(649), SITE(3981)); Value R3_9332 = ({ Value t6330 = G.RIDE_ALONG_598; element(t6330, get(o_9323, NM(88), SITE(3982))); }); Value al_9333 = get(c2_9322, NM(72), SITE(3983));
if (truthy(open10_9327)) {
{
if (!truthy(air_9330)) {
return undefined;
}
(void)({ Value t6332; t6332 = ({ const Value t6333 = R3_9332; if (t6333.none()) goto L6331; ({ const Value t6334[] = {Value(function(w543, "", 2, {Value(id_9329), c2_9322, T4_9326, look7_9328}, 2))}; invoke(t6333, NM(12), SITE(3984), t6334, uint32_t(1)); }); }); L6331: t6332; });
if (truthy(({ const Value t6336 = S37_9331; !truthy(t6336) ? t6336 : ({ const Value t6335 = get(q2_9324, NM(651), SITE(3985)); truthy(t6335) ? t6335 : Value(equal(get(o_9323, NM(88), SITE(3986)), TX(375))); }); }))) {
(void)({ Value t6337 = element(S37_9331, 0.0); Value t6338 = element(S37_9331, 1.0); f541(c2_9322, T4_9326, t6337, t6338, Value(id_9329), look7_9328, made(SHAPE(69), {Value(1.0)})); });
}
return undefined;
}
}
if (truthy(({ const Value t6341 = ({ const Value t6340 = ({ const bool t6339 = (m3_9325 < 6.0); t6339 ? Value(t6339) : get(q2_9324, NM(651), SITE(3987)); }); truthy(t6340) ? t6340 : Value(equal(get(o_9323, NM(88), SITE(3988)), TX(375))); }); truthy(t6341) ? t6341 : Value(!truthy(get(q2_9324, NM(362), SITE(3989)))); }))) {
return undefined;
}
(void)({ const Value t6342 = c2_9322; invoke(t6342, NM(54), SITE(3990), nullptr, uint32_t(0)); });
(void)({ const Value t6343 = c2_9322; ({ const Value t6344[] = {get(q2_9324, NM(362), SITE(3991))}; invoke(t6343, NM(414), SITE(3992), t6344, uint32_t(1)); }); });
(void)({ const double t6345 = (num(al_9333) * 0.62); set(c2_9322, NM(72), Value(t6345), SITE(3993)); t6345; });
if (truthy(({ const Value t6346 = R3_9332; !truthy(t6346) ? t6346 : Value(!truthy(air_9330)); }))) {
(void)({ const Value t6347 = R3_9332; ({ const Value t6348[] = {Value(function(w544, "", 2, {Value(id_9329), c2_9322, T4_9326, look7_9328}, 2))}; invoke(t6347, NM(12), SITE(3994), t6348, uint32_t(1)); }); });
}
if (truthy(S37_9331)) {
{
if (less(({ const Value t6349[] = {Value(id_9329), Value(57.0)}; call(G.hash_28, undefined, t6349, uint32_t(2)); }), Value(0.35), 0)) {
(void)({ double t6350 = (num(element(S37_9331, 0.0)) - 0.06); double t6351 = (num(element(S37_9331, 1.0)) - 0.03); f541(c2_9322, T4_9326, Value(t6350), Value(t6351), Value((id_9329 + 977.0)), look7_9328, made(SHAPE(70), {Value(0.0)})); });
}
(void)({ Value t6352 = element(S37_9331, 0.0); Value t6353 = element(S37_9331, 1.0); f541(c2_9322, T4_9326, t6352, t6353, Value(id_9329), look7_9328, made(SHAPE(69), {Value(1.0)})); });
}
}
(void)({ const Value t6354 = c2_9322; invoke(t6354, NM(61), SITE(3995), nullptr, uint32_t(0)); });
return undefined;
}
// pool4 19415
Value f572(double px3_9552, double py2_9553, double rx_9554, double ry_9555, Value col_9556, double A3_9557, Value c2_9542) { Globals& G = *now_; 
if ((A3_9557 < 0.01)) {
return undefined;
}
(void)({ const Value t6835 = c2_9542; invoke(t6835, NM(54), SITE(4435), nullptr, uint32_t(0)); });
(void)({ const Value t6836 = c2_9542; ({ const Value t6837[] = {Value(px3_9552), Value(py2_9553)}; invoke(t6836, NM(120), SITE(4436), t6837, uint32_t(2)); }); });
(void)({ const Value t6838 = c2_9542; ({ const Value t6839[] = {Value(1.0), Value((ry_9555 / rx_9554))}; invoke(t6838, NM(122), SITE(4437), t6839, uint32_t(2)); }); });
Value g_9558 = ({ const Value t6840 = c2_9542; ({ const Value t6841[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_9554)}; invoke(t6840, NM(282), SITE(4438), t6841, uint32_t(6)); }); });
(void)({ const Value t6842 = g_9558; ({ const Value t6843[] = {Value(0.0), ({ const Value t6844[] = {col_9556, Value(A3_9557)}; call(G.rgba_629, undefined, t6844, uint32_t(2)); })}; invoke(t6842, NM(68), SITE(4439), t6843, uint32_t(2)); }); });
(void)({ const Value t6845 = g_9558; ({ const Value t6846[] = {Value(0.45), ({ const Value t6847[] = {col_9556, Value((A3_9557 * 0.42))}; call(G.rgba_629, undefined, t6847, uint32_t(2)); })}; invoke(t6845, NM(68), SITE(4440), t6846, uint32_t(2)); }); });
(void)({ const Value t6848 = g_9558; ({ const Value t6849[] = {Value(1.0), ({ const Value t6850[] = {col_9556, Value(0.0)}; call(G.rgba_629, undefined, t6850, uint32_t(2)); })}; invoke(t6848, NM(68), SITE(4441), t6849, uint32_t(2)); }); });
(void)({ const Value t6851 = g_9558; set(c2_9542, NM(49), t6851, SITE(4442)); t6851; });
(void)({ const Value t6852 = c2_9542; ({ const Value t6853[] = {Value((-rx_9554)), Value((-rx_9554)), Value((rx_9554 * 2.0)), Value((rx_9554 * 2.0))}; invoke(t6852, NM(73), SITE(4443), t6853, uint32_t(4)); }); });
(void)({ const Value t6854 = c2_9542; invoke(t6854, NM(61), SITE(4444), nullptr, uint32_t(0)); });
return undefined;
}
// r 26721
Value w707(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_10947 = c.fn->held_()[0];  Value l_10972 = restArgs(c, 0); 
return ({ Arr* t11920 = array(2); t11920->push(seed2_10947); spread(t11920, l_10972); const Value t11920r = call(G.hash2_889, undefined, t11920->a, uint32_t(t11920->n)); keep(t11920); t11920r; });
}
// shopFront 27140
Value f760(Value K_11268, Value i_11269, Value me_11270, Value live3_11271) { Globals& G = *now_; 
const Value t12258 = K_11268; needObject(t12258); Value c2_11272 = get(t12258, NM(127), SITE(7871)); Value world_11273 = get(t12258, NM(308), SITE(7872)); Value css11_11274 = get(t12258, NM(359), SITE(7873)); Value mixc12_11275 = get(t12258, NM(360), SITE(7874)); Value L2_11276 = get(t12258, NM(97), SITE(7875)); Value PX_11277 = get(t12258, NM(419), SITE(7876)); Value dz_11278 = get(t12258, NM(409), SITE(7877)); Value line8_11279 = get(t12258, NM(92), SITE(7878)); Value ink_11280 = ({ const Value t12259[] = {({ const Value t12260[] = {line8_11279, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc12_11275, undefined, t12260, uint32_t(3)); }), Value(0.9)}; call(css11_11274, undefined, t12259, uint32_t(2)); }); Value out7_11281 = Value(array());
(void)({ PX_11277; undefined; });
Value box10_11282 = f745(K_11268, i_11269, ink_11280);
Value look7_11283 = ({ const Value t12261 = get(get(world_11273, NM(287), SITE(7879)), NM(635), SITE(7880)); truthy(t12261) ? t12261 : Value(object()); }); Value own8_11284 = ({ const Value t12263 = ({ Value t12262 = G.LOOK3_910; element(t12262, get(i_11269, NM(494), SITE(7881))); }); truthy(t12263) ? t12263 : get(G.LOOK3_910, NM(635), SITE(7882)); }); Value P14_11285 = Value(function(w761, "P14", 1, {mixc12_11275, L2_11276}, 2)); Value T4_11286 = made(SHAPE(89), {P14_11285, ink_11280, Value(function(w762, "glow", 0, {css11_11274, L2_11276}, 2)), get(L2_11276, NM(79), SITE(7883)), Value(function(w763, "r", 1, {i_11269}, 2)), ({ Value t12268 = ({ const Value t12264 = get(look7_11283, NM(853), SITE(7884)); truthy(t12264) ? t12264 : G.ACCENT_897; }); element(t12268, ({ Value t12267 = ({ const Value t12265 = get(i_11269, NM(296), SITE(7885)); truthy(t12265) ? t12265 : Value(0.0); }); Jmod(num(t12267), num(lengthOf(({ const Value t12266 = get(look7_11283, NM(853), SITE(7886)); truthy(t12266) ? t12266 : G.ACCENT_897; }), SITE(7887)))); })); })});
(void)({ const Value t12269 = live3_11271; set(T4_11286, NM(766), t12269, SITE(7888)); t12269; });
(void)({ const Value t12270 = Value(function(w764, "", 1, {world_11273, i_11269, K_11268, T4_11286, live3_11271, box10_11282}, 2)); set(T4_11286, NM(534), t12270, SITE(7889)); t12270; });
{
Value B8_11293 = ({ const Value t12271[] = {get(G.AT_892, NM(474), SITE(7890))}; call(box10_11282, undefined, t12271, uint32_t(1)); });
if (truthy(({ const Value t12272 = B8_11293; ({ const Value t12273[] = {Value((-14.0)), Value(24.0)}; invoke(t12272, NM(852), SITE(7891), t12273, uint32_t(2)); }); }))) {
(void)({ const Value t12274 = out7_11281; ({ const Value t12275[] = {listed({get(G.AT_892, NM(474), SITE(7892)), Value(function(w765, "", 0, {look7_11283, own8_11284, K_11268, i_11269, B8_11293, T4_11286}, 2))})}; invoke(t12274, NM(5), SITE(7893), t12275, uint32_t(1)); }); });
}
}
{
Value B8_11294 = ({ const Value t12276[] = {get(G.AT_892, NM(854), SITE(7894))}; call(box10_11282, undefined, t12276, uint32_t(1)); });
if (truthy(({ const Value t12277 = B8_11294; ({ const Value t12278[] = {Value((-19.0)), Value(19.0)}; invoke(t12277, NM(852), SITE(7895), t12278, uint32_t(2)); }); }))) {
(void)({ const Value t12279 = out7_11281; ({ const Value t12280[] = {listed({get(G.AT_892, NM(854), SITE(7896)), Value(function(w766, "", 0, {K_11268, i_11269, B8_11294, T4_11286, look7_11283, me_11270}, 2))})}; invoke(t12279, NM(5), SITE(7897), t12280, uint32_t(1)); }); });
}
}
{
double z_11295 = 26.3; Value B8_11296 = ({ const Value t12281[] = {Value(z_11295)}; call(box10_11282, undefined, t12281, uint32_t(1)); }); double x_11297 = (-58.0);
if (truthy(({ const Value t12282 = B8_11296; ({ const Value t12283[] = {Value((x_11297 - 3.0)), Value((x_11297 + 3.0))}; invoke(t12282, NM(852), SITE(7898), t12283, uint32_t(2)); }); }))) {
(void)({ const Value t12284 = out7_11281; ({ const Value t12285[] = {listed({Value(z_11295), Value(function(w767, "", 0, {look7_11283, K_11268, i_11269, B8_11296, T4_11286, Value(x_11297)}, 2))})}; invoke(t12284, NM(5), SITE(7899), t12285, uint32_t(1)); }); });
}
}
{
Value B8_11298 = ({ const Value t12286[] = {get(G.AT_892, NM(375), SITE(7900))}; call(box10_11282, undefined, t12286, uint32_t(1)); });
if (truthy(({ const Value t12287 = B8_11298; ({ const Value t12288[] = {Value((-20.0)), Value(20.0)}; invoke(t12287, NM(852), SITE(7901), t12288, uint32_t(2)); }); }))) {
(void)({ const Value t12289 = out7_11281; ({ const Value t12290[] = {listed({get(G.AT_892, NM(375), SITE(7902)), Value(function(w768, "", 0, {look7_11283, own8_11284, K_11268, i_11269, B8_11298, T4_11286, box10_11282}, 2))})}; invoke(t12289, NM(5), SITE(7903), t12290, uint32_t(1)); }); });
}
}
return out7_11281;
}
// function 27872
Value w810(const Call& c) { (void)c;   const Value K_11406 = c.fn->held_()[0];  Value q2_11477 = c[0]; 
return ({ const Value t12756 = ({ const Value t12753 = ({ const Value t12751 = q2_11477; !truthy(t12751) ? t12751 : Value(less(element(q2_11477, 2.0), Value(4.4), 3)); }); !truthy(t12753) ? t12753 : ({ Value t12752 = get(K_11406, NM(400), SITE(8213)); element(t12752, element(q2_11477, 0.0)); }); }); !truthy(t12756) ? t12756 : Value(!truthy(({ const Value t12754 = regex(TX(677), ""); ({ const Value t12755[] = {element(q2_11477, 0.0)}; invoke(t12754, NM(357), SITE(8214), t12755, uint32_t(1)); }); }))); });
}
// function 28340
static Sleeper g838(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_11632 = c.fn->held_()[0]; const Value g_11634 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t13398 = S37_11632; ({ const Value t13399[] = {({ const Value t13400 = S37_11632; ({ const Value t13401[] = {Value(4.0), Value(8.0)}; invoke(t13400, NM(304), SITE(8517), t13401, uint32_t(2)); }); })}; invoke(t13398, NM(831), SITE(8518), t13399, uint32_t(1)); }); })});
(void)({ const double t13402 = 0.0; set(g_11634, NM(737), Value(t13402), SITE(8519)); t13402; });
(void)({ const double t13403 = 1.0; set(g_11634, NM(494), Value(t13403), SITE(8520)); t13403; });
(void)(co_await Each{({ const Value t13404 = S37_11632; ({ const Value t13405[] = {Value(3.0)}; invoke(t13404, NM(831), SITE(8521), t13405, uint32_t(1)); }); })});
(void)({ const Value t13406 = ({ 0.0; undefined; }); set(g_11634, NM(494), t13406, SITE(8522)); t13406; });
(void)({ const double t13407 = 1.0; set(g_11634, NM(737), Value(t13407), SITE(8523)); t13407; });
co_return undefined;
}
Value w838(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g838(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// moonhop 29280
static Sleeper g1004(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_11978 = c[0]; Value a2_11979 = c[1]; Value x_11980 = c[2]; 
double d_11981 = (less(x_11980, get(a2_11979, NM(0), SITE(9921)), 1) ? 1.0 : (-1.0));
(void)({ const double t15435 = d_11981; set(a2_11979, NM(121), Value(t15435), SITE(9922)); t15435; });
while ((((num(x_11980) - num(get(a2_11979, NM(0), SITE(9923)))) * d_11981) > 0.0)) {
{
{ double n3_11983 = 0.0;
for (; truthy(({ const bool t15439 = (n3_11983 < 600.0); !t15439 ? Value(t15439) : ({ const Value t15437 = get(S37_11978, NM(848), SITE(9924)); ({ const Value t15438[] = {add(get(a2_11979, NM(0), SITE(9925)), Value((d_11981 * 1.7))), get(a2_11979, NM(298), SITE(9926)), get(a2_11979, NM(0), SITE(9927)), get(a2_11979, NM(298), SITE(9928))}; invoke(t15437, NM(918), SITE(9929), t15438, uint32_t(4)); }); }); })); (n3_11983 = (n3_11983 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_11982 = 0.0;
(void)({ const Value t15440 = TX(961); set(a2_11979, NM(94), t15440, SITE(9930)); t15440; });
while ((t_11982 < 1.0)) {
{
Value dt_11984 = (co_await Rest{undefined});
(void)(t_11982 = ({ double t15441 = t_11982; (t15441 + (num(dt_11984) / 1.5)); }));
(void)({ const Value t15442 = a2_11979; const Value t15444 = get(t15442, NM(0), SITE(9931)); const Value t15445 = add(t15444, Value(((d_11981 * 0.9) * num(dt_11984)))); set(t15442, NM(0), t15445, SITE(9932)); t15445; });
(void)({ const double t15447 = ({ double t15446 = (3.0 * t_11982); (t15446 * (1.0 - t_11982)); }); set(a2_11979, NM(104), Value(t15447), SITE(9933)); t15447; });
}
}
(void)({ const double t15448 = 0.0; set(a2_11979, NM(104), Value(t15448), SITE(9934)); t15448; });
(void)({ const Value t15449 = TX(208); set(a2_11979, NM(94), t15449, SITE(9935)); t15449; });
(void)(co_await Each{({ const Value t15450 = S37_11978; ({ const Value t15451[] = {Value(0.25)}; invoke(t15450, NM(831), SITE(9936), t15451, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1004(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1004(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29354
Value w1016(const Call& c) { (void)c;   const Value S37_12007 = c.fn->held_()[0]; const Value KIMONO_11621 = c.fn->held_()[1];  Value i_12009 = c[0]; 
return ({ const Value t15640 = S37_12007; ({ const Value t15641[] = {({ const Value t15642 = S37_12007; ({ const Value t15643[] = {TX(897), made(SHAPE(201), {element(KIMONO_11621, Jmod(num(({ double t15646 = (num(i_12009) * 2.0); add(Value(t15646), ({ const Value t15644 = S37_12007; ({ const Value t15645[] = {Value(0.0), Value(1.0)}; invoke(t15644, NM(896), SITE(10047), t15645, uint32_t(2)); }); })); })), 5.0)), Value(1.05), element(KIMONO_11621, Jmod(num(({ double t15649 = (num(i_12009) * 2.0); add(Value(t15649), ({ const Value t15647 = S37_12007; ({ const Value t15648[] = {Value(0.0), Value(1.0)}; invoke(t15647, NM(896), SITE(10048), t15648, uint32_t(2)); }); })); })), 5.0)), Value(1.0), Value(0.0), Value(0.0), Value(0.0), Value(0.75)})}; invoke(t15642, NM(886), SITE(10049), t15643, uint32_t(2)); }); }), TX(35)}; invoke(t15640, NM(897), SITE(10050), t15641, uint32_t(2)); }); });
}
// function 29389
static Sleeper g1024(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value moonhop_11619 = c.fn->held_()[0]; Value S37_12022 = c[0]; 
Value a2_12023 = ({ const Value t15729 = S37_12022; ({ const Value t15730[] = {TX(684), TX(35)}; invoke(t15729, NM(897), SITE(10097), t15730, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15731[] = {S37_12022, a2_12023, get(S37_12022, NM(0), SITE(10098))}; call(moonhop_11619, undefined, t15731, uint32_t(3)); })});
(void)(co_await Each{({ const Value t15732 = a2_12023; ({ const Value t15733[] = {TX(970), Value(3.0)}; invoke(t15732, NM(899), SITE(10099), t15733, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15734[] = {S37_12022, a2_12023, add(element(get(S37_12022, NM(433), SITE(10100)), 1.0), Value(2.0))}; call(moonhop_11619, undefined, t15734, uint32_t(3)); })});
(void)({ const bool t15735 = true; set(a2_12023, NM(905), Value(t15735), SITE(10101)); t15735; });
co_return undefined;
}
Value w1024(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1024(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// police 29451
static Sleeper g1028(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12033 = c[0]; Value x_12034 = c[1]; Value t15788 = c[2]; if (t15788.undef()) t15788 = Value(false); Value loud_12035 = t15788; 
double s2_12036 = (truthy(loud_12035) ? ({ ({ const Value t15789 = S37_12033; ({ const Value t15790[] = {TX(748), Value((-8.0)), made(SHAPE(187), {Value((num(element(get(S37_12033, NM(433), SITE(10140)), 0.0)) - 20.0)), Value(23.0)})}; invoke(t15789, NM(879), SITE(10141), t15790, uint32_t(3)); }); }); (0.0); }) : 0.0);
(void)({ s2_12036; undefined; });
Value v_12037 = (co_await Each{({ const Value t15791 = S37_12033; ({ const Value t15792[] = {made(SHAPE(204), {TX(943), ({ const Value t15794 = ({ Value t15793 = G.COPS_934; element(t15793, get(get(S37_12033, NM(916), SITE(10142)), NM(287), SITE(10143))); }); truthy(t15794) ? t15794 : TX(447); }), x_12034, loud_12035})}; invoke(t15791, NM(907), SITE(10144), t15792, uint32_t(1)); }); })});
if (!truthy(v_12037)) {
co_return null;
}
(void)({ const Value t15797 = ({ const Value t15796 = loud_12035; !truthy(t15796) ? t15796 : ({ const Value t15795[] = {S37_12033, TX(1073), v_12037, made(SHAPE(205), {Value(1.5)})}; call(G.ride2_947, undefined, t15795, uint32_t(4)); }); }); set(v_12037, NM(26), t15797, SITE(10145)); t15797; });
co_return v_12037;
}
Value w1028(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1028(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29927
Value w1093(const Call& c) { (void)c;     Value a2_12192 = c[0]; 
return Value(({ const double t17051 = 1.0; set(a2_12192, NM(181), Value(t17051), SITE(10968)); t17051; }));
}
// function 30366
Value w1129(const Call& c) { (void)c;   const Value S37_12267 = c.fn->held_()[0];   
return ({ const bool t17836 = less(get(get(S37_12267, NM(916), SITE(11533)), NM(924), SITE(11534)), Value(0.4), 1); t17836 ? Value(t17836) : get(get(S37_12267, NM(916), SITE(11535)), NM(763), SITE(11536)); });
}
// function 30678
Value w1175(const Call& c) { (void)c;     Value a2_12358 = c[0]; 
return ({ const Value t18467 = TX(801); set(a2_12358, NM(94), t18467, SITE(11987)); t18467; });
}
// function 31001
static Sleeper g1210(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12456 = c[0]; 
Value a2_12457 = ({ const Value t19042 = S37_12456; ({ const Value t19043[] = {({ const Value t19044 = S37_12456; ({ const Value t19045[] = {TX(684), TX(700), TX(729), TX(897)}; invoke(t19044, NM(896), SITE(12319), t19045, uint32_t(4)); }); }), ({ const Value t19046 = S37_12456; ({ const Value t19047[] = {TX(35), TX(32)}; invoke(t19046, NM(896), SITE(12320), t19047, uint32_t(2)); }); })}; invoke(t19042, NM(897), SITE(12321), t19043, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19048 = a2_12457; ({ const Value t19049[] = {get(S37_12456, NM(0), SITE(12322)), get(S37_12456, NM(298), SITE(12323))}; invoke(t19048, NM(895), SITE(12324), t19049, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19050 = a2_12457; ({ const Value t19051[] = {TX(318), Value(1.6)}; invoke(t19050, NM(899), SITE(12325), t19051, uint32_t(2)); }); })});
Value b_12458 = ({ const Value t19052 = S37_12456; ({ const Value t19053[] = {TX(950), get(S37_12456, NM(0), SITE(12326)), add(get(S37_12456, NM(298), SITE(12327)), Value(0.1)), made(SHAPE(179), {({ const Value t19054 = S37_12456; ({ const Value t19055[] = {TX(1226), TX(1227), TX(1228)}; invoke(t19054, NM(896), SITE(12328), t19055, uint32_t(3)); }); })})}; invoke(t19052, NM(904), SITE(12329), t19053, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t19056 = a2_12457; ({ const Value t19057[] = {TX(1160), Value(3.0)}; invoke(t19056, NM(899), SITE(12330), t19057, uint32_t(2)); }); })});
Value t0_12459 = get(S37_12456, NM(89), SITE(12331)); Value T4_12460 = ({ const Value t19058 = S37_12456; ({ const Value t19059[] = {Value(35.0), Value(80.0)}; invoke(t19058, NM(304), SITE(12332), t19059, uint32_t(2)); }); });
while (less(Value((num(get(S37_12456, NM(89), SITE(12333))) - num(t0_12459))), T4_12460, 0)) {
{
(void)(co_await Each{({ const Value t19060 = a2_12457; ({ const Value t19061[] = {TX(1229), Value(8.0)}; invoke(t19060, NM(899), SITE(12334), t19061, uint32_t(2)); }); })});
if (truthy(({ const Value t19062 = S37_12456; ({ const Value t19063[] = {Value(0.6)}; invoke(t19062, NM(702), SITE(12335), t19063, uint32_t(1)); }); }))) {
(void)({ const Value t19064 = S37_12456; ({ const Value t19065[] = {TX(1018), Value((-28.0)), a2_12457}; invoke(t19064, NM(879), SITE(12336), t19065, uint32_t(3)); }); });
}
}
}
(void)(co_await Each{({ const Value t19066 = a2_12457; ({ const Value t19067[] = {TX(1160), Value(2.0)}; invoke(t19066, NM(899), SITE(12337), t19067, uint32_t(2)); }); })});
(void)({ const Value t19068 = a2_12457; ({ const Value t19069[] = {TX(1230), Value((-24.0))}; invoke(t19068, NM(944), SITE(12338), t19069, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19070 = a2_12457; ({ const Value t19071[] = {TX(741), Value(3.3)}; invoke(t19070, NM(899), SITE(12339), t19071, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19072 = a2_12457; ({ const Value t19073[] = {TX(318), Value(1.6)}; invoke(t19072, NM(899), SITE(12340), t19073, uint32_t(2)); }); })});
(void)({ const bool t19074 = true; set(b_12458, NM(905), Value(t19074), SITE(12341)); t19074; });
(void)(co_await Each{({ const Value t19075 = a2_12457; invoke(t19075, NM(901), SITE(12342), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1210(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1210(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31281
static Sleeper g1241(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12547 = c[0]; 
Value T4_12548 = ({ const Value t19643 = get(S37_12547, NM(848), SITE(12724)); ({ const Value t19644[] = {S37_12547, get(S37_12547, NM(0), SITE(12725))}; invoke(t19643, NM(935), SITE(12726), t19644, uint32_t(2)); }); });
if (!truthy(T4_12548)) {
co_return undefined;
}
Value L2_12549 = get(get(S37_12547, NM(916), SITE(12727)), NM(287), SITE(12728)); Value k_12550 = (equal(L2_12549, TX(225)) ? TX(1162) : (equal(L2_12549, TX(226)) ? TX(1048) : (equal(L2_12549, TX(10)) ? TX(1146) : (equal(L2_12549, TX(11)) ? TX(787) : TX(473))))); const Value t19646 = listOf(({ const Value t19645[] = {T4_12548}; call(G.seats_949, undefined, t19645, uint32_t(1)); })); Value p_12551 = element(t19646, 0.0); Value q2_12552 = element(t19646, 1.0); Value a2_12553 = ({ const Value t19647 = S37_12547; ({ const Value t19648[] = {({ const Value t19649 = S37_12547; ({ const Value t19650[] = {TX(684), TX(897)}; invoke(t19649, NM(896), SITE(12729), t19650, uint32_t(2)); }); }), TX(35)}; invoke(t19647, NM(897), SITE(12730), t19648, uint32_t(2)); }); }); Value b_12554 = ({ const Value t19651 = S37_12547; ({ const Value t19652[] = {TX(897), TX(35)}; invoke(t19651, NM(897), SITE(12731), t19652, uint32_t(2)); }); });
(void)({ const Value t19653 = b_12554; const Value t19655 = get(t19653, NM(0), SITE(12732)); const double t19656 = (num(t19655) - 0.9); set(t19653, NM(0), Value(t19656), SITE(12733)); t19656; });
(void)(co_await Each{({ const Value t19657 = S37_12547; ({ const Value t19658[] = {({ const Value t19659 = a2_12553; ({ const Value t19660[] = {element(p_12551, 0.0), element(p_12551, 1.0)}; invoke(t19659, NM(895), SITE(12734), t19660, uint32_t(2)); }); }), ({ const Value t19661 = b_12554; ({ const Value t19662[] = {element(q2_12552, 0.0), element(q2_12552, 1.0)}; invoke(t19661, NM(895), SITE(12735), t19662, uint32_t(2)); }); })}; invoke(t19657, NM(396), SITE(12736), t19658, uint32_t(2)); }); })});
(void)({ const Value t19663 = element(p_12551, 2.0); set(a2_12553, NM(121), t19663, SITE(12737)); t19663; });
(void)({ const Value t19664 = element(q2_12552, 2.0); set(b_12554, NM(121), t19664, SITE(12738)); t19664; });
(void)({ const Value t19668 = ({ const Value t19667 = ({ const Value t19666 = ({ const Value t19665 = TX(1179); set(b_12554, NM(94), t19665, SITE(12739)); t19665; }); set(b_12554, NM(574), t19666, SITE(12740)); t19666; }); set(a2_12553, NM(94), t19667, SITE(12741)); t19667; }); set(a2_12553, NM(574), t19668, SITE(12742)); t19668; });
Value f3_12555 = ({ const Value t19669 = S37_12547; ({ const Value t19670[] = {TX(58), get(T4_12548, NM(0), SITE(12743)), Value((G.TZ_920 - 0.06)), made(SHAPE(195), {Value(0.77), TX(1180)})}; invoke(t19669, NM(904), SITE(12744), t19670, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t19671 = S37_12547; ({ const Value t19672[] = {({ const Value t19673 = a2_12553; ({ const Value t19674[] = {TX(1179), Value(9.0), made(SHAPE(97), {TX(688), TX(1180)})}; invoke(t19673, NM(899), SITE(12745), t19674, uint32_t(3)); }); }), ({ const Value t19675 = b_12554; ({ const Value t19676[] = {TX(1021), Value(9.0)}; invoke(t19675, NM(899), SITE(12746), t19676, uint32_t(2)); }); })}; invoke(t19671, NM(396), SITE(12747), t19672, uint32_t(2)); }); })});
Value d_12556 = ({ const Value t19677 = S37_12547; ({ const Value t19678[] = {k_12550, null, made(SHAPE(187), {Value(Jmin(40.0, num(add(element(get(S37_12547, NM(433), SITE(12748)), 1.0), Value(2.0))))), get(G.Z_961, NM(107), SITE(12749))})}; invoke(t19677, NM(898), SITE(12750), t19678, uint32_t(3)); }); });
(void)({ const double t19679 = (-1.0); set(d_12556, NM(121), Value(t19679), SITE(12751)); t19679; });
(void)(co_await Each{({ const Value t19680 = d_12556; ({ const Value t19681[] = {add(get(T4_12548, NM(0), SITE(12752)), Value(3.0)), get(G.Z_961, NM(107), SITE(12753)), made(SHAPE(171), {Value(1.2)})}; invoke(t19680, NM(895), SITE(12754), t19681, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19682 = S37_12547; ({ const Value t19683[] = {Value(1.6)}; invoke(t19682, NM(831), SITE(12755), t19683, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t19684 = d_12556; ({ const Value t19685[] = {add(get(T4_12548, NM(0), SITE(12756)), Value(0.5)), Value((G.TZ_920 + 0.35)), made(SHAPE(171), {Value(3.4)})}; invoke(t19684, NM(895), SITE(12757), t19685, uint32_t(3)); }); })});
(void)({ const bool t19686 = true; set(f3_12555, NM(905), Value(t19686), SITE(12758)); t19686; });
(void)({ const double t19687 = 0.4; set(d_12556, NM(737), Value(t19687), SITE(12759)); t19687; });
(void)({ const Value t19688 = S37_12547; ({ const Value t19689[] = {TX(997), Value((-18.0)), b_12554}; invoke(t19688, NM(879), SITE(12760), t19689, uint32_t(3)); }); });
(void)({ const double t19690 = 0.0; set(a2_12553, NM(574), Value(t19690), SITE(12761)); t19690; });
(void)({ const Value t19691 = TX(877); set(b_12554, NM(574), t19691, SITE(12762)); t19691; });
(void)({ const Value t19692 = S37_12547; ({ const Value t19693[] = {({ const Value t19694 = b_12554; ({ const Value t19695[] = {TX(1021), Value(3.0)}; invoke(t19694, NM(899), SITE(12763), t19695, uint32_t(2)); }); })}; invoke(t19692, NM(86), SITE(12764), t19693, uint32_t(1)); }); });
(void)({ const Value t19696 = S37_12547; ({ const Value t19697[] = {({ const Value t19698 = d_12556; ({ const Value t19699[] = {Value(1.0), made(SHAPE(171), {Value(5.0)})}; invoke(t19698, NM(901), SITE(12765), t19699, uint32_t(2)); }); })}; invoke(t19696, NM(86), SITE(12766), t19697, uint32_t(1)); }); });
(void)({ const Value t19700 = a2_12553; ({ const Value t19701[] = {TX(1064), Value((-16.0))}; invoke(t19700, NM(944), SITE(12767), t19701, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19702 = a2_12553; ({ const Value t19703[] = {add(get(T4_12548, NM(0), SITE(12768)), Value(4.0)), Value(24.4), made(SHAPE(181), {Value(true)})}; invoke(t19702, NM(895), SITE(12769), t19703, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19704 = a2_12553; ({ const Value t19705[] = {TX(934), Value(2.0)}; invoke(t19704, NM(899), SITE(12770), t19705, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19706 = a2_12553; ({ const Value t19707[] = {TX(773), Value(2.0)}; invoke(t19706, NM(899), SITE(12771), t19707, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19708 = a2_12553; ({ const Value t19709[] = {Value((num(get(T4_12548, NM(0), SITE(12772))) - 1.4)), Value(24.3)}; invoke(t19708, NM(895), SITE(12773), t19709, uint32_t(2)); }); })});
(void)({ const Value t19710 = S37_12547; ({ const Value t19711[] = {TX(1045), Value((-20.0)), b_12554}; invoke(t19710, NM(879), SITE(12774), t19711, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19712 = S37_12547; ({ const Value t19713[] = {({ const Value t19714 = b_12554; ({ const Value t19715[] = {TX(1021), Value(3.0)}; invoke(t19714, NM(899), SITE(12775), t19715, uint32_t(2)); }); }), ({ const Value t19716 = a2_12553; ({ const Value t19717[] = {TX(803), Value(3.0)}; invoke(t19716, NM(899), SITE(12776), t19717, uint32_t(2)); }); })}; invoke(t19712, NM(396), SITE(12777), t19713, uint32_t(2)); }); })});
(void)({ const double t19718 = 0.0; set(b_12554, NM(574), Value(t19718), SITE(12778)); t19718; });
(void)({ const Value t19719 = TX(208); set(b_12554, NM(94), t19719, SITE(12779)); t19719; });
(void)(co_await Each{({ const Value t19720 = S37_12547; ({ const Value t19721[] = {({ const Value t19722 = a2_12553; ({ const Value t19723[] = {Value((-1.0))}; invoke(t19722, NM(901), SITE(12780), t19723, uint32_t(1)); }); }), ({ const Value t19724 = b_12554; ({ const Value t19725[] = {Value((-1.0))}; invoke(t19724, NM(901), SITE(12781), t19725, uint32_t(1)); }); })}; invoke(t19720, NM(396), SITE(12782), t19721, uint32_t(2)); }); })});
co_return undefined;
}
Value w1241(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1241(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31315
static Sleeper g1242(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12557 = c[0]; 
Value l_12558 = ({ const Value t19726 = global(NM(319), SITE(12783)); ({ const Value t19727[] = {made(SHAPE(14), {Value(5.0)}), Value(function(w1243, "", 2, {S37_12557}, 2))}; invoke(t19726, NM(320), SITE(12784), t19727, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19728 = S37_12557; ({ Arr* t19729 = array(1); spread(t19729, ({ const Value t19730 = l_12558; ({ const Value t19731[] = {Value(function(w1244, "", 1, {S37_12557}, 2))}; invoke(t19730, NM(41), SITE(12785), t19731, uint32_t(1)); }); })); const Value t19729r = invoke(t19728, NM(396), SITE(12786), t19729->a, uint32_t(t19729->n)); keep(t19729); t19729r; }); })});
Value c2_12559 = ({ const Value t19732 = S37_12557; ({ const Value t19733[] = {TX(923), TX(32)}; invoke(t19732, NM(897), SITE(12787), t19733, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19734 = c2_12559; ({ const Value t19735[] = {add(get(S37_12557, NM(0), SITE(12788)), Value(3.2)), get(S37_12557, NM(298), SITE(12789))}; invoke(t19734, NM(895), SITE(12790), t19735, uint32_t(2)); }); })});
(void)({ const double t19736 = (-1.0); set(c2_12559, NM(121), Value(t19736), SITE(12791)); t19736; });
(void)({ const Value t19737 = TX(754); set(element(l_12558, 2.0), NM(10), t19737, SITE(12792)); t19737; });
Value off3_12560 = ({ const Value t19738 = S37_12557; ({ const Value t19739[] = {TX(754), element(l_12558, 2.0), Value((-16.0))}; invoke(t19738, NM(914), SITE(12793), t19739, uint32_t(3)); }); });
(void)({ const Value t19740 = l_12558; ({ const Value t19741[] = {Value(function(w1245, "", 2, {}, 2))}; invoke(t19740, NM(12), SITE(12794), t19741, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19742 = c2_12559; ({ const Value t19743[] = {TX(215), ({ const Value t19744 = S37_12557; ({ const Value t19745[] = {Value(18.0), Value(30.0)}; invoke(t19744, NM(304), SITE(12795), t19745, uint32_t(2)); }); })}; invoke(t19742, NM(899), SITE(12796), t19743, uint32_t(2)); }); })});
(void)call(off3_12560, undefined, nullptr, uint32_t(0));
(void)({ const Value t19746 = l_12558; ({ const Value t19747[] = {Value(function(w1246, "", 1, {}, 2))}; invoke(t19746, NM(12), SITE(12797), t19747, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19748 = S37_12557; ({ Arr* t19749 = array(2); t19749->push(({ const Value t19750 = c2_12559; ({ const Value t19751[] = {TX(985), Value(3.0)}; invoke(t19750, NM(899), SITE(12798), t19751, uint32_t(2)); }); })); spread(t19749, ({ const Value t19752 = l_12558; ({ const Value t19753[] = {Value(function(w1247, "", 1, {}, 2))}; invoke(t19752, NM(41), SITE(12799), t19753, uint32_t(1)); }); })); const Value t19749r = invoke(t19748, NM(396), SITE(12800), t19749->a, uint32_t(t19749->n)); keep(t19749); t19749r; }); })});
(void)(co_await Each{({ const Value t19754 = S37_12557; ({ Arr* t19755 = array(2); t19755->push(({ const Value t19756 = c2_12559; ({ const Value t19757[] = {Value(1.0)}; invoke(t19756, NM(901), SITE(12801), t19757, uint32_t(1)); }); })); spread(t19755, ({ const Value t19758 = l_12558; ({ const Value t19759[] = {Value(function(w1248, "", 1, {}, 2))}; invoke(t19758, NM(41), SITE(12802), t19759, uint32_t(1)); }); })); const Value t19755r = invoke(t19754, NM(396), SITE(12803), t19755->a, uint32_t(t19755->n)); keep(t19755); t19755r; }); })});
co_return undefined;
}
Value w1242(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1242(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33281
Value w1338(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_12890 = c.fn->held_()[0];  Value a2_12895 = c[0]; Value i_12896 = c[1]; 
return ({ const Value t21765 = a2_12895; ({ const Value t21766[] = {Value(({ double t21767 = (num(get(S37_12890, NM(0), SITE(14067))) - 2.4); (t21767 + (num(i_12896) * 0.6)); })), get(S37_12890, NM(298), SITE(14068)), G.slow2_971}; invoke(t21765, NM(895), SITE(14069), t21766, uint32_t(3)); }); });
}
// function 33342
static Sleeper g1351(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12919 = c[0]; 
const Value t21893 = listOf(({ const Value t21892[] = {S37_12919, TX(690), Value(2.0), TX(35), Value(1.7)}; call(G.group4_972, undefined, t21892, uint32_t(5)); })); Value a2_12920 = element(t21893, 0.0); Value b_12921 = element(t21893, 1.0); Value c2_12922 = ({ const Value t21894 = S37_12919; ({ const Value t21895[] = {TX(684), TX(35)}; invoke(t21894, NM(897), SITE(14149), t21895, uint32_t(2)); }); }); Value g_12923 = ({ const Value t21896 = S37_12919; ({ const Value t21897[] = {TX(1338), Value((num(get(a2_12920, NM(0), SITE(14150))) - 0.85)), get(S37_12919, NM(298), SITE(14151)), made(SHAPE(237), {Value(0.5)})}; invoke(t21896, NM(904), SITE(14152), t21897, uint32_t(4)); }); });
(void)({ const Value t21901 = ({ const Value t21900 = ({ const Value t21899 = ({ const Value t21898 = TX(930); set(b_12921, NM(94), t21898, SITE(14153)); t21898; }); set(a2_12920, NM(94), t21899, SITE(14154)); t21899; }); set(b_12921, NM(574), t21900, SITE(14155)); t21900; }); set(a2_12920, NM(574), t21901, SITE(14156)); t21901; });
(void)({ const Value t21902 = c2_12922; const Value t21904 = get(t21902, NM(0), SITE(14157)); const double t21905 = (num(t21904) - 5.0); set(t21902, NM(0), Value(t21905), SITE(14158)); t21905; });
Value tie_12924 = ({ const Value t21906 = S37_12919; ({ const Value t21907[] = {({ const Value t21908 = Value(function(w1352, "", 0, {g_12923, a2_12920, b_12921}, 0)); call(t21908, undefined, nullptr, uint32_t(0)); })}; invoke(t21906, NM(86), SITE(14159), t21907, uint32_t(1)); }); });
(void)({ tie_12924; undefined; });
(void)(co_await Each{({ const Value t21909 = S37_12919; ({ const Value t21910[] = {({ const Value t21911 = a2_12920; ({ const Value t21912[] = {add(get(S37_12919, NM(0), SITE(14160)), Value(0.85)), get(S37_12919, NM(298), SITE(14161)), made(SHAPE(192), {Value(0.6), Value(true)})}; invoke(t21911, NM(895), SITE(14162), t21912, uint32_t(3)); }); }), ({ const Value t21913 = b_12921; ({ const Value t21914[] = {Value((num(get(S37_12919, NM(0), SITE(14163))) - 0.85)), get(S37_12919, NM(298), SITE(14164)), made(SHAPE(192), {Value(0.6), Value(true)})}; invoke(t21913, NM(895), SITE(14165), t21914, uint32_t(3)); }); })}; invoke(t21909, NM(396), SITE(14166), t21910, uint32_t(2)); }); })});
(void)({ const double t21915 = 0.02; set(g_12923, NM(104), Value(t21915), SITE(14167)); t21915; });
(void)({ const double t21917 = ({ const double t21916 = 0.0; set(b_12921, NM(574), Value(t21916), SITE(14168)); t21916; }); set(a2_12920, NM(574), Value(t21917), SITE(14169)); t21917; });
(void)(co_await Each{({ const Value t21918 = S37_12919; ({ const Value t21919[] = {({ const Value t21920 = a2_12920; ({ const Value t21921[] = {TX(1065), Value(3.0)}; invoke(t21920, NM(899), SITE(14170), t21921, uint32_t(2)); }); }), ({ const Value t21922 = b_12921; ({ const Value t21923[] = {TX(693), Value(3.0)}; invoke(t21922, NM(899), SITE(14171), t21923, uint32_t(2)); }); })}; invoke(t21918, NM(396), SITE(14172), t21919, uint32_t(2)); }); })});
(void)({ const Value t21924 = S37_12919; ({ const Value t21925[] = {({ const Value t21926 = c2_12922; ({ const Value t21927[] = {Value((num(get(S37_12919, NM(0), SITE(14173))) - 2.4)), get(S37_12919, NM(298), SITE(14174)), G.slow2_971}; invoke(t21926, NM(895), SITE(14175), t21927, uint32_t(3)); }); })}; invoke(t21924, NM(86), SITE(14176), t21925, uint32_t(1)); }); });
(void)({ const double t21928 = 1.0; set(g_12923, NM(351), Value(t21928), SITE(14177)); t21928; });
(void)({ const Value t21929 = S37_12919; ({ const Value t21930[] = {TX(1141), Value((-20.0)), g_12923}; invoke(t21929, NM(879), SITE(14178), t21930, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21931 = S37_12919; ({ const Value t21932[] = {({ const Value t21933 = a2_12920; ({ const Value t21934[] = {TX(801), Value(1.6)}; invoke(t21933, NM(899), SITE(14179), t21934, uint32_t(2)); }); }), ({ const Value t21935 = b_12921; ({ const Value t21936[] = {TX(801), Value(1.6)}; invoke(t21935, NM(899), SITE(14180), t21936, uint32_t(2)); }); })}; invoke(t21931, NM(396), SITE(14181), t21932, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21937 = c2_12922; ({ const Value t21938[] = {TX(484), Value(2.0), made(SHAPE(173), {Value(1.0)})}; invoke(t21937, NM(899), SITE(14182), t21938, uint32_t(3)); }); })});
(void)({ const double t21939 = 0.0; set(g_12923, NM(351), Value(t21939), SITE(14183)); t21939; });
(void)({ const double t21940 = 0.5; set(g_12923, NM(104), Value(t21940), SITE(14184)); t21940; });
(void)({ const Value t21942 = ({ const Value t21941 = TX(930); set(b_12921, NM(574), t21941, SITE(14185)); t21941; }); set(a2_12920, NM(574), t21942, SITE(14186)); t21942; });
(void)(co_await Each{({ const Value t21943 = S37_12919; ({ const Value t21944[] = {({ const Value t21945 = a2_12920; ({ const Value t21946[] = {add(element(get(S37_12919, NM(433), SITE(14187)), 1.0), Value(4.0)), get(S37_12919, NM(298), SITE(14188)), made(SHAPE(192), {Value(1.0), Value(true)})}; invoke(t21945, NM(895), SITE(14189), t21946, uint32_t(3)); }); }), ({ const Value t21947 = b_12921; ({ const Value t21948[] = {add(element(get(S37_12919, NM(433), SITE(14190)), 1.0), Value(2.3)), get(S37_12919, NM(298), SITE(14191)), made(SHAPE(192), {Value(1.0), Value(true)})}; invoke(t21947, NM(895), SITE(14192), t21948, uint32_t(3)); }); }), ({ const Value t21949 = Value(function(w1353, "", 0, {S37_12919, c2_12922}, 0)); call(t21949, undefined, nullptr, uint32_t(0)); })}; invoke(t21943, NM(396), SITE(14193), t21944, uint32_t(3)); }); })});
(void)({ const bool t21952 = ({ const bool t21951 = ({ const bool t21950 = true; set(b_12921, NM(905), Value(t21950), SITE(14194)); t21950; }); set(a2_12920, NM(905), Value(t21951), SITE(14195)); t21951; }); set(g_12923, NM(905), Value(t21952), SITE(14196)); t21952; });
(void)(co_await Each{({ const Value t21953 = c2_12922; ({ const Value t21954[] = {Value(1.0), G.slow2_971}; invoke(t21953, NM(901), SITE(14197), t21954, uint32_t(2)); }); })});
co_return undefined;
}
Value w1351(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1351(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33506
static Sleeper g1373(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12974 = c[0]; 
Value g_12975 = ({ const Value t22265 = S37_12974; ({ const Value t22266[] = {TX(683), TX(35)}; invoke(t22265, NM(897), SITE(14414), t22266, uint32_t(2)); }); }); Value l_12976 = ({ const Value t22267[] = {S37_12974, listed({TX(684), TX(897), TX(16), TX(729), TX(923)}), Value(4.0)}; call(G.group4_972, undefined, t22267, uint32_t(3)); });
(void)({ const Value t22268 = TX(945); set(g_12975, NM(10), t22268, SITE(14415)); t22268; });
(void)({ const Value t22269 = l_12976; ({ const Value t22270[] = {Value(function(w1374, "", 1, {}, 2))}; invoke(t22269, NM(12), SITE(14416), t22270, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22271 = S37_12974; ({ Arr* t22272 = array(2); t22272->push(({ const Value t22273 = g_12975; ({ const Value t22274[] = {add(get(S37_12974, NM(0), SITE(14417)), Value(2.4)), get(S37_12974, NM(298), SITE(14418))}; invoke(t22273, NM(895), SITE(14419), t22274, uint32_t(2)); }); })); spread(t22272, ({ const Value t22275 = l_12976; ({ const Value t22276[] = {Value(function(w1375, "", 2, {S37_12974}, 2))}; invoke(t22275, NM(41), SITE(14420), t22276, uint32_t(1)); }); })); const Value t22272r = invoke(t22271, NM(396), SITE(14421), t22272->a, uint32_t(t22272->n)); keep(t22272); t22272r; }); })});
(void)({ const double t22277 = (-1.0); set(g_12975, NM(121), Value(t22277), SITE(14422)); t22277; });
(void)(co_await Each{({ const Value t22278 = S37_12974; ({ Arr* t22279 = array(2); t22279->push(({ const Value t22280 = g_12975; ({ const Value t22281[] = {TX(801), Value(3.0)}; invoke(t22280, NM(899), SITE(14423), t22281, uint32_t(2)); }); })); spread(t22279, ({ const Value t22282 = l_12976; ({ const Value t22283[] = {Value(function(w1376, "", 1, {}, 2))}; invoke(t22282, NM(41), SITE(14424), t22283, uint32_t(1)); }); })); const Value t22279r = invoke(t22278, NM(396), SITE(14425), t22279->a, uint32_t(t22279->n)); keep(t22279); t22279r; }); })});
(void)(co_await Each{({ const Value t22284 = S37_12974; ({ Arr* t22285 = array(2); t22285->push(({ const Value t22286 = g_12975; ({ const Value t22287[] = {TX(215), Value(7.0)}; invoke(t22286, NM(899), SITE(14426), t22287, uint32_t(2)); }); })); spread(t22285, ({ const Value t22288 = l_12976; ({ const Value t22289[] = {Value(function(w1377, "", 2, {}, 2))}; invoke(t22288, NM(41), SITE(14427), t22289, uint32_t(1)); }); })); const Value t22285r = invoke(t22284, NM(396), SITE(14428), t22285->a, uint32_t(t22285->n)); keep(t22285); t22285r; }); })});
(void)(co_await Each{({ const Value t22290 = S37_12974; ({ Arr* t22291 = array(2); t22291->push(({ const Value t22292 = g_12975; ({ const Value t22293[] = {TX(484), Value(3.0)}; invoke(t22292, NM(899), SITE(14429), t22293, uint32_t(2)); }); })); spread(t22291, ({ const Value t22294 = l_12976; ({ const Value t22295[] = {Value(function(w1378, "", 1, {S37_12974}, 2))}; invoke(t22294, NM(41), SITE(14430), t22295, uint32_t(1)); }); })); const Value t22291r = invoke(t22290, NM(396), SITE(14431), t22291->a, uint32_t(t22291->n)); keep(t22291); t22291r; }); })});
(void)(co_await Each{({ const Value t22296 = S37_12974; ({ Arr* t22297 = array(2); t22297->push(({ const Value t22298 = g_12975; ({ const Value t22299[] = {Value(1.0)}; invoke(t22298, NM(901), SITE(14432), t22299, uint32_t(1)); }); })); spread(t22297, ({ const Value t22300 = l_12976; ({ const Value t22301[] = {Value(function(w1379, "", 1, {}, 2))}; invoke(t22300, NM(41), SITE(14433), t22301, uint32_t(1)); }); })); const Value t22297r = invoke(t22296, NM(396), SITE(14434), t22297->a, uint32_t(t22297->n)); keep(t22297); t22297r; }); })});
co_return undefined;
}
Value w1373(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1373(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33584
Value w1391(const Call& c) { (void)c;   const Value S37_13012 = c.fn->held_()[0];  Value a2_13014 = c[0]; Value i_13015 = c[1]; 
return ({ const Value t22490 = a2_13014; ({ const Value t22491[] = {Value(({ double t22492 = (num(get(S37_13012, NM(0), SITE(14556))) - 2.0); (t22492 + (num(i_13015) * 1.3)); })), get(S37_13012, NM(298), SITE(14557))}; invoke(t22490, NM(895), SITE(14558), t22491, uint32_t(2)); }); });
}
// function 41108
Value w1518(const Call& c) { Globals& G = *now_; (void)c;     Value t_14050 = c[0]; 
const Value t24726 = listOf(({ const Value t24725[] = {t_14050}; call(G.num3_1123, undefined, t24725, uint32_t(1)); })); Value at11_14051 = element(t24726, 0.0); Value wi_14052 = element(t24726, 1.0); Value wo2_14053 = element(t24726, 2.0); Value t24727 = element(t24726, 3.0); if (t24727.undef()) t24727 = Value(0.0); Value lean4_14054 = t24727; Value t24728 = element(t24726, 4.0); if (t24728.undef()) t24728 = Value(0.0); Value lin_14055 = t24728; Value t24729 = element(t24726, 5.0); if (t24729.undef()) t24729 = Value(0.0); Value rk_14056 = t24729; Value t24730 = element(t24726, 6.0); if (t24730.undef()) t24730 = Value(0.0); Value mid6_14057 = t24730; Value t24731 = element(t24726, 7.0); if (t24731.undef()) t24731 = Value(0.0); Value wk_14058 = t24731;
return made(SHAPE(290), {at11_14051, wi_14052, wo2_14053, lean4_14054, lin_14055, rk_14056, mid6_14057, wk_14058});
}
// function 41488
Value w1562(const Call& c) { (void)c;   const Value k_14313 = c.fn->held_()[0];  Value f3_14314 = c[0]; 
return Value(equal(get(f3_14314, NM(9), SITE(16544)), k_14313));
}
// function 41604
Value w1573(const Call& c) { Globals& G = *now_; (void)c;   const Value g_14404 = c.fn->held_()[0]; const Value lum2_14350 = c.fn->held_()[1]; const Value fill_14349 = c.fn->held_()[2]; const Value pale2_14352 = c.fn->held_()[3]; const Value own8_14405 = c.fn->held_()[4];  Value t_14406 = c[0]; Value n3_14407 = c[1]; 
return ({ const Value t25495 = g_14404; ({ const Value t25496[] = {t_14406, (less(lum2_14350, Value(0.2), 0) ? (truthy(n3_14407) ? ({ const Value t25497[] = {fill_14349, TX(1497), element(listed({Value(0.0), Value(0.45), Value(0.8)}), n3_14407)}; call(G.mix5_1145, undefined, t25497, uint32_t(3)); }) : ({ const Value t25498[] = {fill_14349, pale2_14352, Value(0.16)}; call(G.mix5_1145, undefined, t25498, uint32_t(3)); })) : ({ const Value t25499[] = {own8_14405, TX(1498), element(listed({Value(0.46), Value(0.66), Value(0.84)}), n3_14407)}; call(G.mix5_1145, undefined, t25499, uint32_t(3)); }))}; invoke(t25495, NM(68), SITE(16830), t25496, uint32_t(2)); }); });
}
// wheels2 42591
Value f1619(Value a2_14335, Value wheel5_14393, Value P14_14346, Value lv_14342, Value d_14336, Value o_14334, Value ctx_14329, Value base9_14357, double fin_14343) { 
(void)({ const Value t26728 = get(a2_14335, NM(683), SITE(17748)); ({ const Value t26729[] = {wheel5_14393}; invoke(t26728, NM(12), SITE(17749), t26729, uint32_t(1)); }); });
if (truthy(({ const Value t26731 = ({ const bool t26730 = (!truthy(P14_14346) || !truthy(lv_14342)); t26730 ? Value(t26730) : get(a2_14335, NM(567), SITE(17750)); }); truthy(t26731) ? t26731 : get(d_14336, NM(77), SITE(17751)); }))) {
return undefined;
}
(void)({ const Value t26732 = get(a2_14335, NM(683), SITE(17752)); ({ const Value t26733[] = {Value(function(w1620, "", 2, {o_14334, ctx_14329, base9_14357, Value(fin_14343)}, 2))}; invoke(t26732, NM(12), SITE(17753), t26733, uint32_t(1)); }); });
return undefined;
}
// strong 44120
double f1714(Value p_15368) { 
return (0.36 + (0.64 * num(p_15368)));
}
// run9 44224
Value f1750(Value f3_15475, Value z0_15476, Value z1_15477, double a2_15478, double b_15479, Value c2_15324, Value Q_15336, Value PX_15325, Value X02_15338, Value dX_15340, Value PY_15326, Value P14_15341, Value M6_15337) { 
(void)({ const Value t27983 = c2_15324; invoke(t27983, NM(148), SITE(18529), nullptr, uint32_t(0)); });
Box* l_15480 = box(Value(array()));

{ double i_15487 = 0.0;
for (; less(Value(i_15487), M6_15337, 2); (i_15487 = (i_15487 + 1.0))) {
if (truthy(({ const Value t27985[] = {element(Q_15336, i_15487)}; call(f3_15475, undefined, t27985, uint32_t(1)); }))) {
(void)({ const Value t27986 = l_15480->v; ({ const Value t27987[] = {Value(i_15487)}; invoke(t27986, NM(5), SITE(18530), t27987, uint32_t(1)); }); });
} else {
(void)f1751(l_15480, z0_15476, Q_15336, c2_15324, PX_15325, X02_15338, dX_15340, PY_15326, P14_15341, a2_15478, z1_15477, b_15479);
}
} }
(void)f1751(l_15480, z0_15476, Q_15336, c2_15324, PX_15325, X02_15338, dX_15340, PY_15326, P14_15341, a2_15478, z1_15477, b_15479);
return undefined;
}
// f3 45110
Value w1785(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_15898 = c.fn->held_()[0]; const double W6_15888 = num(c.fn->held_()[1]); const double e_15899 = num(c.fn->held_()[2]);  Value x_15900 = c[0]; Value y_15901 = c[1]; Value o_15902 = c[2]; 
(void)({ const Value t28644[] = {x_15900, y_15901, o_15902}; call(q2_15898, undefined, t28644, uint32_t(3)); });
(void)(G.A_1221 = Value(({ Value t28648 = G.A_1221; (num(t28648) * ({ Value t28647 = ({ const Value t28645[] = {Value(Jmin(num(x_15900), (W6_15888 - num(x_15900)))), Value(0.0), Value(e_15899)}; call(G.ease_27, undefined, t28645, uint32_t(3)); }); (num(t28647) * (1.0 - num(({ const Value t28646[] = {y_15901, Value(0.95), Value(0.998)}; call(G.ease_27, undefined, t28646, uint32_t(3)); })))); })); })));
return undefined;
}
// recipe 45504
Value f1795(Value o_16179, Value q2_16180, Value out7_16181) { Globals& G = *now_; if (missing(out7_16181)) out7_16181 = Value(object()); 
const Value t29113 = q2_16180; needObject(t29113); Value land_16182 = get(t29113, NM(287), SITE(19014)); Value seed2_16183 = get(t29113, NM(296), SITE(19015)); Value s2_16184 = get(t29113, NM(283), SITE(19016)); Value t_16185 = get(t29113, NM(89), SITE(19017)); Value t29114 = get(t29113, NM(389), SITE(19018)); if (t29114.undef()) t29114 = Value(200.0); Value day17_16186 = t29114; Value t29115 = get(t29113, NM(509), SITE(19019)); if (t29115.undef()) t29115 = Value(0.87); Value lat2_16187 = t29115; Value t29116 = get(t29113, NM(435), SITE(19020)); if (t29116.undef()) t29116 = Value(30.0); Value el2_16188 = t29116; Value c2_16189 = ({ const Value t29117[] = {({ const Value t29118 = get(o_16179, NM(333), SITE(19021)); !t29118.none() ? t29118 : Value(0.0); })}; call(G.clamp_24, undefined, t29117, uint32_t(1)); }); Value R3_16190 = ({ const Value t29119 = get(q2_16180, NM(491), SITE(19022)); truthy(t29119) ? t29119 : Value(object()); }); Value sere_16192 = f1796(TX(1616), R3_16190); double h4_16193 = Jmod((Jmod(num(t_16185), 24.0) + 24.0), 24.0); double doy_16194 = ({ double t29122 = ({ double t29121 = ({ Value t29120 = add(day17_16186, Value((num(t_16185) / 24.0))); Jmod(num(t29120), G.YEAR_1257); }); (t29121 + G.YEAR_1257); }); Jmod(t29122, G.YEAR_1257); }); bool south_16195 = less(lat2_16187, Value(0.0), 0); Value T4_16196 = add(Value((num(day17_16186) * 24.0)), t_16185); Value temp_16197 = ({ const Value t29123 = get(o_16179, NM(294), SITE(19023)); !t29123.none() ? t29123 : Value(15.0); }); Value rain2_16198 = ({ const Value t29124[] = {({ const Value t29126 = ({ const Value t29125 = get(o_16179, NM(808), SITE(19024)); !t29125.none() ? t29125 : get(o_16179, NM(293), SITE(19025)); }); !t29126.none() ? t29126 : Value(0.0); })}; call(G.clamp_24, undefined, t29124, uint32_t(1)); }); Value fit3_16199 = ({ const Value t29127 = element(G.FIT_1261, land_16182); truthy(t29127) ? t29127 : get(G.FIT_1261, NM(648), SITE(19026)); });
double summer3_16200 = (0.5 - (0.5 * std::cos(({ double t29128 = ((doy_16194 - (south_16195 ? 202.0 : 20.0)) / G.YEAR_1257); (t29128 * G.TAU26_1255); })))); Value warm14_16201 = ({ const Value t29129[] = {temp_16197, Value(5.0), Value(21.0)}; call(G.ease_27, undefined, t29129, uint32_t(3)); }); double grow3_16202 = ({ double t29131 = (num(({ const Value t29130[] = {Value(h4_16193)}; call(G.day__1263, undefined, t29130, uint32_t(1)); })) * num(warm14_16201)); (t29131 * (1.0 - (0.2 * num(sere_16192)))); }); double late_16203 = ({ double t29136 = ({ Value t29134 = ({ const Value t29132[] = {Value(h4_16193), Value(11.8), Value(15.0)}; call(G.ease_27, undefined, t29132, uint32_t(3)); }); (num(t29134) * (1.0 - num(({ const Value t29133[] = {Value(h4_16193), Value(20.5), Value(23.6)}; call(G.ease_27, undefined, t29133, uint32_t(3)); })))); }); (t29136 * num(({ const Value t29135[] = {temp_16197, Value(12.0), Value(24.0)}; call(G.ease_27, undefined, t29135, uint32_t(3)); }))); }); Value sea_16204 = f1796(TX(337), R3_16190); double low__16205 = (equal(land_16182, TX(19)) ? 0.7 : (equal(land_16182, TX(11)) ? (0.7 - (0.45 * num(sere_16192))) : 0.0)); Value crag2_16206 = ({ const Value t29137[] = {Value(low__16205), Value(0.7), f1796(TX(1617), R3_16190)}; call(G.mix_25, undefined, t29137, uint32_t(3)); }); Value hills4_16207 = ({ const Value t29138[] = {crag2_16206, Value(1.0), f1796(TX(314), R3_16190)}; call(G.mix_25, undefined, t29138, uint32_t(3)); }); Value wind_16208 = ({ const Value t29139[] = {Value((num(({ const Value t29140 = get(o_16179, NM(430), SITE(19027)); !t29140.none() ? t29140 : Value(3.0); })) / 12.0))}; call(G.clamp_24, undefined, t29139, uint32_t(1)); }); double frost_16209 = (1.0 - num(({ const Value t29141[] = {temp_16197, Value((-3.0)), Value(8.0)}; call(G.ease_27, undefined, t29141, uint32_t(3)); })));
Value own8_16210 = made(SHAPE(312), {Value(1.05), Value(1.0), Value(0.85), Value(0.8), Value(0.7), Value(0.9), Value(0.75), Value(1.0), Value((0.12 + (1.5 * grow3_16202))), Value(((0.22 + (1.5 * grow3_16202)) + (0.5 * num(sea_16204)))), Value((0.2 + (1.2 * grow3_16202))), Value((0.05 + ((1.3 * grow3_16202) * (0.4 + (0.6 * summer3_16200))))), Value((0.15 + ((0.8 * num(warm14_16201)) * (0.4 + (0.6 * summer3_16200))))), Value(((1.9 * late_16203) * (((equal(land_16182, TX(10)) || equal(land_16182, TX(225))) || equal(land_16182, TX(226))) ? (0.25 + (0.75 * summer3_16200)) : (summer3_16200 * summer3_16200)))), Value((1.1 - (0.3 * grow3_16202))), Value(1.0), Value((((1.1 - (0.4 * grow3_16202)) + (0.5 * num(sea_16204))) + (0.3 * frost_16209))), Value((({ double t29142 = (1.05 + (0.4 * num(sea_16204))); (t29142 + (0.3 * num(wind_16208))); }) - (0.25 * grow3_16202))), Value(({ double t29148 = (0.55 + (0.7 * ({ double t29147 = ({ Value t29145 = ({ const Value t29143[] = {Value(h4_16193), Value(4.0), Value(5.5)}; call(G.ease_27, undefined, t29143, uint32_t(3)); }); (num(t29145) * (1.0 - num(({ const Value t29144[] = {Value(h4_16193), Value(8.0), Value(10.0)}; call(G.ease_27, undefined, t29144, uint32_t(3)); })))); }); Jmax(t29147, num(({ const Value t29146[] = {Value(h4_16193), Value(16.0), Value(18.5)}; call(G.ease_27, undefined, t29146, uint32_t(3)); }))); }))); (t29148 + (0.3 * num(sea_16204))); })), Value(((0.3 + (0.75 * grow3_16202)) + (0.25 * num(wind_16208)))), Value((0.1 + ((((0.9 * late_16203) + (0.3 * num(wind_16208))) * (0.35 + (0.65 * summer3_16200))) * num(warm14_16201)))), Value((0.7 + (0.6 * frost_16209))), Value(({ double t29149 = (0.25 + (0.9 * num(hills4_16207))); (t29149 * (0.55 + (0.8 * num(wind_16208)))); })), Value((0.4 + (0.4 * num(wind_16208)))), Value((((({ double t29152 = (1.5 * num(({ const Value t29150[] = {Value(h4_16193), Value(4.5), Value(7.0)}; call(G.ease_27, undefined, t29150, uint32_t(3)); }))); (t29152 * (1.0 - num(({ const Value t29151[] = {Value(h4_16193), Value(11.0), Value(14.5)}; call(G.ease_27, undefined, t29151, uint32_t(3)); })))); }) * summer3_16200) * num(warm14_16201)) + 0.12)), Value((((0.1 + ({ double t29155 = (1.25 * num(({ const Value t29153[] = {Value(h4_16193), Value(15.5), Value(18.5)}; call(G.ease_27, undefined, t29153, uint32_t(3)); }))); (t29155 * (1.0 - num(({ const Value t29154[] = {Value(h4_16193), Value(21.5), Value(23.5)}; call(G.ease_27, undefined, t29154, uint32_t(3)); })))); })) * summer3_16200) * num(warm14_16201)))});
(void)({ const Value t29156 = own8_16210; const Value t29158 = get(t29156, NM(1185), SITE(19028)); const double t29159 = (num(t29158) * (1.0 - (0.6 * num(sere_16192)))); set(t29156, NM(1185), Value(t29159), SITE(19029)); t29159; });
(void)({ const Value t29160 = own8_16210; const Value t29162 = get(t29160, NM(1181), SITE(19030)); const double t29163 = (num(t29162) * (1.0 - (0.5 * num(sere_16192)))); set(t29160, NM(1181), Value(t29163), SITE(19031)); t29163; });
if (equal(land_16182, TX(225))) {
{
(void)({ const Value t29164 = own8_16210; const Value t29166 = get(t29164, NM(1185), SITE(19032)); const double t29167 = (num(t29166) * (1.0 + (3.0 * num(sea_16204)))); set(t29164, NM(1185), Value(t29167), SITE(19033)); t29167; });
(void)({ const Value t29168 = own8_16210; const Value t29170 = get(t29168, NM(1181), SITE(19034)); const double t29171 = (num(t29170) * (1.0 + (1.5 * num(sea_16204)))); set(t29168, NM(1181), Value(t29171), SITE(19035)); t29171; });
(void)({ const Value t29172 = own8_16210; const Value t29174 = get(t29172, NM(1178), SITE(19036)); const double t29175 = (num(t29174) * (1.0 - (0.9 * num(sea_16204)))); set(t29172, NM(1178), Value(t29175), SITE(19037)); t29175; });
(void)({ const Value t29176 = own8_16210; const Value t29178 = get(t29176, NM(1176), SITE(19038)); const double t29179 = (num(t29178) * (1.0 - (0.85 * num(sea_16204)))); set(t29176, NM(1176), Value(t29179), SITE(19039)); t29179; });
}
}
Value w_16211 = ({ const Value t29181 = out7_16181; Value t29180 = get(t29181, NM(32), SITE(19040)); if (!truthy(t29180)) { t29180 = Value(object()); set(t29181, NM(32), t29180, SITE(19041)); } t29180; });
double sum5_16212 = 0.0;
{ double i_16225 = 0.0;
for (; ({ double t29183 = i_16225; less(Value(t29183), lengthOf(G.NAMES3_1259, SITE(19042)), 0); }); (i_16225 = (i_16225 + 1.0))) {
{
Value k_16226 = ({ Value t29184 = G.NAMES3_1259; element(t29184, i_16225); }); double n3_16227 = ({ double t29189 = (0.68 * num(({ const Value t29185[] = {seed2_16183, Value((3000.0 + i_16225)), Value(({ double t29186 = (num(s2_16184) / G.WAY_1265); (t29186 + (num(T4_16196) * G.HOURS_1266)); }))}; call(G.noise_29, undefined, t29185, uint32_t(3)); }))); (t29189 + (0.42 * num(({ const Value t29187[] = {seed2_16183, Value((3040.0 + i_16225)), Value(({ double t29188 = (num(s2_16184) / (G.WAY_1265 * 0.43)); (t29188 - ((num(T4_16196) * G.HOURS_1266) * 1.3)); }))}; call(G.noise_29, undefined, t29187, uint32_t(3)); })))); }); double v_16228 = ({ double t29194 = (({ double t29193 = ({ Value t29191 = ({ const Value t29190 = element(fit3_16199, k_16226); !t29190.none() ? t29190 : Value(1.0); }); (num(t29191) * num(element(own8_16210, k_16226))); }); (t29193 * num(add(Value(0.004), ({ const Value t29192[] = {c2_16189, get(element(G.SKIES_1258, k_16226), NM(127), SITE(19043))}; call(G.bell2_1262, undefined, t29192, uint32_t(2)); })))); }) * std::exp((1.75 * n3_16227))); Jpow(t29194, G.SHARP2_1264); });
(void)({ const double t29195 = v_16228; put(w_16211, k_16226, Value(t29195)); t29195; });
(void)(sum5_16212 = (sum5_16212 + v_16228));
}
} }
Value a2_16213 = ({ const Value t29197 = out7_16181; Value t29196 = get(t29197, NM(80), SITE(19044)); if (!truthy(t29196)) { t29196 = Value(object()); set(t29197, NM(80), t29196, SITE(19045)); } t29196; });
for (Walk t29198(G.OF_1260); t29198.next();) { Value k_16229 = t29198.now();
(void)({ const double t29199 = 0.0; put(a2_16213, k_16229, Value(t29199)); t29199; });
}
Value top2_16214 = TX(1618); double most_16215 = 0.0;
for (Walk t29200(G.NAMES3_1259); t29200.next();) { Value k_16230 = t29200.now();
{
double v_16231 = ({ const Value t29201 = w_16211; const Value t29202 = k_16230; const Value t29203 = element(t29201, t29202); const double t29204 = (num(t29203) / sum5_16212); put(t29201, t29202, Value(t29204)); t29204; });
if ((v_16231 > most_16215)) {
{
(void)(most_16215 = v_16231);
(void)(top2_16214 = k_16230);
}
}
Value e_16232 = element(G.SKIES_1258, k_16230);
for (Keys t29205(e_16232); t29205.next();) { Value m3_16233 = t29205.now();
if (!equal(m3_16233, TX(1619))) {
(void)({ const Value t29206 = a2_16213; const Value t29207 = m3_16233; const Value t29208 = element(t29206, t29207); const Value t29209 = add(t29208, Value((v_16231 * num(element(e_16232, m3_16233))))); put(t29206, t29207, t29209); t29209; });
}
}
}
}
Value wet6_16216 = ({ const Value t29210[] = {rain2_16198, Value(0.02), Value(0.3)}; call(G.ease_27, undefined, t29210, uint32_t(3)); }); double dry6_16217 = (1.0 - num(wet6_16216));
for (Walk t29211(G.OF_1260); t29211.next();) { Value k_16234 = t29211.now();
(void)({ const Value t29212 = a2_16213; const Value t29213 = k_16234; const Value t29214 = element(t29212, t29213); const double t29215 = (num(t29214) * num((((equal(k_16234, TX(1621)) || equal(k_16234, TX(1622))) || equal(k_16234, TX(1623))) ? Value(1.0) : ((equal(k_16234, TX(1620)) || equal(k_16234, TX(1614))) ? ({ const Value t29216[] = {Value(1.0), Value(0.35), wet6_16216}; call(G.mix_25, undefined, t29216, uint32_t(3)); }) : Value((dry6_16217 * num(({ const Value t29217[] = {Value(1.0), Value(0.6), wet6_16216}; call(G.mix_25, undefined, t29217, uint32_t(3)); })))))))); put(t29212, t29213, Value(t29215)); t29215; });
}
(void)({ const double t29219 = ({ Value t29218 = get(a2_16213, NM(310), SITE(19046)); Jmax(num(t29218), (0.9 * num(wet6_16216))); }); set(a2_16213, NM(310), Value(t29219), SITE(19047)); t29219; });
(void)({ const double t29222 = ({ double t29221 = ({ Value t29220 = get(a2_16213, NM(1160), SITE(19048)); (num(t29220) * (1.0 - (0.3 * num(wet6_16216)))); }); Jmax(t29221, (0.55 * num(wet6_16216))); }); set(a2_16213, NM(1160), Value(t29222), SITE(19049)); t29222; });
(void)({ const double t29226 = ({ Value t29225 = get(a2_16213, NM(1161), SITE(19050)); Jmax(num(t29225), ({ double t29224 = (0.7 * num(wet6_16216)); (t29224 * (1.0 - num(({ const Value t29223[] = {rain2_16198, Value(0.5), Value(1.0)}; call(G.ease_27, undefined, t29223, uint32_t(3)); })))); })); }); set(a2_16213, NM(1161), Value(t29226), SITE(19051)); t29226; });
if (less(get(o_16179, NM(1178), SITE(19052)), Value(0.02), 1)) {
(void)({ const double t29231 = ({ Value t29230 = get(a2_16213, NM(1189), SITE(19053)); Jmax(num(t29230), ({ double t29229 = (0.8 * num(({ const Value t29227[] = {get(o_16179, NM(1178), SITE(19054))}; call(G.clamp_24, undefined, t29227, uint32_t(1)); }))); (t29229 * (1.0 - num(({ const Value t29228[] = {c2_16189, Value(0.8), Value(1.0)}; call(G.ease_27, undefined, t29228, uint32_t(3)); })))); })); }); set(a2_16213, NM(1189), Value(t29231), SITE(19055)); t29231; });
}
(void)({ const double t29245 = ({ double t29244 = ({ Value t29239 = get(a2_16213, NM(1190), SITE(19056)); double t29240 = (0.95 * num(({ const Value t29232[] = {rain2_16198, Value(0.08), Value(0.45)}; call(G.ease_27, undefined, t29232, uint32_t(3)); }))); double t29241 = (0.8 * num(({ const Value t29233[] = {({ const Value t29234 = get(o_16179, NM(1178), SITE(19057)); !t29234.none() ? t29234 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_27, undefined, t29233, uint32_t(3)); }))); Jmax(Jmax(Jmax(num(t29239), t29240), t29241), ({ double t29238 = (0.7 * num(({ const Value t29235[] = {({ const Value t29236 = get(o_16179, NM(430), SITE(19058)); !t29236.none() ? t29236 : Value(0.0); }), Value(11.0), Value(17.0)}; call(G.ease_27, undefined, t29235, uint32_t(3)); }))); (t29238 * num(({ const Value t29237[] = {c2_16189, Value(0.4), Value(0.8)}; call(G.ease_27, undefined, t29237, uint32_t(3)); }))); })); }); (t29244 * (1.0 - num(({ const Value t29242[] = {({ const Value t29243 = get(o_16179, NM(337), SITE(19059)); !t29243.none() ? t29243 : Value(0.0); }), Value(0.05), Value(0.3)}; call(G.ease_27, undefined, t29242, uint32_t(3)); })))); }); set(a2_16213, NM(1190), Value(t29245), SITE(19060)); t29245; });
Value heap5_16218 = ({ const Value t29246[] = {Value(0.35), Value(1.0), Value(({ double t29248 = (0.6 * num(sea_16204)); Jmax(Jmax(grow3_16202, t29248), (0.55 * num(({ const Value t29247[] = {c2_16189, Value(0.5), Value(0.9)}; call(G.ease_27, undefined, t29247, uint32_t(3)); })))); }))}; call(G.mix_25, undefined, t29246, uint32_t(3)); });
(void)({ const Value t29249 = a2_16213; const Value t29251 = get(t29249, NM(1191), SITE(19061)); const double t29252 = (num(t29251) * num(heap5_16218)); set(t29249, NM(1191), Value(t29252), SITE(19062)); t29252; });
(void)({ const Value t29253 = a2_16213; const Value t29255 = get(t29253, NM(1192), SITE(19063)); const double t29256 = (num(t29255) * num(heap5_16218)); set(t29253, NM(1192), Value(t29256), SITE(19064)); t29256; });
(void)({ const Value t29257 = a2_16213; const Value t29259 = get(t29257, NM(1193), SITE(19065)); const double t29260 = (num(t29259) * ({ Value t29262 = ({ const Value t29261[] = {el2_16188, Value((-4.0)), Value(2.0)}; call(G.ease_27, undefined, t29261, uint32_t(3)); }); (num(t29262) * ((equal(land_16182, TX(225)) || equal(land_16182, TX(226))) ? 0.4 : 1.0)); })); set(t29257, NM(1193), Value(t29260), SITE(19066)); t29260; });
double calm2_16219 = (1.0 - num(({ const Value t29263[] = {({ const Value t29265 = ({ const Value t29264 = get(o_16179, NM(736), SITE(19067)); !t29264.none() ? t29264 : get(o_16179, NM(430), SITE(19068)); }); !t29265.none() ? t29265 : Value(3.0); }), Value(3.0), Value(7.0)}; call(G.ease_27, undefined, t29263, uint32_t(3)); }))); double dawn_16220 = ({ Value t29268 = ({ const Value t29266[] = {Value(h4_16193), Value(2.5), Value(5.5)}; call(G.ease_27, undefined, t29266, uint32_t(3)); }); (num(t29268) * (1.0 - num(({ const Value t29267[] = {Value(h4_16193), Value((8.4 + (2.0 * frost_16209))), Value((10.4 + (2.2 * frost_16209)))}; call(G.ease_27, undefined, t29267, uint32_t(3)); })))); }); double eve6_16221 = ({ double t29271 = (num(({ const Value t29269[] = {Value(h4_16193), Value(20.0), Value(22.5)}; call(G.ease_27, undefined, t29269, uint32_t(3)); })) * 0.4); (t29271 + ((h4_16193 < 3.0) ? (0.4 * (1.0 - num(({ const Value t29270[] = {Value(h4_16193), Value(0.0), Value(3.0)}; call(G.ease_27, undefined, t29270, uint32_t(3)); })))) : 0.0)); }); Value chance_16222 = ({ const Value t29272[] = {({ Value t29276 = ({ const Value t29273[] = {seed2_16183, Value(3090.0), Value(({ double t29274 = (num(s2_16184) / 26000.0); (t29274 + (num(T4_16196) * 0.11)); }))}; call(G.noise_29, undefined, t29273, uint32_t(3)); }); add(t29276, Value((0.25 * (1.0 - num(({ const Value t29275[] = {temp_16197, Value(4.0), Value(16.0)}; call(G.ease_27, undefined, t29275, uint32_t(3)); })))))); }), Value((-0.35)), Value(0.35)}; call(G.ease_27, undefined, t29272, uint32_t(3)); }); Value damp_16223 = ({ const Value t29277[] = {Value((equal(land_16182, TX(11)) ? 0.45 : 1.0)), Value(0.06), sere_16192}; call(G.mix_25, undefined, t29277, uint32_t(3)); });
(void)({ const Value t29299 = ({ const Value t29278[] = {Value(({ double t29298 = ({ double t29294 = ({ double t29281 = (((num(({ const Value t29279[] = {Value((dawn_16220 + eve6_16221))}; call(G.clamp_24, undefined, t29279, uint32_t(1)); })) * calm2_16219) * num(chance_16222)) * num(damp_16223)); (t29281 * (1.0 - num(({ const Value t29280[] = {c2_16189, Value(0.4), Value(0.9)}; call(G.ease_27, undefined, t29280, uint32_t(3)); })))); }); double t29295 = (({ double t29288 = (({ double t29285 = (0.8 * num(({ const Value t29282[] = {({ const Value t29283 = get(o_16179, NM(603), SITE(19069)); !t29283.none() ? t29283 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_27, undefined, t29282, uint32_t(3)); }))); (t29285 * (1.0 - num(({ const Value t29284[] = {rain2_16198, Value(0.02), Value(0.2)}; call(G.ease_27, undefined, t29284, uint32_t(3)); })))); }) * calm2_16219); (t29288 * num(({ const Value t29286[] = {({ const Value t29287[] = {seed2_16183, Value(3091.0), Value((num(s2_16184) / 15000.0))}; call(G.noise_29, undefined, t29287, uint32_t(3)); }), Value((-0.1)), Value(0.4)}; call(G.ease_27, undefined, t29286, uint32_t(3)); }))); }) * num(damp_16223)); Jmax(Jmax(t29294, t29295), ({ double t29293 = (0.75 * num(({ const Value t29289[] = {({ const Value t29290 = get(o_16179, NM(1194), SITE(19070)); !t29290.none() ? t29290 : Value(0.0); }), Value(0.03), Value(0.3)}; call(G.ease_27, undefined, t29289, uint32_t(3)); }))); (t29293 * (1.0 - num(({ const Value t29291[] = {({ const Value t29292 = get(o_16179, NM(1194), SITE(19071)); !t29292.none() ? t29292 : Value(0.0); }), Value(0.4), Value(0.7)}; call(G.ease_27, undefined, t29291, uint32_t(3)); })))); })); }); (t29298 * (1.0 - num(({ const Value t29296[] = {({ const Value t29297 = get(o_16179, NM(1195), SITE(19072)); !t29297.none() ? t29297 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_27, undefined, t29296, uint32_t(3)); })))); }))}; call(G.clamp_24, undefined, t29278, uint32_t(1)); }); set(out7_16181, NM(1162), t29299, SITE(19073)); t29299; });
(void)({ const Value t29311 = ({ const Value t29300[] = {Value(({ double t29310 = ({ double t29306 = ({ double t29304 = ({ double t29302 = ((equal(land_16182, TX(19)) ? 1.0 : (0.5 * num(({ const Value t29301[] = {Value((num(hills4_16207) * 4.0))}; call(G.clamp_24, undefined, t29301, uint32_t(1)); })))) * calm2_16219); (t29302 * (1.0 - num(wet6_16216))); }); (t29304 * (1.0 - num(({ const Value t29303[] = {c2_16189, Value(0.55), Value(0.95)}; call(G.ease_27, undefined, t29303, uint32_t(3)); })))); }); (t29306 * num(({ const Value t29305[] = {Value(dawn_16220), Value((1.0 - (0.45 * grow3_16202))), Value(frost_16209)}; call(G.mix_25, undefined, t29305, uint32_t(3)); }))); }); (t29310 * num(({ const Value t29307[] = {add(({ const Value t29308[] = {seed2_16183, Value(3092.0), Value(({ double t29309 = (num(s2_16184) / 40000.0); (t29309 + (num(T4_16196) * 0.05)); }))}; call(G.noise_29, undefined, t29308, uint32_t(3)); }), Value((0.5 * frost_16209))), Value((-0.05)), Value(0.45)}; call(G.ease_27, undefined, t29307, uint32_t(3)); }))); }))}; call(G.clamp_24, undefined, t29300, uint32_t(1)); }); set(out7_16181, NM(428), t29311, SITE(19074)); t29311; });
{
double ln_16235 = (std::fabs(num(lat2_16187)) / G.RAD4_1256); double week2_16236 = (south_16195 ? std::fabs((Jmod(((doy_16194 - 355.0) + 547.0), G.YEAR_1257) - 182.0)) : std::fabs((doy_16194 - 178.0)));
(void)({ Value t29325 = get(out7_16181, NM(80), SITE(19075)); ({ const double t29324 = ({ double t29323 = ({ double t29320 = ({ double t29318 = ({ double t29316 = ({ Value t29314 = ({ const Value t29312[] = {Value(ln_16235), Value(44.0), Value(49.0)}; call(G.ease_27, undefined, t29312, uint32_t(3)); }); (num(t29314) * (1.0 - num(({ const Value t29313[] = {Value(week2_16236), Value(28.0), Value(46.0)}; call(G.ease_27, undefined, t29313, uint32_t(3)); })))); }); (t29316 * num(({ const Value t29315[] = {Value((-num(el2_16188))), Value(5.5), Value(8.0)}; call(G.ease_27, undefined, t29315, uint32_t(3)); }))); }); (t29318 * (1.0 - num(({ const Value t29317[] = {Value((-num(el2_16188))), Value(14.0), Value(17.0)}; call(G.ease_27, undefined, t29317, uint32_t(3)); })))); }); (t29320 * (1.0 - num(({ const Value t29319[] = {c2_16189, Value(0.3), Value(0.7)}; call(G.ease_27, undefined, t29319, uint32_t(3)); })))); }); (t29323 * num(({ const Value t29321[] = {({ const Value t29322[] = {seed2_16183, Value(3093.0), Value(((std::floor(((num(T4_16196) / 24.0) + 0.5)) * 1.37) + 0.5))}; call(G.noise_29, undefined, t29322, uint32_t(3)); }), Value(0.1), Value(0.35)}; call(G.ease_27, undefined, t29321, uint32_t(3)); }))); }); set(t29325, NM(1196), Value(t29324), SITE(19076)); t29324; }); });
}
(void)({ const double t29331 = ({ Value t29330 = ({ const Value t29326[] = {get(a2_16213, NM(1197), SITE(19077)), Value(0.35), Value(0.7)}; call(G.ease_27, undefined, t29326, uint32_t(3)); }); (num(t29330) * num(({ const Value t29327[] = {({ const Value t29328[] = {seed2_16183, Value(3094.0), Value(({ double t29329 = (num(s2_16184) / 30000.0); (t29329 + (num(T4_16196) * 0.3)); }))}; call(G.noise_29, undefined, t29328, uint32_t(3)); }), Value((-0.1)), Value(0.25)}; call(G.ease_27, undefined, t29327, uint32_t(3)); }))); }); set(out7_16181, NM(1198), Value(t29331), SITE(19078)); t29331; });
(void)({ const Value t29332 = top2_16214; set(out7_16181, NM(38), t29332, SITE(19079)); t29332; });
(void)({ const double t29333 = most_16215; set(out7_16181, NM(938), Value(t29333), SITE(19080)); t29333; });
(void)({ const Value t29334 = c2_16189; set(out7_16181, NM(825), t29334, SITE(19081)); t29334; });
return out7_16181;
}
// function 47822
Value w1838(const Call& c) { (void)c;     Value a2_16643 = c[0]; Value b_16644 = c[1]; 
return (({ Value t29894 = element(b_16644, 0.0); less(t29894, add(element(a2_16643, 0.0), Value(0.001)), 1); }) ? b_16644 : a2_16643);
}
// function 49094
Value w1862(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_16695 = c.fn->held_()[0];  Value r_16913 = c[0]; Value p_16914 = c[1]; 
return ({ const Value t30496[] = {L2_16695, get(L2_16695, NM(292), SITE(19691)), Value((num(r_16913) * 0.97)), p_16914}; call(G.window__1376, undefined, t30496, uint32_t(4)); });
}
// sideStreets 51031
Value f1909(Value za_17654, Value zb_17655, Value Ha_17656, Value Hb_17657, Box* near11_17303, Value box10_17168, Box* right_17198, Box* c2_17167, Box* tone3_17260, Box* line8_17256, Box* L2_17220, Box* airy2_17258, Box* PX_17199, Box* PY_17200, Box* carX_17194, Box* s2_17190, Box* f3_17188, Box* dz_17180, Box* yh_17196, Box* H0_17193, Box* frost_17250, Box* snowy7_17249, Box* white2_17214, Box* ground4_17253, Value st4_17170, Box* here3_17191) { Globals& G = *now_; 
for (Walk t32718(near11_17303->v); t32718.next();) { Value i_17658 = t32718.now();
{
if (!equal(get(i_17658, NM(9), SITE(21272)), TX(334))) {
continue;
}
Value p_17659 = f1907(get(i_17658, NM(283), SITE(21273)), za_17654, zb_17655, Ha_17656, Hb_17657, PX_17199, PY_17200, carX_17194, s2_17190, f3_17188, dz_17180, yh_17196, H0_17193);
if (((({ double t32720 = ({ Value t32719 = element(element(p_17659, 1.0), 0.0); Jmax(num(t32719), num(element(element(p_17659, 2.0), 0.0))); }); less(Value(t32720), get(box10_17168, NM(0), SITE(21274)), 0); }) || less(Value(({ Value t32721 = element(element(p_17659, 0.0), 0.0); Jmin(num(t32721), num(element(element(p_17659, 3.0), 0.0))); })), right_17198->v, 1)) || ({ Value t32722 = element(element(p_17659, 2.0), 1.0); less(t32722, element(element(p_17659, 1.0), 1.0), 0); }))) {
continue;
}
(void)({ const Value t32723 = c2_17167->v; invoke(t32723, NM(148), SITE(21275), nullptr, uint32_t(0)); });
(void)({ const Value t32724 = c2_17167->v; ({ Arr* t32725 = array(1); spread(t32725, element(p_17659, 0.0)); const Value t32725r = invoke(t32724, NM(149), SITE(21276), t32725->a, uint32_t(t32725->n)); keep(t32725); t32725r; }); });
{ double e_17660 = 1.0;
for (; (e_17660 < 4.0); (e_17660 = (e_17660 + 1.0))) {
(void)({ const Value t32727 = c2_17167->v; ({ Arr* t32728 = array(1); spread(t32728, element(p_17659, e_17660)); const Value t32728r = invoke(t32727, NM(62), SITE(21277), t32728->a, uint32_t(t32728->n)); keep(t32728); t32728r; }); });
} }
(void)({ const Value t32729 = c2_17167->v; invoke(t32729, NM(158), SITE(21278), nullptr, uint32_t(0)); });
if (less(za_17654, Value(60.5), 1)) {
{
Value g_17661 = ({ const Value t32730 = c2_17167->v; ({ const Value t32731[] = {Value(0.0), Value(({ Value t32732 = element(element(p_17659, 0.0), 1.0); Jmin(num(t32732), num(element(element(p_17659, 1.0), 1.0))); })), Value(0.0), Value(({ Value t32733 = element(element(p_17659, 2.0), 1.0); Jmax(num(t32733), num(element(element(p_17659, 3.0), 1.0))); }))}; invoke(t32730, NM(66), SITE(21279), t32731, uint32_t(4)); }); });
(void)({ const Value t32734 = g_17661; ({ const Value t32735[] = {Value(0.0), ({ const Value t32736[] = {f2124(za_17654, f1906(frost_17250, L2_17220, snowy7_17249, white2_17214), ground4_17253, L2_17220, airy2_17258, st4_17170, here3_17191)}; call(G.css_1335, undefined, t32736, uint32_t(1)); })}; invoke(t32734, NM(68), SITE(21280), t32735, uint32_t(2)); }); });
(void)({ const Value t32737 = g_17661; ({ const Value t32738[] = {Value(1.0), ({ const Value t32739[] = {(less(zb_17655, Value(60.0), 1) ? f2124(zb_17655, f1906(frost_17250, L2_17220, snowy7_17249, white2_17214), ground4_17253, L2_17220, airy2_17258, st4_17170, here3_17191) : f1906(frost_17250, L2_17220, snowy7_17249, white2_17214))}; call(G.css_1335, undefined, t32739, uint32_t(1)); })}; invoke(t32737, NM(68), SITE(21281), t32738, uint32_t(2)); }); });
(void)({ const Value t32740 = g_17661; set(c2_17167->v, NM(49), t32740, SITE(21282)); t32740; });
}
} else {
(void)({ Value t32743 = c2_17167->v; ({ const Value t32742 = ({ const Value t32741[] = {f1906(frost_17250, L2_17220, snowy7_17249, white2_17214)}; call(G.css_1335, undefined, t32741, uint32_t(1)); }); set(t32743, NM(49), t32742, SITE(21283)); t32742; }); });
}
(void)({ const Value t32744[] = {Value(function(w1910, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17167), 0)}, 2))}; call(G.plain_236, undefined, t32744, uint32_t(1)); });
(void)({ const Value t32745 = c2_17167->v; invoke(t32745, NM(148), SITE(21284), nullptr, uint32_t(0)); });
(void)({ const Value t32746 = c2_17167->v; ({ Arr* t32747 = array(1); spread(t32747, element(p_17659, 0.0)); const Value t32747r = invoke(t32746, NM(149), SITE(21285), t32747->a, uint32_t(t32747->n)); keep(t32747); t32747r; }); });
(void)({ const Value t32748 = c2_17167->v; ({ Arr* t32749 = array(1); spread(t32749, element(p_17659, 3.0)); const Value t32749r = invoke(t32748, NM(62), SITE(21286), t32749->a, uint32_t(t32749->n)); keep(t32749); t32749r; }); });
(void)({ const Value t32750 = c2_17167->v; ({ Arr* t32751 = array(1); spread(t32751, element(p_17659, 1.0)); const Value t32751r = invoke(t32750, NM(149), SITE(21287), t32751->a, uint32_t(t32751->n)); keep(t32751); t32751r; }); });
(void)({ const Value t32752 = c2_17167->v; ({ Arr* t32753 = array(1); spread(t32753, element(p_17659, 2.0)); const Value t32753r = invoke(t32752, NM(62), SITE(21288), t32753->a, uint32_t(t32753->n)); keep(t32753); t32753r; }); });
(void)({ Value t32757 = c2_17167->v; ({ const Value t32756 = ({ const Value t32754[] = {({ const Value t32755[] = {line8_17256->v, get(L2_17220->v, NM(287), SITE(21289)), Value(0.3)}; call(G.mixc_1336, undefined, t32755, uint32_t(3)); }), Value((0.6 * (1.0 - (0.6 * f2122(za_17654, st4_17170, here3_17191)))))}; call(G.css_1335, undefined, t32754, uint32_t(2)); }); set(t32757, NM(146), t32756, SITE(21290)); t32756; }); });
(void)({ const double t32758 = 1.0; set(c2_17167->v, NM(147), Value(t32758), SITE(21291)); t32758; });
(void)({ const Value t32759 = c2_17167->v; invoke(t32759, NM(150), SITE(21292), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 51418
Value w1940(const Call& c) { (void)c;     Value a2_17886 = c[0]; Value q2_17887 = c[1]; 
return Value(Jmax(num(a2_17886), num(lengthOf(get(q2_17887, NM(348), SITE(21630)), SITE(21631)))));
}
// blocked 50667
bool f2155(Value X_19312, Box* tunnels_17305, Box* stations_17306) { 
for (Walk t37177(tunnels_17305->v); t37177.next();) { Value i_19313 = t37177.now();
if ((less(X_19312, Value((num(get(i_19313, NM(283), SITE(23821))) - 6.0)), 1) && less(X_19312, add(get(i_19313, NM(85), SITE(23822)), Value(6.0)), 0))) {
return true;
}
}
for (Walk t37178(stations_17306->v); t37178.next();) { Value i_19314 = t37178.now();
if ((std::fabs((num(X_19312) - num(get(i_19314, NM(283), SITE(23823))))) < 40.0)) {
return true;
}
}
return false;
}
Value w2155(const Call& c) { (void)c; Box* tunnels_17305 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stations_17306 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2155(c[0], tunnels_17305, stations_17306)); }
// ro 55017
Value f2258(Value p_19924) { 
return add(get(p_19924, NM(1484), SITE(24369)), Value(1.15));
}
Value w2258(const Call& c) { (void)c;  return Value(f2258(c[0])); }
// face4 55665
Value f2293(Value s0_20205, Value s1_20206, double y02_20207, double y12_20208, Value c3_20209, double f3_20210, Value L2_20149, Value a2_20153, Value F6_20189) { 
return ({ const Value t38481 = L2_20149; ({ const Value t38482[] = {({ const Value t38483[] = {s1_20206, Value((num(F6_20189) - f3_20210)), Value(y02_20207)}; call(a2_20153, undefined, t38483, uint32_t(3)); }), ({ const Value t38484[] = {s0_20205, Value((num(F6_20189) - f3_20210)), Value(y02_20207)}; call(a2_20153, undefined, t38484, uint32_t(3)); }), ({ const Value t38485[] = {s0_20205, Value((num(F6_20189) - f3_20210)), Value(y12_20208)}; call(a2_20153, undefined, t38485, uint32_t(3)); }), ({ const Value t38486[] = {s1_20206, Value((num(F6_20189) - f3_20210)), Value(y12_20208)}; call(a2_20153, undefined, t38486, uint32_t(3)); }), c3_20209, Value(3.0)}; invoke(t38481, NM(1481), SITE(24578), t38482, uint32_t(6)); }); });
}
// face4 55690
Value f2294(double s0_20219, Value s1_20220, double y02_20221, double y12_20222, Value c2_20223, double k_20224, double f3_20225, double P14_20170, Value e_20215, Value L2_20149, Value a2_20153) { if (missing(f3_20225)) f3_20225 = (P14_20170 + (num(e_20215) * 0.285)); 
return (less(e_20215, Value(0.0), 0) ? ({ const Value t38487 = L2_20149; ({ const Value t38488[] = {({ const Value t38489[] = {s1_20220, Value(f3_20225), Value(y02_20221)}; call(a2_20153, undefined, t38489, uint32_t(3)); }), ({ const Value t38490[] = {Value(s0_20219), Value(f3_20225), Value(y02_20221)}; call(a2_20153, undefined, t38490, uint32_t(3)); }), ({ const Value t38491[] = {Value(s0_20219), Value(f3_20225), Value(y12_20222)}; call(a2_20153, undefined, t38491, uint32_t(3)); }), ({ const Value t38492[] = {s1_20220, Value(f3_20225), Value(y12_20222)}; call(a2_20153, undefined, t38492, uint32_t(3)); }), c2_20223, Value(k_20224)}; invoke(t38487, NM(1481), SITE(24579), t38488, uint32_t(6)); }); }) : ({ const Value t38493 = L2_20149; ({ const Value t38494[] = {({ const Value t38495[] = {Value(s0_20219), Value(f3_20225), Value(y02_20221)}; call(a2_20153, undefined, t38495, uint32_t(3)); }), ({ const Value t38496[] = {s1_20220, Value(f3_20225), Value(y02_20221)}; call(a2_20153, undefined, t38496, uint32_t(3)); }), ({ const Value t38497[] = {s1_20220, Value(f3_20225), Value(y12_20222)}; call(a2_20153, undefined, t38497, uint32_t(3)); }), ({ const Value t38498[] = {Value(s0_20219), Value(f3_20225), Value(y12_20222)}; call(a2_20153, undefined, t38498, uint32_t(3)); }), c2_20223, Value(k_20224)}; invoke(t38493, NM(1481), SITE(24580), t38494, uint32_t(6)); }); }));
}
// baybridge 59616
Value f2443(Value K_21538, Value X_21539, double D9_21540) { Globals& G = *now_; if (missing(D9_21540)) D9_21540 = 960.0; 
const Value t41197 = K_21538; needObject(t41197); Value L2_21541 = get(t41197, NM(97), SITE(26253)); Value mixc12_21542 = get(t41197, NM(360), SITE(26254)); Value css11_21543 = get(t41197, NM(359), SITE(26255)); Value tone3_21544 = get(t41197, NM(408), SITE(26256)); double m3_21545 = ({ Value t41198 = get(K_21538, NM(101), SITE(26257)); (num(t41198) / num(add(Value(D9_21540), get(K_21538, NM(409), SITE(26258))))); }); Value x_21546 = ({ const Value t41199 = K_21538; ({ const Value t41200[] = {X_21539, Value(D9_21540)}; invoke(t41199, NM(419), SITE(26259), t41200, uint32_t(2)); }); }); double W6_21547 = 760.0;
if ((less(x_21546, Value((num(get(get(K_21538, NM(259), SITE(26260)), NM(0), SITE(26261))) - (W6_21547 * m3_21545))), 0) || less(x_21546, add(get(K_21538, NM(422), SITE(26262)), Value((W6_21547 * m3_21545))), 1))) {
return undefined;
}
Value n3_21548 = ({ const Value t41201[] = {K_21538}; call(G.eve_1652, undefined, t41201, uint32_t(1)); }); double dim6_21549 = (0.3 * (1.0 - num(get(L2_21541, NM(389), SITE(26263))))); Value pale2_21550 = ({ const Value t41202[] = {({ const Value t41203[] = {({ const Value t41204[] = {({ const Value t41205[] = {Value(D9_21540), ({ const Value t41206 = L2_21541; ({ const Value t41207[] = {listed({Value(232.0), Value(236.0), Value(236.0)})}; invoke(t41206, NM(393), SITE(26264), t41207, uint32_t(1)); }); })}; call(tone3_21544, undefined, t41205, uint32_t(2)); }), get(L2_21541, NM(287), SITE(26265)), Value(dim6_21549)}; call(mixc12_21542, undefined, t41204, uint32_t(3)); }), listed({Value(246.0), Value(248.0), Value(255.0)}), Value((0.5 * num(n3_21548)))}; call(mixc12_21542, undefined, t41203, uint32_t(3)); })}; call(css11_21543, undefined, t41202, uint32_t(1)); }); Value steel_21551 = ({ const Value t41208[] = {({ const Value t41209[] = {({ const Value t41210[] = {({ const Value t41211[] = {Value(D9_21540), ({ const Value t41212 = L2_21541; ({ const Value t41213[] = {listed({Value(190.0), Value(198.0), Value(202.0)})}; invoke(t41212, NM(393), SITE(26266), t41213, uint32_t(1)); }); })}; call(tone3_21544, undefined, t41211, uint32_t(2)); }), get(L2_21541, NM(287), SITE(26267)), Value(dim6_21549)}; call(mixc12_21542, undefined, t41210, uint32_t(3)); }), listed({Value(200.0), Value(214.0), Value(240.0)}), Value((0.2 * num(n3_21548)))}; call(mixc12_21542, undefined, t41209, uint32_t(3)); })}; call(css11_21543, undefined, t41208, uint32_t(1)); }); Value P14_21552 = ({ const Value t41214[] = {K_21538, x_21546, ({ const Value t41215 = K_21538; ({ const Value t41216[] = {Value(0.0), Value(D9_21540)}; invoke(t41215, NM(420), SITE(26268), t41216, uint32_t(2)); }); }), Value(m3_21545), TX(1454)}; call(G.pen4_1643, undefined, t41214, uint32_t(5)); }); double T4_21553 = 285.0; Value cab3_21554 = Value(array()); Value han_21555 = Value(array()); Value beads_21556 = Value(array());
{ double a2_21561 = (-399.0);
for (; (a2_21561 <= 399.0); (void)(a2_21561 = (a2_21561 + 14.25))) {
{
(void)({ const Value t41218 = cab3_21554; ({ const Value t41219[] = {listed({Value(a2_21561), f2444(a2_21561, T4_21553)})}; invoke(t41218, NM(5), SITE(26269), t41219, uint32_t(1)); }); });
if ((std::fabs(a2_21561) < 392.0)) {
{
(void)({ const Value t41220 = han_21555; ({ const Value t41221[] = {listed({listed({Value(a2_21561), f2444(a2_21561, T4_21553)}), listed({Value(a2_21561), Value(55.0)})})}; invoke(t41220, NM(5), SITE(26270), t41221, uint32_t(1)); }); });
(void)({ const Value t41222 = beads_21556; ({ const Value t41223[] = {listed({Value(a2_21561), f2444(a2_21561, T4_21553)})}; invoke(t41222, NM(5), SITE(26271), t41223, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t41224 = P14_21552; ({ const Value t41225[] = {listed({listed({Value((-W6_21547)), Value(4.0)}), listed({Value((-399.0)), Value(50.0)}), listed({Value(399.0), Value(50.0)}), listed({Value(W6_21547), Value(4.0)}), listed({Value(W6_21547), Value(0.0)}), listed({Value((W6_21547 - 40.0)), Value(0.0)}), listed({Value(399.0), Value(42.0)}), listed({Value((-399.0)), Value(42.0)}), listed({Value(((-W6_21547) + 40.0)), Value(0.0)}), listed({Value((-W6_21547)), Value(0.0)})}), steel_21551, Value(false)}; invoke(t41224, NM(129), SITE(26272), t41225, uint32_t(3)); }); });
(void)({ const Value t41226 = P14_21552; ({ const Value t41227[] = {listed({listed({listed({Value((-W6_21547)), Value(8.0)}), listed({Value((-399.0)), Value(55.0)}), listed({Value(399.0), Value(55.0)}), listed({Value(W6_21547), Value(8.0)})})}), pale2_21550, Value(Jmax(1.0, (3.0 * m3_21545)))}; invoke(t41226, NM(372), SITE(26273), t41227, uint32_t(3)); }); });
{ double a2_21562 = ((-W6_21547) + 90.0);
for (; (a2_21562 < W6_21547); (void)(a2_21562 = (a2_21562 + 60.0))) {
if ((std::fabs(a2_21562) > 405.0)) {
(void)({ const Value t41229 = P14_21552; ({ const Value t41230[] = {Value((a2_21562 - 3.0)), Value(0.0), Value(6.0), ({ const Value t41231[] = {Value(40.0), Value(3.0), Value(((std::fabs(a2_21562) - 399.0) / (W6_21547 - 399.0)))}; call(G.mix_25, undefined, t41231, uint32_t(3)); }), steel_21551, Value(false)}; invoke(t41229, NM(259), SITE(26274), t41230, uint32_t(6)); }); });
}
} }
Value tr_21558 = Value(array());
{ double a2_21563 = (-399.0);
for (; (a2_21563 < 399.0); (void)(a2_21563 = (a2_21563 + 14.25))) {
(void)({ const Value t41233 = tr_21558; ({ const Value t41234[] = {listed({listed({Value(a2_21563), Value(44.0)}), listed({Value((a2_21563 + 7.0)), Value(52.0)}), listed({Value((a2_21563 + 14.25)), Value(44.0)})})}; invoke(t41233, NM(5), SITE(26275), t41234, uint32_t(1)); }); });
} }
(void)({ const Value t41235 = P14_21552; ({ const Value t41236[] = {tr_21558, ({ const Value t41237[] = {({ const Value t41238[] = {get(L2_21541, NM(287), SITE(26276)), get(L2_21541, NM(399), SITE(26277)), Value(0.4)}; call(mixc12_21542, undefined, t41238, uint32_t(3)); }), Value(0.5)}; call(css11_21543, undefined, t41237, uint32_t(2)); }), Value(0.5)}; invoke(t41235, NM(372), SITE(26278), t41236, uint32_t(3)); }); });
(void)({ const Value t41239 = P14_21552; ({ const Value t41240[] = {han_21555, pale2_21550, Value(0.45)}; invoke(t41239, NM(372), SITE(26279), t41240, uint32_t(3)); }); });
(void)({ const Value t41241 = P14_21552; ({ const Value t41242[] = {listed({cab3_21554}), pale2_21550, Value(Jmax(1.0, (2.2 * m3_21545)))}; invoke(t41241, NM(372), SITE(26280), t41242, uint32_t(3)); }); });
for (Walk t41243(listed({Value((-1.0)), Value(1.0)})); t41243.next();) { Value d_21564 = t41243.now();
{
(void)({ const Value t41244 = P14_21552; ({ const Value t41245[] = {listed({listed({Value(((num(d_21564) * T4_21553) - 9.0)), Value(0.0)}), listed({Value(((num(d_21564) * T4_21553) - 5.0)), Value(126.0)}), listed({Value(((num(d_21564) * T4_21553) - 1.6)), Value(126.0)}), listed({Value(((num(d_21564) * T4_21553) - 3.6)), Value(0.0)})}), pale2_21550, Value(false)}; invoke(t41244, NM(129), SITE(26281), t41245, uint32_t(3)); }); });
(void)({ const Value t41246 = P14_21552; ({ const Value t41247[] = {listed({listed({Value(((num(d_21564) * T4_21553) + 9.0)), Value(0.0)}), listed({Value(((num(d_21564) * T4_21553) + 5.0)), Value(126.0)}), listed({Value(((num(d_21564) * T4_21553) + 1.6)), Value(126.0)}), listed({Value(((num(d_21564) * T4_21553) + 3.6)), Value(0.0)})}), pale2_21550, Value(false)}; invoke(t41246, NM(129), SITE(26282), t41247, uint32_t(3)); }); });
for (Walk t41248(listed({Value(62.0), Value(96.0), Value(118.0)})); t41248.next();) { Value h4_21565 = t41248.now();
(void)({ const Value t41249 = P14_21552; ({ const Value t41250[] = {Value(((num(d_21564) * T4_21553) - 6.0)), h4_21565, Value(12.0), Value(4.0), pale2_21550, Value(false)}; invoke(t41249, NM(259), SITE(26283), t41250, uint32_t(6)); }); });
}
(void)({ const Value t41251 = P14_21552; ({ const Value t41252[] = {Value(((num(d_21564) * T4_21553) - 16.0)), Value(0.0), Value(32.0), Value(6.0), steel_21551, Value(false)}; invoke(t41251, NM(259), SITE(26284), t41252, uint32_t(6)); }); });
}
}
if (less(n3_21548, Value(0.03), 1)) {
{
Value d_21566 = ({ const Value t41253[] = {K_21538}; call(G.dayOf2_1640, undefined, t41253, uint32_t(1)); }); Value q2_21567 = ((less(d_21566, Value(80.0), 1) && less(d_21566, Value(270.0), 0)) ? listed({Value(236.0), Value(246.0), Value(255.0)}) : listed({Value(255.0), Value(226.0), Value(176.0)})); Value q22_21568 = ({ Value t41255 = listed({listed({Value(255.0), Value(120.0), Value(130.0)}), listed({Value(150.0), Value(255.0), Value(190.0)}), listed({Value(160.0), Value(200.0), Value(255.0)})}); element(t41255, Jmod(std::floor((num(({ const Value t41254[] = {K_21538}; call(G.hourOf_1641, undefined, t41254, uint32_t(1)); })) * 2.0)), 3.0)); });
(void)({ const Value t41256[] = {K_21538, P14_21552, ({ const Value t41257 = beads_21556; ({ const Value t41258[] = {Value(function(w2445, "", 2, {}, 2))}; invoke(t41257, NM(4), SITE(26285), t41258, uint32_t(1)); }); }), ((less(d_21566, Value(334.0), 1) || less(d_21566, Value(6.0), 0)) ? q22_21568 : q2_21567), n3_21548, Value(1.1)}; call(G.lampRow_1616, undefined, t41256, uint32_t(6)); });
const Value t41259 = K_21538; needObject(t41259); Value c2_21569 = get(t41259, NM(127), SITE(26286));
(void)({ const Value t41261 = ({ const Value t41260[] = {listed({Value(255.0), Value(210.0), Value(150.0)}), Value((0.8 * num(n3_21548)))}; call(css11_21543, undefined, t41260, uint32_t(2)); }); set(c2_21569, NM(49), t41261, SITE(26287)); t41261; });
{ double e_21572 = 0.0;
for (; (e_21572 < 26.0); (e_21572 = (e_21572 + 1.0))) {
{
double u_21573 = (Jmod((Jmod(({ double t41266 = ({ double t41264 = ({ Value t41263 = get(K_21538, NM(90), SITE(26288)); (num(t41263) * (truthy(double(i32(e_21572) & i32(1.0))) ? 17.0 : (-15.0))); }); (t41264 + (e_21572 * 61.0)); }); (t41266 + (9.0 * num(({ const Value t41265[] = {Value(4.0), Value(e_21572)}; call(G.hash_28, undefined, t41265, uint32_t(2)); })))); }), (2.0 * W6_21547)) + (2.0 * W6_21547)), (2.0 * W6_21547)) - W6_21547);
(void)({ const Value t41270 = ({ const Value t41267[] = {(truthy(double(i32(e_21572) & i32(1.0))) ? listed({Value(255.0), Value(92.0), Value(70.0)}) : listed({Value(255.0), Value(240.0), Value(210.0)})), Value(({ double t41269 = (0.85 * num(n3_21548)); (t41269 * num(({ const Value t41268[] = {Value(((W6_21547 - std::fabs(u_21573)) / 80.0))}; call(G.clamp_24, undefined, t41268, uint32_t(1)); }))); }))}; call(css11_21543, undefined, t41267, uint32_t(2)); }); set(c2_21569, NM(49), t41270, SITE(26289)); t41270; });
(void)({ const Value t41271 = c2_21569; ({ const Value t41272[] = {({ const Value t41273 = P14_21552; ({ const Value t41274[] = {Value(u_21573)}; invoke(t41273, NM(300), SITE(26290), t41274, uint32_t(1)); }); }), Value((num(({ const Value t41275 = P14_21552; ({ const Value t41276[] = {({ const Value t41277[] = {Value(54.0), Value(10.0), ({ const Value t41278[] = {Value(std::fabs(u_21573)), Value(399.0), Value(W6_21547)}; call(G.ease_27, undefined, t41278, uint32_t(3)); })}; call(G.mix_25, undefined, t41277, uint32_t(3)); })}; invoke(t41275, NM(367), SITE(26291), t41276, uint32_t(1)); }); })) - 1.0)), Value(1.6), Value(1.2)}; invoke(t41271, NM(73), SITE(26292), t41272, uint32_t(4)); }); });
}
} }
for (Walk t41279(listed({Value((-1.0)), Value(1.0)})); t41279.next();) { Value e_21574 = t41279.now();
{
(void)({ const Value t41280[] = {K_21538, ({ const Value t41281 = P14_21552; ({ const Value t41282[] = {Value((num(e_21574) * T4_21553))}; invoke(t41281, NM(300), SITE(26293), t41282, uint32_t(1)); }); }), ({ const Value t41283 = P14_21552; ({ const Value t41284[] = {Value(90.0)}; invoke(t41283, NM(367), SITE(26294), t41284, uint32_t(1)); }); }), Value((60.0 * m3_21545)), G.WHITE12_1632, Value((0.3 * num(n3_21548)))}; call(G.glow_1567, undefined, t41280, uint32_t(6)); });
(void)({ const Value t41285[] = {K_21538, ({ const Value t41286 = P14_21552; ({ const Value t41287[] = {Value((num(e_21574) * T4_21553))}; invoke(t41286, NM(300), SITE(26295), t41287, uint32_t(1)); }); }), ({ const Value t41288 = K_21538; ({ const Value t41289[] = {Value(0.0), Value(D9_21540)}; invoke(t41288, NM(420), SITE(26296), t41289, uint32_t(2)); }); }), Value((12.0 * m3_21545)), Value(26.0), G.WHITE12_1632, Value((0.3 * num(n3_21548)))}; call(G.mirror4_1726, undefined, t41285, uint32_t(7)); });
}
}
}
}
return undefined;
}
// function 60955
Value w2558(const Call& c) { (void)c;   const Value q2_22239 = c.fn->held_()[0]; Box* k_22322 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value o_22323 = c[0]; 
return Value(({ double t43382 = ({ double t43379 = ({ double t43378 = ({ Value t43377 = ({ Value t43376 = get(q2_22239, NM(1530), SITE(27398)); element(t43376, k_22322->v); }); (num(t43377) - num(get(o_22323, NM(283), SITE(27399)))); }); (t43378 * num(get(o_22323, NM(121), SITE(27400)))); }); (t43379 - (num(get(o_22323, NM(11), SITE(27401))) / 2.0)); }); (t43382 < ({ double t43381 = (14.0 + (num(get(o_22323, NM(321), SITE(27402))) * 2.0)); (t43381 + (({ Value t43380 = get(o_22323, NM(321), SITE(27403)); (num(t43380) * num(get(o_22323, NM(321), SITE(27404)))); }) / 3.0)); })); }));
}
// roofAt 61165
double f2565(Value h4_22372, Value X_22373, Value z_22374, Value sd_22375) { Globals& G = *now_; 
double rag_22376 = ({ double t43407 = (6.0 + (num(z_22374) * 0.035)); (t43407 * num(({ const Value t43404[] = {sd_22375, Value(7010.0), Value(({ double t43406 = ({ double t43405 = Jmod(num(get(h4_22372, NM(296), SITE(27424))), 97.0); (t43405 + (num(z_22374) / 60.0)); }); (t43406 + (num(X_22373) / (30.0 + (num(z_22374) * 0.12)))); }))}; call(G.noise_29, undefined, t43404, uint32_t(3)); }))); }); double d_22377 = ({ double t43412 = ((({ double t43408 = (num(X_22373) - num(get(h4_22372, NM(80), SITE(27425)))); Jmin(t43408, (num(get(h4_22372, NM(343), SITE(27426))) - num(X_22373))); }) + rag_22376) - 4.0); (t43412 - (less(z_22374, Value(40.0), 1) ? ({ double t43411 = (num(z_22374) * 0.05); (t43411 * (0.5 + (0.5 * num(({ const Value t43409[] = {sd_22375, Value(7011.0), Value(({ double t43410 = Jmod(num(get(h4_22372, NM(296), SITE(27427))), 89.0); (t43410 + (num(z_22374) / 90.0)); }))}; call(G.noise_29, undefined, t43409, uint32_t(3)); }))))); }) : 0.0)); });
if ((d_22377 <= 0.0)) {
return (-9.0);
}
double side7_22378 = (1.0 - std::exp(((-d_22377) / (equal(get(h4_22372, NM(9), SITE(27428)), TX(1857)) ? 46.0 : 62.0)))); double u_22379 = (num(z_22374) / num(get(h4_22372, NM(314), SITE(27429)))); double arch3_22380 = (equal(get(h4_22372, NM(9), SITE(27430)), TX(1857)) ? std::sqrt(Jmax(0.12, (1.0 - ((0.86 * u_22379) * u_22379)))) : (1.0 - ((0.28 * u_22379) * u_22379))); double rough_22381 = ({ double t43417 = (1.0 + ({ double t43414 = (equal(get(h4_22372, NM(9), SITE(27431)), TX(1857)) ? 0.1 : 0.055); (t43414 * num(({ const Value t43413[] = {sd_22375, Value(7012.0), add(Value((num(X_22373) / (24.0 + (num(z_22374) * 0.1)))), z_22374)}; call(G.noise_29, undefined, t43413, uint32_t(3)); }))); })); (t43417 + (0.05 * num(({ const Value t43415[] = {sd_22375, Value(7013.0), Value(({ double t43416 = (num(X_22373) / (7.0 + (num(z_22374) * 0.03))); (t43416 + (num(z_22374) * 3.0)); }))}; call(G.noise_29, undefined, t43415, uint32_t(3)); })))); });
return Jmax((-9.0), (5.0 + ((((num(get(h4_22372, NM(543), SITE(27432))) * arch3_22380) * side7_22378) - 4.0) * rough_22381)));
}
// function 63269
Value w2675(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_23037 = c.fn->held_()[0]; const double X_23042 = num(c.fn->held_()[1]); const Value r_23041 = c.fn->held_()[2];   
return ({ const Value t44904 = U2_23037; ({ const Value t44905[] = {TX(1891), Value(X_23042), Value(56.0), Value(24.0), Value(9.0), Value(double(i32((num(({ const Value t44906[] = {Value(1.0)}; call(r_23041, undefined, t44906, uint32_t(1)); })) * 8.0)) | i32(0.0))), get(G.TOWER_1819, NM(1563), SITE(28384))}; invoke(t44904, NM(913), SITE(28385), t44905, uint32_t(7)); }); });
}
// r 63711
Value f2716(double n3_23347, Value Q_23333, Value z_23334, Box* i_23340) { Globals& G = *now_; 
return ({ const Value t45741[] = {get(Q_23333, NM(296), SITE(28834)), Value((7650.0 + n3_23347)), z_23334, i_23340->v}; call(G.hash_28, undefined, t45741, uint32_t(4)); });
}
// ripples 63731
Value f2719(Value K_23351, Value Q_23352) { Globals& G = *now_; 
if (truthy(get(K_23351, NM(1539), SITE(28841)))) {
return undefined;
}
const Value t45748 = K_23351; needObject(t45748); Value c2_23353 = get(t45748, NM(127), SITE(28842)); Value l_23354 = Value(array());
{ double i_23355 = 0.0;
for (; (i_23355 < 46.0); (i_23355 = (i_23355 + 1.0))) {
{
double z_23356 = (66.0 * Jpow(6.6, num(({ const Value t45750[] = {Value(9.0), Value(i_23355)}; call(G.hash_28, undefined, t45750, uint32_t(2)); })))); double G14_23357 = (z_23356 * 1.5); double n3_23358 = std::floor((num(({ Value t45752 = get(K_23351, NM(283), SITE(28843)); add(t45752, Value(((num(({ const Value t45751[] = {Value(8.0), Value(i_23355)}; call(G.hash_28, undefined, t45751, uint32_t(2)); })) - 0.5) * G14_23357))); })) / G14_23357)); double X_23359 = ({ double t45757 = (num(({ Value t45755 = add(Value(n3_23358), ({ const Value t45753[] = {Value(7.0), Value(i_23355)}; call(G.hash_28, undefined, t45753, uint32_t(2)); })); add(t45755, Value(((num(({ const Value t45754[] = {Value(6.0), Value(i_23355), Value(n3_23358)}; call(G.hash_28, undefined, t45754, uint32_t(3)); })) - 0.5) * 0.5))); })) * G14_23357); (t45757 + ((std::sin(({ double t45756 = (num(get(K_23351, NM(90), SITE(28844))) * 0.4); (t45756 + i_23355); })) * z_23356) * 0.01)); });
if ((less(Value(X_23359), add(({ const Value t45758 = Q_23352; ({ const Value t45759[] = {Value(z_23356)}; invoke(t45758, NM(80), SITE(28845), t45759, uint32_t(1)); }); }), Value(6.0)), 0) || (X_23359 > (num(({ const Value t45760 = Q_23352; ({ const Value t45761[] = {Value(z_23356)}; invoke(t45760, NM(343), SITE(28846), t45761, uint32_t(1)); }); })) - 6.0)))) {
continue;
}
(void)({ const Value t45762 = l_23354; ({ const Value t45763[] = {listed({({ const Value t45764 = K_23351; ({ const Value t45765[] = {Value(X_23359), Value(z_23356)}; invoke(t45764, NM(419), SITE(28847), t45765, uint32_t(2)); }); }), ({ const Value t45766 = K_23351; ({ const Value t45767[] = {Value(({ Value t45770 = ({ const Value t45768 = Q_23352; ({ const Value t45769[] = {Value(X_23359)}; invoke(t45768, NM(479), SITE(28848), t45769, uint32_t(1)); }); }); (num(t45770) - G.DEEP_1895); })), Value(z_23356)}; invoke(t45766, NM(420), SITE(28849), t45767, uint32_t(2)); }); }), Value((4.0 + (14.0 * num(({ const Value t45771[] = {Value(5.0), Value(i_23355)}; call(G.hash_28, undefined, t45771, uint32_t(2)); })))))})}; invoke(t45762, NM(5), SITE(28850), t45763, uint32_t(1)); }); });
}
} }
(void)({ const Value t45776 = ({ const Value t45772 = K_23351; ({ const Value t45773[] = {({ const Value t45774 = K_23351; ({ const Value t45775[] = {listed({Value(150.0), Value(180.0), Value(200.0)}), G.WARM9_1802, Value((0.4 * num(get(get(K_23351, NM(97), SITE(28851)), NM(79), SITE(28852)))))}; invoke(t45774, NM(360), SITE(28853), t45775, uint32_t(3)); }); }), Value(0.22)}; invoke(t45772, NM(359), SITE(28854), t45773, uint32_t(2)); }); }); set(c2_23353, NM(49), t45776, SITE(28855)); t45776; });
for (Walk t45777(l_23354); t45777.next();) { const Value t45778 = listOf(t45777.now()); Value x_23360 = element(t45778, 0.0); Value y_23361 = element(t45778, 1.0); Value w_23362 = element(t45778, 2.0);
(void)({ const Value t45779 = c2_23353; ({ const Value t45780[] = {Value((num(x_23360) - (num(w_23362) / 2.0))), y_23361, w_23362, Value(0.9)}; invoke(t45779, NM(73), SITE(28856), t45780, uint32_t(4)); }); });
}
return undefined;
}
// pools 63751
Value f2720(Value K_23363, Value Q_23364, double z_23365) { Globals& G = *now_; 
if (truthy(get(K_23363, NM(1539), SITE(28857)))) {
{
(void)({ const Value t45781 = K_23363; ({ const Value t45782[] = {TX(1907), made(SHAPE(455), {Value(z_23365)})}; invoke(t45781, NM(1539), SITE(28858), t45782, uint32_t(2)); }); });
return undefined;
}
}
double G14_23366 = 90.0; const Value t45784 = listOf(({ const Value t45783[] = {K_23363, Value(z_23365), Value(30.0)}; call(G.span4_1859, undefined, t45783, uint32_t(3)); })); Value x02_23367 = element(t45784, 0.0); Value x12_23368 = element(t45784, 1.0);
{ double i_23369 = std::floor((num(x02_23367) / G14_23366));
for (; ({ double t45786 = i_23369; (t45786 <= std::ceil((num(x12_23368) / G14_23366))); }); (i_23369 = (i_23369 + 1.0))) {
{
if (less(({ const Value t45787[] = {get(Q_23364, NM(296), SITE(28859)), Value(7660.0), Value(i_23369)}; call(G.hash_28, undefined, t45787, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_23370 = ((i_23369 + 0.5) * G14_23366); double m3_23371 = ({ Value t45788 = get(K_23363, NM(101), SITE(28860)); (num(t45788) / num(add(Value(z_23365), get(K_23363, NM(409), SITE(28861))))); }); Value x_23372 = ({ const Value t45789 = K_23363; ({ const Value t45790[] = {Value(X_23370), Value(z_23365)}; invoke(t45789, NM(419), SITE(28862), t45790, uint32_t(2)); }); }); Value y_23373 = ({ const Value t45791 = K_23363; ({ const Value t45792[] = {({ const Value t45793 = Q_23364; ({ const Value t45794[] = {Value(X_23370)}; invoke(t45793, NM(479), SITE(28863), t45794, uint32_t(1)); }); }), Value(z_23365)}; invoke(t45791, NM(420), SITE(28864), t45792, uint32_t(2)); }); }); double w_23374 = (16.0 + (12.0 * num(({ const Value t45795[] = {get(Q_23364, NM(296), SITE(28865)), Value(7661.0), Value(i_23369)}; call(G.hash_28, undefined, t45795, uint32_t(3)); }))));
if ((less(Value((X_23370 - w_23374)), ({ const Value t45796 = Q_23364; ({ const Value t45797[] = {Value(z_23365)}; invoke(t45796, NM(80), SITE(28866), t45797, uint32_t(1)); }); }), 0) || less(Value((X_23370 + w_23374)), ({ const Value t45798 = Q_23364; ({ const Value t45799[] = {Value(z_23365)}; invoke(t45798, NM(343), SITE(28867), t45799, uint32_t(1)); }); }), 1))) {
continue;
}
Value col_23375 = ({ const Value t45801 = ({ Value t45800 = listed({listed({Value(90.0), Value(220.0), Value(226.0)}), listed({Value(150.0), Value(130.0), Value(246.0)}), listed({Value(96.0), Value(226.0), Value(180.0)})}); element(t45800, double(i32(Jmod(i_23369, 3.0)) & i32(3.0))); }); truthy(t45801) ? t45801 : listed({Value(90.0), Value(220.0), Value(226.0)}); }); double a2_23376 = (0.5 + (0.12 * std::sin(({ double t45802 = (num(get(K_23363, NM(90), SITE(28868))) * 0.4); (t45802 + i_23369); }))));
(void)({ Value t45808 = get(K_23363, NM(127), SITE(28871)); ({ const Value t45807 = ({ const Value t45803 = K_23363; ({ const Value t45804[] = {({ const Value t45805 = K_23363; ({ const Value t45806[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_23375, Value((a2_23376 * 0.6))}; invoke(t45805, NM(360), SITE(28869), t45806, uint32_t(3)); }); })}; invoke(t45803, NM(359), SITE(28870), t45804, uint32_t(1)); }); }); set(t45808, NM(49), t45807, SITE(28872)); t45807; }); });
(void)({ const Value t45809 = get(K_23363, NM(127), SITE(28873)); invoke(t45809, NM(148), SITE(28874), nullptr, uint32_t(0)); });
(void)({ const Value t45810 = get(K_23363, NM(127), SITE(28875)); ({ const Value t45811[] = {x_23372, y_23373, Value((w_23374 * m3_23371)), Value(Jmax(1.5, (2.2 * m3_23371))), Value(0.0), Value(0.0), Value(G.TAU37_1855)}; invoke(t45810, NM(170), SITE(28876), t45811, uint32_t(7)); }); });
(void)({ const Value t45812 = get(K_23363, NM(127), SITE(28877)); invoke(t45812, NM(74), SITE(28878), nullptr, uint32_t(0)); });
(void)({ Value t45818 = get(K_23363, NM(127), SITE(28881)); ({ const Value t45817 = ({ const Value t45813 = K_23363; ({ const Value t45814[] = {({ const Value t45815 = K_23363; ({ const Value t45816[] = {col_23375, G.WHITE14_1856, Value(0.4)}; invoke(t45815, NM(360), SITE(28879), t45816, uint32_t(3)); }); }), Value(0.7)}; invoke(t45813, NM(359), SITE(28880), t45814, uint32_t(2)); }); }); set(t45818, NM(146), t45817, SITE(28882)); t45817; }); });
(void)({ const double t45819 = 0.8; set(get(K_23363, NM(127), SITE(28883)), NM(147), Value(t45819), SITE(28884)); t45819; });
(void)({ const Value t45820 = get(K_23363, NM(127), SITE(28885)); invoke(t45820, NM(150), SITE(28886), nullptr, uint32_t(0)); });
(void)({ const Value t45821[] = {K_23363, x_23372, y_23373, Value(((w_23374 * m3_23371) * 1.6)), col_23375, Value((0.3 * a2_23376))}; call(G.glow_1567, undefined, t45821, uint32_t(6)); });
}
} }
return undefined;
}
// function 63869
Value w2732(const Call& c) { (void)c;   const Value PX_23441 = c.fn->held_()[0]; const double TZ2_23449 = num(c.fn->held_()[1]); const Value PY_23442 = c.fn->held_()[2];  const Value t46033 = listOf(c[0]); Value X_23463 = element(t46033, 0.0); Value H5_23464 = element(t46033, 1.0); 
return listed({({ const Value t46034[] = {X_23463, Value(TZ2_23449)}; call(PX_23441, undefined, t46034, uint32_t(2)); }), ({ const Value t46035[] = {H5_23464, Value(TZ2_23449)}; call(PY_23442, undefined, t46035, uint32_t(2)); })});
}
// function 64318
Value w2792(const Call& c) { (void)c;   const Value cl_23775 = c.fn->held_()[0];  Value x_23785 = c[0]; Value e_23786 = c[1]; Value y_23787 = c[2]; 
return ({ const Value t46700 = ({ const Value t46699[] = {x_23785, e_23786, y_23787}; call(cl_23775, undefined, t46699, uint32_t(3)); }); ({ const Value t46701[] = {Value(function(w2793, "", 0, {e_23786}, 2))}; invoke(t46700, NM(41), SITE(29513), t46701, uint32_t(1)); }); });
}
// depth 68726
Value f2941(Value s2_24944, Value H5_24945) { Globals& G = *now_; 
const Value t49305 = s2_24944; needObject(t49305); Value w_24946 = get(t49305, NM(32), SITE(31305)); Value h4_24947 = get(t49305, NM(103), SITE(31306)); Value r_24948 = get(t49305, NM(375), SITE(31307)); bool apex_24949 = (({ Value t49306 = get(s2_24944, NM(38), SITE(31308)); less(t49306, Value((0.3 * num(get(s2_24944, NM(565), SITE(31309))))), 0); }) && less(lengthOf(get(s2_24944, NM(702), SITE(31310)), SITE(31311)), Value(4.0), 1));
Value dome3_24950 = ({ const Value t49313 = ({ const Value t49310 = ({ const Value t49309 = ({ const Value t49307 = r_24948; !truthy(t49307) ? t49307 : get(r_24948, NM(40), SITE(31312)); }); !truthy(t49309) ? t49309 : Value(({ Value t49308 = get(r_24948, NM(103), SITE(31313)); less(t49308, Value((0.62 * num(get(r_24948, NM(32), SITE(31314))))), 0); })); }); !truthy(t49310) ? t49310 : Value(less(h4_24947, Value((1.4 * num(w_24946))), 1)); }); !truthy(t49313) ? t49313 : Value(({ Value t49312 = ({ const Value t49311[] = {Value((num(get(r_24948, NM(32), SITE(31315))) - num(w_24946)))}; call(G.abs10_2081, undefined, t49311, uint32_t(1)); }); less(t49312, Value((0.25 * num(w_24946))), 0); })); });
bool cone5_24951 = ((((((!truthy(r_24948) && !truthy(get(s2_24944, NM(1183), SITE(31316)))) && less(w_24946, Value(11.0), 0)) && less(h4_24947, Value((0.85 * num(w_24946))), 1)) && ({ Value t49314 = get(s2_24944, NM(38), SITE(31317)); less(t49314, Value((0.2 * num(w_24946))), 0); })) && less(lengthOf(get(s2_24944, NM(702), SITE(31318)), SITE(31319)), Value(9.0), 0)) && less(get(s2_24944, NM(74), SITE(31320)), Value(0.62), 0));
(void)({ const Value t49331 = (truthy(({ const Value t49330 = ({ const Value t49318 = ({ const Value t49316 = ({ const Value t49315 = get(s2_24944, NM(381), SITE(31321)); truthy(t49315) ? t49315 : dome3_24950; }); truthy(t49316) ? t49316 : Value(cone5_24951); }); truthy(t49318) ? t49318 : Value(((({ Value t49317 = get(H5_24945, NM(40), SITE(31322)); !equal(t49317, ({ 0.0; undefined; })); }) && less(h4_24947, get(H5_24945, NM(40), SITE(31323)), 3)) && less(w_24946, Value(200.0), 0))); }); truthy(t49330) ? t49330 : ({ const Value t49329 = ({ const Value t49327 = ({ const Value t49326 = ({ const Value t49320 = ({ const bool t49319 = !less(get(H5_24945, NM(40), SITE(31324)), h4_24947, 1); !t49319 ? Value(t49319) : get(s2_24944, NM(40), SITE(31325)); }); !truthy(t49320) ? t49320 : Value(!equal(get(s2_24944, NM(1584), SITE(31326)), TX(1956))); }); !truthy(t49326) ? t49326 : Value(({ Value t49325 = ({ const Value t49321[] = {Value(({ Value t49324 = ({ Value t49322 = get(s2_24944, NM(442), SITE(31327)); add(t49322, get(s2_24944, NM(727), SITE(31328))); }); (num(t49324) - (2.0 * num(({ const Value t49323[] = {get(s2_24944, NM(702), SITE(31329))}; call(G.middle_2094, undefined, t49323, uint32_t(1)); })))); }))}; call(G.abs10_2081, undefined, t49321, uint32_t(1)); }); less(t49325, Value((0.12 * num(w_24946))), 0); })); }); !truthy(t49327) ? t49327 : Value(!((equal(get(s2_24944, NM(1584), SITE(31330)), TX(208)) && less(w_24946, Value(14.0), 1)) && less(w_24946, Value((1.5 * num(h4_24947))), 1))); }); !truthy(t49329) ? t49329 : Value(({ Value t49328 = get(s2_24944, NM(38), SITE(31331)); less(t49328, Value((num(get(s2_24944, NM(565), SITE(31332))) * 1.05)), 0); })); }); })) ? TX(1738) : TX(1958)); set(s2_24944, NM(9), t49331, SITE(31333)); t49331; });
if (truthy(({ const bool t49334 = equal(get(s2_24944, NM(1584), SITE(31334)), TX(208)); !t49334 ? Value(t49334) : ({ const Value t49333 = get(H5_24945, NM(1588), SITE(31335)); truthy(t49333) ? t49333 : Value((((({ Value t49332 = get(s2_24944, NM(38), SITE(31336)); less(t49332, Value((1.03 * num(get(s2_24944, NM(565), SITE(31337))))), 1); }) && less(w_24946, Value((2.6 * num(h4_24947))), 1)) && less(w_24946, Value(5.0), 1)) && !truthy(r_24948))); }); }))) {
{
(void)({ const Value t49335 = TX(1959); set(s2_24944, NM(9), t49335, SITE(31338)); t49335; });
(void)({ const Value t49338 = ({ const Value t49337 = get(H5_24945, NM(836), SITE(31339)); truthy(t49337) ? t49337 : ({ const Value t49336[] = {Value((0.2 * num(w_24946))), Value(1.5), Value(34.0)}; call(G.clamp_24, undefined, t49336, uint32_t(3)); }); }); set(s2_24944, NM(836), t49338, SITE(31340)); t49338; });
return undefined;
}
}
if (truthy(({ const bool t49349 = (!truthy(r_24948) && equal(get(s2_24944, NM(1584), SITE(31341)), TX(208))); !t49349 ? Value(t49349) : ({ const Value t49348 = ({ const Value t49346 = ({ const Value t49340 = ({ const Value t49339 = get(H5_24945, NM(1318), SITE(31342)); !truthy(t49339) ? t49339 : Value(less(h4_24947, get(H5_24945, NM(1318), SITE(31343)), 3)); }); !truthy(t49340) ? t49340 : Value(less(w_24946, Value(24.0), 1)); }); truthy(t49346) ? t49346 : ({ const Value t49345 = ({ const Value t49343 = ({ const Value t49342 = ({ const Value t49341[] = {get(s2_24944, NM(127), SITE(31344))}; call(G.green_2088, undefined, t49341, uint32_t(1)); }); !truthy(t49342) ? t49342 : Value(less(w_24946, Value(30.0), 1)); }); !truthy(t49343) ? t49343 : Value(less(h4_24947, Value(4.0), 1)); }); !truthy(t49345) ? t49345 : Value(({ Value t49344 = get(s2_24944, NM(38), SITE(31345)); less(t49344, Value((0.93 * num(get(s2_24944, NM(565), SITE(31346))))), 0); })); }); }); truthy(t49348) ? t49348 : Value((((less(w_24946, Value(14.0), 1) && less(get(s2_24944, NM(74), SITE(31347)), Value(0.56), 0)) && ({ Value t49347 = get(s2_24944, NM(38), SITE(31348)); less(t49347, Value((0.12 * num(w_24946))), 0); })) && less(lengthOf(get(s2_24944, NM(702), SITE(31349)), SITE(31350)), Value(6.0), 0))); }); }))) {
{
(void)({ const Value t49350 = TX(1960); set(s2_24944, NM(9), t49350, SITE(31351)); t49350; });
(void)({ const Value t49353 = ({ const Value t49352 = get(H5_24945, NM(836), SITE(31352)); truthy(t49352) ? t49352 : ({ const Value t49351[] = {Value((((less(get(s2_24944, NM(74), SITE(31353)), Value(0.56), 0) || (less(get(s2_24944, NM(74), SITE(31354)), Value(0.64), 0) && less(lengthOf(get(s2_24944, NM(702), SITE(31355)), SITE(31356)), Value(6.0), 0))) ? 1.0 : 0.62) * num(w_24946))), Value(10.0), Value(260.0)}; call(G.clamp_24, undefined, t49351, uint32_t(3)); }); }); set(s2_24944, NM(836), t49353, SITE(31357)); t49353; });
return undefined;
}
}
if (equal(get(s2_24944, NM(9), SITE(31358)), TX(1738))) {
(void)({ const Value t49354 = w_24946; set(s2_24944, NM(836), t49354, SITE(31359)); t49354; });
} else {
if (equal(get(s2_24944, NM(1584), SITE(31360)), TX(1956))) {
(void)({ const Value t49356 = ({ const Value t49355 = get(H5_24945, NM(676), SITE(31361)); truthy(t49355) ? t49355 : Value(0.3); }); set(s2_24944, NM(836), t49356, SITE(31362)); t49356; });
} else {
if (equal(get(s2_24944, NM(1584), SITE(31363)), TX(1661))) {
(void)({ const Value t49357 = w_24946; set(s2_24944, NM(836), t49357, SITE(31364)); t49357; });
} else {
if (truthy(r_24948)) {
{
Value rise_24952 = get(r_24948, NM(103), SITE(31365));
if (truthy(({ const Value t49364 = ({ const Value t49358 = get(r_24948, NM(40), SITE(31366)); !truthy(t49358) ? t49358 : Value(less(get(r_24948, NM(32), SITE(31367)), Value(26.0), 0)); }); !truthy(t49364) ? t49364 : Value(({ Value t49363 = ({ const Value t49359[] = {Value(({ Value t49362 = ({ Value t49360 = get(r_24948, NM(442), SITE(31368)); add(t49360, get(r_24948, NM(727), SITE(31369))); }); (num(t49362) - (2.0 * num(({ const Value t49361[] = {get(r_24948, NM(702), SITE(31370))}; call(G.middle_2094, undefined, t49361, uint32_t(1)); })))); }))}; call(G.abs10_2081, undefined, t49359, uint32_t(1)); }); less(t49363, Value((0.1 * num(get(r_24948, NM(32), SITE(31371))))), 0); })); }))) { (void)({ const Value t49365 = TX(1738); set(r_24948, NM(9), t49365, SITE(31372)); t49365; });
 } else { (void)0.0;
 }
if (truthy(({ const Value t49375 = ({ const bool t49369 = ((({ Value t49366 = get(r_24948, NM(103), SITE(31373)); less(t49366, Value((0.9 * num(get(r_24948, NM(32), SITE(31374))))), 1); }) && less(get(r_24948, NM(32), SITE(31375)), Value(26.0), 0)) && ({ Value t49367 = get(r_24948, NM(38), SITE(31376)); less(t49367, Value((0.9 * num(get(r_24948, NM(565), SITE(31377))))), 0); })); !t49369 ? Value(t49369) : ({ const Value t49368[] = {r_24948}; call(G.taper2_2093, undefined, t49368, uint32_t(1)); }); }); !truthy(t49375) ? t49375 : Value(({ Value t49374 = ({ const Value t49370[] = {Value(({ Value t49373 = ({ Value t49371 = get(r_24948, NM(442), SITE(31378)); add(t49371, get(r_24948, NM(727), SITE(31379))); }); (num(t49373) - (2.0 * num(({ const Value t49372[] = {get(r_24948, NM(702), SITE(31380))}; call(G.middle_2094, undefined, t49372, uint32_t(1)); })))); }))}; call(G.abs10_2081, undefined, t49370, uint32_t(1)); }); less(t49374, Value((0.1 * num(get(r_24948, NM(32), SITE(31381))))), 0); })); }))) {
(void)({ const Value t49376 = TX(1738); set(r_24948, NM(9), t49376, SITE(31382)); t49376; });
}
(void)({ const Value t49379 = ((equal(get(r_24948, NM(9), SITE(31383)), TX(1738)) || (({ Value t49378 = get(r_24948, NM(38), SITE(31384)); less(t49378, Value((0.24 * num(get(r_24948, NM(565), SITE(31385))))), 0); }) && (less(w_24946, Value(9.0), 0) || less(h4_24947, Value((1.3 * num(w_24946))), 1)))) ? w_24946 : ({ const Value t49377[] = {Value((2.35 * num(rise_24952))), Value(Jmin(4.2, num(w_24946))), Value(Jmax(6.0, Jmin((1.15 * num(w_24946)), 30.0)))}; call(G.clamp_24, undefined, t49377, uint32_t(3)); })); set(s2_24944, NM(836), t49379, SITE(31386)); t49379; });
}
} else {
if (apex_24949) {
(void)({ const Value t49381 = ({ const Value t49380[] = {Value((1.35 * num(w_24946))), Value(3.0), Value(40.0)}; call(G.clamp_24, undefined, t49380, uint32_t(3)); }); set(s2_24944, NM(836), t49381, SITE(31387)); t49381; });
} else {
(void)({ const Value t49384 = (less(h4_24947, Value((1.35 * num(w_24946))), 1) ? ({ const Value t49382[] = {w_24946, Value(0.4), Value(55.0)}; call(G.clamp_24, undefined, t49382, uint32_t(3)); }) : ({ const Value t49383[] = {Value((0.62 * num(w_24946))), Value(1.6), Value((less(w_24946, Value(60.0), 1) ? 34.0 : 20.0))}; call(G.clamp_24, undefined, t49383, uint32_t(3)); })); set(s2_24944, NM(836), t49384, SITE(31388)); t49384; });
}
}
}
}
}
if (truthy(({ const Value t49387 = ({ const Value t49386 = ({ const Value t49385 = get(H5_24945, NM(1589), SITE(31389)); !truthy(t49385) ? t49385 : Value(equal(get(s2_24944, NM(1584), SITE(31390)), TX(208))); }); !truthy(t49386) ? t49386 : Value(equal(get(s2_24944, NM(9), SITE(31391)), TX(1958))); }); !truthy(t49387) ? t49387 : Value(less(w_24946, Value(2.2), 1)); }))) {
(void)({ const double t49389 = ({ Value t49388 = get(s2_24944, NM(836), SITE(31392)); Jmax(num(t49388), num(get(H5_24945, NM(1589), SITE(31393)))); }); set(s2_24944, NM(836), Value(t49389), SITE(31394)); t49389; });
}
if (truthy(get(H5_24945, NM(314), SITE(31395)))) {
(void)({ const double t49391 = ({ Value t49390 = get(s2_24944, NM(836), SITE(31396)); Jmin(num(t49390), num(get(H5_24945, NM(314), SITE(31397)))); }); set(s2_24944, NM(836), Value(t49391), SITE(31398)); t49391; });
}
if (truthy(({ const Value t49392 = get(H5_24945, NM(836), SITE(31399)); !truthy(t49392) ? t49392 : Value(!(equal(get(s2_24944, NM(1584), SITE(31400)), TX(1956)) && less(get(H5_24945, NM(836), SITE(31401)), Value(5.0), 1))); }))) {
(void)({ const Value t49393 = get(H5_24945, NM(836), SITE(31402)); set(s2_24944, NM(836), t49393, SITE(31403)); t49393; });
}
return undefined;
}
// function 69832
Value w3111(const Call& c) { (void)c;   const Value c2_25792 = c.fn->held_()[0];  const Value t50728 = listOf(c[0]); Value x_25874 = element(t50728, 0.0); Value y_25875 = element(t50728, 1.0); Value i_25876 = c[1]; 
return (truthy(i_25876) ? ({ const Value t50729 = c2_25792; ({ const Value t50730[] = {x_25874, y_25875}; invoke(t50729, NM(62), SITE(32551), t50730, uint32_t(2)); }); }) : ({ const Value t50731 = c2_25792; ({ const Value t50732[] = {x_25874, y_25875}; invoke(t50731, NM(149), SITE(32552), t50732, uint32_t(2)); }); }));
}
// blaze 69953
Value f3115(Value x_25893, Value base9_25894, double y_25895, Value k_25896, Value f3_25897, Value T4_25898, double lean4_25899, double glow3_25900, Value v_25901) { Globals& G = *now_; if (missing(glow3_25900)) glow3_25900 = 1.0; if (missing(v_25901)) v_25901 = Value(0.0); 
double press3_25902 = (1.0 / (1.0 + (std::fabs(num(v_25901)) / 16.0))); double w_25903 = ((0.3 + (0.62 * num(f3_25897))) * num(k_25896)); double tall_25904 = (((0.45 + (1.25 * num(f3_25897))) * num(k_25896)) * (0.34 + (0.66 * press3_25902))); double n3_25905 = (30.0 + double(i32((num(f3_25897) * 34.0)) | i32(0.0)));
(void)({ const Value t50764 = x_25893; invoke(t50764, NM(54), SITE(32571), nullptr, uint32_t(0)); });
if (truthy(glow3_25900)) {
{
Value G14_25910 = ({ const Value t50765 = x_25893; ({ const Value t50766[] = {base9_25894, Value((y_25895 - (tall_25904 * 0.3))), Value(0.0), base9_25894, Value((y_25895 - (tall_25904 * 0.3))), Value(((tall_25904 * 1.5) + w_25903))}; invoke(t50765, NM(282), SITE(32572), t50766, uint32_t(6)); }); });
(void)({ const Value t50767 = G14_25910; ({ const Value t50768[] = {Value(0.0), glue({TX(1968), Value((0.42 * num(({ const Value t50769[] = {Value((num(f3_25897) * 3.0))}; call(G.clamp10_2134, undefined, t50769, uint32_t(1)); })))), TX(43)})}; invoke(t50767, NM(68), SITE(32573), t50768, uint32_t(2)); }); });
(void)({ const Value t50770 = G14_25910; ({ const Value t50771[] = {Value(1.0), TX(1969)}; invoke(t50770, NM(68), SITE(32574), t50771, uint32_t(2)); }); });
(void)({ const Value t50772 = TX(434); set(x_25893, NM(65), t50772, SITE(32575)); t50772; });
(void)({ const Value t50773 = G14_25910; set(x_25893, NM(49), t50773, SITE(32576)); t50773; });
(void)({ const Value t50774 = x_25893; ({ const Value t50775[] = {Value((num(base9_25894) - (3.0 * num(k_25896)))), Value((y_25895 - (4.0 * num(k_25896)))), Value((6.0 * num(k_25896))), Value((5.0 * num(k_25896)))}; invoke(t50774, NM(73), SITE(32577), t50775, uint32_t(4)); }); });
(void)({ const Value t50776 = TX(41); set(x_25893, NM(65), t50776, SITE(32578)); t50776; });
}
}
Value L2_25907 = Value(array());
{ double i_25911 = 0.0;
for (; (i_25911 < n3_25905); (i_25911 = (i_25911 + 1.0))) {
{
double p_25912 = ({ double t50778 = ((num(T4_25898) * (1.25 + (0.9 * f3116(i_25911)))) * (1.0 + (std::fabs(num(v_25901)) / 40.0))); (t50778 + f3116((i_25911 + 40.0))); }); double c2_25913 = std::floor(p_25912); double u_25914 = (p_25912 - c2_25913);
(void)({ const Value t50779 = L2_25907; ({ const Value t50780[] = {listed({Value(u_25914), Value(((f3116(((i_25911 * 3.1) + (c2_25913 * 7.7))) * 2.0) - 1.0)), Value(f3116(((i_25911 * 5.3) + (c2_25913 * 3.9)))), Value(i_25911)})}; invoke(t50779, NM(5), SITE(32579), t50780, uint32_t(1)); }); });
}
} }
(void)({ const Value t50781 = L2_25907; ({ const Value t50782[] = {Value(function(w3117, "", 2, {}, 2))}; invoke(t50781, NM(21), SITE(32580), t50782, uint32_t(1)); }); });
for (Walk t50783(L2_25907); t50783.next();) { const Value t50784 = listOf(t50783.now()); Value u_25917 = element(t50784, 0.0); Value q2_25918 = element(t50784, 1.0); Value h4_25919 = element(t50784, 2.0); Value i_25920 = element(t50784, 3.0);
{
double up6_25921 = (({ double t50785 = (tall_25904 * (0.45 + (0.75 * num(h4_25919)))); (t50785 * (1.0 - ((0.45 * num(q2_25918)) * num(q2_25918)))); }) * Jpow(num(u_25917), 0.85)); double r_25922 = ({ double t50788 = ({ double t50787 = ({ double t50786 = ((0.115 + (0.1 * num(f3_25897))) * num(k_25896)); (t50786 * (0.55 + (0.6 * num(h4_25919)))); }); (t50787 * (1.0 - (0.72 * num(u_25917)))); }); (t50788 * Jmin(1.0, (0.45 + (num(u_25917) * 5.0)))); }); Value a2_25923 = ({ Value t50793 = add(add(base9_25894, Value(({ double t50789 = (num(q2_25918) * w_25903); (t50789 * (1.0 - (0.42 * num(u_25917)))); }))), Value((lean4_25899 * up6_25921))); add(t50793, Value(({ double t50792 = (((std::sin(({ double t50791 = ({ double t50790 = (num(T4_25898) * 7.3); (t50790 + (num(i_25920) * 1.9)); }); (t50791 - (num(u_25917) * 5.0)); })) * 0.06) * num(k_25896)) * num(u_25917)); (t50792 * num(add(Value(1.0), f3_25897))); }))); }); double b_25924 = ((y_25895 - up6_25921) - (r_25922 * 0.4)); double t_25925 = Jmin(3.99, (num(u_25917) * 4.3)); double j_25926 = double(i32(t_25925) | i32(0.0)); double m3_25927 = (t_25925 - j_25926); Value C3_25928 = ({ const Value t50794 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t50795[] = {Value(function(w3118, "", 1, {Value(j_25926), Value(m3_25927)}, 2))}; invoke(t50794, NM(41), SITE(32581), t50795, uint32_t(1)); }); }); double al_25929 = ({ double t50797 = (less(u_25917, Value(0.72), 0) ? 0.86 : (0.86 * (1.0 - ((num(u_25917) - 0.72) / 0.28)))); (t50797 * num(({ const Value t50796[] = {Value((num(f3_25897) * 6.0))}; call(G.clamp10_2134, undefined, t50796, uint32_t(1)); }))); });
(void)({ const Value t50798 = x_25893; invoke(t50798, NM(54), SITE(32582), nullptr, uint32_t(0)); });
(void)({ const Value t50799 = x_25893; ({ const Value t50800[] = {a2_25923, Value(b_25924)}; invoke(t50799, NM(120), SITE(32583), t50800, uint32_t(2)); }); });
(void)({ const Value t50801 = x_25893; ({ const Value t50802[] = {Value(({ double t50804 = (num(({ const Value t50803[] = {Value(lean4_25899), Value((-1.0)), Value(1.0)}; call(G.clamp10_2134, undefined, t50803, uint32_t(3)); })) * 0.5); (t50804 + (std::sin(num(add(Value((num(T4_25898) * 6.1)), i_25920))) * 0.16)); }))}; invoke(t50801, NM(124), SITE(32584), t50802, uint32_t(1)); }); });
(void)({ const Value t50805 = x_25893; ({ const Value t50806[] = {Value(1.0), Value((1.25 + ((1.5 * num(u_25917)) * (0.4 + (0.6 * press3_25902)))))}; invoke(t50805, NM(122), SITE(32585), t50806, uint32_t(2)); }); });
Value G14_25930 = ({ const Value t50807 = x_25893; ({ const Value t50808[] = {Value(0.0), Value((r_25922 * 0.18)), Value(0.0), Value(0.0), Value(0.0), Value(r_25922)}; invoke(t50807, NM(282), SITE(32586), t50808, uint32_t(6)); }); });
(void)({ const Value t50809 = G14_25930; ({ const Value t50810[] = {Value(0.0), glue({TX(42), C3_25928, TX(25), Value(al_25929), TX(43)})}; invoke(t50809, NM(68), SITE(32587), t50810, uint32_t(2)); }); });
(void)({ const Value t50811 = G14_25930; ({ const Value t50812[] = {Value(0.5), glue({TX(42), C3_25928, TX(25), Value((al_25929 * 0.72)), TX(43)})}; invoke(t50811, NM(68), SITE(32588), t50812, uint32_t(2)); }); });
(void)({ const Value t50813 = G14_25930; ({ const Value t50814[] = {Value(1.0), glue({TX(42), element(C3_25928, 0.0), TX(25), Value(double(i32((num(element(C3_25928, 1.0)) * 0.7)) | i32(0.0))), TX(25), Value(double(i32((num(element(C3_25928, 2.0)) * 0.6)) | i32(0.0))), TX(392)})}; invoke(t50813, NM(68), SITE(32589), t50814, uint32_t(2)); }); });
(void)({ const Value t50815 = G14_25930; set(x_25893, NM(49), t50815, SITE(32590)); t50815; });
(void)({ const Value t50816 = x_25893; invoke(t50816, NM(148), SITE(32591), nullptr, uint32_t(0)); });
(void)({ const Value t50817 = x_25893; ({ const Value t50818[] = {Value(0.0), Value(((-r_25922) * 1.25))}; invoke(t50817, NM(149), SITE(32592), t50818, uint32_t(2)); }); });
(void)({ const Value t50819 = x_25893; ({ const Value t50820[] = {Value((r_25922 * 0.55)), Value(((-r_25922) * 0.5)), Value(r_25922), Value(((-r_25922) * 0.1)), Value((r_25922 * 0.72)), Value((r_25922 * 0.6))}; invoke(t50819, NM(477), SITE(32593), t50820, uint32_t(6)); }); });
(void)({ const Value t50821 = x_25893; ({ const Value t50822[] = {Value((r_25922 * 0.4)), Value(r_25922), Value(((-r_25922) * 0.4)), Value(r_25922), Value(((-r_25922) * 0.72)), Value((r_25922 * 0.6))}; invoke(t50821, NM(477), SITE(32594), t50822, uint32_t(6)); }); });
(void)({ const Value t50823 = x_25893; ({ const Value t50824[] = {Value((-r_25922)), Value(((-r_25922) * 0.1)), Value(((-r_25922) * 0.55)), Value(((-r_25922) * 0.5)), Value(0.0), Value(((-r_25922) * 1.25))}; invoke(t50823, NM(477), SITE(32595), t50824, uint32_t(6)); }); });
(void)({ const Value t50825 = x_25893; invoke(t50825, NM(74), SITE(32596), nullptr, uint32_t(0)); });
(void)({ const Value t50826 = x_25893; invoke(t50826, NM(61), SITE(32597), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t50827 = x_25893; invoke(t50827, NM(61), SITE(32598), nullptr, uint32_t(0)); });
return undefined;
}
// function 69975
Value w3118(const Call& c) { Globals& G = *now_; (void)c;   const double j_25926 = num(c.fn->held_()[0]); const double m3_25927 = num(c.fn->held_()[1]);  Value e_25931 = c[0]; 
return Value(double(i32(num(({ Value t50830 = element(element(G.HEAT_2155, j_25926), e_25931); add(t50830, Value((({ Value t50829 = element(element(G.HEAT_2155, (j_25926 + 1.0)), e_25931); (num(t50829) - num(element(element(G.HEAT_2155, j_25926), e_25931))); }) * m3_25927))); }))) | i32(0.0)));
}
// lanesEach 70220
Value w3126(const Call& c) { (void)c;      
return Value(2.0);
}
// r 74256
Value f3213(Value n3_26494, Value sd_26451, Box* g_26470, Box* e_26481) { Globals& G = *now_; 
return ({ const Value t51893[] = {sd_26451, add(Value(1745.0), n3_26494), ({ double t51894 = (num(g_26470->v) * 9.0); add(Value(t51894), e_26481->v); })}; call(G.hash_28, undefined, t51893, uint32_t(3)); });
}
Value w3213(const Call& c) { (void)c; const Value sd_26451 = c.fn->held_()[0]; Box* g_26470 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* e_26481 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3213(c[0], sd_26451, g_26470, e_26481)); }
// X 77603
Value f3304(Value a2_27199, Value x_27180, Value m3_27182) { 
return add(x_27180, Value((num(a2_27199) * num(m3_27182))));
}
// win3 83313
Value f3412(double a2_27860, double n3_27861, Value K_27845, Value P14_27846, Value x_27849, Value mat5_27847, Value s2_27848, Value lit6_27854) { Globals& G = *now_; 
(void)({ const Value t54802[] = {K_27845, P14_27846, add(x_27849, Value(a2_27860)), Value(1.0), Value(1.1), Value(0.95), ({ const Value t54803[] = {listed({Value(58.0), Value(64.0), Value(70.0)})}; call(mat5_27847, undefined, t54803, uint32_t(1)); }), Value(((num(s2_27848) * 3.0) + n3_27861)), lit6_27854, ({ const Value t54804[] = {P14_27846}; call(G.all3_2625, undefined, t54804, uint32_t(1)); })}; call(G.window2_2616, undefined, t54802, uint32_t(10)); });
if (truthy(({ const Value t54805[] = {P14_27846}; call(G.all3_2625, undefined, t54805, uint32_t(1)); }))) {
(void)({ const Value t54806 = P14_27846; ({ const Value t54807[] = {listed({listed({listed({add(add(x_27849, Value(a2_27860)), Value(0.55)), Value(1.0)}), listed({add(add(x_27849, Value(a2_27860)), Value(0.55)), Value(1.95)})})}), ({ const Value t54808 = K_27845; ({ const Value t54809[] = {G.BLACK14_2620, Value(0.4)}; invoke(t54808, NM(359), SITE(34970), t54809, uint32_t(2)); }); }), Value(0.6)}; invoke(t54806, NM(372), SITE(34971), t54807, uint32_t(3)); }); });
}
return undefined;
}
// function 85958
Value w3498(const Call& c) { (void)c;     Value v_28549 = c[0]; 
return Value((num(v_28549) * 0.8));
}
// function 86242
Value w3527(const Call& c) { (void)c;   const double X_28717 = num(c.fn->held_()[0]);  Value q2_28719 = c[0]; 
return Value((equal(get(q2_28719, NM(286), SITE(36126)), TX(2087)) && (std::fabs((num(get(q2_28719, NM(283), SITE(36127))) - X_28717)) < 78.0)));
}
// r 86520
Value f3545(Value n3_28910, Value world_28883, Box* i_28906) { Globals& G = *now_; 
return ({ const Value t56932[] = {get(world_28883, NM(296), SITE(36277)), add(Value(2400.0), n3_28910), i_28906->v}; call(G.hash_28, undefined, t56932, uint32_t(3)); });
}
Value w3545(const Call& c) { (void)c; const Value world_28883 = c.fn->held_()[0]; Box* i_28906 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3545(c[0], world_28883, i_28906)); }
// medinahouse 88120
Value f3588(Value K_29304, Value P14_29305, Value r_29306, Value mat5_29307, Value i_29308, Value W6_29309, Value X_29310) { Globals& G = *now_; 
const Value t57674 = K_29304; needObject(t57674); Value L2_29311 = get(t57674, NM(97), SITE(36718)); Value w_29312 = add(W6_29309, Value(0.03)); double fl_29313 = (less(({ const Value t57676[] = {Value(1.0)}; call(r_29306, undefined, t57676, uint32_t(1)); }), Value(0.3), 0) ? 1.0 : (less(({ const Value t57675[] = {Value(1.0)}; call(r_29306, undefined, t57675, uint32_t(1)); }), Value(0.8), 0) ? 2.0 : 3.0)); double h4_29314 = ((3.4 * fl_29313) + 0.4); Value wall4_29315 = ({ const Value t57677[] = {({ Value t57679 = listed({listed({Value(206.0), Value(138.0), Value(104.0)}), listed({Value(214.0), Value(158.0), Value(116.0)}), listed({Value(196.0), Value(122.0), Value(92.0)}), listed({Value(222.0), Value(176.0), Value(132.0)})}); element(t57679, double(i32((num(({ const Value t57678[] = {Value(2.0)}; call(r_29306, undefined, t57678, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_29307, undefined, t57677, uint32_t(1)); }); Value wood4_29316 = ({ const Value t57680[] = {listed({Value(102.0), Value(74.0), Value(56.0)})}; call(mat5_29307, undefined, t57680, uint32_t(1)); }); Value pale2_29317 = ({ const Value t57681[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; call(mat5_29307, undefined, t57681, uint32_t(1)); }); bool big3_29318 = less(get(P14_29305, NM(361), SITE(36719)), Value(4.0), 1); Value q2_29319 = ({ Value t57683 = G.STRONG_2621; element(t57683, double(i32((num(({ const Value t57682[] = {Value(3.0)}; call(r_29306, undefined, t57682, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); bool open10_29320 = (less(get(get(K_29304, NM(310), SITE(36720)), NM(89), SITE(36721)), Value(8.0), 1) && less(get(get(K_29304, NM(310), SITE(36722)), NM(89), SITE(36723)), Value(22.0), 0));
(void)({ const Value t57684 = P14_29305; ({ const Value t57685[] = {Value(0.0), Value(0.0), w_29312, Value(h4_29314), wall4_29315}; invoke(t57684, NM(259), SITE(36724), t57685, uint32_t(5)); }); });
{ double e_29322 = 0.0;
for (; ({ double t57687 = e_29322; (t57687 < ((num(w_29312) / 1.2) - 0.5)); }); (e_29322 = (e_29322 + 1.0))) {
(void)({ const Value t57688 = P14_29305; ({ const Value t57689[] = {listed({listed({Value(((e_29322 * 1.2) + 0.15)), Value(h4_29314)}), listed({Value(((e_29322 * 1.2) + 0.15)), Value((h4_29314 + 0.5))}), listed({Value(((e_29322 * 1.2) + 0.45)), Value((h4_29314 + 0.8))}), listed({Value(((e_29322 * 1.2) + 0.75)), Value((h4_29314 + 0.5))}), listed({Value(((e_29322 * 1.2) + 0.75)), Value(h4_29314)})}), wall4_29315}; invoke(t57688, NM(129), SITE(36725), t57689, uint32_t(2)); }); });
} }
double x_29321 = (num(w_29312) * (0.24 + (0.1 * num(({ const Value t57690[] = {Value(4.0)}; call(r_29306, undefined, t57690, uint32_t(1)); })))));
(void)({ const Value t57691 = P14_29305; ({ const Value t57692[] = {Value((x_29321 - 1.0)), Value(0.0), Value(2.0), Value(3.0), pale2_29317}; invoke(t57691, NM(259), SITE(36726), t57692, uint32_t(5)); }); });
(void)({ const Value t57693 = P14_29305; ({ const Value t57694[] = {listed({listed({Value((x_29321 - 0.7)), Value(0.0)}), listed({Value((x_29321 - 0.7)), Value(1.5)}), listed({Value((x_29321 - 1.0)), Value(2.5), Value(x_29321), Value(2.8)}), listed({Value((x_29321 + 1.0)), Value(2.5), Value((x_29321 + 0.7)), Value(1.5)}), listed({Value((x_29321 + 0.7)), Value(0.0)})}), ({ const Value t57695[] = {({ Value t57697 = listed({listed({Value(70.0), Value(112.0), Value(128.0)}), listed({Value(92.0), Value(70.0), Value(52.0)}), listed({Value(86.0), Value(120.0), Value(92.0)})}); element(t57697, double(i32((num(({ const Value t57696[] = {Value(5.0)}; call(r_29306, undefined, t57696, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_29307, undefined, t57695, uint32_t(1)); })}; invoke(t57693, NM(596), SITE(36727), t57694, uint32_t(2)); }); });
if (less(({ const Value t57698[] = {Value(6.0)}; call(r_29306, undefined, t57698, uint32_t(1)); }), Value(0.75), 0)) {
{
double a2_29323 = (num(w_29312) * 0.5); double b_29324 = (num(w_29312) * 0.42);
(void)({ const Value t57699 = P14_29305; ({ const Value t57700[] = {Value(a2_29323), Value(0.0), Value(b_29324), Value(2.4), ({ const Value t57701 = K_29304; ({ const Value t57702[] = {({ const Value t57703 = K_29304; ({ const Value t57704[] = {({ const Value t57705 = L2_29311; ({ const Value t57706[] = {listed({Value(56.0), Value(46.0), Value(42.0)})}; invoke(t57705, NM(393), SITE(36728), t57706, uint32_t(1)); }); }), G.OIL_2741, Value(((0.8 * num(get(L2_29311, NM(79), SITE(36729)))) * (open10_29320 ? 1.0 : 0.1)))}; invoke(t57703, NM(360), SITE(36730), t57704, uint32_t(3)); }); })}; invoke(t57701, NM(359), SITE(36731), t57702, uint32_t(1)); }); })}; invoke(t57699, NM(259), SITE(36732), t57700, uint32_t(5)); }); });
(void)({ const Value t57707 = P14_29305; ({ const Value t57708[] = {listed({listed({Value((a2_29323 - 0.2)), Value(2.9)}), listed({Value(a2_29323), Value(3.1)}), listed({Value((a2_29323 + b_29324)), Value(3.1)}), listed({Value(((a2_29323 + b_29324) + 0.3)), Value(2.3)}), listed({Value((a2_29323 - 0.4)), Value(2.3)})}), ({ const Value t57709[] = {q2_29319}; call(mat5_29307, undefined, t57709, uint32_t(1)); })}; invoke(t57707, NM(129), SITE(36733), t57708, uint32_t(2)); }); });
if (open10_29320) {
{
double kind3_29325 = double(i32((num(({ const Value t57710[] = {Value(7.0)}; call(r_29306, undefined, t57710, uint32_t(1)); })) * 3.0)) | i32(0.0));
{ double e_29326 = 0.0;
for (; (e_29326 < 5.0); (e_29326 = (e_29326 + 1.0))) {
{
double g_29327 = ((a2_29323 + 0.3) + ((e_29326 * b_29324) / 5.4));
if ((kind3_29325 == 0.0)) {
{
(void)({ const Value t57712 = P14_29305; ({ const Value t57713[] = {Value(g_29327), Value(0.3), Value((b_29324 / 6.6)), Value(1.7), ({ const Value t57714[] = {({ Value t57715 = listed({listed({Value(176.0), Value(60.0), Value(52.0)}), listed({Value(206.0), Value(142.0), Value(66.0)}), listed({Value(70.0), Value(92.0), Value(128.0)}), listed({Value(150.0), Value(74.0), Value(66.0)}), listed({Value(112.0), Value(122.0), Value(84.0)})}); element(t57715, Jmod(double(i32(num(add(Value(e_29326), i_29308))) & i32(255.0)), 5.0)); })}; call(mat5_29307, undefined, t57714, uint32_t(1)); })}; invoke(t57712, NM(259), SITE(36734), t57713, uint32_t(5)); }); });
if (big3_29318) {
(void)({ const Value t57716 = P14_29305; ({ const Value t57717[] = {listed({listed({listed({Value((g_29327 + 0.1)), Value(1.6)}), listed({Value((g_29327 + (b_29324 / 7.6))), Value(1.6)})}), listed({listed({Value((g_29327 + 0.1)), Value(0.8)}), listed({Value((g_29327 + (b_29324 / 7.6))), Value(0.8)})})}), pale2_29317, Value(0.8)}; invoke(t57716, NM(372), SITE(36735), t57717, uint32_t(3)); }); });
}
}
} else {
if ((kind3_29325 == 1.0)) {
{
(void)({ const Value t57718 = P14_29305; ({ const Value t57719[] = {Value((g_29327 + 0.24)), Value(0.34), Value(0.32), ({ const Value t57720[] = {({ Value t57721 = listed({listed({Value(214.0), Value(146.0), Value(62.0)}), listed({Value(186.0), Value(70.0), Value(50.0)}), listed({Value(206.0), Value(178.0), Value(96.0)}), listed({Value(150.0), Value(92.0), Value(60.0)}), listed({Value(122.0), Value(132.0), Value(72.0)})}); element(t57721, e_29326); })}; call(mat5_29307, undefined, t57720, uint32_t(1)); })}; invoke(t57718, NM(130), SITE(36736), t57719, uint32_t(4)); }); });
(void)({ const Value t57722 = P14_29305; ({ const Value t57723[] = {listed({listed({Value(g_29327), Value(0.5)}), listed({Value((g_29327 + 0.24)), Value(1.05)}), listed({Value((g_29327 + 0.5)), Value(0.5)})}), ({ const Value t57724[] = {({ Value t57725 = listed({listed({Value(222.0), Value(158.0), Value(66.0)}), listed({Value(196.0), Value(76.0), Value(50.0)}), listed({Value(216.0), Value(190.0), Value(100.0)}), listed({Value(160.0), Value(98.0), Value(62.0)}), listed({Value(132.0), Value(142.0), Value(78.0)})}); element(t57725, e_29326); })}; call(mat5_29307, undefined, t57724, uint32_t(1)); }), Value(false)}; invoke(t57722, NM(129), SITE(36737), t57723, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t57726 = P14_29305; ({ const Value t57727[] = {Value((g_29327 + 0.25)), Value((1.9 - (0.5 * double(i32(e_29326) & i32(1.0))))), Value(0.24), ({ const Value t57728[] = {listed({Value(212.0), Value(166.0), Value(84.0)})}; call(mat5_29307, undefined, t57728, uint32_t(1)); })}; invoke(t57726, NM(130), SITE(36738), t57727, uint32_t(4)); }); });
(void)({ const Value t57729 = P14_29305; ({ const Value t57730[] = {Value((g_29327 + 0.25)), Value(0.3), Value(0.28), ({ const Value t57731[] = {listed({Value(196.0), Value(146.0), Value(78.0)})}; call(mat5_29307, undefined, t57731, uint32_t(1)); })}; invoke(t57729, NM(130), SITE(36739), t57730, uint32_t(4)); }); });
}
}
}
}
} }
if (less(({ const Value t57732[] = {Value(8.0)}; call(r_29306, undefined, t57732, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t57733 = K_29304; ({ const Value t57734[] = {add(add(X_29310, Value(a2_29323)), Value((b_29324 * 0.4))), Value(60.0), ({ Obj* t57735 = object(4); copyInto(t57735, ({ const Value t57736 = K_29304; ({ const Value t57737[] = {i_29308}; invoke(t57736, NM(466), SITE(36740), t57737, uint32_t(1)); }); })); t57735->put(NM(94), (less(({ const Value t57738[] = {Value(9.0)}; call(r_29306, undefined, t57738, uint32_t(1)); }), Value(0.5), 0) ? TX(877) : TX(208))); t57735->put(NM(649), TX(939)); t57735->put(NM(121), Value((less(({ const Value t57739[] = {Value(10.0)}; call(r_29306, undefined, t57739, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t57735}; })}; invoke(t57733, NM(312), SITE(36741), t57734, uint32_t(3)); }); });
}
}
}
}
}
{ double f3_29328 = 1.0;
for (; (f3_29328 < fl_29313); (f3_29328 = (f3_29328 + 1.0))) {
(void)({ const Value t57741[] = {K_29304, P14_29305, Value(0.5), Value((num(w_29312) - 1.0)), Value(((3.4 * f3_29328) + 0.7)), Value(2.0), Value(1.3), r_29306, Value((20.0 + (f3_29328 * 3.0))), ({ const Value t57742[] = {listed({Value(112.0), Value(84.0), Value(60.0)})}; call(mat5_29307, undefined, t57742, uint32_t(1)); }), Value((f3_29328 == 1.0))}; call(G.wins_2761, undefined, t57741, uint32_t(11)); });
} }
if (less(get(L2_29311, NM(79), SITE(36742)), Value(0.01), 1)) {
(void)({ const Value t57743[] = {K_29304, P14_29305, listed({listed({Value(x_29321), Value(3.2)})}), G.OIL_2741, Value(1.0), Value(2.2)}; call(G.lampRow_1616, undefined, t57743, uint32_t(6)); });
}
return undefined;
}
Value w3588(const Call& c) { (void)c;  return Value(f3588(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 90858
Value w3617(const Call& c) { (void)c;   const double G14_29499 = num(c.fn->held_()[0]);  Value y_29525 = c[0]; 
return listed({listed({Value(0.25), y_29525}), listed({Value((G14_29499 - 0.25)), y_29525})});
}
// lev 92293
Value f3629(Value X_29700, Value K_29677, Value world_29684) { 
return ({ Value t58570 = ({ Value t58565; t58565 = ({ const Value t58567 = get(({ Value t58566 = get(K_29677, NM(487), SITE(37201)); element(t58566, get(K_29677, NM(488), SITE(37202))); }), NM(536), SITE(37203)); if (t58567.none()) goto L58564; get(t58567, NM(537), SITE(37204)); }); L58564: t58565; }); add(t58570, Value(Jmax(0.0, (num(({ const Value t58568 = world_29684; ({ const Value t58569[] = {X_29700}; invoke(t58568, NM(481), SITE(37205), t58569, uint32_t(1)); }); })) - 5.5)))); });
}
// function 94099
Value w3668(const Call& c) { (void)c;   const double a2_29998 = num(c.fn->held_()[0]); const double w_29999 = num(c.fn->held_()[1]);  Value __30034 = c[0]; Value e_30035 = c[1]; 
return listed({listed({Value((a2_29998 + ((num(e_30035) * w_29999) / 4.0))), Value(0.5)}), listed({Value((a2_29998 + ((num(e_30035) * w_29999) / 4.0))), Value(3.1)})});
}
// blackwater 94496
Value f3679(Value K_30113, Value n3_30114, Value z_30115, Value i0_30116, Value N8_30117, Value dx_30118) { Globals& G = *now_; 
const Value t59388 = K_30113; needObject(t59388); Value c2_30119 = get(t59388, NM(127), SITE(37694)); Value css11_30120 = get(t59388, NM(359), SITE(37695)); Value mixc12_30121 = get(t59388, NM(360), SITE(37696)); Value L2_30122 = get(t59388, NM(97), SITE(37697)); Value world_30123 = get(t59388, NM(308), SITE(37698)); Value PX_30124 = get(t59388, NM(419), SITE(37699)); Value PY_30125 = get(t59388, NM(420), SITE(37700)); Value land_30126 = get(t59388, NM(287), SITE(37701)); Value f3_30127 = get(t59388, NM(101), SITE(37702)); Value dz_30128 = get(t59388, NM(409), SITE(37703)); Value G14_30129 = element(G.WET_2966, z_30115); double m3_30130 = (num(f3_30127) / num(add(z_30115, dz_30128))); double a2_30131 = (std::floor(((num(i0_30116) * num(dx_30118)) / num(G14_30129))) - 1.0); double b_30132 = (std::ceil(((num(add(i0_30116, N8_30117)) * num(dx_30118)) / num(G14_30129))) + 1.0); Value water5_30133 = ({ const Value t59389[] = {({ const Value t59390[] = {({ const Value t59391 = L2_30122; ({ const Value t59392[] = {listed({Value(44.0), Value(46.0), Value(36.0)})}; invoke(t59391, NM(393), SITE(37704), t59392, uint32_t(1)); }); }), (truthy(get(L2_30122, NM(432), SITE(37708))) ? ({ const Value t59393[] = {get(L2_30122, NM(399), SITE(37705)), get(L2_30122, NM(38), SITE(37706)), Value(0.3)}; call(mixc12_30121, undefined, t59393, uint32_t(3)); }) : get(L2_30122, NM(399), SITE(37707))), Value(0.3)}; call(mixc12_30121, undefined, t59390, uint32_t(3)); }), get(L2_30122, NM(287), SITE(37709)), Value(0.2)}; call(mixc12_30121, undefined, t59389, uint32_t(3)); }); Value weed_30134 = ({ const Value t59394 = K_30113; ({ const Value t59395[] = {z_30115, ({ const Value t59396 = L2_30122; ({ const Value t59397[] = {listed({Value(122.0), Value(142.0), Value(70.0)})}; invoke(t59396, NM(393), SITE(37710), t59397, uint32_t(1)); }); })}; invoke(t59394, NM(408), SITE(37711), t59395, uint32_t(2)); }); }); double deep4_30135 = ({ Value t59400 = ({ const Value t59398[] = {Value(0.0), Value((num(z_30115) * 0.7))}; call(PY_30125, undefined, t59398, uint32_t(2)); }); (num(t59400) - num(({ const Value t59399[] = {Value(0.0), z_30115}; call(PY_30125, undefined, t59399, uint32_t(2)); }))); }); Value l_30136 = Value(array());
if (equal(z_30115, Value(68.0))) {
{
(void)f3677(K_30113, water5_30133, weed_30134);
return undefined;
}
}
{ Box* i_30137 = box(Value(a2_30131));
for (bool t59401 = false;; t59401 = true) { if (t59401) { i_30137 = box(i_30137->v); (i_30137->v = Value((num(i_30137->v) + 1.0)));
 } if (!less(i_30137->v, Value(b_30132), 2)) break;
{

if (less(f3680(0.0, world_30123, n3_30114, i_30137), Value(0.84), 1)) {
continue;
}
double X_30139 = (num(({ Value t59402 = i_30137->v; add(t59402, f3680(1.0, world_30123, n3_30114, i_30137)); })) * num(G14_30129));
if (less(({ const Value t59403[] = {K_30113, Value(X_30139), TX(2146)}; call(G.share5_2965, undefined, t59403, uint32_t(3)); }), Value(0.5), 0)) {
continue;
}
double w_30140 = ((num(G14_30129) * (0.4 + (0.4 * num(f3680(2.0, world_30123, n3_30114, i_30137))))) * m3_30130);
if ((({ Value t59404 = f3681((-1.0), land_30126, n3_30114, f3_30127, X_30139, w_30140, m3_30130, dx_30118); Value t59405 = f3681(0.0, land_30126, n3_30114, f3_30127, X_30139, w_30140, m3_30130, dx_30118); Jmin(Jmin(num(t59404), num(t59405)), num(f3681(1.0, land_30126, n3_30114, f3_30127, X_30139, w_30140, m3_30130, dx_30118))); }) < 1.0)) {
continue;
}
Value y_30142 = ({ const Value t59406[] = {f3681(0.0, land_30126, n3_30114, f3_30127, X_30139, w_30140, m3_30130, dx_30118), z_30115}; call(PY_30125, undefined, t59406, uint32_t(2)); });
(void)({ const Value t59407 = l_30136; ({ const Value t59408[] = {listed({({ const Value t59409[] = {Value(X_30139), z_30115}; call(PX_30124, undefined, t59409, uint32_t(2)); }), add(y_30142, Value((deep4_30135 * (0.1 + (0.4 * num(f3680(3.0, world_30123, n3_30114, i_30137))))))), Value(w_30140), Value(Jmax(1.0, Jmin((deep4_30135 * 0.3), (w_30140 * 0.13)))), i_30137->v})}; invoke(t59407, NM(5), SITE(37712), t59408, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_30136, SITE(37713)))) {
return undefined;
}
(void)({ const Value t59410 = c2_30119; invoke(t59410, NM(148), SITE(37714), nullptr, uint32_t(0)); });
for (Walk t59411(l_30136); t59411.next();) { const Value t59412 = listOf(t59411.now()); Value x_30145 = element(t59412, 0.0); Value y_30146 = element(t59412, 1.0); Value w_30147 = element(t59412, 2.0); Value h4_30148 = element(t59412, 3.0);
{
(void)({ const Value t59413 = c2_30119; ({ const Value t59414[] = {add(x_30145, Value((num(w_30147) * 1.05))), y_30146}; invoke(t59413, NM(149), SITE(37715), t59414, uint32_t(2)); }); });
(void)({ const Value t59415 = c2_30119; ({ const Value t59416[] = {x_30145, Value((num(y_30146) - (num(h4_30148) * 0.1))), Value((num(w_30147) * 1.05)), Value((num(h4_30148) * 1.25)), Value(0.0), Value(0.0), Value(G.TAU53_2926)}; invoke(t59415, NM(170), SITE(37716), t59416, uint32_t(7)); }); });
}
}
(void)({ const Value t59418 = ({ const Value t59417[] = {weed_30134}; call(css11_30120, undefined, t59417, uint32_t(1)); }); set(c2_30119, NM(49), t59418, SITE(37717)); t59418; });
(void)({ const Value t59419 = c2_30119; invoke(t59419, NM(74), SITE(37718), nullptr, uint32_t(0)); });
(void)({ const Value t59420 = c2_30119; invoke(t59420, NM(148), SITE(37719), nullptr, uint32_t(0)); });
for (Walk t59421(l_30136); t59421.next();) { const Value t59422 = listOf(t59421.now()); Value x_30149 = element(t59422, 0.0); Value y_30150 = element(t59422, 1.0); Value w_30151 = element(t59422, 2.0); Value h4_30152 = element(t59422, 3.0); Value i_30153 = element(t59422, 4.0);
{
(void)({ const Value t59423 = c2_30119; ({ const Value t59424[] = {add(x_30149, w_30151), y_30150}; invoke(t59423, NM(149), SITE(37720), t59424, uint32_t(2)); }); });
(void)({ const Value t59425 = c2_30119; ({ const Value t59426[] = {x_30149, y_30150, w_30151, h4_30152, Value(0.0), Value(0.0), Value(G.TAU53_2926)}; invoke(t59425, NM(170), SITE(37721), t59426, uint32_t(7)); }); });
(void)({ const Value t59427 = c2_30119; ({ const Value t59428[] = {({ Value t59430 = add(x_30149, Value((num(w_30151) * (0.4 - num(({ const Value t59429[] = {i_30153, Value(3.0)}; call(G.hash_28, undefined, t59429, uint32_t(2)); })))))); add(t59430, Value((num(w_30151) * 0.6))); }), add(y_30150, Value((num(h4_30152) * 0.4)))}; invoke(t59427, NM(149), SITE(37722), t59428, uint32_t(2)); }); });
(void)({ const Value t59431 = c2_30119; ({ const Value t59432[] = {add(x_30149, Value((num(w_30151) * (0.4 - num(({ const Value t59433[] = {i_30153, Value(3.0)}; call(G.hash_28, undefined, t59433, uint32_t(2)); })))))), add(y_30150, Value((num(h4_30152) * 0.4))), Value((num(w_30151) * 0.6)), Value((num(h4_30152) * 0.8)), Value(0.0), Value(0.0), Value(G.TAU53_2926)}; invoke(t59431, NM(170), SITE(37723), t59432, uint32_t(7)); }); });
}
}
(void)({ const Value t59435 = ({ const Value t59434[] = {water5_30133}; call(css11_30120, undefined, t59434, uint32_t(1)); }); set(c2_30119, NM(49), t59435, SITE(37724)); t59435; });
(void)({ const Value t59436 = c2_30119; invoke(t59436, NM(74), SITE(37725), nullptr, uint32_t(0)); });
if (less(get(L2_30122, NM(389), SITE(37726)), Value(0.05), 1)) {
{
(void)({ const Value t59437 = c2_30119; invoke(t59437, NM(148), SITE(37727), nullptr, uint32_t(0)); });
for (Walk t59438(l_30136); t59438.next();) { const Value t59439 = listOf(t59438.now()); Value x_30154 = element(t59439, 0.0); Value y_30155 = element(t59439, 1.0); Value w_30156 = element(t59439, 2.0); Value h4_30157 = element(t59439, 3.0); Value i_30158 = element(t59439, 4.0);
{ double e_30159 = 0.0;
for (; (e_30159 < 3.0); (e_30159 = (e_30159 + 1.0))) {
{
Value u_30160 = add(x_30154, Value(({ double t59442 = (num(w_30156) * 1.5); (t59442 * (num(({ const Value t59441[] = {i_30158, Value(e_30159), Value(5.0)}; call(G.hash_28, undefined, t59441, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t59443 = c2_30119; ({ const Value t59444[] = {u_30160, Value((num(y_30155) - (num(h4_30157) * 0.5))), Value((num(w_30156) * (0.12 + (0.2 * num(({ const Value t59445[] = {i_30158, Value(e_30159), Value(6.0)}; call(G.hash_28, undefined, t59445, uint32_t(3)); })))))), Value(0.8)}; invoke(t59443, NM(391), SITE(37728), t59444, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t59448 = ({ const Value t59446[] = {({ const Value t59447[] = {get(L2_30122, NM(399), SITE(37729)), G.WHITE27_2927, Value(0.3)}; call(mixc12_30121, undefined, t59447, uint32_t(3)); }), Value((0.26 * num(get(L2_30122, NM(389), SITE(37730)))))}; call(css11_30120, undefined, t59446, uint32_t(2)); }); set(c2_30119, NM(49), t59448, SITE(37731)); t59448; });
(void)({ const Value t59449 = c2_30119; invoke(t59449, NM(74), SITE(37732), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 94548
Value w3685(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_30162 = c.fn->held_()[0]; const Value PX_30166 = c.fn->held_()[1]; const double z1_30174 = num(c.fn->held_()[2]); const Value PY_30167 = c.fn->held_()[3]; const Value K_30161 = c.fn->held_()[4];  Value X_30185 = c[0]; Value i_30186 = c[1]; 
return ({ const Value t59525 = c2_30162; const Value t59526 = element(t59525, (truthy(i_30186) ? TX(56) : TX(57))); ({ const Value t59527[] = {({ const Value t59528[] = {X_30185, Value(z1_30174)}; call(PX_30166, undefined, t59528, uint32_t(2)); }), ({ const Value t59529[] = {({ const Value t59530[] = {K_30161, X_30185}; call(G.levOf_2964, undefined, t59530, uint32_t(2)); }), Value(z1_30174)}; call(PY_30167, undefined, t59529, uint32_t(2)); })}; call(t59526, t59525, t59527, uint32_t(2)); }); });
}
// flush2 94589
Value f3689(Box* l_30225, Value run9_30224, Box* what_30226) { 
if (less(lengthOf(l_30225->v, SITE(37839)), Value(1.0), 1)) {
(void)({ const Value t59639 = run9_30224; ({ const Value t59640[] = {listed({what_30226->v, l_30225->v})}; invoke(t59639, NM(5), SITE(37840), t59640, uint32_t(1)); }); });
}
(void)(l_30225->v = Value(array()));
return undefined;
}
// band5 94912
Value f3713(double h0_30482, double h1_30483, Value q2_30484, Value st4_30485, Value c2_30476, Value go4_30475, Value PX_30458, double z_30466, double m3_30467, Value K_30456, Value PY_30459, Value world_30465) { 
(void)({ const Value t60265 = c2_30476; invoke(t60265, NM(148), SITE(38083), nullptr, uint32_t(0)); });
(void)({ const Value t60266 = go4_30475; ({ const Value t60267[] = {Value(function(w3714, "", 2, {c2_30476, PX_30458, Value(z_30466), Value(h1_30483), Value(m3_30467), PY_30459, world_30465}, 2))}; invoke(t60266, NM(12), SITE(38084), t60267, uint32_t(1)); }); });
for (Walk t60268(({ const Value t60270 = ({ const Value t60269 = go4_30475; invoke(t60269, NM(358), SITE(38085), nullptr, uint32_t(0)); }); invoke(t60270, NM(160), SITE(38086), nullptr, uint32_t(0)); })); t60268.next();) { Value X_30488 = t60268.now();
(void)({ const Value t60271 = c2_30476; ({ const Value t60272[] = {({ const Value t60273[] = {X_30488, Value(z_30466)}; call(PX_30458, undefined, t60273, uint32_t(2)); }), Value((num(f3712(X_30488, PY_30459, world_30465, z_30466)) - (h0_30482 * m3_30467)))}; invoke(t60271, NM(62), SITE(38087), t60272, uint32_t(2)); }); });
}
(void)({ const Value t60274 = c2_30476; invoke(t60274, NM(158), SITE(38088), nullptr, uint32_t(0)); });
(void)({ const Value t60275 = q2_30484; set(c2_30476, NM(49), t60275, SITE(38089)); t60275; });
(void)({ const Value t60276 = c2_30476; invoke(t60276, NM(74), SITE(38090), nullptr, uint32_t(0)); });
if (truthy(st4_30485)) {
{
(void)({ const Value t60279 = ({ const Value t60277 = K_30456; ({ const Value t60278[] = {get(K_30456, NM(92), SITE(38091)), Value(0.7)}; invoke(t60277, NM(359), SITE(38092), t60278, uint32_t(2)); }); }); set(c2_30476, NM(146), t60279, SITE(38093)); t60279; });
(void)({ const Value t60280 = c2_30476; invoke(t60280, NM(150), SITE(38094), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// gasholder 98912
Value f3789(Value K_31177, Value i_31178, Value T4_31179) { Globals& G = *now_; 
Value P14_31180 = ({ const Value t62407[] = {K_31177, T4_31179}; call(G.at6_3053, undefined, t62407, uint32_t(2)); }); Value q2_31181 = get(T4_31179, NM(366), SITE(39067)); double side7_31182 = ((({ Value t62408 = get(K_31177, NM(713), SITE(39068)); !equal(t62408, ({ 0.0; undefined; })); }) && ({ Value t62411 = get(K_31177, NM(713), SITE(39069)); less(t62411, ({ const Value t62409 = P14_31180; ({ const Value t62410[] = {Value(0.0)}; invoke(t62409, NM(300), SITE(39070), t62410, uint32_t(1)); }); }), 0); })) ? (-1.0) : 1.0);
for (Walk t62412(listed({Value((-24.0)), Value(24.0)})); t62412.next();) { Value a2_31183 = t62412.now();
{
(void)({ const Value t62413 = P14_31180; ({ const Value t62414[] = {Value((num(a2_31183) - 15.0)), Value(0.0), Value(30.0), Value(0.7), ({ const Value t62415[] = {listed({Value(160.0), Value(158.0), Value(150.0)})}; call(q2_31181, undefined, t62415, uint32_t(1)); })}; invoke(t62413, NM(259), SITE(39071), t62414, uint32_t(5)); }); });
(void)({ const Value t62416 = P14_31180; ({ const Value t62417[] = {a2_31183, Value(19.0), Value(16.0), ({ const Value t62418[] = {listed({Value(112.0), Value(158.0), Value(126.0)})}; call(q2_31181, undefined, t62418, uint32_t(1)); })}; invoke(t62416, NM(130), SITE(39072), t62417, uint32_t(4)); }); });
(void)({ const Value t62419 = P14_31180; ({ const Value t62420[] = {({ const Value t62421 = global(NM(319), SITE(39073)); ({ const Value t62422[] = {made(SHAPE(14), {Value(7.0)}), Value(function(w3790, "", 2, {a2_31183}, 2))}; invoke(t62421, NM(320), SITE(39074), t62422, uint32_t(2)); }); }), ({ const Value t62423[] = {listed({Value(168.0), Value(176.0), Value(166.0)})}; call(q2_31181, undefined, t62423, uint32_t(1)); }), Value(Jmax(1.4, (0.5 * num(get(P14_31180, NM(361), SITE(39075))))))}; invoke(t62419, NM(372), SITE(39076), t62420, uint32_t(3)); }); });
(void)({ const Value t62424 = P14_31180; ({ const Value t62425[] = {({ const Value t62428 = ({ const Value t62426 = listed({Value(1.0), Value(2.0)}); ({ const Value t62427[] = {Value(function(w3791, "", 1, {a2_31183}, 2))}; invoke(t62426, NM(41), SITE(39077), t62427, uint32_t(1)); }); }); ({ const Value t62429[] = {({ const Value t62430 = listed({Value(1.0), Value(2.0)}); ({ const Value t62431[] = {Value(function(w3792, "", 1, {a2_31183}, 2))}; invoke(t62430, NM(41), SITE(39078), t62431, uint32_t(1)); }); })}; invoke(t62428, NM(503), SITE(39079), t62429, uint32_t(1)); }); }), ({ const Value t62432[] = {listed({Value(150.0), Value(160.0), Value(150.0)})}; call(q2_31181, undefined, t62432, uint32_t(1)); }), Value(1.0)}; invoke(t62424, NM(372), SITE(39080), t62425, uint32_t(3)); }); });
(void)({ const Value t62433 = P14_31180; ({ const Value t62434[] = {listed({listed({listed({Value((num(a2_31183) - 15.6)), Value(21.0)}), listed({Value((num(a2_31183) - 19.0)), Value(12.0)}), listed({Value((num(a2_31183) - 17.0)), Value(6.0)}), listed({Value((num(a2_31183) - 19.0)), Value(0.7)})})}), ({ const Value t62435[] = {listed({Value(176.0), Value(180.0), Value(174.0)})}; call(q2_31181, undefined, t62435, uint32_t(1)); }), Value(1.4)}; invoke(t62433, NM(372), SITE(39081), t62434, uint32_t(3)); }); });
for (Walk t62436(listed({listed({Value(19.0), Value(15.9)}), listed({Value(28.0), Value(13.2)}), listed({Value(10.0), Value(13.2)})})); t62436.next();) { const Value t62437 = listOf(t62436.now()); Value y_31188 = element(t62437, 0.0); Value r_31189 = element(t62437, 1.0);
(void)({ const Value t62438 = P14_31180; ({ const Value t62439[] = {listed({listed({Value((num(a2_31183) - num(r_31189))), y_31188}), listed({a2_31183, Value((num(y_31188) - 1.6)), add(a2_31183, r_31189), y_31188})}), null, ({ const Value t62440[] = {listed({Value(84.0), Value(124.0), Value(98.0)})}; call(q2_31181, undefined, t62440, uint32_t(1)); })}; invoke(t62438, NM(596), SITE(39082), t62439, uint32_t(3)); }); });
}
(void)({ const Value t62441 = P14_31180; ({ const Value t62442[] = {listed({listed({add(a2_31183, Value((side7_31182 * 13.4))), Value(27.0)}), listed({add(a2_31183, Value((side7_31182 * 15.2))), Value(20.0), add(a2_31183, Value((side7_31182 * 12.0))), Value(9.0)}), listed({add(a2_31183, Value((side7_31182 * 11.4))), Value(19.0), add(a2_31183, Value((side7_31182 * 13.4))), Value(27.0)})}), ({ const Value t62443 = K_31177; ({ const Value t62444[] = {({ const Value t62445 = K_31177; ({ const Value t62446[] = {get(get(K_31177, NM(97), SITE(39083)), NM(399), SITE(39084)), G.WHITE12_1632, Value(0.3)}; invoke(t62445, NM(360), SITE(39085), t62446, uint32_t(3)); }); }), Value((0.22 * num(get(get(K_31177, NM(97), SITE(39086)), NM(389), SITE(39087)))))}; invoke(t62443, NM(359), SITE(39088), t62444, uint32_t(2)); }); }), Value(false)}; invoke(t62441, NM(596), SITE(39089), t62442, uint32_t(3)); }); });
}
}
if (less(({ const Value t62447[] = {K_31177}; call(G.eve_1652, undefined, t62447, uint32_t(1)); }), Value(0.2), 1)) {
{
(void)({ const Value t62448 = T4_31179; ({ const Value t62449[] = {({ const Value t62450 = P14_31180; ({ const Value t62451[] = {Value((-24.0))}; invoke(t62450, NM(300), SITE(39090), t62451, uint32_t(1)); }); }), ({ const Value t62452 = P14_31180; ({ const Value t62453[] = {Value(35.0)}; invoke(t62452, NM(367), SITE(39091), t62453, uint32_t(1)); }); }), Value(1.8), G.RED5_1636}; invoke(t62448, NM(351), SITE(39092), t62449, uint32_t(4)); }); });
(void)({ const Value t62454 = T4_31179; ({ const Value t62455[] = {({ const Value t62456 = P14_31180; ({ const Value t62457[] = {Value(24.0)}; invoke(t62456, NM(300), SITE(39093), t62457, uint32_t(1)); }); }), ({ const Value t62458 = P14_31180; ({ const Value t62459[] = {Value(35.0)}; invoke(t62458, NM(367), SITE(39094), t62459, uint32_t(1)); }); }), Value(1.8), G.RED5_1636}; invoke(t62454, NM(351), SITE(39095), t62455, uint32_t(4)); }); });
}
}
return undefined;
}
Value w3789(const Call& c) { (void)c;  return Value(f3789(c[0], c[1], c[2])); }
// weld 102857
Value w3844(const Call& c) { Globals& G = *now_; (void)c;     Value c2_31518 = c[0]; const Value t63191 = c[1]; needObject(t63191); Value own8_31519 = get(t63191, NM(1123), SITE(39505)); Value S37_31520 = get(t63191, NM(131), SITE(39506)); Value high4_31521 = get(t63191, NM(543), SITE(39507)); Value A3_31522 = get(t63191, NM(301), SITE(39508)); Value ends4_31523 = get(t63191, NM(617), SITE(39509)); Value len_31524 = get(t63191, NM(11), SITE(39510)); Value base9_31525 = get(t63191, NM(808), SITE(39511)); Value belt2_31526 = get(t63191, NM(152), SITE(39512)); Value body3_31527 = get(t63191, NM(31), SITE(39513)); Value trim_31528 = get(t63191, NM(1034), SITE(39514)); Value two6_31529 = get(t63191, NM(612), SITE(39515)); Value edge5_31530 = get(t63191, NM(334), SITE(39516)); Value first3_31531 = get(t63191, NM(572), SITE(39517)); Value last3_31532 = get(t63191, NM(1284), SITE(39518)); Value pipe6_31533 = get(t63191, NM(257), SITE(39519)); Value cuts_31534 = get(t63191, NM(1329), SITE(39520)); Value joints_31535 = get(t63191, NM(1693), SITE(39521)); 
Value im_31536 = ({ const Value t63192 = c2_31518; ({ const Value t63193[] = {Value(0.0), Value(0.0), S37_31520, high4_31521}; invoke(t63192, NM(1018), SITE(39522), t63193, uint32_t(4)); }); }); Value D9_31537 = get(im_31536, NM(724), SITE(39523)); Value body__31542 = f3848(body3_31527); Value trim__31543 = ({ const Value t63194 = trim_31528; !truthy(t63194) ? t63194 : f3848(trim_31528); });



for (Walk t63195(cuts_31534); t63195.next();) { const Value t63196 = listOf(t63195.now()); Value z0_31601 = element(t63196, 0.0); Value z1_31602 = element(t63196, 1.0); Value y02_31603 = element(t63196, 2.0); Value y12_31604 = element(t63196, 3.0);
{
Value a2_31606 = f3858(z0_31601, (-1.0), y02_31603, y12_31604, trim__31543, two6_31529, body__31542, D9_31537, A3_31522, high4_31521, S37_31520); Value b_31607 = f3858(z1_31602, 1.0, y02_31603, y12_31604, trim__31543, two6_31529, body__31542, D9_31537, A3_31522, high4_31521, S37_31520);
if ((!truthy(a2_31606) && !truthy(b_31607))) {
continue;
}
{ double Y_31617 = std::ceil(f3847(y12_31604, A3_31522));
for (; ({ double t63198 = Y_31617; (t63198 < f3847(y02_31603, A3_31522)); }); (Y_31617 = (Y_31617 + 1.0))) {
{
Value n3_31618 = ({ const Value t63199[] = {Value(Jround(((({ double t63201 = ({ Value t63200 = get(A3_31522, NM(33), SITE(39524)); (num(t63200) - Y_31617); }); (t63201 / num(get(A3_31522, NM(88), SITE(39525)))); }) - num(y02_31603)) * 2.0))), Value(0.0), Value((std::ceil(((num(y12_31604) - num(y02_31603)) * 2.0)) - 1.0))}; call(G.clamp_24, undefined, t63199, uint32_t(3)); }); double X02_31619 = Jround(num(f3846(z0_31601, A3_31522))); double X12_31620 = Jround(num(f3846(z1_31602, A3_31522)));
{ double X_31621 = X02_31619;
for (; (X_31621 <= X12_31620); (X_31621 = (X_31621 + 1.0))) {
{
double i_31622 = (({ double t63203 = (Y_31617 * num(S37_31520)); (t63203 + X_31621); }) * 4.0); double u_31623 = ((X_31621 - X02_31619) / (X12_31620 - X02_31619));
if (less(element(D9_31537, (i_31622 + 3.0)), Value(120.0), 0)) {
continue;
}
{ double e_31624 = 0.0;
for (; (e_31624 < 3.0); (e_31624 = (e_31624 + 1.0))) {
(void)({ double t63211 = (i_31622 + e_31624); ({ const Value t63210 = ({ const Value t63205[] = {element(({ Value t63207 = ({ const Value t63206 = a2_31606; truthy(t63206) ? t63206 : b_31607; }); element(t63207, e_31624); }), n3_31618), element(({ Value t63209 = ({ const Value t63208 = b_31607; truthy(t63208) ? t63208 : a2_31606; }); element(t63209, e_31624); }), n3_31618), Value(u_31623)}; call(G.mix_25, undefined, t63205, uint32_t(3)); }); put(D9_31537, Value(t63211), t63210); t63210; }); });
} }
(void)({ const double t63212 = 255.0; put(D9_31537, Value((i_31622 + 3.0)), Value(t63212)); t63212; });
}
} }
}
} }
}
}
{ Value y_31625 = base9_31525;
for (; ({ Value t63215 = y_31625; less(t63215, add(belt2_31526, Value((truthy(own8_31519) ? 60.0 : 0.0))), 0); }); (void)(y_31625 = ({ Value t63213 = y_31625; add(t63213, Value((1.0 / num(get(A3_31522, NM(88), SITE(39526)))))); }))) {
{
Value a2_31626 = ({ const Value t63216[] = {y_31625}; call(first3_31531, undefined, t63216, uint32_t(1)); }); Value b_31627 = ({ const Value t63217[] = {y_31625}; call(last3_31532, undefined, t63217, uint32_t(1)); });
if (equal(a2_31626, null)) {
continue;
}
Value z0_31628 = (({ Value t63219 = y_31625; less(t63219, element(pipe6_31533, 1.0), 0); }) ? Value(({ Value t63218 = add(a2_31626, Value(2.0)); Jmax(num(t63218), num(add(element(pipe6_31533, 0.0), Value(1.0)))); })) : add(a2_31626, Value(2.0)));
(void)({ Value t63221 = y_31625; f3851((-1.0), z0_31628, t63221, ({ Value t63220 = f3846(z0_31628, A3_31522); f3845(t63220, f3847(y_31625, A3_31522), high4_31521, S37_31520); }), D9_31537, high4_31521, S37_31520, A3_31522); });
(void)({ double t63223 = (num(b_31627) - 2.0); Value t63224 = add(len_31524, Value(1.0)); Value t63225 = y_31625; f3851(t63223, t63224, t63225, ({ Value t63222 = f3846(Value((num(b_31627) - 2.0)), A3_31522); f3845(t63222, f3847(y_31625, A3_31522), high4_31521, S37_31520); }), D9_31537, high4_31521, S37_31520, A3_31522); });
}
} }
Value one7_31549 = listed({Value(0.0)});
for (Walk t63226(ends4_31523); t63226.next();) { Value q2_31642 = t63226.now();
{
double N8_31643 = std::floor((num(get(edge5_31530, NM(543), SITE(39527))) - num(base9_31525))); Value l_31644 = Value(array());
{ double n3_31653 = 0.0;
for (; (n3_31653 < N8_31643); (n3_31653 = (n3_31653 + 1.0))) {
{
Value y_31654 = add(add(base9_31525, Value(n3_31653)), Value(0.5)); Value z_31655 = ({ const Value t63228 = q2_31642; ({ const Value t63229[] = {y_31654}; invoke(t63228, NM(599), SITE(39528), t63229, uint32_t(1)); }); }); Value x_31656 = ({ const Value t63230 = q2_31642; ({ const Value t63231[] = {y_31654}; invoke(t63230, NM(64), SITE(39529), t63231, uint32_t(1)); }); }); Value p_31657 = f3849(y_31654, trim__31543, two6_31529, body__31542); Value r_31658 = Value(array()); Value s2_31659 = Value(array());
{ double d2_31662 = 1.0;
for (; (d2_31662 < 6.0); (void)(d2_31662 = (d2_31662 + 0.5))) {
{
(void)({ const Value t63233 = r_31658; ({ const Value t63234[] = {Value(({ Value t63238 = ({ Value t63236 = element(get(q2_31642, NM(0), SITE(39530)), 0.0); add(t63236, Value(({ double t63235 = (num(x_31656) - d2_31662); (t63235 * num(get(q2_31642, NM(88), SITE(39531)))); }))); }); f3845(t63238, ({ Value t63237 = get(q2_31642, NM(33), SITE(39532)); (num(t63237) - (num(y_31654) * num(get(q2_31642, NM(88), SITE(39533))))); }), high4_31521, S37_31520); }))}; invoke(t63233, NM(5), SITE(39534), t63234, uint32_t(1)); }); });
(void)({ const Value t63239 = s2_31659; ({ const Value t63240[] = {Value(({ Value t63242 = f3846(add(z_31655, Value(({ Value t63241 = get(q2_31642, NM(121), SITE(39535)); (num(t63241) * d2_31662); }))), A3_31522); f3845(t63242, f3847(y_31654, A3_31522), high4_31521, S37_31520); }))}; invoke(t63239, NM(5), SITE(39536), t63240, uint32_t(1)); }); });
}
} }
Value a2_31660 = f3852(r_31658, p_31657, undefined, D9_31537); Value b_31661 = f3852(s2_31659, p_31657, undefined, D9_31537);
(void)({ const Value t63243 = l_31644; ({ const Value t63244[] = {(truthy(({ const Value t63247 = a2_31660; !truthy(t63247) ? t63247 : b_31661; })) ? ({ const Value t63245 = a2_31660; ({ const Value t63246[] = {Value(function(w3863, "", 2, {b_31661}, 2))}; invoke(t63245, NM(41), SITE(39537), t63246, uint32_t(1)); }); }) : null)}; invoke(t63243, NM(5), SITE(39538), t63244, uint32_t(1)); }); });
}
} }
Value d_31645 = f3853(l_31644, 4.0);
if (!truthy(d_31645)) {
continue;
}
double near11_31646 = 20.0; double far6_31647 = 30.0; Value W22_31648 = ({ const Value t63248[] = {Value(257.0)}; construct(global(NM(539), SITE(39539)), t63248, uint32_t(1)); });
{ double i_31666 = 0.0;
for (; (i_31666 < 257.0); (i_31666 = (i_31666 + 1.0))) {
(void)({ double t63252 = i_31666; ({ const double t63251 = (0.5 * num(({ const Value t63250[] = {Value((i_31666 / 256.0))}; call(G.soft8_3191, undefined, t63250, uint32_t(1)); }))); put(W22_31648, Value(t63252), Value(t63251)); t63251; }); });
} }
Value more7_31651 = ({ const Value t63253 = get(q2_31642, NM(0), SITE(39540)); ({ const Value t63254[] = {Value(function(w3866, "", 1, {q2_31642}, 2))}; invoke(t63253, NM(41), SITE(39541), t63254, uint32_t(1)); }); });
{ double Y_31669 = std::ceil(({ Value t63257 = get(q2_31642, NM(33), SITE(39542)); (num(t63257) - ({ Value t63256 = add(base9_31525, Value(N8_31643)); (num(t63256) * num(get(q2_31642, NM(88), SITE(39543)))); })); }));
for (; ({ double t63259 = Y_31669; (t63259 < ({ Value t63258 = get(q2_31642, NM(33), SITE(39544)); (num(t63258) - (num(base9_31525) * num(get(q2_31642, NM(88), SITE(39545))))); })); }); (Y_31669 = (Y_31669 + 1.0))) {
{
double y_31670 = ({ double t63261 = ({ Value t63260 = get(q2_31642, NM(33), SITE(39546)); (num(t63260) - Y_31669); }); (t63261 / num(get(q2_31642, NM(88), SITE(39547)))); }); Value n3_31671 = ({ const Value t63262[] = {Value(std::floor((y_31670 - num(base9_31525)))), Value(0.0), Value((N8_31643 - 1.0))}; call(G.clamp_24, undefined, t63262, uint32_t(3)); });
if (!f3864(n3_31671, d_31645)) {
continue;
}
Value x_31672 = ({ const Value t63263 = q2_31642; ({ const Value t63264[] = {Value(y_31670)}; invoke(t63263, NM(64), SITE(39548), t63264, uint32_t(1)); }); }); Value p_31673 = f3849(Value(y_31670), trim__31543, two6_31529, body__31542); double a2_31674 = Jmax(0.0, ({ double t63265 = (num(x_31672) - near11_31646); (t63265 * num(get(q2_31642, NM(88), SITE(39549)))); })); double b_31675 = ({ Value t63266 = add(x_31672, Value(4.0)); (num(t63266) * num(get(q2_31642, NM(88), SITE(39550)))); });
for (Walk t63267(listed({Value(1.0), Value((-1.0))})); t63267.next();) { Value s2_31676 = t63267.now();
{ double v_31677 = std::floor(a2_31674);
for (; (v_31677 < b_31675); (v_31677 = (v_31677 + 1.0))) {
{
double X_31678 = Jround(num(({ Value t63269 = element(get(q2_31642, NM(0), SITE(39551)), 0.0); add(t63269, Value((num(s2_31676) * v_31677))); })));
if (({ double t63270 = std::fabs((X_31678 - num(element(get(q2_31642, NM(0), SITE(39552)), 0.0)))); (t63270 >= (num(get(q2_31642, NM(458), SITE(39553))) - 1.0)); })) {
break;
}
(void)({ double t63272 = (((Y_31669 * num(S37_31520)) + X_31678) * 4.0); Value t63273 = f3865(((num(x_31672) - ({ double t63271 = v_31677; (t63271 / num(get(q2_31642, NM(88), SITE(39554)))); })) / near11_31646), W22_31648); f3862(t63272, t63273, d_31645, n3_31671, p_31673, more7_31651, (less(Value(y_31670), add(belt2_31526, Value(3.0)), 1) ? 0.5 : 0.16), one7_31549, D9_31537); });
}
} }
}
}
} }
Value neg_31652 = ({ const Value t63274 = d_31645; ({ const Value t63275[] = {Value(function(w3867, "", 1, {}, 2))}; invoke(t63274, NM(41), SITE(39555), t63275, uint32_t(1)); }); });
{ double Y_31681 = std::ceil(f3847(add(base9_31525, Value(N8_31643)), A3_31522));
for (; ({ double t63277 = Y_31681; (t63277 < f3847(base9_31525, A3_31522)); }); (Y_31681 = (Y_31681 + 1.0))) {
{
double y_31682 = ({ double t63279 = ({ Value t63278 = get(A3_31522, NM(33), SITE(39556)); (num(t63278) - Y_31681); }); (t63279 / num(get(A3_31522, NM(88), SITE(39557)))); }); Value n3_31683 = ({ const Value t63280[] = {Value(std::floor((y_31682 - num(base9_31525)))), Value(0.0), Value((N8_31643 - 1.0))}; call(G.clamp_24, undefined, t63280, uint32_t(3)); });
if (!f3864(n3_31683, d_31645)) {
continue;
}
Value z_31684 = ({ const Value t63281 = q2_31642; ({ const Value t63282[] = {Value(y_31682)}; invoke(t63281, NM(599), SITE(39558), t63282, uint32_t(1)); }); }); Value p_31685 = f3849(Value(y_31682), trim__31543, two6_31529, body__31542); Value a2_31686 = f3846(Value((less(get(q2_31642, NM(121), SITE(39559)), Value(0.0), 1) ? (num(z_31684) - 4.0) : (num(z_31684) - far6_31647))), A3_31522); Value b_31687 = f3846((less(get(q2_31642, NM(121), SITE(39560)), Value(0.0), 1) ? add(z_31684, Value(far6_31647)) : add(z_31684, Value(4.0))), A3_31522);
{ double X_31688 = Jmax(0.0, std::floor(num(a2_31686)));
for (; (X_31688 < Jmin(num(S37_31520), num(b_31687))); (X_31688 = (X_31688 + 1.0))) {
(void)({ double t63288 = (({ double t63284 = (Y_31681 * num(S37_31520)); (t63284 + X_31688); }) * 4.0); Value t63289 = f3865((({ double t63287 = (({ double t63286 = ({ double t63285 = X_31688; (t63285 - num(get(A3_31522, NM(0), SITE(39561)))); }); (t63286 / num(get(A3_31522, NM(88), SITE(39562)))); }) - num(z_31684)); (t63287 * num(get(q2_31642, NM(121), SITE(39563)))); }) / far6_31647), W22_31648); f3862(t63288, t63289, neg_31652, n3_31683, p_31685, one7_31549, (less(Value(y_31682), add(belt2_31526, Value(3.0)), 1) ? 0.5 : 0.16), one7_31549, D9_31537); });
} }
}
} }
}
}
{
double N8_31689 = std::floor(num(len_31524)); Value l_31690 = Value(array()); Value h4_31691 = Value(array());
{ double n3_31694 = 0.0;
for (; (n3_31694 < N8_31689); (n3_31694 = (n3_31694 + 1.0))) {
{
Value y_31695 = ({ const Value t63291[] = {Value((n3_31694 + 0.5))}; call(edge5_31530, undefined, t63291, uint32_t(1)); });
(void)({ const Value t63292 = h4_31691; ({ const Value t63293[] = {y_31695}; invoke(t63292, NM(5), SITE(39564), t63293, uint32_t(1)); }); });
if (equal(y_31695, null)) {
{
(void)({ const Value t63294 = l_31690; ({ const Value t63295[] = {null}; invoke(t63294, NM(5), SITE(39565), t63295, uint32_t(1)); }); });
continue;
}
}
Value s2_31696 = Value(array());
{ double d2_31698 = 0.5;
for (; (d2_31698 < 5.0); (void)(d2_31698 = (d2_31698 + 0.5))) {
(void)({ const Value t63297 = s2_31696; ({ const Value t63298[] = {Value(({ Value t63299 = f3846(Value((n3_31694 + 0.5)), A3_31522); f3845(t63299, f3847(Value((num(y_31695) - d2_31698)), A3_31522), high4_31521, S37_31520); }))}; invoke(t63297, NM(5), SITE(39566), t63298, uint32_t(1)); }); });
} }
Value m3_31697 = f3852(s2_31696, f3849(y_31695, trim__31543, two6_31529, body__31542), undefined, D9_31537);
(void)({ const Value t63300 = l_31690; ({ const Value t63301[] = {({ const Value t63304 = m3_31697; !truthy(t63304) ? t63304 : ({ const Value t63302 = m3_31697; ({ const Value t63303[] = {Value(function(w3869, "", 2, {y_31695, trim__31543, two6_31529, body__31542}, 2))}; invoke(t63302, NM(41), SITE(39567), t63303, uint32_t(1)); }); }); })}; invoke(t63300, NM(5), SITE(39568), t63301, uint32_t(1)); }); });
}
} }
Value d_31692 = f3853(l_31690, 5.0); Value on13_31693 = ({ const Value t63305[] = {({ const Value t63306 = h4_31691; ({ const Value t63307[] = {Value(function(w3870, "", 1, {}, 2))}; invoke(t63306, NM(41), SITE(39569), t63307, uint32_t(1)); }); }), Value(4.0)}; call(G.blur2_3192, undefined, t63305, uint32_t(2)); });
if (truthy(d_31692)) {
{ double X_31702 = Jmax(0.0, std::ceil(num(f3846(Value(0.0), A3_31522))));
for (; ({ double t63309 = X_31702; (t63309 < Jmin(num(S37_31520), num(f3846(Value(N8_31689), A3_31522)))); }); (X_31702 = (X_31702 + 1.0))) {
{
Value n3_31703 = ({ const Value t63310[] = {Value(std::floor(({ double t63312 = ({ double t63311 = X_31702; (t63311 - num(get(A3_31522, NM(0), SITE(39570)))); }); (t63312 / num(get(A3_31522, NM(88), SITE(39571)))); }))), Value(0.0), Value((N8_31689 - 1.0))}; call(G.clamp_24, undefined, t63310, uint32_t(3)); }); Value y_31704 = element(h4_31691, n3_31703);
if (equal(y_31704, null)) {
continue;
}
Value p_31705 = f3849(y_31704, trim__31543, two6_31529, body__31542); Value w_31706 = ({ const Value t63313[] = {Value(((num(element(on13_31693, n3_31703)) * 2.0) - 1.0))}; call(G.clamp_24, undefined, t63313, uint32_t(1)); });
{ double Y_31707 = std::floor(f3847(add(y_31704, Value(4.0)), A3_31522));
for (; ({ double t63315 = Y_31707; (t63315 < f3847(Value((num(y_31704) - 11.0)), A3_31522)); }); (Y_31707 = (Y_31707 + 1.0))) {
(void)({ double t63320 = (({ double t63316 = (Y_31707 * num(S37_31520)); (t63316 + X_31702); }) * 4.0); f3862(t63320, Value((num(w_31706) * num(({ const Value t63317[] = {Value(((num(y_31704) - ({ double t63319 = ({ Value t63318 = get(A3_31522, NM(33), SITE(39572)); (num(t63318) - Y_31707); }); (t63319 / num(get(A3_31522, NM(88), SITE(39573)))); })) / 11.0))}; call(G.soft8_3191, undefined, t63317, uint32_t(1)); })))), d_31692, n3_31703, p_31705, undefined, MISSING, one7_31549, D9_31537); });
} }
}
} }
}
}
if (truthy(({ const Value t63321 = own8_31519; !truthy(t63321) ? t63321 : Value(less(element(f3849(add(belt2_31526, Value(9.0)), trim__31543, two6_31529, body__31542), 4.0), Value(90.0), 1)); }))) {
{
Value q2_31708 = element(ends4_31523, 0.0); Value more7_31709 = ({ const Value t63322 = get(q2_31708, NM(0), SITE(39574)); ({ const Value t63323[] = {Value(function(w3871, "", 1, {q2_31708}, 2))}; invoke(t63322, NM(41), SITE(39575), t63323, uint32_t(1)); }); }); double half5_31710 = ({ double t63327 = (num(get(q2_31708, NM(458), SITE(39576))) - 2.0); Jmin(t63327, ({ Value t63326 = ({ const Value t63324 = q2_31708; ({ const Value t63325[] = {belt2_31526}; invoke(t63324, NM(64), SITE(39577), t63325, uint32_t(1)); }); }); (num(t63326) * num(get(q2_31708, NM(88), SITE(39578)))); })); });
{ double Y_31712 = std::floor(({ Value t63330 = get(q2_31708, NM(33), SITE(39579)); (num(t63330) - ({ Value t63329 = add(get(edge5_31530, NM(543), SITE(39580)), Value(16.0)); (num(t63329) * num(get(q2_31708, NM(88), SITE(39581)))); })); }));
for (; ({ double t63333 = Y_31712; (t63333 < ({ Value t63332 = get(q2_31708, NM(33), SITE(39582)); (num(t63332) - ({ Value t63331 = add(belt2_31526, Value(1.0)); (num(t63331) * num(get(q2_31708, NM(88), SITE(39583)))); })); })); }); (Y_31712 = (Y_31712 + 1.0))) {
{
double y_31713 = ({ double t63335 = ({ Value t63334 = get(q2_31708, NM(33), SITE(39584)); (num(t63334) - Y_31712); }); (t63335 / num(get(q2_31708, NM(88), SITE(39585)))); }); Value p_31714 = f3849(Value(y_31713), trim__31543, two6_31529, body__31542); double w_31715 = (0.9 * num(({ const Value t63336[] = {Value((((y_31713 - num(belt2_31526)) - 1.0) / 9.0))}; call(G.clamp_24, undefined, t63336, uint32_t(1)); })));
{ double X_31716 = std::ceil((-half5_31710));
for (; (X_31716 < half5_31710); (X_31716 = (X_31716 + 1.0))) {
{
double i_31717 = (({ double t63339 = (Y_31712 * num(S37_31520)); (t63339 + Jround(num(({ Value t63338 = element(get(q2_31708, NM(0), SITE(39586)), 0.0); add(t63338, Value(X_31716)); })))); }) * 4.0); double k_31718 = (f3850(Value(i_31717), p_31714, Value(0.6), D9_31537) * w_31715);
if ((k_31718 > 0.01)) {
{ double e_31719 = 0.0;
for (; (e_31719 < 3.0); (e_31719 = (e_31719 + 1.0))) {
{
double d_31720 = (({ Value t63341 = element(p_31714, e_31719); (num(t63341) - num(element(D9_31537, (i_31717 + e_31719)))); }) * k_31718);
for (Walk t63342(more7_31709); t63342.next();) { Value o_31721 = t63342.now();
(void)({ const Value t63343 = D9_31537; const Value t63344 = ({ Value t63347 = add(Value(i_31717), o_31721); add(t63347, Value(e_31719)); }); const Value t63345 = element(t63343, t63344); const Value t63346 = add(t63345, Value(d_31720)); put(t63343, t63344, t63346); t63346; });
}
}
} }
}
}
} }
}
} }
}
}
{
Value q2_31722 = element(ends4_31523, 0.0); double half5_31723 = std::floor(num(add(({ const Value t63348 = q2_31722; ({ const Value t63349[] = {belt2_31526}; invoke(t63348, NM(64), SITE(39587), t63349, uint32_t(1)); }); }), Value(4.0)))); Value more7_31724 = ({ const Value t63350 = get(q2_31722, NM(0), SITE(39588)); ({ const Value t63351[] = {Value(function(w3872, "", 1, {q2_31722}, 2))}; invoke(t63350, NM(41), SITE(39589), t63351, uint32_t(1)); }); });
for (Walk t63352(joints_31535); t63352.next();) { const Value t63353 = listOf(t63352.now()); Value y_31726 = element(t63353, 0.0); Value s2_31727 = element(t63353, 1.0);
{
Value p_31728 = f3849(y_31726, trim__31543, two6_31529, body__31542); Value l_31729 = Value(array());
{ double x_31731 = 0.0;
for (; (x_31731 < half5_31723); (x_31731 = (x_31731 + 1.0))) {
{
Value g_31732 = Value(array());
{ double d2_31734 = 0.6;
for (; (d2_31734 < 4.0); (void)(d2_31734 = (d2_31734 + 0.7))) {
(void)({ const Value t63356 = g_31732; ({ const Value t63357[] = {Value(({ Value t63362 = ({ Value t63359 = element(get(q2_31722, NM(0), SITE(39590)), 0.0); add(t63359, Value(({ double t63358 = (x_31731 + 0.5); (t63358 * num(get(q2_31722, NM(88), SITE(39591)))); }))); }); f3845(t63362, ({ Value t63361 = get(q2_31722, NM(33), SITE(39592)); (num(t63361) - ({ double t63360 = (num(y_31726) - (num(s2_31727) * d2_31734)); (t63360 * num(get(q2_31722, NM(88), SITE(39593)))); })); }), high4_31521, S37_31520); }))}; invoke(t63356, NM(5), SITE(39594), t63357, uint32_t(1)); }); });
} }
Value m3_31733 = f3852(g_31732, p_31728, Value(0.6), D9_31537);
(void)({ const Value t63363 = l_31729; ({ const Value t63364[] = {({ const Value t63367 = m3_31733; !truthy(t63367) ? t63367 : ({ const Value t63365 = m3_31733; ({ const Value t63366[] = {Value(function(w3873, "", 2, {p_31728}, 2))}; invoke(t63365, NM(41), SITE(39595), t63366, uint32_t(1)); }); }); })}; invoke(t63363, NM(5), SITE(39596), t63364, uint32_t(1)); }); });
}
} }
Value d_31730 = ({ const bool t63370 = less(lengthOf(({ const Value t63368 = l_31729; ({ const Value t63369[] = {Value(function(w3874, "", 1, {}, 2))}; invoke(t63368, NM(4), SITE(39597), t63369, uint32_t(1)); }); }), SITE(39598)), Value((half5_31723 * 0.15)), 1); !t63370 ? Value(t63370) : f3853(l_31729, 3.0); });
if (truthy(d_31730)) {
{ double Y_31738 = std::floor(({ Value t63373 = get(q2_31722, NM(33), SITE(39599)); (num(t63373) - ({ Value t63372 = add(y_31726, Value((less(s2_31727, Value(0.0), 1) ? 3.0 : 12.0))); (num(t63372) * num(get(q2_31722, NM(88), SITE(39600)))); })); }));
for (; ({ double t63376 = Y_31738; (t63376 < ({ Value t63375 = get(q2_31722, NM(33), SITE(39601)); (num(t63375) - ({ double t63374 = (num(y_31726) - (less(s2_31727, Value(0.0), 1) ? 12.0 : 3.0)); (t63374 * num(get(q2_31722, NM(88), SITE(39602)))); })); })); }); (Y_31738 = (Y_31738 + 1.0))) {
{
Value w_31739 = ({ const Value t63377[] = {Value((((num(y_31726) - ({ double t63379 = ({ Value t63378 = get(q2_31722, NM(33), SITE(39603)); (num(t63378) - Y_31738); }); (t63379 / num(get(q2_31722, NM(88), SITE(39604)))); })) * num(s2_31727)) / 12.0))}; call(G.soft8_3191, undefined, t63377, uint32_t(1)); });
{ double X_31740 = std::ceil(((-half5_31723) * num(get(q2_31722, NM(88), SITE(39605)))));
for (; ({ double t63381 = X_31740; (t63381 < (half5_31723 * num(get(q2_31722, NM(88), SITE(39606))))); }); (X_31740 = (X_31740 + 1.0))) {
(void)({ double t63385 = (({ double t63383 = (Y_31738 * num(S37_31520)); (t63383 + Jround(num(({ Value t63382 = element(get(q2_31722, NM(0), SITE(39607)), 0.0); add(t63382, Value(X_31740)); })))); }) * 4.0); f3862(t63385, w_31739, d_31730, Value(Jmin((half5_31723 - 1.0), std::floor(({ double t63384 = std::fabs(X_31740); (t63384 / num(get(q2_31722, NM(88), SITE(39608)))); })))), p_31728, more7_31724, 0.6, one7_31549, D9_31537); });
} }
}
} }
}
}
}
}
(void)({ const Value t63386 = c2_31518; ({ const Value t63387[] = {im_31536, Value(0.0), Value(0.0)}; invoke(t63386, NM(725), SITE(39609), t63387, uint32_t(3)); }); });
return undefined;
}
// function 102909
Value w3861(const Call& c) { (void)c;     Value v_31616 = c[0]; 
return v_31616;
}
// first3 103515
Value f3979(double s2_32242, Value Y_32228, Value len_31848, Value back0_32061, Value base9_32054, Value O2_32052, Box* topH_31880, Value roof4_32055, Value E2_31837, Value bay4_32056) { 
Value l_32243 = ({ const Value t64562 = Y_32228; ({ const Value t64563[] = {Value(function(w3980, "", 0, {}, 2))}; invoke(t64562, NM(41), SITE(40229), t64563, uint32_t(1)); }); }); double m4_32244 = std::ceil(((num(len_31848) - num(back0_32061)) * 2.0));
Value left_32245 = lengthOf(l_32243, SITE(40230));
{ double i_32246 = 0.0;
for (; truthy(({ const bool t64565 = (i_32246 < m4_32244); !t64565 ? Value(t64565) : left_32245; })); (i_32246 = (i_32246 + 1.0))) {
{
Value z_32247 = add(back0_32061, Value((((s2_32242 > 0.0) ? i_32246 : ((m4_32244 - 1.0) - i_32246)) / 2.0))); const Value t64566 = listOf(f3941(z_32247, O2_32052, len_31848, topH_31880, base9_32054, roof4_32055, E2_31837, bay4_32056)); Value t_32248 = element(t64566, 0.0); Value b_32249 = element(t64566, 1.0);
{ double j_32250 = Jmax(0.0, std::ceil(((num(b_32249) - 1.0) - num(base9_32054))));
for (; (({ double t64568 = j_32250; less(Value(t64568), lengthOf(l_32243, SITE(40231)), 0); }) && less(element(Y_32228, j_32250), t_32248, 2)); (j_32250 = (j_32250 + 1.0))) {
if (equal(element(l_32243, j_32250), null)) {
{
(void)({ double t64572 = j_32250; ({ const Value t64571 = ({ const Value t64569 = O2_32052; ({ const Value t64570[] = {element(Y_32228, j_32250), z_32247, Value(s2_32242)}; invoke(t64569, NM(958), SITE(40232), t64570, uint32_t(3)); }); }); put(l_32243, Value(t64572), t64571); t64571; }); });
(left_32245 = Value((num(left_32245) - 1.0)));
}
}
} }
}
} }
return l_32243;
}
// function 103695
Value w4018(const Call& c) { (void)c;   const Value rod2_32082 = c.fn->held_()[0];   
return rod2_32082;
}
// function 103711
Value w4025(const Call& c) { (void)c;   const Value s2_32520 = c.fn->held_()[0]; const double N8_32505 = num(c.fn->held_()[1]);  const Value t64678 = listOf(c[0]); Value a2_32536 = element(t64678, 0.0); Value b_32537 = element(t64678, 1.0); 
return f4023(a2_32536, b_32537, s2_32520, N8_32505);
}
// function 130795
Value w4188(const Call& c) { (void)c;     Value v_33551 = c[0]; 
return Value((num(v_33551) * 0.92));
}
// rename 131610
Value f4204(Value c2_33589, Value v_33590) { Globals& G = *now_; 
Value n3_33591 = call(G.all5_3931, undefined, nullptr, uint32_t(0)); Value t_33592 = ({ const Value t67344[] = {v_33590}; call(G.clean2_3932, undefined, t67344, uint32_t(1)); });
if ((!truthy(t_33592) || equal(t_33592, get(get(c2_33589, NM(1183), SITE(41623)), NM(18), SITE(41624))))) {
(void)eraseAt(n3_33591, get(c2_33589, NM(302), SITE(41625)));
} else {
(void)({ const Value t67345 = t_33592; put(n3_33591, get(c2_33589, NM(302), SITE(41626)), t67345); t67345; });
}
(void)({ const Value t67346 = G.store4_3928; ({ const Value t67347[] = {TX(2531), n3_33591}; invoke(t67346, NM(328), SITE(41627), t67347, uint32_t(2)); }); });
return ({ const Value t67348[] = {c2_33589}; call(G.called_3934, undefined, t67348, uint32_t(1)); });
}
// function 132052
Value w4216(const Call& c) { (void)c;   const Value q2_33658 = c.fn->held_()[0];  Value a2_33661 = c[0]; Value v_33662 = c[1]; Value i_33663 = c[2]; 
return add(a2_33661, Value((num(v_33662) * num(element(q2_33658, i_33663)))));
}
// bubble2 135889
Value f4234(Value x_33750, Value text2_33751, Value a2_33752, double top2_33753, Value w_33754, double alpha_33755, Value wide3_33756) { Globals& G = *now_; if (missing(alpha_33755)) alpha_33755 = 1.0; if (missing(wide3_33756)) wide3_33756 = Value(128.0); 
if (!(alpha_33755 > 0.01)) {
return undefined;
}
(void)({ const Value t67639 = ({ const Value t67638[] = {Value(12.0), Value(500.0)}; call(G.F_113, undefined, t67638, uint32_t(2)); }); set(x_33750, NM(48), t67639, SITE(41801)); t67639; });
Value words2_33757 = ({ const Value t67640 = text2_33751; ({ const Value t67641[] = {TX(335)}; invoke(t67640, NM(45), SITE(41802), t67641, uint32_t(1)); }); }); Value L2_33758 = listed({TX(26)});
for (Walk t67642(words2_33757); t67642.next();) { Value q2_33764 = t67642.now();
{
Value s2_33765 = (truthy(({ const Value t67645 = L2_33758; ({ const Value t67646[] = {Value((-1.0))}; invoke(t67645, NM(6), SITE(41804), t67646, uint32_t(1)); }); })) ? add(add(({ const Value t67643 = L2_33758; ({ const Value t67644[] = {Value((-1.0))}; invoke(t67643, NM(6), SITE(41803), t67644, uint32_t(1)); }); }), TX(335)), q2_33764) : q2_33764);
if (truthy(({ const bool t67651 = less(get(({ const Value t67647 = x_33750; ({ const Value t67648[] = {s2_33765}; invoke(t67647, NM(50), SITE(41805), t67648, uint32_t(1)); }); }), NM(51), SITE(41806)), wide3_33756, 1); !t67651 ? Value(t67651) : ({ const Value t67649 = L2_33758; ({ const Value t67650[] = {Value((-1.0))}; invoke(t67649, NM(6), SITE(41807), t67650, uint32_t(1)); }); }); }))) {
(void)({ const Value t67652 = L2_33758; ({ const Value t67653[] = {q2_33764}; invoke(t67652, NM(5), SITE(41808), t67653, uint32_t(1)); }); });
} else {
(void)({ const Value t67654 = s2_33765; put(L2_33758, Value((num(lengthOf(L2_33758, SITE(41809))) - 1.0)), t67654); t67654; });
}
}
}
double W6_33759 = num(add(({ const Value t67655 = global(NM(39), SITE(41810)); ({ Arr* t67656 = array(1); spread(t67656, ({ const Value t67657 = L2_33758; ({ const Value t67658[] = {Value(function(w4235, "", 1, {x_33750}, 2))}; invoke(t67657, NM(41), SITE(41811), t67658, uint32_t(1)); }); })); const Value t67656r = invoke(t67655, NM(412), SITE(41812), t67656->a, uint32_t(t67656->n)); keep(t67656); t67656r; }); }), Value(14.0))); double H5_33760 = ((num(lengthOf(L2_33758, SITE(41813))) * 14.0) + 8.0); Value l_33761 = ({ const Value t67659[] = {Value((num(a2_33752) - (W6_33759 * 0.5))), Value(4.0), Value(((num(w_33754) - W6_33759) - 4.0))}; call(G.clamp22_4038, undefined, t67659, uint32_t(3)); }); double y_33762 = Jmax(3.0, ((top2_33753 - H5_33760) - 7.0)); Value p_33763 = ({ const Value t67660[] = {a2_33752, add(l_33761, Value(10.0)), Value((num(add(l_33761, Value(W6_33759))) - 10.0))}; call(G.clamp22_4038, undefined, t67660, uint32_t(3)); });
(void)({ const Value t67661 = x_33750; invoke(t67661, NM(54), SITE(41814), nullptr, uint32_t(0)); });
(void)({ const double t67662 = alpha_33755; set(x_33750, NM(72), Value(t67662), SITE(41815)); t67662; });
(void)({ const Value t67663 = TX(2541); set(x_33750, NM(49), t67663, SITE(41816)); t67663; });
(void)({ const Value t67664 = G.INK8_4041; set(x_33750, NM(146), t67664, SITE(41817)); t67664; });
(void)({ const double t67665 = 1.2; set(x_33750, NM(147), Value(t67665), SITE(41818)); t67665; });
(void)({ const Value t67666 = x_33750; invoke(t67666, NM(148), SITE(41819), nullptr, uint32_t(0)); });
(void)({ const Value t67667 = x_33750; ({ const Value t67668[] = {l_33761, Value(y_33762), Value(W6_33759), Value(H5_33760), Value(6.0)}; invoke(t67667, NM(273), SITE(41820), t67668, uint32_t(5)); }); });
(void)({ const Value t67669 = x_33750; invoke(t67669, NM(150), SITE(41821), nullptr, uint32_t(0)); });
(void)({ const Value t67670 = x_33750; invoke(t67670, NM(74), SITE(41822), nullptr, uint32_t(0)); });
(void)({ const Value t67671 = x_33750; invoke(t67671, NM(148), SITE(41823), nullptr, uint32_t(0)); });
(void)({ const Value t67672 = x_33750; ({ const Value t67673[] = {Value((num(p_33763) - 5.0)), Value(((y_33762 + H5_33760) - 0.6))}; invoke(t67672, NM(149), SITE(41824), t67673, uint32_t(2)); }); });
(void)({ const Value t67674 = x_33750; ({ const Value t67675[] = {p_33763, Value(((y_33762 + H5_33760) + 6.0))}; invoke(t67674, NM(62), SITE(41825), t67675, uint32_t(2)); }); });
(void)({ const Value t67676 = x_33750; ({ const Value t67677[] = {add(p_33763, Value(5.0)), Value(((y_33762 + H5_33760) - 0.6))}; invoke(t67676, NM(62), SITE(41826), t67677, uint32_t(2)); }); });
(void)({ const Value t67678 = x_33750; invoke(t67678, NM(74), SITE(41827), nullptr, uint32_t(0)); });
(void)({ const Value t67679 = x_33750; invoke(t67679, NM(148), SITE(41828), nullptr, uint32_t(0)); });
(void)({ const Value t67680 = x_33750; ({ const Value t67681[] = {Value((num(p_33763) - 5.0)), Value((y_33762 + H5_33760))}; invoke(t67680, NM(149), SITE(41829), t67681, uint32_t(2)); }); });
(void)({ const Value t67682 = x_33750; ({ const Value t67683[] = {p_33763, Value(((y_33762 + H5_33760) + 6.0))}; invoke(t67682, NM(62), SITE(41830), t67683, uint32_t(2)); }); });
(void)({ const Value t67684 = x_33750; ({ const Value t67685[] = {add(p_33763, Value(5.0)), Value((y_33762 + H5_33760))}; invoke(t67684, NM(62), SITE(41831), t67685, uint32_t(2)); }); });
(void)({ const Value t67686 = x_33750; invoke(t67686, NM(150), SITE(41832), nullptr, uint32_t(0)); });
(void)({ const Value t67687 = TX(2542); set(x_33750, NM(49), t67687, SITE(41833)); t67687; });
(void)({ const Value t67688 = TX(34); set(x_33750, NM(52), t67688, SITE(41834)); t67688; });
(void)({ const Value t67689 = L2_33758; ({ const Value t67690[] = {Value(function(w4236, "", 2, {x_33750, l_33761, Value(W6_33759), Value(y_33762)}, 2))}; invoke(t67689, NM(12), SITE(41835), t67690, uint32_t(1)); }); });
(void)({ const Value t67691 = x_33750; invoke(t67691, NM(61), SITE(41836), nullptr, uint32_t(0)); });
(void)({ const Value t67692 = TX(35); set(x_33750, NM(52), t67692, SITE(41837)); t67692; });
return listed({l_33761, Value(y_33762), Value(W6_33759), Value(H5_33760)});
}
// function 139440
Value w4272(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_33985 = c.fn->held_()[0]; const Value s2_33984 = c.fn->held_()[1];  Value k2_33992 = c[0]; 
return ({ const bool t68067 = ({ Value t68066 = get(element(G.KITS_158, k2_33992), NM(31), SITE(42298)); equal(t68066, get(c2_33985, NM(302), SITE(42299))); }); !t68067 ? Value(t68067) : element(f4299(s2_33984), k2_33992); });
}
// other2 139056
Value f4302(Value b_34076) { Globals& G = *now_; 
return ({ const Value t68295 = get(b_34076, NM(108), SITE(42551)); !truthy(t68295) ? t68295 : Value(!!truthy(({ Value t68290; t68290 = get(({ const Value t68294 = ({ const Value t68292 = get(({ Value t68291 = G.KITS_158; element(t68291, get(b_34076, NM(88), SITE(42552))); }), NM(719), SITE(42553)); ({ const Value t68293[] = {Value(function(w4303, "", 1, {}, 2))}; invoke(t68292, NM(469), SITE(42554), t68293, uint32_t(1)); }); }); if (t68294.none()) goto L68289; get(t68294, NM(108), SITE(42555)); }), NM(1861), SITE(42556)); L68289: t68290; }))); });
}
// chance 139065
Value f4309(Value s2_34090, Value c2_34091, Value x_34092, Value who4_34093, Box* clamp50_33850, Box* HANDS2_33817) { 
return (equal(who4_34093, TX(2701)) ? ({ const Value t68317[] = {Value(({ double t68320 = ({ double t68318 = (0.21 * (1.0 - (num(get(s2_34090, NM(1862), SITE(42581))) / 100.0))); (t68318 * (less(get(x_34092, NM(1849), SITE(42582)), Value(3.0), 1) ? 1.3 : 1.0)); }); (t68320 * (1.0 - ((0.4 * num(({ const Value t68319 = get(c2_34091, NM(1863), SITE(42583)); truthy(t68319) ? t68319 : Value(0.0); }))) / 100.0))); })), Value(0.01), Value(0.2)}; call(clamp50_33850->v, undefined, t68317, uint32_t(3)); }) : Value(({ Value t68321 = get(element(HANDS2_33817->v, who4_34093), NM(1864), SITE(42584)); (num(t68321) * (equal(who4_34093, TX(2705)) ? 0.6 : 1.0)); })));
}
// function 140075
Value w4421(const Call& c) { (void)c;   const Value trip3_34403 = c.fn->held_()[0];  Value x_34434 = c[0]; 
return Value(({ Value t69498 = get(x_34434, NM(1), SITE(43578)); equal(t69498, Value(num(get(trip3_34403, NM(1804), SITE(43579))))); }));
}
// weekStart 140219
Value f4431(Value s2_34467) { Globals& G = *now_; 
(void)({ const double t69530 = G.EVENINGS_4119; set(s2_34467, NM(1849), Value(t69530), SITE(43594)); t69530; });
(void)({ const double t69531 = 0.0; set(s2_34467, NM(1887), Value(t69531), SITE(43595)); t69531; });
(void)({ const bool t69533 = ({ const bool t69532 = false; set(s2_34467, NM(1889), Value(t69532), SITE(43596)); t69532; }); set(s2_34467, NM(1888), Value(t69533), SITE(43597)); t69533; });
Value now3_34468 = ({ const Value t69534[] = {s2_34467}; call(G.stamp2_4217, undefined, t69534, uint32_t(1)); }); Value t_34469 = ({ const Value t69535[] = {s2_34467}; call(G.tier_4264, undefined, t69535, uint32_t(1)); });
for (Walk t69536(get(s2_34467, NM(1371), SITE(43598))); t69536.next();) { Value c2_34473 = t69536.now();
if (truthy(({ const Value t69537 = get(c2_34473, NM(901), SITE(43599)); !truthy(t69537) ? t69537 : Value(less(get(c2_34473, NM(901), SITE(43600)), now3_34468, 2)); }))) {
{
(void)({ const double t69538 = 0.0; set(c2_34473, NM(901), Value(t69538), SITE(43601)); t69538; });
if (truthy(get(c2_34473, NM(1765), SITE(43602)))) {
{
(void)({ const Value t69539[] = {s2_34467, get(c2_34473, NM(1765), SITE(43603))}; call(G.note_4191, undefined, t69539, uint32_t(2)); });
(void)({ const Value t69540 = null; set(c2_34473, NM(1765), t69540, SITE(43604)); t69540; });
}
}
}
}
}
(void)({ const Value t69543 = ({ const Value t69541 = get(s2_34467, NM(1600), SITE(43605)); ({ const Value t69542[] = {Value(function(w4432, "", 1, {now3_34468}, 2))}; invoke(t69541, NM(4), SITE(43606), t69542, uint32_t(1)); }); }); set(s2_34467, NM(1600), t69543, SITE(43607)); t69543; });
Value can5_34470 = ({ const Value t69548 = ({ const Value t69546 = ({ const Value t69544 = global(NM(2), SITE(43608)); ({ const Value t69545[] = {G.CARS3_4135}; invoke(t69544, NM(557), SITE(43609), t69545, uint32_t(1)); }); }); ({ const Value t69547[] = {Value(function(w4433, "", 1, {t_34469}, 2))}; invoke(t69546, NM(4), SITE(43610), t69547, uint32_t(1)); }); }); ({ const Value t69549[] = {global(NM(1021), SITE(43611))}; invoke(t69548, NM(41), SITE(43612), t69549, uint32_t(1)); }); });
double guard2_34471 = 0.0;
while ((less(lengthOf(get(s2_34467, NM(1600), SITE(43613)), SITE(43614)), Value(5.0), 0) && (({ const double t69550 = guard2_34471; guard2_34471 = (t69550 + 1.0); t69550; }) < 20.0))) {
{
Box* i_34476 = box(({ const Value t69551[] = {s2_34467, can5_34470}; call(G.pick4_4129, undefined, t69551, uint32_t(2)); }));
if (truthy(({ const Value t69552[] = {s2_34467, Value(0.45)}; call(G.hit_4131, undefined, t69552, uint32_t(2)); }))) {
(void)(i_34476->v = ({ const Value t69553[] = {s2_34467, ({ const Value t69554 = can5_34470; ({ const Value t69555[] = {Value(function(w4434, "", 1, {t_34469}, 2))}; invoke(t69554, NM(4), SITE(43615), t69555, uint32_t(1)); }); })}; call(G.pick4_4129, undefined, t69553, uint32_t(2)); }));
}
if (({ Value t69558 = lengthOf(({ const Value t69556 = get(s2_34467, NM(1600), SITE(43616)); ({ const Value t69557[] = {Value(function(w4435, "", 1, {Value(reinterpret_cast<uint64_t>(i_34476), 0)}, 2))}; invoke(t69556, NM(4), SITE(43617), t69557, uint32_t(1)); }); }), SITE(43618)); less(t69558, Value((1.0 + double((guard2_34471 > 12.0)))), 0); })) {
(void)({ const Value t69559 = get(s2_34467, NM(1600), SITE(43619)); ({ const Value t69560[] = {f4429(s2_34467, i_34476->v, undefined)}; invoke(t69559, NM(5), SITE(43620), t69560, uint32_t(1)); }); });
}
}
}
if ((!truthy(({ const Value t69561 = get(s2_34467, NM(1600), SITE(43621)); ({ const Value t69562[] = {Value(function(w4436, "", 1, {s2_34467}, 2))}; invoke(t69561, NM(8), SITE(43622), t69562, uint32_t(1)); }); })) && !truthy(lengthOf(get(s2_34467, NM(1371), SITE(43623)), SITE(43624))))) {
(void)({ Value t69565 = get(s2_34467, NM(1600), SITE(43625)); ({ const Value t69564 = f4429(s2_34467, ({ const Value t69563[] = {s2_34467, listed({Value(61.0), Value(19.0), Value(14.0)})}; call(G.pick4_4129, undefined, t69563, uint32_t(2)); }), Value(0.7)); put(t69565, Value(0.0), t69564); t69564; }); });
}
(void)({ const Value t69579 = ({ const Value t69577 = ({ const Value t69575 = ({ const Value t69573 = ({ const Value t69566[] = {s2_34467, ({ const Value t69571 = ({ const Value t69569 = ({ const Value t69567 = global(NM(2), SITE(43626)); ({ const Value t69568[] = {G.CARS3_4135}; invoke(t69567, NM(557), SITE(43627), t69568, uint32_t(1)); }); }); ({ const Value t69570[] = {global(NM(1021), SITE(43628))}; invoke(t69569, NM(41), SITE(43629), t69570, uint32_t(1)); }); }); ({ const Value t69572[] = {Value(function(w4437, "", 1, {t_34469, s2_34467}, 2))}; invoke(t69571, NM(4), SITE(43630), t69572, uint32_t(1)); }); })}; call(G.shuffle_4132, undefined, t69566, uint32_t(2)); }); ({ const Value t69574[] = {Value(0.0), Value(3.0)}; invoke(t69573, NM(358), SITE(43631), t69574, uint32_t(2)); }); }); ({ const Value t69576[] = {Value(function(w4438, "", 2, {}, 2))}; invoke(t69575, NM(21), SITE(43632), t69576, uint32_t(1)); }); }); ({ const Value t69578[] = {Value(function(w4439, "", 1, {}, 2))}; invoke(t69577, NM(41), SITE(43633), t69578, uint32_t(1)); }); }); set(s2_34467, NM(1896), t69579, SITE(43634)); t69579; });
if ((!truthy(lengthOf(get(s2_34467, NM(1371), SITE(43635)), SITE(43636))) && !truthy(({ const Value t69580 = get(s2_34467, NM(1896), SITE(43637)); ({ const Value t69581[] = {Value(function(w4440, "", 1, {}, 2))}; invoke(t69580, NM(8), SITE(43638), t69581, uint32_t(1)); }); })))) {
(void)({ const Value t69582 = get(s2_34467, NM(1896), SITE(43639)); ({ const Value t69583[] = {made(SHAPE(693), {Value(19.0), Value(60.0), Value(250.0)})}; invoke(t69582, NM(951), SITE(43640), t69583, uint32_t(1)); }); });
}
{
Value l_34485 = ({ const Value t69584 = G.lands2_4265; ({ const Value t69585[] = {Value(function(w4441, "", 1, {}, 2))}; invoke(t69584, NM(4), SITE(43641), t69585, uint32_t(1)); }); });
(void)({ const Value t69589 = ({ const Value t69588 = element(l_34485, ({ double t69587 = ({ double t69586 = (num(get(s2_34467, NM(510), SITE(43642))) * 2.0); (t69586 + (less(get(s2_34467, NM(1789), SITE(43643)), Value(10.0), 1) ? 1.0 : 0.0)); }); Jmod(t69587, num(lengthOf(l_34485, SITE(43644)))); })); truthy(t69588) ? t69588 : TX(12); }); set(s2_34467, NM(1428), t69589, SITE(43645)); t69589; });
}
if (!(equal(get(s2_34467, NM(510), SITE(43646)), Value(1.0)) && equal(get(s2_34467, NM(1789), SITE(43647)), Value(1.0)))) {
(void)({ const Value t69591 = ({ const Value t69590[] = {s2_34467}; call(G.jobsNow_4261, undefined, t69590, uint32_t(1)); }); set(s2_34467, NM(527), t69591, SITE(43648)); t69591; });
}
(void)({ const Value t69592 = f4443(s2_34467); set(s2_34467, NM(1825), t69592, SITE(43649)); t69592; });
(void)({ const Value t69593 = f4446(s2_34467); set(s2_34467, NM(1897), t69593, SITE(43650)); t69593; });
if (truthy(({ const bool t69596 = (((!truthy(lengthOf(get(s2_34467, NM(1816), SITE(43651)), SITE(43652))) && less(lengthOf(get(s2_34467, NM(1817), SITE(43653)), SITE(43654)), Value(2.0), 0)) && less(get(s2_34467, NM(1898), SITE(43655)), now3_34468, 2)) && ({ Value t69594 = get(s2_34467, NM(1789), SITE(43656)); less(t69594, Value((G.LAST_RACE_4171 - 3.0)), 0); })); !t69596 ? Value(t69596) : ({ const Value t69595[] = {s2_34467, Value((0.1 + (num(get(s2_34467, NM(18), SITE(43657))) / 250.0)))}; call(G.hit_4131, undefined, t69595, uint32_t(2)); }); }))) {
(void)({ const Value t69597 = f4447(s2_34467); set(s2_34467, NM(1816), t69597, SITE(43658)); t69597; });
} else {
if (truthy(({ const Value t69599 = lengthOf(get(s2_34467, NM(1816), SITE(43659)), SITE(43660)); !truthy(t69599) ? t69599 : ({ const Value t69598[] = {s2_34467, Value(0.4)}; call(G.hit_4131, undefined, t69598, uint32_t(2)); }); }))) {
(void)({ const Value t69600 = Value(array()); set(s2_34467, NM(1816), t69600, SITE(43661)); t69600; });
}
}
if (truthy(({ const bool t69602 = (!truthy(get(s2_34467, NM(745), SITE(43662))) && less(get(s2_34467, NM(1789), SITE(43663)), Value(1.0), 1)); !t69602 ? Value(t69602) : ({ const Value t69601[] = {s2_34467, Value(0.33)}; call(G.hit_4131, undefined, t69601, uint32_t(2)); }); }))) {
(void)({ const Value t69603 = f4453(s2_34467); set(s2_34467, NM(745), t69603, SITE(43664)); t69603; });
}
Value cz_34472 = get(get(s2_34467, NM(1815), SITE(43665)), NM(1953), SITE(43666));
if (truthy(({ const Value t69604 = cz_34472; !truthy(t69604) ? t69604 : Value(less(cz_34472, now3_34468, 2)); }))) {
{
(void)eraseName(get(s2_34467, NM(1815), SITE(43667)), NM(1953));
if (truthy(({ const Value t69605[] = {s2_34467, Value(0.67)}; call(G.hit_4131, undefined, t69605, uint32_t(2)); }))) {
{
(void)f4379(s2_34467, Value(550.0), TX(2595));
(void)({ const Value t69606[] = {s2_34467, TX(2923)}; call(G.note_4191, undefined, t69606, uint32_t(2)); });
}
} else {
(void)({ const Value t69607[] = {s2_34467, TX(2924), TX(2574)}; call(G.note_4191, undefined, t69607, uint32_t(3)); });
}
}
}
if (truthy(element(G.T3_4140, (-11.0)))) {
(void)({ const Value t69608 = G.W5_4340; ({ const Value t69609[] = {s2_34467}; invoke(t69608, NM(1789), SITE(43668), t69609, uint32_t(1)); }); });
}
return undefined;
}
// function 141788
Value w4514(const Call& c) { (void)c;   const Value car3_34765 = c.fn->held_()[0];  Value x_34777 = c[0]; 
return Value(!equal(x_34777, car3_34765));
}
// function 142238
Value w4566(const Call& c) { Globals& G = *now_; (void)c;   const Value refs_34922 = c.fn->held_()[0]; const Value s2_34921 = c.fn->held_()[1];  Value q2_34942 = c[0]; 
Value m3_34943 = (truthy(get(q2_34942, NM(887), SITE(45645))) ? listed({made(SHAPE(700), {TX(26)})}) : ({ const Value t71540 = refs_34922; ({ const Value t71541[] = {Value(function(w4567, "", 1, {s2_34921, q2_34942}, 2))}; invoke(t71540, NM(41), SITE(45644), t71541, uint32_t(1)); }); })); Value good_34944 = ({ const Value t71546 = ({ const Value t71542 = m3_34943; ({ const Value t71543[] = {Value(function(w4568, "", 1, {}, 2))}; invoke(t71542, NM(469), SITE(45646), t71543, uint32_t(1)); }); }); truthy(t71546) ? t71546 : ({ const Value t71544 = m3_34943; ({ const Value t71545[] = {Value(function(w4569, "", 1, {}, 2))}; invoke(t71544, NM(469), SITE(45647), t71545, uint32_t(1)); }); }); }); double fast_34945 = (truthy(({ const Value t71555 = get(q2_34942, NM(1960), SITE(45653)); !truthy(t71555) ? t71555 : ({ Value t71553; t71553 = ({ const Value t71554 = good_34944; if (t71554.none()) goto L71552; get(t71554, NM(907), SITE(45654)); }); L71552: t71553; }); })) ? ({ double t71551 = f4384(get(good_34944, NM(907), SITE(45648)), undefined, undefined); (t71551 / num(({ const Value t71547 = global(NM(39), SITE(45649)); ({ Arr* t71548 = array(1); spread(t71548, ({ const Value t71549 = get(q2_34942, NM(1371), SITE(45650)); ({ const Value t71550[] = {Value(function(w4570, "", 1, {}, 2))}; invoke(t71549, NM(41), SITE(45651), t71550, uint32_t(1)); }); })); const Value t71548r = invoke(t71547, NM(411), SITE(45652), t71548->a, uint32_t(t71548->n)); keep(t71548); t71548r; }); }))); }) : 1.0);
return made(SHAPE(736), {q2_34942, (truthy(good_34944) ? TX(26) : ({ const Value t71560 = element(({ const Value t71558 = ({ const Value t71556 = m3_34943; ({ const Value t71557[] = {Value(function(w4571, "", 1, {}, 2))}; invoke(t71556, NM(41), SITE(45655), t71557, uint32_t(1)); }); }); ({ const Value t71559[] = {Value(function(w4572, "", 2, {}, 2))}; invoke(t71558, NM(21), SITE(45656), t71559, uint32_t(1)); }); }), 0.0); truthy(t71560) ? t71560 : TX(3366); })), (truthy(good_34944) ? ({ const Value t71561 = get(good_34944, NM(1963), SITE(45657)); !t71561.none() ? t71561 : Value(0.0); }) : ({ Value t71563 = get(q2_34942, NM(1881), SITE(45658)); add(t71563, ({ const Value t71562 = get(q2_34942, NM(1961), SITE(45659)); truthy(t71562) ? t71562 : Value(0.0); })); })), Value(({ double t71575 = ({ double t71574 = ({ Value t71570 = ({ Value t71569 = ({ Value t71566 = ({ const Value t71564[] = {q2_34942}; call(G.RANK_4326, undefined, t71564, uint32_t(1)); }); add(t71566, Value((truthy(({ const Value t71565 = get(q2_34942, NM(1960), SITE(45660)); !truthy(t71565) ? t71565 : Value(less(get(get(s2_34921, NM(1802), SITE(45661)), NM(939), SITE(45662)), Value(2.0), 1)); })) ? ((fast_34945 < 1.015) ? 5.0 : ((fast_34945 < 1.04) ? 1.0 : (-4.0))) : 0.0))); }); add(t71569, Value((truthy(({ const Value t71568 = get(q2_34942, NM(1925), SITE(45663)); !truthy(t71568) ? t71568 : get(({ Value t71567 = get(s2_34921, NM(1895), SITE(45664)); element(t71567, get(q2_34942, NM(1925), SITE(45665))); }), NM(1926), SITE(45666)); })) ? 0.5 : 0.0))); }); (num(t71570) - (equal(get(q2_34942, NM(341), SITE(45667)), TX(3025)) ? 1.0 : 0.0)); }); (t71574 + (truthy(({ const Value t71573 = get(q2_34942, NM(1428), SITE(45668)); !truthy(t71573) ? t71573 : ({ const Value t71571 = refs_34922; ({ const Value t71572[] = {Value(function(w4573, "", 1, {s2_34921, q2_34942}, 2))}; invoke(t71571, NM(8), SITE(45669), t71572, uint32_t(1)); }); }); })) ? 9.0 : 0.0)); }); (t71575 - (((equal(get(q2_34942, NM(9), SITE(45670)), TX(3002)) && !truthy(get(q2_34942, NM(1428), SITE(45671)))) && less(get(s2_34921, NM(18), SITE(45672)), Value(30.0), 0)) ? 4.0 : 0.0)); }))});
}
// function 143206
Value w4639(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35210 = c[0]; 
return ({ const Value t72160 = p2_35210; ({ const Value t72161[] = {Value(0.26), Value(0.06), G.jacket_3746, Value(0.0), Value(0.88)}; invoke(t72160, NM(546), SITE(46062), t72161, uint32_t(5)); }); });
}
// function 143760
Value w4682(const Call& c) { (void)c;     Value q2_35349 = c[0]; 
return listed({get(q2_35349, NM(1), SITE(46278)), q2_35349});
}
// function 145461
Value w4835(const Call& c) { (void)c;   const Value dim6_35837 = c.fn->held_()[0];  Value p2_35908 = c[0]; 
(void)({ const Value t73799 = p2_35908; ({ const Value t73800[] = {Value(0.18), Value(0.26), Value(0.5)}; invoke(t73799, NM(82), SITE(47013), t73800, uint32_t(3)); }); });
(void)({ const Value t73801 = p2_35908; ({ const Value t73802[] = {TX(3833), ({ const Value t73803 = p2_35908; ({ const Value t73804[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), listed({Value(0.0), ({ const Value t73805[] = {TX(3834)}; call(dim6_35837, undefined, t73805, uint32_t(1)); })}), listed({Value(0.4), ({ const Value t73806[] = {TX(3835)}; call(dim6_35837, undefined, t73806, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t73807[] = {TX(3691)}; call(dim6_35837, undefined, t73807, uint32_t(1)); })})}; invoke(t73803, NM(362), SITE(47014), t73804, uint32_t(7)); }); })}; invoke(t73801, NM(285), SITE(47015), t73802, uint32_t(2)); }); });
(void)({ const Value t73808 = p2_35908; ({ const Value t73809[] = {Value(0.07), Value(0.64), Value(0.22), Value(0.06), ({ const Value t73810[] = {TX(2464)}; call(dim6_35837, undefined, t73810, uint32_t(1)); })}; invoke(t73808, NM(313), SITE(47016), t73809, uint32_t(5)); }); });
return undefined;
}
// function 145466
Value w4836(const Call& c) { (void)c;   const Value dim6_35837 = c.fn->held_()[0]; const Value R3_35834 = c.fn->held_()[1];  Value p2_35909 = c[0]; 
(void)({ const Value t73811 = p2_35909; ({ const Value t73812[] = {Value(0.55), Value(0.66), Value(0.5)}; invoke(t73811, NM(82), SITE(47017), t73812, uint32_t(3)); }); });
for (Walk t73813(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.58), Value(0.0)}), listed({Value(0.0), Value(0.45)}), listed({Value(0.58), Value(0.45)}), listed({Value(0.2), Value(0.9)})})); t73813.next();) { const Value t73814 = listOf(t73813.now()); Value a2_35910 = element(t73814, 0.0); Value b_35911 = element(t73814, 1.0);
{
(void)({ const Value t73815 = p2_35909; ({ const Value t73816[] = {a2_35910, b_35911, Value(0.56), Value(0.44), ({ const Value t73817[] = {TX(3836)}; call(dim6_35837, undefined, t73817, uint32_t(1)); }), Value(1.0), Value(0.03)}; invoke(t73815, NM(313), SITE(47018), t73816, uint32_t(7)); }); });
{ double n3_35912 = 0.0;
for (; (n3_35912 < 16.0); (n3_35912 = (n3_35912 + 1.0))) {
{
Value u_35913 = ({ Value t73819 = add(a2_35910, Value(0.04)); add(t73819, Value((num(call(R3_35834, undefined, nullptr, uint32_t(0))) * 0.42))); }); Value v_35914 = ({ Value t73820 = add(b_35911, Value(0.04)); add(t73820, Value((num(call(R3_35834, undefined, nullptr, uint32_t(0))) * 0.36))); });
(void)({ const Value t73821 = p2_35909; ({ const Value t73822[] = {listed({listed({u_35913, v_35914}), listed({add(u_35913, Value(0.08)), add(v_35914, Value((0.02 * (num(call(R3_35834, undefined, nullptr, uint32_t(0))) - 0.5))))})}), ({ const Value t73823[] = {TX(3837)}; call(dim6_35837, undefined, t73823, uint32_t(1)); }), Value(0.006)}; invoke(t73821, NM(330), SITE(47019), t73822, uint32_t(3)); }); });
}
} }
for (Walk t73824(listed({Value(0.17), Value(0.39)})); t73824.next();) { Value e_35915 = t73824.now();
(void)({ const Value t73825 = p2_35909; ({ const Value t73826[] = {listed({listed({add(a2_35910, e_35915), b_35911}), listed({add(a2_35910, e_35915), add(b_35911, Value(0.44))})}), ({ const Value t73827[] = {TX(3778)}; call(dim6_35837, undefined, t73827, uint32_t(1)); }), Value(0.009)}; invoke(t73825, NM(330), SITE(47020), t73826, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 146326
Value w4906(const Call& c) { (void)c;   const Value s2_35986 = c.fn->held_()[0];  Value p2_36093 = c[0]; 
(void)({ const Value t74573 = p2_36093; ({ const Value t74574[] = {Value(0.25), Value(0.32), Value(0.5)}; invoke(t74573, NM(82), SITE(47393), t74574, uint32_t(3)); }); });
(void)({ const Value t74577 = listed({listed({TX(4012), Value(0.0), Value(0.0)}), listed({TX(4013), Value(0.02), Value(0.28)}), listed({({ Value t74576 = listed({TX(4014), TX(4015), TX(4016), TX(4017)}); element(t74576, Jmod(num(({ const Value t74575 = get(s2_35986, NM(2090), SITE(47394)); truthy(t74575) ? t74575 : Value(0.0); })), 4.0)); }), Value(0.05), Value(0.56)})}); ({ const Value t74578[] = {Value(function(w4907, "", 1, {p2_36093}, 2))}; invoke(t74577, NM(12), SITE(47395), t74578, uint32_t(1)); }); });
return undefined;
}
// v10 146785
Value f4929(Value p_36152, Value s2_36153) { Globals& G = *now_; if (missing(s2_36153)) s2_36153 = Value(object()); 
(void)f4139(p_36152, Value(5.0), made(SHAPE(605), {Value(0.0), TX(356)}));
double a2_36154 = (-0.4175);
(void)({ const Value t74722 = p_36152; ({ const Value t74723[] = {Value((a2_36154 + 0.03)), Value(0.478), Value(0.74), Value(0.03), TX(4051), Value(0.0)}; invoke(t74722, NM(313), SITE(47488), t74723, uint32_t(6)); }); });
for (Walk t74724(listed({Value(1.0), Value(0.0)})); t74724.next();) { Value far6_36158 = t74724.now();
{ double q2_36159 = 0.0;
for (; (q2_36159 < 5.0); (q2_36159 = (q2_36159 + 1.0))) {
{
double x_36160 = ({ double t74726 = f4930(q2_36159, a2_36154); (t74726 + (truthy(far6_36158) ? 0.05 : 0.0)); }); double y_36161 = (truthy(far6_36158) ? 0.515 : 0.49); Value c2_36162 = (truthy(far6_36158) ? TX(4052) : TX(2428)); double h4_36163 = 0.115;
(void)({ const Value t74727 = p_36152; ({ const Value t74728[] = {glue({TX(2295), Value((x_36160 - 0.02)), TX(335), Value(y_36161), TX(1528), Value((x_36160 - 0.02)), TX(335), Value((y_36161 + (h4_36163 * 0.6))), TX(335), Value((x_36160 - 0.036)), TX(335), Value((y_36161 + h4_36163)), TX(2001), Value((x_36160 + 0.036)), TX(1528), Value((x_36160 + 0.02)), TX(335), Value((y_36161 + (h4_36163 * 0.6))), TX(335), Value((x_36160 + 0.02)), TX(335), Value(y_36161), TX(3404)}), ({ const Value t74729 = p_36152; ({ const Value t74730[] = {Value((x_36160 - 0.036)), Value(0.0), Value((x_36160 + 0.036)), Value(0.0), listed({Value(0.0), TX(2425)}), listed({Value(0.45), c2_36162}), listed({Value(1.0), TX(2446)})}; invoke(t74729, NM(362), SITE(47489), t74730, uint32_t(7)); }); }), G.INK14_4555, Value(0.005)}; invoke(t74727, NM(285), SITE(47490), t74728, uint32_t(4)); }); });
(void)({ const Value t74731 = p_36152; ({ const Value t74732[] = {Value(x_36160), Value((y_36161 + h4_36163)), Value(0.036), Value(0.009), TX(2458), G.INK14_4555, Value(0.004)}; invoke(t74731, NM(284), SITE(47491), t74732, uint32_t(7)); }); });
if ((!truthy(far6_36158) && ((q2_36159 == 1.0) || (q2_36159 == 3.0)))) {
{
(void)({ const Value t74733 = p_36152; ({ const Value t74734[] = {glue({TX(2295), Value((x_36160 - 0.031)), TX(335), Value((y_36161 + h4_36163)), TX(1528), Value((x_36160 - 0.02)), TX(335), Value(((y_36161 + h4_36163) + 0.02)), TX(335), Value((x_36160 - 0.006)), TX(335), Value(((y_36161 + h4_36163) + 0.012)), TX(1528), Value((x_36160 + 0.008)), TX(335), Value(((y_36161 + h4_36163) + 0.026)), TX(335), Value((x_36160 + 0.031)), TX(335), Value((y_36161 + h4_36163)), TX(1528), Value(x_36160), TX(335), Value(((y_36161 + h4_36163) - 0.012)), TX(335), Value((x_36160 - 0.031)), TX(335), Value((y_36161 + h4_36163)), TX(3404)}), TX(4053), Value(0.0)}; invoke(t74733, NM(285), SITE(47492), t74734, uint32_t(3)); }); });
(void)({ const Value t74735 = p_36152; ({ const Value t74736[] = {Value((x_36160 + 0.01)), Value(((y_36161 + h4_36163) + 0.008)), Value(0.005), TX(4054), Value(0.0)}; invoke(t74735, NM(133), SITE(47493), t74736, uint32_t(5)); }); });
if ((q2_36159 == 3.0)) {
{
(void)({ const Value t74737 = p_36152; ({ const Value t74738[] = {glue({TX(2295), Value(x_36160), TX(335), Value(((y_36161 + h4_36163) + 0.012)), TX(1528), Value((x_36160 - 0.006)), TX(335), Value(((y_36161 + h4_36163) + 0.05)), TX(335), Value((x_36160 - 0.024)), TX(335), Value(((y_36161 + h4_36163) + 0.062)), TX(2295), Value(x_36160), TX(335), Value(((y_36161 + h4_36163) + 0.012)), TX(1528), Value((x_36160 + 0.004)), TX(335), Value(((y_36161 + h4_36163) + 0.04)), TX(335), Value((x_36160 + 0.02)), TX(335), Value(((y_36161 + h4_36163) + 0.046))}), Value(0.0), TX(4055), Value(0.005)}; invoke(t74737, NM(285), SITE(47494), t74738, uint32_t(4)); }); });
}
}
(void)({ const Value t74739 = p_36152; ({ const Value t74740[] = {glue({TX(2295), Value((x_36160 - 0.024)), TX(335), Value(((y_36161 + h4_36163) - 0.02)), TX(4056)}), Value(0.0), TX(4053), Value(0.006)}; invoke(t74739, NM(285), SITE(47495), t74740, uint32_t(4)); }); });
}
}
}
} }
}
(void)({ const Value t74741 = p_36152; ({ const Value t74742[] = {Value((a2_36154 + 0.03)), Value(0.262), Value(0.74), Value(0.008), TX(2443), Value(0.0)}; invoke(t74741, NM(313), SITE(47496), t74742, uint32_t(6)); }); });
Value R3_36156 = ({ const Value t74743[] = {Value(5.0)}; call(G.rng6_4558, undefined, t74743, uint32_t(1)); });
{ double n3_36164 = 0.0;
for (; (n3_36164 < 16.0); (n3_36164 = (n3_36164 + 1.0))) {
{
double x_36165 = ((a2_36154 + 0.06) + (num(call(R3_36156, undefined, nullptr, uint32_t(0))) * 0.66)); double y_36166 = (0.274 + (num(call(R3_36156, undefined, nullptr, uint32_t(0))) * 0.03));
(void)({ const Value t74745 = p_36152; ({ const Value t74746[] = {listed({listed({Value(x_36165), Value(y_36166)}), listed({Value(((x_36165 + 0.02) + (num(call(R3_36156, undefined, nullptr, uint32_t(0))) * 0.03))), Value((y_36166 + ((num(call(R3_36156, undefined, nullptr, uint32_t(0))) - 0.5) * 0.016)))})}), TX(2479), Value(0.0025)}; invoke(t74745, NM(330), SITE(47497), t74746, uint32_t(3)); }); });
}
} }
for (Walk t74747(listed({listed({Value(0.0), Value((a2_36154 + 0.06)), Value(0.215)}), listed({Value(1.0), Value((a2_36154 + 0.06)), Value(0.135)}), listed({Value(2.0), Value((a2_36154 + 0.15)), Value(0.215)}), listed({Value(3.0), Value((a2_36154 + 0.15)), Value(0.135)})})); t74747.next();) { const Value t74748 = listOf(t74747.now()); Value n3_36167 = element(t74748, 0.0); Value x_36168 = element(t74748, 1.0); Value y_36169 = element(t74748, 2.0);
(void)({ const Value t74749 = p_36152; ({ const Value t74750[] = {x_36168, y_36169, Value(function(w4931, "", 1, {n3_36167}, 2))}; invoke(t74749, NM(546), SITE(47498), t74750, uint32_t(3)); }); });
}
(void)({ const Value t74751 = p_36152; ({ const Value t74752[] = {Value((a2_36154 + 0.27)), Value(0.15), Value(0.2), Value(0.075), TX(2432), Value(0.0), Value(0.008)}; invoke(t74751, NM(313), SITE(47499), t74752, uint32_t(7)); }); });
(void)({ const Value t74753 = p_36152; ({ const Value t74754[] = {Value((a2_36154 + 0.27)), Value(0.15), Value(0.2), Value(0.02), TX(3767), Value(0.0)}; invoke(t74753, NM(313), SITE(47500), t74754, uint32_t(6)); }); });
(void)({ const Value t74755 = p_36152; ({ const Value t74756[] = {glue({TX(2295), Value((a2_36154 + 0.31)), TX(4057), Value((a2_36154 + 0.42)), TX(4058)}), Value(0.0), TX(2432), Value(0.007)}; invoke(t74755, NM(285), SITE(47501), t74756, uint32_t(4)); }); });
if ((({ Value t74757 = get(p_36152, NM(88), SITE(47502)); (num(t74757) * num(get(G.Pen4_3702, NM(298), SITE(47503)))); }) > 190.0)) {
(void)({ const Value t74758 = p_36152; ({ const Value t74759[] = {TX(4059), Value((a2_36154 + 0.37)), Value(0.172), Value(0.034), TX(2435), TX(34), Value(600.0)}; invoke(t74758, NM(89), SITE(47504), t74759, uint32_t(7)); }); });
}
return undefined;
}
Value w4929(const Call& c) { (void)c;  return Value(f4929(c[0], c[1])); }
// function 147733
Value w5062(const Call& c) { (void)c;   const bool second2_36556 = truthy(c.fn->held_()[0]); const Value lx2_36560 = c.fn->held_()[1]; const Value t_36554 = c.fn->held_()[2]; const Value up6_36558 = c.fn->held_()[3]; const bool off3_36559 = truthy(c.fn->held_()[4]); const Value P14_36545 = c.fn->held_()[5];  Value p_36565 = c[0]; 
if (second2_36556) {
{
(void)({ const Value t75563 = p_36565; ({ const Value t75564[] = {lx2_36560, Value(0.0), Value(function(w5063, "", 1, {t_36554, up6_36558, Value(off3_36559)}, 2))}; invoke(t75563, NM(546), SITE(48005), t75564, uint32_t(3)); }); });
(void)({ const Value t75565 = p_36565; ({ const Value t75566[] = {Value((num(get(P14_36545, NM(127), SITE(48006))) - 1.55)), Value(0.0), Value(function(w5066, "", 1, {}, 2))}; invoke(t75565, NM(546), SITE(48007), t75566, uint32_t(3)); }); });
(void)({ const Value t75567 = p_36565; ({ const Value t75568[] = {Value((num(get(P14_36545, NM(127), SITE(48008))) - 2.35)), Value(0.0), Value(function(w5067, "", 1, {}, 2))}; invoke(t75567, NM(546), SITE(48009), t75568, uint32_t(3)); }); });
}
}
return undefined;
}
// paint3 147953
Value f5114(Value c2_36724) { 
Value old2_36725 = ({ const Value t75893 = get(c2_36724, NM(320), SITE(48233)); !t75893.none() ? t75893 : Value(0.0); }); Value wild3_36726 = ({ const bool t75896 = equal(Value(kindOf(get(c2_36724, NM(999), SITE(48234)))), TX(40)); !t75896 ? Value(t75896) : ({ const Value t75894 = get(c2_36724, NM(999), SITE(48235)); ({ const Value t75895[] = {TX(4174)}; invoke(t75894, NM(468), SITE(48236), t75895, uint32_t(1)); }); }); });
return ((equal(get(c2_36724, NM(886), SITE(48237)), TX(2705)) && !truthy(wild3_36726)) ? f5115(c2_36724, old2_36725) : f5123(c2_36724, old2_36725, wild3_36726));
}
// function 148283
Value w5181(const Call& c) { (void)c;   const Value X_37016 = c.fn->held_()[0]; const double F6_37014 = num(c.fn->held_()[1]); const Value y_37024 = c.fn->held_()[2]; const bool engine3_37015 = truthy(c.fn->held_()[3]); const Value G14_37011 = c.fn->held_()[4]; const double down5_37023 = num(c.fn->held_()[5]); const Value show3_37025 = c.fn->held_()[6]; const Value mx_37019 = c.fn->held_()[7]; const double dir_37020 = num(c.fn->held_()[8]); const bool fresh4_37026 = truthy(c.fn->held_()[9]);  Value p_37029 = c[0]; 
(void)({ const Value t76420 = p_37029; ({ const Value t76421[] = {X_37016, Value(F6_37014), Value(function(w5182, "", 1, {y_37024, Value(F6_37014)}, 2))}; invoke(t76420, NM(546), SITE(48537), t76421, uint32_t(3)); }); });
(void)({ const Value t76422 = p_37029; ({ const Value t76423[] = {X_37016, y_37024, Value(function(w5183, "", 1, {Value(engine3_37015), G14_37011, Value(down5_37023)}, 2))}; invoke(t76422, NM(546), SITE(48538), t76423, uint32_t(3)); }); });
if (truthy(show3_37025)) {
(void)({ const Value t76424 = p_37029; ({ const Value t76425[] = {add(mx_37019, Value((dir_37020 * 0.36))), Value((F6_37014 + 1.46)), Value(function(w5185, "", 1, {Value(fresh4_37026)}, 2)), Value(0.0), Value(1.15)}; invoke(t76424, NM(546), SITE(48539), t76425, uint32_t(5)); }); });
}
return undefined;
}
// function 151028
Value w5292(const Call& c) { (void)c;   const Value n3_37509 = c.fn->held_()[0];  Value l2_37515 = c[0]; 
return Value(!truthy(({ const Value t77322 = get(n3_37509, NM(1600), SITE(49162)); ({ const Value t77323[] = {Value(function(w5293, "", 1, {l2_37515}, 2))}; invoke(t77322, NM(8), SITE(49163), t77323, uint32_t(1)); }); })));
}
// function 155986
Value w5361(const Call& c) { (void)c;   const Value list4_37764 = c.fn->held_()[0];  Value f3_37769 = c[0]; 
return ({ const Value t77735 = list4_37764; ({ const Value t77736[] = {f3_37769}; invoke(t77735, NM(469), SITE(49484), t77736, uint32_t(1)); }); });
}
// function 156555
Value w5388(const Call& c) { Globals& G = *now_; (void)c;     Value s2_37867 = c[0]; 
return Value(({ Value t78136 = element(s2_37867, 1.0); less(t78136, add(get(get(get(G.S36_4958, NM(907), SITE(49981)), NM(1413), SITE(49982)), NM(1609), SITE(49983)), Value(1.0)), 2); }));
}
// function 89
Value w5465(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t79401 = self; ({ const Value t79402[] = {TX(4627)}; invoke(t79401, NM(1899), SITE(51381), t79402, uint32_t(1)); }); });
}
// begin 1432
Value w5597(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(32), SITE(52755)))) {
return null;
}
if (truthy(({ const Value t80963 = get(G.CHIP_123, NM(407), SITE(52756)); !truthy(t80963) ? t80963 : Value(equal(get(get(G.CHIP_123, NM(407), SITE(52757)), NM(2052), SITE(52758)), self)); }))) {
{
Value x2_38707 = ({ const Value t80964 = get(G.CHIP_123, NM(407), SITE(52759)); ({ const Value t80965[] = {Value(Jround(({ Value t80966 = get(self, NM(32), SITE(52760)); (num(t80966) * num(get(self, NM(285), SITE(52761)))); }))), Value(Jround(({ Value t80967 = get(self, NM(103), SITE(52762)); (num(t80967) * num(get(self, NM(285), SITE(52763)))); })))}; invoke(t80964, NM(1201), SITE(52764), t80965, uint32_t(2)); }); });
(void)({ const Value t80968 = x2_38707; ({ const Value t80969[] = {get(self, NM(285), SITE(52765)), Value(0.0), Value(0.0), get(self, NM(285), SITE(52766)), Value(0.0), Value(0.0)}; invoke(t80968, NM(1017), SITE(52767), t80969, uint32_t(6)); }); });
return x2_38707;
}
}
Value x_38704 = get(self, NM(0), SITE(52768)); double W6_38705 = Jround(({ Value t80970 = get(self, NM(32), SITE(52769)); (num(t80970) * num(get(self, NM(285), SITE(52770)))); })); double H5_38706 = Jround(({ Value t80971 = get(self, NM(103), SITE(52771)); (num(t80971) * num(get(self, NM(285), SITE(52772)))); }));
if ((!equal(get(get(self, NM(435), SITE(52773)), NM(51), SITE(52774)), Value(W6_38705)) || !equal(get(get(self, NM(435), SITE(52775)), NM(481), SITE(52776)), Value(H5_38706)))) {
{
(void)({ const double t80972 = W6_38705; set(get(self, NM(435), SITE(52777)), NM(51), Value(t80972), SITE(52778)); t80972; });
(void)({ const double t80973 = H5_38706; set(get(self, NM(435), SITE(52779)), NM(481), Value(t80973), SITE(52780)); t80973; });
}
}
(void)({ const Value t80974 = x_38704; ({ const Value t80975[] = {get(self, NM(285), SITE(52781)), Value(0.0), Value(0.0), get(self, NM(285), SITE(52782)), Value(0.0), Value(0.0)}; invoke(t80974, NM(1017), SITE(52783), t80975, uint32_t(6)); }); });
(void)({ const Value t80976 = x_38704; ({ const Value t80977[] = {Value(0.0), Value(0.0), get(self, NM(32), SITE(52784)), get(self, NM(103), SITE(52785))}; invoke(t80976, NM(1628), SITE(52786), t80977, uint32_t(4)); }); });
return x_38704;
}
// live 2279
Value w5717(const Call& c) { (void)c;   const Value press3_39108 = c.fn->held_()[0]; const Value oilP2_39104 = c.fn->held_()[1]; const Value water5_39106 = c.fn->held_()[2]; const Value fuel2_39107 = c.fn->held_()[3]; const Value clamp50_39103 = c.fn->held_()[4]; const Value TALL9_39115 = c.fn->held_()[5]; const Value num22_39110 = c.fn->held_()[6]; const Value clk2_39101 = c.fn->held_()[7]; const Value U2_39112 = c.fn->held_()[8];  Value p_39266 = c[0]; Value S37_39267 = c[1]; Value D9_39268 = c[2]; Value v_39269 = c[3]; 
Value t_39270 = get(v_39269, NM(89), SITE(53697));
(void)({ const Value t82144 = listed({({ const Value t82140[] = {t_39270, D9_39268}; call(press3_39108, undefined, t82140, uint32_t(2)); }), ({ const Value t82141[] = {t_39270}; call(oilP2_39104, undefined, t82141, uint32_t(1)); }), ({ const Value t82142[] = {t_39270}; call(water5_39106, undefined, t82142, uint32_t(1)); }), ({ const Value t82143[] = {t_39270, D9_39268}; call(fuel2_39107, undefined, t82143, uint32_t(2)); })}); ({ const Value t82145[] = {Value(function(w5718, "", 2, {clamp50_39103, p_39266}, 2))}; invoke(t82144, NM(12), SITE(53698), t82145, uint32_t(1)); }); });
(void)({ const Value t82146 = p_39266; ({ const Value t82147[] = {get(v_39269, NM(57), SITE(53699)), Value((-68.0)), Value(41.0), Value(15.0), ({ const Value t82148 = v_39269; ({ const Value t82149[] = {TX(4242), TX(4894)}; invoke(t82148, NM(365), SITE(53700), t82149, uint32_t(2)); }); }), ({ Obj* t82150 = object(2); copyInto(t82150, TALL9_39115); t82150->put(NM(2399), Value(20.0)); Value{t82150}; })}; invoke(t82146, NM(2429), SITE(53701), t82147, uint32_t(6)); }); });
(void)({ const Value t82151[] = {p_39266, get(v_39269, NM(876), SITE(53702)), Value(68.0), Value(42.0), Value(19.0), TX(4242), Value(46.0)}; call(num22_39110, undefined, t82151, uint32_t(7)); });
for (Walk t82152(listed({listed({Value(68.0), ({ const Value t82154[] = {Value(((-130.0) + (260.0 * num(f5696(v_39269, f5692(D9_39268), clamp50_39103, U2_39112)))))}; call(clk2_39101, undefined, t82154, uint32_t(1)); })}), listed({Value((-68.0)), ({ const Value t82155 = p_39266; ({ const Value t82156[] = {S37_39267, get(v_39269, NM(28), SITE(53703))}; invoke(t82155, NM(1361), SITE(53704), t82156, uint32_t(2)); }); })})})); t82152.next();) { const Value t82153 = listOf(t82152.now()); Value x_39274 = element(t82153, 0.0); Value w_39275 = element(t82153, 1.0);
{
(void)({ const Value t82157 = p_39266; ({ const Value t82158[] = {x_39274, Value((-12.0)), w_39275, TX(4826), Value(56.0), Value(4.0), TX(4895), Value(0.0)}; invoke(t82157, NM(657), SITE(53705), t82158, uint32_t(8)); }); });
(void)({ const Value t82159 = p_39266; ({ const Value t82160[] = {x_39274, Value((-12.0)), Value(10.0), TX(1541)}; invoke(t82159, NM(130), SITE(53706), t82160, uint32_t(4)); }); });
(void)({ const Value t82161 = p_39266; ({ const Value t82162[] = {x_39274, Value((-12.0)), Value(10.0), Value(1.0), TX(2446)}; invoke(t82161, NM(450), SITE(53707), t82162, uint32_t(5)); }); });
}
}
return undefined;
}
// live 3040
Value w5771(const Call& c) { (void)c; Value self = c.self;  const Value water5_39106 = c.fn->held_()[0]; const Value fuel2_39107 = c.fn->held_()[1]; const Value oilP2_39104 = c.fn->held_()[2]; const Value clk2_39101 = c.fn->held_()[3]; const Value clamp50_39103 = c.fn->held_()[4]; const Value SANS3_39114 = c.fn->held_()[5]; const Value SOFT7_39118 = c.fn->held_()[6]; const Value U2_39112 = c.fn->held_()[7];  Value p_39667 = c[0]; Value S37_39668 = c[1]; Value D9_39669 = c[2]; Value v_39670 = c[3]; 
Value t_39671 = get(v_39670, NM(89), SITE(54331)); Value N8_39672 = TX(5132); const Value t83228 = listOf(get(self, NM(97), SITE(54332))); Value l_39673 = element(t83228, 0.0); Value m3_39674 = element(t83228, 1.0); Value q2_39675 = element(t83228, 2.0); const Value t83229 = listOf(get(self, NM(96), SITE(54333))); Value a2_39676 = element(t83229, 0.0); Value b_39677 = element(t83229, 1.0); Value r_39678 = element(t83229, 2.0);
(void)({ const Value t83235 = listed({listed({TX(5092), ({ const Value t83230 = get(v_39670, NM(84), SITE(54334)); !truthy(t83230) ? t83230 : Value(!truthy(get(t_39671, NM(2178), SITE(54335)))); })}), listed({TX(5092), ({ const Value t83233 = ({ const Value t83231 = get(v_39670, NM(84), SITE(54336)); !truthy(t83231) ? t83231 : get(t_39671, NM(2178), SITE(54337)); }); !truthy(t83233) ? t83233 : Value(less(({ const Value t83232 = get(t_39671, NM(2418), SITE(54338)); truthy(t83232) ? t83232 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4818), ({ const Value t83234 = get(v_39670, NM(84), SITE(54339)); !truthy(t83234) ? t83234 : Value(!!truthy(get(t_39671, NM(2444), SITE(54340)))); })}), listed({TX(5092), Value(!!truthy(get(t_39671, NM(657), SITE(54341))))})}); ({ const Value t83236[] = {Value(function(w5772, "", 2, {p_39667}, 2))}; invoke(t83235, NM(12), SITE(54342), t83236, uint32_t(1)); }); });
(void)({ const Value t83240 = listed({listed({({ const Value t83237[] = {t_39671}; call(water5_39106, undefined, t83237, uint32_t(1)); }), Value((-148.0))}), listed({({ const Value t83238[] = {t_39671, D9_39669}; call(fuel2_39107, undefined, t83238, uint32_t(2)); }), Value((-38.0))}), listed({({ const Value t83239[] = {t_39671}; call(oilP2_39104, undefined, t83239, uint32_t(1)); }), Value(72.0)})}); ({ const Value t83241[] = {Value(function(w5773, "", 1, {clk2_39101, clamp50_39103, p_39667, N8_39672, l_39673, q2_39675, m3_39674}, 2))}; invoke(t83240, NM(12), SITE(54343), t83241, uint32_t(1)); }); });
(void)({ Value t83242 = get(v_39670, NM(876), SITE(54344)); f5691(p_39667, t83242, a2_39676, add(b_39677, Value(20.0)), 11.0, 3.0, undefined, undefined, SOFT7_39118); });
(void)({ const Value t83243 = p_39667; ({ const Value t83244[] = {get(v_39670, NM(57), SITE(54345)), Value(0.0), Value(36.0), Value(15.0), ({ const Value t83245 = v_39670; ({ const Value t83246[] = {TX(5122), TX(5133)}; invoke(t83245, NM(365), SITE(54346), t83246, uint32_t(2)); }); }), ({ Obj* t83247 = object(2); copyInto(t83247, SANS3_39114); t83247->put(NM(2399), Value(18.0)); Value{t83247}; })}; invoke(t83243, NM(2429), SITE(54347), t83244, uint32_t(6)); }); });
for (Walk t83248(listed({listed({a2_39676, b_39677, ({ const Value t83250[] = {Value(((-132.0) + (264.0 * num(f5696(v_39670, 400.0, clamp50_39103, U2_39112)))))}; call(clk2_39101, undefined, t83250, uint32_t(1)); }), Value((num(r_39678) - 5.0)), Value(6.0)}), listed({Value(0.0), Value((-8.0)), ({ const Value t83251 = p_39667; ({ const Value t83252[] = {S37_39668, get(v_39670, NM(28), SITE(54348))}; invoke(t83251, NM(1361), SITE(54349), t83252, uint32_t(2)); }); }), Value(60.0), Value(9.0)})})); t83248.next();) { const Value t83249 = listOf(t83248.now()); Value X_39685 = element(t83249, 0.0); Value y_39686 = element(t83249, 1.0); Value w_39687 = element(t83249, 2.0); Value n3_39688 = element(t83249, 3.0); Value h4_39689 = element(t83249, 4.0);
{
(void)({ const Value t83253 = p_39667; ({ const Value t83254[] = {X_39685, y_39686, w_39687, TX(4797), n3_39688, Value(3.6), N8_39672, Value(10.0)}; invoke(t83253, NM(657), SITE(54350), t83254, uint32_t(8)); }); });
(void)({ const Value t83255 = p_39667; ({ const Value t83256[] = {X_39685, y_39686, h4_39689, TX(383)}; invoke(t83255, NM(130), SITE(54351), t83256, uint32_t(4)); }); });
(void)({ const Value t83257 = p_39667; ({ const Value t83258[] = {X_39685, y_39686, h4_39689, Value(1.0), TX(3818)}; invoke(t83257, NM(450), SITE(54352), t83258, uint32_t(5)); }); });
}
}
return undefined;
}
// mid2 7684
Value w6156(const Call& c) { Globals& G = *now_; (void)c;     Value a2_41823 = c[0]; Value b_41824 = c[1]; Value u_41825 = c[2]; 
return listed({({ const Value t88821[] = {element(a2_41823, 0.0), element(b_41824, 0.0), u_41825}; call(G.mix3_247, undefined, t88821, uint32_t(3)); }), ({ const Value t88822[] = {element(a2_41823, 1.0), element(b_41824, 1.0), u_41825}; call(G.mix3_247, undefined, t88822, uint32_t(3)); })});
}
// cross 7690
Value w6159(const Call& c) { Globals& G = *now_; (void)c;     Value t_41828 = c[0]; 
return made(SHAPE(1102), {Value((-0.03)), listed({Value(0.2), Value((-0.22))}), listed({Value(0.24), Value((-0.26))}), Value((0.06 * num(({ const Value t88827[] = {Value((num(t_41828) * 0.6))}; call(G.sin_238, undefined, t88827, uint32_t(1)); }))))});
}
// sitsip 7756
Value w6188(const Call& c) { Globals& G = *now_; (void)c;     Value t_41870 = c[0]; 
Value u_41871 = ({ const Value t88897[] = {t_41870, Value(5.0), Value(2.4)}; call(G.tog_249, undefined, t88897, uint32_t(3)); });
return made(SHAPE(1111), {Value(0.47), Value(0.03), ({ const Value t88898[] = {listed({Value(0.36), Value((-0.28))}), listed({Value(0.3), Value((-0.1))}), u_41871}; call(G.mid2_250, undefined, t88898, uint32_t(3)); }), listed({Value(0.28), Value((-0.34))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value((0.16 * num(u_41871)))});
}
// heavy 7824
Value w6226(const Call& c) { (void)c;      
return made(SHAPE(800), {listed({Value(0.36), Value((-0.38))}), listed({Value(0.32), Value((-0.4))}), Value((-0.16)), Value(0.86)});
}
// sight 10313
Value w6359(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_42250 = c[0]; 
double k_42251 = (-Jround(num(get(i_42250, NM(283), SITE(58234)))));
Value b_42252 = ({ const Value t89467 = get(self, NM(1555), SITE(58235)); ({ const Value t89468[] = {Value((k_42251 + 0.5))}; invoke(t89467, NM(325), SITE(58236), t89468, uint32_t(1)); }); });
if (({ Value t89469 = b_42252; equal(t89469, ({ 0.0; undefined; })); })) {
{
(void)(b_42252 = ({ const Value t89470 = self; ({ const Value t89471[] = {made(SHAPE(1150), {get(i_42250, NM(283), SITE(58237)), TX(311), ({ Obj* t89472 = object(2); copyInto(t89472, ({ Value t89473 = G.KIND2_355; element(t89473, (equal(get(get(get(self, NM(32), SITE(58238)), NM(287), SITE(58239)), NM(1), SITE(58240)), TX(19)) ? TX(5961) : TX(5962))); })); t89472->put(NM(459), Value(1.0)); Value{t89472}; }), Value(330.0), Value((equal(get(get(get(self, NM(32), SITE(58241)), NM(287), SITE(58242)), NM(1), SITE(58243)), TX(19)) ? 172.0 : 136.0)), Value(620.0), Value(k_42251), TX(26)}), Value(0.85)}; invoke(t89470, NM(537), SITE(58244), t89471, uint32_t(2)); }); }));
(void)({ const Value t89474 = get(self, NM(1555), SITE(58245)); ({ const Value t89475[] = {Value((k_42251 + 0.5)), b_42252}; invoke(t89474, NM(328), SITE(58246), t89475, uint32_t(2)); }); });
}
}
return b_42252;
}
// function 10338
Value w6363(const Call& c) { (void)c;   const Value n3_42268 = c.fn->held_()[0]; const Value q2_42267 = c.fn->held_()[1];  Value o_42269 = c[0]; Value m3_42270 = c[1]; 
return Value((((less(m3_42270, n3_42268, 0) && ({ double t89520 = std::fabs(({ Value t89518 = get(o_42269, NM(283), SITE(58275)); (num(t89518) - num(get(q2_42267, NM(283), SITE(58276)))); })); (t89520 < (num(({ Value t89519 = get(o_42269, NM(458), SITE(58277)); add(t89519, get(q2_42267, NM(458), SITE(58278))); })) * 1.1)); })) && ({ Value t89521 = get(o_42269, NM(346), SITE(58279)); less(t89521, Value((num(get(q2_42267, NM(449), SITE(58280))) * 1.25)), 0); })) && ({ Value t89522 = get(q2_42267, NM(346), SITE(58281)); less(t89522, Value((num(get(o_42269, NM(449), SITE(58282))) * 1.25)), 0); })));
}
// arches 11580
Value w6465(const Call& c) { (void)c;     Value P14_42884 = c[0]; Value l_42885 = c[1]; Value q2_42886 = c[2]; 
const Value t91047 = P14_42884; needObject(t91047); Value c2_42887 = get(t91047, NM(127), SITE(59247));
(void)({ const Value t91048 = c2_42887; invoke(t91048, NM(148), SITE(59248), nullptr, uint32_t(0)); });
for (Walk t91049(l_42885); t91049.next();) { const Value t91050 = listOf(t91049.now()); Value a2_42888 = element(t91050, 0.0); Value b_42889 = element(t91050, 1.0); Value w_42890 = element(t91050, 2.0); Value h4_42891 = element(t91050, 3.0);
{
(void)({ const Value t91051 = c2_42887; ({ const Value t91052[] = {({ const Value t91053 = P14_42884; ({ const Value t91054[] = {a2_42888}; invoke(t91053, NM(300), SITE(59249), t91054, uint32_t(1)); }); }), ({ const Value t91055 = P14_42884; ({ const Value t91056[] = {b_42889}; invoke(t91055, NM(367), SITE(59250), t91056, uint32_t(1)); }); })}; invoke(t91051, NM(149), SITE(59251), t91052, uint32_t(2)); }); });
(void)({ const Value t91057 = c2_42887; ({ const Value t91058[] = {({ const Value t91059 = P14_42884; ({ const Value t91060[] = {a2_42888}; invoke(t91059, NM(300), SITE(59252), t91060, uint32_t(1)); }); }), ({ const Value t91061 = P14_42884; ({ const Value t91062[] = {add(b_42889, Value((num(h4_42891) * 0.72)))}; invoke(t91061, NM(367), SITE(59253), t91062, uint32_t(1)); }); })}; invoke(t91057, NM(62), SITE(59254), t91058, uint32_t(2)); }); });
(void)({ const Value t91063 = c2_42887; ({ const Value t91064[] = {({ const Value t91065 = P14_42884; ({ const Value t91066[] = {add(a2_42888, Value((num(w_42890) * 0.06)))}; invoke(t91065, NM(300), SITE(59255), t91066, uint32_t(1)); }); }), ({ const Value t91067 = P14_42884; ({ const Value t91068[] = {add(b_42889, Value((num(h4_42891) * 0.92)))}; invoke(t91067, NM(367), SITE(59256), t91068, uint32_t(1)); }); }), ({ const Value t91069 = P14_42884; ({ const Value t91070[] = {add(a2_42888, Value((num(w_42890) / 2.0)))}; invoke(t91069, NM(300), SITE(59257), t91070, uint32_t(1)); }); }), ({ const Value t91071 = P14_42884; ({ const Value t91072[] = {add(b_42889, h4_42891)}; invoke(t91071, NM(367), SITE(59258), t91072, uint32_t(1)); }); })}; invoke(t91063, NM(157), SITE(59259), t91064, uint32_t(4)); }); });
(void)({ const Value t91073 = c2_42887; ({ const Value t91074[] = {({ const Value t91075 = P14_42884; ({ const Value t91076[] = {add(a2_42888, Value((num(w_42890) * 0.94)))}; invoke(t91075, NM(300), SITE(59260), t91076, uint32_t(1)); }); }), ({ const Value t91077 = P14_42884; ({ const Value t91078[] = {add(b_42889, Value((num(h4_42891) * 0.92)))}; invoke(t91077, NM(367), SITE(59261), t91078, uint32_t(1)); }); }), ({ const Value t91079 = P14_42884; ({ const Value t91080[] = {add(a2_42888, w_42890)}; invoke(t91079, NM(300), SITE(59262), t91080, uint32_t(1)); }); }), ({ const Value t91081 = P14_42884; ({ const Value t91082[] = {add(b_42889, Value((num(h4_42891) * 0.72)))}; invoke(t91081, NM(367), SITE(59263), t91082, uint32_t(1)); }); })}; invoke(t91073, NM(157), SITE(59264), t91074, uint32_t(4)); }); });
(void)({ const Value t91083 = c2_42887; ({ const Value t91084[] = {({ const Value t91085 = P14_42884; ({ const Value t91086[] = {add(a2_42888, w_42890)}; invoke(t91085, NM(300), SITE(59265), t91086, uint32_t(1)); }); }), ({ const Value t91087 = P14_42884; ({ const Value t91088[] = {b_42889}; invoke(t91087, NM(367), SITE(59266), t91088, uint32_t(1)); }); })}; invoke(t91083, NM(62), SITE(59267), t91084, uint32_t(2)); }); });
(void)({ const Value t91089 = c2_42887; invoke(t91089, NM(158), SITE(59268), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t91092 = ({ const Value t91090 = P14_42884; ({ const Value t91091[] = {q2_42886}; invoke(t91090, NM(368), SITE(59269), t91091, uint32_t(1)); }); }); set(c2_42887, NM(49), t91092, SITE(59270)); t91092; });
(void)({ const Value t91093 = c2_42887; invoke(t91093, NM(74), SITE(59271), nullptr, uint32_t(0)); });
return undefined;
}
// function 12569
Value w6536(const Call& c) { (void)c;   const Value c2_43302 = c.fn->held_()[0]; const Value X_43304 = c.fn->held_()[1]; const Value m3_43303 = c.fn->held_()[2]; const Value y_43305 = c.fn->held_()[3];  const Value t92133 = listOf(c[0]); Value a2_43311 = element(t92133, 0.0); Value b_43312 = element(t92133, 1.0); Value e_43313 = c[1]; 
return ({ const Value t92134 = c2_43302; const Value t92135 = element(t92134, (truthy(e_43313) ? TX(56) : TX(57))); ({ const Value t92136[] = {add(X_43304, Value((num(a2_43311) * num(m3_43303)))), Value((num(y_43305) - (num(b_43312) * num(m3_43303))))}; call(t92135, t92134, t92136, uint32_t(2)); }); });
}
// villagers 13638
Value w6608(const Call& c) { Globals& G = *now_; (void)c;     Value K_43838 = c[0]; Value q2_43839 = c[1]; Value T4_43840 = c[2]; 
(void)({ const Value t93752 = K_43838; ({ const Value t93753[] = {q2_43839, Value(45.0), Value(1.25), ({ Obj* t93754 = object(3); copyInto(t93754, ({ const Value t93755 = K_43838; ({ const Value t93756[] = {get(q2_43839, NM(302), SITE(61177))}; invoke(t93755, NM(466), SITE(61178), t93756, uint32_t(1)); }); })); t93754->put(NM(183), Value((less(get(K_43838, NM(445), SITE(61180)), Value(0.4), 1) ? 3.0 : (less(({ const Value t93757 = T4_43840; ({ const Value t93758[] = {Value(3.0)}; invoke(t93757, NM(313), SITE(61179), t93758, uint32_t(1)); }); }), Value(0.3), 0) ? 2.0 : 0.0)))); t93754->put(NM(168), ({ Value t93759 = G.HATS_467; element(t93759, Jmod(std::fabs(num(get(q2_43839, NM(302), SITE(61181)))), 5.0)); })); Value{t93754}; }), (less(({ const Value t93760 = T4_43840; ({ const Value t93761[] = {Value(4.0)}; invoke(t93760, NM(313), SITE(61182), t93761, uint32_t(1)); }); }), Value(0.3), 0) ? TX(527) : null), (less(({ const Value t93764 = T4_43840; ({ const Value t93765[] = {Value(5.0)}; invoke(t93764, NM(313), SITE(61185), t93765, uint32_t(1)); }); }), Value(0.5), 0) ? ({ const Value t93762 = K_43838; ({ const Value t93763[] = {add(get(q2_43839, NM(302), SITE(61183)), Value(9.0))}; invoke(t93762, NM(466), SITE(61184), t93763, uint32_t(1)); }); }) : null)}; invoke(t93752, NM(1452), SITE(61186), t93753, uint32_t(6)); }); });
if (less(({ const Value t93766 = T4_43840; ({ const Value t93767[] = {Value(6.0)}; invoke(t93766, NM(313), SITE(61187), t93767, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t93768 = K_43838; ({ const Value t93769[] = {add(get(q2_43839, NM(283), SITE(61188)), Value(7.0)), get(q2_43839, NM(298), SITE(61189)), ({ Obj* t93770 = object(3); copyInto(t93770, ({ const Value t93771 = K_43838; ({ const Value t93772[] = {add(get(q2_43839, NM(302), SITE(61190)), Value(4.0))}; invoke(t93771, NM(466), SITE(61191), t93772, uint32_t(1)); }); })); t93770->put(NM(94), TX(208)); t93770->put(NM(121), Value((-1.0))); Value{t93770}; })}; invoke(t93768, NM(312), SITE(61192), t93769, uint32_t(3)); }); });
(void)({ const Value t93773 = K_43838; ({ const Value t93774[] = {add(get(q2_43839, NM(283), SITE(61193)), Value(8.1)), get(q2_43839, NM(298), SITE(61194)), ({ Obj* t93775 = object(3); copyInto(t93775, ({ const Value t93776 = K_43838; ({ const Value t93777[] = {add(get(q2_43839, NM(302), SITE(61195)), Value(5.0))}; invoke(t93776, NM(466), SITE(61196), t93777, uint32_t(1)); }); })); t93775->put(NM(94), TX(216)); t93775->put(NM(121), Value((-1.0))); Value{t93775}; })}; invoke(t93773, NM(312), SITE(61197), t93774, uint32_t(3)); }); });
}
return undefined;
}
// function 15192
Value w6700(const Call& c) { Globals& G = *now_; (void)c;     Value K_44654 = c[0]; Value i_44655 = c[1]; Value T4_44656 = c[2]; 
Value g_44657 = ({ const Value t96341 = K_44654; ({ const Value t96342[] = {Value(0.5), get(T4_44656, NM(361), SITE(62848))}; invoke(t96341, NM(492), SITE(62849), t96342, uint32_t(2)); }); }); double m3_44658 = (num(get(T4_44656, NM(361), SITE(62850))) * num(g_44657)); double n3_44659 = (9.0 + double(i32((num(({ const Value t96343 = T4_44656; ({ const Value t96344[] = {Value(1.0)}; invoke(t96343, NM(313), SITE(62851), t96344, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); Value type_44660 = ({ const Value t96345[] = {K_44654, i_44655}; call(G.regionAt_483, undefined, t96345, uint32_t(2)); }); Value l_44661 = Value(array());
{ double e_44665 = 0.0;
for (; (e_44665 < n3_44659); (e_44665 = (e_44665 + 1.0))) {
{
double back4_44666 = double(i32(e_44665) & i32(1.0)); double a2_44667 = ({ double t96349 = ((e_44665 - (n3_44659 / 2.0)) * 10.5); (t96349 + (4.0 * (num(({ const Value t96347 = T4_44656; ({ const Value t96348[] = {Value(2.0), Value(e_44665)}; invoke(t96347, NM(313), SITE(62852), t96348, uint32_t(2)); }); })) - 0.5))); });
if (((!truthy(back4_44666) && (a2_44667 > (-14.0))) && (a2_44667 < 24.0))) {
continue;
}
(void)({ const Value t96350 = l_44661; ({ const Value t96351[] = {listed({Value(a2_44667), Value((truthy(back4_44666) ? 3.4 : 0.0)), Value(e_44665)})}; invoke(t96350, NM(5), SITE(62853), t96351, uint32_t(1)); }); });
}
} }
(void)({ const Value t96352 = l_44661; ({ const Value t96353[] = {Value(function(w6701, "", 2, {}, 2))}; invoke(t96352, NM(21), SITE(62854), t96353, uint32_t(1)); }); });
Value P14_44662 = f228(K_44654, T4_44656, made(SHAPE(1191), {g_44657})); Value P1_44663 = f228(K_44654, T4_44656, made(SHAPE(1188), {g_44657, Value(1.6)})); Value house7_44664 = Value(function(w6702, "house7", 1, {K_44654, T4_44656, Value(m3_44658), i_44655}, 2));
(void)({ const Value t96354 = P14_44662; ({ const Value t96355[] = {listed({listed({Value((((-n3_44659) * 5.6) - 14.0)), Value((-2.0))}), listed({Value(((-n3_44659) * 5.6)), Value(3.6)}), listed({Value((n3_44659 * 5.6)), Value(3.6)}), listed({Value(((n3_44659 * 5.6) + 16.0)), Value((-2.0))})}), get(T4_44656, NM(1114), SITE(62855)), Value(false)}; invoke(t96354, NM(129), SITE(62856), t96355, uint32_t(3)); }); });
(void)({ const Value t96356 = P14_44662; ({ const Value t96357[] = {Value((((-n3_44659) * 5.4) - 4.0)), Value(1.0), Value(12.0), TX(51), Value(Jmod(num(get(i_44655, NM(296), SITE(62857))), 5.0))}; invoke(t96356, NM(387), SITE(62858), t96357, uint32_t(5)); }); });
for (Walk t96358(l_44661); t96358.next();) { Value q2_44673 = t96358.now();
if (truthy(element(q2_44673, 1.0))) {
(void)({ const Value t96359[] = {q2_44673}; call(house7_44664, undefined, t96359, uint32_t(1)); });
}
}
{ double e_44674 = 0.0;
for (; (e_44674 < 3.0); (e_44674 = (e_44674 + 1.0))) {
(void)({ const Value t96361 = P14_44662; ({ const Value t96362[] = {Value(({ double t96365 = (((-n3_44659) * 4.0) + ((e_44674 * n3_44659) * 3.7)); (t96365 + (6.0 * num(({ const Value t96363 = T4_44656; ({ const Value t96364[] = {Value(7.0), Value(e_44674)}; invoke(t96363, NM(313), SITE(62859), t96364, uint32_t(2)); }); })))); })), Value(2.0), Value((9.0 + (4.0 * num(({ const Value t96366 = T4_44656; ({ const Value t96367[] = {Value(8.0), Value(e_44674)}; invoke(t96366, NM(313), SITE(62860), t96367, uint32_t(2)); }); }))))), TX(51), Value(({ double t96368 = e_44674; (t96368 + Jmod(num(get(i_44655, NM(296), SITE(62861))), 4.0)); }))}; invoke(t96361, NM(387), SITE(62862), t96362, uint32_t(5)); }); });
} }
(void)({ const Value t96369 = P1_44663; ({ const Value t96370[] = {Value((-6.0)), Value(function(w6703, "", 0, {P1_44663, i_44655, type_44660}, 2))}; invoke(t96369, NM(369), SITE(62863), t96370, uint32_t(2)); }); });
for (Walk t96371(l_44661); t96371.next();) { Value q2_44675 = t96371.now();
if (!truthy(element(q2_44675, 1.0))) {
(void)({ const Value t96372[] = {q2_44675}; call(house7_44664, undefined, t96372, uint32_t(1)); });
}
}
(void)({ const Value t96373 = P14_44662; ({ const Value t96374[] = {Value(((n3_44659 * 5.4) + 3.0)), Value(0.0), Value(10.0), TX(51), Value(3.0)}; invoke(t96373, NM(387), SITE(62864), t96374, uint32_t(5)); }); });
return undefined;
}
// function 15199
Value w6701(const Call& c) { (void)c;     Value p_44668 = c[0]; Value q2_44669 = c[1]; 
return Value(({ Value t96375 = element(q2_44669, 1.0); (num(t96375) - num(element(p_44668, 1.0))); }));
}
// species 16342
Value w6806(const Call& c) { (void)c;     Value r_45210 = c[0]; 
return (less(r_45210, Value(0.5), 0) ? listed({TX(51), Value(9.0), Value(17.0)}) : (less(r_45210, Value(0.85), 0) ? listed({TX(246), Value(12.0), Value(21.0)}) : listed({TX(236), Value(1.5), Value(4.0)})));
}
// plough 17250
Value w6874(const Call& c) { Globals& G = *now_; (void)c;     Value K_45598 = c[0]; Value q2_45599 = c[1]; Value T4_45600 = c[2]; 
Value doy_45601 = ({ const Value t98595[] = {K_45598}; call(G.doyOf_348, undefined, t98595, uint32_t(1)); }); bool on13_45602 = ((less(doy_45601, Value(250.0), 1) && less(doy_45601, Value(330.0), 0)) || (less(doy_45601, Value(66.0), 1) && less(doy_45601, Value(118.0), 0))); Value g_45603 = ({ const Value t98596[] = {K_45598, Value(80.0), Value(2.0), Value((num(({ const Value t98597 = T4_45600; ({ const Value t98598[] = {Value(1.0)}; invoke(t98597, NM(313), SITE(64248), t98598, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_347, undefined, t98596, uint32_t(4)); }); Value X_45604 = ((on13_45602 && less(get(get(K_45598, NM(309), SITE(64252)), NM(603), SITE(64253)), Value(0.4), 0)) ? ({ Value t98599 = get(q2_45599, NM(283), SITE(64249)); add(t98599, get(g_45603, NM(0), SITE(64250))); }) : get(q2_45599, NM(283), SITE(64251))); Value d_45605 = get(g_45603, NM(121), SITE(64254));
(void)({ const Value t98600 = K_45598; ({ const Value t98601[] = {made(SHAPE(1183), {TX(1680), X_45604, d_45605, Value((on13_45602 ? 2.0 : 0.0)), Value(4.6), ({ Value t98602 = listed({TX(972), TX(6120), TX(6121)}); element(t98602, Jmod(std::fabs(num(get(q2_45599, NM(302), SITE(64255)))), 3.0)); }), get(g_45603, NM(1212), SITE(64256)), Value(less(get(get(K_45598, NM(97), SITE(64257)), NM(465), SITE(64258)), Value(1.0), 1))}), get(q2_45599, NM(298), SITE(64259)), get(T4_45600, NM(1415), SITE(64260))}; invoke(t98600, NM(1450), SITE(64261), t98601, uint32_t(3)); }); });
const Value t98605 = listOf(({ const Value t98603 = T4_45600; ({ const Value t98604[] = {Value((num(X_45604) - (num(d_45605) * 3.4)))}; invoke(t98603, NM(6), SITE(64262), t98604, uint32_t(1)); }); })); Value x_45606 = element(t98605, 0.0); Value y_45607 = element(t98605, 1.0); Value P14_45608 = ({ Value t98607 = ({ Obj* t98606 = object(3); copyInto(t98606, T4_45600); t98606->put(NM(0), x_45606); t98606->put(NM(33), y_45607); Value{t98606}; }); f228(K_45598, t98607, made(SHAPE(173), {d_45605})); });
(void)({ const Value t98608 = P14_45608; ({ const Value t98609[] = {({ Arr* t98610 = array(3); t98610->push(listed({listed({Value(1.5), Value(0.75)}), listed({Value(0.0), Value(1.1)}), listed({Value((-2.6)), Value(1.0)})})); t98610->push(listed({listed({Value(1.4), Value(1.2)}), listed({Value(0.0), Value(1.1)})})); spread(t98610, ({ const Value t98611 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t98612[] = {Value(function(w6875, "", 1, {}, 2))}; invoke(t98611, NM(41), SITE(64263), t98612, uint32_t(1)); }); })); Value{t98610}; }), listed({Value(130.0), Value(60.0), Value(48.0)}), Value(1.7)}; invoke(t98608, NM(372), SITE(64264), t98609, uint32_t(3)); }); });
if ((on13_45602 && less(get(get(K_45598, NM(97), SITE(64265)), NM(465), SITE(64266)), Value((-2.0)), 1))) {
{
const Value t98613 = K_45598; needObject(t98613); Value c2_45610 = get(t98613, NM(127), SITE(64267));
(void)({ const Value t98614 = c2_45610; invoke(t98614, NM(148), SITE(64268), nullptr, uint32_t(0)); });
{ double e_45611 = 0.0;
for (; (e_45611 < 11.0); (e_45611 = (e_45611 + 1.0))) {
(void)({ const Value t98616 = K_45598; ({ const Value t98617[] = {c2_45610, ({ const Value t98618 = P14_45608; ({ const Value t98619[] = {Value(({ double t98621 = ((-4.0) - (1.5 * e_45611)); (t98621 + (1.4 * std::sin(({ double t98620 = (num(get(K_45598, NM(90), SITE(64269))) * 0.9); (t98620 + (e_45611 * 2.0)); })))); }))}; invoke(t98618, NM(300), SITE(64270), t98619, uint32_t(1)); }); }), ({ const Value t98622 = P14_45608; ({ const Value t98623[] = {Value(({ double t98626 = (1.4 + (1.6 * num(({ const Value t98624[] = {get(q2_45599, NM(302), SITE(64271)), Value(e_45611)}; call(G.hash_28, undefined, t98624, uint32_t(2)); })))); (t98626 + (0.8 * std::sin(({ double t98625 = (num(get(K_45598, NM(90), SITE(64272))) * 1.3); (t98625 + e_45611); })))); }))}; invoke(t98622, NM(367), SITE(64273), t98623, uint32_t(1)); }); }), Value((0.5 * num(get(T4_45600, NM(361), SITE(64274))))), Value(({ double t98627 = (num(get(K_45598, NM(90), SITE(64275))) * 19.0); (t98627 + (e_45611 * 1.9)); })), Value(0.8), Value(0.1), Value(1.0)}; invoke(t98616, NM(1458), SITE(64276), t98617, uint32_t(8)); }); });
} }
(void)({ const Value t98632 = ({ const Value t98628 = K_45598; ({ const Value t98629[] = {({ const Value t98630 = K_45598; ({ const Value t98631[] = {get(get(K_45598, NM(97), SITE(64277)), NM(92), SITE(64278)), G.WHITE2_339, Value((0.5 * num(get(get(K_45598, NM(97), SITE(64279)), NM(389), SITE(64280)))))}; invoke(t98630, NM(360), SITE(64281), t98631, uint32_t(3)); }); })}; invoke(t98628, NM(359), SITE(64282), t98629, uint32_t(1)); }); }); set(c2_45610, NM(146), t98632, SITE(64283)); t98632; });
(void)({ const double t98633 = 1.1; set(c2_45610, NM(147), Value(t98633), SITE(64284)); t98633; });
(void)({ const Value t98634 = c2_45610; invoke(t98634, NM(150), SITE(64285), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 17268
Value w6877(const Call& c) { (void)c;     Value a2_45618 = c[0]; 
return listed({listed({a2_45618, Value(0.0)}), listed({a2_45618, Value(1.1)})});
}
// sledge 19106
Value w6951(const Call& c) { (void)c;     Value c2_45874 = c[0]; Value a2_45875 = c[1]; Value b_45876 = c[2]; Value y_45877 = c[3]; 
double m3_45878 = (num(add(a2_45875, b_45876)) / 2.0);
(void)({ const Value t99212 = c2_45874; ({ const Value t99213[] = {Value((m3_45878 - 0.6)), add(y_45877, Value(0.08))}; invoke(t99212, NM(149), SITE(64577), t99213, uint32_t(2)); }); });
(void)({ const Value t99214 = c2_45874; ({ const Value t99215[] = {Value((m3_45878 + 0.4)), add(y_45877, Value(0.08))}; invoke(t99214, NM(62), SITE(64578), t99215, uint32_t(2)); }); });
(void)({ const Value t99216 = c2_45874; ({ const Value t99217[] = {Value((m3_45878 + 0.65)), add(y_45877, Value(0.1)), Value((m3_45878 + 0.6)), add(y_45877, Value(0.36))}; invoke(t99216, NM(157), SITE(64579), t99217, uint32_t(4)); }); });
(void)({ const Value t99218 = c2_45874; ({ const Value t99219[] = {Value((m3_45878 - 0.55)), add(y_45877, Value(0.3))}; invoke(t99218, NM(149), SITE(64580), t99219, uint32_t(2)); }); });
(void)({ const Value t99220 = c2_45874; ({ const Value t99221[] = {Value((m3_45878 + 0.5)), add(y_45877, Value(0.3))}; invoke(t99220, NM(62), SITE(64581), t99221, uint32_t(2)); }); });
(void)({ const Value t99222 = c2_45874; ({ const Value t99223[] = {Value((m3_45878 - 0.4)), add(y_45877, Value(0.08))}; invoke(t99222, NM(149), SITE(64582), t99223, uint32_t(2)); }); });
(void)({ const Value t99224 = c2_45874; ({ const Value t99225[] = {Value((m3_45878 - 0.4)), add(y_45877, Value(0.3))}; invoke(t99224, NM(62), SITE(64583), t99225, uint32_t(2)); }); });
(void)({ const Value t99226 = c2_45874; ({ const Value t99227[] = {Value((m3_45878 + 0.2)), add(y_45877, Value(0.08))}; invoke(t99226, NM(149), SITE(64584), t99227, uint32_t(2)); }); });
(void)({ const Value t99228 = c2_45874; ({ const Value t99229[] = {Value((m3_45878 + 0.2)), add(y_45877, Value(0.3))}; invoke(t99228, NM(62), SITE(64585), t99229, uint32_t(2)); }); });
return undefined;
}
// function 20652
Value w7062(const Call& c) { (void)c;   const Value s2_46337 = c.fn->held_()[0]; const Value x_46347 = c.fn->held_()[1];  Value o_46353 = c[0]; 
return Value(((!truthy(get(o_46353, NM(636), SITE(66002))) && less(get(o_46353, NM(283), SITE(66003)), s2_46337, 1)) && ({ Value t100557 = get(o_46353, NM(283), SITE(66004)); less(t100557, add(x_46347, Value(120.0)), 0); })));
}
// function 22942
Value w7200(const Call& c) { (void)c;   const Value q2_47277 = c.fn->held_()[0]; const Value k_47272 = c.fn->held_()[1];  Value v_47279 = c[0]; Value i_47280 = c[1]; 
return Value(Jround(num(add(v_47279, Value(((num(element(q2_47277, i_47280)) - num(v_47279)) * num(k_47272)))))));
}
// function 26050
Value w7266(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value n3_47589 = c.fn->held_()[0]; const Value side7_47590 = c.fn->held_()[1];   
if (truthy(get(get(self, NM(32), SITE(69479)), NM(288), SITE(69480)))) {
return Value(array());
}
double m3_47591 = ({ double t103841 = G.CELL4_811; (t103841 / G.STEP3_812); }); double N8_47592 = (m3_47591 + (2.0 * G.PAD_813));
Value v_47594 = ({ const Value t103842 = global(NM(319), SITE(69481)); ({ const Value t103843[] = {made(SHAPE(14), {Value(N8_47592)}), Value(function(w7268, "", 2, {side7_47590, n3_47589, Value(m3_47591), self}, 2))}; invoke(t103842, NM(320), SITE(69482), t103843, uint32_t(2)); }); });

(void)(v_47594 = ({ Value t103845 = ({ Value t103844 = v_47594; f7269(t103844, G.HOLE_814, true); }); f7269(t103845, G.HOLE_814, false); }));
(void)(v_47594 = ({ Value t103847 = ({ Value t103846 = v_47594; f7269(t103846, G.LONG2_815, false); }); f7269(t103847, G.LONG2_815, true); }));
Value cut3_47596 = ({ const Value t103848 = v_47594; ({ const Value t103849[] = {Value(function(w7271, "", 2, {side7_47590, n3_47589, Value(m3_47591), self}, 2))}; invoke(t103848, NM(41), SITE(69483), t103849, uint32_t(1)); }); });
return ({ const Value t103850 = cut3_47596; ({ const Value t103851[] = {Value(G.PAD_813), Value((N8_47592 - G.PAD_813))}; invoke(t103850, NM(358), SITE(69484), t103851, uint32_t(2)); }); });
}
// function 26113
Value w7280(const Call& c) { Globals& G = *now_; (void)c;   const Value i_47664 = c.fn->held_()[0]; const Value X_47657 = c.fn->held_()[1]; const Value R3_47660 = c.fn->held_()[2];  Value d_47665 = c[0]; 
return Value(({ double t104006 = std::fabs(((({ Value t104005 = get(i_47664, NM(283), SITE(69592)); (num(t104005) - num(get(G.STOP_570, NM(320), SITE(69593)))); }) - num(d_47665)) - num(X_47657))); less(Value(t104006), add(R3_47660, Value(8.0)), 0); }));
}
// track 26138
Value w7285(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_47680 = c[0]; Value z_47681 = c[1]; Value side7_47682 = c[2]; 
Value w_47683 = get(self, NM(32), SITE(69607)); Value q2_47684 = ({ const Value t104027 = w_47683; ({ const Value t104028[] = {X_47680}; invoke(t104027, NM(305), SITE(69608), t104028, uint32_t(1)); }); });
if (truthy(({ const Value t104034 = ({ const Value t104031 = ({ const Value t104029 = self; ({ const Value t104030[] = {X_47680, side7_47682, Value(16.0)}; invoke(t104029, NM(499), SITE(69609), t104030, uint32_t(3)); }); }); truthy(t104031) ? t104031 : Value(less(get(q2_47684, NM(619), SITE(69610)), Value(0.02), 1)); }); truthy(t104034) ? t104034 : ({ const Value t104032 = self; ({ const Value t104033[] = {X_47680, side7_47682}; invoke(t104032, NM(603), SITE(69611), t104033, uint32_t(2)); }); }); }))) {
return Value(false);
}
for (Walk t104035(listed({Value((-16.0)), Value(0.0), Value(16.0)})); t104035.next();) { Value d_47687 = t104035.now();
if (truthy(({ const Value t104036 = self; ({ const Value t104037[] = {Value(std::floor(({ Value t104038 = add(X_47680, d_47687); (num(t104038) / G.STEP3_812); }))), side7_47682}; invoke(t104036, NM(84), SITE(69612), t104037, uint32_t(2)); }); }))) {
return Value(false);
}
}
if (truthy(({ const bool t104044 = less(side7_47682, Value(0.0), 0); !t104044 ? Value(t104044) : ({ Value t104040; t104040 = lengthOf(({ const Value t104041 = get(self, NM(287), SITE(69613)); const Value t104042 = get(t104041, NM(1329), SITE(69614)); if (t104042.none()) goto L104039; ({ const Value t104043[] = {Value((num(X_47680) - 20.0)), add(X_47680, Value(20.0))}; call(t104042, t104041, t104043, uint32_t(2)); }); }), SITE(69615)); L104039: t104040; }); }))) {
return Value(false);
}
Value was_47685 = ({ const Value t104045 = w_47683; ({ const Value t104046[] = {X_47680}; invoke(t104045, NM(481), SITE(69616), t104046, uint32_t(1)); }); }); double at11_47686 = 45.0;
if ((std::fabs(({ Value t104049 = ({ const Value t104047 = self; ({ const Value t104048[] = {X_47680, Value(53.0), side7_47682}; invoke(t104047, NM(479), SITE(69617), t104048, uint32_t(3)); }); }); (num(t104049) - num(was_47685)); })) > 1.6)) {
return Value(false);
}
{ double e_47688 = 53.0;
for (; less(Value(e_47688), z_47681, 2); (void)(e_47688 = (e_47688 + 5.0))) {
{
Value h4_47689 = ({ const Value t104051 = self; ({ const Value t104052[] = {X_47680, Value(e_47688), side7_47682}; invoke(t104051, NM(479), SITE(69618), t104052, uint32_t(3)); }); });
if (({ double t104054 = std::fabs((num(h4_47689) - num(was_47685))); (t104054 > ((0.24 * ({ double t104053 = e_47688; (t104053 - at11_47686); })) + 0.3)); })) {
return Value(false);
}
(void)(was_47685 = h4_47689);
(void)(at11_47686 = e_47688);
}
} }
return Value(true);
}
// h4 26155
Value f7288(double e_47696, double i_47697, Value w_47693, Value side7_47691, Value town2_47692, Value n3_47690) { Globals& G = *now_; if (missing(i_47697)) i_47697 = 0.0; 
return ({ const Value t104094[] = {get(w_47693, NM(296), SITE(69644)), Value(({ double t104095 = ((1300.0 + e_47696) + (less(side7_47691, Value(0.0), 1) ? 40.0 : 0.0)); (t104095 + (truthy(town2_47692) ? 80.0 : 0.0)); })), n3_47690, Value(i_47697)}; call(G.hash_28, undefined, t104094, uint32_t(4)); });
}
// function 27419
Value w7404(const Call& c) { (void)c;   const Value x_48050 = c.fn->held_()[0];  const Value t105257 = listOf(c[0]); Value s2_48052 = element(t105257, 0.0); 
return Value(less(s2_48052, x_48050, 1));
}
// constructor 33868
Value w7605(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_48699 = c[0]; Value o_48700 = c[1]; Value x_48701 = c[2]; Value z_48702 = c[3]; 
(void)({ const Value t108656 = global(NM(2), SITE(73227)); ({ const Value t108657[] = {self, made(SHAPE(1307), {S37_48699, x_48701, z_48702, Value(1.0), TX(208), Value(0.0), Value(({ const Value t108658 = get(S37_48699, NM(848), SITE(73228)); const Value t108660 = get(t108658, NM(2629), SITE(73229)); const double t108661 = (num(t108660) + 1.0); set(t108658, NM(2629), Value(t108661), SITE(73230)); t108661; }))}), o_48700}; invoke(t108656, NM(542), SITE(73231), t108657, uint32_t(3)); }); });
return self;
}
// closePath 36914
Value w7905(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ Value t112060; t112060 = ({ const Value t112061 = get(self, NM(659), SITE(75970)); if (t112061.none()) goto L112059; lengthOf(t112061, SITE(75971)); }); L112059: t112060; }))) {
(void)({ const Value t112062 = get(self, NM(659), SITE(75972)); ({ const Value t112063[] = {({ Arr* t112064 = array(1); spread(t112064, element(get(self, NM(659), SITE(75973)), 0.0)); Value{t112064}; })}; invoke(t112062, NM(5), SITE(75974), t112063, uint32_t(1)); }); });
}
return undefined;
}
// worn2 43432
Value w8023(const Call& c) { Globals& G = *now_; (void)c;     Value s2_50627 = c[0]; Value k_50628 = c[1]; 
double x_50629 = Jmod(num(s2_50627), G.LOOP_1185);
return Value(({ double t113094 = ({ double t113092 = (0.5 + (0.23 * num(({ const Value t113090[] = {Value(((x_50629 * 0.83) + (num(k_50628) * 2.1)))}; call(G.sin8_1177, undefined, t113090, uint32_t(1)); })))); (t113092 + (0.15 * num(({ const Value t113091[] = {Value(((x_50629 * 0.197) + (num(k_50628) * 4.3)))}; call(G.sin8_1177, undefined, t113091, uint32_t(1)); })))); }); (t113094 + (0.12 * num(({ const Value t113093[] = {Value(((x_50629 * 2.17) + (num(k_50628) * 1.3)))}; call(G.sin8_1177, undefined, t113093, uint32_t(1)); })))); }));
}
// function 43501
Value w8044(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value n3_50675 = c.fn->held_()[0]; const Value side7_50674 = c.fn->held_()[1];   
double x_50677 = ({ double t113175 = (num(n3_50675) * G.STEP5_1169); (t113175 + (G.STEP5_1169 / 2.0)); }); Value w_50678 = get(self, NM(32), SITE(76664)); double q2_50679 = (less(side7_50674, Value(0.0), 0) ? 370.0 : 0.0); Value i_50680 = ({ const Value t113176 = self; ({ const Value t113177[] = {Value((x_50677 + q2_50679))}; invoke(t113176, NM(2356), SITE(76665), t113177, uint32_t(1)); }); }); Value h4_50681 = Value(function(w8045, "h4", 1, {side7_50674, i_50680, self}, 2)); Value N8_50682 = ({ const Value t113178 = self; ({ const Value t113179[] = {Value(x_50677)}; invoke(t113178, NM(1334), SITE(76666), t113179, uint32_t(1)); }); }); Value over18_50683 = ({ const Value t113180 = get(N8_50682, NM(2654), SITE(76667)); ({ const Value t113181[] = {Value(function(w8046, "", 1, {Value(x_50677)}, 2))}; invoke(t113180, NM(469), SITE(76668), t113181, uint32_t(1)); }); }); Value bri_50684 = ({ const bool t113184 = !truthy(over18_50683); !t113184 ? Value(t113184) : ({ const Value t113182 = get(N8_50682, NM(2655), SITE(76669)); ({ const Value t113183[] = {Value(function(w8047, "", 1, {Value(x_50677)}, 2))}; invoke(t113182, NM(469), SITE(76670), t113183, uint32_t(1)); }); }); }); Value t0_50685 = ({ const Value t113185 = w_50678; ({ const Value t113186[] = {Value(x_50677)}; invoke(t113185, NM(20), SITE(76671), t113186, uint32_t(1)); }); }); Value made4_50686 = (truthy(over18_50683) ? TX(6) : t0_50685);
Value kind3_50687 = undefined;
Value key7_50688 = ({ Value t113191 = add(add((truthy(over18_50683) ? add(TX(6425), ({ const Value t113187[] = {get(over18_50683, NM(283), SITE(76672))}; call(G.round5_1173, undefined, t113187, uint32_t(1)); })) : (truthy(bri_50684) ? add(TX(587), ({ const Value t113188[] = {get(bri_50684, NM(283), SITE(76673))}; call(G.round5_1173, undefined, t113188, uint32_t(1)); })) : i_50680)), made4_50686), side7_50674); add(t113191, ((equal(made4_50686, TX(5)) || equal(made4_50686, TX(332))) ? get(({ const Value t113189 = w_50678; ({ const Value t113190[] = {Value(x_50677)}; invoke(t113189, NM(521), SITE(76674), t113190, uint32_t(1)); }); }), NM(18), SITE(76675)) : TX(26))); }); Value was_50689 = get(self, NM(1284), SITE(76676));
if (equal(({ Value t113193; t113193 = ({ const Value t113194 = was_50689; if (t113194.none()) goto L113192; get(t113194, NM(341), SITE(76677)); }); L113192: t113193; }), key7_50688)) {
return was_50689;
}
if (truthy(over18_50683)) {
(void)(kind3_50687 = TX(1866));
} else {
if ((equal(made4_50686, TX(5)) || equal(made4_50686, TX(332)))) {
(void)(kind3_50687 = made4_50686);
} else {
if (truthy(bri_50684)) {
(void)(kind3_50687 = TX(1623));
} else {
if (equal(made4_50686, TX(9))) {
(void)(kind3_50687 = TX(9));
} else {
if (equal(made4_50686, TX(7))) {
(void)(kind3_50687 = TX(1605));
} else {
{
Value u_50697 = ({ const Value t113195[] = {Value(2.0)}; call(h4_50681, undefined, t113195, uint32_t(1)); });
(void)(kind3_50687 = TX(1432));
for (Walk t113196(({ const Value t113198 = global(NM(2), SITE(76678)); ({ const Value t113199[] = {({ const Value t113200 = element(G.LEAN_1182, made4_50686); truthy(t113200) ? t113200 : get(get(self, NM(965), SITE(76679)), NM(688), SITE(76680)); })}; invoke(t113198, NM(3), SITE(76681), t113199, uint32_t(1)); }); })); t113196.next();) { const Value t113197 = listOf(t113196.now()); Value a2_50698 = element(t113197, 0.0); Value p_50699 = element(t113197, 1.0);
if (less((u_50697 = Value((num(u_50697) - num(p_50699)))), Value(0.0), 0)) {
{
(void)(kind3_50687 = a2_50698);
break;
}
}
}
}
}
}
}
}
}
Value H5_50690 = ({ Value t113201 = G.HOW4_1181; element(t113201, kind3_50687); }); Value C3_50691 = ({ const Value t113203 = ({ Value t113202 = G.CONC_1179; element(t113202, get(self, NM(1), SITE(76682))); }); truthy(t113203) ? t113203 : get(G.CONC_1179, NM(648), SITE(76683)); }); Value tone3_50692 = ((equal(kind3_50687, TX(5)) || equal(kind3_50687, TX(332))) ? ({ const Value t113204[] = {({ const Value t113205[] = {get(w_50678, NM(287), SITE(76684)), ({ const Value t113206 = w_50678; ({ const Value t113207[] = {Value(x_50677)}; invoke(t113206, NM(521), SITE(76685), t113207, uint32_t(1)); }); })}; call(G.soilOf_58, undefined, t113205, uint32_t(2)); }), Value((0.93 + (0.12 * num(({ const Value t113208[] = {Value(3.0)}; call(h4_50681, undefined, t113208, uint32_t(1)); })))))}; call(G.times_1184, undefined, t113204, uint32_t(2)); }) : ((equal(kind3_50687, TX(9)) || equal(kind3_50687, TX(1605))) ? ({ const Value t113209[] = {C3_50691, ({ const Value t113210[] = {Value(3.0)}; call(h4_50681, undefined, t113210, uint32_t(1)); })}; call(G.pick3_1183, undefined, t113209, uint32_t(2)); }) : ({ const Value t113211[] = {({ const Value t113216 = ({ Value t113215 = get(self, NM(807), SITE(76686)); element(t113215, ({ const Value t113214 = ({ Value t113213 = made(SHAPE(1374), {TX(6426), TX(6426), TX(1432), (less(({ const Value t113212[] = {Value(9.0)}; call(h4_50681, undefined, t113212, uint32_t(1)); }), Value(0.4), 0) ? TX(4525) : TX(1432))}); element(t113213, kind3_50687); }); truthy(t113214) ? t113214 : kind3_50687; })); }); truthy(t113216) ? t113216 : get(get(self, NM(807), SITE(76687)), NM(580), SITE(76688)); }), ({ const Value t113217[] = {Value(3.0)}; call(h4_50681, undefined, t113217, uint32_t(1)); })}; call(G.pick3_1183, undefined, t113211, uint32_t(2)); }))); double k0_50693 = (equal(kind3_50687, TX(1866)) ? 0.9 : (0.97 + (0.06 * num(({ const Value t113218[] = {Value(4.0)}; call(h4_50681, undefined, t113218, uint32_t(1)); })))));
return ({ const Value t113226 = made(SHAPE(1375), {key7_50688, i_50680, made4_50686, kind3_50687, ({ const Value t113219[] = {tone3_50692, Value(k0_50693)}; call(G.times_1184, undefined, t113219, uint32_t(2)); }), ({ const Value t113220[] = {({ Value t113222 = get(H5_50690, NM(393), SITE(76689)); add(t113222, Value(((num(({ const Value t113221[] = {Value(5.0)}; call(h4_50681, undefined, t113221, uint32_t(1)); })) - 0.5) * 0.22))); }), Value(0.0), Value(1.0)}; call(G.clamp_24, undefined, t113220, uint32_t(3)); }), Value(({ Value t113224 = get(H5_50690, NM(650), SITE(76690)); (num(t113224) * (0.8 + (0.4 * num(({ const Value t113223[] = {Value(6.0)}; call(h4_50681, undefined, t113223, uint32_t(1)); }))))); })), get(H5_50690, NM(1535), SITE(76691)), Value((truthy(get(get(self, NM(965), SITE(76692)), NM(337), SITE(76693))) ? (0.5 + (0.5 * num(({ const Value t113225[] = {Value(7.0)}; call(h4_50681, undefined, t113225, uint32_t(1)); })))) : 0.0))}); set(self, NM(1284), t113226, SITE(76694)); t113226; });
}
// marks 43568
Value w8064(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_50758 = c[0]; 
return ({ const Value t113331 = self; ({ const Value t113332[] = {get(self, NM(1130), SITE(76762)), j_50758, Value(function(w8065, "", 0, {j_50758, self}, 2)), Value(160.0)}; invoke(t113331, NM(108), SITE(76763), t113332, uint32_t(4)); }); });
}
// dab 43772
Value w8099(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_50972 = c[0]; Value o_50973 = c[1]; Value r_50974 = c[2]; Value long3_50975 = c[3]; Value id_50976 = c[4]; 
Value p_50977 = Value(array()); double n3_50978 = 7.0;
{ double i_50979 = 0.0;
for (; (i_50979 < n3_50978); (i_50979 = (i_50979 + 1.0))) {
{
double a2_50980 = ((({ double t113767 = i_50979; (t113767 + (0.3 * num(({ const Value t113765 = self; ({ const Value t113766[] = {Value(204.0), id_50976, Value(i_50979)}; invoke(t113765, NM(103), SITE(76904), t113766, uint32_t(3)); }); })))); }) / n3_50978) * 6.283); double q2_50981 = (num(r_50974) * (0.74 + (0.42 * num(({ const Value t113768 = self; ({ const Value t113769[] = {Value(205.0), id_50976, Value(i_50979)}; invoke(t113768, NM(103), SITE(76905), t113769, uint32_t(3)); }); })))));
(void)({ const Value t113770 = p_50977; ({ const Value t113771[] = {listed({add(X_50972, Value(((std::cos(a2_50980) * q2_50981) * num(long3_50975)))), add(o_50973, Value((num(({ const Value t113772[] = {Value(a2_50980)}; call(G.sin8_1177, undefined, t113772, uint32_t(1)); })) * q2_50981)))})}; invoke(t113770, NM(5), SITE(76906), t113771, uint32_t(1)); }); });
}
} }
return p_50977;
}
// function 43859
Value w8117(const Call& c) { (void)c;     Value m3_51073 = c[0]; 
return get(m3_51073, NM(1863), SITE(76959));
}
// clamp9 43876
Value w8121(const Call& c) { (void)c;     Value x_51081 = c[0]; Value t113957 = c[1]; if (t113957.undef()) t113957 = Value(0.0); Value a2_51082 = t113957; Value t113958 = c[2]; if (t113958.undef()) t113958 = Value(1.0); Value b_51083 = t113958; 
return (less(x_51081, a2_51082, 0) ? a2_51082 : (less(x_51081, b_51083, 1) ? b_51083 : x_51081));
}
// calm 44770
Value w8153(const Call& c) { Globals& G = *now_; (void)c;     Value a2_51320 = c[0]; Value y_51321 = c[1]; 
return ({ const Value t114264[] = {y_51321, Value(0.52), Value(0.74)}; call(G.ease_27, undefined, t114264, uint32_t(3)); });
}
// function 44992
Value w8176(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_51584 = c.fn->held_()[0]; const Value s1_51585 = c.fn->held_()[1]; const Value ph_51578 = c.fn->held_()[2]; const double ca_51581 = num(c.fn->held_()[3]); const double sa_51582 = num(c.fn->held_()[4]); const Value k_51583 = c.fn->held_()[5];  Value U2_51586 = c[0]; Value Z5_51587 = c[1]; Value lod_51588 = c[2]; 
Value m3_51589 = ({ const Value t114599[] = {add(Value((num(U2_51586) * 0.1)), s0_51584), ({ Value t114600 = add(Value((num(Z5_51587) * 0.1)), s1_51585); add(t114600, Value((num(ph_51578) * 0.004))); })}; call(G.fb_1219, undefined, t114599, uint32_t(2)); }); double w_51590 = (0.06 * num(m3_51589)); double x_51591 = (({ double t114601 = (num(U2_51586) * ca_51581); (t114601 + (num(Z5_51587) * sa_51582)); }) + w_51590); double y_51592 = (({ double t114602 = ((-num(U2_51586)) * sa_51582); (t114602 + (num(Z5_51587) * ca_51581)); }) + w_51590); Value g_51593 = ({ const Value t114603[] = {add(Value(((x_51591 * num(k_51583)) * 0.16)), s0_51584), add(Value(((y_51592 * num(k_51583)) * 0.085)), s1_51585)}; call(G.wo_1220, undefined, t114603, uint32_t(2)); }); double wave_51594 = (0.5 + (0.5 * std::sin(({ double t114604 = ((y_51592 * num(k_51583)) * 1.55); (t114604 + (5.0 * num(m3_51589))); })))); double q2_51595 = ({ double t114605 = (((num(g_51593) * 0.8) + (0.2 * wave_51594)) - 0.5); (t114605 + (0.14 * num(m3_51589))); }); Value big3_51596 = ({ const Value t114606[] = {({ Value t114609 = ({ const Value t114607[] = {add(Value((num(U2_51586) * 0.16)), s1_51585), add(Value((num(Z5_51587) * 0.16)), s0_51584)}; call(G.fb_1219, undefined, t114607, uint32_t(2)); }); add(t114609, Value((0.25 * num(({ const Value t114608[] = {Value((num(U2_51586) * 0.6)), add(Value((num(Z5_51587) * 0.6)), s1_51585)}; call(G.fb_1219, undefined, t114608, uint32_t(2)); }))))); }), Value((-0.2)), Value(0.3)}; call(G.ease_27, undefined, t114606, uint32_t(3)); });
(void)(G.A_1221 = Value((num(({ const Value t114610[] = {Value(0.36), ({ const Value t114611[] = {Value(q2_51595), Value((-0.04)), Value(0.34)}; call(G.ease_27, undefined, t114611, uint32_t(3)); }), lod_51588}; call(G.mix_25, undefined, t114610, uint32_t(3)); })) * num(big3_51596))));
(void)(G.H2_1222 = Value((0.012 * q2_51595)));
(void)(G.O_1223 = Value((0.16 * (1.0 - num(g_51593)))));
return undefined;
}
// state 46847
Value w8274(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52130 = c[0]; 
return made(SHAPE(1420), {({ const Value t116110[] = {Value(({ Value t116112 = get(o_52130, NM(1195), SITE(78368)); Jmax(num(t116112), (0.95 * num(({ const Value t116111[] = {get(o_52130, NM(1315), SITE(78369)), Value(0.4), Value(1.0)}; call(G.ease_27, undefined, t116111, uint32_t(3)); })))); }))}; call(G.clamp_24, undefined, t116110, uint32_t(1)); }), Value(({ Value t116113 = get(o_52130, NM(293), SITE(78370)); (num(t116113) * (1.0 - num(get(o_52130, NM(865), SITE(78371))))); })), Value(({ Value t116114 = get(o_52130, NM(293), SITE(78372)); (num(t116114) * num(get(o_52130, NM(865), SITE(78373)))); })), Value(less(get(o_52130, NM(294), SITE(78374)), Value(3.0), 0))});
}
// yard 47191
Value w8297(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52271 = c[0]; Value i_52272 = c[1]; 
Value y_52273 = ({ const Value t116640 = get(self, NM(2708), SITE(78764)); ({ const Value t116641[] = {i_52272}; invoke(t116640, NM(325), SITE(78765), t116641, uint32_t(1)); }); });
if (({ Value t116642 = y_52273; !equal(t116642, ({ 0.0; undefined; })); })) {
return y_52273;
}
double G14_52274 = 620.0; Value S37_52275 = get(get(self, NM(32), SITE(78766)), NM(296), SITE(78767)); double X_52276 = (num(({ Value t116644 = add(i_52272, Value(0.15)); add(t116644, Value((0.7 * num(({ const Value t116643[] = {S37_52275, Value(1301.0), i_52272}; call(G.hash_28, undefined, t116643, uint32_t(3)); }))))); })) * G14_52274); Value p_52277 = ({ const Value t116645 = get(self, NM(32), SITE(78768)); ({ const Value t116646[] = {Value(X_52276), Value(12.0)}; invoke(t116645, NM(6), SITE(78769), t116646, uint32_t(2)); }); }); Value R3_52278 = ({ const Value t116648 = ({ Value t116647 = get(K_52271, NM(487), SITE(78770)); element(t116647, get(p_52277, NM(491), SITE(78771))); }); truthy(t116648) ? t116648 : Value(object()); }); bool far6_52279 = less(({ const Value t116649[] = {({ const Value t116650 = get(self, NM(32), SITE(78772)); ({ const Value t116651[] = {Value(X_52276)}; invoke(t116650, NM(305), SITE(78773), t116651, uint32_t(1)); }); })}; call(G.farOf_42, undefined, t116649, uint32_t(1)); }), Value(41.0), 1); double z_52280 = (far6_52279 ? (62.0 + (6.0 * num(({ const Value t116652[] = {S37_52275, Value(1303.0), i_52272}; call(G.hash_28, undefined, t116652, uint32_t(3)); })))) : (45.0 + (5.0 * num(({ const Value t116653[] = {S37_52275, Value(1303.0), i_52272}; call(G.hash_28, undefined, t116653, uint32_t(3)); })))));
(void)(y_52273 = null);
if (truthy(({ const bool t116657 = (((((((less(({ const Value t116654[] = {S37_52275, Value(1302.0), i_52272}; call(G.hash_28, undefined, t116654, uint32_t(3)); }), Value(0.42), 0) && !truthy(get(p_52277, NM(569), SITE(78774)))) && !truthy(get(p_52277, NM(600), SITE(78775)))) && !truthy(get(p_52277, NM(290), SITE(78776)))) && !truthy(get(R3_52278, NM(575), SITE(78777)))) && !truthy(get(R3_52278, NM(532), SITE(78778)))) && !truthy(get(R3_52278, NM(290), SITE(78779)))) && less(get(p_52277, NM(481), SITE(78780)), Value(1500.0), 0)); !t116657 ? Value(t116657) : ({ const Value t116655 = K_52271; ({ const Value t116656[] = {Value(X_52276), Value(75.0)}; invoke(t116655, NM(427), SITE(78781), t116656, uint32_t(2)); }); }); }))) {
(void)(y_52273 = made(SHAPE(1423), {Value(X_52276), Value(z_52280), i_52272, ({ const Value t116658[] = {get(get(self, NM(32), SITE(78782)), NM(287), SITE(78783))}; call(G.LANDSCAPE_1313, undefined, t116658, uint32_t(1)); }), Value(function(w8298, "h", 1, {S37_52275, i_52272}, 2))}));
}
if (less(get(get(self, NM(2708), SITE(78784)), NM(326), SITE(78785)), Value(80.0), 1)) {
(void)({ const Value t116659 = get(self, NM(2708), SITE(78786)); invoke(t116659, NM(327), SITE(78787), nullptr, uint32_t(0)); });
}
(void)({ const Value t116660 = get(self, NM(2708), SITE(78788)); ({ const Value t116661[] = {i_52272, y_52273}; invoke(t116660, NM(328), SITE(78789), t116661, uint32_t(2)); }); });
return y_52273;
}
// garden 47214
Value w8302(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52290 = c[0]; Value y_52291 = c[1]; Value x_52292 = c[2]; Value m3_52293 = c[3]; 
const Value t116687 = K_52290; needObject(t116687); Value c2_52294 = get(t116687, NM(127), SITE(78825)); Value here3_52295 = get(t116687, NM(309), SITE(78826)); Value L2_52296 = get(t116687, NM(97), SITE(78827)); Value time_52297 = get(t116687, NM(90), SITE(78828)); Value q2_52298 = ({ const Value t116690 = get(self, NM(659), SITE(78829)); truthy(t116690) ? t116690 : ({ const Value t116688 = self; ({ const Value t116689[] = {here3_52295}; invoke(t116688, NM(633), SITE(78830), t116689, uint32_t(1)); }); }); }); Value P14_52299 = Value(function(w8303, "P14", 2, {K_52290, y_52291, self}, 2)); Value at11_52300 = Value(function(w8304, "at11", 1, {K_52290, y_52291, self}, 2)); Value h4_52301 = get(y_52291, NM(103), SITE(78831)); Value st4_52302 = get(q2_52298, NM(310), SITE(78832)); bool west_52303 = equal(get(y_52291, NM(702), SITE(78833)), TX(1363)); bool plain11_52304 = (!equal(get(y_52291, NM(702), SITE(78834)), TX(12)) && !west_52303); double blow3_52305 = ({ double t116692 = (less(get(here3_52295, NM(398), SITE(78835)), Value(0.0), 1) ? (-1.0) : 1.0); (t116692 * num(({ const Value t116691[] = {Value((std::fabs(num(get(here3_52295, NM(398), SITE(78836)))) / 14.0))}; call(G.clamp_24, undefined, t116691, uint32_t(1)); }))); });
(void)({ const Value t116694 = ({ const Value t116693 = TX(51); set(c2_52294, NM(126), t116693, SITE(78837)); t116693; }); set(c2_52294, NM(125), t116694, SITE(78838)); t116694; });
(void)({ const Value t116695 = get(K_52290, NM(365), SITE(78839)); set(c2_52294, NM(146), t116695, SITE(78840)); t116695; });
Value wh_52308 = ({ const Value t116696[] = {get(here3_52295, NM(825), SITE(78841)), Value(0.2), Value(0.5)}; call(G.ease_27, undefined, t116696, uint32_t(3)); }); bool white2_52309 = less(wh_52308, Value(0.02), 1); Value snow2_52310 = ({ const Value t116697[] = {listed({Value(220.0), Value(227.0), Value(234.0)}), wh_52308}; call(P14_52299, undefined, t116697, uint32_t(2)); });
if (!plain11_52304) {
(void)f8305(Value((west_52303 ? (-7.0) : (-5.6))), Value(function(w8307, "", 0, {P14_52299, Value(west_52303), h4_52301, c2_52294, Value(white2_52309), snow2_52310, L2_52296, K_52290}, 2)), undefined, c2_52294, x_52292, m3_52293, at11_52300);
}
(void)f8305(Value(0.0), Value(function(w8308, "", 0, {c2_52294, Value(blow3_52305), wh_52308, q2_52298, L2_52296, h4_52301, time_52297, P14_52299, K_52290, st4_52302, self}, 2)), undefined, c2_52294, x_52292, m3_52293, at11_52300);
if (plain11_52304) {
return undefined;
}
Value fallen_52311 = ({ const Value t116698[] = {st4_52302, Value(0.26), Value(0.4)}; call(G.ease_27, undefined, t116698, uint32_t(3)); }); double side7_52312 = ((blow3_52305 < 0.0) ? 1.0 : (-1.0));
{
for (Walk t116699(listed({Value(5.2), Value(7.4)})); t116699.next();) { Value X_52332 = t116699.now();
(void)({ Value t116701 = Value(function(w8309, "", 0, {st4_52302, h4_52301, X_52332, c2_52294, Value(side7_52312), P14_52299, self}, 2)); f8305(X_52332, t116701, Value(({ double t116700 = (1.0 - num(wh_52308)); (t116700 * f8306(0.55, 0.62, undefined, st4_52302)); })), c2_52294, x_52292, m3_52293, at11_52300); });
}
}
(void)f8305(Value(6.3), Value(function(w8310, "", 0, {P14_52299, c2_52294, Value(side7_52312), fallen_52311, st4_52302, Value(white2_52309), snow2_52310}, 2)), undefined, c2_52294, x_52292, m3_52293, at11_52300);
(void)({ Value t116704 = Value(function(w8311, "", 0, {c2_52294, here3_52295, L2_52296, st4_52302, P14_52299, h4_52301}, 2)); f8305(Value(6.3), t116704, Value(({ double t116703 = ({ double t116702 = (1.0 - num(wh_52308)); (t116702 * f8306(0.26, 0.34, undefined, st4_52302)); }); (t116703 * f8306(0.35, 0.6, get(q2_52298, NM(293), SITE(78842)), st4_52302)); })), c2_52294, x_52292, m3_52293, at11_52300); });
(void)f8305(Value(3.8), Value(function(w8312, "", 0, {Value(west_52303), c2_52294, Value(blow3_52305), time_52297, P14_52299, here3_52295, self}, 2)), undefined, c2_52294, x_52292, m3_52293, at11_52300);
(void)({ Value t116705 = Value(function(w8313, "", 0, {c2_52294, Value(side7_52312), st4_52302, P14_52299, Value(white2_52309), snow2_52310, self}, 2)); f8305(Value((west_52303 ? (-11.2) : (-8.1))), t116705, Value(f8306(0.44, 0.5, undefined, st4_52302)), c2_52294, x_52292, m3_52293, at11_52300); });
if (less(({ const Value t116706[] = {Value(5.0)}; call(h4_52301, undefined, t116706, uint32_t(1)); }), Value(0.45), 0)) {
(void)({ Value t116707 = Value(function(w8314, "", 0, {c2_52294, Value(side7_52312), st4_52302, time_52297, P14_52299, snow2_52310}, 2)); f8305(Value(11.0), t116707, Value(f8306(0.5, 0.56, undefined, st4_52302)), c2_52294, x_52292, m3_52293, at11_52300); });
}
if (less(({ const Value t116708[] = {Value(6.0)}; call(h4_52301, undefined, t116708, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ Value t116710 = Value(function(w8315, "", 0, {c2_52294, P14_52299, h4_52301, self}, 2)); f8305(Value(9.4), t116710, ({ const Value t116709[] = {get(here3_52295, NM(2692), SITE(78843)), Value(1.4), Value(2.4)}; call(G.ease_27, undefined, t116709, uint32_t(3)); }), c2_52294, x_52292, m3_52293, at11_52300); });
}
return undefined;
}
// function 47330
Value w8311(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_52294 = c.fn->held_()[0]; const Value here3_52295 = c.fn->held_()[1]; const Value L2_52296 = c.fn->held_()[2]; const Value st4_52302 = c.fn->held_()[3]; const Value P14_52299 = c.fn->held_()[4]; const Value h4_52301 = c.fn->held_()[5];   
(void)({ const Value t116870 = c2_52294; invoke(t116870, NM(148), SITE(78935), nullptr, uint32_t(0)); });
(void)({ const Value t116871 = c2_52294; ({ const Value t116872[] = {Value(0.0), Value(0.7)}; invoke(t116871, NM(149), SITE(78936), t116872, uint32_t(2)); }); });
(void)({ const Value t116873 = c2_52294; ({ const Value t116874[] = {Value(0.0), Value(2.3)}; invoke(t116873, NM(62), SITE(78937), t116874, uint32_t(2)); }); });
(void)({ const Value t116875 = c2_52294; invoke(t116875, NM(150), SITE(78938), nullptr, uint32_t(0)); });
{
double F6_52334 = ({ Value t116879 = ({ const Value t116876[] = {get(here3_52295, NM(603), SITE(78939)), Value(0.1), Value(0.4)}; call(G.ease_27, undefined, t116876, uint32_t(3)); }); Value t116880 = ({ const Value t116877[] = {get(L2_52296, NM(79), SITE(78940)), Value(0.4), Value(0.7)}; call(G.ease_27, undefined, t116877, uint32_t(3)); }); Jmax(Jmax(num(t116879), num(t116880)), num(({ const Value t116878[] = {st4_52302, Value(0.08), Value(0.18)}; call(G.ease_27, undefined, t116878, uint32_t(3)); }))); });
(void)({ const Value t116881 = c2_52294; ({ const Value t116882[] = {Value(0.0), Value((1.9 - (0.45 * F6_52334)))}; invoke(t116881, NM(120), SITE(78941), t116882, uint32_t(2)); }); });
(void)({ const Value t116883[] = {c2_52294, ({ const Value t116884[] = {Value(1.2), Value(0.15), Value(F6_52334)}; call(G.mix_25, undefined, t116884, uint32_t(3)); }), ({ const Value t116885[] = {Value(0.5), Value(1.05), Value(F6_52334)}; call(G.mix_25, undefined, t116885, uint32_t(3)); })}; call(G.awning_1314, undefined, t116883, uint32_t(3)); });
(void)({ const Value t116888 = ({ const Value t116886[] = {(less(({ const Value t116887[] = {Value(4.0)}; call(h4_52301, undefined, t116887, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(196.0), Value(74.0), Value(58.0)}) : listed({Value(206.0), Value(184.0), Value(120.0)}))}; call(P14_52299, undefined, t116886, uint32_t(1)); }); set(c2_52294, NM(49), t116888, SITE(78942)); t116888; });
(void)({ const Value t116889 = c2_52294; invoke(t116889, NM(74), SITE(78943), nullptr, uint32_t(0)); });
(void)({ const Value t116890 = c2_52294; invoke(t116890, NM(150), SITE(78944), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 48117
Value w8382(const Call& c) { (void)c;   const Value R3_52728 = c.fn->held_()[0];  Value i_52786 = c[0]; 
return element(get(R3_52728, NM(1361), SITE(79950)), i_52786);
}
// under2 49274
Value w8454(const Call& c) { (void)c;     Value K_53569 = c[0]; Value P14_53570 = c[1]; Value f3_53571 = c[2]; 
if (truthy(get(K_53569, NM(98), SITE(80864)))) {
(void)({ const Value t119329 = get(get(K_53569, NM(98), SITE(80865)), NM(1116), SITE(80866)); ({ const Value t119330[] = {f3_53571}; invoke(t119329, NM(5), SITE(80867), t119330, uint32_t(1)); }); });
} else {
(void)({ const Value t119331[] = {K_53569, P14_53570}; call(f3_53571, undefined, t119331, uint32_t(2)); });
}
return undefined;
}
// function 54318
Value w8544(const Call& c) { (void)c;   const Value oy2_54049 = c.fn->held_()[0]; const Value k22_54051 = c.fn->held_()[1]; const Value m4_54047 = c.fn->held_()[2];  Value Y_54060 = c[0]; 
return Value(((num(oy2_54049) - (num(Y_54060) / num(k22_54051))) / num(m4_54047)));
}
// function 54356
Value w8548(const Call& c) { (void)c;   Box* text2_54033 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value left_54070 = c.fn->held_()[1]; const Value own8_54069 = c.fn->held_()[2]; const Value n3_54072 = c.fn->held_()[3]; const Value out7_54030 = c.fn->held_()[4];  Value t3_54073 = c[0]; Value x_54074 = c[1]; Value y_54075 = c[2]; Value a2_54076 = restArgs(c, 3); 
(void)(text2_54033->v = Value(true));
if (!truthy(left_54070)) {
{
(void)({ const Value t120368 = element(own8_54069, n3_54072); ({ Arr* t120369 = array(5); t120369->push(out7_54030); t120369->push(t3_54073); t120369->push(x_54074); t120369->push(y_54075); spread(t120369, a2_54076); const Value t120369r = invoke(t120368, NM(63), SITE(81607), t120369->a, uint32_t(t120369->n)); keep(t120369); t120369r; }); });
return undefined;
}
}
Value M6_54077 = ({ const Value t120370 = out7_54030; invoke(t120370, NM(1299), SITE(81608), nullptr, uint32_t(0)); }); double wide3_54078 = ({ Value t120374 = get(({ const Value t120371 = out7_54030; ({ const Value t120372[] = {t3_54073}; invoke(t120371, NM(50), SITE(81609), t120372, uint32_t(1)); }); }), NM(51), SITE(81610)); Jmin(num(t120374), num(({ const Value t120373 = element(a2_54076, 0.0); !t120373.none() ? t120373 : Value(1000000000.0); }))); }); Value al_54079 = get(out7_54030, NM(52), SITE(81611)); Value cx_54080 = add(x_54074, Value((equal(al_54079, TX(34)) ? 0.0 : ((equal(al_54079, TX(32)) || equal(al_54079, TX(6466))) ? ((-wide3_54078) / 2.0) : (wide3_54078 / 2.0))))); Value X_54081 = ({ double t120376 = ({ double t120375 = (num(get(M6_54077, NM(80), SITE(81612))) * num(cx_54080)); (t120375 + (num(get(M6_54077, NM(127), SITE(81613))) * num(y_54075))); }); add(Value(t120376), get(M6_54077, NM(284), SITE(81614))); });
(void)({ const Value t120377 = out7_54030; ({ const Value t120378[] = {Value((-num(get(M6_54077, NM(80), SITE(81615))))), get(M6_54077, NM(343), SITE(81616)), Value((-num(get(M6_54077, NM(127), SITE(81617))))), get(M6_54077, NM(285), SITE(81618)), Value(({ double t120379 = (2.0 * num(X_54081)); (t120379 - num(get(M6_54077, NM(284), SITE(81619)))); })), get(M6_54077, NM(101), SITE(81620))}; invoke(t120377, NM(1017), SITE(81621), t120378, uint32_t(6)); }); });
(void)({ const Value t120380 = element(own8_54069, n3_54072); ({ Arr* t120381 = array(5); t120381->push(out7_54030); t120381->push(t3_54073); t120381->push(x_54074); t120381->push(y_54075); spread(t120381, a2_54076); const Value t120381r = invoke(t120380, NM(63), SITE(81622), t120381->a, uint32_t(t120381->n)); keep(t120381); t120381r; }); });
(void)({ const Value t120382 = out7_54030; ({ const Value t120383[] = {M6_54077}; invoke(t120382, NM(1017), SITE(81623), t120383, uint32_t(1)); }); });
return undefined;
}
// banana 56095
Value w8710(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t121822[] = {Value(6.0), ({ const Value t121823[] = {G.banana_1584}; call(G.mid3_1591, undefined, t121823, uint32_t(1)); })}; call(G.set3_1574, undefined, t121822, uint32_t(2)); });
}
// function 58244
Value w8825(const Call& c) { (void)c;     Value y_55978 = c[0]; 
return listed({listed({Value(2.1), y_55978}), listed({Value(6.0), y_55978})});
}
// r 61416
Value f9082(double i_57180, Value sd_57174) { Globals& G = *now_; 
return ({ const Value t126943[] = {sd_57174, Value(1.0), Value(i_57180)}; call(G.hash_28, undefined, t126943, uint32_t(3)); });
}
// r 61654
Value f9111(double i_57369, Value sd_57365) { Globals& G = *now_; 
return ({ const Value t127301[] = {sd_57365, Value(50.0), Value(i_57369)}; call(G.hash_28, undefined, t127301, uint32_t(3)); });
}
// yoga 62312
Value w9193(const Call& c) { (void)c;     Value E2_57764 = c[0]; 
if (less(get(E2_57764, NM(900), SITE(86555)), Value(0.3), 0)) {
return undefined;
}
Value p_57765 = ({ Value t128235 = listed({TX(1046), TX(394), TX(6618), TX(6606)}); element(t128235, std::floor(double(i32(num(({ double t128234 = (num(get(E2_57764, NM(89), SITE(86556))) / 9.0); add(Value(t128234), get(E2_57764, NM(302), SITE(86557))); }))) & i32(3.0)))); });
{ double k_57766 = 0.0;
for (; (k_57766 < 5.0); (k_57766 = (k_57766 + 1.0))) {
{
(void)({ const Value t128237 = get(E2_57764, NM(99), SITE(86558)); ({ const Value t128238[] = {Value(((-3.6) + (k_57766 * 1.8))), Value(0.0), Value(1.4), Value(0.04), ({ const Value t128239 = E2_57764; ({ const Value t128240[] = {({ Value t128241 = listed({listed({Value(120.0), Value(90.0), Value(150.0)}), listed({Value(70.0), Value(140.0), Value(150.0)}), listed({Value(200.0), Value(100.0), Value(90.0)})}); element(t128241, Jmod(k_57766, 3.0)); })}; invoke(t128239, NM(368), SITE(86559), t128240, uint32_t(1)); }); }), Value(false)}; invoke(t128237, NM(259), SITE(86560), t128238, uint32_t(6)); }); });
(void)({ const Value t128242 = E2_57764; ({ const Value t128243[] = {Value((1.0 + k_57766)), Value(((-3.0) + (k_57766 * 1.8))), made(SHAPE(1513), {p_57765, Value(1.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t128242, NM(886), SITE(86561), t128243, uint32_t(3)); }); });
}
} }
return undefined;
}
// guide 62375
Value w9200(const Call& c) { (void)c;     Value E2_57784 = c[0]; 
if (less(get(E2_57784, NM(900), SITE(86617)), Value(0.2), 0)) {
return undefined;
}
(void)({ const Value t128317 = E2_57784; ({ const Value t128318[] = {Value(1.0), Value((-2.0)), made(SHAPE(1517), {TX(484), Value(1.0), TX(1344), Value(4.0), TX(6622), Value(0.0)})}; invoke(t128317, NM(886), SITE(86618), t128318, uint32_t(3)); }); });
{ double k_57785 = 0.0;
for (; (k_57785 < 5.0); (k_57785 = (k_57785 + 1.0))) {
(void)({ const Value t128320 = E2_57784; ({ const Value t128321[] = {Value((2.0 + k_57785)), Value(((-0.4) + (k_57785 * 0.8))), ({ Obj* t128322 = object(3); t128322->put(NM(94), ({ Value t128324 = listed({TX(208), TX(635), TX(217), TX(215), TX(801)}); element(t128324, Jmod((({ double t128323 = k_57785; (t128323 + Jmod(num(get(E2_57784, NM(302), SITE(86619))), 5.0)); }) + 5.0), 5.0)); })); t128322->put(NM(121), Value((truthy(double(i32(k_57785) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t128322, ((k_57785 == 2.0) ? made(SHAPE(496), {Value(0.64), Value(0.0), Value(0.0)}) : Value(0.0))); Value{t128322}; })}; invoke(t128320, NM(886), SITE(86620), t128321, uint32_t(3)); }); });
} }
return undefined;
}
// tramsAt 62519
Value w9214(const Call& c) { Globals& G = *now_; (void)c;     Value Q_57817 = c[0]; Value z_57818 = c[1]; Value time_57819 = c[2]; 
Value a2_57820 = ({ const Value t128367 = Q_57817; ({ const Value t128368[] = {z_57818}; invoke(t128367, NM(80), SITE(86648), t128368, uint32_t(1)); }); }); Value b_57821 = ({ const Value t128369 = Q_57817; ({ const Value t128370[] = {z_57818}; invoke(t128369, NM(343), SITE(86649), t128370, uint32_t(1)); }); }); double T4_57822 = Jmax(900.0, ((num(b_57821) - num(a2_57820)) + 80.0)); double n3_57823 = Jmax(1.0, Jround((T4_57822 / 700.0))); Value l_57824 = Value(array());
{ double j_57825 = 0.0;
for (; (j_57825 < 2.0); (j_57825 = (j_57825 + 1.0))) {
{ double i_57826 = 0.0;
for (; (i_57826 < n3_57823); (i_57826 = (i_57826 + 1.0))) {
{
double u_57827 = (num(({ const Value t128373[] = {({ Value t128375 = ({ Value t128374 = add(time_57819, Value(((j_57825 * T4_57822) / 21.0))); add(t128374, Value(Jmod(num(get(Q_57817, NM(296), SITE(86650))), 60.0))); }); add(t128375, Value((((i_57826 * T4_57822) / n3_57823) / 10.5))); }), Value(10.5), Value(T4_57822)}; call(G.flow_1861, undefined, t128373, uint32_t(3)); })) - 40.0);
(void)({ const Value t128376 = l_57824; ({ const Value t128377[] = {made(SHAPE(1518), {(truthy(j_57825) ? Value((num(b_57821) - u_57827)) : add(a2_57820, Value(u_57827))), Value((truthy(j_57825) ? (-1.0) : 1.0)), Value(j_57825)})}; invoke(t128376, NM(5), SITE(86651), t128377, uint32_t(1)); }); });
}
} }
} }
return l_57824;
}
// veil2 65876
Value w9374(const Call& c) { (void)c;     Value K_58520 = c[0]; 
(void)f2765(K_58520);
(void)f2917(K_58520);
return undefined;
}
// H5 66118
double f9389(double x_58595, double W6_58591) { Globals& G = *now_; 
return (8.0 + (74.0 * Jpow(num(({ const Value t130405[] = {Value(x_58595), Value(((-W6_58591) * 0.2)), Value(W6_58591)}; call(G.ease_27, undefined, t130405, uint32_t(3)); })), 1.6)));
}
// street 67917
Value w9627(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_59787 = c[0]; Value q2_59788 = c[1]; Value a2_59789 = c[2]; Value b_59790 = c[3]; Value U2_59791 = c[4]; Value stopNear_59792 = c[5]; 
const Value t132635 = k_59787; needObject(t132635); Value sc_59793 = get(t132635, NM(1161), SITE(89189)); Value L2_59794 = get(t132635, NM(97), SITE(89190)); Value F6_59795 = get(t132635, NM(407), SITE(89191)); Value pt_59796 = get(t132635, NM(2825), SITE(89192)); Value out7_59797 = get(t132635, NM(901), SITE(89193)); Value fine_59798 = get(t132635, NM(810), SITE(89194));
if (!truthy(fine_59798)) {
return undefined;
}
bool hall2_59799 = ({ Value t132636 = get(q2_59788, NM(80), SITE(89195)); !equal(t132636, ({ 0.0; undefined; })); }); Value kind3_59800 = (hall2_59799 ? get(q2_59788, NM(9), SITE(89196)) : TX(1421)); Value col_59801 = ({ const Value t132637 = element(made(SHAPE(474), {listed({Value(190.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}), kind3_59800); truthy(t132637) ? t132637 : G.WARM9_1802; }); Value steel_59802 = listed({Value(150.0), Value(158.0), Value(162.0)}); Value at11_59803 = Value(function(w9628, "at11", 3, {pt_59796}, 2)); Value w_59804 = get(self, NM(32), SITE(89197)); Value st4_59805 = ({ const Value t132638[] = {made(SHAPE(1562), {w_59804}), ({ const Value t132639[] = {w_59804, q2_59788, Value((-1.0))}; call(G.place3_1901, undefined, t132639, uint32_t(3)); })}; call(G.lookAt2_1903, undefined, t132638, uint32_t(2)); });
{ Box* s2_59811 = box(Value((std::ceil((num(a2_59789) / 32.0)) * 32.0)));
for (bool t132640 = false;; t132640 = true) { if (t132640) { s2_59811 = box(s2_59811->v); (void)(s2_59811->v = add(s2_59811->v, Value(32.0)));
 } if (!less(s2_59811->v, b_59790, 0)) break;
{
if (truthy(({ const bool t132648 = (({ Value t132642 = s2_59811->v; less(t132642, add(({ const Value t132641 = get(q2_59788, NM(80), SITE(89198)); !t132641.none() ? t132641 : get(q2_59788, NM(283), SITE(89199)); }), Value(14.0)), 0); }) || ({ Value t132644 = s2_59811->v; less(t132644, Value((num(({ const Value t132643 = get(q2_59788, NM(343), SITE(89200)); !t132643.none() ? t132643 : get(q2_59788, NM(85), SITE(89201)); })) - 14.0)), 1); })); t132648 ? Value(t132648) : ({ const Value t132646 = ({ const Value t132645[] = {w_59804, Value((num(s2_59811->v) - 4.0)), add(s2_59811->v, Value(4.0))}; call(G.locksNear_1768, undefined, t132645, uint32_t(3)); }); ({ const Value t132647[] = {Value(function(w9629, "", 1, {Value(reinterpret_cast<uint64_t>(s2_59811), 0)}, 2))}; invoke(t132646, NM(8), SITE(89202), t132647, uint32_t(1)); }); }); }))) {
continue;
}
Value p_59812 = ({ const Value t132649[] = {s2_59811->v}; call(F6_59795, undefined, t132649, uint32_t(1)); });
for (Walk t132650(listed({Value((-1.0)), Value(1.0)})); t132650.next();) { Value side7_59814 = t132650.now();
{
if (truthy(({ const bool t132652 = less(side7_59814, Value(0.0), 1); !t132652 ? Value(t132652) : ({ const Value t132651[] = {s2_59811->v}; call(stopNear_59792, undefined, t132651, uint32_t(1)); }); }))) {
continue;
}
Value o_59815 = ({ const Value t132653 = self; ({ const Value t132654[] = {side7_59814, p_59812, Value(37.3)}; invoke(t132653, NM(509), SITE(89203), t132654, uint32_t(3)); }); }); double e_59816 = (-num(side7_59814));
(void)({ const Value t132655 = sc_59793; ({ const Value t132656[] = {L2_59794, p_59812, at11_59803, o_59815, Value(0.15), Value(6.4), Value(0.15), steel_59802, Value(0.0), add(U2_59791, Value(3.0))}; invoke(t132655, NM(858), SITE(89204), t132656, uint32_t(10)); }); });
(void)({ const Value t132657 = sc_59793; ({ const Value t132658[] = {L2_59794, p_59812, at11_59803, add(o_59815, Value((e_59816 * 0.85))), Value(1.8), Value(0.1), Value(0.1), steel_59802, Value(6.4), add(U2_59791, Value(3.0))}; invoke(t132657, NM(858), SITE(89205), t132658, uint32_t(10)); }); });
(void)({ const Value t132659 = sc_59793; ({ const Value t132660[] = {L2_59794, p_59812, at11_59803, add(o_59815, Value((e_59816 * 1.55))), Value(1.3), Value(0.14), Value(0.34), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(6.3), add(U2_59791, Value(3.0))}; invoke(t132659, NM(858), SITE(89206), t132660, uint32_t(10)); }); });
(void)({ const Value t132661 = L2_59794; ({ const Value t132662[] = {({ const Value t132663[] = {p_59812, add(o_59815, Value((e_59816 * 0.9))), Value(6.29)}; call(pt_59796, undefined, t132663, uint32_t(3)); }), ({ const Value t132664[] = {p_59812, add(o_59815, Value((e_59816 * 2.2))), Value(6.29)}; call(pt_59796, undefined, t132664, uint32_t(3)); }), ({ const Value t132665[] = {({ const Value t132666[] = {add(s2_59811->v, Value(0.34))}; call(F6_59795, undefined, t132666, uint32_t(1)); }), add(o_59815, Value((e_59816 * 2.2))), Value(6.29)}; call(pt_59796, undefined, t132665, uint32_t(3)); }), ({ const Value t132667[] = {({ const Value t132668[] = {add(s2_59811->v, Value(0.34))}; call(F6_59795, undefined, t132668, uint32_t(1)); }), add(o_59815, Value((e_59816 * 0.9))), Value(6.29)}; call(pt_59796, undefined, t132667, uint32_t(3)); }), col_59801, Value(17.0)}; invoke(t132661, NM(1481), SITE(89207), t132662, uint32_t(6)); }); });
(void)({ const Value t132669 = get(out7_59797, NM(384), SITE(89208)); ({ const Value t132670[] = {made(SHAPE(403), {({ const Value t132671[] = {p_59812, add(o_59815, Value((e_59816 * 1.5))), Value(6.2)}; call(pt_59796, undefined, t132671, uint32_t(3)); }), Value(3.2), ({ const Value t132672 = col_59801; ({ const Value t132673[] = {Value(function(w9630, "", 1, {}, 2))}; invoke(t132672, NM(41), SITE(89209), t132673, uint32_t(1)); }); }), Value(0.75), Value(({ double t132674 = (Jround((num(s2_59811->v) / 32.0)) * 2.0); (t132674 + (less(side7_59814, Value(0.0), 1) ? 1.0 : 0.0)); })), ({ const Value t132675[] = {p_59812, add(o_59815, Value((e_59816 * 1.5))), Value(0.12)}; call(pt_59796, undefined, t132675, uint32_t(3)); })})}; invoke(t132669, NM(5), SITE(89210), t132670, uint32_t(1)); }); });
}
}
}
} }
if (!truthy(get(st4_59805, NM(1340), SITE(89211)))) {
return undefined;
}
Value A3_59806 = ({ const Value t132676 = get(q2_59788, NM(80), SITE(89212)); !t132676.none() ? t132676 : get(q2_59788, NM(283), SITE(89213)); }); Value B8_59807 = ({ const Value t132677 = get(q2_59788, NM(343), SITE(89214)); !t132677.none() ? t132677 : get(q2_59788, NM(85), SITE(89215)); });
{ double s2_59818 = (std::ceil((num(get(out7_59797, NM(283), SITE(89216))) / 50.0)) * 50.0);
for (; ({ double t132680 = s2_59818; less(Value(t132680), ({ Value t132679 = get(out7_59797, NM(283), SITE(89217)); add(t132679, get(out7_59797, NM(11), SITE(89218))); }), 0); }); (void)(s2_59818 = (s2_59818 + 50.0))) {
{
if ((({ double t132681 = (s2_59818 + 50.0); less(Value(t132681), add(A3_59806, Value(4.0)), 0); }) || ({ double t132682 = s2_59818; (t132682 > (num(B8_59807) - 4.0)); }))) {
continue;
}
for (Walk t132683(listed({Value((-1.0)), Value(1.0)})); t132683.next();) { Value side7_59819 = t132683.now();
if ((less(side7_59819, Value(0.0), 0) || !truthy(({ const Value t132684[] = {Value((s2_59818 + 25.0))}; call(stopNear_59792, undefined, t132684, uint32_t(1)); })))) {
(void)({ const Value t132685 = get(out7_59797, NM(555), SITE(89219)); ({ const Value t132686[] = {made(SHAPE(1564), {TX(676), q2_59788, Value(s2_59818), side7_59819, Value(1.0), Value(24.4), Value((hall2_59799 ? 11.0 : 3.0))})}; invoke(t132685, NM(5), SITE(89220), t132686, uint32_t(1)); }); });
}
}
}
} }
return undefined;
}
// at11 67972
Value f9645(Value p_59890, Value o2_59891, Value y_59892, Value pt_59881) { 
return ({ const Value t132802[] = {p_59890, o2_59891, Value((num(y_59892) - num(get(p_59890, NM(349), SITE(89321)))))}; call(pt_59881, undefined, t132802, uint32_t(3)); });
}
Value w9645(const Call& c) { (void)c; const Value pt_59881 = c.fn->held_()[0]; return Value(f9645(c[0], c[1], c[2], pt_59881)); }
// stale 68157
Value w9709(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_60165 = c[0]; 
return Value((std::fabs(({ Value t133105 = ({ const Value t133101 = get(i_60165, NM(304), SITE(89540)); !t133101.none() ? t133101 : Value(0.0); }); (num(t133105) - num(({ const Value t133104 = ({ const Value t133102 = self; ({ const Value t133103[] = {get(i_60165, NM(300), SITE(89541))}; invoke(t133102, NM(2835), SITE(89542), t133103, uint32_t(1)); }); }); !t133104.none() ? t133104 : Value(0.0); }))); })) > 0.05));
}
// convex 68911
Value w9778(const Call& c) { (void)c;     Value p_60502 = c[0]; 
{ double i_60503 = 0.0;
for (; ({ double t133648 = i_60503; less(Value(t133648), lengthOf(p_60502, SITE(90085)), 0); }); (i_60503 = (i_60503 + 1.0))) {
{
Value a2_60504 = element(p_60502, i_60503); Value b_60505 = element(p_60502, ({ double t133649 = (i_60503 + 1.0); Jmod(t133649, num(lengthOf(p_60502, SITE(90086)))); })); Value c2_60506 = element(p_60502, ({ double t133650 = (i_60503 + 2.0); Jmod(t133650, num(lengthOf(p_60502, SITE(90087)))); }));
if ((({ double t133657 = ({ double t133653 = ({ Value t133651 = element(b_60505, 0.0); (num(t133651) - num(element(a2_60504, 0.0))); }); (t133653 * ({ Value t133652 = element(c2_60506, 1.0); (num(t133652) - num(element(b_60505, 1.0))); })); }); (t133657 - ({ double t133656 = ({ Value t133654 = element(b_60505, 1.0); (num(t133654) - num(element(a2_60504, 1.0))); }); (t133656 * ({ Value t133655 = element(c2_60506, 0.0); (num(t133655) - num(element(b_60505, 0.0))); })); })); }) < (-0.0001))) {
return Value(false);
}
}
} }
return Value(true);
}
// function 71291
Value w9976(const Call& c) { (void)c;   const Value X_61407 = c.fn->held_()[0]; const Value r_61408 = c.fn->held_()[1];  Value q2_61410 = c[0]; 
return Value((less(X_61407, Value((num(get(q2_61410, NM(283), SITE(91682))) - num(r_61408))), 1) && less(X_61407, add(get(q2_61410, NM(85), SITE(91683)), r_61408), 0)));
}
// constructor 71840
Value w10059(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t136630 = ({ const Value t136629[] = {Value(6000.0)}; construct(G.Heap_2209, t136629, uint32_t(1)); }); set(self, NM(97), t136630, SITE(92794)); t136630; });
(void)({ const Value t136631 = Value(array()); set(self, NM(384), t136631, SITE(92795)); t136631; });
return self;
}
// snowy 73588
Value w10197(const Call& c) { (void)c;     Value K_63031 = c[0]; 
return Value(less(get(K_63031, NM(445), SITE(94627)), Value(0.4), 1));
}
// function 73607
Value w10203(const Call& c) { Globals& G = *now_; (void)c;   const Value X_63053 = c.fn->held_()[0]; const Value wide3_63054 = c.fn->held_()[1];  Value q2_63055 = c[0]; 
return ({ const Value t139367 = ({ const bool t139364 = equal(get(q2_63055, NM(9), SITE(94655)), TX(311)); !t139364 ? Value(t139364) : ({ Value t139363 = G.AIR4_2278; element(t139363, get(q2_63055, NM(286), SITE(94656))); }); }); !truthy(t139367) ? t139367 : Value(({ double t139366 = std::fabs((num(X_63053) - num(get(q2_63055, NM(283), SITE(94657))))); less(Value(t139366), add(({ Value t139365 = G.AIR4_2278; element(t139365, get(q2_63055, NM(286), SITE(94658))); }), wide3_63054), 0); })); });
}
// function 74320
Value w10300(const Call& c) { (void)c;   const Value b_63473 = c.fn->held_()[0]; const Value u_63474 = c.fn->held_()[1];  Value q2_63475 = c[0]; Value i_63476 = c[1]; 
return add(q2_63475, Value(((num(element(b_63473, i_63476)) - num(q2_63475)) * num(u_63474))));
}
// saguaro 75566
Value w10421(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63985 = c[0]; 
Value m3_63986 = listed({({ const Value t141370[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.046)}; call(G.trunk_2378, undefined, t141370, uint32_t(4)); })}); double n3_63987 = (1.0 + double(i32((num(({ const Value t141371[] = {s2_63985, Value(1.0)}; call(G.hash_28, undefined, t141371, uint32_t(2)); })) * 3.4)) | i32(0.0)));
{ double i_63988 = 0.0;
for (; (i_63988 < n3_63987); (i_63988 = (i_63988 + 1.0))) {
{
double d_63989 = (truthy(double(i32(i_63988) & i32(1.0))) ? 1.0 : (-1.0)); double y_63990 = (0.3 + (0.26 * num(({ const Value t141373[] = {s2_63985, Value(i_63988), Value(2.0)}; call(G.hash_28, undefined, t141373, uint32_t(3)); })))); double r_63991 = (0.1 + (0.05 * num(({ const Value t141374[] = {s2_63985, Value(i_63988), Value(3.0)}; call(G.hash_28, undefined, t141374, uint32_t(3)); })))); double top2_63992 = Jmin(0.94, ((y_63990 + 0.22) + (0.3 * num(({ const Value t141375[] = {s2_63985, Value(i_63988), Value(4.0)}; call(G.hash_28, undefined, t141375, uint32_t(3)); }))))); double w_63993 = 0.031;
(void)({ const Value t141376 = m3_63986; ({ const Value t141377[] = {listed({listed({Value(0.0), Value((y_63990 - w_63993))}), listed({Value(((d_63989 * r_63991) * 0.7)), Value((y_63990 - w_63993))}), listed({Value((d_63989 * (r_63991 + w_63993))), Value((y_63990 + 0.06))}), listed({Value((d_63989 * (r_63991 + w_63993))), Value((top2_63992 - w_63993))}), listed({Value((d_63989 * (r_63991 + (w_63993 * 0.6)))), Value(top2_63992)}), listed({Value((d_63989 * (r_63991 - (w_63993 * 0.6)))), Value(top2_63992)}), listed({Value((d_63989 * (r_63991 - w_63993))), Value((top2_63992 - w_63993))}), listed({Value((d_63989 * (r_63991 - w_63993))), Value((y_63990 + 0.07))}), listed({Value(((d_63989 * r_63991) * 0.5)), Value((y_63990 + w_63993))}), listed({Value(0.0), Value((y_63990 + w_63993))})})}; invoke(t141376, NM(5), SITE(95906), t141377, uint32_t(1)); }); });
}
} }
return ({ const Value t141378[] = {m3_63986}; call(G.many2_2375, undefined, t141378, uint32_t(1)); });
}
// people2 76072
Value w10450(const Call& c) { Globals& G = *now_; (void)c;     Value K_64102 = c[0]; Value i_64103 = c[1]; Value x_64104 = c[2]; Value z_64105 = c[3]; Value seed2_64106 = c[4]; Value t141517 = c[5]; if (t141517.undef()) t141517 = Value(object()); Value o_64107 = t141517; 
return ({ const Value t141518 = K_64102; ({ const Value t141519[] = {add(get(i_64103, NM(283), SITE(95953)), x_64104), z_64105, ({ Obj* t141520 = object(4); copyInto(t141520, ({ const Value t141521 = K_64102; ({ const Value t141522[] = {seed2_64106}; invoke(t141521, NM(466), SITE(95954), t141522, uint32_t(1)); }); })); t141520->put(NM(183), Value((less(({ const Value t141523[] = {seed2_64106, Value(4.0)}; call(G.hash_28, undefined, t141523, uint32_t(2)); }), Value(0.6), 0) ? 2.0 : 0.0))); t141520->put(NM(168), ({ Value t141524 = listed({TX(6878), TX(6879), TX(6880)}); element(t141524, Jmod(num(seed2_64106), 3.0)); })); copyInto(t141520, o_64107); Value{t141520}; })}; invoke(t141518, NM(312), SITE(95955), t141519, uint32_t(3)); }); });
}
// cross 76835
Value w10527(const Call& c) { Globals& G = *now_; (void)c;     Value K_64604 = c[0]; Value q2_64605 = c[1]; Value T4_64606 = c[2]; 
Value P14_64607 = ({ const Value t143305[] = {K_64604, q2_64605, T4_64606}; call(G.straight_2405, undefined, t143305, uint32_t(3)); }); Value w_64608 = ({ const Value t143306 = T4_64606; ({ const Value t143307[] = {listed({Value(232.0), Value(228.0), Value(216.0)})}; invoke(t143306, NM(74), SITE(97119), t143307, uint32_t(1)); }); });
(void)({ const Value t143308 = P14_64607; ({ const Value t143309[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(1.0), w_64608}; invoke(t143308, NM(259), SITE(97120), t143309, uint32_t(5)); }); });
(void)({ const Value t143310 = P14_64607; ({ const Value t143311[] = {Value((-0.32)), Value(0.62), Value(0.64), Value(0.1), w_64608}; invoke(t143310, NM(259), SITE(97121), t143311, uint32_t(5)); }); });
for (Walk t143312(listed({listed({Value((-0.12)), Value(0.12), listed({Value(214.0), Value(74.0), Value(84.0)})}), listed({Value(0.1), Value(0.1), listed({Value(230.0), Value(178.0), Value(70.0)})}), listed({Value(0.0), Value(0.2), listed({Value(206.0), Value(92.0), Value(150.0)})}), listed({Value(0.02), Value(0.66), listed({Value(220.0), Value(84.0), Value(70.0)})})})); t143312.next();) { const Value t143313 = listOf(t143312.now()); Value a2_64609 = element(t143313, 0.0); Value b_64610 = element(t143313, 1.0); Value col_64611 = element(t143313, 2.0);
(void)({ const Value t143314 = P14_64607; ({ const Value t143315[] = {a2_64609, b_64610, Value(0.07), ({ const Value t143316 = T4_64606; ({ const Value t143317[] = {col_64611}; invoke(t143316, NM(74), SITE(97122), t143317, uint32_t(1)); }); })}; invoke(t143314, NM(130), SITE(97123), t143315, uint32_t(4)); }); });
}
return undefined;
}
// beds 79071
Value w10689(const Call& c) { Globals& G = *now_; (void)c;     Value K_65236 = c[0]; Value P14_65237 = c[1]; Value l_65238 = c[2]; Value q2_65239 = c[3]; Value t144448 = c[4]; if (t144448.undef()) t144448 = Value(6.0); Value n3_65240 = t144448; Value t144449 = c[5]; if (t144449.undef()) t144449 = Value(0.3); Value al_65241 = t144449; 
(void)({ const Value t144450 = P14_65237; ({ const Value t144451[] = {l_65238, ({ const Value t144452 = K_65236; ({ const Value t144453[] = {q2_65239, Value(0.3)}; invoke(t144452, NM(405), SITE(97813), t144453, uint32_t(2)); }); })}; invoke(t144450, NM(129), SITE(97814), t144451, uint32_t(2)); }); });
Value xs_65242 = ({ const Value t144454 = l_65238; ({ const Value t144455[] = {Value(function(w10690, "", 1, {}, 2))}; invoke(t144454, NM(41), SITE(97815), t144455, uint32_t(1)); }); }); Value ys_65243 = ({ const Value t144456 = l_65238; ({ const Value t144457[] = {Value(function(w10691, "", 1, {}, 2))}; invoke(t144456, NM(41), SITE(97816), t144457, uint32_t(1)); }); }); double a2_65244 = num(({ const Value t144458 = global(NM(39), SITE(97817)); ({ Arr* t144459 = array(1); spread(t144459, xs_65242); const Value t144459r = invoke(t144458, NM(411), SITE(97818), t144459->a, uint32_t(t144459->n)); keep(t144459); t144459r; }); })); double b_65245 = num(({ const Value t144460 = global(NM(39), SITE(97819)); ({ Arr* t144461 = array(1); spread(t144461, xs_65242); const Value t144461r = invoke(t144460, NM(412), SITE(97820), t144461->a, uint32_t(t144461->n)); keep(t144461); t144461r; }); })); double y02_65246 = num(({ const Value t144462 = global(NM(39), SITE(97821)); ({ Arr* t144463 = array(1); spread(t144463, ys_65243); const Value t144463r = invoke(t144462, NM(411), SITE(97822), t144463->a, uint32_t(t144463->n)); keep(t144463); t144463r; }); })); double y12_65247 = num(({ const Value t144464 = global(NM(39), SITE(97823)); ({ Arr* t144465 = array(1); spread(t144465, ys_65243); const Value t144465r = invoke(t144464, NM(412), SITE(97824), t144465->a, uint32_t(t144465->n)); keep(t144465); t144465r; }); })); Value c2_65248 = get(K_65236, NM(127), SITE(97825));
(void)({ const Value t144466 = c2_65248; invoke(t144466, NM(54), SITE(97826), nullptr, uint32_t(0)); });
(void)({ const Value t144467 = P14_65237; ({ const Value t144468[] = {l_65238}; invoke(t144467, NM(371), SITE(97827), t144468, uint32_t(1)); }); });
(void)({ const Value t144469 = c2_65248; invoke(t144469, NM(414), SITE(97828), nullptr, uint32_t(0)); });
{ double e_65251 = 0.0;
for (; less(Value(e_65251), n3_65240, 0); (e_65251 = (e_65251 + 1.0))) {
{
double u_65252 = (({ double t144472 = e_65251; (t144472 + (0.5 * num(({ const Value t144471[] = {n3_65240, Value(e_65251)}; call(G.hash_28, undefined, t144471, uint32_t(2)); })))); }) / num(n3_65240)); Value y_65253 = ({ const Value t144473[] = {Value(y02_65246), Value(y12_65247), Value(u_65252)}; call(G.mix_25, undefined, t144473, uint32_t(3)); }); double h4_65254 = ({ double t144475 = ((y12_65247 - y02_65246) / num(n3_65240)); (t144475 * (0.24 + (0.3 * num(({ const Value t144474[] = {Value(e_65251), n3_65240}; call(G.hash_28, undefined, t144474, uint32_t(2)); }))))); }); Value p_65255 = Value(array());
{ double k_65256 = 0.0;
for (; (k_65256 <= 8.0); (k_65256 = (k_65256 + 1.0))) {
(void)({ const Value t144477 = p_65255; ({ const Value t144478[] = {listed({({ const Value t144479[] = {Value(a2_65244), Value(b_65245), Value((k_65256 / 8.0))}; call(G.mix_25, undefined, t144479, uint32_t(3)); }), ({ Value t144481 = add(y_65253, Value(h4_65254)); add(t144481, Value((((y12_65247 - y02_65246) * 0.012) * (num(({ const Value t144480[] = {Value(e_65251), Value(k_65256)}; call(G.hash_28, undefined, t144480, uint32_t(2)); })) - 0.5)))); })})}; invoke(t144477, NM(5), SITE(97829), t144478, uint32_t(1)); }); });
} }
{ double k_65257 = 8.0;
for (; (k_65257 >= 0.0); (k_65257 = (k_65257 - 1.0))) {
(void)({ const Value t144483 = p_65255; ({ const Value t144484[] = {listed({({ const Value t144485[] = {Value(a2_65244), Value(b_65245), Value((k_65257 / 8.0))}; call(G.mix_25, undefined, t144485, uint32_t(3)); }), add(y_65253, Value((((y12_65247 - y02_65246) * 0.012) * (num(({ const Value t144486[] = {Value(e_65251), Value(k_65257), Value(1.0)}; call(G.hash_28, undefined, t144486, uint32_t(3)); })) - 0.5))))})}; invoke(t144483, NM(5), SITE(97830), t144484, uint32_t(1)); }); });
} }
(void)({ const Value t144487 = P14_65237; ({ const Value t144488[] = {p_65255}; invoke(t144487, NM(371), SITE(97831), t144488, uint32_t(1)); }); });
(void)({ const Value t144493 = ({ const Value t144489 = K_65236; ({ const Value t144490[] = {({ const Value t144491 = get(K_65236, NM(97), SITE(97832)); ({ const Value t144492[] = {(truthy(double(i32(e_65251) & i32(1.0))) ? listed({Value(232.0), Value(190.0), Value(156.0)}) : listed({Value(132.0), Value(66.0), Value(52.0)}))}; invoke(t144491, NM(393), SITE(97833), t144492, uint32_t(1)); }); }), Value((num(al_65241) * (0.3 + (0.7 * num(get(get(K_65236, NM(97), SITE(97834)), NM(389), SITE(97835)))))))}; invoke(t144489, NM(359), SITE(97836), t144490, uint32_t(2)); }); }); set(c2_65248, NM(49), t144493, SITE(97837)); t144493; });
(void)({ const Value t144494 = c2_65248; invoke(t144494, NM(74), SITE(97838), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t144495 = c2_65248; invoke(t144495, NM(61), SITE(97839), nullptr, uint32_t(0)); });
return undefined;
}
// megachurch 79652
Value w10745(const Call& c) { Globals& G = *now_; (void)c;     Value K_65619 = c[0]; Value i_65620 = c[1]; Value T4_65621 = c[2]; 
(void)({ const Value t145516[] = {K_65619, i_65620, Value(function(w10746, "", 0, {K_65619, T4_65621, i_65620}, 2))}; call(G.rooted_2520, undefined, t145516, uint32_t(3)); });
(void)({ const Value t145517[] = {K_65619, i_65620, Value(Jmax(53.0, (num(get(i_65620, NM(298), SITE(98437))) - 5.0))), ({ const Value t145518 = global(NM(319), SITE(98438)); ({ const Value t145519[] = {made(SHAPE(14), {Value(5.0)}), Value(function(w10748, "", 2, {i_65620}, 2))}; invoke(t145518, NM(320), SITE(98439), t145519, uint32_t(2)); }); })}; call(G.cars2_2518, undefined, t145517, uint32_t(4)); });
return undefined;
}
// out4 80520
Value w10828(const Call& c) { (void)c;     Value K_66132 = c[0]; 
return Value((less(get(get(K_66132, NM(97), SITE(99349)), NM(465), SITE(99350)), Value((-4.0)), 1) && less(get(get(K_66132, NM(309), SITE(99351)), NM(293), SITE(99352)), Value(0.3), 0)));
}
// mapreaders 80943
Value w10885(const Call& c) { Globals& G = *now_; (void)c;     Value K_66443 = c[0]; Value q2_66444 = c[1]; Value T4_66445 = c[2]; 
Value P14_66446 = f228(K_66443, T4_66445, undefined);
(void)({ const Value t147674[] = {K_66443, q2_66444, Value((-0.4)), made(SHAPE(1634), {Value(1.0), TX(216), TX(228)})}; call(G.one4_2537, undefined, t147674, uint32_t(4)); });
(void)({ const Value t147675[] = {K_66443, q2_66444, Value(0.7), made(SHAPE(1209), {Value((-1.0)), TX(640)}), Value(1.0)}; call(G.one4_2537, undefined, t147675, uint32_t(5)); });
(void)({ const Value t147676 = P14_66446; ({ const Value t147677[] = {Value((-0.1)), Value(1.0), Value(0.8), Value(0.5), listed({Value(230.0), Value(226.0), Value(210.0)})}; invoke(t147676, NM(259), SITE(99798), t147677, uint32_t(5)); }); });
(void)({ const Value t147678 = P14_66446; ({ const Value t147679[] = {Value((-1.6)), Value(0.0), Value(0.4), Value(0.7), listed({Value(190.0), Value(60.0), Value(70.0)})}; invoke(t147678, NM(259), SITE(99799), t147679, uint32_t(5)); }); });
(void)({ const Value t147680 = P14_66446; ({ const Value t147681[] = {Value(1.4), Value(0.0), Value(0.4), Value(0.7), listed({Value(60.0), Value(90.0), Value(130.0)})}; invoke(t147680, NM(259), SITE(99800), t147681, uint32_t(5)); }); });
return undefined;
}
// cranes 81575
Value w10958(const Call& c) { Globals& G = *now_; (void)c;     Value K_66835 = c[0]; Value q2_66836 = c[1]; Value T4_66837 = c[2]; 
Value doy_66838 = ({ const Value t148669[] = {K_66835}; call(G.doyOf_348, undefined, t148669, uint32_t(1)); }); double n3_66839 = ((less(doy_66838, Value(260.0), 1) || less(doy_66838, Value(95.0), 0)) ? 9.0 : 3.0);
{ double e_66840 = 0.0;
for (; (e_66840 < n3_66839); (e_66840 = (e_66840 + 1.0))) {
{
Value X_66841 = ({ Value t148674 = ({ Value t148671 = get(q2_66836, NM(283), SITE(100394)); add(t148671, Value(((e_66840 - (n3_66839 / 2.0)) * 3.0))); }); add(t148674, Value((2.0 * num(({ const Value t148672 = T4_66837; ({ const Value t148673[] = {Value(e_66840)}; invoke(t148672, NM(313), SITE(100395), t148673, uint32_t(1)); }); }))))); }); const Value t148677 = listOf(({ const Value t148675 = T4_66837; ({ const Value t148676[] = {X_66841}; invoke(t148675, NM(6), SITE(100396), t148676, uint32_t(1)); }); })); Value x_66842 = element(t148677, 0.0); Value y_66843 = element(t148677, 1.0); Value P14_66844 = ({ Value t148681 = ({ Obj* t148678 = object(3); copyInto(t148678, T4_66837); t148678->put(NM(0), x_66842); t148678->put(NM(33), y_66843); Value{t148678}; }); f228(K_66835, t148681, made(SHAPE(173), {Value((less(({ const Value t148679 = T4_66837; ({ const Value t148680[] = {Value((e_66840 + 20.0))}; invoke(t148679, NM(313), SITE(100397), t148680, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); bool eat_66845 = ((std::sin(({ double t148682 = (num(get(K_66835, NM(90), SITE(100398))) * 0.3); (t148682 + (e_66840 * 2.2)); })) > 0.2) && !(e_66840 == 1.0));
(void)({ const Value t148683 = P14_66844; ({ const Value t148684[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.62)})}), listed({listed({Value(0.14), Value(0.0)}), listed({Value(0.1), Value(0.62)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t148683, NM(372), SITE(100399), t148684, uint32_t(3)); }); });
(void)({ const Value t148685 = P14_66844; ({ const Value t148686[] = {Value((-0.05)), Value(0.78), Value(0.38), Value(0.2), listed({Value(158.0), Value(156.0), Value(154.0)})}; invoke(t148685, NM(374), SITE(100400), t148686, uint32_t(5)); }); });
(void)({ const Value t148687 = P14_66844; ({ const Value t148688[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value((-0.62)), Value(0.5)}), listed({Value((-0.36)), Value(0.66)})}), listed({Value(130.0), Value(126.0), Value(122.0)})}; invoke(t148687, NM(129), SITE(100401), t148688, uint32_t(2)); }); });
if (eat_66845) {
{
(void)({ const Value t148689 = P14_66844; ({ const Value t148690[] = {listed({listed({listed({Value(0.24), Value(0.8)}), listed({Value(0.5), Value(0.62)}), listed({Value(0.62), Value(0.2)})})}), listed({Value(158.0), Value(156.0), Value(154.0)}), Value(1.8)}; invoke(t148689, NM(372), SITE(100402), t148690, uint32_t(3)); }); });
(void)({ const Value t148691 = P14_66844; ({ const Value t148692[] = {Value(0.62), Value(0.18), Value(0.07), listed({Value(190.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t148691, NM(130), SITE(100403), t148692, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t148693 = P14_66844; ({ const Value t148694[] = {listed({listed({listed({Value(0.24), Value(0.82)}), listed({Value(0.42), Value(1.1)}), listed({Value(0.4), Value(1.4)})})}), listed({Value(158.0), Value(156.0), Value(154.0)}), Value(1.8)}; invoke(t148693, NM(372), SITE(100404), t148694, uint32_t(3)); }); });
(void)({ const Value t148695 = P14_66844; ({ const Value t148696[] = {Value(0.42), Value(1.43), Value(0.08), listed({Value(190.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t148695, NM(130), SITE(100405), t148696, uint32_t(5)); }); });
(void)({ const Value t148697 = P14_66844; ({ const Value t148698[] = {listed({listed({listed({Value(0.46), Value(1.42)}), listed({Value(0.66), Value(1.38)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t148697, NM(372), SITE(100406), t148698, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// function 81778
Value w10985(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_66972 = c.fn->held_()[0]; const Value a2_66968 = c.fn->held_()[1]; const Value d_66970 = c.fn->held_()[2]; const Value b_66969 = c.fn->held_()[3]; const Value e_66971 = c.fn->held_()[4]; const Value K2_66976 = c.fn->held_()[5]; const Value v_66975 = c.fn->held_()[6];  Value k_66978 = c[0]; 
double u_66979 = (num(add(k_66978, Value(0.5))) / num(n3_66972));
return listed({({ const Value t149018[] = {a2_66968, d_66970, Value(u_66979)}; call(G.mix_25, undefined, t149018, uint32_t(3)); }), ({ const Value t149019[] = {b_66969, e_66971, Value(u_66979)}; call(G.mix_25, undefined, t149019, uint32_t(3)); }), Value((0.56 + (0.4 * std::sin(({ double t149020 = (num(get(K2_66976, NM(90), SITE(100635))) * num(v_66975)); (t149020 - (num(k_66978) * 0.85)); })))))});
}
// quiver 83238
Value w11090(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67634 = c[0]; 
Value L2_67636 = Value(array()); Value W6_67637 = listed({listed({listed({Value((-0.09)), Value(0.0)}), listed({Value((-0.055)), Value(0.3)}), listed({Value((-0.04)), Value(0.5)}), listed({Value(0.04), Value(0.5)}), listed({Value(0.055), Value(0.3)}), listed({Value(0.09), Value(0.0)})})});
for (Walk t150467(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t150467.next();) { Value d_67650 = t150467.now();
(void)f11092(0.0, 0.46, (num(d_67650) * 0.5), 0.19, 2.0, W6_67637, L2_67636, s2_67634);
}
return ({ const Value t150468[] = {L2_67636, W6_67637}; call(G.many3_2587, undefined, t150468, uint32_t(2)); });
}
// on13 83745
Value f11190(Value q3_67976, Value c2_67968, Value e_67970) { 
(void)({ const Value t150996 = c2_67968; invoke(t150996, NM(148), SITE(101701), nullptr, uint32_t(0)); });
(void)({ const Value t150997 = e_67970; ({ const Value t150998[] = {Value(function(w11191, "", 2, {c2_67968}, 2))}; invoke(t150997, NM(12), SITE(101702), t150998, uint32_t(1)); }); });
(void)({ const Value t150999 = c2_67968; invoke(t150999, NM(158), SITE(101703), nullptr, uint32_t(0)); });
(void)({ const Value t151000 = q3_67976; set(c2_67968, NM(49), t151000, SITE(101704)); t151000; });
(void)({ const Value t151001 = c2_67968; invoke(t151001, NM(74), SITE(101705), nullptr, uint32_t(0)); });
return undefined;
}
// arm3 84250
Value f11255(double x_68335, double y_68336, Value a2_68337, double L2_68338, double t_68339, double d_68340, Value P14_68328, Value bark2_68331, Value T4_68327, Value ends4_68333) { 
double X_68341 = (x_68335 + (std::sin(num(a2_68337)) * L2_68338)); double Y_68342 = (y_68336 + (std::cos(num(a2_68337)) * L2_68338));
(void)({ const Value t152111 = P14_68328; ({ const Value t152112[] = {listed({listed({Value((x_68335 - t_68339)), Value((y_68336 - 0.2))}), listed({Value((x_68335 + t_68339)), Value((y_68336 - 0.2))}), listed({Value((X_68341 + (t_68339 * 0.45))), Value(Y_68342)}), listed({Value((X_68341 - (t_68339 * 0.45))), Value(Y_68342)})}), bark2_68331, Value(false)}; invoke(t152111, NM(129), SITE(102396), t152112, uint32_t(3)); }); });
(void)({ const Value t152113 = P14_68328; ({ const Value t152114[] = {listed({listed({listed({Value((x_68335 - t_68339)), Value(y_68336)}), listed({Value((X_68341 - (t_68339 * 0.45))), Value(Y_68342)})}), listed({listed({Value((x_68335 + t_68339)), Value(y_68336)}), listed({Value((X_68341 + (t_68339 * 0.45))), Value(Y_68342)})})}), get(T4_68327, NM(92), SITE(102397)), Value(0.7)}; invoke(t152113, NM(372), SITE(102398), t152114, uint32_t(3)); }); });
(void)({ const Value t152115 = ends4_68333; ({ const Value t152116[] = {listed({Value(X_68341), Value(Y_68342)})}; invoke(t152115, NM(5), SITE(102399), t152116, uint32_t(1)); }); });
if (truthy(d_68340)) {
for (Walk t152117(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t152117.next();) { Value e_68343 = t152117.now();
(void)f11255(X_68341, (Y_68342 - 0.05), Value(({ double t152120 = (num(a2_68337) * 0.7); (t152120 + (num(e_68343) * (0.55 + (0.2 * num(({ const Value t152118 = T4_68327; ({ const Value t152119[] = {lengthOf(ends4_68333, SITE(102400))}; invoke(t152118, NM(313), SITE(102401), t152119, uint32_t(1)); }); })))))); })), (L2_68338 * 0.56), (t_68339 * 0.46), (d_68340 - 1.0), P14_68328, bark2_68331, T4_68327, ends4_68333);
}
}
return undefined;
}
// function 84384
Value w11275(const Call& c) { (void)c;   const Value K_68416 = c.fn->held_()[0]; const Value i_68417 = c.fn->held_()[1];   
{ double j_68420 = 0.0;
for (; (j_68420 < 3.0); (j_68420 = (j_68420 + 1.0))) {
(void)({ const Value t152387 = K_68416; ({ const Value t152388[] = {TX(7419), Value(({ double t152389 = (num(get(i_68417, NM(283), SITE(102588))) - 3.0); (t152389 + (j_68420 * 2.8)); })), Value((num(get(i_68417, NM(298), SITE(102589))) - 1.0)), made(SHAPE(1753), {Value((truthy(double(i32(j_68420) & i32(1.0))) ? (-1.0) : 1.0)), ({ Value t152390 = get(K_68416, NM(90), SITE(102590)); add(t152390, Value(j_68420)); })})}; invoke(t152387, NM(923), SITE(102591), t152388, uint32_t(4)); }); });
} }
return undefined;
}
// function 84557
Value w11293(const Call& c) { Globals& G = *now_; (void)c;   const Value K_68527 = c.fn->held_()[0]; const Value i_68528 = c.fn->held_()[1]; const Value T4_68529 = c.fn->held_()[2];   
return ({ const Value t152788 = G.things7_2658; ({ const Value t152789[] = {K_68527, i_68528, T4_68529}; invoke(t152788, NM(2953), SITE(102885), t152789, uint32_t(3)); }); });
}
// up6 85425
Value f11355(Value K2_68876, Value X_68877, Value z_68878, Value go4_68879) { 
const Value t153853 = K2_68876; needObject(t153853); Value c2_68880 = get(t153853, NM(127), SITE(103611)); double d_68881 = (less(z_68878, Value(52.0), 0) ? 0.0 : Jmin(0.0, ({ Value t153862 = ({ const Value t153854 = K2_68876; ({ const Value t153855[] = {({ const Value t153856 = get(K2_68876, NM(308), SITE(103612)); ({ const Value t153857[] = {X_68877}; invoke(t153856, NM(481), SITE(103613), t153857, uint32_t(1)); }); }), z_68878}; invoke(t153854, NM(420), SITE(103614), t153855, uint32_t(2)); }); }); (num(t153862) - num(({ const Value t153858 = K2_68876; ({ const Value t153859[] = {({ const Value t153860 = get(K2_68876, NM(287), SITE(103615)); ({ const Value t153861[] = {X_68877, z_68878}; invoke(t153860, NM(6), SITE(103616), t153861, uint32_t(2)); }); }), z_68878}; invoke(t153858, NM(420), SITE(103617), t153859, uint32_t(2)); }); }))); })));
if ((d_68881 > (-1.0))) {
return call(go4_68879, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t153863 = c2_68880; invoke(t153863, NM(54), SITE(103618), nullptr, uint32_t(0)); });
(void)({ const Value t153864 = c2_68880; ({ const Value t153865[] = {Value(0.0), Value(d_68881)}; invoke(t153864, NM(120), SITE(103619), t153865, uint32_t(2)); }); });
(void)call(go4_68879, undefined, nullptr, uint32_t(0));
(void)({ const Value t153866 = c2_68880; invoke(t153866, NM(61), SITE(103620), nullptr, uint32_t(0)); });
return undefined;
}
// function 86129
Value w11450(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_69172 = c.fn->held_()[0];  Value j_69175 = c[0]; 
return listed({Value((num(({ Value t154729 = add(j_69175, Value(0.5)); add(t154729, Value((0.3 * (num(({ const Value t154728[] = {sd_69172, Value(2300.0), j_69175}; call(G.hash_28, undefined, t154728, uint32_t(3)); })) - 0.5)))); })) * 19000.0)), Value((1700.0 + (600.0 * num(({ const Value t154730[] = {sd_69172, Value(2301.0), j_69175}; call(G.hash_28, undefined, t154730, uint32_t(3)); })))))});
}
// function 88790
Value w11624(const Call& c) { (void)c;   const Value K_70519 = c.fn->held_()[0]; const Value i_70520 = c.fn->held_()[1];   
(void)({ const Value t158614 = K_70519; ({ const Value t158615[] = {Value((num(get(i_70520, NM(283), SITE(106365))) - 3.0)), Value((num(get(i_70520, NM(298), SITE(106366))) - 1.2)), ({ Obj* t158616 = object(3); copyInto(t158616, ({ const Value t158617 = K_70519; ({ const Value t158618[] = {get(i_70520, NM(296), SITE(106367))}; invoke(t158617, NM(466), SITE(106368), t158618, uint32_t(1)); }); })); t158616->put(NM(94), TX(640)); t158616->put(NM(121), Value(1.0)); Value{t158616}; })}; invoke(t158614, NM(312), SITE(106369), t158615, uint32_t(3)); }); });
(void)({ const Value t158619 = K_70519; ({ const Value t158620[] = {add(get(i_70520, NM(283), SITE(106370)), Value(4.6)), Value((num(get(i_70520, NM(298), SITE(106371))) - 1.2)), ({ Obj* t158621 = object(3); copyInto(t158621, ({ const Value t158622 = K_70519; ({ const Value t158623[] = {add(get(i_70520, NM(296), SITE(106372)), Value(1.0))}; invoke(t158622, NM(466), SITE(106373), t158623, uint32_t(1)); }); })); t158621->put(NM(94), TX(640)); t158621->put(NM(121), Value((-1.0))); Value{t158621}; })}; invoke(t158619, NM(312), SITE(106374), t158620, uint32_t(3)); }); });
(void)({ const Value t158624 = K_70519; ({ const Value t158625[] = {add(get(i_70520, NM(283), SITE(106375)), Value(13.6)), Value((num(get(i_70520, NM(298), SITE(106376))) - 1.0)), ({ Obj* t158626 = object(4); copyInto(t158626, ({ const Value t158627 = K_70519; ({ const Value t158628[] = {add(get(i_70520, NM(296), SITE(106377)), Value(2.0))}; invoke(t158627, NM(466), SITE(106378), t158628, uint32_t(1)); }); })); t158626->put(NM(94), TX(877)); t158626->put(NM(649), TX(2080)); t158626->put(NM(121), Value((-1.0))); Value{t158626}; })}; invoke(t158624, NM(312), SITE(106379), t158625, uint32_t(3)); }); });
return undefined;
}
// scarp 89307
Value w11691(const Call& c) { Globals& G = *now_; (void)c;     Value X_70941 = c[0]; Value z_70942 = c[1]; Value base9_70943 = c[2]; Value k_70944 = c[3]; Value sd_70945 = c[4]; 
Value n3_70946 = ({ const Value t159699[] = {sd_70945, k_70944, X_70941, z_70942}; call(G.roll2_2785, undefined, t159699, uint32_t(4)); }); Value side7_70947 = ({ const Value t159700[] = {Value((num(({ const Value t159701[] = {sd_70945, Value(610.0), Value((num(X_70941) / 2300.0))}; call(G.noise_29, undefined, t159701, uint32_t(3)); })) * 1.9)), Value((-1.0)), Value(1.0)}; call(G.clamp_24, undefined, t159700, uint32_t(3)); }); double off3_70948 = Jmax(0.0, (num(z_70942) - 45.0)); Value near11_70949 = ({ Value t159702 = add(base9_70943, Value((Jmin(off3_70948, 620.0) * (less(side7_70947, Value(0.0), 1) ? (0.3 * num(side7_70947)) : (0.42 * num(side7_70947)))))); add(t159702, Value(((off3_70948 * 0.06) * num(n3_70946)))); });
if (less(z_70942, Value(700.0), 0)) {
return near11_70949;
}
double r_70950 = (1.0 - std::fabs(num(({ const Value t159703[] = {sd_70945, k_70944, Value((num(X_70941) / ((num(z_70942) * 0.3) + 1500.0)))}; call(G.noise_29, undefined, t159703, uint32_t(3)); })))); double r22_70951 = (1.0 - std::fabs(num(({ const Value t159704[] = {sd_70945, add(k_70944, Value(40.0)), Value((num(X_70941) / ((num(z_70942) * 0.1) + 420.0)))}; call(G.noise_29, undefined, t159704, uint32_t(3)); })))); Value wall4_70952 = ({ const Value t159705[] = {sd_70945, add(k_70944, Value(300.0)), Value((num(X_70941) / ((num(z_70942) * 0.2) + 700.0)))}; call(G.noise_29, undefined, t159705, uint32_t(3)); }); Value top2_70953 = ({ const Value t159706[] = {Value(((760.0 + ((260.0 * r_70950) * r_70950)) + (90.0 * num(n3_70946)))), Value((((1500.0 + ((560.0 * r_70950) * r_70950)) + ((190.0 * r22_70951) * r22_70951)) + (210.0 * num(({ const Value t159707[] = {wall4_70952, Value(0.05), Value(0.13)}; call(G.ease_27, undefined, t159707, uint32_t(3)); }))))), ({ const Value t159708[] = {({ const Value t159709[] = {Value((num(({ const Value t159710[] = {sd_70945, Value(610.0), Value((num(X_70941) / (1900.0 + (num(z_70942) * 0.6))))}; call(G.noise_29, undefined, t159710, uint32_t(3)); })) * 1.9)), Value((-1.0)), Value(1.0)}; call(G.clamp_24, undefined, t159709, uint32_t(3)); }), Value((-0.6)), Value(0.1)}; call(G.ease_27, undefined, t159708, uint32_t(3)); })}; call(G.mix_25, undefined, t159706, uint32_t(3)); });
return ({ const Value t159711[] = {near11_70949, top2_70953, ({ const Value t159712[] = {Value(std::log(num(z_70942))), Value(std::log(700.0)), Value(std::log(6500.0))}; call(G.ease_27, undefined, t159712, uint32_t(3)); })}; call(G.mix_25, undefined, t159711, uint32_t(3)); });
}
// dry 89325
Value w11701(const Call& c) { Globals& G = *now_; (void)c;     Value d_70983 = c[0]; 
return Value((0.34 * (num(({ const Value t159738[] = {d_70983}; call(G.green3_2776, undefined, t159738, uint32_t(1)); })) - 0.72)));
}
// species 89822
Value w11717(const Call& c) { (void)c;     Value r_71000 = c[0]; 
return (less(r_71000, Value(0.34), 0) ? listed({TX(2083), Value(5.0), Value(9.0)}) : (less(r_71000, Value(0.62), 0) ? listed({TX(2082), Value(6.0), Value(10.0)}) : (less(r_71000, Value(0.8), 0) ? listed({TX(7469), Value(6.0), Value(11.0)}) : listed({TX(2126), Value(3.0), Value(5.0)}))));
}
// function 91026
Value w11809(const Call& c) { (void)c;   const double x_71273 = num(c.fn->held_()[0]); const double y_71275 = num(c.fn->held_()[1]);  Value __71278 = c[0]; Value k_71279 = c[1]; 
return listed({listed({Value((x_71273 + (num(k_71279) * 0.52))), Value(y_71275)}), listed({Value((x_71273 + (num(k_71279) * 0.52))), Value((y_71275 + 2.2))})});
}
// early 91064
Value w11818(const Call& c) { (void)c;     Value e_71296 = c[0]; 
return Value((less(get(e_71296, NM(79), SITE(107511)), Value(0.75), 0) && less(get(e_71296, NM(434), SITE(107512)), Value(24.0), 0)));
}
// species 91322
Value w11840(const Call& c) { (void)c;     Value r_71379 = c[0]; 
return (less(r_71379, Value(0.3), 0) ? listed({TX(7568), Value(6.0), Value(12.0)}) : (less(r_71379, Value(0.5), 0) ? listed({TX(1047), Value(2.4), Value(4.4)}) : (less(r_71379, Value(0.9), 0) ? listed({TX(7569), Value(7.0), Value(14.0)}) : listed({TX(7571), Value(1.0), Value(2.0)}))));
}
// armadillo 93871
Value w12034(const Call& c) { Globals& G = *now_; (void)c;     Value K_72611 = c[0]; Value q2_72612 = c[1]; Value T4_72613 = c[2]; 
const Value t164219 = listOf(({ const Value t164215[] = {({ Value t164218 = get(K_72611, NM(90), SITE(109726)); add(t164218, Value((num(({ const Value t164216 = T4_72613; ({ const Value t164217[] = {Value(2.0)}; invoke(t164216, NM(313), SITE(109727), t164217, uint32_t(1)); }); })) * 30.0))); }), Value(0.7), Value(12.0)}; call(G.turn2_2904, undefined, t164215, uint32_t(3)); })); Value at11_72614 = element(t164219, 0.0); Value dir_72615 = element(t164219, 1.0); Value P14_72616 = ({ const Value t164220[] = {K_72611, ({ Value t164221 = get(T4_72613, NM(0), SITE(109728)); add(t164221, Value((num(at11_72614) * num(get(T4_72613, NM(361), SITE(109729)))))); }), get(T4_72613, NM(33), SITE(109730)), get(T4_72613, NM(361), SITE(109731)), get(T4_72613, NM(365), SITE(109732)), dir_72615}; call(G.pen3_1566, undefined, t164220, uint32_t(6)); });
Value g_72617 = ({ const Value t164222 = T4_72613; ({ const Value t164223[] = {listed({Value(148.0), Value(134.0), Value(120.0)})}; invoke(t164222, NM(74), SITE(109733), t164223, uint32_t(1)); }); }); double s2_72618 = (0.05 * std::sin((num(get(K_72611, NM(90), SITE(109734))) * 7.0)));
for (Walk t164224(listed({listed({Value((-0.18)), Value(1.0)}), listed({Value((-0.1)), Value((-1.0))}), listed({Value(0.12), Value((-1.0))}), listed({Value(0.2), Value(1.0)})})); t164224.next();) { const Value t164225 = listOf(t164224.now()); Value a2_72619 = element(t164225, 0.0); Value e_72620 = element(t164225, 1.0);
(void)({ const Value t164226 = P14_72616; ({ const Value t164227[] = {listed({listed({listed({a2_72619, Value(0.12)}), listed({add(a2_72619, Value((s2_72618 * num(e_72620)))), Value(0.01)})})}), g_72617, Value(Jmax(1.2, (0.05 * num(get(T4_72613, NM(361), SITE(109735))))))}; invoke(t164226, NM(372), SITE(109736), t164227, uint32_t(3)); }); });
}
(void)({ const Value t164228 = P14_72616; ({ const Value t164229[] = {listed({listed({listed({Value((-0.22)), Value(0.14)}), listed({Value((-0.4)), Value(0.06)}), listed({Value((-0.56)), Value(0.04)})})}), g_72617, Value(Jmax(1.0, (0.035 * num(get(T4_72613, NM(361), SITE(109737))))))}; invoke(t164228, NM(372), SITE(109738), t164229, uint32_t(3)); }); });
(void)({ const Value t164230 = P14_72616; ({ const Value t164231[] = {listed({listed({Value(0.22), Value(0.2)}), listed({Value(0.3), Value(0.22)}), listed({Value(0.31), Value(0.31)}), listed({Value(0.36), Value(0.22)}), listed({Value(0.42), Value(0.16)}), listed({Value(0.54), Value(0.07)}), listed({Value(0.4), Value(0.07)}), listed({Value(0.24), Value(0.1)})}), g_72617}; invoke(t164230, NM(129), SITE(109739), t164231, uint32_t(2)); }); });
(void)({ const Value t164232 = P14_72616; ({ const Value t164233[] = {listed({listed({Value((-0.26)), Value(0.08)}), listed({Value((-0.28)), Value(0.3), Value((-0.04)), Value(0.34)}), listed({Value(0.2), Value(0.36), Value(0.28), Value(0.1)}), listed({Value(0.0), Value(0.05), Value((-0.26)), Value(0.08)})}), g_72617}; invoke(t164232, NM(596), SITE(109740), t164233, uint32_t(2)); }); });
(void)({ const Value t164234 = P14_72616; ({ const Value t164235[] = {listed({listed({listed({Value((-0.1)), Value(0.1)}), listed({Value((-0.1)), Value(0.32)})}), listed({listed({Value((-0.01)), Value(0.09)}), listed({Value(0.0), Value(0.33)})}), listed({listed({Value(0.08), Value(0.1)}), listed({Value(0.1), Value(0.31)})})}), ({ const Value t164236 = K_72611; ({ const Value t164237[] = {G.BLACK18_2862, Value(0.4)}; invoke(t164236, NM(359), SITE(109741), t164237, uint32_t(2)); }); }), Value(0.8)}; invoke(t164234, NM(372), SITE(109742), t164235, uint32_t(3)); }); });
return undefined;
}
// fair3 96829
Value w12274(const Call& c) { Globals& G = *now_; (void)c;     Value e_74084 = c[0]; 
return ({ const Value t168614 = ({ const Value t168613 = ({ const Value t168612[] = {e_74084}; call(G.day15_3010, undefined, t168612, uint32_t(1)); }); !truthy(t168613) ? t168613 : Value(less(get(get(e_74084, NM(309), SITE(112168)), NM(293), SITE(112169)), Value(0.15), 0)); }); !truthy(t168614) ? t168614 : Value(less(get(get(e_74084, NM(309), SITE(112170)), NM(333), SITE(112171)), Value(0.85), 0)); });
}
// species 97200
Value w12301(const Call& c) { (void)c;     Value r_74146 = c[0]; 
return (less(r_74146, Value(0.5), 0) ? listed({TX(2138), Value(11.0), Value(17.0)}) : (less(r_74146, Value(0.82), 0) ? listed({TX(2137), Value(7.0), Value(12.0)}) : listed({TX(2181), Value(1.6), Value(3.0)})));
}
// pilgrims 100524
Value w12522(const Call& c) { Globals& G = *now_; (void)c;     Value K_75502 = c[0]; Value q2_75503 = c[1]; Value T4_75504 = c[2]; 
(void)({ const Value t172242[] = {K_75502, q2_75503, T4_75504, Value((2.0 + double(i32((num(({ const Value t172243 = T4_75504; ({ const Value t172244[] = {Value(3.0)}; invoke(t172243, NM(313), SITE(114091), t172244, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(54.0), Value(0.95), Value(function(w12523, "", 4, {K_75502, q2_75503, T4_75504}, 2))}; call(G.walkers3_3096, undefined, t172242, uint32_t(7)); });
return undefined;
}
// cherrypicnic 100829
Value w12558(const Call& c) { Globals& G = *now_; (void)c;     Value K_75726 = c[0]; Value q2_75727 = c[1]; Value T4_75728 = c[2]; 
Value P14_75729 = ({ const Value t172967[] = {K_75726, T4_75728}; call(G.at7_3092, undefined, t172967, uint32_t(2)); }); Value f3_75730 = ({ const Value t172968[] = {K_75726}; call(G.near6_1563, undefined, t172968, uint32_t(1)); });
(void)({ const Value t172969[] = {K_75726, P14_75729, Value((-1.4)), Value(7.0), TX(2227), ({ const Value t172970[] = {get(q2_75727, NM(302), SITE(114541)), Value(6.0)}; call(G.mod2_1706, undefined, t172970, uint32_t(2)); })}; call(G.grow2_1693, undefined, t172969, uint32_t(6)); });
(void)({ const Value t172971[] = {K_75726, P14_75729, Value(4.6), Value(6.0), TX(2227), ({ const Value t172972[] = {add(get(q2_75727, NM(302), SITE(114542)), Value(1.0)), Value(6.0)}; call(G.mod2_1706, undefined, t172972, uint32_t(2)); })}; call(G.grow2_1693, undefined, t172971, uint32_t(6)); });
(void)({ const Value t172973 = P14_75729; ({ const Value t172974[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(3.4), Value(0.0)}), listed({Value(3.8), Value((-0.3))}), listed({Value((-3.4)), Value((-0.3))})}), ({ const Value t172975[] = {listed({Value(60.0), Value(118.0), Value(190.0)})}; call(f3_75730, undefined, t172975, uint32_t(1)); })}; invoke(t172973, NM(129), SITE(114543), t172974, uint32_t(2)); }); });
{ double e_75731 = 0.0;
for (; (e_75731 < 5.0); (e_75731 = (e_75731 + 1.0))) {
(void)({ const Value t172977[] = {K_75726, Value(({ double t172978 = (num(get(q2_75727, NM(283), SITE(114544))) - 2.5); (t172978 + (e_75731 * 1.25)); })), Value((num(get(q2_75727, NM(298), SITE(114545))) - 0.25)), ({ Obj* t172979 = object(3); copyInto(t172979, ({ const Value t172980 = K_75726; ({ const Value t172981[] = {({ Value t172982 = get(q2_75727, NM(302), SITE(114546)); add(t172982, Value((e_75731 * 13.0))); })}; invoke(t172980, NM(466), SITE(114547), t172981, uint32_t(1)); }); })); t172979->put(NM(94), ({ Value t172985 = listed({TX(1160), TX(6606), TX(6606), TX(1160), TX(6606)}); element(t172985, ({ const Value t172983[] = {({ double t172984 = e_75731; add(Value(t172984), get(q2_75727, NM(302), SITE(114548))); }), Value(5.0)}; call(G.mod2_1706, undefined, t172983, uint32_t(2)); })); })); t172979->put(NM(121), Value((((e_75731 > 2.0) || (e_75731 == 1.0)) ? (-1.0) : 1.0))); Value{t172979}; })}; call(G.onFloor_3091, undefined, t172977, uint32_t(4)); });
} }
(void)({ const Value t172986 = P14_75729; ({ const Value t172987[] = {Value((-0.4)), Value(0.0), Value(0.6), Value(0.3), ({ const Value t172988[] = {listed({Value(200.0), Value(60.0), Value(60.0)})}; call(f3_75730, undefined, t172988, uint32_t(1)); })}; invoke(t172986, NM(259), SITE(114549), t172987, uint32_t(5)); }); });
(void)({ const Value t172989 = P14_75729; ({ const Value t172990[] = {Value(1.2), Value(0.0), Value(0.3), Value(0.4), ({ const Value t172991[] = {listed({Value(110.0), Value(150.0), Value(90.0)})}; call(f3_75730, undefined, t172991, uint32_t(1)); })}; invoke(t172989, NM(259), SITE(114550), t172990, uint32_t(5)); }); });
return undefined;
}
// ribs2 101572
Value w12633(const Call& c) { Globals& G = *now_; (void)c;     Value sd_76110 = c[0]; Value k_76111 = c[1]; Value X_76112 = c[2]; Value a2_76113 = c[3]; 
Value r_76114 = ({ const Value t173908[] = {sd_76110, k_76111, X_76112, a2_76113}; call(G.ridge5_3141, undefined, t173908, uint32_t(4)); });
return Value(({ double t173910 = ((num(r_76114) * num(r_76114)) * 0.62); (t173910 + ((0.38 * Jpow(num(({ const Value t173909[] = {sd_76110, add(k_76111, Value(31.0)), X_76112, Value((num(a2_76113) * 0.34))}; call(G.ridge5_3141, undefined, t173909, uint32_t(4)); })), 2.0)) * num(r_76114))); }));
}
// species 102222
Value w12667(const Call& c) { (void)c;     Value r_76227 = c[0]; 
return (less(r_76227, Value(0.34), 0) ? listed({TX(2207), Value(5.0), Value(10.0)}) : (less(r_76227, Value(0.66), 0) ? listed({TX(6529), Value(7.0), Value(13.0)}) : (less(r_76227, Value(0.92), 0) ? listed({TX(2244), Value(11.0), Value(20.0)}) : listed({TX(1833), Value(5.0), Value(9.0)}))));
}
// nose 104698
Value w12821(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76787 = c[0]; 
(void)({ const Value t175590 = P14_76787; ({ const Value t175591[] = {({ const Value t175592[] = {Value(100.0), Value(66.0), Value(146.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_3206, undefined, t175592, uint32_t(7)); }), Value(100.0), Value(146.0), listed({listed({Value(0.0), TX(1368), Value(0.1)}), listed({Value(0.5), TX(1368), Value(0.45)}), listed({Value(1.0), TX(1368), Value(0.1)})})}; invoke(t175590, NM(362), SITE(115991), t175591, uint32_t(4)); }); });
(void)({ const Value t175593[] = {P14_76787, TX(8092), TX(8093)}; call(G.line5_3227, undefined, t175593, uint32_t(3)); });
(void)({ Value t175594 = listed({Value(150.0), Value(89.0), Value(234.0), Value(80.0), Value(9.0), Value((-1.4)), Value(2.0)}); f4073(P14_76787, t175594, TX(35), made(SHAPE(1871), {Value(194.0), Value(44.0), Value(1.0)})); });
(void)({ const Value t175595[] = {P14_76787, Value(92.0)}; call(G.vanface_3257, undefined, t175595, uint32_t(2)); });
Value d_76788 = ({ const Value t175596[] = {Value(74.0), Value(48.0), Value(97.0), Value(54.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_3206, undefined, t175596, uint32_t(7)); });
(void)({ const Value t175597[] = {P14_76787, d_76788, Value(74.0), Value(97.0)}; call(G.hole2_3229, undefined, t175597, uint32_t(4)); });
(void)({ const Value t175598[] = {P14_76787, Value(76.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(2318), Value(0.8), Value(1.6)}; call(G.slats_3228, undefined, t175598, uint32_t(9)); });
(void)({ const Value t175599[] = {P14_76787, Value(36.0), Value(70.0), TX(2304), Value(98.0), Value(88.0), Value(1.0)}; call(G.bump2_5876, undefined, t175599, uint32_t(7)); });
(void)({ const Value t175600[] = {P14_76787, ({ const Value t175601[] = {Value(41.0), Value(46.0), Value(50.0), Value(50.0), Value(3.0)}; call(G.pan_3206, undefined, t175601, uint32_t(5)); }), Value(41.0), Value(50.0)}; call(G.hole2_3229, undefined, t175600, uint32_t(4)); });
(void)({ const Value t175602 = P14_76787; ({ const Value t175603[] = {({ const Value t175604[] = {Value(74.0), Value(50.0), Value(6.4), Value(5.0)}; call(G.ov_3205, undefined, t175604, uint32_t(4)); }), TX(1435)}; invoke(t175602, NM(343), SITE(115992), t175603, uint32_t(2)); }); });
(void)({ const Value t175605[] = {P14_76787, Value(59.0), TX(1712)}; call(G.plate3_5877, undefined, t175605, uint32_t(3)); });
return undefined;
}
// nose 105432
Value w12872(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76907 = c[0]; 
Value s2_76908 = ({ const Value t176456[] = {P14_76907, made(SHAPE(596), {TX(32)})}; call(G.drv_3216, undefined, t176456, uint32_t(2)); });
(void)({ const Value t176457 = P14_76907; ({ const Value t176458[] = {({ const Value t176459[] = {Value(118.0), Value(66.0), Value(134.0), Value(74.0), Value(6.0)}; call(G.pan_3206, undefined, t176459, uint32_t(5)); }), Value(118.0), Value(135.0), listed({listed({Value(0.0), TX(1368), Value(0.1)}), listed({Value(1.0), TX(1368), Value(0.45)})})}; invoke(t176457, NM(362), SITE(116225), t176458, uint32_t(4)); }); });
(void)({ const Value t176460 = P14_76907; ({ const Value t176461[] = {({ const Value t176462[] = {Value(118.0), Value(66.0), Value(134.0), Value(74.0), Value(6.0)}; call(G.pan_3206, undefined, t176462, uint32_t(5)); }), Value(0.6), TX(2299), Value(0.7)}; invoke(t176460, NM(330), SITE(116226), t176461, uint32_t(4)); }); });
(void)({ const Value t176463[] = {P14_76907, ({ const Value t176464[] = {Value((-80.0)), Value(136.0), Value(80.0), Value(220.0)}; call(G.bx_3204, undefined, t176464, uint32_t(4)); }), Value(function(w12873, "", 0, {P14_76907, s2_76908}, 2))}; call(G.inside7_3211, undefined, t176463, uint32_t(3)); });
(void)({ const Value t176465 = P14_76907; ({ const Value t176466[] = {({ const Value t176467[] = {Value(138.0), Value(74.0), Value(172.0), Value(68.0), Value(4.0)}; call(G.pan_3206, undefined, t176467, uint32_t(5)); }), Value(2.4), TX(2304), Value(1.0)}; invoke(t176465, NM(330), SITE(116227), t176466, uint32_t(4)); }); });
(void)({ const Value t176468 = P14_76907; ({ const Value t176469[] = {({ const Value t176470[] = {Value(138.0), Value(74.0), Value(172.0), Value(68.0), Value(4.0)}; call(G.pan_3206, undefined, t176470, uint32_t(5)); }), listed({Value(140.0), Value(158.0), Value(168.0)}), Value(0.25)}; invoke(t176468, NM(101), SITE(116228), t176469, uint32_t(3)); }); });
Value g_76909 = ({ const Value t176471[] = {Value((-34.0)), Value(78.0), Value(34.0), Value(112.0), Value(3.0)}; call(G.bx_3204, undefined, t176471, uint32_t(5)); });
(void)({ const Value t176472[] = {P14_76907, g_76909, Value(78.0), Value(112.0)}; call(G.hole2_3229, undefined, t176472, uint32_t(4)); });
(void)({ const Value t176473[] = {P14_76907, Value(79.0), Value(111.0), Value(6.0), Value(32.0), Value(32.0), TX(2318), Value(0.8), Value(1.6)}; call(G.slats_3228, undefined, t176473, uint32_t(9)); });
(void)f4052(P14_76907, TX(318), Value(54.0), 96.0, 9.4, TX(2304), undefined);
(void)({ const Value t176474[] = {P14_76907, Value(77.0), Value(4.0), listed({listed({TX(1738), Value(102.0)})})}; call(G.discs_3266, undefined, t176474, uint32_t(4)); });
(void)({ const Value t176475 = P14_76907; ({ const Value t176476[] = {({ const Value t176477[] = {Value((-86.0)), Value(50.0), Value(86.0), Value(66.0), Value(2.0)}; call(G.bx_3204, undefined, t176477, uint32_t(5)); }), TX(2304)}; invoke(t176475, NM(101), SITE(116229), t176476, uint32_t(2)); }); });
(void)({ const Value t176478 = P14_76907; ({ const Value t176479[] = {({ const Value t176480[] = {Value((-86.0)), Value(50.0), Value(86.0), Value(66.0), Value(2.0)}; call(G.bx_3204, undefined, t176480, uint32_t(5)); }), Value(50.0), Value(66.0), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(1.0), TX(1578), Value(0.16)})})}; invoke(t176478, NM(362), SITE(116230), t176479, uint32_t(4)); }); });
(void)({ const Value t176481 = P14_76907; ({ const Value t176482[] = {TX(8146), Value(3.4), TX(2304), Value(1.0)}; invoke(t176481, NM(330), SITE(116231), t176482, uint32_t(4)); }); });
(void)({ const Value t176483 = P14_76907; ({ const Value t176484[] = {({ const Value t176485[] = {Value(20.0), Value(122.0), Value(8.0)}; call(G.ov_3205, undefined, t176485, uint32_t(3)); }), TX(2304)}; invoke(t176483, NM(343), SITE(116232), t176484, uint32_t(2)); }); });
(void)({ const Value t176486 = P14_76907; ({ const Value t176487[] = {({ const Value t176488[] = {Value(20.0), Value(122.0), Value(6.4)}; call(G.ov_3205, undefined, t176488, uint32_t(3)); }), TX(1618), Value(0.8)}; invoke(t176486, NM(343), SITE(116233), t176487, uint32_t(3)); }); });
(void)({ const Value t176489[] = {P14_76907, Value(58.0), TX(1712)}; call(G.plate3_5877, undefined, t176489, uint32_t(3)); });
(void)({ const Value t176490[] = {P14_76907, Value(80.0), Value(140.0), Value(20.0), Value(16.0), TX(2304)}; call(G.ears2_3220, undefined, t176490, uint32_t(6)); });
return undefined;
}
// function 105722
Value w12902(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76958 = c.fn->held_()[0];   
(void)({ const Value t176906 = P14_76958; ({ const Value t176907[] = {({ const Value t176908[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx_3204, undefined, t176908, uint32_t(4)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t176906, NM(101), SITE(116350), t176907, uint32_t(2)); }); });
(void)({ const Value t176909 = P14_76958; ({ const Value t176910[] = {({ const Value t176911[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx_3204, undefined, t176911, uint32_t(4)); }), Value(262.0), Value(316.0), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(0.3), TX(1435), Value(0.1)}), listed({Value(1.0), TX(1578), Value(0.2)})})}; invoke(t176909, NM(362), SITE(116351), t176910, uint32_t(4)); }); });
return undefined;
}
// front 107657
Value w13041(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77327 = c[0]; 
Value sk_77328 = listed({Value(168.0), Value(124.0), Value(96.0)});
(void)({ const Value t178902 = P14_77327; ({ const Value t178903[] = {TX(8284), Value(10.4), sk_77328, Value(1.0)}; invoke(t178902, NM(330), SITE(116979), t178903, uint32_t(4)); }); });
(void)({ const Value t178904 = P14_77327; ({ const Value t178905[] = {TX(8285), Value(10.4), sk_77328, Value(1.0)}; invoke(t178904, NM(330), SITE(116980), t178905, uint32_t(4)); }); });
(void)({ const Value t178906 = P14_77327; ({ const Value t178907[] = {({ const Value t178908[] = {Value(8.0), Value(26.0), Value(19.0), Value(37.0), Value(3.0)}; call(G.bx_3204, undefined, t178908, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t178906, NM(101), SITE(116981), t178907, uint32_t(2)); }); });
(void)({ const Value t178909 = P14_77327; ({ const Value t178910[] = {({ const Value t178911[] = {Value((-20.0)), Value(42.0), Value((-9.0)), Value(53.0), Value(3.0)}; call(G.bx_3204, undefined, t178911, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t178909, NM(101), SITE(116982), t178910, uint32_t(2)); }); });
(void)({ const Value t178912 = P14_77327; ({ const Value t178913[] = {TX(8286), Value(12.6), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t178912, NM(330), SITE(116983), t178913, uint32_t(4)); }); });
(void)({ const Value t178914 = P14_77327; ({ const Value t178915[] = {TX(8287), Value(12.6), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t178914, NM(330), SITE(116984), t178915, uint32_t(4)); }); });
(void)({ const Value t178916[] = {P14_77327, Value(92.0), Value(142.0), Value(14.0), Value(20.0), TX(1457)}; call(G.trunk2_3310, undefined, t178916, uint32_t(6)); });
(void)({ const Value t178917 = P14_77327; ({ const Value t178918[] = {TX(8288), Value(0.6), TX(1435), Value(0.6)}; invoke(t178917, NM(330), SITE(116985), t178918, uint32_t(4)); }); });
(void)({ const Value t178919[] = {P14_77327, Value(0.0), Value(0.0), Value(34.0)}; call(G.slim_3304, undefined, t178919, uint32_t(4)); });
(void)({ const Value t178920 = P14_77327; ({ const Value t178921[] = {TX(8289), Value(2.2), TX(2349), Value(1.0)}; invoke(t178920, NM(1710), SITE(116986), t178921, uint32_t(4)); }); });
(void)({ const Value t178922 = P14_77327; ({ const Value t178923[] = {TX(8290), Value(3.6), TX(2349), Value(1.0)}; invoke(t178922, NM(330), SITE(116987), t178923, uint32_t(4)); }); });
(void)({ const Value t178924 = P14_77327; ({ const Value t178925[] = {TX(8276), Value(2.8), TX(2304), Value(1.0)}; invoke(t178924, NM(330), SITE(116988), t178925, uint32_t(4)); }); });
(void)({ const Value t178926[] = {P14_77327, listed({Value(18.0), Value(137.0)}), listed({Value(25.0), Value(120.0)}), listed({Value(20.0), Value(104.0)}), TX(1457), Value(7.6), sk_77328}; call(G.arm_3309, undefined, t178926, uint32_t(7)); });
(void)({ const Value t178927 = P14_77327; ({ const Value t178928[] = {TX(8291), Value(2.4), TX(2304), Value(1.0)}; invoke(t178927, NM(1710), SITE(116989), t178928, uint32_t(4)); }); });
(void)({ const Value t178929 = P14_77327; ({ const Value t178930[] = {({ const Value t178931[] = {Value(0.0), Value(96.0), Value(3.6)}; call(G.ov_3205, undefined, t178931, uint32_t(3)); }), TX(1435)}; invoke(t178929, NM(101), SITE(116990), t178930, uint32_t(2)); }); });
(void)({ const Value t178932 = P14_77327; ({ const Value t178933[] = {({ const Value t178934[] = {Value(0.0), Value(96.0), Value(2.6)}; call(G.ov_3205, undefined, t178934, uint32_t(3)); }), TX(1618)}; invoke(t178932, NM(101), SITE(116991), t178933, uint32_t(2)); }); });
if (truthy(get(get(P14_77327, NM(133), SITE(116992)), NM(351), SITE(116993)))) {
(void)({ const Value t178935 = P14_77327; ({ const Value t178936[] = {({ const Value t178937[] = {Value(0.0), Value(96.0), Value(2.8)}; call(G.ov_3205, undefined, t178937, uint32_t(3)); }), listed({Value(255.0), Value(248.0), Value(230.0)})}; invoke(t178935, NM(101), SITE(116994), t178936, uint32_t(2)); }); });
}
(void)({ const Value t178938 = P14_77327; ({ const Value t178939[] = {({ const Value t178940[] = {Value((-5.0)), Value(140.0), Value(5.0), Value(150.0), Value(2.0)}; call(G.bx_3204, undefined, t178940, uint32_t(5)); }), sk_77328}; invoke(t178938, NM(101), SITE(116995), t178939, uint32_t(2)); }); });
(void)({ const Value t178941 = P14_77327; ({ const Value t178942[] = {({ const Value t178943[] = {Value(0.0), Value(153.0), Value(7.8), Value(10.0)}; call(G.ov_3205, undefined, t178943, uint32_t(4)); }), sk_77328}; invoke(t178941, NM(101), SITE(116996), t178942, uint32_t(2)); }); });
(void)({ const Value t178944 = P14_77327; ({ const Value t178945[] = {({ const Value t178946[] = {Value((-7.6)), Value(152.6), Value(7.6), Value(156.6), Value(1.6)}; call(G.bx_3204, undefined, t178946, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t178944, NM(101), SITE(116997), t178945, uint32_t(2)); }); });
(void)f4100(P14_77327, 157.0, 1.0);
return undefined;
}
// nose 107810
Value w13048(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77352 = c[0]; 
Value v_77353 = ({ const Value t179131[] = {Value(102.0), Value(44.0), Value(180.0), Value(45.0), Value(6.0), Value(0.0), Value(0.6)}; call(G.pan_3206, undefined, t179131, uint32_t(7)); });
(void)({ const Value t179132[] = {P14_77352, listed({listed({Value((-36.0)), Value(158.0), Value(2.0)}), listed({Value(36.0), Value(160.0), Value(4.0)})}), Value(0.7)}; call(G.crowd2_3317, undefined, t179132, uint32_t(3)); });
if (!truthy(get(get(P14_77352, NM(133), SITE(117058)), NM(155), SITE(117059)))) {
{
(void)({ Value t179133 = listed({Value(200.0), Value(190.0), Value(160.0)}); Value t179134 = listed({Value(146.0), Value(102.0), Value(74.0)}); f4066(P14_77352, Value(0.0), Value(152.0), 0.95, t179133, t179134, listed({Value(36.0), Value(30.0), Value(28.0)}), Value(true)); });
}
}
(void)({ const Value t179135 = P14_77352; ({ const Value t179136[] = {v_77353, Value(102.0), Value(180.0), listed({listed({Value(0.0), listed({Value(34.0), Value(42.0), Value(47.0)}), Value(0.55)}), listed({Value(0.5), G.SKY3_3214, Value(0.34)}), listed({Value(1.0), listed({Value(130.0), Value(146.0), Value(156.0)}), Value(0.4)})})}; invoke(t179135, NM(362), SITE(117060), t179136, uint32_t(4)); }); });
(void)({ const Value t179137 = P14_77352; ({ const Value t179138[] = {v_77353, Value(2.6), TX(2304), Value(1.0)}; invoke(t179137, NM(330), SITE(117061), t179138, uint32_t(4)); }); });
(void)({ const Value t179139 = P14_77352; ({ const Value t179140[] = {v_77353, Value(0.8), TX(1434), Value(0.8)}; invoke(t179139, NM(330), SITE(117062), t179140, uint32_t(4)); }); });
(void)({ const Value t179141 = P14_77352; ({ const Value t179142[] = {TX(8306), Value(1.1), TX(1435), Value(0.95)}; invoke(t179141, NM(330), SITE(117063), t179142, uint32_t(4)); }); });
Value f3_77354 = ({ const Value t179143[] = {listed({Value((-20.0)), Value(40.0), Value(6.0)}), listed({Value(20.0), Value(40.0), Value(6.0)}), listed({Value(44.0), Value(66.0), Value(14.0)}), listed({Value(47.0), Value(100.0), Value(5.0)}), listed({Value((-47.0)), Value(100.0), Value(5.0)}), listed({Value((-44.0)), Value(66.0), Value(14.0)})}; call(G.pp_3203, undefined, t179143, uint32_t(6)); });
(void)({ const Value t179144 = P14_77352; ({ const Value t179145[] = {({ const Value t179146[] = {listed({Value((-64.0)), Value(28.0)}), listed({Value(64.0), Value(28.0)}), listed({Value(64.0), Value(98.0)}), listed({Value((-64.0)), Value(98.0)})}; call(G.pp_3203, undefined, t179146, uint32_t(4)); }), TX(1435), Value(0.34)}; invoke(t179144, NM(101), SITE(117064), t179145, uint32_t(3)); }); });
(void)({ const Value t179147 = P14_77352; ({ const Value t179148[] = {f3_77354, TX(1457)}; invoke(t179147, NM(101), SITE(117065), t179148, uint32_t(2)); }); });
(void)({ const Value t179149 = P14_77352; ({ const Value t179150[] = {f3_77354, Value(40.0), Value(100.0), listed({listed({Value(0.0), G.SH_3212, Value(0.4)}), listed({Value(0.5), G.SH_3212, Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.26)})})}; invoke(t179149, NM(362), SITE(117066), t179150, uint32_t(4)); }); });
(void)({ const Value t179151 = P14_77352; ({ const Value t179152[] = {f3_77354, Value((-47.0)), Value(47.0), listed({listed({Value(0.0), G.SH_3212, Value(0.3)}), listed({Value(0.25), G.SH_3212, Value(0.0)}), listed({Value(0.75), G.SH_3212, Value(0.0)}), listed({Value(1.0), G.SH_3212, Value(0.3)})})}; invoke(t179151, NM(1709), SITE(117067), t179152, uint32_t(4)); }); });
(void)({ const Value t179153 = P14_77352; ({ const Value t179154[] = {f3_77354, Value(0.6), TX(2299), Value(0.7)}; invoke(t179153, NM(330), SITE(117068), t179154, uint32_t(4)); }); });
(void)({ const Value t179155 = P14_77352; ({ const Value t179156[] = {({ const Value t179157[] = {Value(60.0), Value(34.0), Value(63.0), Value(36.0), Value(1.0)}; call(G.pan_3206, undefined, t179157, uint32_t(5)); }), TX(2349)}; invoke(t179155, NM(101), SITE(117069), t179156, uint32_t(2)); }); });
(void)({ const Value t179158 = P14_77352; ({ const Value t179159[] = {TX(8307), Value(3.0), TX(2317), Value(1.0)}; invoke(t179158, NM(330), SITE(117070), t179159, uint32_t(4)); }); });
Value m3_77355 = TX(8308);
(void)({ const Value t179160 = P14_77352; ({ const Value t179161[] = {m3_77355, TX(1457)}; invoke(t179160, NM(101), SITE(117071), t179161, uint32_t(2)); }); });
(void)({ const Value t179162 = P14_77352; ({ const Value t179163[] = {m3_77355, Value(0.5), TX(2299), Value(0.7)}; invoke(t179162, NM(330), SITE(117072), t179163, uint32_t(4)); }); });
(void)({ const Value t179164 = P14_77352; ({ const Value t179165[] = {({ const Value t179166[] = {Value(0.0), Value(78.0), Value(9.6)}; call(G.ov_3205, undefined, t179166, uint32_t(3)); }), TX(1434)}; invoke(t179164, NM(101), SITE(117073), t179165, uint32_t(2)); }); });
(void)({ const Value t179167 = P14_77352; ({ const Value t179168[] = {TX(318), glue({TX(8309)}), listed({Value(184.0), Value(196.0), Value(202.0)})}; invoke(t179167, NM(383), SITE(117074), t179168, uint32_t(3)); }); });
(void)({ const Value t179169 = P14_77352; ({ const Value t179170[] = {({ const Value t179171[] = {Value(0.0), Value(78.0), Value(9.6)}; call(G.ov_3205, undefined, t179171, uint32_t(3)); }), Value(0.5), TX(1435), Value(0.6)}; invoke(t179169, NM(330), SITE(117075), t179170, uint32_t(4)); }); });
(void)({ const Value t179172 = P14_77352; ({ const Value t179173[] = {TX(1738), ({ const Value t179174[] = {Value(30.0), Value(78.0), Value(4.6)}; call(G.ov_3205, undefined, t179174, uint32_t(3)); })}; invoke(t179172, NM(383), SITE(117076), t179173, uint32_t(2)); }); });
(void)({ const Value t179175 = P14_77352; ({ const Value t179176[] = {({ const Value t179177[] = {Value(30.0), Value(78.0), Value(5.0)}; call(G.ov_3205, undefined, t179177, uint32_t(3)); }), Value(1.0), TX(1434), Value(0.9)}; invoke(t179175, NM(1710), SITE(117077), t179176, uint32_t(4)); }); });
(void)({ const Value t179178 = P14_77352; ({ const Value t179179[] = {TX(8310), Value(1.8), TX(1434), Value(1.0)}; invoke(t179178, NM(1710), SITE(117078), t179179, uint32_t(4)); }); });
(void)({ const Value t179180 = P14_77352; ({ const Value t179181[] = {({ const Value t179182[] = {Value(60.0), Value(114.0), Value(70.0), Value(130.0), Value(3.0)}; call(G.bx_3204, undefined, t179182, uint32_t(5)); }), TX(2304)}; invoke(t179180, NM(343), SITE(117079), t179181, uint32_t(2)); }); });
return undefined;
}
// dash 108964
Value w13150(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77593 = c[0]; 
(void)({ const Value t180476 = P14_77593; ({ const Value t180477[] = {({ const Value t180478[] = {TX(8436)}; call(G.s_3333, undefined, t180478, uint32_t(1)); }), TX(2304)}; invoke(t180476, NM(101), SITE(117484), t180477, uint32_t(2)); }); });
(void)({ const Value t180479 = P14_77593; ({ const Value t180480[] = {({ const Value t180481[] = {TX(8437)}; call(G.s_3333, undefined, t180481, uint32_t(1)); }), Value((-30.0)), Value((-17.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(84.0)}), Value(0.95)})})}; invoke(t180479, NM(362), SITE(117485), t180480, uint32_t(4)); }); });
(void)({ const Value t180482 = P14_77593; ({ const Value t180483[] = {({ const Value t180484[] = {TX(8438)}; call(G.s_3333, undefined, t180484, uint32_t(1)); }), listed({Value(52.0), Value(54.0), Value(56.0)})}; invoke(t180482, NM(101), SITE(117486), t180483, uint32_t(2)); }); });
(void)({ const Value t180485 = P14_77593; ({ const Value t180486[] = {({ const Value t180487[] = {TX(8438)}; call(G.s_3333, undefined, t180487, uint32_t(1)); }), Value((-31.0)), Value((-22.6)), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.25)})})}; invoke(t180485, NM(362), SITE(117487), t180486, uint32_t(4)); }); });
(void)({ const Value t180488 = P14_77593; ({ const Value t180489[] = {({ const Value t180490[] = {TX(8439)}; call(G.s_3333, undefined, t180490, uint32_t(1)); }), Value(0.3), TX(1435), Value(0.8)}; invoke(t180488, NM(330), SITE(117488), t180489, uint32_t(4)); }); });
(void)({ const Value t180491 = P14_77593; ({ const Value t180492[] = {({ const Value t180493[] = {TX(8440)}; call(G.s_3333, undefined, t180493, uint32_t(1)); }), TX(2336)}; invoke(t180491, NM(101), SITE(117489), t180492, uint32_t(2)); }); });
for (Walk t180494(listed({Value(28.6), Value(51.8)})); t180494.next();) { Value a2_77595 = t180494.now();
{
(void)({ const Value t180495 = P14_77593; ({ const Value t180496[] = {({ const Value t180497[] = {glue({a2_77595, TX(8441), add(a2_77595, Value(21.8)), TX(8441), add(a2_77595, Value(21.2)), TX(8442), add(a2_77595, Value(1.0)), TX(8443)})}; call(G.s_3333, undefined, t180497, uint32_t(1)); }), TX(1435)}; invoke(t180495, NM(101), SITE(117490), t180496, uint32_t(2)); }); });
{ double y_77596 = (-34.2);
for (; (y_77596 > (-41.0)); (void)(y_77596 = (y_77596 - 2.0))) {
(void)({ const Value t180499 = P14_77593; ({ const Value t180500[] = {glue({TX(2295), add(a2_77595, Value(0.8)), TX(25), Value(y_77596), TX(2296), add(a2_77595, Value(21.0)), TX(25), Value(y_77596)}), Value(0.4), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t180499, NM(330), SITE(117491), t180500, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t180501 = P14_77593; ({ const Value t180502[] = {({ const Value t180503[] = {TX(8444)}; call(G.s_3333, undefined, t180503, uint32_t(1)); }), TX(1435)}; invoke(t180501, NM(101), SITE(117492), t180502, uint32_t(2)); }); });
(void)({ const Value t180504 = P14_77593; ({ const Value t180505[] = {({ const Value t180506[] = {Value(51.0), Value((-50.4)), Value(20.0), Value(5.0), Value(0.4)}; call(G.box4_3337, undefined, t180506, uint32_t(5)); }), listed({Value(18.0), Value(60.0), Value(66.0)})}; invoke(t180504, NM(101), SITE(117493), t180505, uint32_t(2)); }); });
(void)({ const Value t180507 = P14_77593; ({ const Value t180508[] = {({ const Value t180509[] = {TX(8445)}; call(G.s_3333, undefined, t180509, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t180507, NM(101), SITE(117494), t180508, uint32_t(2)); }); });
(void)({ const Value t180510 = P14_77593; ({ const Value t180511[] = {({ const Value t180512[] = {Value((-37.0)), Value((-34.0)), Value(7.0)}; call(G.ring3_3336, undefined, t180512, uint32_t(3)); }), TX(2336)}; invoke(t180510, NM(101), SITE(117495), t180511, uint32_t(2)); }); });
(void)({ const Value t180513 = P14_77593; ({ const Value t180514[] = {({ const Value t180515[] = {Value((-37.0)), Value((-34.0)), Value(6.0)}; call(G.ring3_3336, undefined, t180515, uint32_t(3)); }), TX(1435)}; invoke(t180513, NM(101), SITE(117496), t180514, uint32_t(2)); }); });
for (Walk t180516(listed({Value((-31.0)), Value((-34.0)), Value((-37.0))})); t180516.next();) { Value y_77597 = t180516.now();
(void)({ const Value t180517 = P14_77593; ({ const Value t180518[] = {glue({TX(2295), Value(((-37.0) - std::sqrt((33.0 - Jpow(num(add(y_77597, Value(34.0))), 2.0))))), TX(25), y_77597, TX(8446), Value(((-37.0) + std::sqrt((33.0 - Jpow(num(add(y_77597, Value(34.0))), 2.0)))))}), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t180517, NM(330), SITE(117497), t180518, uint32_t(4)); }); });
}
Value F6_77594 = ({ const Value t180519[] = {TX(8447)}; call(G.m_3334, undefined, t180519, uint32_t(1)); });
(void)({ const Value t180520 = P14_77593; ({ const Value t180521[] = {F6_77594, TX(2304)}; invoke(t180520, NM(101), SITE(117498), t180521, uint32_t(2)); }); });
(void)({ const Value t180522 = P14_77593; ({ const Value t180523[] = {F6_77594, Value((-38.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value(0.5), listed({Value(140.0), Value(146.0), Value(150.0)})}), listed({Value(1.0), listed({Value(196.0), Value(201.0), Value(204.0)})})})}; invoke(t180522, NM(362), SITE(117499), t180523, uint32_t(4)); }); });
(void)({ const Value t180524 = P14_77593; ({ const Value t180525[] = {F6_77594, Value(0.4), TX(1435), Value(0.6)}; invoke(t180524, NM(330), SITE(117500), t180525, uint32_t(4)); }); });
(void)({ const Value t180526 = P14_77593; ({ const Value t180527[] = {({ const Value t180528[] = {TX(8448)}; call(G.s_3333, undefined, t180528, uint32_t(1)); }), TX(1435)}; invoke(t180526, NM(343), SITE(117501), t180527, uint32_t(2)); }); });
(void)({ const Value t180529 = P14_77593; ({ const Value t180530[] = {({ const Value t180531[] = {TX(8449)}; call(G.s_3333, undefined, t180531, uint32_t(1)); }), listed({Value(26.0), Value(34.0), Value(38.0)})}; invoke(t180529, NM(101), SITE(117502), t180530, uint32_t(2)); }); });
(void)({ const Value t180532 = P14_77593; ({ const Value t180533[] = {({ const Value t180534[] = {TX(8450)}; call(G.s_3333, undefined, t180534, uint32_t(1)); }), TX(1435)}; invoke(t180532, NM(101), SITE(117503), t180533, uint32_t(2)); }); });
(void)({ const Value t180535 = P14_77593; ({ const Value t180536[] = {({ const Value t180537[] = {TX(8451)}; call(G.s_3333, undefined, t180537, uint32_t(1)); }), TX(1435)}; invoke(t180535, NM(101), SITE(117504), t180536, uint32_t(2)); }); });
(void)({ const Value t180538 = P14_77593; ({ const Value t180539[] = {({ const Value t180540[] = {TX(8452)}; call(G.s_3333, undefined, t180540, uint32_t(1)); }), TX(1435)}; invoke(t180538, NM(101), SITE(117505), t180539, uint32_t(2)); }); });
(void)({ const Value t180541 = P14_77593; ({ const Value t180542[] = {({ const Value t180543[] = {TX(8453)}; call(G.s_3333, undefined, t180543, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t180541, NM(101), SITE(117506), t180542, uint32_t(2)); }); });
return undefined;
}
// v 109494
Value f13166(Value q2_77700, Value x_77694, Value z_77696, Value y_77695) { Globals& G = *now_; 
return ({ const Value t181672[] = {add(({ const Value t181677 = ({ const Value t181675 = ({ const Value t181673 = q2_77700; ({ const Value t181674[] = {TX(335)}; invoke(t181673, NM(45), SITE(117890), t181674, uint32_t(1)); }); }); ({ const Value t181676[] = {Value(function(w13167, "", 1, {x_77694, z_77696, y_77695}, 2))}; invoke(t181675, NM(41), SITE(117891), t181676, uint32_t(1)); }); }); ({ const Value t181678[] = {TX(335)}; invoke(t181677, NM(42), SITE(117892), t181678, uint32_t(1)); }); }), TX(8715))}; call(G.s_3333, undefined, t181672, uint32_t(1)); });
}
// LIT4 111086
Value w13238(const Call& c) { (void)c;     Value P14_78217 = c[0]; 
return Value((equal(get(get(P14_78217, NM(133), SITE(118980)), NM(351), SITE(118981)), TX(8020)) || less(({ Value t184855; t184855 = ({ const Value t184856 = get(get(P14_78217, NM(133), SITE(118982)), NM(351), SITE(118983)); if (t184856.none()) goto L184854; get(t184856, NM(565), SITE(118984)); }); L184854: t184855; }), Value(0.25), 1)));
}
// w 112735
Value f13301(Value d_78537, double y02_78538, double y12_78539, Value P14_78534) { 
(void)({ const Value t188365 = P14_78534; ({ const Value t188366[] = {d_78537, TX(1735)}; invoke(t188365, NM(101), SITE(120157), t188366, uint32_t(2)); }); });
(void)({ const Value t188367 = P14_78534; ({ const Value t188368[] = {d_78537, Value(y02_78538), Value(y12_78539), listed({listed({Value(0.0), listed({Value(40.0), Value(20.0), Value(12.0)}), Value(0.75)}), listed({Value(0.6), listed({Value(96.0), Value(52.0), Value(26.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(170.0), Value(108.0), Value(60.0)}), Value(0.4)})})}; invoke(t188367, NM(362), SITE(120158), t188368, uint32_t(4)); }); });
(void)({ const Value t188369 = P14_78534; ({ const Value t188370[] = {d_78537, Value(0.5), TX(1435), Value(0.8)}; invoke(t188369, NM(330), SITE(120159), t188370, uint32_t(4)); }); });
return undefined;
}
// draw 113092
Value w13314(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78607 = c[0]; 
(void)({ const Value t189006[] = {P14_78607, TX(10065), Value(2.6), TX(2317)}; call(G.tube6_3385, undefined, t189006, uint32_t(4)); });
(void)({ const Value t189007[] = {P14_78607, ({ const Value t189008[] = {TX(10066)}; call(G.run4_3361, undefined, t189008, uint32_t(1)); }), Value(1.1), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}; call(G.tube6_3385, undefined, t189007, uint32_t(5)); });
(void)({ const Value t189009 = P14_78607; ({ const Value t189010[] = {({ const Value t189011[] = {Value(24.0), Value((-4.6)), Value(6.4), Value(7.0), Value(1.4)}; call(G.box5_3363, undefined, t189011, uint32_t(5)); }), TX(1435)}; invoke(t189009, NM(343), SITE(120369), t189010, uint32_t(2)); }); });
(void)({ const Value t189012 = P14_78607; ({ const Value t189013[] = {({ const Value t189014[] = {Value(27.0), Value(0.4), Value(1.1)}; call(G.ov2_3362, undefined, t189014, uint32_t(3)); }), TX(22), Value(0.9)}; invoke(t189012, NM(343), SITE(120370), t189013, uint32_t(3)); }); });
(void)({ const Value t189015[] = {P14_78607, TX(10067), Value(5.6), TX(1435), Value(0.1)}; call(G.tube6_3385, undefined, t189015, uint32_t(5)); });
(void)({ const Value t189016 = P14_78607; ({ const Value t189017[] = {({ const Value t189018[] = {Value(20.0), Value(3.0), Value(5.0), Value(5.0), Value(1.2)}; call(G.box5_3363, undefined, t189018, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t189016, NM(343), SITE(120371), t189017, uint32_t(2)); }); });
return undefined;
}
// box6 113436
Value w13331(const Call& c) { (void)c;     Value x_78689 = c[0]; Value y_78690 = c[1]; Value w_78691 = c[2]; Value h4_78692 = c[3]; Value t189598 = c[4]; if (t189598.undef()) t189598 = Value(0.0); Value r_78693 = t189598; 
return glue({TX(2295), add(Value((num(x_78689) - (num(w_78691) / 2.0))), r_78693), TX(25), Value((num(y_78690) - (num(h4_78692) / 2.0))), TX(2300), Value((num(w_78691) - (2.0 * num(r_78693)))), TX(2383), r_78693, TX(2384), r_78693, TX(25), r_78693, TX(2301), Value((num(h4_78692) - (2.0 * num(r_78693)))), TX(8357), r_78693, TX(335), Value((-num(r_78693))), TX(25), r_78693, TX(2300), Value(((2.0 * num(r_78693)) - num(w_78691))), TX(2383), Value((-num(r_78693))), TX(2384), Value((-num(r_78693))), TX(25), Value((-num(r_78693))), TX(2301), Value(((2.0 * num(r_78693)) - num(h4_78692))), TX(8357), Value((-num(r_78693))), TX(335), r_78693, TX(25), Value((-num(r_78693))), TX(2297)});
}
// sp 115683
Value f13438(Value a2_79277, Value w_79278, Value P14_79275) { 
double q2_79279 = ((num(a2_79277) * M_PI) / 180.0); double c2_79280 = std::cos(q2_79279); double s2_79281 = std::sin(q2_79279); Value d_79283 = glue({TX(2295), f13439(4.0, 2.4, c2_79280, s2_79281), TX(2296), f13439(15.0, 1.5, c2_79280, s2_79281), TX(8021), f13439(18.0, 1.6, c2_79280, s2_79281), TX(335), f13439(19.4, 3.8, c2_79280, s2_79281), TX(2296), f13439(19.4, (-3.8), c2_79280, s2_79281), TX(8021), f13439(18.0, (-1.6), c2_79280, s2_79281), TX(335), f13439(15.0, (-1.5), c2_79280, s2_79281), TX(2296), f13439(4.0, (-2.4), c2_79280, s2_79281), TX(2297)});
(void)({ const Value t193463 = P14_79275; ({ const Value t193464[] = {d_79283, TX(2317)}; invoke(t193463, NM(101), SITE(122090), t193464, uint32_t(2)); }); });
(void)({ const Value t193465 = P14_79275; ({ const Value t193466[] = {d_79283, Value((-19.0)), Value(12.0), listed({listed({Value(0.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(214.0), Value(218.0), Value(220.0)}), Value(0.7)})})}; invoke(t193465, NM(362), SITE(122091), t193466, uint32_t(4)); }); });
(void)({ const Value t193467 = P14_79275; ({ const Value t193468[] = {d_79283, Value(0.35), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t193467, NM(330), SITE(122092), t193468, uint32_t(4)); }); });
(void)({ const Value t193469 = P14_79275; ({ const Value t193470[] = {glue({TX(2295), f13439(5.0, 0.0, c2_79280, s2_79281), TX(2296), f13439(16.0, 0.0, c2_79280, s2_79281)}), Value(0.5), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.5)}; invoke(t193469, NM(330), SITE(122093), t193470, uint32_t(4)); }); });
return undefined;
}
// rear 117042
Value w13492(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79635 = c[0]; 
Value D9_79636 = ({ const Value t195719[] = {G.B37_3476}; call(G.sym_3410, undefined, t195719, uint32_t(1)); });
(void)({ const Value t195720 = P14_79635; ({ const Value t195721[] = {Value(68.0), Value(30.75), Value(19.4)}; invoke(t195720, NM(650), SITE(122969), t195721, uint32_t(3)); }); });
(void)({ const Value t195722[] = {P14_79635, Value(118.0), Value(14.0), Value(30.0)}; call(G.under5_3416, undefined, t195722, uint32_t(4)); });
Value X_79637 = TX(11415);
(void)({ const Value t195723 = P14_79635; ({ const Value t195724[] = {X_79637, Value(22.0), Value(27.0), listed({listed({Value(0.0), TX(1435)}), listed({Value(1.0), TX(2318)})})}; invoke(t195723, NM(362), SITE(122970), t195724, uint32_t(4)); }); });
(void)({ const Value t195725 = P14_79635; ({ const Value t195726[] = {Value((-48.0)), Value(24.4), Value(2.6), Value(2.6), Value(false)}; invoke(t195725, NM(257), SITE(122971), t195726, uint32_t(5)); }); });
(void)({ const Value t195727 = P14_79635; ({ const Value t195728[] = {D9_79636}; invoke(t195727, NM(101), SITE(122972), t195728, uint32_t(1)); }); });
(void)({ const Value t195729[] = {P14_79635, D9_79636, Value(83.2), Value(30.0), Value(133.0)}; call(G.round11_3414, undefined, t195729, uint32_t(5)); });
(void)({ const Value t195730 = P14_79635; ({ const Value t195731[] = {TX(11416), listed({Value(16.0), Value(20.0), Value(23.0)}), Value(0.9)}; invoke(t195730, NM(343), SITE(122973), t195731, uint32_t(3)); }); });
Value V3_79638 = TX(11417);
(void)({ const Value t195732 = P14_79635; ({ const Value t195733[] = {V3_79638, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t195732, NM(343), SITE(122974), t195733, uint32_t(2)); }); });
for (Walk t195734(listed({Value(87.0), Value(89.6), Value(92.2)})); t195734.next();) { Value y_79644 = t195734.now();
(void)({ const Value t195735 = P14_79635; ({ const Value t195736[] = {glue({TX(11418), y_79644, TX(2296), Value((69.4 - ((num(y_79644) - 87.0) * 0.56))), TX(25), y_79644}), Value(0.5), TX(1435), Value(0.9)}; invoke(t195735, NM(1710), SITE(122975), t195736, uint32_t(4)); }); });
}
(void)({ const Value t195737 = P14_79635; ({ const Value t195738[] = {V3_79638, Value(0.35), TX(2299), Value(0.7)}; invoke(t195737, NM(1710), SITE(122976), t195738, uint32_t(4)); }); });
(void)({ const Value t195739 = P14_79635; ({ const Value t195740[] = {TX(11419), Value(89.0), Value(127.0), listed({listed({Value(0.0), TX(1427), Value(0.2)}), listed({Value(0.6), TX(1427), Value(0.06)}), listed({Value(1.0), TX(1368), Value(0.3)})})}; invoke(t195739, NM(1711), SITE(122977), t195740, uint32_t(4)); }); });
(void)({ const Value t195741 = P14_79635; ({ const Value t195742[] = {TX(11420), Value(0.5), TX(2299), Value(0.8)}; invoke(t195741, NM(1710), SITE(122978), t195742, uint32_t(4)); }); });
(void)({ const Value t195743 = P14_79635; ({ const Value t195744[] = {TX(11421), Value(0.5), TX(2299), Value(0.7)}; invoke(t195743, NM(330), SITE(122979), t195744, uint32_t(4)); }); });
Value W6_79639 = TX(11422);
(void)({ const Value t195745[] = {P14_79635, W6_79639, TX(11423), Value(100.0), Value(125.0), listed({listed({Value(25.0), Value(106.0), Value(19.0), Value(9.0)})})}; call(G.pane6_3417, undefined, t195745, uint32_t(6)); });
(void)({ const Value t195746 = P14_79635; ({ const Value t195747[] = {W6_79639, Value(0.5), TX(2304), Value(0.8)}; invoke(t195746, NM(330), SITE(122980), t195747, uint32_t(4)); }); });
{ double y_79645 = 103.0;
for (; (y_79645 < 124.0); (void)(y_79645 = (y_79645 + 3.0))) {
(void)({ const Value t195749 = P14_79635; ({ const Value t195750[] = {glue({TX(11424), Value(y_79645), TX(2314), Value((y_79645 + 1.4)), TX(11425), Value(y_79645)}), Value(0.16), listed({Value(120.0), Value(90.0), Value(60.0)}), Value(0.3)}; invoke(t195749, NM(330), SITE(122981), t195750, uint32_t(4)); }); });
} }
Value L2_79640 = TX(11426);
(void)({ const Value t195751 = P14_79635; ({ const Value t195752[] = {L2_79640, Value(83.0), Value(92.0), listed({listed({Value(0.0), TX(1427), Value(0.3)}), listed({Value(0.5), TX(1427), Value(0.02)}), listed({Value(1.0), TX(1368), Value(0.4)})})}; invoke(t195751, NM(362), SITE(122982), t195752, uint32_t(4)); }); });
(void)({ const Value t195753 = P14_79635; ({ const Value t195754[] = {TX(11427), Value(0.35), TX(1368), Value(0.7)}; invoke(t195753, NM(330), SITE(122983), t195754, uint32_t(4)); }); });
(void)({ const Value t195755 = P14_79635; ({ const Value t195756[] = {TX(11428), Value(0.55), TX(2299), Value(0.85)}; invoke(t195755, NM(330), SITE(122984), t195756, uint32_t(4)); }); });
(void)({ const Value t195757 = P14_79635; ({ const Value t195758[] = {({ const Value t195759[] = {Value(0.0), Value(95.0), Value(2.6), Value(1.7)}; call(G.ell_3412, undefined, t195759, uint32_t(4)); }), TX(2336)}; invoke(t195757, NM(101), SITE(122985), t195758, uint32_t(2)); }); });
(void)({ const Value t195760 = P14_79635; ({ const Value t195761[] = {({ const Value t195762[] = {Value(0.0), Value(95.0), Value(1.9), Value(1.2)}; call(G.ell_3412, undefined, t195762, uint32_t(4)); }), listed({Value(40.0), Value(60.0), Value(96.0)})}; invoke(t195760, NM(101), SITE(122986), t195761, uint32_t(2)); }); });
(void)({ const Value t195763 = P14_79635; ({ const Value t195764[] = {({ const Value t195765[] = {Value(0.0), Value(87.4), Value(1.1)}; call(G.ell_3412, undefined, t195765, uint32_t(3)); }), TX(1435)}; invoke(t195763, NM(101), SITE(122987), t195764, uint32_t(2)); }); });
(void)({ const Value t195766 = P14_79635; ({ const Value t195767[] = {({ const Value t195768[] = {Value(0.0), Value(87.4), Value(1.1)}; call(G.ell_3412, undefined, t195768, uint32_t(3)); }), Value(0.3), TX(2336), Value(0.8)}; invoke(t195766, NM(330), SITE(122988), t195767, uint32_t(4)); }); });
(void)({ const Value t195769 = P14_79635; ({ const Value t195770[] = {({ const Value t195771[] = {Value(42.0), Value(87.0), Value(19.0), Value(3.4), Value(0.3)}; call(G.box6_3413, undefined, t195771, uint32_t(5)); }), TX(2336), Value(0.9)}; invoke(t195769, NM(101), SITE(122989), t195770, uint32_t(3)); }); });
(void)({ const Value t195772 = P14_79635; ({ const Value t195773[] = {({ const Value t195774[] = {Value(38.6), Value(87.0), Value(11.4), Value(2.7), Value(0.2)}; call(G.box6_3413, undefined, t195774, uint32_t(5)); }), listed({Value(20.0), Value(23.0), Value(26.0)})}; invoke(t195772, NM(101), SITE(122990), t195773, uint32_t(2)); }); });
(void)({ const Value t195775 = P14_79635; ({ const Value t195776[] = {TX(11429), Value(79.0), Value(84.0), listed({listed({Value(0.0), TX(1648), Value(0.1)}), listed({Value(1.0), TX(1648), Value(0.5)})})}; invoke(t195775, NM(362), SITE(122991), t195776, uint32_t(4)); }); });
Value R3_79641 = TX(11430);
(void)({ const Value t195777 = P14_79635; ({ const Value t195778[] = {R3_79641, Value(59.0), Value(82.0), listed({listed({Value(0.0), TX(1427), Value(0.12)}), listed({Value(0.7), TX(1427), Value(0.26)}), listed({Value(1.0), TX(1648), Value(0.75)})})}; invoke(t195777, NM(362), SITE(122992), t195778, uint32_t(4)); }); });
(void)({ const Value t195779 = P14_79635; ({ const Value t195780[] = {TX(11431), Value(60.0), Value(82.0), listed({listed({Value(0.0), TX(1427), Value(0.1)}), listed({Value(1.0), TX(1648), Value(0.7)})})}; invoke(t195779, NM(1711), SITE(122993), t195780, uint32_t(4)); }); });
(void)({ const Value t195781 = P14_79635; ({ const Value t195782[] = {R3_79641, Value(0.35), TX(2299), Value(0.5)}; invoke(t195781, NM(330), SITE(122994), t195782, uint32_t(4)); }); });
(void)({ const Value t195783 = P14_79635; ({ const Value t195784[] = {({ const Value t195785[] = {Value(0.0), Value(81.3), Value(24.0), Value(1.6), Value(0.4)}; call(G.box6_3413, undefined, t195785, uint32_t(5)); }), TX(1435)}; invoke(t195783, NM(101), SITE(122995), t195784, uint32_t(2)); }); });
Value T4_79642 = TX(11432);
(void)({ const Value t195786 = P14_79635; ({ const Value t195787[] = {T4_79642, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t195786, NM(343), SITE(122996), t195787, uint32_t(2)); }); });
(void)({ const Value t195788 = P14_79635; ({ const Value t195789[] = {T4_79642, Value(0.4), TX(2299), Value(0.8)}; invoke(t195788, NM(1710), SITE(122997), t195789, uint32_t(4)); }); });
(void)({ const Value t195790 = P14_79635; ({ const Value t195791[] = {TX(23), TX(11433), listed({Value(118.0), Value(20.0), Value(24.0)})}; invoke(t195790, NM(383), SITE(122998), t195791, uint32_t(3)); }); });
(void)({ const Value t195792 = P14_79635; ({ const Value t195793[] = {TX(11434), listed({Value(186.0), Value(44.0), Value(42.0)}), Value(0.8)}; invoke(t195792, NM(343), SITE(122999), t195793, uint32_t(3)); }); });
for (Walk t195794(listed({Value(44.8), Value(57.6)})); t195794.next();) { Value x_79646 = t195794.now();
(void)({ const Value t195795 = P14_79635; ({ const Value t195796[] = {glue({TX(2295), x_79646, TX(11435), x_79646, TX(11436)}), Value(0.4), listed({Value(44.0), Value(10.0), Value(12.0)}), Value(0.8)}; invoke(t195795, NM(1710), SITE(123000), t195796, uint32_t(4)); }); });
}
{ double y_79647 = 70.0;
for (; (y_79647 < 78.0); (void)(y_79647 = (y_79647 + 1.3))) {
(void)({ const Value t195798 = P14_79635; ({ const Value t195799[] = {glue({TX(11437), Value(y_79647), TX(2296), Value((70.0 - (Jmax(0.0, (y_79647 - 70.0)) * 0.95))), TX(25), Value(y_79647)}), Value(0.2), TX(1435), Value(0.35)}; invoke(t195798, NM(1710), SITE(123001), t195799, uint32_t(4)); }); });
} }
(void)({ const Value t195800 = P14_79635; ({ const Value t195801[] = {TX(1738), TX(11438), listed({Value(214.0), Value(112.0), Value(34.0)})}; invoke(t195800, NM(383), SITE(123002), t195801, uint32_t(3)); }); });
(void)({ const Value t195802 = P14_79635; ({ const Value t195803[] = {TX(2329), TX(11439), listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t195802, NM(383), SITE(123003), t195803, uint32_t(3)); }); });
(void)({ const Value t195804 = P14_79635; ({ const Value t195805[] = {TX(11440), Value(60.0), Value(68.0), listed({listed({Value(0.0), TX(1435), Value(0.24)}), listed({Value(0.7), TX(1435), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.16)})})}; invoke(t195804, NM(1711), SITE(123004), t195805, uint32_t(4)); }); });
(void)({ const Value t195806 = P14_79635; ({ const Value t195807[] = {TX(11441), Value(0.7), TX(1435), Value(0.9)}; invoke(t195806, NM(1710), SITE(123005), t195807, uint32_t(4)); }); });
(void)({ const Value t195808 = P14_79635; ({ const Value t195809[] = {Value(0.0), Value(69.6), Value(52.0), Value(11.0)}; invoke(t195808, NM(676), SITE(123006), t195809, uint32_t(4)); }); });
(void)({ const Value t195810 = P14_79635; ({ const Value t195811[] = {TX(11442), Value(50.0), Value(58.0), listed({listed({Value(0.0), TX(1427), Value(0.3)}), listed({Value(1.0), TX(1427), Value(0.0)})})}; invoke(t195810, NM(362), SITE(123007), t195811, uint32_t(4)); }); });
Value U2_79643 = ({ const Value t195812[] = {TX(11443)}; call(G.sym_3410, undefined, t195812, uint32_t(1)); });
(void)({ const Value t195813 = P14_79635; ({ const Value t195814[] = {U2_79643, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t195813, NM(101), SITE(123008), t195814, uint32_t(2)); }); });
(void)({ const Value t195815 = P14_79635; ({ const Value t195816[] = {U2_79643, Value(24.0), Value(50.0), listed({listed({Value(0.0), TX(1435), Value(0.7)}), listed({Value(0.3), TX(1435), Value(0.2)}), listed({Value(0.42), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.5)}), listed({Value(0.56), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.3)}), listed({Value(0.92), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.7)})})}; invoke(t195815, NM(362), SITE(123009), t195816, uint32_t(4)); }); });
(void)({ const Value t195817 = P14_79635; ({ const Value t195818[] = {TX(11444), Value(0.5), TX(1435), Value(0.9)}; invoke(t195817, NM(330), SITE(123010), t195818, uint32_t(4)); }); });
(void)({ const Value t195819 = P14_79635; ({ const Value t195820[] = {TX(11445), Value(0.4), TX(2336), Value(0.55)}; invoke(t195819, NM(330), SITE(123011), t195820, uint32_t(4)); }); });
(void)({ const Value t195821 = P14_79635; ({ const Value t195822[] = {TX(11446), Value(0.9), TX(1435), Value(0.95)}; invoke(t195821, NM(330), SITE(123012), t195822, uint32_t(4)); }); });
(void)({ const Value t195823 = P14_79635; ({ const Value t195824[] = {TX(11447), Value(0.4), TX(2318), Value(0.8)}; invoke(t195823, NM(330), SITE(123013), t195824, uint32_t(4)); }); });
(void)({ const Value t195825 = P14_79635; ({ const Value t195826[] = {TX(11448), TX(1435), Value(0.45)}; invoke(t195825, NM(343), SITE(123014), t195826, uint32_t(3)); }); });
(void)({ const Value t195827 = P14_79635; ({ const Value t195828[] = {TX(11449), Value(0.35), TX(2318), Value(0.55)}; invoke(t195827, NM(1710), SITE(123015), t195828, uint32_t(4)); }); });
(void)({ const Value t195829 = P14_79635; ({ const Value t195830[] = {U2_79643, Value(0.35), TX(2299), Value(0.8)}; invoke(t195829, NM(330), SITE(123016), t195830, uint32_t(4)); }); });
(void)({ const Value t195831 = P14_79635; ({ const Value t195832[] = {({ const Value t195833[] = {Value(16.4), Value(51.4), Value(4.0), Value(1.8), Value(0.4)}; call(G.box6_3413, undefined, t195833, uint32_t(5)); }), TX(1435)}; invoke(t195831, NM(343), SITE(123017), t195832, uint32_t(2)); }); });
return undefined;
}
// p 117252
Value f13498(double r_79699, double t_79700, double c2_79695, double s2_79696) { 
return glue({({ const Value t196145 = Value(((r_79699 * c2_79695) - (t_79700 * s2_79696))); ({ const Value t196146[] = {Value(2.0)}; invoke(t196145, NM(81), SITE(123134), t196146, uint32_t(1)); }); }), TX(25), ({ const Value t196147 = Value(((r_79699 * s2_79696) + (t_79700 * c2_79695))); ({ const Value t196148[] = {Value(2.0)}; invoke(t196147, NM(81), SITE(123135), t196148, uint32_t(1)); }); })});
}
// front 119012
Value w13556(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80116 = c[0]; 
(void)({ const Value t199349 = P14_80116; ({ const Value t199350[] = {({ const Value t199351[] = {Value((-62.0)), Value(13.0), Value(124.0), Value(24.0)}; call(G.box5_3363, undefined, t199351, uint32_t(4)); }), TX(1435)}; invoke(t199349, NM(101), SITE(124334), t199350, uint32_t(2)); }); });
(void)({ const Value t199352 = P14_80116; ({ const Value t199353[] = {Value(73.4), Value(31.6), Value(21.8)}; invoke(t199352, NM(650), SITE(124335), t199353, uint32_t(3)); }); });
(void)({ const Value t199354[] = {P14_80116, ({ const Value t199355[] = {G.E48f_3505}; call(G.half2_3358, undefined, t199355, uint32_t(1)); }), Value(173.5), Value(13.0), Value(124.4), Value(86.0)}; call(G.paint2_3365, undefined, t199354, uint32_t(6)); });
(void)({ const Value t199356[] = {P14_80116, ({ const Value t199357[] = {TX(12142)}; call(G.half2_3358, undefined, t199357, uint32_t(1)); }), ({ const Value t199358[] = {TX(12143)}; call(G.half2_3358, undefined, t199358, uint32_t(1)); }), Value(88.0), Value(117.0)}; call(G.pane5_3367, undefined, t199356, uint32_t(5)); });
(void)({ const Value t199359 = P14_80116; ({ const Value t199360[] = {({ const Value t199361[] = {TX(12144)}; call(G.shut_3360, undefined, t199361, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t199359, NM(343), SITE(124336), t199360, uint32_t(3)); }); });
(void)({ const Value t199362 = P14_80116; ({ const Value t199363[] = {({ const Value t199364[] = {TX(12145)}; call(G.shut_3360, undefined, t199364, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.5)}; invoke(t199362, NM(343), SITE(124337), t199363, uint32_t(3)); }); });
(void)({ const Value t199365 = P14_80116; ({ const Value t199366[] = {({ const Value t199367[] = {Value((-11.0)), Value(105.6), Value(22.0), Value(5.4), Value(1.8)}; call(G.box5_3363, undefined, t199367, uint32_t(5)); }), TX(1435), Value(0.8)}; invoke(t199365, NM(101), SITE(124338), t199366, uint32_t(3)); }); });
(void)({ const Value t199368 = P14_80116; ({ const Value t199369[] = {({ const Value t199370[] = {TX(12146)}; call(G.run4_3361, undefined, t199370, uint32_t(1)); }), Value(1.0), TX(1435), Value(0.95)}; invoke(t199368, NM(330), SITE(124339), t199369, uint32_t(4)); }); });
(void)({ const Value t199371 = P14_80116; ({ const Value t199372[] = {({ const Value t199373[] = {TX(12147)}; call(G.run4_3361, undefined, t199373, uint32_t(1)); }), Value(1.0), TX(1435), Value(0.95)}; invoke(t199371, NM(330), SITE(124340), t199372, uint32_t(4)); }); });
(void)({ const Value t199374 = P14_80116; ({ const Value t199375[] = {({ const Value t199376[] = {TX(12148)}; call(G.half2_3358, undefined, t199376, uint32_t(1)); }), Value(60.0), Value(88.0), listed({listed({Value(0.0), TX(1368), Value(0.1)}), listed({Value(0.3), TX(1368), Value(0.42)}), listed({Value(0.62), TX(1368), Value(0.16)}), listed({Value(1.0), TX(1427), Value(0.12)})})}; invoke(t199374, NM(362), SITE(124341), t199375, uint32_t(4)); }); });
(void)({ const Value t199377 = P14_80116; ({ const Value t199378[] = {({ const Value t199379[] = {TX(12149)}; call(G.shut_3360, undefined, t199379, uint32_t(1)); }), Value(61.0), Value(86.0), listed({listed({Value(0.0), TX(1368), Value(0.0)}), listed({Value(1.0), TX(1368), Value(0.5)})})}; invoke(t199377, NM(1711), SITE(124342), t199378, uint32_t(4)); }); });
(void)({ const Value t199380 = P14_80116; ({ const Value t199381[] = {({ const Value t199382[] = {TX(12150)}; call(G.run4_3361, undefined, t199382, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.7)}; invoke(t199380, NM(1710), SITE(124343), t199381, uint32_t(4)); }); });
(void)({ const Value t199383 = P14_80116; ({ const Value t199384[] = {({ const Value t199385[] = {TX(12151)}; call(G.arch_3359, undefined, t199385, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t199383, NM(330), SITE(124344), t199384, uint32_t(4)); }); });
(void)({ const Value t199386 = P14_80116; ({ const Value t199387[] = {({ const Value t199388[] = {TX(12152)}; call(G.arch_3359, undefined, t199388, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.4)}; invoke(t199386, NM(330), SITE(124345), t199387, uint32_t(4)); }); });
if (truthy(({ const Value t199389[] = {P14_80116}; call(G.LIT4_3373, undefined, t199389, uint32_t(1)); }))) {
{
(void)({ const Value t199390 = P14_80116; ({ const Value t199391[] = {({ const Value t199392[] = {TX(12153)}; call(G.shut_3360, undefined, t199392, uint32_t(1)); }), TX(1435)}; invoke(t199390, NM(343), SITE(124346), t199391, uint32_t(2)); }); });
(void)({ const Value t199393 = P14_80116; ({ const Value t199394[] = {({ const Value t199395[] = {TX(12154)}; call(G.shut_3360, undefined, t199395, uint32_t(1)); }), Value(77.0), Value(82.0), listed({listed({Value(0.0), TX(1427)}), listed({Value(1.0), TX(1368)})})}; invoke(t199393, NM(1711), SITE(124347), t199394, uint32_t(4)); }); });
(void)({ const Value t199396 = P14_80116; ({ const Value t199397[] = {TX(318), ({ const Value t199398[] = {Value(38.4), Value(62.6), Value(22.0), Value(13.0), Value(5.8)}; call(G.box5_3363, undefined, t199398, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t199396, NM(383), SITE(124348), t199397, uint32_t(3)); }); });
(void)({ const Value t199399 = P14_80116; ({ const Value t199400[] = {({ const Value t199401[] = {Value(38.4), Value(62.6), Value(22.0), Value(13.0), Value(5.8)}; call(G.box5_3363, undefined, t199401, uint32_t(5)); }), Value(0.9), TX(2318), Value(0.9)}; invoke(t199399, NM(1710), SITE(124349), t199400, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t199402 = P14_80116; ({ const Value t199403[] = {({ const Value t199404[] = {TX(12155)}; call(G.run4_3361, undefined, t199404, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.8)}; invoke(t199402, NM(1710), SITE(124350), t199403, uint32_t(4)); }); });
(void)({ Value t199406; t199406 = ({ const Value t199407 = get(get(P14_80116, NM(133), SITE(124351)), NM(592), SITE(124352)); if (t199407.none()) goto L199405; ({ const Value t199408[] = {made(SHAPE(1869), {TX(318), listed({Value(36.0), Value(56.0), Value(63.0), Value(78.0)})})}; invoke(t199407, NM(5), SITE(124353), t199408, uint32_t(1)); }); }); L199405: t199406; });
}
}
(void)({ const Value t199409 = P14_80116; ({ const Value t199410[] = {({ const Value t199411[] = {TX(12156)}; call(G.half2_3358, undefined, t199411, uint32_t(1)); }), Value(47.0), Value(60.0), listed({listed({Value(0.0), TX(1427), Value(0.18)}), listed({Value(0.6), TX(1368), Value(0.14)}), listed({Value(1.0), TX(1368), Value(0.36)})})}; invoke(t199409, NM(362), SITE(124354), t199410, uint32_t(4)); }); });
(void)({ const Value t199412 = P14_80116; ({ const Value t199413[] = {({ const Value t199414[] = {TX(12157)}; call(G.arch_3359, undefined, t199414, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.65)}; invoke(t199412, NM(330), SITE(124355), t199413, uint32_t(4)); }); });
(void)({ const Value t199415 = P14_80116; ({ const Value t199416[] = {({ const Value t199417[] = {Value(50.0), Value(49.8), Value(1.5), Value(1.0)}; call(G.ov2_3362, undefined, t199417, uint32_t(4)); }), TX(1435)}; invoke(t199415, NM(343), SITE(124356), t199416, uint32_t(2)); }); });
(void)({ const Value t199418 = P14_80116; ({ const Value t199419[] = {({ const Value t199420[] = {TX(12158)}; call(G.half2_3358, undefined, t199420, uint32_t(1)); }), Value(40.0), Value(46.6), listed({listed({Value(0.0), TX(1368), Value(0.0)}), listed({Value(1.0), TX(1368), Value(0.3)})})}; invoke(t199418, NM(362), SITE(124357), t199419, uint32_t(4)); }); });
Value u_80117 = ({ const Value t199421[] = {TX(12159)}; call(G.shut_3360, undefined, t199421, uint32_t(1)); });
(void)({ const Value t199422 = P14_80116; ({ const Value t199423[] = {u_80117, listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t199422, NM(343), SITE(124358), t199423, uint32_t(2)); }); });
(void)({ const Value t199424 = P14_80116; ({ const Value t199425[] = {TX(8019), ({ const Value t199426[] = {Value(32.4), Value(41.7), Value(13.0), Value(3.7), Value(0.3)}; call(G.box5_3363, undefined, t199426, uint32_t(5)); }), listed({Value(204.0), Value(210.0), Value(212.0)})}; invoke(t199424, NM(383), SITE(124359), t199425, uint32_t(3)); }); });
(void)({ const Value t199427 = P14_80116; ({ const Value t199428[] = {TX(1738), ({ const Value t199429[] = {TX(12160)}; call(G.shut_3360, undefined, t199429, uint32_t(1)); }), listed({Value(222.0), Value(122.0), Value(40.0)})}; invoke(t199427, NM(383), SITE(124360), t199428, uint32_t(3)); }); });
{ double x_80120 = 34.0;
for (; (x_80120 < 65.0); (void)(x_80120 = (x_80120 + 2.2))) {
(void)({ const Value t199431 = P14_80116; ({ const Value t199432[] = {glue({TX(2295), Value(x_80120), TX(12161)}), Value(0.2), TX(1435), Value(0.4)}; invoke(t199431, NM(1710), SITE(124361), t199432, uint32_t(4)); }); });
} }
Value f3_80118 = ({ const Value t199433[] = {TX(12162)}; call(G.shut_3360, undefined, t199433, uint32_t(1)); });
(void)({ const Value t199434 = P14_80116; ({ const Value t199435[] = {f3_80118, listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t199434, NM(343), SITE(124362), t199435, uint32_t(2)); }); });
(void)({ const Value t199436 = P14_80116; ({ const Value t199437[] = {({ const Value t199438[] = {Value(33.0), Value(32.7), Value(14.6), Value(5.8), Value(0.4)}; call(G.box5_3363, undefined, t199438, uint32_t(5)); }), listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t199436, NM(343), SITE(124363), t199437, uint32_t(2)); }); });
(void)({ const Value t199439 = P14_80116; ({ const Value t199440[] = {({ const Value t199441[] = {TX(12163)}; call(G.shut_3360, undefined, t199441, uint32_t(1)); }), listed({Value(182.0), Value(190.0), Value(193.0)})}; invoke(t199439, NM(343), SITE(124364), t199440, uint32_t(2)); }); });
{ double x_80121 = 50.0;
for (; (x_80121 < 64.0); (void)(x_80121 = (x_80121 + 2.0))) {
(void)({ const Value t199443 = P14_80116; ({ const Value t199444[] = {glue({TX(2295), Value(x_80121), TX(12164)}), Value(0.2), TX(2318), Value(0.8)}; invoke(t199443, NM(1710), SITE(124365), t199444, uint32_t(4)); }); });
} }
(void)({ const Value t199445 = P14_80116; ({ const Value t199446[] = {f3_80118, Value(32.0), Value(40.0), listed({listed({Value(0.0), TX(1435), Value(0.2)}), listed({Value(1.0), TX(1578), Value(0.2)})})}; invoke(t199445, NM(1711), SITE(124366), t199446, uint32_t(4)); }); });
(void)({ const Value t199447 = P14_80116; ({ const Value t199448[] = {({ const Value t199449[] = {TX(12165)}; call(G.half2_3358, undefined, t199449, uint32_t(1)); }), TX(1435)}; invoke(t199447, NM(101), SITE(124367), t199448, uint32_t(2)); }); });
for (Walk t199450(listed({listed({Value(23.6), Value(27.8)}), listed({Value(17.6), Value(21.6)})})); t199450.next();) { const Value t199451 = listOf(t199450.now()); Value a2_80122 = element(t199451, 0.0); Value b_80123 = element(t199451, 1.0);
{
(void)({ const Value t199452 = P14_80116; ({ const Value t199453[] = {({ const Value t199454[] = {glue({TX(8634), a2_80122, TX(12166), a2_80122, TX(12167), add(a2_80122, Value(0.8)), TX(12168), Value((num(b_80123) - 0.6)), TX(12169), b_80123, TX(8635), b_80123, TX(1408)})}; call(G.half2_3358, undefined, t199454, uint32_t(1)); }), TX(1435)}; invoke(t199452, NM(101), SITE(124368), t199453, uint32_t(2)); }); });
for (Walk t199455(listed({Value(10.0), Value(30.0)})); t199455.next();) { Value x_80124 = t199455.now();
(void)({ const Value t199456 = P14_80116; ({ const Value t199457[] = {({ const Value t199458[] = {x_80124, a2_80122, Value(1.4), Value((num(b_80123) - num(a2_80122)))}; call(G.box5_3363, undefined, t199458, uint32_t(4)); }), TX(1427)}; invoke(t199456, NM(343), SITE(124369), t199457, uint32_t(2)); }); });
}
}
}
(void)({ const Value t199459 = P14_80116; ({ const Value t199460[] = {({ const Value t199461[] = {TX(12170)}; call(G.half2_3358, undefined, t199461, uint32_t(1)); }), Value(16.6), Value(30.0), listed({listed({Value(0.0), TX(1427), Value(0.5)}), listed({Value(1.0), TX(1427), Value(0.0)})})}; invoke(t199459, NM(362), SITE(124370), t199460, uint32_t(4)); }); });
(void)({ const Value t199462 = P14_80116; ({ const Value t199463[] = {({ const Value t199464[] = {TX(12171)}; call(G.half2_3358, undefined, t199464, uint32_t(1)); }), TX(1435), Value(0.9)}; invoke(t199462, NM(101), SITE(124371), t199463, uint32_t(3)); }); });
(void)({ const Value t199465 = P14_80116; ({ const Value t199466[] = {({ const Value t199467[] = {TX(12172)}; call(G.half2_3358, undefined, t199467, uint32_t(1)); }), TX(1435), Value(0.9)}; invoke(t199465, NM(101), SITE(124372), t199466, uint32_t(3)); }); });
for (Walk t199468(listed({Value(10.0), Value(30.0)})); t199468.next();) { Value x_80125 = t199468.now();
for (Walk t199469(listed({Value(17.4), Value(23.4)})); t199469.next();) { Value y_80126 = t199469.now();
(void)({ const Value t199470 = P14_80116; ({ const Value t199471[] = {({ const Value t199472[] = {x_80125, y_80126, Value(1.5), Value(4.6)}; call(G.box5_3363, undefined, t199472, uint32_t(4)); }), TX(1427)}; invoke(t199470, NM(343), SITE(124373), t199471, uint32_t(2)); }); });
}
}
Value lip_80119 = ({ const Value t199473[] = {TX(12173)}; call(G.half2_3358, undefined, t199473, uint32_t(1)); });
(void)({ const Value t199474 = P14_80116; ({ const Value t199475[] = {lip_80119, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t199474, NM(101), SITE(124374), t199475, uint32_t(2)); }); });
(void)({ const Value t199476 = P14_80116; ({ const Value t199477[] = {lip_80119, Value(13.0), Value(17.0), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)})})}; invoke(t199476, NM(362), SITE(124375), t199477, uint32_t(4)); }); });
(void)({ const Value t199478 = P14_80116; ({ const Value t199479[] = {Value(0.0), Value(38.4), Value(52.0), Value(11.0)}; invoke(t199478, NM(676), SITE(124376), t199479, uint32_t(4)); }); });
(void)({ const Value t199480 = P14_80116; ({ const Value t199481[] = {({ const Value t199482[] = {TX(12174)}; call(G.run4_3361, undefined, t199482, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.6)}; invoke(t199480, NM(1710), SITE(124377), t199481, uint32_t(4)); }); });
return undefined;
}
// draw 120623
Value w13643(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80693 = c[0]; Value L2_80694 = c[1]; Value X_80695 = c[2]; 
const Value t202410 = listOf(({ const Value t202409[] = {P14_80693, L2_80694, X_80695, made(SHAPE(1903), {Value(0.96), Value(0.6), Value(4.0), Value(30.0), Value(10.0)})}; call(G.gap2_3525, undefined, t202409, uint32_t(4)); })); Value x_80696 = element(t202410, 0.0); Value y_80697 = element(t202410, 1.0); Value d_80698 = ({ const Value t202411[] = {Value((num(x_80696) * 0.2)), Value(0.0), Value((num(x_80696) * 0.05)), Value((num(L2_80694) * 0.72)), Value(3.0)}; call(G.between4_3535, undefined, t202411, uint32_t(5)); });
(void)({ const Value t202412[] = {P14_80693, d_80698, Value(0.0), Value((num(L2_80694) * 0.72)), Value(0.16)}; call(G.raise_3528, undefined, t202412, uint32_t(5)); });
(void)({ const Value t202413[] = {P14_80693, ({ const Value t202414[] = {Value((num(x_80696) * 0.2)), Value(0.0), Value((num(x_80696) * 0.05)), Value((num(L2_80694) * 0.72)), Value(3.0)}; call(G.two5_3533, undefined, t202414, uint32_t(5)); }), Value(0.5), Value(1.6)}; call(G.fold_3527, undefined, t202413, uint32_t(4)); });
(void)({ const Value t202415[] = {P14_80693, ({ const Value t202416[] = {Value((num(x_80696) * 0.24)), Value(0.0), Value((num(x_80696) * 0.08)), Value((num(L2_80694) * 0.72)), Value(3.0)}; call(G.two5_3533, undefined, t202416, uint32_t(5)); }), Value(1.8), Value(0.18)}; call(G.dim5_3524, undefined, t202415, uint32_t(4)); });
(void)({ const Value t202417[] = {P14_80693, Value((num(x_80696) * 1.0)), Value((num(x_80696) * 0.92)), Value(0.0), add(L2_80694, Value(20.0)), Value(4.0), Value(24.0), made(SHAPE(1900), {Value(5.0)})}; call(G.wing_3523, undefined, t202417, uint32_t(8)); });
(void)({ const Value t202418[] = {P14_80693, Value((num(x_80696) * 0.22)), Value((num(x_80696) * 0.08)), Value(0.0), Value((num(L2_80694) * 0.74)), Value(2.4), Value(6.0), made(SHAPE(1914), {Value(3.0), Value(24.0)})}; call(G.swell_3522, undefined, t202418, uint32_t(8)); });
(void)({ const Value t202419[] = {P14_80693, ({ const Value t202420[] = {Value((num(x_80696) * 0.7)), Value((num(L2_80694) * 0.04)), Value((num(x_80696) * 0.56)), Value((num(L2_80694) * 0.7)), Value(6.0)}; call(G.two5_3533, undefined, t202420, uint32_t(5)); }), Value(0.22), Value(3.0)}; call(G.fold_3527, undefined, t202419, uint32_t(4)); });
(void)({ const Value t202421[] = {P14_80693, Value((num(x_80696) * 0.47)), Value((num(L2_80694) * 0.07)), Value((num(L2_80694) * 0.21)), Value((num(x_80696) * 0.115)), Value(9.0)}; call(G.slits_3529, undefined, t202421, uint32_t(6)); });
return undefined;
}
// function 121700
Value w13749(const Call& c) { (void)c;     Value a2_81173 = c[0]; Value b_81174 = c[1]; 
return Value(({ Value t204028 = get(b_81174, NM(285), SITE(126588)); (num(t204028) - num(get(a2_81173, NM(285), SITE(126589)))); }));
}
// D9 123745
double f13969(Value p_82426, Value q2_82427) { 
return ({ const double t207063 = ({ double t207062 = ({ Value t207060 = element(p_82426, 0.0); (num(t207060) - num(element(q2_82427, 0.0))); }); Jhypot(t207062, ({ Value t207061 = element(p_82426, 1.0); (num(t207061) - num(element(q2_82427, 1.0))); })); }); truthy(t207063) ? t207063 : 0.000001; });
}
// door 124287
Value w14036(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82717 = c[0]; 
Value L2_82718 = TX(12799);
(void)({ const Value t207866 = D9_82717; ({ const Value t207867[] = {L2_82718, listed({Value(122.0), Value(121.0), Value(116.0)})}; invoke(t207866, NM(101), SITE(129784), t207867, uint32_t(2)); }); });
(void)({ const Value t207868 = D9_82717; ({ const Value t207869[] = {L2_82718, listed({listed({Value(0.0), TX(1435), Value(0.72)}), listed({Value(0.6), TX(1435), Value(0.4)}), listed({Value(1.0), TX(1435), Value(0.05)})})}; invoke(t207868, NM(362), SITE(129785), t207869, uint32_t(2)); }); });
(void)({ const Value t207870 = D9_82717; ({ const Value t207871[] = {TX(12800), Value(0.5), TX(1435), Value(0.8)}; invoke(t207870, NM(330), SITE(129786), t207871, uint32_t(4)); }); });
(void)({ const Value t207872 = D9_82717; ({ const Value t207873[] = {TX(12801), Value(0.45), TX(1435), Value(0.7)}; invoke(t207872, NM(330), SITE(129787), t207873, uint32_t(4)); }); });
Value I2_82719 = TX(12802);
(void)({ const Value t207874 = D9_82717; ({ const Value t207875[] = {I2_82719, listed({Value(74.0), Value(78.0), Value(84.0)})}; invoke(t207874, NM(101), SITE(129788), t207875, uint32_t(2)); }); });
(void)({ const Value t207876 = D9_82717; ({ const Value t207877[] = {I2_82719, listed({listed({Value(0.0), TX(1435), Value(0.45)}), listed({Value(1.0), TX(1435), Value(0.06)})})}; invoke(t207876, NM(362), SITE(129789), t207877, uint32_t(2)); }); });
(void)({ const Value t207878 = D9_82717; ({ const Value t207879[] = {I2_82719, Value(0.4), TX(1435), Value(0.7)}; invoke(t207878, NM(450), SITE(129790), t207879, uint32_t(4)); }); });
(void)({ const Value t207880[] = {D9_82717, Value(5.0), Value(8.6), listed({Value(120.0), Value(126.0), Value(130.0)})}; call(G.opener_3644, undefined, t207880, uint32_t(4)); });
(void)({ const Value t207881 = D9_82717; ({ const Value t207882[] = {({ const Value t207883 = D9_82717; ({ const Value t207884[] = {Value(17.0), Value(11.0), Value(1.3)}; invoke(t207883, NM(40), SITE(129791), t207884, uint32_t(3)); }); }), TX(1435)}; invoke(t207881, NM(101), SITE(129792), t207882, uint32_t(2)); }); });
(void)({ const Value t207885 = D9_82717; ({ const Value t207886[] = {({ const Value t207887 = D9_82717; ({ const Value t207888[] = {Value(17.0), Value(11.0), Value(1.3)}; invoke(t207887, NM(40), SITE(129793), t207888, uint32_t(3)); }); }), Value(0.3), TX(2318), Value(0.8)}; invoke(t207885, NM(450), SITE(129794), t207886, uint32_t(4)); }); });
(void)({ const Value t207889 = D9_82717; ({ const Value t207890[] = {TX(12803), listed({Value(30.0), Value(33.0), Value(38.0)}), Value(1.0), Value(5.0)}; invoke(t207889, NM(101), SITE(129795), t207890, uint32_t(4)); }); });
(void)({ const Value t207891 = D9_82717; ({ const Value t207892[] = {TX(12804), Value(0.6), listed({Value(104.0), Value(112.0), Value(124.0)}), Value(0.6), Value(5.0)}; invoke(t207891, NM(330), SITE(129796), t207892, uint32_t(5)); }); });
(void)({ const Value t207893[] = {D9_82717, Value(8.0), Value(34.0), Value(6.6), listed({Value(48.0), Value(48.0), Value(46.0)})}; call(G.speaker2_3643, undefined, t207893, uint32_t(5)); });
return undefined;
}
// door 124527
Value w14050(const Call& c) { (void)c;     Value D9_82759 = c[0]; 
(void)({ const Value t208153 = D9_82759; ({ const Value t208154[] = {TX(12848), listed({Value(50.0), Value(53.0), Value(57.0)})}; invoke(t208153, NM(101), SITE(129916), t208154, uint32_t(2)); }); });
(void)({ const Value t208155 = D9_82759; ({ const Value t208156[] = {TX(12848), Value(0.4), TX(1435), Value(0.7)}; invoke(t208155, NM(450), SITE(129917), t208156, uint32_t(4)); }); });
(void)({ const Value t208157 = D9_82759; ({ const Value t208158[] = {TX(12849), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.5)}; invoke(t208157, NM(330), SITE(129918), t208158, uint32_t(4)); }); });
(void)({ const Value t208159 = D9_82759; ({ const Value t208160[] = {TX(12850), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(1.0), Value(1.5)}; invoke(t208159, NM(101), SITE(129919), t208160, uint32_t(4)); }); });
(void)({ const Value t208161 = D9_82759; ({ const Value t208162[] = {TX(12851), TX(1435), Value(0.85), Value(1.5)}; invoke(t208161, NM(101), SITE(129920), t208162, uint32_t(4)); }); });
(void)({ const Value t208163 = D9_82759; ({ const Value t208164[] = {TX(12852), listed({Value(128.0), Value(134.0), Value(139.0)}), Value(1.0), Value(3.0)}; invoke(t208163, NM(101), SITE(129921), t208164, uint32_t(4)); }); });
(void)({ const Value t208165 = D9_82759; ({ const Value t208166[] = {TX(12852), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(1.0), TX(1578), Value(0.1)})}), Value(3.0)}; invoke(t208165, NM(362), SITE(129922), t208166, uint32_t(3)); }); });
(void)({ const Value t208167 = D9_82759; ({ const Value t208168[] = {TX(12853), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t208167, NM(101), SITE(129923), t208168, uint32_t(2)); }); });
(void)({ const Value t208169 = D9_82759; ({ const Value t208170[] = {TX(12853), Value(0.35), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t208169, NM(450), SITE(129924), t208170, uint32_t(4)); }); });
return undefined;
}
// ridge 125984
Value w14170(const Call& c) { Globals& G = *now_; (void)c;      
return G.ridge6_3782;
}
// boxjack 126004
Value w14185(const Call& c) { Globals& G = *now_; (void)c;      
return G.boxjack_3730;
}
// can 126008
Value w14189(const Call& c) { Globals& G = *now_; (void)c;      
return G.can4_3739;
}
// function 126553
Value w14286(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_83379 = c.fn->held_()[0];  Value p2_83381 = c[0]; 
(void)({ const Value t210247 = p2_83381; ({ const Value t210248[] = {Value(0.02), Value(0.13), Value(0.95), Value(0.3), ({ const Value t210249 = p2_83381; ({ const Value t210250[] = {Value(0.0), Value(0.13), Value(0.0), Value(0.43), listed({Value(0.0), TX(13038)}), listed({Value(0.6), TX(13039)}), listed({Value(1.0), TX(13040)})}; invoke(t210249, NM(362), SITE(131220), t210250, uint32_t(7)); }); }), Value(1.0), Value(0.13)}; invoke(t210247, NM(313), SITE(131221), t210248, uint32_t(7)); }); });
(void)({ const Value t210251 = p2_83381; ({ const Value t210252[] = {Value(0.12), Value(0.43), Value(0.74), Value(0.025), TX(5191)}; invoke(t210251, NM(313), SITE(131222), t210252, uint32_t(5)); }); });
(void)({ const Value t210253 = p2_83381; ({ const Value t210254[] = {Value(0.16), Value(0.455), Value(0.24), Value(0.15), TX(2404), Value(1.0), Value(0.02)}; invoke(t210253, NM(313), SITE(131223), t210254, uint32_t(7)); }); });
{ double n3_83382 = 0.0;
for (; (n3_83382 < 5.0); (n3_83382 = (n3_83382 + 1.0))) {
(void)({ const Value t210256 = p2_83381; ({ const Value t210257[] = {listed({listed({Value(0.17), Value((0.48 + (n3_83382 * 0.024)))}), listed({Value(0.39), Value((0.48 + (n3_83382 * 0.024)))})}), G.BLACK21_3708, Value(0.007)}; invoke(t210256, NM(330), SITE(131224), t210257, uint32_t(3)); }); });
} }
(void)({ const Value t210258 = p2_83381; ({ const Value t210259[] = {Value(0.2), Value(0.6), Value(0.15), Value(0.1), TX(2393), Value(1.0), Value(0.02)}; invoke(t210258, NM(313), SITE(131225), t210259, uint32_t(7)); }); });
(void)({ const Value t210260 = p2_83381; ({ const Value t210261[] = {Value(0.6), Value(0.455), Value(0.24), Value(0.17), TX(2397), Value(1.0), Value(0.05)}; invoke(t210260, NM(313), SITE(131226), t210261, uint32_t(7)); }); });
(void)({ const Value t210262 = p2_83381; ({ const Value t210263[] = {Value(0.47), Value(0.56), Value(0.13), TX(2396)}; invoke(t210262, NM(133), SITE(131227), t210263, uint32_t(4)); }); });
(void)({ const Value t210264 = p2_83381; ({ const Value t210265[] = {Value(0.47), Value(0.56), Value(0.1), TX(13005), Value(0.0)}; invoke(t210264, NM(133), SITE(131228), t210265, uint32_t(5)); }); });
(void)({ const Value t210266 = p2_83381; ({ const Value t210267[] = {Value(0.47), Value(0.56), Value(function(w14287, "", 1, {}, 2)), Value((truthy(get(s2_83379, NM(84), SITE(131230))) ? (num(get(s2_83379, NM(89), SITE(131229))) * 41.0) : 0.4))}; invoke(t210266, NM(546), SITE(131231), t210267, uint32_t(4)); }); });
(void)({ const Value t210268 = p2_83381; ({ const Value t210269[] = {Value(0.95), Value(0.5), Value(0.045), TX(70)}; invoke(t210268, NM(133), SITE(131232), t210269, uint32_t(4)); }); });
(void)({ const Value t210270 = p2_83381; ({ const Value t210271[] = {listed({listed({Value(0.95), Value(0.5)}), listed({Value((0.95 + (std::cos((2.4 - (2.6 * num(({ const Value t210272 = get(s2_83379, NM(251), SITE(131233)); !t210272.none() ? t210272 : Value(0.6); }))))) * 0.035))), Value((0.5 + (std::sin((2.4 - (2.6 * num(({ const Value t210273 = get(s2_83379, NM(251), SITE(131234)); !t210273.none() ? t210273 : Value(0.6); }))))) * 0.035)))})}), G.RED16_3709, Value(0.008)}; invoke(t210270, NM(330), SITE(131235), t210271, uint32_t(3)); }); });
return undefined;
}
// pegboard 126606
Value w14292(const Call& c) { Globals& G = *now_; (void)c;     Value p_83398 = c[0]; Value t210342 = c[1]; if (t210342.undef()) t210342 = Value(object()); Value s2_83399 = t210342; 
(void)({ const Value t210343 = p_83398; ({ const Value t210344[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.78), TX(13049)}; invoke(t210343, NM(313), SITE(131265), t210344, uint32_t(5)); }); });
if (less(get(p_83398, NM(88), SITE(131266)), Value(40.0), 1)) {
{ double a2_83400 = 0.06;
for (; (a2_83400 < 1.24); (void)(a2_83400 = (a2_83400 + 0.08))) {
{ double b_83401 = 0.06;
for (; (b_83401 < 0.76); (void)(b_83401 = (b_83401 + 0.08))) {
(void)({ const Value t210347 = p_83398; ({ const Value t210348[] = {Value(a2_83400), Value(b_83401), Value(0.012), Value(0.012), TX(13050), Value(0.0)}; invoke(t210347, NM(313), SITE(131267), t210348, uint32_t(6)); }); });
} }
} }
}
(void)({ const Value t210349 = G.SPAN_3735; ({ const Value t210350[] = {Value(function(w14293, "", 2, {s2_83399, p_83398}, 2))}; invoke(t210349, NM(12), SITE(131268), t210350, uint32_t(1)); }); });
(void)({ const Value t210351 = p_83398; ({ const Value t210352[] = {TX(13051), TX(13052), TX(2404), Value(0.02)}; invoke(t210351, NM(285), SITE(131269), t210352, uint32_t(4)); }); });
(void)({ const Value t210353 = p_83398; ({ const Value t210354[] = {listed({listed({Value(0.93), Value(0.66)}), listed({Value(0.93), Value(0.42)})}), G.WOOD4_3705, Value(0.03)}; invoke(t210353, NM(330), SITE(131270), t210354, uint32_t(3)); }); });
(void)({ const Value t210355 = p_83398; ({ const Value t210356[] = {listed({listed({Value(1.1), Value(0.7)}), listed({Value(1.1), Value(0.44)})}), TX(3782), Value(0.035)}; invoke(t210355, NM(330), SITE(131271), t210356, uint32_t(3)); }); });
(void)({ const Value t210357 = p_83398; ({ const Value t210358[] = {listed({listed({Value(1.1), Value(0.44)}), listed({Value(1.1), Value(0.36)})}), G.STEEL6_3703, Value(0.014)}; invoke(t210357, NM(330), SITE(131272), t210358, uint32_t(3)); }); });
(void)({ const Value t210359 = p_83398; ({ const Value t210360[] = {listed({listed({Value(1.18), Value(0.7)}), listed({Value(1.18), Value(0.46)})}), TX(3685), Value(0.035)}; invoke(t210359, NM(330), SITE(131273), t210360, uint32_t(3)); }); });
(void)({ const Value t210361 = p_83398; ({ const Value t210362[] = {listed({listed({Value(1.18), Value(0.46)}), listed({Value(1.18), Value(0.4)})}), G.STEEL6_3703, Value(0.014)}; invoke(t210361, NM(330), SITE(131274), t210362, uint32_t(3)); }); });
(void)({ const Value t210363 = p_83398; ({ const Value t210364[] = {TX(13053), Value(0.0), G.BLACK21_3708, Value(0.02)}; invoke(t210363, NM(285), SITE(131275), t210364, uint32_t(4)); }); });
(void)({ const Value t210365 = p_83398; ({ const Value t210366[] = {TX(13054), Value(0.0), G.STEEL6_3703, Value(0.018)}; invoke(t210365, NM(285), SITE(131276), t210366, uint32_t(4)); }); });
return undefined;
}
// pen6 127101
Value w14362(const Call& c) { Globals& G = *now_; (void)c;     Value x_83589 = c[0]; Value k_83590 = c[1]; 
return ({ const Value t210921[] = {x_83589, k_83590}; construct(G.Pen4_3702, t210921, uint32_t(2)); });
}
// busy 128438
Value w14476(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((less(lengthOf(get(self, NM(315), SITE(132262)), SITE(132263)), Value(0.0), 1) || !!truthy(get(self, NM(1961), SITE(132264)))) || (!!truthy(get(self, NM(2003), SITE(132265))) && less(get(get(self, NM(2003), SITE(132266)), NM(89), SITE(132267)), Value(3.0), 0))));
}
// settles 128563
Value w14485(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_84101 = c[0]; Value h4_84102 = c[1]; 
return Value((((less(h4_84102, Value(0.35), 1) && (std::sin(((num(kmh_84101) * 1.1) + 1.0)) > (-0.35))) && !truthy(({ const Value t212164 = listed({TX(1239), TX(3597), TX(6681)}); ({ const Value t212165[] = {get(self, NM(9), SITE(132458))}; invoke(t212164, NM(401), SITE(132459), t212165, uint32_t(1)); }); }))) ? ((1.65 + (0.65 * std::sin((num(kmh_84101) * 1.7)))) + (0.2 * Jmin(1.0, num(h4_84102)))) : (-1.0)));
}
// function 128633
Value w14492(const Call& c) { Globals& G = *now_; (void)c;   const double n3_84137 = num(c.fn->held_()[0]);  Value q2_84139 = c[0]; 
return ({ Value t212310 = G.SUITS2_3844; element(t212310, Jmod(num(add(Value(n3_84137), q2_84139)), 5.0)); });
}
// broken 128984
Value w14520(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_84335 = c[0]; Value dt_84336 = c[1]; Value v_84337 = c[2]; 
Value g_84338 = get(self, NM(2849), SITE(133150)); Value x_84339 = get(self, NM(442), SITE(133151)); Value e_84340 = add(x_84339, get(get(self, NM(127), SITE(133152)), NM(1805), SITE(133153))); Value c2_84341 = get(self, NM(2003), SITE(133154));
if (truthy(get(self, NM(1884), SITE(133155)))) {
{
Value b_84343 = get(self, NM(1884), SITE(133156));
(void)({ const Value t213131 = b_84343; const Value t213133 = get(t213131, NM(89), SITE(133157)); const Value t213134 = add(t213133, dt_84336); set(t213131, NM(89), t213134, SITE(133158)); t213134; });
double s3_84344 = std::exp(({ double t213135 = (-num(get(b_84343, NM(89), SITE(133159)))); (t213135 * (equal(get(b_84343, NM(997), SITE(133160)), Value(3.0)) ? 0.9 : 0.32)); }));
if ((s3_84344 > 0.04)) {
{ Value n3_84345 = ({ const Value t213137 = self; ({ const Value t213138[] = {Value(0.0), Value(((equal(get(b_84343, NM(997), SITE(133161)), Value(3.0)) ? 12.0 : 34.0) * s3_84344)), dt_84336}; invoke(t213137, NM(2597), SITE(133162), t213138, uint32_t(3)); }); });
for (; truthy(({ const double t213139 = num(n3_84345); n3_84345 = Value((t213139 - 1.0)); t213139; })); ) {
(void)({ const Value t213140 = self; ({ const Value t213141[] = {Value((less(call(G.rnd2_2137, undefined, nullptr, uint32_t(0)), Value(0.7), 0) ? 3.0 : 1.0)), add(e_84340, Value((num(call(G.bi_2138, undefined, nullptr, uint32_t(0))) * 0.4))), Value(({ Value t213143 = get(g_84338, NM(543), SITE(133163)); (num(t213143) * num(({ const Value t213142[] = {Value(0.3), Value(0.7)}; call(G.between2_2139, undefined, t213142, uint32_t(2)); }))); })), Value(({ double t213144 = (num(v_84337) * 0.8); (t213144 + (num(call(G.bi_2138, undefined, nullptr, uint32_t(0))) * 0.6)); })), ({ const Value t213145[] = {Value(0.6), Value(1.8)}; call(G.between2_2139, undefined, t213145, uint32_t(2)); }), ({ const Value t213146[] = {Value(1.2), Value(2.6)}; call(G.between2_2139, undefined, t213146, uint32_t(2)); }), Value((0.8 + (s3_84344 * 0.5)))}; invoke(t213140, NM(771), SITE(133164), t213141, uint32_t(7)); }); });
} }
}
if (((((equal(get(b_84343, NM(997), SITE(133165)), Value(1.0)) && less(v_84337, Value(2.0), 1)) && less(get(b_84343, NM(89), SITE(133166)), Value(0.15), 1)) && less(get(b_84343, NM(89), SITE(133167)), Value(2.6), 0)) && ({ Value t213147 = call(G.rnd2_2137, undefined, nullptr, uint32_t(0)); less(t213147, Value(((16.0 * std::exp(((-num(get(b_84343, NM(89), SITE(133168)))) * 0.9))) * num(dt_84336))), 0); }))) {
(void)({ const Value t213148 = self; ({ const Value t213149[] = {get(G.BIT_2145, NM(2851), SITE(133169)), e_84340, Value(0.25), Value((num(v_84337) * num(({ const Value t213150[] = {Value(0.7), Value(1.0)}; call(G.between2_2139, undefined, t213150, uint32_t(2)); })))), ({ const Value t213151[] = {Value((-0.5)), Value(1.5)}; call(G.between2_2139, undefined, t213151, uint32_t(2)); }), ({ const Value t213152[] = {Value(0.02), Value(0.05)}; call(G.between2_2139, undefined, t213152, uint32_t(2)); }), Value(0.03)}; invoke(t213148, NM(2850), SITE(133170), t213149, uint32_t(7)); }); });
}
}
}
if ((less(get(self, NM(2056), SITE(133171)), Value(0.0), 1) && less(v_84337, Value(0.5), 1))) {
{
(void)({ const Value t213155 = ({ const Value t213153 = self; ({ const Value t213154[] = {get(self, NM(3195), SITE(133172)), e_84340, Value((0.35 + (0.5 * num(get(self, NM(2056), SITE(133173)))))), Value(1.0)}; invoke(t213153, NM(733), SITE(133174), t213154, uint32_t(4)); }); }); set(self, NM(3195), t213155, SITE(133175)); t213155; });
(void)({ const double t213157 = Jmax(0.0, ({ Value t213156 = get(self, NM(2056), SITE(133176)); (num(t213156) - (num(dt_84336) * 0.12)); })); set(self, NM(2056), Value(t213157), SITE(133177)); t213157; });
if ((less(get(self, NM(2056), SITE(133178)), Value(0.3), 1) && ({ Value t213158 = call(G.rnd2_2137, undefined, nullptr, uint32_t(0)); less(t213158, Value((num(dt_84336) * 20.0)), 0); }))) {
(void)({ const Value t213159 = self; ({ const Value t213160[] = {Value(3.0), Value((num(e_84340) - 0.5)), Value(0.1), Value((num(v_84337) * 0.5)), Value(0.5), Value(1.1), Value(0.7)}; invoke(t213159, NM(771), SITE(133179), t213160, uint32_t(7)); }); });
}
}
}
if (truthy(get(self, NM(259), SITE(133180)))) {
{
Value b_84346 = get(self, NM(259), SITE(133181));
(void)({ const Value t213161 = b_84346; const Value t213163 = get(t213161, NM(89), SITE(133182)); const Value t213164 = add(t213163, dt_84336); set(t213161, NM(89), t213164, SITE(133183)); t213164; });
if ((((equal(get(b_84346, NM(997), SITE(133184)), Value(2.0)) && !truthy(get(b_84346, NM(3207), SITE(133185)))) && less(get(b_84346, NM(89), SITE(133186)), Value(3.0), 0)) && less(v_84337, Value(1.5), 1))) {
{
double a2_84347 = (num(get(self, NM(90), SITE(133187))) * 26.0);
(void)({ const double t213165 = (0.06 + (0.1 * std::fabs(std::sin(a2_84347)))); set(b_84346, NM(33), Value(t213165), SITE(133188)); t213165; });
if ((std::sin(a2_84347) < 0.3)) {
{ Value n3_84348 = ({ const Value t213167 = self; ({ const Value t213168[] = {Value(1.0), Value(90.0), dt_84336}; invoke(t213167, NM(2597), SITE(133189), t213168, uint32_t(3)); }); });
for (; truthy(({ const double t213169 = num(n3_84348); n3_84348 = Value((t213169 - 1.0)); t213169; })); ) {
(void)({ const Value t213170 = self; ({ const Value t213171[] = {add(x_84339, Value((num(get(self, NM(1095), SITE(133190))) * 0.62))), Value(0.03), Value((num(v_84337) * num(({ const Value t213172[] = {Value(0.5), Value(0.9)}; call(G.between2_2139, undefined, t213172, uint32_t(2)); })))), ({ const Value t213173[] = {Value(0.5), Value(3.2)}; call(G.between2_2139, undefined, t213173, uint32_t(2)); }), ({ const Value t213174[] = {Value(0.2), Value(0.5)}; call(G.between2_2139, undefined, t213174, uint32_t(2)); })}; invoke(t213170, NM(2854), SITE(133191), t213171, uint32_t(5)); }); });
} }
}
(void)({ const Value t213177 = ({ const Value t213175 = self; ({ const Value t213176[] = {get(self, NM(1716), SITE(133192)), add(x_84339, Value((num(get(self, NM(1095), SITE(133193))) * 0.6))), Value(0.6), Value(2.0)}; invoke(t213175, NM(733), SITE(133194), t213176, uint32_t(4)); }); }); set(self, NM(1716), t213177, SITE(133195)); t213177; });
}
} else {
(void)({ const double t213178 = 0.05; set(b_84346, NM(33), Value(t213178), SITE(133196)); t213178; });
}
}
}
if (less(get(self, NM(3182), SITE(133197)), Value(0.0), 1)) {
{
(void)({ const Value t213179 = self; const Value t213181 = get(t213179, NM(3182), SITE(133198)); const double t213182 = (num(t213181) - (num(dt_84336) * 0.5)); set(t213179, NM(3182), Value(t213182), SITE(133199)); t213182; });
{ Value n3_84349 = ({ const Value t213184 = self; ({ const Value t213185[] = {Value(2.0), Value((46.0 * Jmax(0.0, num(get(self, NM(3182), SITE(133200)))))), dt_84336}; invoke(t213184, NM(2597), SITE(133201), t213185, uint32_t(3)); }); });
for (; truthy(({ const double t213186 = num(n3_84349); n3_84349 = Value((t213186 - 1.0)); t213186; })); ) {
(void)({ const Value t213187 = self; ({ const Value t213188[] = {Value((less(call(G.rnd2_2137, undefined, nullptr, uint32_t(0)), Value(0.7), 0) ? 5.0 : 2.0)), ({ Value t213190 = add(x_84339, Value(({ Value t213189 = get(self, NM(1095), SITE(133202)); (num(t213189) * (equal(get(self, NM(1962), SITE(133203)), Value(1.0)) ? 0.95 : 0.72)); }))); add(t213190, Value((num(call(G.bi_2138, undefined, nullptr, uint32_t(0))) * 0.3))); }), Value(0.2), Value(({ double t213191 = (num(v_84337) * 0.7); (t213191 + (num(call(G.bi_2138, undefined, nullptr, uint32_t(0))) * 1.6)); })), ({ const Value t213192[] = {Value(0.1), Value(0.9)}; call(G.between2_2139, undefined, t213192, uint32_t(2)); }), ({ const Value t213193[] = {Value(1.2), Value(2.2)}; call(G.between2_2139, undefined, t213193, uint32_t(2)); }), Value(1.1)}; invoke(t213187, NM(771), SITE(133204), t213188, uint32_t(7)); }); });
} }
}
}
if (truthy(get(self, NM(1939), SITE(133205)))) {
{
Value b_84350 = get(self, NM(1939), SITE(133206));
(void)({ const Value t213194 = b_84350; const Value t213196 = get(t213194, NM(89), SITE(133207)); const Value t213197 = add(t213196, dt_84336); set(t213194, NM(89), t213197, SITE(133208)); t213197; });
if ((less(v_84337, Value(1.5), 1) && !truthy(c2_84341))) {
{
Value wx_84351 = add(x_84339, (truthy(get(b_84350, NM(6), SITE(133211))) ? get(g_84338, NM(473), SITE(133209)) : get(g_84338, NM(660), SITE(133210))));
{ Value n3_84352 = ({ const Value t213199 = self; ({ const Value t213200[] = {Value(2.0), Value((num(({ const Value t213201[] = {Value((num(v_84337) / 25.0))}; call(G.clamp18_3804, undefined, t213201, uint32_t(1)); })) * 70.0)), dt_84336}; invoke(t213199, NM(2597), SITE(133212), t213200, uint32_t(3)); }); });
for (; truthy(({ const double t213202 = num(n3_84352); n3_84352 = Value((t213202 - 1.0)); t213202; })); ) {
(void)({ const Value t213203 = self; ({ const Value t213204[] = {Value((num(wx_84351) - 0.05)), Value(0.03), Value((num(v_84337) * num(({ const Value t213205[] = {Value(0.4), Value(0.85)}; call(G.between2_2139, undefined, t213205, uint32_t(2)); })))), ({ const Value t213206[] = {Value(0.4), Value(4.0)}; call(G.between2_2139, undefined, t213206, uint32_t(2)); }), ({ const Value t213207[] = {Value(0.2), Value(0.55)}; call(G.between2_2139, undefined, t213207, uint32_t(2)); })}; invoke(t213203, NM(2854), SITE(133213), t213204, uint32_t(5)); }); });
} }
if (({ Value t213209 = call(G.rnd2_2137, undefined, nullptr, uint32_t(0)); less(t213209, Value(((num(dt_84336) * num(({ const Value t213208[] = {Value((num(v_84337) / 15.0))}; call(G.clamp18_3804, undefined, t213208, uint32_t(1)); }))) * 3.0)), 0); })) {
(void)({ const Value t213210 = self; ({ const Value t213211[] = {get(G.BIT_2145, NM(1183), SITE(133214)), wx_84351, Value(0.3), Value((num(v_84337) * num(({ const Value t213212[] = {Value(0.4), Value(0.9)}; call(G.between2_2139, undefined, t213212, uint32_t(2)); })))), ({ const Value t213213[] = {Value(1.0), Value(4.0)}; call(G.between2_2139, undefined, t213213, uint32_t(2)); }), ({ const Value t213214[] = {Value(0.06), Value(0.26)}; call(G.between2_2139, undefined, t213214, uint32_t(2)); }), Value(0.045)}; invoke(t213210, NM(2850), SITE(133215), t213211, uint32_t(7)); }); });
}
{ Value n3_84353 = ({ const Value t213216 = self; ({ const Value t213217[] = {Value(3.0), Value(14.0), dt_84336}; invoke(t213216, NM(2597), SITE(133216), t213217, uint32_t(3)); }); });
for (; truthy(({ const double t213218 = num(n3_84353); n3_84353 = Value((t213218 - 1.0)); t213218; })); ) {
(void)({ const Value t213219 = self; ({ const Value t213220[] = {Value(0.0), wx_84351, Value(0.08), Value((num(v_84337) * 0.5)), Value(0.4), Value(1.1), Value(0.8)}; invoke(t213219, NM(771), SITE(133217), t213220, uint32_t(7)); }); });
} }
(void)({ const Value t213223 = ({ const Value t213221 = self; ({ const Value t213222[] = {get(self, NM(3194), SITE(133218)), wx_84351, Value(0.7), Value(2.0)}; invoke(t213221, NM(733), SITE(133219), t213222, uint32_t(4)); }); }); set(self, NM(3194), t213223, SITE(133220)); t213223; });
}
}
}
}
if (less(get(self, NM(3180), SITE(133221)), Value(0.0), 3)) {
{
(void)({ const Value t213224 = self; const Value t213226 = get(t213224, NM(3180), SITE(133222)); const Value t213227 = add(t213226, dt_84336); set(t213224, NM(3180), t213227, SITE(133223)); t213227; });
double s3_84354 = std::exp(((-num(get(self, NM(3180), SITE(133224)))) * 0.3));
if (((s3_84354 > 0.08) && less(get(t_84335, NM(2178), SITE(133225)), Value(0.0), 1))) {
{ Value n3_84355 = ({ const Value t213229 = self; ({ const Value t213230[] = {Value(6.0), Value((42.0 * s3_84354)), dt_84336}; invoke(t213229, NM(2597), SITE(133226), t213230, uint32_t(3)); }); });
for (; truthy(({ const double t213231 = num(n3_84355); n3_84355 = Value((t213231 - 1.0)); t213231; })); ) {
(void)({ const Value t213232 = self; ({ const Value t213233[] = {Value(3.0), Value((1.6 + s3_84354)), Value(1.1), Value(1.3)}; invoke(t213232, NM(3204), SITE(133227), t213233, uint32_t(4)); }); });
} }
}
}
}
if (((less(get(t_84335, NM(2436), SITE(133228)), Value(114.0), 1) && !truthy(({ const Value t213234 = G.AIR_89; ({ const Value t213235[] = {get(self, NM(302), SITE(133229))}; invoke(t213234, NM(10), SITE(133230), t213235, uint32_t(1)); }); }))) && !truthy(c2_84341))) {
{ Value n3_84356 = ({ const Value t213237 = self; ({ const Value t213238[] = {Value(6.0), Value((10.0 + ((num(get(t_84335, NM(2436), SITE(133231))) - 114.0) * 2.0))), dt_84336}; invoke(t213237, NM(2597), SITE(133232), t213238, uint32_t(3)); }); });
for (; truthy(({ const double t213239 = num(n3_84356); n3_84356 = Value((t213239 - 1.0)); t213239; })); ) {
(void)({ const Value t213240 = self; ({ const Value t213241[] = {Value(1.0), add(x_84339, (({ Value t213242 = get(get(self, NM(127), SITE(133236)), NM(1805), SITE(133237)); less(t213242, Value((num(get(self, NM(1095), SITE(133238))) * 0.45)), 1); }) ? Value((num(get(g_84338, NM(646), SITE(133233))) - 0.35)) : get(get(self, NM(127), SITE(133234)), NM(1805), SITE(133235)))), Value((num(get(g_84338, NM(543), SITE(133239))) * 0.55)), add(v_84337, Value((num(call(G.bi_2138, undefined, nullptr, uint32_t(0))) * 0.4))), ({ const Value t213243[] = {Value(1.5), Value(3.0)}; call(G.between2_2139, undefined, t213243, uint32_t(2)); }), Value(1.5), Value(0.8)}; invoke(t213240, NM(771), SITE(133240), t213241, uint32_t(7)); }); });
} }
}
if (less(get(self, NM(888), SITE(133241)), Value(0.0), 1)) {
{
(void)({ const Value t213244 = self; const Value t213246 = get(t213244, NM(888), SITE(133242)); const double t213247 = (num(t213246) - (num(dt_84336) * 0.3)); set(t213244, NM(888), Value(t213247), SITE(133243)); t213247; });
{ Value n3_84357 = ({ const Value t213249 = self; ({ const Value t213250[] = {Value(0.0), Value((30.0 * Jmax(0.0, num(get(self, NM(888), SITE(133244)))))), dt_84336}; invoke(t213249, NM(2597), SITE(133245), t213250, uint32_t(3)); }); });
for (; truthy(({ const double t213251 = num(n3_84357); n3_84357 = Value((t213251 - 1.0)); t213251; })); ) {
(void)({ const Value t213252 = self; ({ const Value t213253[] = {Value((less(call(G.rnd2_2137, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : 3.0)), add(e_84340, Value((num(call(G.bi_2138, undefined, nullptr, uint32_t(0))) * 0.3))), Value((num(get(g_84338, NM(543), SITE(133246))) * 0.6)), Value((num(call(G.bi_2138, undefined, nullptr, uint32_t(0))) * 0.5)), ({ const Value t213254[] = {Value(1.5), Value(3.0)}; call(G.between2_2139, undefined, t213254, uint32_t(2)); }), Value(1.8), Value(1.0)}; invoke(t213252, NM(771), SITE(133247), t213253, uint32_t(7)); }); });
} }
}
}
if (!truthy(get(self, NM(3191), SITE(133248)))) {
(void)({ const Value t213256 = ({ const Value t213255 = get(t_84335, NM(1219), SITE(133249)); truthy(t213255) ? t213255 : Value(0.0); }); set(self, NM(1288), t213256, SITE(133250)); t213256; });
}
double s2_84342 = ({ const double t213260 = ({ Value t213259 = ({ const Value t213257 = get(t_84335, NM(1219), SITE(133251)); truthy(t213257) ? t213257 : Value(0.0); }); Jmin(num(t213259), ({ Value t213258 = get(self, NM(1288), SITE(133252)); (num(t213258) * (1.0 - num(get(self, NM(3191), SITE(133253))))); })); }); set(self, NM(1219), Value(t213260), SITE(133254)); t213260; });
if ((s2_84342 > 0.02)) {
{
{ Value n3_84358 = ({ const Value t213262 = self; ({ const Value t213263[] = {Value(7.0), Value((8.0 + (34.0 * s2_84342))), dt_84336}; invoke(t213262, NM(2597), SITE(133255), t213263, uint32_t(3)); }); });
for (; truthy(({ const double t213264 = num(n3_84358); n3_84358 = Value((t213264 - 1.0)); t213264; })); ) {
(void)({ const Value t213265 = self; ({ const Value t213266[] = {Value(2.0), add(e_84340, Value((num(call(G.bi_2138, undefined, nullptr, uint32_t(0))) * (0.3 + (0.7 * s2_84342))))), Value((num(get(g_84338, NM(543), SITE(133256))) * (0.5 + (0.4 * s2_84342)))), Value(({ double t213267 = (num(v_84337) * 0.6); (t213267 + (num(call(G.bi_2138, undefined, nullptr, uint32_t(0))) * 0.4)); })), ({ const Value t213268[] = {Value(1.6), Value(3.2)}; call(G.between2_2139, undefined, t213268, uint32_t(2)); }), ({ const Value t213269[] = {Value(1.6), Value(3.0)}; call(G.between2_2139, undefined, t213269, uint32_t(2)); }), Value((0.7 + s2_84342))}; invoke(t213265, NM(771), SITE(133257), t213266, uint32_t(7)); }); });
} }
if (((!truthy(get(self, NM(210), SITE(133258))) && less(v_84337, Value(0.5), 0)) && less(get(t_84335, NM(1622), SITE(133259)), Value(4.0), 3))) {
(void)({ const Value t213270 = self; ({ const Value t213271[] = {x_84339}; invoke(t213270, NM(3214), SITE(133260), t213271, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t213277 = ({ const bool t213272 = less(get(self, NM(3191), SITE(133261)), Value(0.9), 1); !t213272 ? Value(t213272) : get(self, NM(210), SITE(133262)); }); !truthy(t213277) ? t213277 : Value(less(({ const Value t213273 = self; const Value t213275 = get(t213273, NM(3190), SITE(133263)); const Value t213276 = add(t213275, dt_84336); set(t213273, NM(3190), t213276, SITE(133264)); t213276; }), Value(14.0), 0)); }))) {
{ Value n3_84359 = ({ const Value t213279 = self; ({ const Value t213280[] = {Value(7.0), Value((9.0 * std::exp(((-num(get(self, NM(3190), SITE(133265)))) / 4.5)))), dt_84336}; invoke(t213279, NM(2597), SITE(133266), t213280, uint32_t(3)); }); });
for (; truthy(({ const double t213281 = num(n3_84359); n3_84359 = Value((t213281 - 1.0)); t213281; })); ) {
(void)({ const Value t213282 = self; ({ const Value t213283[] = {Value(1.0), add(e_84340, Value((num(call(G.bi_2138, undefined, nullptr, uint32_t(0))) * 0.5))), Value((num(get(g_84338, NM(543), SITE(133267))) * 0.6)), Value((num(call(G.bi_2138, undefined, nullptr, uint32_t(0))) * 0.2)), ({ const Value t213284[] = {Value(0.8), Value(1.6)}; call(G.between2_2139, undefined, t213284, uint32_t(2)); }), Value(2.2), Value(0.9)}; invoke(t213282, NM(771), SITE(133268), t213283, uint32_t(7)); }); });
} }
}
}
return undefined;
}
// function 132863
Value w14852(const Call& c) { (void)c;     Value a2_86052 = c[0]; Value b_86053 = c[1]; 
return Value(({ const double t218526 = ({ Value t218524 = get(a2_86052, NM(3358), SITE(138386)); (num(t218524) - num(get(b_86053, NM(3358), SITE(138387)))); }); truthy(t218526) ? t218526 : ({ Value t218525 = get(a2_86052, NM(618), SITE(138388)); (num(t218525) - num(get(b_86053, NM(618), SITE(138389)))); }); }));
}
// function 133185
Value w14891(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value L2_86174 = c.fn->held_()[0];  Value b_86177 = c[0]; 
(void)({ const Value t218990 = b_86177; set(L2_86174, NM(343), t218990, SITE(138858)); t218990; });
(void)({ const bool t218991 = false; set(L2_86174, NM(900), Value(t218991), SITE(138859)); t218991; });
if (!truthy(b_86177)) {
(void)({ const Value t218992 = add(get(self, NM(89), SITE(138860)), Value(60.0)); set(L2_86174, NM(1495), t218992, SITE(138861)); t218992; });
}
return undefined;
}
// function 133306
Value w14983(const Call& c) { Globals& G = *now_; (void)c;     Value e_86280 = c[0]; 
return Value((({ Value t219646 = ({ const Value t219643[] = {e_86280, TX(13508), TX(13509), TX(13512)}; call(G.at9_3969, undefined, t219643, uint32_t(4)); }); (num(t219646) * num(({ Value t219645 = ({ double t219644 = (0.5 * num(get(e_86280, NM(389), SITE(139177)))); add(Value(t219644), get(e_86280, NM(3414), SITE(139178))); }); add(t219645, Value((0.6 * num(get(e_86280, NM(437), SITE(139179)))))); }))); }) * 0.7));
}
// function 133429
Value w15097(const Call& c) { Globals& G = *now_; (void)c;     Value e_86397 = c[0]; 
return ({ const Value t220432[] = {get(e_86397, NM(294), SITE(139553)), Value(0.0), Value(4.0)}; call(G.up3_3967, undefined, t220432, uint32_t(3)); });
}
// function 133520
Value w15131(const Call& c) { (void)c;     Value e_86436 = c[0]; 
return Value(({ double t220558 = ({ Value t220555 = ({ const Value t220552 = e_86436; ({ const Value t220553[] = {TX(13486), TX(13490)}; invoke(t220552, NM(6), SITE(139597), t220553, uint32_t(2)); }); }); (num(t220555) * num(({ double t220554 = (num(get(e_86436, NM(437), SITE(139598))) * 1.6); add(Value(t220554), get(e_86436, NM(3414), SITE(139599))); }))); }); (t220558 * num(({ const Value t220556 = e_86436; ({ const Value t220557[] = {Value(112.0), Value(158.0), Value(8.0)}; invoke(t220556, NM(510), SITE(139600), t220557, uint32_t(3)); }); }))); }));
}
// function 133565
Value w15173(const Call& c) { (void)c;     Value e_86478 = c[0]; 
return Value(({ Value t220873 = ({ const Value t220869 = e_86478; ({ const Value t220870[] = {TX(253), TX(320), TX(7455), TX(1681)}; invoke(t220869, NM(6), SITE(139768), t220870, uint32_t(4)); }); }); (num(t220873) * num(({ const Value t220871 = e_86478; ({ const Value t220872[] = {Value((-2.0)), Value(3.0)}; invoke(t220871, NM(493), SITE(139769), t220872, uint32_t(2)); }); }))); }));
}
// function 133604
Value w15210(const Call& c) { (void)c;     Value e_86515 = c[0]; 
return Value(({ double t221086 = ({ double t221084 = (0.4 * num(({ const Value t221080 = e_86515; ({ const Value t221081[] = {TX(320), TX(253), TX(13171)}; invoke(t221080, NM(6), SITE(139895), t221081, uint32_t(3)); }); }))); (t221084 + (0.7 * num(({ const Value t221082 = e_86515; ({ const Value t221083[] = {Value(1500.0)}; invoke(t221082, NM(346), SITE(139896), t221083, uint32_t(1)); }); })))); }); (t221086 * ({ double t221085 = (0.4 + (0.8 * num(get(e_86515, NM(3414), SITE(139897))))); (t221085 + (0.9 * num(get(e_86515, NM(437), SITE(139898))))); })); }));
}
// clear 133659
Value w15268(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t221502 = 0.0; set(self, NM(89), Value(t221502), SITE(140131)); t221502; });
(void)({ const Value t221503 = Value(array()); set(self, NM(766), t221503, SITE(140132)); t221503; });
(void)({ const Value t221504 = Value(array()); set(self, NM(1837), t221504, SITE(140133)); t221504; });
(void)({ const Value t221505 = construct(global(NM(511), SITE(140134)), nullptr, uint32_t(0)); set(self, NM(2675), t221505, SITE(140135)); t221505; });
(void)({ const Value t221506 = construct(global(NM(511), SITE(140136)), nullptr, uint32_t(0)); set(self, NM(37), t221506, SITE(140137)); t221506; });
(void)({ const Value t221507 = construct(global(NM(511), SITE(140138)), nullptr, uint32_t(0)); set(self, NM(3417), t221507, SITE(140139)); t221507; });
(void)({ const Value t221508 = Value(array()); set(self, NM(3418), t221508, SITE(140140)); t221508; });
(void)({ const double t221509 = 0.0; set(self, NM(3096), Value(t221509), SITE(140141)); t221509; });
(void)({ const double t221510 = 0.0; set(self, NM(609), Value(t221510), SITE(140142)); t221510; });
(void)({ const double t221512 = (8.0 + (20.0 * num(({ const Value t221511 = self; invoke(t221511, NM(1282), SITE(140143), nullptr, uint32_t(0)); })))); set(self, NM(574), Value(t221512), SITE(140144)); t221512; });
(void)({ const double t221513 = 0.0; set(self, NM(636), Value(t221513), SITE(140145)); t221513; });
(void)({ const double t221514 = (-9.0); set(self, NM(494), Value(t221514), SITE(140146)); t221514; });
(void)({ const double t221515 = (-1000000000.0); set(self, NM(3419), Value(t221515), SITE(140147)); t221515; });
(void)({ const bool t221516 = false; set(self, NM(3420), Value(t221516), SITE(140148)); t221516; });
(void)({ const Value t221517 = null; set(self, NM(1522), t221517, SITE(140149)); t221517; });
(void)({ const double t221518 = (-1000000000.0); set(self, NM(1309), Value(t221518), SITE(140150)); t221518; });
(void)({ const double t221519 = (-1000000000.0); set(self, NM(2614), Value(t221519), SITE(140151)); t221519; });
(void)({ const Value t221520 = Value(array()); set(self, NM(1394), t221520, SITE(140152)); t221520; });
(void)({ const Value t221521 = null; set(self, NM(284), t221521, SITE(140153)); t221521; });
(void)({ const double t221522 = 0.0; set(self, NM(773), Value(t221522), SITE(140154)); t221522; });
(void)({ const double t221523 = 0.0; set(self, NM(3410), Value(t221523), SITE(140155)); t221523; });
(void)({ const Value t221524 = Value(object()); set(self, NM(1868), t221524, SITE(140156)); t221524; });
(void)({ const Value t221525 = Value(object()); set(self, NM(3421), t221525, SITE(140157)); t221525; });
(void)({ const double t221526 = 0.0; set(self, NM(3422), Value(t221526), SITE(140158)); t221526; });
(void)({ const Value t221527 = null; set(self, NM(3423), t221527, SITE(140159)); t221527; });
(void)({ const Value t221528 = null; set(self, NM(496), t221528, SITE(140160)); t221528; });
(void)({ const double t221530 = (70.0 + (90.0 * num(({ const Value t221529 = self; invoke(t221529, NM(1282), SITE(140161), nullptr, uint32_t(0)); })))); set(self, NM(1517), Value(t221530), SITE(140162)); t221530; });
(void)({ const Value t221531 = Value(array()); set(self, NM(355), t221531, SITE(140163)); t221531; });
(void)({ const double t221532 = 3.0; set(self, NM(59), Value(t221532), SITE(140164)); t221532; });
(void)({ const Value t221534 = ({ const Value t221533 = get(self, NM(1621), SITE(140165)); !t221533.none() ? t221533 : Value(0.0); }); set(self, NM(1621), t221534, SITE(140166)); t221534; });
return undefined;
}
// sun_ 133738
Value w15274(const Call& c) { Globals& G = *now_; (void)c;   const Value sun_86589 = c.fn->held_()[0];  Value a3_86599 = c[0]; Value b_86600 = c[1]; 
return ({ const Value t221665[] = {sun_86589, a3_86599, b_86600}; call(G.up4_3989, undefined, t221665, uint32_t(3)); });
}
// do 134053
Value w15323(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value k_86777 = c.fn->held_()[0]; const Value C3_86759 = c.fn->held_()[1]; const Value L2_86780 = c.fn->held_()[2]; const Value rate_86779 = c.fn->held_()[3];   
return ({ const Value t222303 = get(self, NM(133), SITE(140864)); ({ const Value t222304[] = {made(SHAPE(2094), {k_86777, TX(13472), get(C3_86759, NM(283), SITE(140865)), get(C3_86759, NM(298), SITE(140866)), Value(25.0), Value(({ Value t222308 = ({ const Value t222305 = self; ({ const Value t222306[] = {L2_86780, get(C3_86759, NM(283), SITE(140867)), get(C3_86759, NM(298), SITE(140868)), Value(25.0)}; invoke(t222305, NM(3442), SITE(140869), t222306, uint32_t(4)); }); }); (num(t222308) - (0.8 * num(({ const Value t222307 = self; invoke(t222307, NM(1282), SITE(140870), nullptr, uint32_t(0)); })))); })), rate_86779})}; invoke(t222303, NM(866), SITE(140871), t222304, uint32_t(1)); }); });
}
// function 134624
Value w15380(const Call& c) { (void)c;     Value p_87027 = c[0]; 
return Value(!equal(get(p_87027, NM(1960), SITE(141756)), TX(342)));
}
// function 134635
Value w15382(const Call& c) { (void)c;     Value p_87029 = c[0]; 
return Value((!equal(get(p_87029, NM(1960), SITE(141759)), TX(342)) || equal(get(p_87029, NM(88), SITE(141760)), TX(13601))));
}
// function 135755
Value w15504(const Call& c) { (void)c;   const Value lim9_87519 = c.fn->held_()[0];  Value c2_87531 = c[0]; 
return Value(({ Value t224836 = get(c2_87531, NM(1019), SITE(143289)); less(t224836, add(lim9_87519, Value(0.001)), 2); }));
}
// function 136535
Value w15591(const Call& c) { (void)c;     Value q2_87896 = c[0]; 
return Value(less(element(q2_87896, 0.0), Value(300.0), 1));
}
// hand5 136928
Value f15610(double u_88056, double l_88057, double w_88058, Value c2_88059, Value x_88048, Value a2_88049, Value b_88050, Value r_88051) { Globals& G = *now_; if (missing(c2_88059)) c2_88059 = G.INK8_4041; 
(void)({ const Value t226404 = c2_88059; set(x_88048, NM(146), t226404, SITE(144595)); t226404; });
(void)({ const double t226405 = w_88058; set(x_88048, NM(147), Value(t226405), SITE(144596)); t226405; });
(void)({ const Value t226406 = x_88048; invoke(t226406, NM(148), SITE(144597), nullptr, uint32_t(0)); });
(void)({ const Value t226407 = x_88048; ({ const Value t226408[] = {a2_88049, b_88050}; invoke(t226407, NM(149), SITE(144598), t226408, uint32_t(2)); }); });
(void)({ const Value t226409 = x_88048; ({ const Value t226410[] = {add(a2_88049, Value(((std::sin((u_88056 * G.TAU63_4039)) * l_88057) * num(r_88051)))), Value((num(b_88050) - ((std::cos((u_88056 * G.TAU63_4039)) * l_88057) * num(r_88051))))}; invoke(t226409, NM(62), SITE(144599), t226410, uint32_t(2)); }); });
(void)({ const Value t226411 = x_88048; invoke(t226411, NM(150), SITE(144600), nullptr, uint32_t(0)); });
return undefined;
}
// function 137385
Value w15655(const Call& c) { (void)c;   const Value s2_88343 = c.fn->held_()[0];  Value q2_88369 = c[0]; 
return Value(less(get(q2_88369, NM(283), SITE(145425)), s2_88343, 2));
}
// step 137722
Value w15673(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t227506 = c[0]; needObject(t227506); Value world_88461 = get(t227506, NM(308), SITE(145680)); Value here3_88462 = get(t227506, NM(309), SITE(145681)); Value pos_88463 = get(t227506, NM(1621), SITE(145682)); Value v_88464 = get(t227506, NM(321), SITE(145683)); Value t227507 = get(t227506, NM(473), SITE(145684)); if (t227507.undef()) t227507 = Value(1.3); Value front5_88465 = t227507; Value t227508 = get(t227506, NM(2272), SITE(145685)); if (t227508.undef()) t227508 = Value(0.016); Value dt_88466 = t227508; Value T4_88467 = get(t227506, NM(686), SITE(145686)); Value t227509 = get(t227506, NM(445), SITE(145687)); if (t227509.undef()) t227509 = Value(0.0); Value white2_88468 = t227509; Value t227510 = get(t227506, NM(603), SITE(145688)); if (t227510.undef()) t227510 = Value(0.0); Value wet6_88469 = t227510; Value t227511 = get(t227506, NM(829), SITE(145689)); if (t227511.undef()) t227511 = Value(false); Value off3_88470 = t227511; Value send2_88471 = c[1]; 
if ((Jmod(num(get(self, NM(304), SITE(145690))), 240.0) == 239.0)) {
(void)({ const Value t227512 = Value(object()); set(self, NM(1904), t227512, SITE(145691)); t227512; });
}
Value say5_88472 = Value(function(w15674, "say5", 2, {send2_88471, self}, 2)); Value made4_88473 = get(here3_88462, NM(20), SITE(145692)); bool slabs2_88474 = (equal(made4_88473, TX(9)) && ({ Value t227513 = get(here3_88462, NM(599), SITE(145693)); !equal(t227513, ({ 0.0; undefined; })); })); Value away3_88475 = ({ const Value t227514 = off3_88470; truthy(t227514) ? t227514 : Value((less(get(T4_88467, NM(901), SITE(145694)), Value((-0.6)), 0) && (std::fabs(num(v_88464)) < 3.0))); });
(void)({ const Value t227515[] = {Value(110.0), (slabs2_88474 ? Value(1.0) : ({ const Value t227516 = element(G.GROUND_4076, made4_88473); !t227516.none() ? t227516 : Value(0.0); }))}; call(say5_88472, undefined, t227515, uint32_t(2)); });
Value at11_88476 = add(pos_88463, front5_88465); bool calm2_88477 = (((((!slabs2_88474 && !truthy(away3_88475)) && less(white2_88468, Value(0.4), 0)) && !equal(made4_88473, TX(5))) && !equal(made4_88473, TX(332))) && (std::fabs(num(v_88464)) > 2.0));
if (((({ Value t227517 = get(self, NM(334), SITE(145695)); !equal(t227517, ({ 0.0; undefined; })); }) && less(at11_88476, get(self, NM(334), SITE(145696)), 3)) && !truthy(get(self, NM(832), SITE(145697))))) {
(void)({ const bool t227519 = ({ const bool t227518 = true; set(self, NM(416), Value(t227518), SITE(145698)); t227518; }); set(self, NM(832), Value(t227519), SITE(145699)); t227519; });
}
if ((({ Value t227520 = get(self, NM(334), SITE(145700)); !equal(t227520, ({ 0.0; undefined; })); }) && ((less(at11_88476, add(get(self, NM(334), SITE(145701)), Value(14.0)), 1) || less(at11_88476, Value((num(get(self, NM(334), SITE(145702))) - 60.0)), 0)) || !calm2_88477))) {
(void)({ const Value t227521 = ({ 0.0; undefined; }); set(self, NM(334), t227521, SITE(145703)); t227521; });
}
if ((((calm2_88477 && ({ Value t227522 = get(self, NM(334), SITE(145704)); equal(t227522, ({ 0.0; undefined; })); })) && less(v_88464, Value(0.0), 1)) && !less(get(self, NM(574), SITE(145705)), Value(0.0), 1))) {
{
Value e_88485 = element(({ const Value t227524 = ({ const Value t227523[] = {world_88461}; call(G.ageOf_1193, undefined, t227523, uint32_t(1)); }); ({ const Value t227525[] = {add(at11_88476, Value(1.0)), ({ Value t227526 = add(at11_88476, Value(4.0)); add(t227526, Value((num(v_88464) * 0.2))); })}; invoke(t227524, NM(2959), SITE(145706), t227525, uint32_t(2)); }); }), 0.0);
if (!equal(e_88485, ({ 0.0; undefined; }))) {
{
(void)({ const Value t227527 = e_88485; set(self, NM(334), t227527, SITE(145707)); t227527; });
(void)({ const bool t227528 = false; set(self, NM(832), Value(t227528), SITE(145708)); t227528; });
(void)({ const double t227529 = 9.0; set(self, NM(574), Value(t227529), SITE(145709)); t227529; });
(void)({ const Value t227530[] = {Value(111.0), Value(40.0)}; call(say5_88472, undefined, t227530, uint32_t(2)); });
(void)({ const Value t227531[] = {Value(112.0), Value((num(e_88485) - num(at11_88476)))}; call(send2_88471, undefined, t227531, uint32_t(2)); });
}
}
}
}
(void)({ const double t227533 = Jmax(0.0, (num(({ const Value t227532 = get(self, NM(574), SITE(145710)); truthy(t227532) ? t227532 : Value(0.0); })) - num(dt_88466))); set(self, NM(574), Value(t227533), SITE(145711)); t227533; });
(void)({ const Value t227534[] = {Value(111.0), Value((slabs2_88474 ? G.JOINT2_4079 : (({ Value t227535 = get(self, NM(334), SITE(145712)); !equal(t227535, ({ 0.0; undefined; })); }) ? 40.0 : 0.0)))}; call(say5_88472, undefined, t227534, uint32_t(2)); });
if ((slabs2_88474 && (({ Value t227536 = get(self, NM(599), SITE(145713)); !equal(t227536, get(here3_88462, NM(599), SITE(145714))); }) || (Jmod(num(get(self, NM(304), SITE(145715))), 90.0) == 0.0)))) {
{
double x_88486 = ({ Value t227537 = add(pos_88463, front5_88465); (num(t227537) - num(get(here3_88462, NM(599), SITE(145716)))); });
(void)({ const Value t227538[] = {Value(112.0), Value(({ double t227541 = G.JOINT2_4079; (t227541 - ({ double t227540 = ({ double t227539 = Jmod(x_88486, G.JOINT2_4079); (t227539 + G.JOINT2_4079); }); Jmod(t227540, G.JOINT2_4079); })); }))}; call(send2_88471, undefined, t227538, uint32_t(2)); });
}
}
{
Value j_88487 = (slabs2_88474 ? Value(std::floor(({ double t227543 = ({ Value t227542 = add(pos_88463, front5_88465); (num(t227542) - num(get(here3_88462, NM(599), SITE(145717)))); }); (t227543 / G.JOINT2_4079); }))) : ({ 0.0; undefined; }));
if (((!equal(j_88487, ({ 0.0; undefined; })) && ({ Value t227544 = get(self, NM(1087), SITE(145718)); !equal(t227544, ({ 0.0; undefined; })); })) && !equal(j_88487, get(self, NM(1087), SITE(145719))))) {
(void)({ const bool t227545 = true; set(self, NM(416), Value(t227545), SITE(145720)); t227545; });
}
(void)({ const Value t227546 = j_88487; set(self, NM(1087), t227546, SITE(145721)); t227546; });
}
(void)({ const Value t227547 = (slabs2_88474 ? get(here3_88462, NM(599), SITE(145722)) : ({ 0.0; undefined; })); set(self, NM(599), t227547, SITE(145723)); t227547; });
({ const Value t227548 = self; const Value t227550 = get(t227548, NM(304), SITE(145724)); const double t227551 = (num(t227550) + 1.0); set(t227548, NM(304), Value(t227551), SITE(145725)); t227551; });
Value out7_88478 = (truthy(({ const Value t227558 = ({ const Value t227557 = away3_88475; truthy(t227557) ? t227557 : get(here3_88462, NM(600), SITE(145728)); }); truthy(t227558) ? t227558 : get(here3_88462, NM(569), SITE(145729)); })) ? Value(0.0) : ({ const Value t227552[] = {Value((num(({ const Value t227556 = ({ Value t227554; t227554 = ({ const Value t227555 = get(T4_88467, NM(811), SITE(145726)); if (t227555.none()) goto L227553; get(t227555, NM(1117), SITE(145727)); }); L227553: t227554; }); truthy(t227556) ? t227556 : Value(0.0); })) / 0.9))}; call(G.clamp24_4078, undefined, t227552, uint32_t(1)); })); Value kind3_88479 = (less(out7_88478, Value(0.0), 1) ? ({ const Value t227559[] = {world_88461, pos_88463, made(SHAPE(1371), {white2_88468, wet6_88469})}; call(G.verge2_5392, undefined, t227559, uint32_t(3)); }) : get(self, NM(9), SITE(145730)));
if (less(out7_88478, Value(0.0), 1)) {
{
(void)({ const Value t227560 = kind3_88479; set(self, NM(9), t227560, SITE(145731)); t227560; });
(void)({ const Value t227561[] = {Value(113.0), ({ const Value t227562 = element(G.BESIDE2_4077, kind3_88479); !t227562.none() ? t227562 : Value(4.0); })}; call(say5_88472, undefined, t227561, uint32_t(2)); });
}
}
(void)({ const Value t227563[] = {Value(114.0), Value((Jround((num(out7_88478) * 20.0)) / 20.0))}; call(say5_88472, undefined, t227563, uint32_t(2)); });
double a2_88480 = (truthy(({ const Value t227565 = away3_88475; truthy(t227565) ? t227565 : Value((std::fabs(num(v_88464)) < 8.0)); })) ? 0.0 : std::fabs(num(({ const Value t227564 = get(T4_88467, NM(2590), SITE(145732)); truthy(t227564) ? t227564 : Value(0.0); }))));
(void)({ const Value t227566[] = {Value(115.0), Value(((a2_88480 < 2.0) ? 0.0 : (Jround((a2_88480 * 4.0)) / 4.0)))}; call(say5_88472, undefined, t227566, uint32_t(2)); });
{
Value to_88488 = (truthy(away3_88475) ? Value(0.0) : ({ const Value t227567[] = {Value(((-num(({ const Value t227568 = get(T4_88467, NM(2590), SITE(145733)); truthy(t227568) ? t227568 : Value(0.0); }))) * 0.0075)), Value((-0.07)), Value(0.07)}; call(G.clamp24_4078, undefined, t227567, uint32_t(3)); }));
{ double q2_88489 = Jmin(0.1, num(dt_88466));
for (; (q2_88489 > 0.0); (void)(q2_88489 = (q2_88489 - 0.008))) {
{
double h4_88490 = Jmin(0.008, q2_88489);
(void)({ const Value t227570 = self; const Value t227572 = get(t227570, NM(3531), SITE(145734)); const Value t227573 = add(t227572, Value((({ double t227574 = (110.0 * (num(to_88488) - num(get(self, NM(109), SITE(145735))))); (t227574 - (9.0 * num(get(self, NM(3531), SITE(145736))))); }) * h4_88490))); set(t227570, NM(3531), t227573, SITE(145737)); t227573; });
(void)({ const Value t227575 = self; const Value t227577 = get(t227575, NM(109), SITE(145738)); const Value t227578 = add(t227577, Value((num(get(self, NM(3531), SITE(145739))) * h4_88490))); set(t227575, NM(109), t227578, SITE(145740)); t227578; });
}
} }
}
(void)({ const Value t227581 = ({ const Value t227579[] = {Value(({ double t227580 = (num(out7_88478) * ((equal(kind3_88479, TX(1600)) || equal(kind3_88479, TX(1598))) ? 0.6 : 1.0)); (t227580 + ((equal(made4_88473, TX(5)) || equal(made4_88473, TX(332))) ? 0.3 : 0.0)); }))}; call(G.clamp24_4078, undefined, t227579, uint32_t(1)); }); set(self, NM(2078), t227581, SITE(145741)); t227581; });
return self;
}
// step 138578
Value w15769(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value raw_88803 = c[0]; Value now3_88804 = c[1]; 
double dt_88805 = (truthy(get(self, NM(89), SITE(147213))) ? Jmin(0.2, ((num(now3_88804) - num(get(self, NM(89), SITE(147212)))) / 1000.0)) : 0.0);
(void)({ const Value t228721 = now3_88804; set(self, NM(89), t228721, SITE(147214)); t228721; });

if (equal(get(self, NM(658), SITE(147215)), null)) {
{
(void)({ const double t228722 = f15770(raw_88803); set(self, NM(658), Value(t228722), SITE(147216)); t228722; });
(void)({ const Value t228723 = raw_88803; set(self, NM(321), t228723, SITE(147217)); t228723; });
}
}
(void)({ const Value t228724 = self; const Value t228726 = get(t228724, NM(321), SITE(147218)); const Value t228727 = add(t228726, Value(((num(raw_88803) - num(get(self, NM(321), SITE(147219)))) * (1.0 - std::exp(((-dt_88805) / 0.05)))))); set(t228724, NM(321), t228727, SITE(147220)); t228727; });
double d_88807 = ({ Value t228728 = get(self, NM(321), SITE(147221)); (num(t228728) - num(get(self, NM(658), SITE(147222)))); });
(void)({ const double t228729 = d_88807; set(self, NM(3128), Value(t228729), SITE(147223)); t228729; });
if ((std::fabs(d_88807) < G.BACK4_4095)) {
{
(void)({ const double t228730 = 0.0; set(self, NM(901), Value(t228730), SITE(147224)); t228730; });
(void)({ const double t228731 = f15770(add(get(self, NM(658), SITE(147225)), Value((d_88807 * (1.0 - std::exp(((-dt_88805) / 6.0))))))); set(self, NM(658), Value(t228731), SITE(147226)); t228731; });
}
}
if ((!truthy(get(self, NM(901), SITE(147227))) && (std::fabs(d_88807) > G.OUT4_4094))) {
{
(void)({ const double t228732 = Jsign(d_88807); set(self, NM(901), Value(t228732), SITE(147228)); t228732; });
if (truthy(({ const Value t228733 = self; invoke(t228733, NM(1542), SITE(147229), nullptr, uint32_t(0)); }))) {
(void)({ const Value t228734 = self; ({ const Value t228735[] = {get(self, NM(901), SITE(147230))}; invoke(t228734, NM(2605), SITE(147231), t228735, uint32_t(1)); }); });
}
}
}
return undefined;
}
// beats 139918
Value w15901(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89086 = c[0]; Value x_89087 = c[1]; Value y_89088 = c[2]; Value bracket_89089 = c[3]; 
return (truthy(get(({ const Value t229372[] = {({ const Value t229373[] = {s2_89086, x_89087, Value(2.0), made(SHAPE(2227), {bracket_89089})}; call(G.theirRun_5961, undefined, t229373, uint32_t(4)); }), ({ const Value t229374[] = {s2_89086, y_89088, Value(2.0), made(SHAPE(2227), {bracket_89089})}; call(G.theirRun_5961, undefined, t229374, uint32_t(4)); }), made(SHAPE(2227), {bracket_89089})}; call(G.decide_5960, undefined, t229372, uint32_t(3)); }), NM(395), SITE(147753))) ? x_89087 : y_89088);
}
// useHorns2 139951
Value w15907(const Call& c) { Globals& G = *now_; (void)c;     Value f3_89105 = c[0]; 
Value l_89106 = ({ const Value t229392 = ({ const Value t229391 = ({ Value t229389; t229389 = ({ const Value t229390 = f3_89105; if (t229390.none()) goto L229388; get(t229390, NM(3596), SITE(147759)); }); L229388: t229389; }); truthy(t229391) ? t229391 : Value(array()); }); ({ const Value t229393[] = {Value(function(w15908, "", 1, {}, 2))}; invoke(t229392, NM(4), SITE(147760), t229393, uint32_t(1)); }); });
if (truthy(lengthOf(l_89106, SITE(147761)))) {
(void)(G.HORNS2_4227 = l_89106);
}
(void)(G.BUILT_4228 = ({ const Value t229397 = ({ Value t229395; t229395 = ({ const Value t229396 = f3_89105; if (t229396.none()) goto L229394; get(t229396, NM(1371), SITE(147762)); }); L229394: t229395; }); truthy(t229397) ? t229397 : Value(object()); }));
return undefined;
}
// ok 140361
Value w15966(const Call& c) { (void)c;     Value s2_89193 = c[0]; 
return Value((Jmod(num(get(s2_89193, NM(1789), SITE(147904))), 2.0) == 0.0));
}
// text 140376
Value w16011(const Call& c) { (void)c;      
return TX(13871);
}
// function 140719
Value w16073(const Call& c) { (void)c;     Value x_89340 = c[0]; 
return get(x_89340, NM(1784), SITE(148259));
}
// nosponsor 140933
Value w16095(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89425 = c[0]; 
(void)({ const Value t230384[] = {s2_89425}; call(G.free2_4282, undefined, t230384, uint32_t(1)); });
(void)({ const Value t230385 = Value(array()); set(s2_89425, NM(1816), t230385, SITE(148468)); t230385; });
return undefined;
}
// weekly 141277
Value w16138(const Call& c) { Globals& G = *now_; (void)c;     Value l_89525 = c[0]; 
return ({ const Value t230828 = get(l_89525, NM(1789), SITE(148853)); truthy(t230828) ? t230828 : ({ const Value t230827[] = {Value(Jround((num(get(l_89525, NM(1213), SITE(148854))) * 0.015))), Value(15.0), Value(60.0)}; call(G.clamp28_4120, undefined, t230827, uint32_t(3)); }); });
}
// function 141352
Value w16147(const Call& c) { Globals& G = *now_; (void)c;     Value i_89540 = c[0]; 
return element(G.T3_4140, i_89540);
}
// function 142318
Value w16206(const Call& c) { (void)c;     Value x_89658 = c[0]; 
return element(x_89658, 1.0);
}
// function 142392
Value w16234(const Call& c) { Globals& G = *now_; (void)c;     const Value t231560 = listOf(c[0]); Value k_89735 = element(t231560, 0.0); Value v_89736 = element(t231560, 1.0); 
return listed({({ const Value t231561[] = {k_89735}; call(G.cap2_4188, undefined, t231561, uint32_t(1)); }), ({ const Value t231562[] = {v_89736}; call(G.plus_4193, undefined, t231562, uint32_t(1)); })});
}
// function 142397
Value w16242(const Call& c) { Globals& G = *now_; (void)c;     const Value t231607 = listOf(c[0]); Value n3_89750 = element(t231607, 0.0); Value v_89751 = element(t231607, 1.0); 
return listed({({ const Value t231608[] = {n3_89750}; call(G.cap2_4188, undefined, t231608, uint32_t(1)); }), ({ const Value t231609[] = {v_89751}; call(G.money_4124, undefined, t231609, uint32_t(1)); })});
}
// function 142450
Value w16289(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89824 = c.fn->held_()[0];  Value k_89830 = c[0]; 
return made(SHAPE(2301), {TX(2311), k_89830, Value(0.0), ({ const Value t231982[] = {k_89830}; call(G.carName_4141, undefined, t231982, uint32_t(1)); }), glue({({ const Value t231983[] = {({ const Value t231984[] = {s2_89824, k_89830}; call(G.newPrice_4206, undefined, t231984, uint32_t(2)); })}; call(G.money_4124, undefined, t231983, uint32_t(1)); }), TX(2582), (({ Value t231986 = ({ const Value t231985[] = {s2_89824, k_89830}; call(G.newPrice_4206, undefined, t231985, uint32_t(2)); }); less(t231986, get(s2_89824, NM(861), SITE(150061)), 1); }) ? TX(14418) : glue({lengthOf(element(G.PAINTS_1091, k_89830), SITE(150060)), TX(14419)}))}), listed({({ const Value t231987[] = {({ const Value t231988[] = {k_89830}; call(G.carName_4141, undefined, t231988, uint32_t(1)); }), listed({TX(14413), k_89830})}; call(G.go_4334, undefined, t231987, uint32_t(2)); })})});
}
// wear 142679
Value w16351(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_89961 = get(get(get(get(self, NM(3282), SITE(150664)), NM(131), SITE(150665)), NM(2158), SITE(150666)), NM(907), SITE(150667));
return listed({get(c2_89961, NM(1780), SITE(150668)), get(c2_89961, NM(1800), SITE(150669)), get(c2_89961, NM(1824), SITE(150670)), get(c2_89961, NM(1810), SITE(150671))});
}
// mixc9 142986
Value w16384(const Call& c) { (void)c;     Value a2_90036 = c[0]; Value b_90037 = c[1]; Value u_90038 = c[2]; 
return ({ const Value t232659 = a2_90036; ({ const Value t232660[] = {Value(function(w16385, "", 2, {b_90037, u_90038}, 2))}; invoke(t232659, NM(41), SITE(150965), t232660, uint32_t(1)); }); });
}
// function 143387
Value w16414(const Call& c) { (void)c;   const Value c2_90090 = c.fn->held_()[0];  Value p_90091 = c[0]; 
double u_90092 = (0.5 + (0.5 * std::sin((std::floor((num(get(c2_90090, NM(89), SITE(151066))) / 17.0)) * 1.9))));
(void)({ const Value t232769 = p_90091; ({ const Value t232770[] = {Value(0.165), Value(0.11), Value(0.09), Value(0.035), (equal(get(get(c2_90090, NM(283), SITE(151067)), NM(2191), SITE(151068)), Value(false)) ? TX(14562) : TX(13087)), Value(0.0)}; invoke(t232769, NM(313), SITE(151069), t232770, uint32_t(6)); }); });
(void)({ const Value t232771 = p_90091; ({ const Value t232772[] = {listed({listed({Value((0.18 + (0.06 * u_90092))), Value(0.112)}), listed({Value((0.18 + (0.06 * u_90092))), Value(0.143)})}), TX(2396), Value(0.006)}; invoke(t232771, NM(330), SITE(151070), t232772, uint32_t(3)); }); });
if (!equal(get(get(c2_90090, NM(283), SITE(151071)), NM(2191), SITE(151072)), Value(false))) {
{
double f3_90093 = Jmod((num(get(c2_90090, NM(89), SITE(151073))) * 0.8), 1.0);
(void)({ const Value t232773 = p_90091; ({ const Value t232774[] = {Value(0.085), Value(0.085), Value((0.09 + (f3_90093 * 0.1))), Value(1.9), Value(2.7), glue({TX(14563), Value((0.5 * (1.0 - f3_90093))), TX(43)}), Value(0.008)}; invoke(t232773, NM(162), SITE(151074), t232774, uint32_t(7)); }); });
}
}
return undefined;
}
// rng3 144199
Value w16555(const Call& c) { (void)c;     Box* s2_90399 = box(c[0]); 
return Value(function(w16556, "", 0, {Value(reinterpret_cast<uint64_t>(s2_90399), 0)}, 2));
}
// covered 144341
Value w16567(const Call& c) { Globals& G = *now_; (void)c;     Value p_90440 = c[0]; Value t233640 = c[1]; if (t233640.undef()) t233640 = Value(object()); Value s2_90441 = t233640; 
(void)({ const Value t233641 = p_90440; ({ const Value t233642[] = {Value(0.58), Value(0.66), Value(0.55)}; invoke(t233641, NM(82), SITE(151837), t233642, uint32_t(3)); }); });
for (Walk t233643(listed({Value(0.24), Value(0.92)})); t233643.next();) { Value a2_90442 = t233643.now();
{
(void)({ const Value t233644 = p_90440; ({ const Value t233645[] = {listed({listed({a2_90442, Value(0.02)}), listed({Value(0.58), Value(0.5)})}), TX(3778), Value(0.05)}; invoke(t233644, NM(381), SITE(151838), t233645, uint32_t(3)); }); });
(void)({ const Value t233646 = p_90440; ({ const Value t233647[] = {a2_90442, Value(0.04), Value(0.04), G.IRON_4433}; invoke(t233646, NM(133), SITE(151839), t233647, uint32_t(4)); }); });
}
}
if (truthy(get(s2_90441, NM(136), SITE(151840)))) {
{
(void)({ const Value t233648 = p_90440; ({ const Value t233649[] = {listed({listed({Value(0.58), Value(0.3)}), listed({Value(0.58), Value(0.7)})}), TX(3778), Value(0.07)}; invoke(t233648, NM(381), SITE(151841), t233649, uint32_t(3)); }); });
(void)({ const Value t233650 = p_90440; ({ const Value t233651[] = {Value(0.58), Value(0.92), Value(function(w16568, "", 1, {}, 2))}; invoke(t233650, NM(546), SITE(151842), t233651, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t233652 = p_90440; ({ const Value t233653[] = {TX(14638), ({ const Value t233654 = p_90440; ({ const Value t233655[] = {Value(0.0), Value(0.1), Value(1.1), Value(1.5), listed({Value(0.0), TX(14639)}), listed({Value(0.5), G.SHEET2_4432}), listed({Value(1.0), TX(5737)})}; invoke(t233654, NM(362), SITE(151843), t233655, uint32_t(7)); }); })}; invoke(t233652, NM(285), SITE(151844), t233653, uint32_t(2)); }); });
(void)({ const Value t233656[] = {p_90440, listed({TX(14640), TX(14641), TX(14642), TX(14643), TX(14644)})}; call(G.folds_4442, undefined, t233656, uint32_t(2)); });
(void)({ const Value t233657 = p_90440; ({ const Value t233658[] = {Value(0.58), Value(0.9), Value(function(w16569, "", 1, {}, 2)), Value(0.03)}; invoke(t233657, NM(546), SITE(151845), t233658, uint32_t(4)); }); });
return undefined;
}
// function 144723
Value w16594(const Call& c) { Globals& G = *now_; (void)c;   const Value b_90526 = c.fn->held_()[0]; const Value u_90527 = c.fn->held_()[1];  Value q2_90528 = c[0]; Value i_90529 = c[1]; 
return Value(double(i32(num(({ const Value t233892[] = {q2_90528, element(b_90526, i_90529), u_90527}; call(G.mix21_4415, undefined, t233892, uint32_t(3)); }))) | i32(0.0)));
}
// function 144776
Value w16598(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90534 = c[0]; 
Value d_90535 = ({ const Value t233897[] = {({ const Value t233898 = get(get(c2_90534, NM(283), SITE(151974)), NM(292), SITE(151975)); !t233898.none() ? t233898 : Value(14.0); })}; call(G.dayOf4_4356, undefined, t233897, uint32_t(1)); });
if (truthy(({ const bool t233899 = less(d_90535, Value(0.5), 0); t233899 ? Value(t233899) : get(get(c2_90534, NM(283), SITE(151976)), NM(603), SITE(151977)); }))) {
return undefined;
}
Value x_90536 = get(c2_90534, NM(0), SITE(151978)); Value w_90537 = get(get(get(c2_90534, NM(99), SITE(151979)), NM(6), SITE(151980)), NM(3661), SITE(151981)); Value a2_90538 = ({ const Value t233900 = c2_90534; ({ const Value t233901[] = {add(get(w_90537, NM(0), SITE(151982)), Value(0.1))}; invoke(t233900, NM(300), SITE(151983), t233901, uint32_t(1)); }); }); Value b_90539 = ({ const Value t233902 = c2_90534; ({ const Value t233903[] = {({ Value t233904 = get(w_90537, NM(0), SITE(151984)); add(t233904, get(w_90537, NM(32), SITE(151985))); })}; invoke(t233902, NM(300), SITE(151986), t233903, uint32_t(1)); }); }); double Y_90540 = ({ Value t233907 = get(get(c2_90534, NM(2067), SITE(151987)), NM(808), SITE(151988)); (num(t233907) - ({ Value t233906 = ({ Value t233905 = get(w_90537, NM(33), SITE(151989)); add(t233905, get(w_90537, NM(103), SITE(151990))); }); (num(t233906) * num(get(get(c2_90534, NM(2067), SITE(151991)), NM(88), SITE(151992)))); })); }); Value k_90541 = get(get(c2_90534, NM(2067), SITE(151993)), NM(88), SITE(151994));
(void)({ const Value t233908 = glue({TX(14700), Value((0.12 * num(d_90535))), TX(43)}); set(x_90536, NM(49), t233908, SITE(151995)); t233908; });
(void)({ const Value t233909 = x_90536; invoke(t233909, NM(148), SITE(151996), nullptr, uint32_t(0)); });
(void)({ const Value t233910 = x_90536; ({ const Value t233911[] = {a2_90538, Value(Y_90540)}; invoke(t233910, NM(149), SITE(151997), t233911, uint32_t(2)); }); });
(void)({ const Value t233912 = x_90536; ({ const Value t233913[] = {b_90539, Value(Y_90540)}; invoke(t233912, NM(62), SITE(151998), t233913, uint32_t(2)); }); });
(void)({ const Value t233914 = x_90536; ({ const Value t233915[] = {add(b_90539, Value((1.7 * num(k_90541)))), get(get(c2_90534, NM(2067), SITE(151999)), NM(33), SITE(152000))}; invoke(t233914, NM(62), SITE(152001), t233915, uint32_t(2)); }); });
(void)({ const Value t233916 = x_90536; ({ const Value t233917[] = {add(a2_90538, Value((1.2 * num(k_90541)))), get(get(c2_90534, NM(2067), SITE(152002)), NM(33), SITE(152003))}; invoke(t233916, NM(62), SITE(152004), t233917, uint32_t(2)); }); });
(void)({ const Value t233918 = x_90536; invoke(t233918, NM(158), SITE(152005), nullptr, uint32_t(0)); });
(void)({ const Value t233919 = x_90536; invoke(t233919, NM(74), SITE(152006), nullptr, uint32_t(0)); });
{ double n3_90542 = 0.0;
for (; (n3_90542 < 18.0); (n3_90542 = (n3_90542 + 1.0))) {
{
const Value t233922 = listOf(({ Value t233921 = get(c2_90534, NM(89), SITE(152007)); f23(t233921, Value(0.02), Value(n3_90542), Value(11.0)); })); Value u_90543 = element(t233922, 0.0); Value r_90544 = element(t233922, 1.0);
(void)({ const Value t233923 = glue({TX(14559), Value((0.6 * std::sin((num(u_90543) * M_PI)))), TX(43)}); set(x_90536, NM(49), t233923, SITE(152008)); t233923; });
(void)({ const Value t233924 = x_90536; ({ const Value t233925[] = {({ Value t233929 = ({ const Value t233926[] = {a2_90538, add(b_90539, Value((1.3 * num(k_90541)))), ({ const Value t233927[] = {Value(1.0)}; call(r_90544, undefined, t233927, uint32_t(1)); })}; call(G.mix21_4415, undefined, t233926, uint32_t(3)); }); add(t233929, Value(((std::sin(({ double t233928 = (num(get(c2_90534, NM(89), SITE(152009))) * 0.3); (t233928 + n3_90542); })) * 0.06) * num(k_90541)))); }), ({ const Value t233930[] = {Value(Y_90540), get(get(c2_90534, NM(2067), SITE(152010)), NM(33), SITE(152011)), u_90543}; call(G.mix21_4415, undefined, t233930, uint32_t(3)); }), Value(1.2), Value(1.2)}; invoke(t233924, NM(73), SITE(152012), t233925, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 144807
Value w16603(const Call& c) { (void)c;     Value c2_90556 = c[0]; 
return ({ const Value t233962 = get(get(c2_90556, NM(99), SITE(152034)), NM(384), SITE(152035)); ({ const Value t233963[] = {Value(function(w16604, "", 2, {c2_90556}, 2))}; invoke(t233962, NM(12), SITE(152036), t233963, uint32_t(1)); }); });
}
// function 145029
Value w16646(const Call& c) { Globals& G = *now_; (void)c;   const Value y_90680 = c.fn->held_()[0]; const Value H5_90682 = c.fn->held_()[1]; const Value i_90679 = c.fn->held_()[2]; const Value G14_90678 = c.fn->held_()[3]; const Value x_90681 = c.fn->held_()[4]; const Value t_90683 = c.fn->held_()[5]; const Value pull2_90684 = c.fn->held_()[6]; const Value d_90686 = c.fn->held_()[7]; const Value s2_90685 = c.fn->held_()[8];  Value p_90687 = c[0]; 
Value h4_90688 = add(add(y_90680, H5_90682), Value(0.3)); const Value t234220 = listOf(({ const Value t234218[] = {({ const Value t234219 = i_90679; !t234219.none() ? t234219 : get(G14_90678, NM(302), SITE(152278)); })}; call(G.engineSize_3722, undefined, t234218, uint32_t(1)); })); Value W6_90689 = element(t234220, 0.0);
(void)({ const Value t234221 = p_90687; ({ const Value t234222[] = {x_90681, Value(G.BEAM2_4427), Value(function(w16647, "", 1, {i_90679, h4_90688, t_90683, pull2_90684, d_90686}, 2))}; invoke(t234221, NM(546), SITE(152279), t234222, uint32_t(3)); }); });
if (equal(i_90679, ({ 0.0; undefined; }))) {
return undefined;
}
for (Walk t234223(listed({Value((-1.0)), Value(1.0)})); t234223.next();) { Value q2_90691 = t234223.now();
(void)({ const Value t234224[] = {p_90687, listed({x_90681, Value((num(h4_90688) - 0.02))}), listed({add(x_90681, Value(((num(q2_90691) * num(W6_90689)) * 0.28))), Value((num(add(y_90680, H5_90682)) - 0.02))})}; call(G.chain_3729, undefined, t234224, uint32_t(3)); });
}
(void)({ const Value t234225 = p_90687; ({ const Value t234226[] = {x_90681, y_90680, Value(function(w16648, "", 1, {i_90679, s2_90685}, 2)), ({ const Value t234227 = get(s2_90685, NM(2077), SITE(152280)); truthy(t234227) ? t234227 : Value(0.0); })}; invoke(t234225, NM(546), SITE(152281), t234226, uint32_t(4)); }); });
return undefined;
}
// function 145229
Value w16701(const Call& c) { (void)c;     Value c2_90802 = c[0]; 
return Value((less(get(c2_90802, NM(292), SITE(152522)), Value(1.0), 3) && less(get(c2_90802, NM(292), SITE(152523)), Value(4.0), 0)));
}
// function 146480
Value w16861(const Call& c) { (void)c;   const Value c2_91091 = c.fn->held_()[0]; const double u_91092 = num(c.fn->held_()[1]);  Value p_91094 = c[0]; 
return ({ const Value t235417 = p_91094; ({ const Value t235418[] = {Value(0.0), Value(0.0), Value(function(w16862, "", 1, {c2_91091}, 2)), Value((num(get(c2_91091, NM(89), SITE(153156))) * ((u_91092 < 0.7) ? 2.0 : 0.0)))}; invoke(t235417, NM(546), SITE(153157), t235418, uint32_t(4)); }); });
}
// function 146702
Value w16898(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91193 = c[0]; 
const Value t235700 = c2_91193; needObject(t235700); Value P14_91194 = get(t235700, NM(99), SITE(153372)); Value w_91195 = ({ const Value t235701[] = {TX(2701), get(P14_91194, NM(562), SITE(153373))}; construct(G.Way2_4397, t235701, uint32_t(2)); }); double x_91196 = (num(get(P14_91194, NM(127), SITE(153374))) - 0.7);
(void)({ const Value t235704 = ({ const Value t235702 = w_91195; ({ const Value t235703[] = {add(get(P14_91194, NM(330), SITE(153375)), Value(0.1)), Value(1.1)}; invoke(t235702, NM(895), SITE(153376), t235703, uint32_t(2)); }); }); ({ const Value t235705[] = {Value(1.0)}; invoke(t235704, NM(117), SITE(153377), t235705, uint32_t(1)); }); });
Value t0_91197 = get(w_91195, NM(89), SITE(153378));
(void)({ const Value t235722 = ({ const Value t235720 = ({ const Value t235718 = ({ const Value t235716 = ({ const Value t235714 = ({ const Value t235712 = ({ const Value t235710 = ({ const Value t235708 = ({ const Value t235706 = w_91195; ({ const Value t235707[] = {TX(937), Value(1.1)}; invoke(t235706, NM(899), SITE(153379), t235707, uint32_t(2)); }); }); ({ const Value t235709[] = {Value(x_91196), Value(1.2)}; invoke(t235708, NM(895), SITE(153380), t235709, uint32_t(2)); }); }); ({ const Value t235711[] = {Value(1.0)}; invoke(t235710, NM(117), SITE(153381), t235711, uint32_t(1)); }); }); ({ const Value t235713[] = {TX(1126), Value(1.2)}; invoke(t235712, NM(899), SITE(153382), t235713, uint32_t(2)); }); }); ({ const Value t235715[] = {TX(1070), Value(3.8), made(SHAPE(793), {made(SHAPE(842), {listed({Value(0.42), Value((-0.24))})})})}; invoke(t235714, NM(899), SITE(153383), t235715, uint32_t(3)); }); }); ({ const Value t235717[] = {TX(773), Value(1.4)}; invoke(t235716, NM(899), SITE(153384), t235717, uint32_t(2)); }); }); ({ const Value t235719[] = {TX(803), Value(2.0)}; invoke(t235718, NM(899), SITE(153385), t235719, uint32_t(2)); }); }); ({ const Value t235721[] = {get(P14_91194, NM(562), SITE(153386)), Value(1.1)}; invoke(t235720, NM(895), SITE(153387), t235721, uint32_t(2)); }); }); invoke(t235722, NM(85), SITE(153388), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91195, NM(89), SITE(153389)), Value(array()), listed({listed({add(t0_91197, Value((M_PI / 9.0))), TX(14898), Value((-5.0)), Value(0.45)})}), Value(function(w16899, "at", 1, {t0_91197, w_91195, P14_91194}, 2))});
}
// function 146780
Value w16931(const Call& c) { (void)c;   Box* s2_91255 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_91255->v = Value(Jmod((num(s2_91255->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// kin2 146784
Value w16936(const Call& c) { Globals& G = *now_; (void)c;     Value d_91256 = c[0]; 
return Value(equal(get(({ Value t235889 = G.DOOMED_159; element(t235889, get(d_91256, NM(88), SITE(153495))); }), NM(1752), SITE(153496)), TX(2615)));
}
// wreck2 147224
Value w16986(const Call& c) { Globals& G = *now_; (void)c;     Value p_91425 = c[0]; Value bare6_91426 = c[1]; Value t_91427 = c[2]; 

(void)({ const Value t236412 = p_91425; ({ const Value t236413[] = {Value(4.3), Value((-0.05)), Value(7.0), Value(2.6), TX(5849), G.INK14_4555, Value(0.04)}; invoke(t236412, NM(313), SITE(153813), t236413, uint32_t(7)); }); });
{ double a2_91433 = 4.7;
for (; (a2_91433 < 11.0); (void)(a2_91433 = (a2_91433 + 0.5))) {
(void)({ const Value t236415 = p_91425; ({ const Value t236416[] = {Value(a2_91433), Value(0.0), Value(0.06), Value(2.5), TX(14990), Value(0.0)}; invoke(t236415, NM(313), SITE(153814), t236416, uint32_t(6)); }); });
} }
(void)({ const Value t236417 = p_91425; ({ const Value t236418[] = {TX(14991), TX(14992), G.INK14_4555, Value(0.02)}; invoke(t236417, NM(285), SITE(153815), t236418, uint32_t(4)); }); });
(void)({ const Value t236419 = p_91425; ({ const Value t236420[] = {Value((-0.06)), Value(0.15), Value(0.16), Value(2.2), TX(2464), G.INK14_4555, Value(0.04)}; invoke(t236419, NM(313), SITE(153816), t236420, uint32_t(7)); }); });
for (Walk t236421(listed({Value(0.3), Value(1.95)})); t236421.next();) { Value y_91434 = t236421.now();
(void)({ const Value t236422 = p_91425; ({ const Value t236423[] = {Value(0.02), add(y_91434, Value(0.1)), Value(0.1), TX(14993), G.INK14_4555, Value(0.012)}; invoke(t236422, NM(133), SITE(153817), t236423, uint32_t(6)); }); });
}
for (Walk t236424(listed({Value(0.82), Value(1.6)})); t236424.next();) { Value y_91435 = t236424.now();
(void)({ const Value t236425 = p_91425; ({ const Value t236426[] = {Value(0.25), y_91435, Value(6.2), Value(0.11), TX(2430), G.INK14_4555, Value(0.01)}; invoke(t236425, NM(313), SITE(153818), t236426, uint32_t(7)); }); });
}
for (Walk t236427(listed({Value(2.5), Value(3.9), Value(5.6)})); t236427.next();) { Value a2_91436 = t236427.now();
(void)({ const Value t236428 = p_91425; ({ const Value t236429[] = {a2_91436, Value(0.9), Value(0.12), Value(0.74), TX(14994), G.INK14_4555, Value(0.008)}; invoke(t236428, NM(313), SITE(153819), t236429, uint32_t(7)); }); });
}
for (Walk t236430(listed({Value(0.02), Value(2.2)})); t236430.next();) { Value y_91437 = t236430.now();
(void)f16987(1.35, y_91437, MISSING, p_91425);
}
(void)({ const Value t236431 = p_91425; ({ const Value t236432[] = {Value(1.27), Value(0.3), Value(0.16), Value(1.94), TX(2446), G.INK14_4555, Value(0.02)}; invoke(t236431, NM(313), SITE(153820), t236432, uint32_t(7)); }); });
for (Walk t236433(listed({Value((-0.02)), Value(0.3), Value(1.94), Value(2.24)})); t236433.next();) { Value y_91438 = t236433.now();
(void)f16987(5.0, y_91438, MISSING, p_91425);
}
(void)({ const Value t236434 = p_91425; ({ const Value t236435[] = {Value(4.9), Value(0.5), Value(0.2), Value(1.5), TX(2446), G.INK14_4555, Value(0.02)}; invoke(t236434, NM(313), SITE(153821), t236435, uint32_t(7)); }); });
(void)({ const Value t236436 = p_91425; ({ const Value t236437[] = {Value(5.0), Value(1.26), Value(0.26), TX(2404)}; invoke(t236436, NM(133), SITE(153822), t236437, uint32_t(4)); }); });
(void)({ const Value t236438 = p_91425; ({ const Value t236439[] = {listed({listed({Value(2.9), Value(1.26)}), listed({Value(4.76), Value(1.26)})}), TX(2393), Value(0.09)}; invoke(t236438, NM(381), SITE(153823), t236439, uint32_t(3)); }); });
(void)({ const Value t236440 = p_91425; ({ const Value t236441[] = {Value(2.6), Value(1.86), Value(1.15), Value(0.46), TX(3874), G.INK14_4555, Value(0.1)}; invoke(t236440, NM(313), SITE(153824), t236441, uint32_t(7)); }); });
(void)({ const Value t236442 = p_91425; ({ const Value t236443[] = {Value(2.6), Value(0.12), Value(0.8), Value(0.5), TX(3531), G.INK14_4555, Value(0.12)}; invoke(t236442, NM(313), SITE(153825), t236443, uint32_t(7)); }); });
(void)({ const Value t236444 = p_91425; ({ const Value t236445[] = {Value(2.18), Value(1.02), Value(0.8), Value(0.48), TX(3850), G.INK14_4555, Value(0.08)}; invoke(t236444, NM(313), SITE(153826), t236445, uint32_t(7)); }); });
if (!truthy(bare6_91426)) {
{
(void)({ const Value t236446 = p_91425; ({ const Value t236447[] = {Value(0.62), Value(0.98), Value(1.55), Value(0.56), TX(14995), G.INK14_4555, Value(0.06)}; invoke(t236446, NM(313), SITE(153827), t236447, uint32_t(7)); }); });
(void)({ const Value t236448 = p_91425; ({ const Value t236449[] = {Value(0.74), Value(1.06), Value(1.2), Value(0.4), TX(3860), G.INK14_4555, Value(0.05)}; invoke(t236448, NM(313), SITE(153828), t236449, uint32_t(7)); }); });
{ double n3_91439 = 0.0;
for (; (n3_91439 < 7.0); (n3_91439 = (n3_91439 + 1.0))) {
(void)({ const Value t236451 = p_91425; ({ const Value t236452[] = {Value((0.8 + (n3_91439 * 0.18))), Value(1.01), Value(0.014), TX(2428), Value(0.0)}; invoke(t236451, NM(133), SITE(153829), t236452, uint32_t(5)); }); });
} }
(void)({ const Value t236453 = p_91425; ({ const Value t236454[] = {Value(1.8), Value(1.26), Value(0.035), TX(2427)}; invoke(t236453, NM(133), SITE(153830), t236454, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t236455 = p_91425; ({ const Value t236456[] = {Value(0.62), Value(0.96), Value(1.55), Value(0.6), TX(4880), Value(0.0)}; invoke(t236455, NM(313), SITE(153831), t236456, uint32_t(6)); }); });
for (Walk t236457(listed({listed({Value(0.7), Value(1.1)}), listed({Value(2.1), Value(1.44)})})); t236457.next();) { const Value t236458 = listOf(t236457.now()); Value a2_91440 = element(t236458, 0.0); Value b_91441 = element(t236458, 1.0);
(void)({ const Value t236459 = p_91425; ({ const Value t236460[] = {glue({TX(2295), a2_91440, TX(335), b_91441, TX(14996)}), Value(0.0), TX(2443), Value(0.02)}; invoke(t236459, NM(285), SITE(153832), t236460, uint32_t(4)); }); });
}
}
}
return undefined;
}
// loader 147255
Value w16988(const Call& c) { Globals& G = *now_; (void)c;     Value p_91442 = c[0]; Value t_91443 = c[1]; Value u_91444 = c[2]; Value load_91445 = c[3]; Value t236466 = c[4]; if (t236466.undef()) t236466 = Value(function(w16989, "what", 1, {}, 2)); Value what_91446 = t236466; 
double hy2_91448 = (0.5 + (num(u_91444) * 1.5)); Value lamp8_91449 = TX(13162);
(void)({ const Value t236467 = p_91442; ({ const Value t236468[] = {Value(0.6), Value(1.7), Value(0.5)}; invoke(t236467, NM(82), SITE(153835), t236468, uint32_t(3)); }); });
(void)({ const Value t236469 = p_91442; ({ const Value t236470[] = {listed({listed({Value(0.2), Value(1.15)}), listed({Value((-1.25)), Value((hy2_91448 + 0.22))})}), TX(14998), Value(0.13)}; invoke(t236469, NM(381), SITE(153836), t236470, uint32_t(3)); }); });
(void)({ const Value t236471 = p_91442; ({ const Value t236472[] = {listed({listed({Value(0.35), Value(0.8)}), listed({Value((-0.45)), Value((num(({ const Value t236473[] = {Value(1.15), Value((hy2_91448 + 0.22)), Value(0.5)}; call(G.mix24_4551, undefined, t236473, uint32_t(3)); })) - 0.06))})}), TX(3874), Value(0.07)}; invoke(t236471, NM(381), SITE(153837), t236472, uint32_t(3)); }); });
(void)({ const Value t236474 = p_91442; ({ const Value t236475[] = {Value((-1.5)), Value((hy2_91448 + 0.1)), Value(0.32), Value(0.3), TX(14999)}; invoke(t236474, NM(313), SITE(153838), t236475, uint32_t(5)); }); });
for (Walk t236476(listed({Value(0.0)})); t236476.next();) { Value a2_91450 = t236476.now();
(void)({ const Value t236477 = p_91442; ({ const Value t236478[] = {listed({listed({Value((-1.45)), Value((hy2_91448 + 0.1))}), listed({Value((-2.35)), Value((hy2_91448 + 0.02))}), listed({Value((-2.35)), Value((hy2_91448 - 0.03))}), listed({Value((-1.45)), Value((hy2_91448 - 0.03))})}), TX(2404)}; invoke(t236477, NM(702), SITE(153839), t236478, uint32_t(2)); }); });
}
if (truthy(load_91445)) {
(void)({ const Value t236479 = p_91442; ({ const Value t236480[] = {Value((-1.95)), Value((hy2_91448 - 0.02)), Value(function(w16990, "", 1, {what_91446, t_91443}, 2))}; invoke(t236479, NM(546), SITE(153840), t236480, uint32_t(3)); }); });
}
(void)({ const Value t236481 = p_91442; ({ const Value t236482[] = {Value((-0.1)), Value(0.72), Value(1.3), Value(0.42), TX(15000), G.INK14_4555, Value(0.06)}; invoke(t236481, NM(313), SITE(153841), t236482, uint32_t(7)); }); });
(void)({ const Value t236483 = p_91442; ({ const Value t236484[] = {Value(0.75), Value(0.95), Value(1.0), Value(0.85), Value(0.0), TX(349), Value(0.07)}; invoke(t236483, NM(313), SITE(153842), t236484, uint32_t(7)); }); });
(void)({ const Value t236485 = p_91442; ({ const Value t236486[] = {listed({listed({Value(0.72), Value(0.9)}), listed({Value(1.85), Value(0.9)}), listed({Value(1.75), Value(2.35)}), listed({Value(0.86), Value(2.35)})}), TX(15001), G.INK14_4555, Value(0.02)}; invoke(t236485, NM(702), SITE(153843), t236486, uint32_t(4)); }); });
(void)({ const Value t236487 = p_91442; ({ const Value t236488[] = {Value(0.72), Value(2.33), Value(1.16), Value(0.1), TX(15000), G.INK14_4555, Value(0.03)}; invoke(t236487, NM(313), SITE(153844), t236488, uint32_t(7)); }); });
(void)({ const Value t236489 = p_91442; ({ const Value t236490[] = {listed({listed({Value(0.42), Value(1.14)}), listed({Value(0.42), Value(1.75)})}), TX(349), Value(0.06)}; invoke(t236489, NM(381), SITE(153845), t236490, uint32_t(3)); }); });
(void)({ const Value t236491 = p_91442; ({ const Value t236492[] = {Value((-0.02)), Value(0.95), Value(0.07), lamp8_91449}; invoke(t236491, NM(133), SITE(153846), t236492, uint32_t(4)); }); });
(void)({ const Value t236493 = p_91442; ({ const Value t236494[] = {Value((-0.4)), Value(0.9), Value(1.4), listed({Value(255.0), Value(230.0), Value(160.0)}), Value(0.3)}; invoke(t236493, NM(78), SITE(153847), t236494, uint32_t(5)); }); });
for (Walk t236495(listed({listed({Value(0.08), Value(0.46)}), listed({Value(1.45), Value(0.8)})})); t236495.next();) { const Value t236496 = listOf(t236495.now()); Value x_91453 = element(t236496, 0.0); Value r_91454 = element(t236496, 1.0);
(void)({ const Value t236497 = p_91442; ({ const Value t236498[] = {x_91453, r_91454, Value(function(w16992, "", 1, {r_91454, t_91443}, 2))}; invoke(t236497, NM(546), SITE(153848), t236498, uint32_t(3)); }); });
}
return undefined;
}
// function 147496
Value w17041(const Call& c) { Globals& G = *now_; (void)c;     Value p3_91562 = c[0]; 
(void)({ const Value t236714 = p3_91562; ({ const Value t236715[] = {Value((-0.24)), Value((-0.07)), Value(0.4), Value(0.14), TX(4155), G.INK14_4555, Value(0.06)}; invoke(t236714, NM(313), SITE(153971), t236715, uint32_t(7)); }); });
(void)({ const Value t236716 = p3_91562; ({ const Value t236717[] = {Value(0.15), Value((-0.035)), Value(0.06), Value(0.07), TX(2477)}; invoke(t236716, NM(313), SITE(153972), t236717, uint32_t(5)); }); });
(void)({ const Value t236718 = p3_91562; ({ const Value t236719[] = {TX(15018), Value(0.0), TX(2477), Value(0.022)}; invoke(t236718, NM(285), SITE(153973), t236719, uint32_t(4)); }); });
(void)({ const Value t236720 = p3_91562; ({ const Value t236721[] = {Value((-0.13)), Value((-0.045)), Value(0.2), Value(0.09), TX(4107), G.INK14_4555, Value(0.004)}; invoke(t236720, NM(313), SITE(153974), t236721, uint32_t(7)); }); });
(void)({ const Value t236722 = p3_91562; ({ const Value t236723[] = {TX(15019), Value((-0.03)), Value((-0.022)), Value(0.06), TX(2477)}; invoke(t236722, NM(89), SITE(153975), t236723, uint32_t(5)); }); });
return undefined;
}
// close2 147900
Value w17057(const Call& c) { (void)c;     Value G14_91612 = c[0]; 
return Value(({ double t236799 = (Jmax(3.9, num(get(G14_91612, NM(11), SITE(154007)))) + 4.5); (t236799 / (({ Value t236798 = get(G14_91612, NM(11), SITE(154008)); Jmax(num(t236798), (num(get(G14_91612, NM(543), SITE(154009))) * 1.72)); }) + 1.75)); }));
}
// function 149093
Value w17185(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_91972 = c.fn->held_()[0]; const double a2_91966 = num(c.fn->held_()[1]);  Value p_91973 = c[0]; 
bool low9_91974 = (equal(get(m3_91972, NM(94), SITE(154631)), TX(800)) && ({ Value t237579 = get(m3_91972, NM(93), SITE(154632)); equal(t237579, ({ 0.0; undefined; })); })); Value hx7_91975 = ({ Value t237581 = get(m3_91972, NM(0), SITE(154633)); add(t237581, Value(((low9_91974 ? 0.3 : 0.02) * num(({ const Value t237580 = get(m3_91972, NM(121), SITE(154634)); truthy(t237580) ? t237580 : Value(1.0); }))))); }); double hy2_91976 = (low9_91974 ? 0.4 : 0.82);
(void)({ const Value t237582 = p_91973; ({ const Value t237583[] = {listed({listed({Value((a2_91966 + 0.02)), Value(0.34)}), listed({({ const Value t237584[] = {Value(a2_91966), hx7_91975, Value(0.5)}; call(G.mix27_4638, undefined, t237584, uint32_t(3)); }), Value(({ Value t237586 = ({ const Value t237585[] = {Value(0.34), Value(hy2_91976), Value(0.5)}; call(G.mix27_4638, undefined, t237585, uint32_t(3)); }); (num(t237586) - Jmin(0.05, ((num(hx7_91975) - a2_91966) * 0.02))); }))}), listed({hx7_91975, Value(hy2_91976)})}), TX(3621), Value(0.018)}; invoke(t237582, NM(330), SITE(154635), t237583, uint32_t(3)); }); });
(void)({ const Value t237587 = p_91973; ({ const Value t237588[] = {Value((num(hx7_91975) - 0.035)), Value((hy2_91976 - 0.03)), Value(0.07), Value(0.065), TX(2519), Value(1.0), Value(0.01)}; invoke(t237587, NM(313), SITE(154636), t237588, uint32_t(7)); }); });
(void)({ const Value t237589 = p_91973; ({ const Value t237590[] = {Value((a2_91966 - 0.02)), Value(0.3), Value(0.05), Value(0.08), TX(2519)}; invoke(t237589, NM(313), SITE(154637), t237590, uint32_t(5)); }); });
return undefined;
}
// at 149152
Value w17203(const Call& c) { Globals& G = *now_; (void)c;   const Value k_92020 = c.fn->held_()[0]; const double x_92019 = num(c.fn->held_()[1]); const Value t0_92022 = c.fn->held_()[2];  Value t_92026 = c[0]; 
Value m3_92027 = ({ const Value t237691 = k_92020; ({ const Value t237692[] = {t_92026}; invoke(t237691, NM(6), SITE(154723), t237692, uint32_t(1)); }); });
if (equal(({ Value t237694; t237694 = ({ const Value t237695 = m3_92027; if (t237695.none()) goto L237693; get(t237695, NM(94), SITE(154724)); }); L237693: t237694; }), TX(3792))) {
(void)f4698(m3_92027, Value((x_92019 + 0.5)), Value((1.0 + (0.045 * num(((Jmod(std::floor(({ double t237697 = ((num(t_92026) - num(t0_92022)) - 0.1); (t237697 / (num(G.TAU74_4640) / 9.0)); })), 3.0) < 2.0) ? ({ const Value t237696[] = {t_92026, add(t0_92022, Value(0.1))}; call(G.swing2_4391, undefined, t237696, uint32_t(2)); }) : Value((-1.0))))))), undefined);
}
return made(SHAPE(937), {listed({m3_92027})});
}
// function 149313
Value w17237(const Call& c) { (void)c;     Value r_92065 = c[0]; 
if (!truthy(get(r_92065, NM(1228), SITE(154817)))) {
throw Thrown{get(r_92065, NM(2350), SITE(154818))};
}
return ({ const Value t237788 = r_92065; invoke(t237788, NM(1229), SITE(154819), nullptr, uint32_t(0)); });
}
// choose 149348
Value w17243(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_92079 = c[0]; Value as_92080 = c[1]; 
if (truthy(({ const Value t237820 = ({ const Value t237817 = ({ const Value t237814 = as_92080; !truthy(t237814) ? t237814 : element(G.AS_4657, as_92080); }); !truthy(t237817) ? t237817 : ({ const Value t237815 = regex(TX(15074), ""); ({ const Value t237816[] = {id_92079}; invoke(t237815, NM(357), SITE(154841), t237816, uint32_t(1)); }); }); }); !truthy(t237820) ? t237820 : ({ const Value t237818 = self; ({ const Value t237819[] = {add(id_92079, element(G.AS_4657, as_92080))}; invoke(t237818, NM(10), SITE(154842), t237819, uint32_t(1)); }); }); }))) {
return add(id_92079, element(G.AS_4657, as_92080));
}
if (truthy(({ const Value t237825 = ({ const Value t237821 = regex(TX(15074), ""); ({ const Value t237822[] = {id_92079}; invoke(t237821, NM(357), SITE(154843), t237822, uint32_t(1)); }); }); truthy(t237825) ? t237825 : Value(!truthy(({ const Value t237823 = self; ({ const Value t237824[] = {add(id_92079, TX(15075))}; invoke(t237823, NM(10), SITE(154844), t237824, uint32_t(1)); }); }))); }))) {
return id_92079;
}
Value l_92081 = ({ const Value t237826 = listed({id_92079, add(id_92079, TX(15075))}); ({ const Value t237827[] = {Value(function(w17244, "", 1, {id_92079, self}, 2))}; invoke(t237826, NM(4), SITE(154845), t237827, uint32_t(1)); }); });
return ({ Value t237831 = get(self, NM(1284), SITE(154848)); ({ const Value t237830 = element(l_92081, double(i32(({ Value t237829 = ({ const Value t237828 = self; invoke(t237828, NM(1282), SITE(154846), nullptr, uint32_t(0)); }); (num(t237829) * num(lengthOf(l_92081, SITE(154847)))); })) | i32(0.0))); put(t237831, id_92079, t237830); t237830; }); });
}
// function 149449
Value w17250(const Call& c) { (void)c;   const Value b_92125 = c.fn->held_()[0];  Value v_92127 = c[0]; Value i_92128 = c[1]; 
return ({ const Value t237990 = ({ const Value t237988 = b_92125; ({ const Value t237989[] = {i_92128}; invoke(t237988, NM(3498), SITE(154988), t237989, uint32_t(1)); }); }); ({ const Value t237991[] = {v_92127}; invoke(t237990, NM(328), SITE(154989), t237991, uint32_t(1)); }); });
}
// place6 151850
Value w17619(const Call& c) { (void)c;     Value d_93238 = c[0]; 
Box* a2_93239 = box(Value(0.0));
return ({ const Value t241218 = ({ const Value t241216 = get(d_93238, NM(1600), SITE(157771)); ({ const Value t241217[] = {Value(0.0), Value(5.0)}; invoke(t241216, NM(358), SITE(157772), t241217, uint32_t(2)); }); }); ({ const Value t241219[] = {Value(function(w17620, "", 1, {Value(reinterpret_cast<uint64_t>(a2_93239), 0)}, 2))}; invoke(t241218, NM(41), SITE(157773), t241219, uint32_t(1)); }); });
}
// skip 152327
Value w17688(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((!truthy(get(self, NM(84), SITE(158272))) || ({ Value t241945 = get(self, NM(89), SITE(158273)); less(t241945, ({ Value t241944 = G.END_4816; element(t241944, get(self, NM(84), SITE(158274))); }), 3); }))) {
return undefined;
}
(void)({ Value t241947; t241947 = ({ const Value t241948 = get(get(self, NM(3282), SITE(158275)), NM(879), SITE(158276)); if (t241948.none()) goto L241946; invoke(t241948, NM(3701), SITE(158277), nullptr, uint32_t(0)); }); L241946: t241947; });
(void)({ const Value t241950 = ({ Value t241949 = G.END_4816; element(t241949, get(self, NM(84), SITE(158278))); }); set(self, NM(89), t241950, SITE(158279)); t241950; });
(void)({ const double t241951 = 99.0; set(self, NM(3371), Value(t241951), SITE(158280)); t241951; });
if ((equal(get(self, NM(84), SITE(158281)), TX(2783)) && !truthy(get(self, NM(100), SITE(158282))))) {
{
(void)({ const bool t241952 = true; set(self, NM(100), Value(t241952), SITE(158283)); t241952; });
(void)({ const double t241953 = (G.START3_4778 + 0.4); set(self, NM(3739), Value(t241953), SITE(158284)); t241953; });
(void)({ const double t241954 = 6.0; set(self, NM(1997), Value(t241954), SITE(158285)); t241954; });
}
}
(void)({ const bool t241955 = true; set(self, NM(1321), Value(t241955), SITE(158286)); t241955; });
(void)({ const Value t241956 = self; invoke(t241956, NM(1844), SITE(158287), nullptr, uint32_t(0)); });
return undefined;
}
// function 153126
Value w17788(const Call& c) { (void)c;     Value a2_93972 = c[0]; Value b_93973 = c[1]; 
return Value(({ double t243202 = std::fabs(num(element(b_93973, 1.0))); (t243202 - std::fabs(num(element(a2_93972, 1.0)))); }));
}
// function 153891
Value w17885(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value P14_94354 = c.fn->held_()[0]; const Value live3_94357 = c.fn->held_()[1]; const Value t_94355 = c.fn->held_()[2]; const Value arm3_94358 = c.fn->held_()[3];  Value p2_94359 = c[0]; 
for (Walk t244232(get(P14_94354, NM(583), SITE(160089))); t244232.next();) { const Value t244233 = listOf(t244232.now()); Value at11_94360 = element(t244233, 0.0); Value n3_94361 = element(t244233, 1.0);
(void)({ const Value t244234 = self; ({ const Value t244235[] = {p2_94359, n3_94361, (truthy(live3_94357) ? ({ const Value t244236[] = {Value(((num(t_94355) - num(at11_94360)) / 0.39))}; call(G.clamp48_4857, undefined, t244236, uint32_t(1)); }) : Value(1.0))}; invoke(t244234, NM(583), SITE(160090), t244235, uint32_t(3)); }); });
}
if ((!looseEqual(get(P14_94354, NM(2155), SITE(160091)), null) && less(t_94355, get(P14_94354, NM(2155), SITE(160092)), 3))) {
{
double u_94362 = (num(t_94355) - num(get(P14_94354, NM(2155), SITE(160093))));
(void)({ const Value t244237 = self; ({ const Value t244238[] = {p2_94359, element(G.NAIL_4865, 0.0), add(element(G.NAIL_4865, 1.0), Value(0.004)), Value((truthy(live3_94357) ? ((0.3 * std::exp(((-2.2) * u_94362))) * std::sin((u_94362 * 7.5))) : 0.0))}; invoke(t244237, NM(816), SITE(160094), t244238, uint32_t(4)); }); });
(void)({ const Value t244239 = p2_94359; ({ const Value t244240[] = {element(G.NAIL_4865, 0.0), add(element(G.NAIL_4865, 1.0), Value(0.002)), Value(0.0045), TX(13028), G.INK20_4856, Value(0.0012)}; invoke(t244239, NM(133), SITE(160095), t244240, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t244241 = get(get(self, NM(285), SITE(160096)), NM(2848), SITE(160097)); !truthy(t244241) ? t244241 : Value((!truthy(live3_94357) || less(t_94355, get(P14_94354, NM(328), SITE(160098)), 3))); }))) {
(void)({ const Value t244242 = self; ({ const Value t244243[] = {p2_94359, element(G.CUP_4867, 0.0), Value(0.0), (truthy(({ const Value t244246 = live3_94357; !truthy(t244246) ? t244246 : Value(!looseEqual(get(P14_94354, NM(1219), SITE(160101)), null)); })) ? ({ const Value t244244 = self; ({ const Value t244245[] = {Value((num(t_94355) - num(get(P14_94354, NM(1219), SITE(160099)))))}; invoke(t244244, NM(385), SITE(160100), t244245, uint32_t(1)); }); }) : Value(0.0))}; invoke(t244242, NM(187), SITE(160102), t244243, uint32_t(4)); }); });
}
if (truthy(live3_94357)) {
{ double n3_94363 = 0.0;
for (; (n3_94363 < 4.0); (n3_94363 = (n3_94363 + 1.0))) {
{
Value u_94364 = f22(t_94355, 0.22, n3_94363, Value(4.0), undefined);
(void)({ const Value t244248 = p2_94359; ({ const Value t244249[] = {Value((0.655 + (0.008 * std::sin(({ double t244250 = (num(u_94364) * 5.0); (t244250 + n3_94363); }))))), Value((0.1 + (0.07 * num(u_94364)))), Value((0.008 + (0.016 * num(u_94364)))), listed({Value(226.0), Value(214.0), Value(196.0)}), Value(({ double t244252 = (0.16 * std::sin((num(u_94364) * M_PI))); (t244252 * (1.0 - num(({ const Value t244251[] = {t_94355, Value((num(get(P14_94354, NM(85), SITE(160103))) - 1.4)), Value((num(get(P14_94354, NM(85), SITE(160104))) - 0.1))}; call(G.st3_4835, undefined, t244251, uint32_t(3)); })))); }))}; invoke(t244248, NM(78), SITE(160105), t244249, uint32_t(5)); }); });
}
} }
}
if (truthy(arm3_94358)) {
{
if (equal(get(arm3_94358, NM(98), SITE(160106)), TX(638))) {
(void)({ const Value t244253 = self; ({ const Value t244254[] = {p2_94359, Value((num(get(arm3_94358, NM(0), SITE(160107))) - 0.04)), Value(({ Value t244255 = get(arm3_94358, NM(33), SITE(160108)); (num(t244255) - num(element(G.CUP_4867, 1.0))); })), Value(0.0)}; invoke(t244253, NM(187), SITE(160109), t244254, uint32_t(4)); }); });
}
if (equal(get(arm3_94358, NM(98), SITE(160110)), TX(4343))) {
(void)({ const Value t244256 = self; ({ const Value t244257[] = {p2_94359, Value((num(get(arm3_94358, NM(0), SITE(160111))) - 0.004)), Value((num(get(arm3_94358, NM(33), SITE(160112))) - 0.012)), Value((0.12 * std::sin((num(t_94355) * 6.0))))}; invoke(t244256, NM(816), SITE(160113), t244257, uint32_t(4)); }); });
}
if (equal(get(arm3_94358, NM(98), SITE(160114)), TX(4342))) {
(void)({ const Value t244258 = p2_94359; ({ const Value t244259[] = {get(arm3_94358, NM(0), SITE(160115)), get(arm3_94358, NM(33), SITE(160116)), Value(function(w17886, "", 1, {}, 2)), Value(0.95)}; invoke(t244258, NM(546), SITE(160117), t244259, uint32_t(4)); }); });
}
(void)({ const Value t244260 = self; ({ const Value t244261[] = {p2_94359, (equal(get(arm3_94358, NM(98), SITE(160120)), TX(4342)) ? ({ Obj* t244262 = object(3); copyInto(t244262, arm3_94358); t244262->put(NM(0), add(get(arm3_94358, NM(0), SITE(160118)), Value(0.022))); t244262->put(NM(33), add(get(arm3_94358, NM(33), SITE(160119)), Value(0.036))); Value{t244262}; }) : arm3_94358)}; invoke(t244260, NM(347), SITE(160121), t244261, uint32_t(2)); }); });
}
}
return undefined;
}
// till 154083
Value w17913(const Call& c) { (void)c;     Value p_94501 = c[0]; Value a2_94502 = c[1]; 
return ({ const Value t244515 = p_94501; ({ const Value t244516[] = {a2_94502, Value(0.99), Value(function(w17914, "", 1, {}, 2))}; invoke(t244515, NM(546), SITE(160218), t244516, uint32_t(3)); }); });
}
// live 154358
Value w17947(const Call& c) { Globals& G = *now_; (void)c;     Value p_94626 = c[0]; Value t_94627 = c[1]; 
double f3_94628 = ({ double t244872 = (0.05 * num(({ const Value t244871[] = {Value((num(t_94627) * 2.3))}; call(G.sin9_4883, undefined, t244871, uint32_t(1)); }))); (t244872 * (less(t_94627, Value(6.0), 0) ? 1.0 : 0.0)); });
(void)({ const Value t244873 = p_94626; ({ const Value t244874[] = {Value(2.13), Value(0.96), Value(function(w17948, "", 1, {Value(f3_94628)}, 2)), Value((-0.02))}; invoke(t244873, NM(546), SITE(160365), t244874, uint32_t(4)); }); });
(void)({ const Value t244875[] = {p_94626, t_94627, TX(2701), listed({listed({Value(0.0), Value(5.4)}), listed({Value(1.5), Value(3.72)}), listed({Value(9.0), Value(3.72)})}), ({ Obj* t244876 = object(3); t244876->put(NM(121), Value((-1.0))); t244876->put(NM(94), (less(t_94627, Value(4.0), 0) ? TX(208) : TX(484))); copyInto(t244876, (less(t_94627, Value(4.0), 1) ? made(SHAPE(793), {made(SHAPE(2343), {listed({({ const Value t244877[] = {Value(0.1), Value(0.5), ({ const Value t244878[] = {t_94627, Value(4.0), Value(4.5)}; call(G.st3_4835, undefined, t244878, uint32_t(3)); })}; call(G.mix37_4880, undefined, t244877, uint32_t(3)); }), ({ const Value t244879[] = {Value((-0.4)), Value((-0.22)), ({ const Value t244880[] = {t_94627, Value(4.0), Value(4.5)}; call(G.st3_4835, undefined, t244880, uint32_t(3)); })}; call(G.mix37_4880, undefined, t244879, uint32_t(3)); })}), Value(0.12)})}) : Value(0.0))); Value{t244876}; })}; call(G.walk3_4889, undefined, t244875, uint32_t(5)); });
return undefined;
}
// live 154492
Value w17979(const Call& c) { Globals& G = *now_; (void)c;     Value p_94693 = c[0]; Value t_94694 = c[1]; 
Value u_94695 = ({ const Value t244989[] = {t_94694, Value(2.6), Value(3.6)}; call(G.st3_4835, undefined, t244989, uint32_t(3)); }); Value v_94696 = ({ const Value t244990[] = {t_94694, Value(4.0), Value(4.8)}; call(G.st3_4835, undefined, t244990, uint32_t(3)); }); Value x_94697 = ({ const Value t244991[] = {Value(3.05), Value(2.35), u_94695}; call(G.mix37_4880, undefined, t244991, uint32_t(3)); });
(void)({ const Value t244992[] = {p_94693, x_94697, TX(15737), made(SHAPE(2509), {t_94694, Value((less(t_94694, Value(2.5), 0) ? 1.0 : (-1.0))), (less(t_94694, Value(2.5), 0) ? made(SHAPE(1104), {listed({Value(0.4), Value((-0.28))}), listed({Value(0.1), Value((-0.4))}), Value(0.2)}) : (less(t_94694, Value(5.0), 0) ? made(SHAPE(1104), {listed({({ const Value t244993[] = {Value(0.3), Value(0.46), v_94696}; call(G.mix37_4880, undefined, t244993, uint32_t(3)); }), Value((-0.32))}), listed({Value(0.24), Value((-0.36))}), Value(0.1)}) : made(SHAPE(1115), {listed({Value(0.14), Value(((-0.02) + (0.03 * num(({ const Value t244994[] = {Value((num(t_94694) * 5.0))}; call(G.sin9_4883, undefined, t244994, uint32_t(1)); })))))}), listed({Value(0.22), Value((-0.38))}), Value(0.14), Value((0.06 * num(({ const Value t244995[] = {Value((num(t_94694) * 2.0))}; call(G.sin9_4883, undefined, t244995, uint32_t(1)); }))))})))})}; call(G.man2_4888, undefined, t244992, uint32_t(4)); });
(void)({ const Value t244996[] = {p_94693, Value(5.0), Value(0.6)}; call(G.bar2_4905, undefined, t244996, uint32_t(3)); });
(void)({ const Value t244997[] = {p_94693, Value(0.75)}; call(G.till_4906, undefined, t244997, uint32_t(2)); });
if (less(t_94694, Value(2.5), 0)) {
(void)({ const Value t244998[] = {p_94693, Value(3.5), Value(1.09), TX(2505)}; call(G.cup3_4898, undefined, t244998, uint32_t(4)); });
} else {
if (less(t_94694, Value(4.8), 0)) {
(void)({ const Value t244999[] = {p_94693, Value((num(x_94697) - num(({ const Value t245000[] = {Value(0.32), Value(0.48), v_94696}; call(G.mix37_4880, undefined, t245000, uint32_t(3)); })))), Value((0.99 + (0.1 * (1.0 - num(v_94696))))), TX(2505)}; call(G.cup3_4898, undefined, t244999, uint32_t(4)); });
}
}
Value c2_94698 = (less(t_94694, Value(4.8), 0) ? Value(array()) : listed({Value(1.87)}));
for (Walk t245001(({ Arr* t245002 = array(2); spread(t245002, c2_94698); t245002->push(Value(1.66)); Value{t245002}; })); t245001.next();) { Value a2_94699 = t245001.now();
(void)({ const Value t245003[] = {p_94693, a2_94699, Value(0.99), TX(2505)}; call(G.cup3_4898, undefined, t245003, uint32_t(4)); });
}
for (Walk t245004(({ Arr* t245005 = array(2); spread(t245005, c2_94698); t245005->push(Value(1.66)); Value{t245005}; })); t245004.next();) { Value a2_94700 = t245004.now();
(void)({ const Value t245006[] = {p_94693, t_94694, a2_94700, Value(1.12)}; call(G.steam2_4896, undefined, t245006, uint32_t(4)); });
}
return undefined;
}
// done 155665
Value w18175(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value r_95141 = c[0]; 
if (truthy(get(get(self, NM(283), SITE(161387)), NM(1899), SITE(161388)))) {
(void)eraseName(get(get(self, NM(283), SITE(161389)), NM(1899), SITE(161390)), NM(1116));
}
Value was_95142 = get(self, NM(283), SITE(161391));
(void)({ const Value t246544 = f4509(get(self, NM(283), SITE(161392)), r_95141); set(self, NM(283), t246544, SITE(161393)); t246544; });
(void)({ const Value t246545 = self; ({ const Value t246546[] = {was_95142}; invoke(t246545, NM(1980), SITE(161394), t246546, uint32_t(1)); }); });
if (truthy(({ const Value t246552 = ({ const Value t246547 = listed({TX(3085), TX(3086)}); ({ const Value t246548[] = {({ Value t246550; t246550 = ({ const Value t246551 = get(get(self, NM(283), SITE(161395)), NM(1899), SITE(161396)); if (t246551.none()) goto L246549; get(t246551, NM(1622), SITE(161397)); }); L246549: t246550; })}; invoke(t246547, NM(401), SITE(161398), t246548, uint32_t(1)); }); }); !truthy(t246552) ? t246552 : Value(!truthy(get(get(get(self, NM(283), SITE(161399)), NM(1899), SITE(161400)), NM(1995), SITE(161401)))); }))) {
(void)({ const Value t246554 = ({ const Value t246553[] = {get(self, NM(283), SITE(161402)), TX(3796)}; call(G.act2_5980, undefined, t246553, uint32_t(2)); }); set(self, NM(283), t246554, SITE(161403)); t246554; });
}
(void)({ const Value t246555 = self; ({ const Value t246556[] = {TX(2795), was_95142, get(self, NM(283), SITE(161404))}; invoke(t246555, NM(1102), SITE(161405), t246556, uint32_t(3)); }); });
(void)({ const Value t246557 = self; invoke(t246557, NM(54), SITE(161406), nullptr, uint32_t(0)); });
return undefined;
}
// back_ 155907
Value w18265(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95352 = c[0]; 
Value p_95353 = get(get(self, NM(283), SITE(162101)), NM(1900), SITE(162102)); const Value t247213 = listOf(({ const Value t247211 = self; ({ const Value t247212[] = {v_95352}; invoke(t247211, NM(3770), SITE(162103), t247212, uint32_t(1)); }); })); Value tin_95354 = element(t247213, 0.0); Value facts_95355 = element(t247213, 1.0);
return made(SHAPE(2545), {get(v_95352, NM(1829), SITE(162104)), ({ const Value t247214[] = {get(p_95353, NM(302), SITE(162105))}; call(G.ours2_4144, undefined, t247214, uint32_t(1)); }), glue({(truthy(get(p_95353, NM(1947), SITE(162108))) ? glue({TX(15996), ({ const Value t247215[] = {get(get(p_95353, NM(1947), SITE(162106)), NM(89), SITE(162107))}; call(G.h3_4923, undefined, t247215, uint32_t(1)); }), TX(16085)}) : TX(26)), (truthy(get(v_95352, NM(1863), SITE(162111))) ? ({ const Value t247216 = self; ({ const Value t247217[] = {get(v_95352, NM(1863), SITE(162109))}; invoke(t247216, NM(1863), SITE(162110), t247217, uint32_t(1)); }); }) : TX(26)), ({ const Value t247220 = ({ const Value t247218 = get(p_95353, NM(1231), SITE(162112)); ({ const Value t247219[] = {Value(function(w18266, "", 1, {}, 2))}; invoke(t247218, NM(41), SITE(162113), t247219, uint32_t(1)); }); }); ({ const Value t247221[] = {TX(26)}; invoke(t247220, NM(42), SITE(162114), t247221, uint32_t(1)); }); }), tin_95354, ({ const Value t247224 = ({ const Value t247222 = get(p_95353, NM(372), SITE(162115)); ({ const Value t247223[] = {Value(function(w18267, "", 1, {}, 2))}; invoke(t247222, NM(41), SITE(162116), t247223, uint32_t(1)); }); }); ({ const Value t247225[] = {TX(26)}; invoke(t247224, NM(42), SITE(162117), t247225, uint32_t(1)); }); }), ({ const Value t247226 = self; ({ const Value t247227[] = {facts_95355}; invoke(t247226, NM(1846), SITE(162118), t247227, uint32_t(1)); }); }), (looseEqual(get(p_95353, NM(1863), SITE(162123)), null) ? TX(26) : glue({TX(16086), ({ const Value t247228 = self; ({ const Value t247229[] = {get(v_95352, NM(1791), SITE(162119))}; invoke(t247228, NM(2298), SITE(162120), t247229, uint32_t(1)); }); }), (less(lengthOf(get(p_95353, NM(1791), SITE(162121)), SITE(162122)), Value(6.0), 0) ? TX(16087) : TX(26))}))}), ({ const Value t247230 = self; ({ const Value t247231[] = {element(get(element(get(v_95352, NM(1847), SITE(162124)), 0.0), NM(1843), SITE(162125)), 0.0)}; invoke(t247230, NM(1852), SITE(162126), t247231, uint32_t(1)); }); })});
}
// function 155993
Value w18304(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95414 = c[0]; 
return ({ Value t247483 = G.cars5_4936; element(t247483, get(c2_95414, NM(302), SITE(162385))); });
}
// function 157155
Value w18438(const Call& c) { Globals& G = *now_; (void)c;     Value k_95546 = c[0]; 
return ({ const Value t248197 = ({ const Value t248194 = ({ const bool t248191 = !equal(get(G.S36_4958, NM(433), SITE(163059)), TX(1928)); t248191 ? Value(t248191) : get(G.flat8_5073, NM(2223), SITE(163060)); }); truthy(t248194) ? t248194 : ({ const Value t248192 = get(G.body2_4932, NM(43), SITE(163061)); ({ const Value t248193[] = {TX(4360)}; invoke(t248192, NM(2207), SITE(163062), t248193, uint32_t(1)); }); }); }); truthy(t248197) ? t248197 : Value(!truthy(({ const Value t248195 = listed({TX(4662), TX(2568), TX(4686), TX(825)}); ({ const Value t248196[] = {k_95546}; invoke(t248195, NM(401), SITE(163063), t248196, uint32_t(1)); }); }))); });
}
// function 157261
Value w18489(const Call& c) { (void)c;     Value q2_95624 = c[0]; 
return (truthy(({ const Value t248481 = q2_95624; ({ const Value t248482[] = {TX(4483)}; invoke(t248481, NM(468), SITE(163361), t248482, uint32_t(1)); }); })) ? TX(16468) : element(({ const Value t248479 = q2_95624; ({ const Value t248480[] = {TX(255)}; invoke(t248479, NM(45), SITE(163360), t248480, uint32_t(1)); }); }), 0.0));
}
void endOf63() {}
extern const Place PLACES63[] = {{(const void*)f35, "figure.js:143 foot7"},
{(const void*)w39, "figure.js:151 function"},
{(const void*)w68, "figure.js:190 foil"},
{(const void*)w81, "figure.js:193 phone"},
{(const void*)f197, "shadows.js:17 profile"},
{(const void*)w245, "germanykit.js:22 long"},
{(const void*)w281, "waterface.js:38 function"},
{(const void*)w382, "road.js:10 function"},
{(const void*)f384, "road.js:18 road"},
{(const void*)w407, "road.js:124 function"},
{(const void*)f477, "road.js:49 drawn"},
{(const void*)w509, "road.js:192 function"},
{(const void*)f515, "road.js:207 each4"},
{(const void*)f542, "roadfine.js:48 inside3"},
{(const void*)f572, "roadcars.js:137 pool4"},
{(const void*)w707, "stationroom.js:71 r"},
{(const void*)f760, "roadstop.js:48 shopFront"},
{(const void*)w810, "restplace.js:49 function"},
{(const void*)g838, "stationlocal.js:53 function"}, {(const void*)w838, "stationlocal.js:53 function"},
{(const void*)g1004, "stationlocal.js:152 moonhop"}, {(const void*)w1004, "stationlocal.js:152 moonhop"},
{(const void*)w1016, "stationlocal.js:160 function"},
{(const void*)g1024, "stationlocal.js:167 function"}, {(const void*)w1024, "stationlocal.js:167 function"},
{(const void*)g1028, "stationwild.js:8 police"}, {(const void*)w1028, "stationwild.js:8 police"},
{(const void*)w1093, "stationwild.js:39 function"},
{(const void*)w1129, "stationwild.js:55 function"},
{(const void*)w1175, "stationwild.js:65 function"},
{(const void*)g1210, "stationrest.js:57 function"}, {(const void*)w1210, "stationrest.js:57 function"},
{(const void*)g1241, "stationrest.js:70 function"}, {(const void*)w1241, "stationrest.js:70 function"},
{(const void*)g1242, "stationrest.js:71 function"}, {(const void*)w1242, "stationrest.js:71 function"},
{(const void*)w1338, "stationmoon.js:17 function"},
{(const void*)g1351, "stationmoon.js:21 function"}, {(const void*)w1351, "stationmoon.js:21 function"},
{(const void*)g1373, "stationmoon.js:31 function"}, {(const void*)w1373, "stationmoon.js:31 function"},
{(const void*)w1391, "stationmoon.js:35 function"},
{(const void*)w1518, "carart.js:1217 function"},
{(const void*)w1562, "carart.js:1300 function"},
{(const void*)w1573, "carart.js:1340 function"},
{(const void*)f1619, "carart.js:1445 wheels2"},
{(const void*)f1714, "roadpaint.js:60 strong"},
{(const void*)f1750, "roadpaint.js:82 run9"},
{(const void*)w1785, "cloudpaint.js:190 f3"},
{(const void*)f1795, "clouds.js:53 recipe"},
{(const void*)w1838, "weatherview.js:22 function"},
{(const void*)w1862, "light.js:134 function"},
{(const void*)f1909, "roadview.js:317 sideStreets"},
{(const void*)w1940, "roadview.js:366 function"},
{(const void*)f2155, "roadview.js:253 blocked"}, {(const void*)w2155, "roadview.js:253 blocked"},
{(const void*)f2258, "gallery.js:15 ro"}, {(const void*)w2258, "gallery.js:15 ro"},
{(const void*)f2293, "stop.js:34 face4"},
{(const void*)f2294, "stop.js:39 face4"},
{(const void*)f2443, "japantokyo.js:80 baybridge"},
{(const void*)w2558, "moonlock.js:59 function"},
{(const void*)f2565, "moonplace.js:50 roofAt"},
{(const void*)w2675, "mooncity.js:128 function"},
{(const void*)f2716, "mooncity.js:180 r"},
{(const void*)f2719, "mooncity.js:181 ripples"},
{(const void*)f2720, "mooncity.js:184 pools"},
{(const void*)w2732, "mooncity.js:193 function"},
{(const void*)w2792, "moonsky.js:16 function"},
{(const void*)f2941, "form3.js:44 depth"},
{(const void*)w3111, "fans.js:23 function"},
{(const void*)f3115, "loose.js:31 blaze"},
{(const void*)w3118, "loose.js:35 function"},
{(const void*)w3126, "meet.js:9 lanesEach"},
{(const void*)f3213, "alpsland.js:70 r"}, {(const void*)w3213, "alpsland.js:70 r"},
{(const void*)f3304, "nevadaland.js:86 X"},
{(const void*)f3412, "africahouses.js:24 win3"},
{(const void*)w3498, "africamarket.js:64 function"},
{(const void*)w3527, "asiaplaces.js:59 function"},
{(const void*)f3545, "asiaplaces.js:104 r"}, {(const void*)w3545, "asiaplaces.js:104 r"},
{(const void*)f3588, "africaplaces.js:80 medinahouse"}, {(const void*)w3588, "africaplaces.js:80 medinahouse"},
{(const void*)w3617, "asiabazaar.js:47 function"},
{(const void*)f3629, "floridaview.js:91 lev"},
{(const void*)w3668, "floridaview.js:331 function"},
{(const void*)f3679, "floridaplaces.js:54 blackwater"},
{(const void*)w3685, "floridaplaces.js:63 function"},
{(const void*)f3689, "floridaplaces.js:71 flush2"},
{(const void*)f3713, "floridaplaces.js:128 band5"},
{(const void*)f3789, "japansights.js:90 gasholder"}, {(const void*)w3789, "japansights.js:90 gasholder"},
{(const void*)w3844, "skin.js:17 weld"},
{(const void*)w3861, "skin.js:24 function"},
{(const void*)f3979, "solid.js:72 first3"},
{(const void*)w4018, "solid.js:111 function"},
{(const void*)w4025, "solid.js:115 function"},
{(const void*)w4188, "crash.js:143 function"},
{(const void*)f4204, "names.js:8 rename"},
{(const void*)w4216, "rival.js:14 function"},
{(const void*)f4234, "stage.js:13 bubble2"},
{(const void*)w4272, "builder.js:104 function"},
{(const void*)f4302, "builder.js:15 other2"},
{(const void*)f4309, "builder.js:17 chance"},
{(const void*)w4421, "career.js:344 function"},
{(const void*)f4431, "career.js:380 weekStart"},
{(const void*)w4514, "career.js:731 function"},
{(const void*)w4566, "career.js:842 function"},
{(const void*)w4639, "shoprudy.js:35 function"},
{(const void*)w4682, "shopmarta.js:13 function"},
{(const void*)w4835, "shopdrive.js:39 function"},
{(const void*)w4836, "shopdrive.js:39 function"},
{(const void*)w4906, "shophome.js:68 function"},
{(const void*)f4929, "shopshed.js:10 v10"}, {(const void*)w4929, "shopshed.js:10 v10"},
{(const void*)w5062, "shopshed.js:263 function"},
{(const void*)f5114, "shoppaint.js:25 paint3"},
{(const void*)w5181, "shopacts.js:76 function"},
{(const void*)w5292, "shopdeal.js:112 function"},
{(const void*)w5361, "main.js:19 function"},
{(const void*)w5388, "main.js:169 function"},
{(const void*)w5465, "report.js:18 function"},
{(const void*)w5597, "draw.js:56 begin"},
{(const void*)w5717, "dials2.js:57 live"},
{(const void*)w5771, "dials2.js:211 live"},
{(const void*)w6156, "figure.js:6 mid2"},
{(const void*)w6159, "figure.js:12 cross"},
{(const void*)w6188, "figure.js:42 sitsip"},
{(const void*)w6226, "figure.js:80 heavy"},
{(const void*)w6359, "water.js:59 sight"},
{(const void*)w6363, "water.js:64 function"},
{(const void*)w6465, "germanydom.js:10 arches"},
{(const void*)w6536, "alpsview.js:41 function"},
{(const void*)w6608, "alpsview.js:147 villagers"},
{(const void*)w6700, "germanysights.js:149 function"},
{(const void*)w6701, "germanysights.js:150 function"},
{(const void*)w6806, "germanyregions.js:28 species"},
{(const void*)w6874, "germanylittles.js:101 plough"},
{(const void*)w6877, "germanylittles.js:103 function"},
{(const void*)w6951, "roadcars.js:84 sledge"},
{(const void*)w7062, "roadclose.js:53 function"},
{(const void*)w7200, "fauna.js:11 function"},
{(const void*)w7266, "roadside.js:47 function"},
{(const void*)w7280, "roadside.js:70 function"},
{(const void*)w7285, "roadside.js:79 track"},
{(const void*)f7288, "roadside.js:85 h4"},
{(const void*)w7404, "roadstop.js:128 function"},
{(const void*)w7605, "stationlife.js:25 constructor"},
{(const void*)w7905, "carlines.js:71 closePath"},
{(const void*)w8023, "roadage.js:42 worn2"},
{(const void*)w8044, "roadage.js:58 function"},
{(const void*)w8064, "roadage.js:85 marks"},
{(const void*)w8099, "roadage.js:134 dab"},
{(const void*)w8117, "roadage.js:156 function"},
{(const void*)w8121, "roadpaint.js:6 clamp9"},
{(const void*)w8153, "cloudpaint.js:94 calm"},
{(const void*)w8176, "cloudpaint.js:163 function"},
{(const void*)w8274, "wild.js:29 state"},
{(const void*)w8297, "wild.js:77 yard"},
{(const void*)w8302, "wild.js:82 garden"},
{(const void*)w8311, "wild.js:92 function"},
{(const void*)w8382, "weatherview.js:83 function"},
{(const void*)w8454, "stills.js:10 under2"},
{(const void*)w8544, "stamps.js:23 function"},
{(const void*)w8548, "stamps.js:27 function"},
{(const void*)w8710, "asiaview.js:53 banana"},
{(const void*)w8825, "asiaview.js:407 function"},
{(const void*)f9082, "moonstamp.js:54 r"},
{(const void*)f9111, "moonstamp.js:82 r"},
{(const void*)w9193, "moontown.js:107 yoga"},
{(const void*)w9200, "moontown.js:116 guide"},
{(const void*)w9214, "mooncity.js:10 tramsAt"},
{(const void*)w9374, "dreamview.js:52 veil2"},
{(const void*)f9389, "dreamview.js:109 H5"},
{(const void*)w9627, "moon.js:132 street"},
{(const void*)f9645, "moon.js:143 at11"}, {(const void*)w9645, "moon.js:143 at11"},
{(const void*)w9709, "moon.js:167 stale"},
{(const void*)w9778, "form3.js:82 convex"},
{(const void*)w9976, "scene.js:152 function"},
{(const void*)w10059, "moonview.js:7 constructor"},
{(const void*)w10197, "alpsvillage.js:7 snowy"},
{(const void*)w10203, "alpsvillage.js:13 function"},
{(const void*)w10300, "alpsregions.js:7 function"},
{(const void*)w10421, "nevadaview.js:30 saguaro"},
{(const void*)w10450, "nevadaview.js:149 people2"},
{(const void*)w10527, "nevadaview.js:279 cross"},
{(const void*)w10689, "nevadasights.js:17 beds"},
{(const void*)w10745, "nevadasights.js:81 megachurch"},
{(const void*)w10828, "nevadalittles.js:12 out4"},
{(const void*)w10885, "nevadalittles.js:84 mapreaders"},
{(const void*)w10958, "nevadalittles.js:168 cranes"},
{(const void*)w10985, "nevadacity.js:11 function"},
{(const void*)w11090, "africaplants.js:29 quiver"},
{(const void*)f11190, "africalittles.js:56 on13"},
{(const void*)f11255, "africaview.js:19 arm3"},
{(const void*)w11275, "africaview.js:35 function"},
{(const void*)w11293, "africaview.js:54 function"},
{(const void*)f11355, "stalls.js:22 up6"},
{(const void*)w11450, "asiaplaces.js:23 function"},
{(const void*)w11624, "africaplaces.js:168 function"},
{(const void*)w11691, "africa.js:24 scarp"},
{(const void*)w11701, "africa.js:33 dry"},
{(const void*)w11717, "africa.js:97 species"},
{(const void*)w11809, "asiabazaar.js:76 function"},
{(const void*)w11818, "asia.js:5 early"},
{(const void*)w11840, "asia.js:51 species"},
{(const void*)w12034, "floridaview.js:282 armadillo"},
{(const void*)w12274, "florida.js:5 fair3"},
{(const void*)w12301, "florida.js:64 species"},
{(const void*)w12522, "japanlittles.js:80 pilgrims"},
{(const void*)w12558, "japanlittles.js:114 cherrypicnic"},
{(const void*)w12633, "japan.js:8 ribs2"},
{(const void*)w12667, "japan.js:94 species"},
{(const void*)w12821, "traffic.js:178 nose"},
{(const void*)w12872, "traffic.js:269 nose"},
{(const void*)w12902, "traffic.js:295 function"},
{(const void*)w13041, "traffic.js:557 front"},
{(const void*)w13048, "traffic.js:575 nose"},
{(const void*)w13150, "eight.js:80 dash"},
{(const void*)f13166, "eight.js:276 v"},
{(const void*)w13238, "young.js:29 LIT4"},
{(const void*)f13301, "young.js:595 w"},
{(const void*)w13314, "young.js:689 draw"},
{(const void*)w13331, "street.js:7 box6"},
{(const void*)f13438, "icons.js:311 sp"},
{(const void*)w13492, "cars3.js:105 rear"},
{(const void*)f13498, "cars3.js:160 p"},
{(const void*)w13556, "cars2.js:228 front"},
{(const void*)w13643, "hoods.js:73 draw"},
{(const void*)w13749, "others.js:47 function"},
{(const void*)f13969, "room.js:12 D9"},
{(const void*)w14036, "street.js:30 door"},
{(const void*)w14050, "eight.js:39 door"},
{(const void*)w14170, "shopwrecks.js:1 ridge"},
{(const void*)w14185, "shopthings.js:1 boxjack"},
{(const void*)w14189, "shopthings.js:1 can"},
{(const void*)w14286, "shopthings.js:95 function"},
{(const void*)w14292, "shopthings.js:103 pegboard"},
{(const void*)w14362, "shopwrecks.js:68 pen6"},
{(const void*)w14476, "scene.js:285 busy"},
{(const void*)w14485, "scene.js:329 settles"},
{(const void*)w14492, "scene.js:353 function"},
{(const void*)w14520, "scene.js:458 broken"},
{(const void*)w14852, "crowd.js:241 function"},
{(const void*)w14891, "crowd.js:314 function"},
{(const void*)w14983, "surroundlife.js:98 function"},
{(const void*)w15097, "surroundlife.js:208 function"},
{(const void*)w15131, "surround.js:44 function"},
{(const void*)w15173, "surround.js:88 function"},
{(const void*)w15210, "surround.js:126 function"},
{(const void*)w15268, "surround.js:177 clear"},
{(const void*)w15274, "surround.js:186 sun_"},
{(const void*)w15323, "surround.js:253 do"},
{(const void*)w15380, "station.js:98 function"},
{(const void*)w15382, "station.js:100 function"},
{(const void*)w15504, "announcer.js:45 function"},
{(const void*)w15591, "stage.js:118 function"},
{(const void*)f15610, "stage.js:160 hand5"},
{(const void*)w15655, "roaddock.js:21 function"},
{(const void*)w15673, "roadfeel.js:9 step"},
{(const void*)w15769, "tilt.js:17 step"},
{(const void*)w15901, "career.js:265 beats"},
{(const void*)w15907, "career.js:278 useHorns2"},
{(const void*)w15966, "career.js:448 ok"},
{(const void*)w16011, "career.js:460 text"},
{(const void*)w16073, "career.js:530 function"},
{(const void*)w16095, "career.js:554 nosponsor"},
{(const void*)w16138, "career.js:601 weekly"},
{(const void*)w16147, "career.js:629 function"},
{(const void*)w16206, "career.js:879 function"},
{(const void*)w16234, "career.js:915 function"},
{(const void*)w16242, "career.js:916 function"},
{(const void*)w16289, "career.js:942 function"},
{(const void*)w16351, "careerrun.js:69 wear"},
{(const void*)w16384, "shopyard.js:4 mixc9"},
{(const void*)w16414, "shoprudy.js:69 function"},
{(const void*)w16555, "shopollie.js:7 rng3"},
{(const void*)w16567, "shopollie.js:35 covered"},
{(const void*)w16594, "shopollie.js:87 function"},
{(const void*)w16598, "shopollie.js:101 function"},
{(const void*)w16603, "shopollie.js:103 function"},
{(const void*)w16646, "shopollie.js:148 function"},
{(const void*)w16701, "shopollie.js:191 function"},
{(const void*)w16861, "shophome.js:98 function"},
{(const void*)w16898, "shophome.js:136 function"},
{(const void*)w16931, "shopshed.js:5 function"},
{(const void*)w16936, "shopshed.js:6 kin2"},
{(const void*)w16986, "shopshed.js:87 wreck2"},
{(const void*)w16988, "shopshed.js:94 loader"},
{(const void*)w17041, "shopshed.js:177 function"},
{(const void*)w17057, "shoppaint.js:6 close2"},
{(const void*)w17185, "shoplife.js:44 function"},
{(const void*)w17203, "shoplife.js:49 at"},
{(const void*)w17237, "shopvoice.js:40 function"},
{(const void*)w17243, "shopvoice.js:53 choose"},
{(const void*)w17250, "shopvoice.js:68 function"},
{(const void*)w17619, "firstplaces.js:101 place6"},
{(const void*)w17688, "firstevening.js:51 skip"},
{(const void*)w17788, "tin.js:16 function"},
{(const void*)w17885, "lastweek.js:82 function"},
{(const void*)w17913, "weekcard.js:49 till"},
{(const void*)w17947, "weekcard.js:92 live"},
{(const void*)w17979, "weekcard.js:109 live"},
{(const void*)w18175, "careerview.js:122 done"},
{(const void*)w18265, "careerview.js:226 back_"},
{(const void*)w18304, "main.js:21 function"},
{(const void*)w18438, "main.js:271 function"},
{(const void*)w18489, "main.js:312 function"},
{(const void*)endOf63, nullptr}};
extern const size_t PLACED63 = sizeof PLACES63 / sizeof(Place);
