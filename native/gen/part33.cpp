#include "game.hpp"
// leg3 9436
Value f54(double d_7378, double s2_7350, double co_7351, bool back5_7346, Value o_7344, double sway2_7358, double hip_7352, Value L3_7354) { 
double swing3_7379 = ((d_7378 > 0.0) ? s2_7350 : (-s2_7350)); double lift6_7380 = (Jmax(0.0, ((d_7378 > 0.0) ? co_7351 : (-co_7351))) * 0.12); double X_7381 = (d_7378 * 0.09); double y_7382 = ((0.05 + lift6_7380) + (((back5_7346 ? 0.045 : (-0.02)) * swing3_7379) * 0.6)); double kx2_7383 = (X_7381 * 1.12); double ky2_7384 = (0.46 + (lift6_7380 * 0.55)); Value bare6_7385 = ({ const Value t532 = get(o_7344, NM(141), SITE(426)); truthy(t532) ? t532 : get(o_7344, NM(138), SITE(427)); });
(void)({ Value t533 = listed({listed({Value(((d_7378 * 0.085) + sway2_7358)), Value((hip_7352 - 0.03))}), listed({Value(kx2_7383), Value(ky2_7384)}), listed({Value(X_7381), Value(y_7382)})}); f51(t533, 0.125, (truthy(bare6_7385) ? get(o_7344, NM(133), SITE(428)) : get(o_7344, NM(131), SITE(429))), L3_7354); });
if (truthy(get(o_7344, NM(141), SITE(430)))) {
(void)({ Value t534 = listed({listed({Value(((d_7378 * 0.085) + sway2_7358)), Value((hip_7352 - 0.03))}), listed({Value(kx2_7383), Value((ky2_7384 + 0.05))})}); f51(t534, 0.15, get(o_7344, NM(131), SITE(431)), L3_7354); });
}
(void)({ Value t536 = listed({listed({Value(X_7381), Value((y_7382 - 0.005))}), listed({Value((X_7381 + (d_7378 * 0.02))), Value(((y_7382 - 0.02) - (back5_7346 ? 0.0 : 0.015)))})}); f51(t536, 0.085, ({ const Value t535 = get(o_7344, NM(134), SITE(432)); truthy(t535) ? t535 : TX(64); }), L3_7354); });
return undefined;
}
// turn5 9906
double f82(Value o_7572, Value a2_7573, Value b_7574) { 
return ({ double t756 = ({ double t752 = ({ Value t750 = element(a2_7573, 0.0); (num(t750) - num(element(o_7572, 0.0))); }); (t752 * ({ Value t751 = element(b_7574, 1.0); (num(t751) - num(element(o_7572, 1.0))); })); }); (t756 - ({ double t755 = ({ Value t753 = element(a2_7573, 1.0); (num(t753) - num(element(o_7572, 1.0))); }); (t755 * ({ Value t754 = element(b_7574, 0.0); (num(t754) - num(element(o_7572, 0.0))); })); })); });
}
// function 12076
Value w195(const Call& c) { (void)c;     Value R3_8588 = c[0]; 
return Value((truthy(get(R3_8588, NM(63), SITE(1618))) ? 1.0 : 0.0));
}
// function 14022
Value w246(const Call& c) { (void)c;      
return Value(0.0);
}
// road 19007
Value f303(Value seed2_9426_p, Value opt_9427) { Globals& G = *now_; if (missing(seed2_9426_p)) seed2_9426_p = Value(1.0); Box* seed2_9426 = box(seed2_9426_p); if (missing(opt_9427)) opt_9427 = Value(object()); 
Box* land_9428 = box();
Box* REG_9429 = box();
Box* JOURNEYS_9430 = box();
Box* NAMES13_9431 = box();
Box* day0_9434 = box();
Box* journeys9_9436 = box();
Box* levels_9437 = box();
Box* chapters_9438 = box();
Box* N8_9444 = box();
Box* wished_9450 = box();
Box* owners_9453 = box();
Box* here3_9465 = box();
Box* find2_9466 = box();
Box* EDGE6_9469 = box();
Box* blend4_9470 = box();
Box* of3_9480 = box();
Box* sky2_9481 = box();
Box* windAt_9484 = box();
Box* self2_9492 = box();
Box* build9_9462 = box();
build9_9462->v = Value(function(w304, "build9", 1, {Value(reinterpret_cast<uint64_t>(REG_9429), 0), Value(reinterpret_cast<uint64_t>(seed2_9426), 0), Value(reinterpret_cast<uint64_t>(NAMES13_9431), 0), Value(reinterpret_cast<uint64_t>(land_9428), 0), Value(reinterpret_cast<uint64_t>(N8_9444), 0), Value(reinterpret_cast<uint64_t>(journeys9_9436), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9430), 0), Value(reinterpret_cast<uint64_t>(levels_9437), 0), Value(reinterpret_cast<uint64_t>(wished_9450), 0), Value(reinterpret_cast<uint64_t>(owners_9453), 0)}, 0));
Value at14_9486 = Value(function(w361, "at14", 1, {Value(reinterpret_cast<uint64_t>(find2_9466), 0), Value(reinterpret_cast<uint64_t>(sky2_9481), 0), Value(reinterpret_cast<uint64_t>(windAt_9484), 0), Value(reinterpret_cast<uint64_t>(land_9428), 0), Value(reinterpret_cast<uint64_t>(self2_9492), 0), Value(reinterpret_cast<uint64_t>(here3_9465), 0), Value(reinterpret_cast<uint64_t>(seed2_9426), 0), Value(reinterpret_cast<uint64_t>(of3_9480), 0), Value(reinterpret_cast<uint64_t>(day0_9434), 0), Value(reinterpret_cast<uint64_t>(journeys9_9436), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9430), 0), Value(reinterpret_cast<uint64_t>(N8_9444), 0), Value(reinterpret_cast<uint64_t>(chapters_9438), 0), Value(reinterpret_cast<uint64_t>(build9_9462), 0), Value(reinterpret_cast<uint64_t>(blend4_9470), 0), Value(reinterpret_cast<uint64_t>(REG_9429), 0), Value(reinterpret_cast<uint64_t>(EDGE6_9469), 0)}, 0));
(void)(seed2_9426->v = Value(double(i32(std::floor(num(seed2_9426->v))) | i32(0.0))));
land_9428->v = ({ const Value t4282 = get(opt_9427, NM(78), SITE(2701)); truthy(t4282) ? t4282 : G.europe_657; }); REG_9429->v = get(land_9428->v, NM(392), SITE(2702)); JOURNEYS_9430->v = get(land_9428->v, NM(393), SITE(2703)); NAMES13_9431->v = get(land_9428->v, NM(387), SITE(2704));
(void)({ const Value t4283[] = {land_9428->v}; call(G.known_249, undefined, t4283, uint32_t(1)); });
double lat2_9433 = ({ Value t4286 = ({ const Value t4285 = ({ const Value t4284 = get(opt_9427, NM(394), SITE(2705)); !t4284.none() ? t4284 : get(land_9428->v, NM(394), SITE(2706)); }); !t4285.none() ? t4285 : Value(47.0); }); (num(t4286) * G.RAD2_660); }); day0_9434->v = ({ const Value t4287 = get(opt_9427, NM(263), SITE(2707)); !t4287.none() ? t4287 : Value(285.0); }); Value year_9435 = ({ const Value t4288 = get(opt_9427, NM(395), SITE(2708)); !t4288.none() ? t4288 : Value(2026.0); });
journeys9_9436->v = construct(global(NM(396), SITE(2709)), nullptr, uint32_t(0)); levels_9437->v = construct(global(NM(396), SITE(2710)), nullptr, uint32_t(0)); chapters_9438->v = construct(global(NM(396), SITE(2711)), nullptr, uint32_t(0));




N8_9444->v = Value(16.0);


wished_9450->v = Value(function(w378, "wished", 1, {Value(reinterpret_cast<uint64_t>(seed2_9426), 0), Value(reinterpret_cast<uint64_t>(REG_9429), 0), Value(reinterpret_cast<uint64_t>(journeys9_9436), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9430), 0)}, 2));


owners_9453->v = construct(global(NM(396), SITE(2712)), nullptr, uint32_t(0));






here3_9465->v = null;
find2_9466->v = Value(function(w405, "find2", 1, {Value(reinterpret_cast<uint64_t>(here3_9465), 0), Value(reinterpret_cast<uint64_t>(journeys9_9436), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9430), 0), Value(reinterpret_cast<uint64_t>(seed2_9426), 0), Value(reinterpret_cast<uint64_t>(N8_9444), 0), Value(reinterpret_cast<uint64_t>(chapters_9438), 0), Value(reinterpret_cast<uint64_t>(build9_9462), 0)}, 2));

Value height_9468 = Value(function(w407, "height", 1, {Value(reinterpret_cast<uint64_t>(find2_9466), 0), Value(reinterpret_cast<uint64_t>(here3_9465), 0), Value(reinterpret_cast<uint64_t>(journeys9_9436), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9430), 0), Value(reinterpret_cast<uint64_t>(seed2_9426), 0), Value(reinterpret_cast<uint64_t>(N8_9444), 0), Value(reinterpret_cast<uint64_t>(chapters_9438), 0), Value(reinterpret_cast<uint64_t>(build9_9462), 0)}, 2));
EDGE6_9469->v = Value(2500.0);
blend4_9470->v = Value(function(w408, "blend4", 1, {Value(reinterpret_cast<uint64_t>(find2_9466), 0), Value(reinterpret_cast<uint64_t>(EDGE6_9469), 0), Value(reinterpret_cast<uint64_t>(here3_9465), 0), Value(reinterpret_cast<uint64_t>(journeys9_9436), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9430), 0), Value(reinterpret_cast<uint64_t>(seed2_9426), 0), Value(reinterpret_cast<uint64_t>(N8_9444), 0), Value(reinterpret_cast<uint64_t>(chapters_9438), 0), Value(reinterpret_cast<uint64_t>(build9_9462), 0)}, 2));

Value across2_9473 = Value(function(w411, "across2", 1, {Value(reinterpret_cast<uint64_t>(find2_9466), 0), Value(reinterpret_cast<uint64_t>(here3_9465), 0), Value(reinterpret_cast<uint64_t>(journeys9_9436), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9430), 0), Value(reinterpret_cast<uint64_t>(seed2_9426), 0), Value(reinterpret_cast<uint64_t>(N8_9444), 0), Value(reinterpret_cast<uint64_t>(chapters_9438), 0), Value(reinterpret_cast<uint64_t>(build9_9462), 0), Value(reinterpret_cast<uint64_t>(land_9428), 0), Value(reinterpret_cast<uint64_t>(REG_9429), 0)}, 2));
Value tops2_9474 = Value(function(w412, "tops2", 2, {Value(reinterpret_cast<uint64_t>(find2_9466), 0), Value(reinterpret_cast<uint64_t>(here3_9465), 0), Value(reinterpret_cast<uint64_t>(journeys9_9436), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9430), 0), Value(reinterpret_cast<uint64_t>(seed2_9426), 0), Value(reinterpret_cast<uint64_t>(N8_9444), 0), Value(reinterpret_cast<uint64_t>(chapters_9438), 0), Value(reinterpret_cast<uint64_t>(build9_9462), 0)}, 2));
Value laneEnds_9475 = Value(function(w413, "laneEnds", 2, {Value(reinterpret_cast<uint64_t>(find2_9466), 0), Value(reinterpret_cast<uint64_t>(here3_9465), 0), Value(reinterpret_cast<uint64_t>(journeys9_9436), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9430), 0), Value(reinterpret_cast<uint64_t>(seed2_9426), 0), Value(reinterpret_cast<uint64_t>(N8_9444), 0), Value(reinterpret_cast<uint64_t>(chapters_9438), 0), Value(reinterpret_cast<uint64_t>(build9_9462), 0), Value(reinterpret_cast<uint64_t>(land_9428), 0), Value(reinterpret_cast<uint64_t>(REG_9429), 0)}, 2));
Value regionOf_9476 = Value(function(w416, "regionOf", 1, {Value(reinterpret_cast<uint64_t>(REG_9429), 0), Value(reinterpret_cast<uint64_t>(find2_9466), 0), Value(reinterpret_cast<uint64_t>(here3_9465), 0), Value(reinterpret_cast<uint64_t>(journeys9_9436), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9430), 0), Value(reinterpret_cast<uint64_t>(seed2_9426), 0), Value(reinterpret_cast<uint64_t>(N8_9444), 0), Value(reinterpret_cast<uint64_t>(chapters_9438), 0), Value(reinterpret_cast<uint64_t>(build9_9462), 0)}, 2));
Value made4_9477 = Value(function(w417, "made4", 1, {Value(reinterpret_cast<uint64_t>(find2_9466), 0), Value(reinterpret_cast<uint64_t>(here3_9465), 0), Value(reinterpret_cast<uint64_t>(journeys9_9436), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9430), 0), Value(reinterpret_cast<uint64_t>(seed2_9426), 0), Value(reinterpret_cast<uint64_t>(N8_9444), 0), Value(reinterpret_cast<uint64_t>(chapters_9438), 0), Value(reinterpret_cast<uint64_t>(build9_9462), 0)}, 2));
Value lanes2_9478 = Value(function(w418, "lanes2", 1, {across2_9473, Value(reinterpret_cast<uint64_t>(find2_9466), 0), Value(reinterpret_cast<uint64_t>(here3_9465), 0), Value(reinterpret_cast<uint64_t>(journeys9_9436), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9430), 0), Value(reinterpret_cast<uint64_t>(seed2_9426), 0), Value(reinterpret_cast<uint64_t>(N8_9444), 0), Value(reinterpret_cast<uint64_t>(chapters_9438), 0), Value(reinterpret_cast<uint64_t>(build9_9462), 0), Value(reinterpret_cast<uint64_t>(land_9428), 0), Value(reinterpret_cast<uint64_t>(REG_9429), 0)}, 2));
Value blind_9479 = Value(function(w419, "blind", 1, {Value(reinterpret_cast<uint64_t>(find2_9466), 0), Value(reinterpret_cast<uint64_t>(here3_9465), 0), Value(reinterpret_cast<uint64_t>(journeys9_9436), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9430), 0), Value(reinterpret_cast<uint64_t>(seed2_9426), 0), Value(reinterpret_cast<uint64_t>(N8_9444), 0), Value(reinterpret_cast<uint64_t>(chapters_9438), 0), Value(reinterpret_cast<uint64_t>(build9_9462), 0)}, 2));
of3_9480->v = Value(function(w420, "of3", 2, {Value(reinterpret_cast<uint64_t>(blend4_9470), 0), Value(reinterpret_cast<uint64_t>(REG_9429), 0), Value(reinterpret_cast<uint64_t>(find2_9466), 0), Value(reinterpret_cast<uint64_t>(EDGE6_9469), 0), Value(reinterpret_cast<uint64_t>(here3_9465), 0), Value(reinterpret_cast<uint64_t>(journeys9_9436), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9430), 0), Value(reinterpret_cast<uint64_t>(seed2_9426), 0), Value(reinterpret_cast<uint64_t>(N8_9444), 0), Value(reinterpret_cast<uint64_t>(chapters_9438), 0), Value(reinterpret_cast<uint64_t>(build9_9462), 0)}, 2));
sky2_9481->v = Value(function(w421, "sky2", 2, {Value(reinterpret_cast<uint64_t>(seed2_9426), 0), Value(reinterpret_cast<uint64_t>(of3_9480), 0), Value(reinterpret_cast<uint64_t>(day0_9434), 0), Value(reinterpret_cast<uint64_t>(blend4_9470), 0), Value(reinterpret_cast<uint64_t>(REG_9429), 0), Value(reinterpret_cast<uint64_t>(find2_9466), 0), Value(reinterpret_cast<uint64_t>(EDGE6_9469), 0), Value(reinterpret_cast<uint64_t>(here3_9465), 0), Value(reinterpret_cast<uint64_t>(journeys9_9436), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9430), 0), Value(reinterpret_cast<uint64_t>(N8_9444), 0), Value(reinterpret_cast<uint64_t>(chapters_9438), 0), Value(reinterpret_cast<uint64_t>(build9_9462), 0)}, 2));


windAt_9484->v = Value(function(w430, "windAt", 2, {Value(reinterpret_cast<uint64_t>(of3_9480), 0), Value(reinterpret_cast<uint64_t>(seed2_9426), 0), Value(reinterpret_cast<uint64_t>(blend4_9470), 0), Value(reinterpret_cast<uint64_t>(REG_9429), 0), Value(reinterpret_cast<uint64_t>(find2_9466), 0), Value(reinterpret_cast<uint64_t>(EDGE6_9469), 0), Value(reinterpret_cast<uint64_t>(here3_9465), 0), Value(reinterpret_cast<uint64_t>(journeys9_9436), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9430), 0), Value(reinterpret_cast<uint64_t>(N8_9444), 0), Value(reinterpret_cast<uint64_t>(chapters_9438), 0), Value(reinterpret_cast<uint64_t>(build9_9462), 0)}, 2));

Value step4_9487 = Value(function(w433, "step4", 1, {at14_9486, Value(reinterpret_cast<uint64_t>(find2_9466), 0), Value(reinterpret_cast<uint64_t>(sky2_9481), 0), Value(reinterpret_cast<uint64_t>(windAt_9484), 0), Value(reinterpret_cast<uint64_t>(land_9428), 0), Value(reinterpret_cast<uint64_t>(self2_9492), 0), Value(reinterpret_cast<uint64_t>(here3_9465), 0), Value(reinterpret_cast<uint64_t>(seed2_9426), 0), Value(reinterpret_cast<uint64_t>(of3_9480), 0), Value(reinterpret_cast<uint64_t>(day0_9434), 0), Value(reinterpret_cast<uint64_t>(journeys9_9436), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9430), 0), Value(reinterpret_cast<uint64_t>(N8_9444), 0), Value(reinterpret_cast<uint64_t>(chapters_9438), 0), Value(reinterpret_cast<uint64_t>(build9_9462), 0), Value(reinterpret_cast<uint64_t>(blend4_9470), 0), Value(reinterpret_cast<uint64_t>(REG_9429), 0), Value(reinterpret_cast<uint64_t>(EDGE6_9469), 0)}, 2));

Value list5_9489 = Value(function(w435, "list5", 3, {Value(reinterpret_cast<uint64_t>(land_9428), 0), Value(reinterpret_cast<uint64_t>(find2_9466), 0), Value(reinterpret_cast<uint64_t>(here3_9465), 0), Value(reinterpret_cast<uint64_t>(journeys9_9436), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9430), 0), Value(reinterpret_cast<uint64_t>(seed2_9426), 0), Value(reinterpret_cast<uint64_t>(N8_9444), 0), Value(reinterpret_cast<uint64_t>(chapters_9438), 0), Value(reinterpret_cast<uint64_t>(build9_9462), 0)}, 2));
Value ahead3_9490 = Value(function(w438, "ahead3", 2, {list5_9489, Value(reinterpret_cast<uint64_t>(land_9428), 0), Value(reinterpret_cast<uint64_t>(find2_9466), 0), Value(reinterpret_cast<uint64_t>(here3_9465), 0), Value(reinterpret_cast<uint64_t>(journeys9_9436), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9430), 0), Value(reinterpret_cast<uint64_t>(seed2_9426), 0), Value(reinterpret_cast<uint64_t>(N8_9444), 0), Value(reinterpret_cast<uint64_t>(chapters_9438), 0), Value(reinterpret_cast<uint64_t>(build9_9462), 0)}, 2));
Value profile2_9491 = Value(function(w440, "profile2", 3, {height_9468, Value(reinterpret_cast<uint64_t>(find2_9466), 0), Value(reinterpret_cast<uint64_t>(here3_9465), 0), Value(reinterpret_cast<uint64_t>(journeys9_9436), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9430), 0), Value(reinterpret_cast<uint64_t>(seed2_9426), 0), Value(reinterpret_cast<uint64_t>(N8_9444), 0), Value(reinterpret_cast<uint64_t>(chapters_9438), 0), Value(reinterpret_cast<uint64_t>(build9_9462), 0)}, 2));
self2_9492->v = made(SHAPE(44), {seed2_9426->v, land_9428->v, Value(lat2_9433), day0_9434->v, year_9435, at14_9486, step4_9487, height_9468, list5_9489, ahead3_9490, profile2_9491, blend4_9470->v, lanes2_9478, of3_9480->v, find2_9466->v, Value(function(w441, "seek", 2, {Value(reinterpret_cast<uint64_t>(journeys9_9436), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9430), 0), Value(reinterpret_cast<uint64_t>(seed2_9426), 0)}, 2)), across2_9473, blind_9479, tops2_9474, made4_9477, laneEnds_9475, regionOf_9476, Value(function(w442, "z", 2, {across2_9473, Value(reinterpret_cast<uint64_t>(find2_9466), 0), Value(reinterpret_cast<uint64_t>(here3_9465), 0), Value(reinterpret_cast<uint64_t>(journeys9_9436), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9430), 0), Value(reinterpret_cast<uint64_t>(seed2_9426), 0), Value(reinterpret_cast<uint64_t>(N8_9444), 0), Value(reinterpret_cast<uint64_t>(chapters_9438), 0), Value(reinterpret_cast<uint64_t>(build9_9462), 0), Value(reinterpret_cast<uint64_t>(land_9428), 0), Value(reinterpret_cast<uint64_t>(REG_9429), 0)}, 2)), Value(function(w443, "lanesEach", 1, {across2_9473, Value(reinterpret_cast<uint64_t>(find2_9466), 0), Value(reinterpret_cast<uint64_t>(here3_9465), 0), Value(reinterpret_cast<uint64_t>(journeys9_9436), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9430), 0), Value(reinterpret_cast<uint64_t>(seed2_9426), 0), Value(reinterpret_cast<uint64_t>(N8_9444), 0), Value(reinterpret_cast<uint64_t>(chapters_9438), 0), Value(reinterpret_cast<uint64_t>(build9_9462), 0), Value(reinterpret_cast<uint64_t>(land_9428), 0), Value(reinterpret_cast<uint64_t>(REG_9429), 0)}, 2)), Value(function(w444, "wires", 1, {Value(reinterpret_cast<uint64_t>(find2_9466), 0), Value(reinterpret_cast<uint64_t>(here3_9465), 0), Value(reinterpret_cast<uint64_t>(journeys9_9436), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9430), 0), Value(reinterpret_cast<uint64_t>(seed2_9426), 0), Value(reinterpret_cast<uint64_t>(N8_9444), 0), Value(reinterpret_cast<uint64_t>(chapters_9438), 0), Value(reinterpret_cast<uint64_t>(build9_9462), 0)}, 2)), windAt_9484->v, sky2_9481->v, Value(function(w446, "heading", 1, {Value(reinterpret_cast<uint64_t>(find2_9466), 0), Value(reinterpret_cast<uint64_t>(here3_9465), 0), Value(reinterpret_cast<uint64_t>(journeys9_9436), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9430), 0), Value(reinterpret_cast<uint64_t>(seed2_9426), 0), Value(reinterpret_cast<uint64_t>(N8_9444), 0), Value(reinterpret_cast<uint64_t>(chapters_9438), 0), Value(reinterpret_cast<uint64_t>(build9_9462), 0)}, 2)), Value(function(w447, "sky", 1, {year_9435, Value(reinterpret_cast<uint64_t>(day0_9434), 0), Value(lat2_9433)}, 2))});
return self2_9492->v;
}
// function 19274
Value w327(const Call& c) { (void)c;   const Value high4_9525 = c.fn->held_()[0]; Box* a2_9684 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value humps_9523 = c.fn->held_()[2]; const double m3_9514 = num(c.fn->held_()[3]); const Value X_9512 = c.fn->held_()[4]; const Value E2_9520 = c.fn->held_()[5]; const Value H6_9518 = c.fn->held_()[6]; const Value G16_9519 = c.fn->held_()[7];  Value u_9686 = c[0]; 
return Value(std::fabs(num(element(f318(add(a2_9684->v, u_9686), humps_9523, m3_9514, X_9512, E2_9520, H6_9518, G16_9519), 1.0))));
}
// inside4 19982
Value f461(Value c2_10211, Value o_10212, Value q2_10213, double m3_10214, Value T4_10215, Value open11_10216) { Globals& G = *now_; 
if (truthy(get(o_10212, NM(540), SITE(3637)))) {
return undefined;
}
Value look7_10217 = get(o_10212, NM(91), SITE(3638)); double id_10218 = double(i32(num(get(o_10212, NM(49), SITE(3639)))) | i32(0.0)); Value air_10219 = ({ const Value t5675 = G.OPEN2_707; ({ const Value t5676[] = {get(o_10212, NM(135), SITE(3640))}; invoke(t5675, NM(57), SITE(3641), t5676, uint32_t(1)); }); }); Value S37_10220 = get(q2_10213, NM(538), SITE(3642)); Value R3_10221 = ({ Value t5677 = G.RIDE_ALONG_706; element(t5677, get(o_10212, NM(135), SITE(3643))); }); Value al_10222 = get(c2_10211, NM(45), SITE(3644));
if (truthy(open11_10216)) {
{
if (!truthy(air_10219)) {
return undefined;
}
(void)({ Value t5679; t5679 = ({ const Value t5680 = R3_10221; if (t5680.none()) goto L5678; ({ const Value t5681[] = {Value(function(w462, "", 2, {Value(id_10218), c2_10211, T4_10215, look7_10217}, 2))}; invoke(t5680, NM(21), SITE(3645), t5681, uint32_t(1)); }); }); L5678: t5679; });
if (truthy(({ const Value t5683 = S37_10220; !truthy(t5683) ? t5683 : ({ const Value t5682 = get(q2_10213, NM(541), SITE(3646)); truthy(t5682) ? t5682 : Value(equal(get(o_10212, NM(135), SITE(3647)), TX(237))); }); }))) {
(void)({ Value t5684 = element(S37_10220, 0.0); Value t5685 = element(S37_10220, 1.0); f460(c2_10211, T4_10215, t5684, t5685, Value(id_10218), look7_10217, made(SHAPE(71), {Value(1.0)})); });
}
return undefined;
}
}
if (truthy(({ const Value t5688 = ({ const Value t5687 = ({ const bool t5686 = (m3_10214 < 6.0); t5686 ? Value(t5686) : get(q2_10213, NM(541), SITE(3648)); }); truthy(t5687) ? t5687 : Value(equal(get(o_10212, NM(135), SITE(3649)), TX(237))); }); truthy(t5688) ? t5688 : Value(!truthy(get(q2_10213, NM(236), SITE(3650)))); }))) {
return undefined;
}
(void)({ const Value t5689 = c2_10211; invoke(t5689, NM(31), SITE(3651), nullptr, uint32_t(0)); });
(void)({ const Value t5690 = c2_10211; ({ const Value t5691[] = {get(q2_10213, NM(236), SITE(3652))}; invoke(t5690, NM(290), SITE(3653), t5691, uint32_t(1)); }); });
(void)({ const double t5692 = (num(al_10222) * (truthy(get(o_10212, NM(542), SITE(3654))) ? 0.2 : 0.62)); set(c2_10211, NM(45), Value(t5692), SITE(3655)); t5692; });
if (truthy(({ const Value t5693 = R3_10221; !truthy(t5693) ? t5693 : Value(!truthy(air_10219)); }))) {
(void)({ const Value t5694 = R3_10221; ({ const Value t5695[] = {Value(function(w463, "", 2, {Value(id_10218), c2_10211, T4_10215, look7_10217, o_10212}, 2))}; invoke(t5694, NM(21), SITE(3656), t5695, uint32_t(1)); }); });
}
if (truthy(S37_10220)) {
{
if (less(({ const Value t5696[] = {Value(id_10218), Value(57.0)}; call(G.hash_226, undefined, t5696, uint32_t(2)); }), Value(0.35), 0)) {
(void)({ double t5697 = (num(element(S37_10220, 0.0)) - 0.06); double t5698 = (num(element(S37_10220, 1.0)) - 0.03); f460(c2_10211, T4_10215, Value(t5697), Value(t5698), Value((id_10218 + 977.0)), look7_10217, made(SHAPE(72), {Value(0.0), get(o_10212, NM(542), SITE(3657))})); });
}
(void)({ Value t5699 = element(S37_10220, 0.0); Value t5700 = element(S37_10220, 1.0); f460(c2_10211, T4_10215, t5699, t5700, Value(id_10218), look7_10217, made(SHAPE(73), {Value(1.0), get(o_10212, NM(542), SITE(3658))})); });
}
}
(void)({ const Value t5701 = c2_10211; invoke(t5701, NM(38), SITE(3659), nullptr, uint32_t(0)); });
return undefined;
}
// at14 20033
Value f466(double e_10252, Value R3_10233, double turn5_10236) { Globals& G = *now_; 
return (truthy(get(R3_10233, NM(547), SITE(3736))) ? listed({({ Value t5795 = element(get(R3_10233, NM(547), SITE(3731)), 0.0); add(t5795, Value(({ Value t5794 = ({ const Value t5793[] = {Value((turn5_10236 + e_10252))}; call(G.cos_691, undefined, t5793, uint32_t(1)); }); (num(t5794) * num(element(get(R3_10233, NM(547), SITE(3732)), 2.0))); }))); }), ({ Value t5798 = element(get(R3_10233, NM(547), SITE(3733)), 1.0); add(t5798, Value(({ Value t5797 = ({ const Value t5796[] = {Value((turn5_10236 + e_10252))}; call(G.sin_690, undefined, t5796, uint32_t(1)); }); (num(t5797) * num(element(get(R3_10233, NM(547), SITE(3734)), 2.0))); }))); })}) : get(R3_10233, NM(188), SITE(3735)));
}
// figure 25088
Value f523(Value c2_10815, Value x_10816, Value y_10817, Value m3_10818, Value o_10819) { Globals& G = *now_; if (missing(o_10819)) o_10819 = Value(object()); 
Value k_10820 = ({ const Value t7068 = get(o_10819, NM(135), SITE(4791)); truthy(t7068) ? t7068 : Value(1.0); }); double M7_10821 = (num(m3_10818) * num(k_10820)); double w_10822 = (1.0 / M7_10821); Value t_10823 = ({ const Value t7070 = ({ const Value t7069 = get(o_10819, NM(122), SITE(4792)); !t7069.none() ? t7069 : get(o_10819, NM(123), SITE(4793)); }); !t7070.none() ? t7070 : Value(0.0); }); Value tint4_10824 = ({ const Value t7071 = get(o_10819, NM(291), SITE(4794)); truthy(t7071) ? t7071 : Value(function(w524, "", 1, {}, 2)); }); Value line8_10825 = ({ const Value t7072 = get(o_10819, NM(48), SITE(4795)); truthy(t7072) ? t7072 : TX(75); }); bool going2_10826 = ({ Value t7073 = get(o_10819, NM(111), SITE(4796)); !equal(t7073, ({ 0.0; undefined; })); }); Value P14_10827 = ({ Obj* t7074 = object(3); copyInto(t7074, ({ const Value t7077 = ({ const Value t7076 = ({ Value t7075 = G.POSES_861; element(t7075, get(o_10819, NM(113), SITE(4797))); }); truthy(t7076) ? t7076 : get(G.POSES_861, NM(632), SITE(4798)); }); ({ const Value t7078[] = {t_10823, o_10819}; call(t7077, undefined, t7078, uint32_t(2)); }); })); copyInto(t7074, (truthy(get(o_10819, NM(499), SITE(4801))) ? made(SHAPE(85), {get(o_10819, NM(499), SITE(4799)), get(o_10819, NM(499), SITE(4800))}) : Value(0.0))); copyInto(t7074, get(o_10819, NM(633), SITE(4802))); Value{t7074}; }); bool big3_10828 = (M7_10821 > 9.0);
if (going2_10826) {
{
Value a2_10866 = get(o_10819, NM(111), SITE(4803)); Value s2_10867 = ({ const Value t7079[] = {a2_10866}; call(G.sin2_846, undefined, t7079, uint32_t(1)); }); double run9_10868 = (truthy(get(o_10819, NM(336), SITE(4804))) ? 1.0 : 0.0);

(void)({ const Value t7080 = listed({f525(a2_10866, run9_10868), f525(add(a2_10866, G.PI3_851), run9_10868)}); set(P14_10827, NM(181), t7080, SITE(4805)); t7080; });
(void)({ const double t7084 = (({ Value t7083 = ({ const Value t7081 = get(o_10819, NM(634), SITE(4806)); truthy(t7081) ? t7081 : Value(0.9); }); (num(t7083) - (0.02 * num(({ const Value t7082[] = {s2_10867}; call(G.abs_848, undefined, t7082, uint32_t(1)); })))); }) - (truthy(run9_10868) ? 0.04 : 0.0)); set(P14_10827, NM(182), Value(t7084), SITE(4807)); t7084; });
(void)({ const double t7087 = (truthy(run9_10868) ? (0.06 * num(({ const Value t7085[] = {({ const Value t7086[] = {a2_10866}; call(G.cos2_847, undefined, t7086, uint32_t(1)); })}; call(G.abs_848, undefined, t7085, uint32_t(1)); }))) : 0.0); set(P14_10827, NM(635), Value(t7087), SITE(4808)); t7087; });
(void)({ const double t7088 = 0.0; set(P14_10827, NM(636), Value(t7088), SITE(4809)); t7088; });
(void)({ const double t7089 = 0.0; set(P14_10827, NM(637), Value(t7089), SITE(4810)); t7089; });
(void)({ const double t7090 = 0.0; set(P14_10827, NM(533), Value(t7090), SITE(4811)); t7090; });
if (!truthy(get(o_10819, NM(638), SITE(4812)))) {
{
(void)({ const Value t7092 = (truthy(run9_10868) ? listed({Value((0.18 - (0.2 * num(s2_10867)))), Value(((-0.22) + (0.08 * num(s2_10867))))}) : listed({Value(((-0.02) - (num(s2_10867) * 0.24))), Value(((-0.5) + (0.03 * num(({ const Value t7091[] = {s2_10867}; call(G.abs_848, undefined, t7091, uint32_t(1)); })))))})); set(P14_10827, NM(90), t7092, SITE(4813)); t7092; });
(void)({ const Value t7094 = (truthy(run9_10868) ? listed({Value((0.14 + (0.2 * num(s2_10867)))), Value(((-0.22) - (0.08 * num(s2_10867))))}) : listed({Value((0.02 + (num(s2_10867) * 0.24))), Value(((-0.5) + (0.03 * num(({ const Value t7093[] = {s2_10867}; call(G.abs_848, undefined, t7093, uint32_t(1)); })))))})); set(P14_10827, NM(171), t7094, SITE(4814)); t7094; });
(void)({ const double t7095 = (truthy(run9_10868) ? 0.24 : 0.05); set(P14_10827, NM(639), Value(t7095), SITE(4815)); t7095; });
(void)({ const double t7096 = 0.0; set(P14_10827, NM(604), Value(t7096), SITE(4816)); t7096; });
}
} else {
(void)({ const double t7098 = ((num(({ const Value t7097 = get(P14_10827, NM(639), SITE(4817)); truthy(t7097) ? t7097 : Value(0.0); })) * 0.6) + 0.04); set(P14_10827, NM(639), Value(t7098), SITE(4818)); t7098; });
}
(void)({ const double t7099 = 0.0; set(P14_10827, NM(7), Value(t7099), SITE(4819)); t7099; });
if (truthy(get(o_10819, NM(640), SITE(4820)))) {
(void)({ const Value t7100 = P14_10827; const Value t7102 = get(t7100, NM(639), SITE(4821)); const Value t7103 = add(t7102, Value((0.1 * num(({ const Value t7104[] = {Value(0.0), s2_10867}; call(G.max2_849, undefined, t7104, uint32_t(2)); }))))); set(t7100, NM(639), t7103, SITE(4822)); t7103; });
}
if (truthy(get(o_10819, NM(641), SITE(4823)))) {
(void)({ const Value t7105 = P14_10827; const Value t7107 = get(t7105, NM(635), SITE(4824)); const Value t7108 = add(t7107, Value((((truthy(run9_10868) ? 0.2 : 0.11) * num(s2_10867)) * num(s2_10867)))); set(t7105, NM(635), t7108, SITE(4825)); t7108; });
}
}
}
if (truthy(({ const Value t7110 = ({ const Value t7109 = get(o_10819, NM(385), SITE(4826)); !truthy(t7109) ? t7109 : Value(!truthy(get(P14_10827, NM(637), SITE(4827)))); }); !truthy(t7110) ? t7110 : Value(!truthy(get(P14_10827, NM(636), SITE(4828)))); }))) {
{
(void)({ const Value t7113 = ({ Value t7112 = ({ const Value t7111 = get(P14_10827, NM(639), SITE(4829)); truthy(t7111) ? t7111 : Value(0.0); }); add(t7112, Value((0.15 * num(get(o_10819, NM(385), SITE(4830)))))); }); set(P14_10827, NM(639), t7113, SITE(4831)); t7113; });
(void)({ const double t7116 = ({ Value t7115 = ({ const Value t7114 = get(P14_10827, NM(604), SITE(4832)); truthy(t7114) ? t7114 : Value(0.0); }); (num(t7115) - (0.04 * num(get(o_10819, NM(385), SITE(4833))))); }); set(P14_10827, NM(604), Value(t7116), SITE(4834)); t7116; });
if (less(({ const Value t7117 = get(P14_10827, NM(182), SITE(4835)); !t7117.none() ? t7117 : Value(0.9); }), Value(0.7), 1)) {
{
(void)({ const double t7120 = ({ Value t7119 = ({ const Value t7118 = get(P14_10827, NM(182), SITE(4836)); !t7118.none() ? t7118 : Value(0.9); }); (num(t7119) - (0.04 * num(get(o_10819, NM(385), SITE(4837))))); }); set(P14_10827, NM(182), Value(t7120), SITE(4838)); t7120; });
(void)({ const double t7123 = ({ Value t7122 = ({ const Value t7121 = get(P14_10827, NM(7), SITE(4839)); truthy(t7121) ? t7121 : Value(0.0); }); (num(t7122) - (0.05 * num(get(o_10819, NM(385), SITE(4840))))); }); set(P14_10827, NM(7), Value(t7123), SITE(4841)); t7123; });
}
}
}
}
if (truthy(({ const Value t7128 = ({ const Value t7127 = ({ const Value t7126 = ({ const Value t7124 = G.DRINK_865; ({ const Value t7125[] = {get(o_10819, NM(57), SITE(4842))}; invoke(t7124, NM(57), SITE(4843), t7125, uint32_t(1)); }); }); !truthy(t7126) ? t7126 : Value(!truthy(get(o_10819, NM(638), SITE(4844)))); }); !truthy(t7127) ? t7127 : Value(!truthy(get(o_10819, NM(633), SITE(4845)))); }); !truthy(t7128) ? t7128 : Value(less(element(get(P14_10827, NM(90), SITE(4846)), 1.0), Value((-0.42)), 0)); }))) {
(void)({ const Value t7130 = listed({Value(0.27), Value(((-0.28) + (going2_10826 ? (0.02 * num(({ const Value t7129[] = {Value((num(get(o_10819, NM(111), SITE(4847))) * 2.0))}; call(G.sin2_846, undefined, t7129, uint32_t(1)); }))) : 0.0)))}); set(P14_10827, NM(90), t7130, SITE(4848)); t7130; });
}
if (truthy(get(o_10819, NM(642), SITE(4849)))) {
(void)({ const Value t7131 = get(o_10819, NM(642), SITE(4850)); set(P14_10827, NM(90), t7131, SITE(4851)); t7131; });
}
if (truthy(get(o_10819, NM(643), SITE(4852)))) {
(void)({ const Value t7132 = get(o_10819, NM(643), SITE(4853)); set(P14_10827, NM(171), t7132, SITE(4854)); t7132; });
}
Value h4_10829 = ({ const Value t7133 = get(P14_10827, NM(182), SITE(4855)); !t7133.none() ? t7133 : Value(0.9); }); Value hx7_10830 = ({ const Value t7134 = get(P14_10827, NM(7), SITE(4856)); truthy(t7134) ? t7134 : Value(0.0); }); Value lean5_10831 = ({ const Value t7135 = get(P14_10827, NM(639), SITE(4857)); truthy(t7135) ? t7135 : Value(0.0); }); Value ls_10832 = ({ const Value t7136[] = {lean5_10831}; call(G.sin2_846, undefined, t7136, uint32_t(1)); }); Value lc_10833 = ({ const Value t7137[] = {lean5_10831}; call(G.cos2_847, undefined, t7137, uint32_t(1)); }); Value hip_10834 = listed({hx7_10830, h4_10829}); Value S37_10835 = listed({add(hx7_10830, Value((num(ls_10832) * 0.52))), add(h4_10829, Value((num(lc_10833) * 0.52)))}); Value tr_10837 = ({ const Value t7138[] = {({ const Value t7139 = get(o_10819, NM(131), SITE(4858)); truthy(t7139) ? t7139 : TX(119); })}; call(tint4_10824, undefined, t7138, uint32_t(1)); }); Value tp_10838 = ({ const Value t7140[] = {({ const Value t7141 = get(o_10819, NM(130), SITE(4859)); truthy(t7141) ? t7141 : TX(317); })}; call(tint4_10824, undefined, t7140, uint32_t(1)); }); Value skin3_10839 = ({ const Value t7143 = ({ const Value t7142 = get(o_10819, NM(644), SITE(4860)); truthy(t7142) ? t7142 : tint4_10824; }); ({ const Value t7144[] = {({ const Value t7145 = get(o_10819, NM(133), SITE(4861)); truthy(t7145) ? t7145 : TX(303); })}; call(t7143, undefined, t7144, uint32_t(1)); }); }); Value shoe_10840 = ({ const Value t7146[] = {({ const Value t7147 = get(o_10819, NM(134), SITE(4862)); truthy(t7147) ? t7147 : TX(64); })}; call(tint4_10824, undefined, t7146, uint32_t(1)); });
(void)({ const Value t7148 = c2_10815; invoke(t7148, NM(31), SITE(4863), nullptr, uint32_t(0)); });
(void)({ const Value t7149 = c2_10815; ({ const Value t7150[] = {x_10816, y_10817}; invoke(t7149, NM(180), SITE(4864), t7150, uint32_t(2)); }); });
(void)({ const Value t7151 = c2_10815; ({ const Value t7152[] = {Value((num(({ const Value t7153 = get(o_10819, NM(114), SITE(4865)); truthy(t7153) ? t7153 : Value(1.0); })) * M7_10821)), Value((-M7_10821))}; invoke(t7151, NM(155), SITE(4866), t7152, uint32_t(2)); }); });
if (truthy(({ const Value t7155 = ({ const Value t7154 = get(P14_10827, NM(635), SITE(4867)); truthy(t7154) ? t7154 : get(P14_10827, NM(8), SITE(4868)); }); truthy(t7155) ? t7155 : get(o_10819, NM(645), SITE(4869)); }))) {
(void)({ const Value t7156 = c2_10815; ({ const Value t7157[] = {Value(0.0), ({ Value t7162 = ({ Value t7160 = ({ const Value t7158 = get(P14_10827, NM(635), SITE(4870)); truthy(t7158) ? t7158 : Value(0.0); }); add(t7160, ({ const Value t7159 = get(P14_10827, NM(8), SITE(4871)); truthy(t7159) ? t7159 : Value(0.0); })); }); add(t7162, Value((num(({ const Value t7161 = get(o_10819, NM(645), SITE(4872)); truthy(t7161) ? t7161 : Value(0.0); })) / num(k_10820)))); })}; invoke(t7156, NM(180), SITE(4873), t7157, uint32_t(2)); }); });
}
if (truthy(get(P14_10827, NM(636), SITE(4874)))) {
{
(void)({ const Value t7163 = c2_10815; ({ const Value t7164[] = {Value(0.0), h4_10829}; invoke(t7163, NM(180), SITE(4875), t7164, uint32_t(2)); }); });
(void)({ const Value t7165 = c2_10815; ({ const Value t7166[] = {Value((-num(get(P14_10827, NM(636), SITE(4876)))))}; invoke(t7165, NM(556), SITE(4877), t7166, uint32_t(1)); }); });
(void)({ const Value t7167 = c2_10815; ({ const Value t7168[] = {Value(0.0), Value((-num(h4_10829)))}; invoke(t7167, NM(180), SITE(4878), t7168, uint32_t(2)); }); });
}
}
(void)({ const Value t7170 = ({ const Value t7169 = TX(82); set(c2_10815, NM(156), t7169, SITE(4879)); t7169; }); set(c2_10815, NM(157), t7170, SITE(4880)); t7170; });
Box* few_10841 = box(Value(((M7_10821 < 14.0) && !truthy(get(o_10819, NM(641), SITE(4881))))));
Value got_10842 = Value(array());
Value bone2_10845 = Value(function(w534, "bone2", 3, {Value(reinterpret_cast<uint64_t>(few_10841), 0), got_10842, c2_10815, Value(big3_10828), line8_10825, Value(w_10822)}, 2));

Value area5_10847 = Value(function(w538, "area5", 2, {c2_10815, Value(big3_10828), line8_10825, Value(w_10822), got_10842}, 2)); Value disc_10848 = Value(function(w540, "disc", 4, {Value(reinterpret_cast<uint64_t>(few_10841), 0), got_10842, c2_10815, Value(big3_10828), line8_10825, Value(w_10822)}, 2));
Value kit5_10849 = made(SHAPE(86), {c2_10815, Value(w_10822), t_10823, tint4_10824, line8_10825, bone2_10845, area5_10847, disc_10848, S37_10835, hip_10834, lean5_10831, o_10819, P14_10827, ({ const Value t7171 = get(o_10819, NM(123), SITE(4882)); truthy(t7171) ? t7171 : Value(0.0); })}); Value fat_10850 = ({ const Value t7172 = get(o_10819, NM(142), SITE(4883)); truthy(t7172) ? t7172 : Value(0.0); }); Value f3_10851 = ({ const Value t7173 = get(P14_10827, NM(181), SITE(4884)); truthy(t7173) ? t7173 : listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}); }); Value shorts_10852 = get(o_10819, NM(141), SITE(4885));

Value R3_10854 = ({ Value t7174 = get(P14_10827, NM(90), SITE(4886)); f526(t7174, G.D2_859, S37_10835); }); Value L3_10855 = ({ Value t7175 = get(P14_10827, NM(171), SITE(4887)); f526(t7175, G.E_860, S37_10835); }); Value sleeve2_10856 = (truthy(get(o_10819, NM(276), SITE(4888))) ? skin3_10839 : tp_10838);
if (truthy(({ const Value t7176 = get(o_10819, NM(147), SITE(4889)); !truthy(t7176) ? t7176 : get(o_10819, NM(641), SITE(4890)); }))) {
(void)({ Value t7179 = listed({listed({Value(({ double t7177 = (num(element(hip_10834, 0.0)) - 0.14); (t7177 + (num(ls_10832) * 0.1)); })), add(h4_10829, Value(0.17))}), listed({Value((num(element(S37_10835, 0.0)) - 0.15)), Value((num(element(S37_10835, 1.0)) - 0.07))})}); f534(t7179, Value(0.085), ({ const Value t7178[] = {get(o_10819, NM(147), SITE(4891))}; call(tint4_10824, undefined, t7178, uint32_t(1)); }), few_10841, got_10842, c2_10815, big3_10828, line8_10825, w_10822); });
} else {
if (truthy(get(o_10819, NM(147), SITE(4892)))) {
(void)({ Value t7182 = listed({listed({Value(({ double t7180 = (num(element(hip_10834, 0.0)) - 0.17); (t7180 + (num(ls_10832) * 0.1)); })), add(h4_10829, Value(0.16))}), listed({Value((num(element(S37_10835, 0.0)) - 0.19)), Value((num(element(S37_10835, 1.0)) - 0.06))})}); f534(t7182, Value(0.2), ({ const Value t7181[] = {get(o_10819, NM(147), SITE(4893))}; call(tint4_10824, undefined, t7181, uint32_t(1)); }), few_10841, got_10842, c2_10815, big3_10828, line8_10825, w_10822); });
}
}
if (truthy(get(o_10819, NM(647), SITE(4894)))) {
(void)({ Value t7186 = listed({listed({add(element(S37_10835, 0.0), Value(0.04)), add(element(S37_10835, 1.0), Value(0.05))}), listed({Value((num(element(S37_10835, 0.0)) - 0.12)), add(element(S37_10835, 1.0), Value(0.02))}), listed({Value(({ double t7184 = (num(element(S37_10835, 0.0)) - 0.34); (t7184 - (0.05 * num(({ const Value t7183[] = {Value((num(t_10823) * 6.0))}; call(G.sin2_846, undefined, t7183, uint32_t(1)); })))); })), Value((num(h4_10829) - 0.3))}), listed({add(hx7_10830, Value(0.02)), Value((num(h4_10829) - 0.36))})}); f538(t7186, ({ const Value t7185[] = {get(o_10819, NM(647), SITE(4895))}; call(tint4_10824, undefined, t7185, uint32_t(1)); }), undefined, c2_10815, big3_10828, line8_10825, w_10822, got_10842); });
}
(void)f541(element(f3_10851, 1.0), Value(true), hx7_10830, h4_10829, P14_10827, going2_10826, bone2_10845, shorts_10852, o_10819, skin3_10839, tr_10837, big3_10828, tint4_10824, shoe_10840, few_10841, got_10842, c2_10815, line8_10825, w_10822);
Value Lh_10858 = f542(L3_10855, Value(true), S37_10835, P14_10827, bone2_10845, o_10819, skin3_10839, sleeve2_10856, tp_10838, big3_10828, tint4_10824, M7_10821, disc_10848, few_10841, got_10842, c2_10815, line8_10825, w_10822);
if (truthy(get(o_10819, NM(648), SITE(4896)))) {
(void)f533(Value(function(w543, "", 0, {kit5_10849, o_10819, Lh_10858}, 2)), few_10841, got_10842, c2_10815, big3_10828, w_10822, line8_10825);
}
(void)f541(element(f3_10851, 0.0), undefined, hx7_10830, h4_10829, P14_10827, going2_10826, bone2_10845, shorts_10852, o_10819, skin3_10839, tr_10837, big3_10828, tint4_10824, shoe_10840, few_10841, got_10842, c2_10815, line8_10825, w_10822);
(void)({ Value t7187 = listed({listed({hx7_10830, add(h4_10829, Value(0.02))}), listed({element(S37_10835, 0.0), Value((num(element(S37_10835, 1.0)) - 0.04))})}); f534(t7187, Value((0.21 + (num(fat_10850) * 0.16))), tp_10838, few_10841, got_10842, c2_10815, big3_10828, line8_10825, w_10822); });
if (less(fat_10850, Value(0.0), 1)) {
(void)({ Value t7188 = add(add(hx7_10830, Value((num(ls_10832) * 0.16))), Value(0.05)); Value t7189 = add(h4_10829, Value(0.16)); f540(t7188, t7189, Value((0.13 + (num(fat_10850) * 0.09))), tp_10838, Value(false), few_10841, got_10842, c2_10815, big3_10828, line8_10825, w_10822); });
}
Value ts_10859 = (truthy(get(o_10819, NM(641), SITE(4898))) ? ({ const Value t7190[] = {get(o_10819, NM(649), SITE(4897))}; call(tint4_10824, undefined, t7190, uint32_t(1)); }) : tr_10837); Value U2_10860 = get(o_10819, NM(641), SITE(4899));
if (truthy(({ const Value t7191 = U2_10860; !truthy(t7191) ? t7191 : Value(big3_10828); }))) {
{
if (truthy(get(U2_10860, NM(650), SITE(4900)))) {
(void)({ Value t7195 = listed({listed({Value(({ Value t7192 = element(S37_10835, 0.0); (num(t7192) - (num(ls_10832) * 0.08)); })), Value(({ Value t7193 = element(S37_10835, 1.0); (num(t7193) - (0.1 * num(lc_10833))); }))}), listed({element(S37_10835, 0.0), Value((num(element(S37_10835, 1.0)) - 0.03))})}); double t7196 = (0.19 + (num(fat_10850) * 0.1)); f536(t7195, t7196, ({ const Value t7194[] = {get(U2_10860, NM(650), SITE(4901))}; call(tint4_10824, undefined, t7194, uint32_t(1)); }), c2_10815, w_10822); });
}
if (truthy(get(U2_10860, NM(651), SITE(4902)))) {
for (Walk t7197(listed({Value(0.16), Value(0.27), Value(0.38)})); t7197.next();) { Value e_10928 = t7197.now();
(void)f536(listed({listed({Value((num(add(hx7_10830, Value((num(ls_10832) * num(e_10928))))) - 0.09)), add(h4_10829, Value((num(lc_10833) * num(e_10928))))}), listed({add(add(hx7_10830, Value((num(ls_10832) * num(e_10928)))), Value(0.1)), add(h4_10829, Value((num(lc_10833) * num(e_10928))))})}), (0.7 * w_10822), line8_10825, c2_10815, w_10822);
}
}
if (truthy(get(U2_10860, NM(652), SITE(4903)))) {
(void)f536(listed({listed({Value((num(hx7_10830) - 0.1)), add(h4_10829, Value(0.02))}), listed({add(hx7_10830, Value(0.12)), add(h4_10829, Value(0.02))})}), 0.03, tr_10837, c2_10815, w_10822);
}
}
}
if (truthy(get(o_10819, NM(138), SITE(4904)))) {
{
double n4_10929 = (truthy(get(P14_10827, NM(637), SITE(4905))) ? 0.0 : 1.0); Value ft_10930 = ({ const Value t7198 = f3_10851; ({ const Value t7199[] = {Value(function(w544, "", 1, {}, 2))}; invoke(t7198, NM(16), SITE(4906), t7199, uint32_t(1)); }); }); Value l_10931 = get(o_10819, NM(138), SITE(4907));
if (less(h4_10829, Value(0.7), 0)) {
(void)f538(listed({listed({Value((num(hx7_10830) - 0.12)), add(h4_10829, Value(0.1))}), listed({add(hx7_10830, Value(0.1)), add(h4_10829, Value(0.1))}), listed({Value((num(({ Arr* t7200 = array(1); spread(t7200, ft_10930); const Value t7200r = call(G.max2_849, undefined, t7200->a, uint32_t(t7200->n)); keep(t7200); t7200r; })) - 0.02)), Value((num(h4_10829) - 0.02))}), listed({Value((num(({ Arr* t7201 = array(1); spread(t7201, ft_10930); const Value t7201r = call(G.max2_849, undefined, t7201->a, uint32_t(t7201->n)); keep(t7201); t7201r; })) - 0.02)), ({ const Value t7202[] = {Value(0.06), Value((num(h4_10829) - 0.34))}; call(G.max2_849, undefined, t7202, uint32_t(2)); })}), listed({Value((num(hx7_10830) - 0.06)), Value((num(h4_10829) - 0.14))})}), ts_10859, undefined, c2_10815, big3_10828, line8_10825, w_10822, got_10842);
} else {
if (truthy(n4_10929)) {
(void)f538(listed({listed({Value((num(hx7_10830) - 0.1)), add(h4_10829, Value(0.1))}), listed({add(hx7_10830, Value(0.1)), add(h4_10829, Value(0.1))}), listed({({ const Value t7203[] = {add(hx7_10830, Value(0.12)), Value(((num(({ Arr* t7204 = array(1); spread(t7204, ft_10930); const Value t7204r = call(G.max2_849, undefined, t7204->a, uint32_t(t7204->n)); keep(t7204); t7204r; })) * num(l_10931)) + 0.1))}; call(G.max2_849, undefined, t7203, uint32_t(2)); }), Value((num(h4_10829) - (0.75 * num(l_10931))))}), listed({({ const Value t7205[] = {Value((num(hx7_10830) - 0.12)), Value(((num(({ Arr* t7206 = array(1); spread(t7206, ft_10930); const Value t7206r = call(G.min2_850, undefined, t7206->a, uint32_t(t7206->n)); keep(t7206); t7206r; })) * num(l_10931)) - 0.1))}; call(G.min2_850, undefined, t7205, uint32_t(2)); }), Value((num(h4_10829) - (0.75 * num(l_10931))))})}), ts_10859, undefined, c2_10815, big3_10828, line8_10825, w_10822, got_10842);
}
}
}
}
if (truthy(get(o_10819, NM(653), SITE(4908)))) {
{
(void)({ Value t7208 = listed({listed({add(hx7_10830, Value(0.01)), add(h4_10829, Value(0.14))}), listed({element(S37_10835, 0.0), Value((num(element(S37_10835, 1.0)) - 0.06))})}); double t7209 = (0.23 + (num(fat_10850) * 0.16)); f534(t7208, Value(t7209), ({ const Value t7207[] = {get(o_10819, NM(653), SITE(4909))}; call(tint4_10824, undefined, t7207, uint32_t(1)); }), few_10841, got_10842, c2_10815, big3_10828, line8_10825, w_10822); });
(void)f527(got_10842, c2_10815, big3_10828, w_10822, line8_10825);
(void)({ const Value t7211 = ({ const Value t7210[] = {TX(318)}; call(tint4_10824, undefined, t7210, uint32_t(1)); }); set(c2_10815, NM(158), t7211, SITE(4910)); t7211; });
(void)({ const double t7212 = 0.03; set(c2_10815, NM(162), Value(t7212), SITE(4911)); t7212; });
(void)({ const Value t7213 = c2_10815; invoke(t7213, NM(159), SITE(4912), nullptr, uint32_t(0)); });
(void)({ const Value t7214 = c2_10815; ({ const Value t7215[] = {Value((num(hx7_10830) - 0.1)), add(h4_10829, Value(0.26))}; invoke(t7214, NM(166), SITE(4913), t7215, uint32_t(2)); }); });
(void)({ const Value t7216 = c2_10815; ({ const Value t7217[] = {add(hx7_10830, Value(0.13)), add(h4_10829, Value(0.26))}; invoke(t7216, NM(165), SITE(4914), t7217, uint32_t(2)); }); });
(void)({ const Value t7218 = c2_10815; invoke(t7218, NM(163), SITE(4915), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t7220 = ({ const Value t7219 = get(o_10819, NM(654), SITE(4916)); !truthy(t7219) ? t7219 : Value(less(h4_10829, Value(0.7), 0)); }); !truthy(t7220) ? t7220 : Value(!truthy(get(P14_10827, NM(637), SITE(4917)))); }))) {
(void)({ Value t7222 = listed({listed({add(hx7_10830, Value(0.02)), add(h4_10829, Value(0.36))}), listed({add(hx7_10830, Value(0.13)), add(h4_10829, Value(0.34))}), listed({add(hx7_10830, Value(0.15)), add(h4_10829, Value(0.09))}), listed({add(hx7_10830, Value(0.38)), add(h4_10829, Value(0.07))}), listed({add(hx7_10830, Value(0.4)), Value((num(h4_10829) - 0.12))}), listed({add(hx7_10830, Value(0.05)), Value((num(h4_10829) - 0.02))})}); f538(t7222, ({ const Value t7221[] = {get(o_10819, NM(654), SITE(4918))}; call(tint4_10824, undefined, t7221, uint32_t(1)); }), undefined, c2_10815, big3_10828, line8_10825, w_10822, got_10842); });
} else {
if (truthy(get(o_10819, NM(654), SITE(4919)))) {
(void)({ Value t7225 = listed({listed({add(hx7_10830, Value(0.02)), add(h4_10829, Value(0.36))}), listed({add(hx7_10830, Value(0.13)), add(h4_10829, Value(0.34))}), listed({({ Value t7223 = add(hx7_10830, Value(0.15)); add(t7223, Value((less(element(element(f3_10851, 0.0), 0.0), Value(0.2), 1) ? 0.06 : 0.0))); }), Value((num(h4_10829) - 0.26))}), listed({add(hx7_10830, Value(0.02)), Value((num(h4_10829) - 0.28))})}); f538(t7225, ({ const Value t7224[] = {get(o_10819, NM(654), SITE(4920))}; call(tint4_10824, undefined, t7224, uint32_t(1)); }), undefined, c2_10815, big3_10828, line8_10825, w_10822, got_10842); });
}
}
if (truthy(get(o_10819, NM(655), SITE(4921)))) {
{
(void)f527(got_10842, c2_10815, big3_10828, w_10822, line8_10825);
(void)({ const Value t7227 = ({ const Value t7226[] = {get(o_10819, NM(655), SITE(4922))}; call(tint4_10824, undefined, t7226, uint32_t(1)); }); set(c2_10815, NM(158), t7227, SITE(4923)); t7227; });
(void)({ const double t7228 = 0.045; set(c2_10815, NM(162), Value(t7228), SITE(4924)); t7228; });
(void)({ const Value t7229 = c2_10815; invoke(t7229, NM(159), SITE(4925), nullptr, uint32_t(0)); });
(void)({ const Value t7230 = c2_10815; ({ const Value t7231[] = {Value((num(hx7_10830) - 0.1)), add(h4_10829, Value(0.03))}; invoke(t7230, NM(166), SITE(4926), t7231, uint32_t(2)); }); });
(void)({ const Value t7232 = c2_10815; ({ const Value t7233[] = {add(hx7_10830, Value(0.12)), add(h4_10829, Value(0.03))}; invoke(t7232, NM(165), SITE(4927), t7233, uint32_t(2)); }); });
(void)({ const Value t7234 = c2_10815; invoke(t7234, NM(163), SITE(4928), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10819, NM(656), SITE(4929)))) {
{
(void)f527(got_10842, c2_10815, big3_10828, w_10822, line8_10825);
(void)({ const Value t7236 = ({ const Value t7235[] = {get(o_10819, NM(656), SITE(4930))}; call(tint4_10824, undefined, t7235, uint32_t(1)); }); set(c2_10815, NM(158), t7236, SITE(4931)); t7236; });
(void)({ const double t7237 = 0.035; set(c2_10815, NM(162), Value(t7237), SITE(4932)); t7237; });
(void)({ const Value t7238 = c2_10815; invoke(t7238, NM(159), SITE(4933), nullptr, uint32_t(0)); });
(void)({ const Value t7239 = c2_10815; ({ const Value t7240[] = {add(element(S37_10835, 0.0), Value(0.09)), Value((num(element(S37_10835, 1.0)) - 0.06))}; invoke(t7239, NM(166), SITE(4934), t7240, uint32_t(2)); }); });
(void)({ const Value t7241 = c2_10815; ({ const Value t7242[] = {add(hx7_10830, Value(0.12)), add(h4_10829, Value(0.16))}; invoke(t7241, NM(165), SITE(4935), t7242, uint32_t(2)); }); });
(void)({ const Value t7243 = c2_10815; invoke(t7243, NM(163), SITE(4936), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10819, NM(657), SITE(4937)))) {
(void)({ Value t7245 = add(element(S37_10835, 0.0), Value(0.07)); double t7246 = (num(element(S37_10835, 1.0)) - 0.16); f540(t7245, Value(t7246), Value(0.028), ({ const Value t7244[] = {TX(319)}; call(tint4_10824, undefined, t7244, uint32_t(1)); }), Value(false), few_10841, got_10842, c2_10815, big3_10828, line8_10825, w_10822); });
}
if ((((((M7_10821 > G.NEAR_864) && !truthy(U2_10860)) && !truthy(get(o_10819, NM(654), SITE(4938)))) && !truthy(get(o_10819, NM(653), SITE(4939)))) && !truthy(get(P14_10827, NM(637), SITE(4940))))) {
{
(void)f527(got_10842, c2_10815, big3_10828, w_10822, line8_10825);
double e_10934 = (0.105 + (num(fat_10850) * 0.08));
(void)f546(listed({f545(0.52, (-0.06), hx7_10830, ls_10832, lc_10833, h4_10829), f545(0.535, 0.07, hx7_10830, ls_10832, lc_10833, h4_10829)}), 0.055, tp_10838, c2_10815);
(void)f546(listed({f545(0.5, (-0.075), hx7_10830, ls_10832, lc_10833, h4_10829), f545(0.515, 0.085, hx7_10830, ls_10832, lc_10833, h4_10829)}), (0.8 * w_10822), line8_10825, c2_10815);
if (truthy(({ const Value t7247 = get(o_10819, NM(140), SITE(4941)); truthy(t7247) ? t7247 : get(o_10819, NM(276), SITE(4942)); }))) {
{
(void)f546(listed({f545(0.44, (e_10934 * 0.72), hx7_10830, ls_10832, lc_10833, h4_10829), f545(0.36, (e_10934 * 0.8), hx7_10830, ls_10832, lc_10833, h4_10829)}), (0.8 * w_10822), line8_10825, c2_10815);
}
} else {
{
(void)f546(listed({f545(0.51, (e_10934 * 0.55), hx7_10830, ls_10832, lc_10833, h4_10829), f545(0.02, (e_10934 * 0.72), hx7_10830, ls_10832, lc_10833, h4_10829)}), (0.9 * w_10822), line8_10825, c2_10815);
(void)f546(listed({f545(0.17, (-0.01), hx7_10830, ls_10832, lc_10833, h4_10829), f545(0.09, (e_10934 * 0.45), hx7_10830, ls_10832, lc_10833, h4_10829)}), (0.9 * w_10822), line8_10825, c2_10815);
}
}
if (!truthy(get(o_10819, NM(138), SITE(4943)))) {
(void)f546(listed({f545((-0.045), (-e_10934), hx7_10830, ls_10832, lc_10833, h4_10829), f545((-0.045), e_10934, hx7_10830, ls_10832, lc_10833, h4_10829)}), (0.8 * w_10822), line8_10825, c2_10815);
}
}
}
double n3_10861 = ({ double t7249 = (-num(({ const Value t7248 = get(P14_10827, NM(604), SITE(4944)); truthy(t7248) ? t7248 : Value(0.0); }))); (t7249 - (num(lean5_10831) * 0.55)); }); double R02_10862 = (0.115 * (less(k_10820, Value(0.8), 0) ? 1.25 : 1.0)); Value H6_10863 = listed({Value(({ Value t7257 = ({ Value t7255 = ({ Value t7252 = add(({ Value t7250 = element(S37_10835, 0.0); add(t7250, Value((num(ls_10832) * 0.06))); }), Value(0.02)); add(t7252, Value((0.035 * num(({ const Value t7251 = get(o_10819, NM(385), SITE(4945)); truthy(t7251) ? t7251 : Value(0.0); }))))); }); add(t7255, Value((0.1 * num(({ const Value t7253[] = {Value((num(({ const Value t7254[] = {Value((-1.0)), lean5_10831}; call(G.max2_849, undefined, t7254, uint32_t(2)); })) * 0.5))}; call(G.sin2_846, undefined, t7253, uint32_t(1)); }))))); }); (num(t7257) - (0.06 * num(({ const Value t7256[] = {Value(n3_10861)}; call(G.sin2_846, undefined, t7256, uint32_t(1)); })))); })), ({ Value t7259 = element(S37_10835, 1.0); add(t7259, Value((0.2 * num(({ const Value t7258[] = {Value(0.2), lc_10833}; call(G.max2_849, undefined, t7258, uint32_t(2)); }))))); })});
(void)f527(got_10842, c2_10815, big3_10828, w_10822, line8_10825);
(void)({ const Value t7260 = c2_10815; invoke(t7260, NM(31), SITE(4946), nullptr, uint32_t(0)); });
(void)({ const Value t7261 = c2_10815; ({ const Value t7262[] = {element(H6_10863, 0.0), element(H6_10863, 1.0)}; invoke(t7261, NM(180), SITE(4947), t7262, uint32_t(2)); }); });
(void)({ const Value t7263 = c2_10815; ({ const Value t7264[] = {Value(n3_10861)}; invoke(t7263, NM(556), SITE(4948), t7264, uint32_t(1)); }); });
if (!truthy(get(o_10819, NM(540), SITE(4949)))) {
(void)f533(Value(function(w548, "", 0, {kit5_10849, o_10819, Value(R02_10862), skin3_10839, tint4_10824}, 2)), few_10841, got_10842, c2_10815, big3_10828, w_10822, line8_10825);
}
(void)({ const Value t7265 = c2_10815; invoke(t7265, NM(38), SITE(4950), nullptr, uint32_t(0)); });
if (truthy(U2_10860)) {
(void)({ const Value t7266[] = {kit5_10849, listed({add(({ Value t7267 = element(S37_10835, 0.0); add(t7267, Value((num(ls_10832) * 0.07))); }), Value(0.015)), add(({ Value t7269 = element(S37_10835, 1.0); add(t7269, Value((0.2 * num(({ const Value t7268[] = {Value(0.2), lc_10833}; call(G.max2_849, undefined, t7268, uint32_t(2)); }))))); }), Value(0.012))}), Value((R02_10862 * 1.62)), tp_10838, ({ const Value t7270 = get(o_10819, NM(314), SITE(4951)); truthy(t7270) ? t7270 : Value(0.0); }), get(U2_10860, NM(203), SITE(4952))}; call(G.bubble_6015, undefined, t7266, uint32_t(6)); });
}
if (truthy(({ const Value t7273 = get(o_10819, NM(57), SITE(4953)); !truthy(t7273) ? t7273 : ({ const Value t7271 = G.BEFORE_866; ({ const Value t7272[] = {get(o_10819, NM(57), SITE(4954))}; invoke(t7271, NM(57), SITE(4955), t7272, uint32_t(1)); }); }); }))) {
(void)f533(Value(function(w549, "", 0, {kit5_10849, o_10819, R3_10854, L3_10855}, 2)), few_10841, got_10842, c2_10815, big3_10828, w_10822, line8_10825);
}
Value Rh_10864 = f542(R3_10854, undefined, S37_10835, P14_10827, bone2_10845, o_10819, skin3_10839, sleeve2_10856, tp_10838, big3_10828, tint4_10824, M7_10821, disc_10848, few_10841, got_10842, c2_10815, line8_10825, w_10822);
if (truthy(({ const Value t7276 = get(o_10819, NM(57), SITE(4956)); !truthy(t7276) ? t7276 : Value(!truthy(({ const Value t7274 = G.BEFORE_866; ({ const Value t7275[] = {get(o_10819, NM(57), SITE(4957))}; invoke(t7274, NM(57), SITE(4958), t7275, uint32_t(1)); }); }))); }))) {
(void)f533(Value(function(w550, "", 0, {kit5_10849, o_10819, Rh_10864, L3_10855}, 2)), few_10841, got_10842, c2_10815, big3_10828, w_10822, line8_10825);
}
if (truthy(get(o_10819, NM(145), SITE(4959)))) {
(void)f533(Value(function(w551, "", 0, {kit5_10849, Rh_10864}, 2)), few_10841, got_10842, c2_10815, big3_10828, w_10822, line8_10825);
}
(void)f527(got_10842, c2_10815, big3_10828, w_10822, line8_10825);
(void)({ const Value t7277 = c2_10815; invoke(t7277, NM(38), SITE(4960), nullptr, uint32_t(0)); });
if (equal(get(o_10819, NM(57), SITE(4961)), TX(73))) {
{
Value d_10943 = ({ const Value t7278 = get(o_10819, NM(114), SITE(4962)); truthy(t7278) ? t7278 : Value(1.0); });
(void)({ const Value t7279 = c2_10815; invoke(t7279, NM(159), SITE(4963), nullptr, uint32_t(0)); });
(void)({ const Value t7280 = c2_10815; ({ const Value t7281[] = {add(x_10816, Value((((num(element(S37_10835, 0.0)) - 0.62) * M7_10821) * num(d_10943)))), Value((num(y_10817) - (num(add(element(S37_10835, 1.0), Value(0.5))) * M7_10821)))}; invoke(t7280, NM(166), SITE(4964), t7281, uint32_t(2)); }); });
(void)({ const Value t7282 = c2_10815; ({ const Value t7283[] = {add(x_10816, Value(((num(element(S37_10835, 0.0)) * M7_10821) * num(d_10943)))), Value((num(y_10817) - (num(add(element(S37_10835, 1.0), Value(1.12))) * M7_10821))), add(x_10816, Value(((num(add(element(S37_10835, 0.0), Value(0.74))) * M7_10821) * num(d_10943)))), Value((num(y_10817) - (num(add(element(S37_10835, 1.0), Value(0.5))) * M7_10821)))}; invoke(t7282, NM(212), SITE(4965), t7283, uint32_t(4)); }); });
(void)({ const Value t7284 = c2_10815; invoke(t7284, NM(164), SITE(4966), nullptr, uint32_t(0)); });
(void)({ const Value t7287 = ({ const Value t7285[] = {({ const Value t7286 = get(o_10819, NM(149), SITE(4967)); truthy(t7286) ? t7286 : TX(74); })}; call(tint4_10824, undefined, t7285, uint32_t(1)); }); set(c2_10815, NM(25), t7287, SITE(4968)); t7287; });
(void)({ const Value t7288 = c2_10815; invoke(t7288, NM(161), SITE(4969), nullptr, uint32_t(0)); });
if (big3_10828) {
{
(void)({ const Value t7289 = line8_10825; set(c2_10815, NM(158), t7289, SITE(4970)); t7289; });
(void)({ const double t7290 = 0.8; set(c2_10815, NM(162), Value(t7290), SITE(4971)); t7290; });
(void)({ const Value t7291 = c2_10815; invoke(t7291, NM(163), SITE(4972), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// balls 25975
Value w651(const Call& c) { (void)c;   const Value time_10990 = c.fn->held_()[0]; const Value disc_10987 = c.fn->held_()[1]; const Value S37_10988 = c.fn->held_()[2]; const Value tint4_10983 = c.fn->held_()[3];   
{ double i_11053 = 0.0;
for (; (i_11053 < 3.0); (i_11053 = (i_11053 + 1.0))) {
{
double u_11054 = Jmod(({ double t8198 = (num(time_10990) * 1.25); (t8198 + (i_11053 / 3.0)); }), 1.0);
(void)({ const Value t8199[] = {add(add(element(S37_10988, 0.0), Value(0.14)), Value((0.2 * u_11054))), Value(((num(element(S37_10988, 1.0)) - 0.1) + (((4.0 * u_11054) * (1.0 - u_11054)) * 0.75))), Value(0.045), ({ const Value t8200[] = {({ Value t8201 = listed({TX(388), TX(389), TX(440)}); element(t8201, i_11053); })}; call(tint4_10983, undefined, t8200, uint32_t(1)); }), Value(false)}; call(disc_10987, undefined, t8199, uint32_t(5)); });
}
} }
return undefined;
}
// function 29913
Value w783(const Call& c) { (void)c;   const Value c2_12163 = c.fn->held_()[0]; const Value G16_12176 = c.fn->held_()[1]; const double light4_12244 = num(c.fn->held_()[2]); const Value css12_12164 = c.fn->held_()[3]; const Value I2_12179 = c.fn->held_()[4]; const Value T4_12157 = c.fn->held_()[5]; const Value n3_12169 = c.fn->held_()[6];  Value l_12245 = c[0]; Value k_12246 = c[1]; 
if (!truthy(lengthOf(l_12245, SITE(8053)))) {
return undefined;
}
(void)({ const Value t12585 = c2_12163; invoke(t12585, NM(159), SITE(8054), nullptr, uint32_t(0)); });
for (Walk t12586(l_12245); t12586.next();) { Value e_12247 = t12586.now();
(void)({ const Value t12587 = c2_12163; ({ Arr* t12588 = array(1); spread(t12588, e_12247); const Value t12588r = invoke(t12587, NM(214), SITE(8055), t12588->a, uint32_t(t12588->n)); keep(t12588); t12588r; }); });
}
(void)({ const Value t12591 = f772(({ const Value t12589 = element(G16_12176, k_12246); ({ const Value t12590[] = {Value(function(w784, "", 1, {Value(light4_12244)}, 2))}; invoke(t12589, NM(16), SITE(8056), t12590, uint32_t(1)); }); }), undefined, css12_12164, I2_12179, T4_12157, n3_12169); set(c2_12163, NM(25), t12591, SITE(8057)); t12591; });
(void)({ const Value t12592 = c2_12163; invoke(t12592, NM(161), SITE(8058), nullptr, uint32_t(0)); });
(void)({ const double t12593 = 0.0; set(l_12245, NM(54), Value(t12593), SITE(8059)); t12593; });
return undefined;
}
// go4 30264
Value f822(Value K_12465, Value B12_12481, Value T4_12480, Value R3_12482, Value i_12466, Value box10_12477) { Globals& G = *now_; 
return ({ const Value t12897[] = {K_12465, B12_12481, T4_12480, R3_12482, made(SHAPE(98), {({ const Value t12898 = get(i_12466, NM(106), SITE(8260)); truthy(t12898) ? t12898 : Value(1.0); }), Value(array()), box10_12477})}; call(G.drawRoom_6042, undefined, t12897, uint32_t(5)); });
}
Value w822(const Call& c) { (void)c; const Value K_12465 = c.fn->held_()[0]; const Value B12_12481 = c.fn->held_()[1]; const Value T4_12480 = c.fn->held_()[2]; const Value R3_12482 = c.fn->held_()[3]; const Value i_12466 = c.fn->held_()[4]; const Value box10_12477 = c.fn->held_()[5]; return Value(f822(K_12465, B12_12481, T4_12480, R3_12482, i_12466, box10_12477)); }
// function 31847
Value w969(const Call& c) { (void)c;     Value b_13011 = c[0]; 
return ({ const Value t14808 = b_13011; ({ const Value t14809[] = {Value(1.0)}; invoke(t14808, NM(924), SITE(9421), t14809, uint32_t(1)); }); });
}
// function 33086
Value w1155(const Call& c) { (void)c;     Value a2_13421 = c[0]; 
return Value(({ const double t17706 = 0.0; set(a2_13421, NM(662), Value(t17706), SITE(11370)); t17706; }));
}
// function 33549
Value w1199(const Call& c) { (void)c;   const Value S37_13514 = c.fn->held_()[0];  Value a2_13518 = c[0]; Value i_13519 = c[1]; 
return ({ const Value t18541 = Value(function(w1200, "", 0, {a2_13518, S37_13514, i_13519}, 0)); call(t18541, undefined, nullptr, uint32_t(0)); });
}
// function 35144
Value w1380(const Call& c) { (void)c;   const Value S37_14019 = c.fn->held_()[0]; const Value t0_14031 = c.fn->held_()[1]; const Value T4_14030 = c.fn->held_()[2];   
return Value(less(Value((num(get(S37_14019, NM(122), SITE(14106))) - num(t0_14031))), T4_14030, 1));
}
// moon 36378
Value f1389(Value P14_14084) { Globals& G = *now_; 
Value MO_14085 = listed({TX(55)});
(void)({ Value t22187 = made(SHAPE(261), {TX(62), Value(3.0)}); f1390(TX(1300), 0.0, t22187, Value(function(w1393, "", 1, {}, 0)), P14_14084, MO_14085); });
(void)({ Value t22188 = made(SHAPE(261), {listed({TX(62), TX(678)}), Value(3.0)}); f1390(TX(1301), 0.0, t22188, Value(function(w1394, "", 1, {}, 0)), P14_14084, MO_14085); });
(void)({ Value t22189 = made(SHAPE(261), {listed({TX(669), TX(678)}), Value(6.0)}); f1390(TX(1302), 0.0, t22189, Value(function(w1395, "", 1, {}, 0)), P14_14084, MO_14085); });
(void)({ Value t22190 = made(SHAPE(261), {listed({TX(678), TX(669), TX(62)}), Value(5.0)}); f1390(TX(1303), 0.0, t22190, Value(function(w1396, "", 1, {}, 0)), P14_14084, MO_14085); });
(void)({ Value t22191 = made(SHAPE(261), {listed({TX(678), TX(669)}), Value(7.0)}); f1390(TX(1304), 0.0, t22191, Value(function(w1402, "", 1, {}, 0)), P14_14084, MO_14085); });
(void)({ Value t22192 = made(SHAPE(261), {listed({TX(62), TX(678)}), Value(4.0)}); f1390(TX(1305), 2.0, t22192, Value(function(w1407, "", 1, {}, 0)), P14_14084, MO_14085); });
(void)({ Value t22193 = made(SHAPE(261), {listed({TX(678), TX(62)}), Value(4.0)}); f1390(TX(1306), 1.0, t22193, Value(function(w1408, "", 1, {}, 0)), P14_14084, MO_14085); });
(void)({ Value t22194 = made(SHAPE(274), {listed({TX(62), TX(678)}), Value(6.0), TX(1268)}); f1390(TX(1307), 2.0, t22194, Value(function(w1411, "", 1, {}, 0)), P14_14084, MO_14085); });
(void)({ Value t22195 = made(SHAPE(274), {listed({TX(678), TX(62)}), Value(6.0), TX(1268)}); f1390(TX(1308), 3.0, t22195, Value(function(w1416, "", 1, {}, 0)), P14_14084, MO_14085); });
(void)({ Value t22196 = made(SHAPE(275), {TX(669), Value(1.0), TX(1268), Value(true)}); f1390(TX(1309), 3.0, t22196, Value(function(w1419, "", 1, {}, 0)), P14_14084, MO_14085); });
(void)({ Value t22197 = made(SHAPE(261), {listed({TX(669), TX(678)}), Value(5.0)}); f1391(TX(1310), 0.0, t22197, Value(function(w1420, "", 1, {}, 0)), P14_14084, MO_14085); });
(void)({ Value t22198 = made(SHAPE(261), {listed({TX(62), TX(678), TX(669)}), Value(3.4)}); f1391(TX(1311), 0.0, t22198, Value(function(w1427, "", 1, {}, 0)), P14_14084, MO_14085); });
(void)({ Value t22199 = made(SHAPE(261), {listed({TX(62), TX(678)}), Value(3.0)}); f1392(TX(1312), 0.0, t22199, Value(function(w1428, "", 1, {}, 0)), P14_14084, MO_14085); });
(void)({ Value t22200 = made(SHAPE(264), {TX(62), Value(1.0), TX(1253)}); f1392(TX(1313), 0.0, t22200, Value(function(w1429, "", 1, {}, 0)), P14_14084, MO_14085); });
(void)({ Value t22201 = made(SHAPE(261), {listed({TX(678), TX(669)}), Value(5.0)}); f1391(TX(1314), 1.0, t22201, Value(function(w1430, "", 1, {}, 0)), P14_14084, MO_14085); });
(void)({ Value t22202 = made(SHAPE(261), {listed({TX(62), TX(678), TX(669)}), Value(6.0)}); f1391(TX(1315), 1.0, t22202, Value(function(w1431, "", 1, {}, 0)), P14_14084, MO_14085); });
(void)({ Value t22203 = made(SHAPE(261), {listed({TX(62), TX(678)}), Value(6.0)}); f1391(TX(1316), 1.0, t22203, Value(function(w1438, "", 1, {}, 0)), P14_14084, MO_14085); });
(void)({ Value t22204 = made(SHAPE(261), {listed({TX(678), TX(669)}), Value(5.0)}); f1391(TX(1317), 1.0, t22204, Value(function(w1445, "", 1, {}, 0)), P14_14084, MO_14085); });
(void)({ Value t22205 = made(SHAPE(274), {TX(62), Value(6.0), TX(1268)}); f1391(TX(1318), 2.0, t22205, Value(function(w1446, "", 1, {}, 0)), P14_14084, MO_14085); });
(void)({ Value t22206 = made(SHAPE(261), {listed({TX(62), TX(678)}), Value(4.0)}); f1391(TX(1319), 2.0, t22206, Value(function(w1452, "", 1, {}, 0)), P14_14084, MO_14085); });
(void)({ Value t22207 = made(SHAPE(274), {listed({TX(62), TX(678)}), Value(6.0), TX(1268)}); f1391(TX(1320), 3.0, t22207, Value(function(w1455, "", 1, {}, 0)), P14_14084, MO_14085); });
(void)({ G.idle_6078; undefined; });
return undefined;
}
// function 36712
Value w1449(const Call& c) { (void)c;   const Value S37_14230 = c.fn->held_()[0];  Value a2_14237 = c[0]; 
return ({ const Value t23065 = a2_14237; ({ const Value t23066[] = {({ const Value t23067 = S37_14230; ({ const Value t23068[] = {TX(1115), TX(789), TX(1331)}; invoke(t23067, NM(919), SITE(14914), t23068, uint32_t(3)); }); }), Value(7.0)}; invoke(t23065, NM(922), SITE(14915), t23066, uint32_t(2)); }); });
}
// function 39556
Value w1512(const Call& c) { (void)c;   const Value C5_14504 = c.fn->held_()[0]; const Value c2_14495 = c.fn->held_()[1]; const Value q2_14501 = c.fn->held_()[2];   
(void)({ const Value t23961 = get(C5_14504, NM(181), SITE(15696)); set(c2_14495, NM(25), t23961, SITE(15697)); t23961; });
(void)({ const Value t23962 = c2_14495; ({ const Value t23963[] = {get(q2_14501, NM(96), SITE(15698))}; invoke(t23962, NM(161), SITE(15699), t23963, uint32_t(1)); }); });
return undefined;
}
// function 40812
Value w1530(const Call& c) { (void)c;     Value p_14724 = c[0]; 
return element(p_14724, 0.0);
}
// edge5 44321
Value f1585(Value s2_15300, double g_15301, Value r0_15273, Value r12_15274) { 
return listed({f1584(s2_15300, r0_15273, ({ Value t25397 = get(s2_15300, NM(1062), SITE(16684)); add(t25397, Value((g_15301 * num(get(s2_15300, NM(1060), SITE(16685)))))); })), ({ double t25401 = std::sqrt(({ double t25399 = (num(r12_15274) * num(r12_15274)); (t25399 - Jpow(num(({ Value t25398 = get(s2_15300, NM(639), SITE(16686)); add(t25398, Value((g_15301 * num(get(s2_15300, NM(1061), SITE(16687)))))); })), 2.0)); })); f1584(s2_15300, Value(t25401), ({ Value t25400 = get(s2_15300, NM(639), SITE(16688)); add(t25400, Value((g_15301 * num(get(s2_15300, NM(1061), SITE(16689)))))); })); })});
}
// hollow 45011
Value f1655(Value q2_15719, double inward_15720, Value ctx_15563, Value rgb10_15601, Value base10_15591, double fin2_15578, double u_15589) { 
Value g_15721 = ({ const Value t26418 = ctx_15563; ({ const Value t26419[] = {Value(0.0), get(q2_15719, NM(225), SITE(17446)), Value(0.0), get(q2_15719, NM(224), SITE(17447))}; invoke(t26418, NM(265), SITE(17448), t26419, uint32_t(4)); }); }); Value up6_15722 = glue({TX(85), rgb10_15601, TX(1), Value((truthy(inward_15720) ? 0.2 : 0.3)), TX(21)}); Value down5_15723 = glue({TX(251), Value((truthy(inward_15720) ? 0.42 : 0.34)), TX(21)});
(void)({ const Value t26420 = g_15721; ({ const Value t26421[] = {Value(0.0), (truthy(inward_15720) ? down5_15723 : up6_15722)}; invoke(t26420, NM(43), SITE(17449), t26421, uint32_t(2)); }); });
(void)({ const Value t26422 = g_15721; ({ const Value t26423[] = {Value((truthy(inward_15720) ? 0.55 : 0.35)), TX(1498)}; invoke(t26422, NM(43), SITE(17450), t26423, uint32_t(2)); }); });
(void)({ const Value t26424 = g_15721; ({ const Value t26425[] = {Value(1.0), (truthy(inward_15720) ? up6_15722 : down5_15723)}; invoke(t26424, NM(43), SITE(17451), t26425, uint32_t(2)); }); });
(void)({ const double t26426 = (num(base10_15591) * fin2_15578); set(ctx_15563, NM(45), Value(t26426), SITE(17452)); t26426; });
(void)({ const Value t26427 = g_15721; set(ctx_15563, NM(25), t26427, SITE(17453)); t26427; });
(void)({ const Value t26428 = ctx_15563; ({ const Value t26429[] = {get(q2_15719, NM(221), SITE(17454))}; invoke(t26428, NM(161), SITE(17455), t26429, uint32_t(1)); }); });
if (!truthy(inward_15720)) {
{
(void)f1635(Value(0.7), Value((0.4 * fin2_15578)), u_15589, ctx_15563, base10_15591);
(void)({ const Value t26430 = TX(1499); set(ctx_15563, NM(158), t26430, SITE(17456)); t26430; });
(void)({ const Value t26431 = ctx_15563; ({ const Value t26432[] = {get(q2_15719, NM(221), SITE(17457))}; invoke(t26431, NM(163), SITE(17458), t26432, uint32_t(1)); }); });
}
}
return undefined;
}
// max12 53219
double f1883(Value k_17822, Value M7_17734, Value Q2_17733) { 
double n3_17823 = 0.0;
{ double i_17824 = 0.0;
for (; less(Value(i_17824), M7_17734, 2); (void)(i_17824 = (i_17824 + 8.0))) {
(void)(n3_17823 = ({ double t30797 = n3_17823; Jmax(t30797, num(element(element(Q2_17733, i_17824), k_17822))); }));
} }
return std::ceil((n3_17823 - 0.02));
}
// rimmed 54338
Value f1969(Value K_18546, Value ink_18547, Value a2_18548) { Globals& G = *now_; 
const Value t32045 = K_18546; needObject(t32045); Value c2_18549 = get(t32045, NM(128), SITE(20604)); Value L3_18550 = get(t32045, NM(171), SITE(20605)); Value css12_18551 = get(t32045, NM(233), SITE(20606)); Value mixc16_18552 = get(t32045, NM(234), SITE(20607)); Value box10_18553 = get(t32045, NM(82), SITE(20608)); Value right_18554 = get(t32045, NM(300), SITE(20609));
if (less(get(L3_18550, NM(206), SITE(20610)), Value(0.02), 0)) {
return ({ const Value t32046[] = {ink_18547, a2_18548}; call(css12_18551, undefined, t32046, uint32_t(2)); });
}
Value g_18555 = ({ const Value t32047 = c2_18549; ({ const Value t32048[] = {get(box10_18553, NM(7), SITE(20611)), Value(0.0), right_18554, Value(0.0)}; invoke(t32047, NM(265), SITE(20612), t32048, uint32_t(4)); }); }); Value S37_18556 = get(L3_18550, NM(84), SITE(20613));
{ double i_18557 = 0.0;
for (; (i_18557 <= 2.0); (i_18557 = (i_18557 + 1.0))) {
(void)({ const Value t32050 = g_18555; ({ const Value t32051[] = {Value((i_18557 / 2.0)), ({ const Value t32052[] = {({ const Value t32053[] = {ink_18547, get(L3_18550, NM(231), SITE(20614)), Value(({ Value t32056 = get(L3_18550, NM(206), SITE(20615)); (num(t32056) * num(({ const Value t32054[] = {Value((0.35 + ({ double t32055 = (0.45 * num(S37_18556)); (t32055 * (i_18557 - 1.0)); })))}; call(G.clamp4_222, undefined, t32054, uint32_t(1)); }))); }))}; call(mixc16_18552, undefined, t32053, uint32_t(3)); }), a2_18548}; call(css12_18551, undefined, t32052, uint32_t(2)); })}; invoke(t32050, NM(43), SITE(20616), t32051, uint32_t(2)); }); });
} }
return g_18555;
}
// put6 56535
Value f2049(Value pick7_19461, Value col_19462, double al_19463, double from3_19464, Box* c2_18573, Value l_19432, Value name_19433, Box* WX_18631, Value line_2_19442, Value move__19441) { Globals& G = *now_; if (missing(from3_19464)) from3_19464 = 0.0; 
if ((al_19463 < 0.02)) {
return undefined;
}
bool any2_19465 = false;
(void)({ const Value t35023 = c2_18573->v; invoke(t35023, NM(159), SITE(22545), nullptr, uint32_t(0)); });
{ double i_19466 = 0.0;
for (; ({ double t35025 = i_19466; less(Value(t35025), lengthOf(l_19432, SITE(22546)), 0); }); (void)(i_19466 = (i_19466 + 5.0))) {
{
Value T5_19467 = element(l_19432, (i_19466 + 3.0));
if (less(T5_19467, Value((28.0 + from3_19464)), 0)) {
continue;
}
Value w2_19468 = ({ const Value t35026[] = {name_19433, element(l_19432, i_19466)}; call(G.workOf_378, undefined, t35026, uint32_t(2)); });
if (!truthy(w2_19468)) {
return undefined;
}
if (truthy(WX_18631->v)) {
(void)(G.BEND_1741 = ({ const Value t35027 = WX_18631->v; ({ const Value t35028[] = {element(l_19432, (i_19466 + 1.0)), element(l_19432, (i_19466 + 4.0)), name_19433}; invoke(t35027, NM(438), SITE(22547), t35028, uint32_t(3)); }); }));
}
for (Walk t35029(({ const Value t35030[] = {w2_19468}; call(pick7_19461, undefined, t35030, uint32_t(1)); })); t35029.next();) { Value q2_19469 = t35029.now();
{
Value X_19470 = element(l_19432, (i_19466 + 1.0)); Value Y2_19471 = element(l_19432, (i_19466 + 2.0));
(void)(any2_19465 = true);
if (equal(get(c2_18573->v, NM(312), SITE(22548)), Value(true))) {
{
(void)({ const Value t35031 = c2_18573->v; ({ const Value t35032[] = {q2_19469, X_19470, Y2_19471, T5_19467, Value(1.0), G.BEND_1741}; invoke(t35031, NM(1342), SITE(22549), t35032, uint32_t(6)); }); });
continue;
}
}
{ double e_19472 = 0.0;
for (; ({ double t35034 = e_19472; less(Value(t35034), lengthOf(q2_19469, SITE(22550)), 0); }); (e_19472 = (e_19472 + 1.0))) {
{
Value y_19473 = element(element(q2_19469, e_19472), 1.0); Value x_19474 = add(X_19470, Value((num(({ Value t35035 = element(element(q2_19469, e_19472), 0.0); add(t35035, Value(((num(G.BEND_1741) * num(y_19473)) * num(y_19473)))); })) * num(T5_19467))));
if (truthy(e_19472)) { (void)({ const Value t35036 = line_2_19442; ({ const Value t35037[] = {c2_18573->v, x_19474, Value((num(Y2_19471) - (num(y_19473) * num(T5_19467))))}; invoke(t35036, NM(226), SITE(22551), t35037, uint32_t(3)); }); });
 } else { (void)({ const Value t35038 = move__19441; ({ const Value t35039[] = {c2_18573->v, x_19474, Value((num(Y2_19471) - (num(y_19473) * num(T5_19467))))}; invoke(t35038, NM(226), SITE(22552), t35039, uint32_t(3)); }); });
 }
}
} }
(void)(any2_19465 = true);
}
}
}
} }
if (any2_19465) {
{
(void)({ Value t35043 = c2_18573->v; ({ const Value t35042 = ({ const Value t35040[] = {col_19462, ({ const Value t35041[] = {Value(al_19463)}; call(G.clamp4_222, undefined, t35041, uint32_t(1)); })}; call(G.css2_1628, undefined, t35040, uint32_t(2)); }); set(t35043, NM(25), t35042, SITE(22553)); t35042; }); });
(void)({ const Value t35044[] = {Value(function(w2050, "", 0, {Value(reinterpret_cast<uint64_t>(c2_18573), 0)}, 2))}; call(G.plain_440, undefined, t35044, uint32_t(1)); });
}
}
return undefined;
}
// blinkOn 57469
bool f2107(Value p_19943, Box* time_18588) { 
return ({ double t36461 = Jmod(num(time_18588->v), num(p_19943)); (t36461 < (num(p_19943) / 2.0)); });
}
Value w2107(const Call& c) { (void)c; Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2107(c[0], time_18588)); }
// toSun 55012
Value f2219(Value x_20719, Box* sunX_18615, Box* w_18578) { Globals& G = *now_; 
return ({ const Value t38514[] = {Value(({ double t38515 = (num(sunX_18615->v) - num(x_20719)); (t38515 / (num(w_18578->v) * 0.28)); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_222, undefined, t38514, uint32_t(3)); });
}
// isSea 55020
bool f2230(Value q2_20737, Box* RG_18587) { 
return !!truthy(get(element(RG_18587->v, q2_20737), NM(459), SITE(24584)));
}
// function 63983
Value w2459(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_21994 = c.fn->held_()[0]; const Value x02_21986 = c.fn->held_()[1]; const Value SP_21988 = c.fn->held_()[2]; const Value Y_21989 = c.fn->held_()[3]; const Value K_21982 = c.fn->held_()[4]; const Value bands_21991 = c.fn->held_()[5]; const Value z_21983 = c.fn->held_()[6]; const double wave_21993 = num(c.fn->held_()[7]); const double m3_21998 = num(c.fn->held_()[8]); const Value sd_21996 = c.fn->held_()[9]; const Value i0_21984 = c.fn->held_()[10]; const Value dx_21987 = c.fn->held_()[11]; const Value css12_21995 = c.fn->held_()[12]; const double al_21992 = num(c.fn->held_()[13]);  Value a2_22000 = c[0]; Value b_22001 = c[1]; 
(void)({ const Value t40785 = c2_21994; invoke(t40785, NM(31), SITE(26086), nullptr, uint32_t(0)); });
(void)({ const Value t40786 = c2_21994; invoke(t40786, NM(159), SITE(26087), nullptr, uint32_t(0)); });
(void)({ const Value t40787 = c2_21994; ({ const Value t40788[] = {add(x02_21986, Value((num(a2_22000) * num(SP_21988)))), element(Y_21989, a2_22000)}; invoke(t40787, NM(166), SITE(26088), t40788, uint32_t(2)); }); });
{ Value i_22002 = add(a2_22000, Value(1.0));
for (; less(i_22002, b_22001, 2); (i_22002 = Value((num(i_22002) + 1.0)))) {
(void)({ const Value t40790 = c2_21994; ({ const Value t40791[] = {add(x02_21986, Value((num(i_22002) * num(SP_21988)))), element(Y_21989, i_22002)}; invoke(t40790, NM(165), SITE(26089), t40791, uint32_t(2)); }); });
} }
(void)({ const Value t40792 = c2_21994; ({ const Value t40793[] = {add(x02_21986, Value((num(b_22001) * num(SP_21988)))), add(get(K_21982, NM(294), SITE(26090)), Value(4.0))}; invoke(t40792, NM(165), SITE(26091), t40793, uint32_t(2)); }); });
(void)({ const Value t40794 = c2_21994; ({ const Value t40795[] = {add(x02_21986, Value((num(a2_22000) * num(SP_21988)))), add(get(K_21982, NM(294), SITE(26092)), Value(4.0))}; invoke(t40794, NM(165), SITE(26093), t40795, uint32_t(2)); }); });
(void)({ const Value t40796 = c2_21994; invoke(t40796, NM(164), SITE(26094), nullptr, uint32_t(0)); });
(void)({ const Value t40797 = c2_21994; invoke(t40797, NM(290), SITE(26095), nullptr, uint32_t(0)); });
for (Walk t40798(bands_21991); t40798.next();) { const Value t40799 = listOf(t40798.now()); Value h0_22003 = element(t40799, 0.0); Value h1_22004 = element(t40799, 1.0); Value q2_22005 = element(t40799, 2.0); Value key7_22006 = element(t40799, 3.0);
{
Value y02_22007 = ({ const Value t40800 = K_21982; ({ const Value t40801[] = {h0_22003, z_21983}; invoke(t40800, NM(297), SITE(26096), t40801, uint32_t(2)); }); }); Value y12_22008 = ({ const Value t40802 = K_21982; ({ const Value t40803[] = {h1_22004, z_21983}; invoke(t40802, NM(297), SITE(26097), t40803, uint32_t(2)); }); });
if (((((num(y02_22007) - num(y12_22008)) < 0.5) || less(y12_22008, get(K_21982, NM(294), SITE(26098)), 1)) || less(y02_22007, Value((num(get(K_21982, NM(612), SITE(26099))) - 260.0)), 0))) {
continue;
}
(void)({ const Value t40804 = c2_21994; invoke(t40804, NM(159), SITE(26100), nullptr, uint32_t(0)); });
double st4_22009 = 3.0;
{ Value i_22010 = a2_22000;
for (; ({ Value t40806 = i_22010; less(t40806, add(b_22001, Value(st4_22009)), 2); }); (void)(i_22010 = add(i_22010, Value(st4_22009)))) {
{
double e_22011 = Jmin(num(i_22010), num(b_22001));
(void)({ const Value t40807 = c2_21994; ({ const Value t40808[] = {add(x02_21986, Value((e_22011 * num(SP_21988)))), add(y12_22008, Value((((wave_21993 * m3_21998) * 3.0) * num(({ const Value t40809[] = {sd_21996, add(Value(1780.0), key7_22006), Value(({ double t40810 = (num(add(i0_21984, Value(e_22011))) * num(dx_21987)); (t40810 / ((num(z_21983) * 0.1) + 20.0)); }))}; call(G.noise_227, undefined, t40809, uint32_t(3)); })))))}; invoke(t40807, NM(165), SITE(26101), t40808, uint32_t(2)); }); });
}
} }
{ Value i_22012 = b_22001;
for (; ({ Value t40812 = i_22012; less(t40812, Value((num(a2_22000) - st4_22009)), 3); }); (void)(i_22012 = Value((num(i_22012) - st4_22009)))) {
{
double e_22013 = Jmax(num(i_22012), num(a2_22000));
(void)({ const Value t40813 = c2_21994; ({ const Value t40814[] = {add(x02_21986, Value((e_22013 * num(SP_21988)))), add(y02_22007, Value((((wave_21993 * m3_21998) * 3.0) * num(({ const Value t40815[] = {sd_21996, add(Value(1781.0), key7_22006), Value(({ double t40816 = (num(add(i0_21984, Value(e_22013))) * num(dx_21987)); (t40816 / ((num(z_21983) * 0.1) + 20.0)); }))}; call(G.noise_227, undefined, t40815, uint32_t(3)); })))))}; invoke(t40813, NM(165), SITE(26102), t40814, uint32_t(2)); }); });
}
} }
(void)({ const Value t40817 = c2_21994; invoke(t40817, NM(164), SITE(26103), nullptr, uint32_t(0)); });
(void)({ const Value t40825 = ({ const Value t40818[] = {({ const Value t40819 = K_21982; ({ const Value t40820[] = {z_21983, ({ const Value t40821 = K_21982; ({ const Value t40822[] = {({ const Value t40823 = get(K_21982, NM(171), SITE(26104)); ({ const Value t40824[] = {q2_22005}; invoke(t40823, NM(267), SITE(26105), t40824, uint32_t(1)); }); }), Value(0.8)}; invoke(t40821, NM(281), SITE(26106), t40822, uint32_t(2)); }); })}; invoke(t40819, NM(284), SITE(26107), t40820, uint32_t(2)); }); }), Value(al_21992)}; call(css12_21995, undefined, t40818, uint32_t(2)); }); set(c2_21994, NM(25), t40825, SITE(26108)); t40825; });
(void)({ const Value t40826 = c2_21994; invoke(t40826, NM(161), SITE(26109), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t40827 = c2_21994; invoke(t40827, NM(38), SITE(26110), nullptr, uint32_t(0)); });
return undefined;
}
// great 64435
Value f2500(Value K_22340, Value zr_22341) { Globals& G = *now_; 
if (truthy(get(K_22340, NM(388), SITE(26436)))) {
return undefined;
}
for (Walk t41379(get(K_22340, NM(197), SITE(26437))); t41379.next();) { Value t_22342 = t41379.now();
if ((equal(get(t_22342, NM(56), SITE(26438)), TX(52)) && !truthy(get(t_22342, NM(94), SITE(26439))))) {
for (Walk t41380(({ const Value t41381[] = {K_22340, t_22342}; call(G.greats_1983, undefined, t41381, uint32_t(2)); })); t41380.next();) { Value q2_22343 = t41380.now();
{
if ((equal(zr_22341, Value(480.0)) ? less(get(q2_22343, NM(108), SITE(26440)), Value(260.0), 0) : less(get(q2_22343, NM(108), SITE(26441)), Value(260.0), 3))) {
continue;
}
double m3_22344 = ({ Value t41383 = get(K_22340, NM(181), SITE(26442)); (num(t41383) / num(({ Value t41382 = get(q2_22343, NM(108), SITE(26443)); add(t41382, get(K_22340, NM(285), SITE(26444))); }))); }); Value X_22345 = ({ const Value t41384 = K_22340; ({ const Value t41385[] = {get(q2_22343, NM(77), SITE(26445)), get(q2_22343, NM(108), SITE(26446))}; invoke(t41384, NM(296), SITE(26447), t41385, uint32_t(2)); }); }); double wide4_22346 = (num(add(({ Value t41386 = G.HALF2_1981; element(t41386, get(q2_22343, NM(85), SITE(26448))); }), Value(20.0))) * m3_22344);
if ((less(X_22345, Value((num(get(get(K_22340, NM(82), SITE(26449)), NM(7), SITE(26450))) - wide4_22346)), 0) || less(X_22345, add(get(K_22340, NM(300), SITE(26451)), Value(wide4_22346)), 1))) {
continue;
}
(void)({ const Value t41387 = get(get(get(K_22340, NM(119), SITE(26452)), NM(78), SITE(26453)), NM(1361), SITE(26454)); const Value t41388 = element(t41387, get(q2_22343, NM(85), SITE(26455))); ({ const Value t41389[] = {K_22340, q2_22343, made(SHAPE(33), {X_22345, add(({ const Value t41390 = K_22340; ({ const Value t41391[] = {({ const Value t41392 = get(K_22340, NM(78), SITE(26456)); ({ const Value t41393[] = {get(q2_22343, NM(77), SITE(26457)), get(q2_22343, NM(108), SITE(26458))}; invoke(t41392, NM(53), SITE(26459), t41393, uint32_t(2)); }); }), get(q2_22343, NM(108), SITE(26460))}; invoke(t41390, NM(297), SITE(26461), t41391, uint32_t(2)); }); }), Value(1.0)), Value(m3_22344), ({ const Value t41394[] = {K_22340, get(q2_22343, NM(108), SITE(26462))}; call(G.near23_1823, undefined, t41394, uint32_t(2)); }), ({ const Value t41395 = K_22340; ({ const Value t41396[] = {({ const Value t41397 = K_22340; ({ const Value t41398[] = {get(K_22340, NM(48), SITE(26463)), get(get(K_22340, NM(171), SITE(26464)), NM(274), SITE(26465)), ({ const Value t41399 = K_22340; ({ const Value t41400[] = {get(q2_22343, NM(108), SITE(26466))}; invoke(t41399, NM(292), SITE(26467), t41400, uint32_t(1)); }); })}; invoke(t41397, NM(234), SITE(26468), t41398, uint32_t(3)); }); }), Value(0.7)}; invoke(t41395, NM(233), SITE(26469), t41396, uint32_t(2)); }); }), Value(function(w2501, "r", 1, {q2_22343}, 2))})}; call(t41388, t41387, t41389, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 64576
Value w2522(const Call& c) { (void)c;   const double w_22446 = num(c.fn->held_()[0]); const double h4_22445 = num(c.fn->held_()[1]); const Value K3_22449 = c.fn->held_()[2];  Value e_22451 = c[0]; 
return listed({Value((((10.0 - (w_22446 / 2.0)) + 0.5) + (num(e_22451) * 1.07))), Value((h4_22445 + 0.4)), Value((0.5 + (0.4 * std::sin(((num(get(K3_22449, NM(123), SITE(26651))) * 2.0) - num(e_22451))))))});
}
// q2 70011
Value f2599(double n3_22951, Value s2_22940) { Globals& G = *now_; 
return ({ const Value t42854[] = {s2_22940, Value(n3_22951)}; call(G.hash_226, undefined, t42854, uint32_t(2)); });
}
// function 73156
Value w2712(const Call& c) { (void)c;   const Value c2_23727 = c.fn->held_()[0];   
return ({ const Value t44517 = c2_23727; invoke(t44517, NM(161), SITE(28397), nullptr, uint32_t(0)); });
}
// function 77650
Value w2875(const Call& c) { Globals& G = *now_; (void)c;   const Value x_25284 = c.fn->held_()[0]; const Value y_25285 = c.fn->held_()[1]; const double m3_25275 = num(c.fn->held_()[2]); const Value ink_25279 = c.fn->held_()[3];  Value K2_25290 = c[0]; 
return ({ const Value t47767[] = {K2_25290, x_25284, y_25285, Value(m3_25275), ink_25279}; call(G.pen5_2241, undefined, t47767, uint32_t(5)); });
}
// r 81548
Value f2890(double n3_25397, Value sd_25382, Box* e_25385, Box* i_25390) { Globals& G = *now_; 
return ({ const Value t48042[] = {sd_25382, add(Value((1630.0 + (n3_25397 * 9.0))), e_25385->v), i_25390->v}; call(G.hash_226, undefined, t48042, uint32_t(3)); });
}
// function 83532
Value w2943(const Call& c) { (void)c;   const double a2_25893 = num(c.fn->held_()[0]); const double w_25894 = num(c.fn->held_()[1]); const double y_25913 = num(c.fn->held_()[2]);  Value __25915 = c[0]; Value v_25916 = c[1]; 
return listed({listed({Value(((a2_25893 - 0.5) + ((num(v_25916) * (w_25894 + 1.0)) / 16.0))), Value((y_25913 + 0.1))}), listed({Value(((a2_25893 - 0.5) + ((num(v_25916) * (w_25894 + 1.0)) / 16.0))), Value((y_25913 + 0.95))})});
}
// H6 83965
double f2957(double X_26070, Value sd_26058, Value F6_26057, Value n3_26040) { Globals& G = *now_; 
Value q2_26071 = f2956(X_26070, sd_26058, n3_26040, F6_26057);
return (less(q2_26071, Value(0.56), 0) ? (3.1 + (0.5 * num(({ const Value t49359[] = {sd_26058, Value(1767.0), Value(std::floor((X_26070 / num(F6_26057))))}; call(G.hash_226, undefined, t49359, uint32_t(3)); })))) : (less(q2_26071, Value(0.74), 0) ? 0.5 : 0.0));
}
// rider6 84338
Value f2986(Value K_26344, Value X_26345, Value z_26346, Value seed2_26347, double dir_26348, double w_26349, Value T4_26350, bool crouch_26351) { Globals& G = *now_; 
const Value t50027 = listOf(({ const Value t50026[] = {K_26344, X_26345, z_26346}; call(G.foot4_2283, undefined, t50026, uint32_t(3)); })); Value x_26352 = element(t50027, 0.0); Value y_26353 = element(t50027, 1.0); Value m3_26354 = element(t50027, 2.0); Value P14_26355 = ({ const Value t50028[] = {K_26344, x_26352, Value((num(y_26353) - (crouch_26351 ? ((0.06 * std::sin((w_26349 * 2.0))) * num(m3_26354)) : 0.0))), m3_26354, ({ const Value t50029 = get(T4_26350, NM(48), SITE(31407)); truthy(t50029) ? t50029 : get(T4_26350, NM(239), SITE(31408)); }), Value(dir_26348)}; call(G.pen5_2241, undefined, t50028, uint32_t(6)); }); Value f3_26356 = ({ const Value t50030 = get(T4_26350, NM(240), SITE(31409)); truthy(t50030) ? t50030 : get(T4_26350, NM(161), SITE(31410)); }); Value q2_26357 = ({ Value t50031 = G.LOUD_2577; element(t50031, Jmod(double(i32(num(seed2_26347)) & i32(1023.0)), 8.0)); });
(void)({ const Value t50032 = K_26344; ({ const Value t50033[] = {TX(977), X_26345, z_26346, made(SHAPE(453), {Value(dir_26348), Value(w_26349), Value(0.0), ({ Value t50034 = listed({TX(2088), TX(979), TX(2089), TX(2090)}); element(t50034, Jmod(double(i32(num(seed2_26347)) & i32(1023.0)), 4.0)); }), TX(2091), add(Value((num(get(K_26344, NM(123), SITE(31411))) * 2.0)), seed2_26347)})}; invoke(t50032, NM(946), SITE(31412), t50033, uint32_t(4)); }); });
(void)({ const Value t50035 = P14_26355; ({ const Value t50036[] = {listed({listed({listed({Value(0.02), Value(1.5)}), listed({Value(0.28), Value(1.24)}), listed({Value(0.14), Value(0.98)})})}), ({ const Value t50037[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(f3_26356, undefined, t50037, uint32_t(1)); }), Value(Jmax(1.5, (0.17 * num(m3_26354))))}; invoke(t50035, NM(246), SITE(31413), t50036, uint32_t(3)); }); });
(void)({ const Value t50038 = P14_26355; ({ const Value t50039[] = {listed({listed({listed({Value(0.18), Value(1.02)}), listed({Value(0.2), Value(0.86)})})}), ({ const Value t50040[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_26356, undefined, t50040, uint32_t(1)); }), Value(Jmax(1.4, (0.15 * num(m3_26354))))}; invoke(t50038, NM(246), SITE(31414), t50039, uint32_t(3)); }); });
(void)({ const Value t50041 = P14_26355; ({ const Value t50042[] = {(crouch_26351 ? listed({listed({Value((-0.12)), Value(1.44)}), listed({Value((-0.1)), Value(1.72)}), listed({Value(0.5), Value(1.92)}), listed({Value(0.56), Value(1.7)}), listed({Value(0.14), Value(1.4)})}) : listed({listed({Value((-0.16)), Value(1.42)}), listed({Value((-0.14)), Value(1.98)}), listed({Value(0.12), Value(2.02)}), listed({Value(0.2), Value(1.42)})})), ({ const Value t50043[] = {q2_26357}; call(f3_26356, undefined, t50043, uint32_t(1)); })}; invoke(t50041, NM(245), SITE(31415), t50042, uint32_t(2)); }); });
const Value t50044 = listOf((crouch_26351 ? listed({Value(0.66), Value(1.94)}) : listed({Value(0.02), Value(2.18)}))); Value a2_26358 = element(t50044, 0.0); Value b_26359 = element(t50044, 1.0);
(void)({ const Value t50045 = P14_26355; ({ const Value t50046[] = {a2_26358, b_26359, Value(0.13), ({ const Value t50047[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_26356, undefined, t50047, uint32_t(1)); })}; invoke(t50045, NM(231), SITE(31416), t50046, uint32_t(4)); }); });
(void)({ const Value t50048 = P14_26355; ({ const Value t50049[] = {listed({listed({Value((num(a2_26358) - 0.16)), add(b_26359, Value(0.02))}), listed({Value((num(a2_26358) - 0.1)), add(b_26359, Value(0.18))}), listed({add(a2_26358, Value(0.1)), add(b_26359, Value(0.18))}), listed({add(a2_26358, Value(0.15)), add(b_26359, Value(0.04))}), listed({add(a2_26358, Value(0.28)), add(b_26359, Value(0.02))})}), ({ const Value t50050[] = {({ Value t50051 = G.LOUD_2577; element(t50051, Jmod((double(i32(num(seed2_26347)) & i32(1023.0)) + 3.0), 8.0)); })}; call(f3_26356, undefined, t50050, uint32_t(1)); })}; invoke(t50048, NM(245), SITE(31417), t50049, uint32_t(2)); }); });
(void)({ const Value t50052 = P14_26355; ({ const Value t50053[] = {listed({listed({listed({Value((num(a2_26358) - 0.3)), Value((num(b_26359) - 0.36))}), listed({Value(0.72), Value(1.5)})})}), ({ const Value t50054[] = {q2_26357}; call(f3_26356, undefined, t50054, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(m3_26354))))}; invoke(t50052, NM(246), SITE(31418), t50053, uint32_t(3)); }); });
return undefined;
}
// lift2 88963
Value f3049(Value K_26825, double X_26826, Value z_26827, Value g_26828, double h4_26829, Value r_26830) { Globals& G = *now_; 
if (truthy(get(K_26825, NM(1595), SITE(32214)))) {
return undefined;
}
double u_26831 = ({ double t51193 = ({ Value t51192 = get(K_26825, NM(123), SITE(32215)); (num(t51192) * (0.05 + (0.04 * num(r_26830)))); }); (t51193 + (num(r_26830) * 9.0)); }); double q2_26832 = Jmod((Jmod(u_26831, 2.0) + 2.0), 2.0); double y_26833 = (h4_26829 * num(({ const Value t51194[] = {Value(((q2_26832 < 1.0) ? q2_26832 : (2.0 - q2_26832))), Value(0.12), Value(0.88)}; call(G.ease_225, undefined, t51194, uint32_t(3)); }))); double m3_26834 = ({ Value t51195 = get(K_26825, NM(181), SITE(32216)); (num(t51195) / num(add(z_26827, get(K_26825, NM(285), SITE(32217))))); }); Value x_26835 = ({ const Value t51196 = K_26825; ({ const Value t51197[] = {Value(X_26826), z_26827}; invoke(t51196, NM(296), SITE(32218), t51197, uint32_t(2)); }); }); Value Y_26836 = ({ const Value t51198 = K_26825; ({ const Value t51199[] = {add(g_26828, Value(y_26833)), z_26827}; invoke(t51198, NM(297), SITE(32219), t51199, uint32_t(2)); }); }); double e_26837 = Jmax(1.6, (2.4 * m3_26834));
(void)({ Value t51203 = get(K_26825, NM(128), SITE(32221)); ({ const Value t51202 = ({ const Value t51200 = K_26825; ({ const Value t51201[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.95)}; invoke(t51200, NM(233), SITE(32220), t51201, uint32_t(2)); }); }); set(t51203, NM(25), t51202, SITE(32222)); t51202; }); });
(void)({ const Value t51204 = get(K_26825, NM(128), SITE(32223)); ({ const Value t51205[] = {Value((num(x_26835) - (e_26837 / 2.0))), Value((num(Y_26836) - e_26837)), Value(e_26837), Value(e_26837)}; invoke(t51204, NM(44), SITE(32224), t51205, uint32_t(4)); }); });
(void)({ const Value t51206[] = {K_26825, x_26835, Value((num(Y_26836) - (e_26837 / 2.0))), Value((3.2 * e_26837)), G.WARM18_2683, Value(0.45)}; call(G.glow2_2242, undefined, t51206, uint32_t(6)); });
return undefined;
}
// function 89456
Value w3095(const Call& c) { Globals& G = *now_; (void)c;   const Value X_27192 = c.fn->held_()[0]; const Value d_27193 = c.fn->held_()[1]; const Value a2_27184 = c.fn->held_()[2]; const Value Q2_27114 = c.fn->held_()[3]; const double z_27183 = num(c.fn->held_()[4]); const Value K_27113 = c.fn->held_()[5]; const Value j_27194 = c.fn->held_()[6]; const double zz_27195 = num(c.fn->held_()[7]); const Value L3_27117 = c.fn->held_()[8]; const double m3_27185 = num(c.fn->held_()[9]);   
{ Box* e_27196 = box(Value(0.0));
for (bool t52053 = false;; t52053 = true) { if (t52053) { e_27196 = box(e_27196->v); (e_27196->v = Value((num(e_27196->v) + 1.0)));
 } if (!less(e_27196->v, Value(3.0), 0)) break;
{
double C5_27197 = (num(X_27192) - ((num(d_27193) * num(e_27196->v)) * 9.7));
if (((C5_27197 < (num(a2_27184) - 2.0)) || less(Value(C5_27197), add(({ const Value t52054 = Q2_27114; ({ const Value t52055[] = {Value(z_27183)}; invoke(t52054, NM(96), SITE(32775), t52055, uint32_t(1)); }); }), Value(2.0)), 1))) {
continue;
}
(void)({ const Value t52056[] = {K_27113, glue({TX(2126), Value((equal(e_27196->v, Value(0.0)) ? 1.0 : (equal(e_27196->v, Value(2.0)) ? 2.0 : 0.0))), TX(488), j_27194}), Value(9.8), Value((-0.2)), Value(3.8), ({ const Value t52057 = K_27113; ({ const Value t52058[] = {Value(C5_27197), Value(zz_27195)}; invoke(t52057, NM(296), SITE(32776), t52058, uint32_t(2)); }); }), ({ const Value t52059 = K_27113; ({ const Value t52060[] = {add(({ const Value t52061 = Q2_27114; ({ const Value t52062[] = {Value(C5_27197)}; invoke(t52061, NM(364), SITE(32777), t52062, uint32_t(1)); }); }), Value(0.3)), Value(zz_27195)}; invoke(t52059, NM(297), SITE(32778), t52060, uint32_t(2)); }); }), Value(({ Value t52063 = get(K_27113, NM(181), SITE(32779)); (num(t52063) / num(add(Value(zz_27195), get(K_27113, NM(285), SITE(32780))))); })), Value(function(w3096, "", 1, {Value(reinterpret_cast<uint64_t>(e_27196), 0), j_27194}, 2)), get(L3_27117, NM(203), SITE(32781)), made(SHAPE(464), {Value(less(d_27193, Value(0.0), 0))})}; call(G.lay_6361, undefined, t52056, uint32_t(11)); });
}
} }
(void)({ m3_27185; undefined; });
return undefined;
}
// function 89532
Value w3115(const Call& c) { (void)c;   const Value K_27113 = c.fn->held_()[0]; const Value Q2_27114 = c.fn->held_()[1];   
return f3037(K_27113, Q2_27114, 46.3);
}
// function 89544
Value w3119(const Call& c) { (void)c;   const Value Q2_27230 = c.fn->held_()[0];  Value q2_27245 = c[0]; 
return add(({ const Value t52160 = Q2_27230; ({ const Value t52161[] = {q2_27245}; invoke(t52160, NM(364), SITE(32831), t52161, uint32_t(1)); }); }), Value(0.3));
}
// y 89753
Value f3146(double X_27402, double h4_27403, Value K_27388, Value Q2_27389, double z_27391) { 
return ({ const Value t52635 = K_27388; ({ const Value t52636[] = {add(({ const Value t52637 = Q2_27389; ({ const Value t52638[] = {Value(X_27402)}; invoke(t52637, NM(364), SITE(33066), t52638, uint32_t(1)); }); }), Value(h4_27403)), Value(z_27391)}; invoke(t52635, NM(297), SITE(33067), t52636, uint32_t(2)); }); });
}
// t 89800
Value f3150(Value q2_27430, Value K_27412) { 
return ({ const Value t52728 = K_27412; ({ const Value t52729[] = {({ const Value t52730 = K_27412; ({ const Value t52731[] = {({ const Value t52732 = get(K_27412, NM(171), SITE(33119)); ({ const Value t52733[] = {q2_27430}; invoke(t52732, NM(267), SITE(33120), t52733, uint32_t(1)); }); }), get(get(K_27412, NM(171), SITE(33121)), NM(78), SITE(33122)), Value(0.1)}; invoke(t52730, NM(234), SITE(33123), t52731, uint32_t(3)); }); })}; invoke(t52728, NM(233), SITE(33124), t52729, uint32_t(1)); }); });
}
// garden 89946
Value f3160(Value K_27484, Value Q2_27485, double z_27486, double share6_27487) { Globals& G = *now_; 
double G16_27488 = (9.0 + (z_27486 * 0.02)); const Value t52820 = listOf(({ const Value t52819[] = {K_27484, Value(z_27486), Value(10.0)}; call(G.span3_2740, undefined, t52819, uint32_t(3)); })); Value x02_27489 = element(t52820, 0.0); Value x12_27490 = element(t52820, 1.0);
{ Box* i_27491 = box(Value(std::floor((num(x02_27489) / G16_27488))));
for (bool t52821 = false;; t52821 = true) { if (t52821) { i_27491 = box(i_27491->v); (i_27491->v = Value((num(i_27491->v) + 1.0)));
 } if (!({ Value t52822 = i_27491->v; less(t52822, Value(std::ceil((num(x12_27490) / G16_27488))), 2); })) break;
{

if (less(f3161(0.0, Q2_27485, z_27486, i_27491), Value(share6_27487), 1)) {
continue;
}
double X_27493 = (num(({ Value t52823 = i_27491->v; add(t52823, f3161(1.0, Q2_27485, z_27486, i_27491)); })) * G16_27488); double sd_27494 = double(i32((num(f3161(2.0, Q2_27485, z_27486, i_27491)) * 9.0)) | i32(0.0)); double w_27495 = (6.0 + Jmod(sd_27494, 4.0)); double h4_27496 = (8.0 + Jmod(sd_27494, 5.0));
if ((less(Value(X_27493), add(({ const Value t52824 = Q2_27485; ({ const Value t52825[] = {Value(z_27486)}; invoke(t52824, NM(95), SITE(33175), t52825, uint32_t(1)); }); }), Value(8.0)), 0) || (X_27493 > (num(({ const Value t52826 = Q2_27485; ({ const Value t52827[] = {Value(z_27486)}; invoke(t52826, NM(96), SITE(33176), t52827, uint32_t(1)); }); })) - 8.0)))) {
continue;
}
(void)({ const Value t52828[] = {K_27484, glue({TX(2148), Value(w_27495), TX(488), Value(h4_27496), TX(488), Value(sd_27494)}), Value((w_27495 * 1.5)), Value((-0.3)), Value(((h4_27496 * 1.25) + 1.0)), ({ const Value t52829 = K_27484; ({ const Value t52830[] = {Value(X_27493), Value(z_27486)}; invoke(t52829, NM(296), SITE(33177), t52830, uint32_t(2)); }); }), ({ const Value t52831 = K_27484; ({ const Value t52832[] = {({ const Value t52833 = Q2_27485; ({ const Value t52834[] = {Value(X_27493)}; invoke(t52833, NM(364), SITE(33178), t52834, uint32_t(1)); }); }), Value(z_27486)}; invoke(t52831, NM(297), SITE(33179), t52832, uint32_t(2)); }); }), Value(({ Value t52835 = get(K_27484, NM(181), SITE(33180)); (num(t52835) / num(add(Value(z_27486), get(K_27484, NM(285), SITE(33181))))); })), Value(function(w3162, "", 1, {Value(w_27495), Value(h4_27496), Value(sd_27494)}, 2))}; call(G.lay_6361, undefined, t52828, uint32_t(9)); });
}
} }
return undefined;
}
// leg3 92589
Value f3319(Value q2_28682, Value B12_28669, Value x_28672, Value P14_28671) { 
(void)({ const Value t55507 = B12_28669; ({ const Value t55508[] = {listed({listed({listed({add(x_28672, Value((num(q2_28682) * 1.78))), Value(0.0)}), listed({add(x_28672, Value((num(q2_28682) * 1.8))), Value(1.5)}), listed({add(x_28672, Value((num(q2_28682) * 1.5))), Value(2.3)})}), listed({listed({add(x_28672, Value((num(q2_28682) * 1.8))), Value(1.5)}), listed({add(x_28672, Value((num(q2_28682) * 1.92))), Value(2.24)})})}), Value(Jmax(1.4, (0.07 * num(get(B12_28669, NM(235), SITE(34844)))))), Value(1.0), ({ const Value t55509[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(P14_28671, undefined, t55509, uint32_t(1)); })}; invoke(t55507, NM(246), SITE(34845), t55508, uint32_t(4)); }); });
(void)({ const Value t55510 = B12_28669; ({ const Value t55511[] = {Value((num(add(x_28672, Value((num(q2_28682) * 1.78)))) - 0.16)), Value(0.0), Value(0.32), Value(0.06), ({ const Value t55512[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(P14_28671, undefined, t55512, uint32_t(1)); })}; invoke(t55510, NM(214), SITE(34846), t55511, uint32_t(5)); }); });
return undefined;
}
// tar3 92851
Value f3338(Value K_28857) { Globals& G = *now_; 
for (Walk t55878(({ const Value t55879[] = {get(K_28857, NM(119), SITE(35071)), Value((num(get(K_28857, NM(117), SITE(35072))) - 60.0)), add(get(K_28857, NM(118), SITE(35073)), Value(60.0))}; call(G.domesNear_2676, undefined, t55879, uint32_t(3)); })); t55878.next();) { Value d_28867 = t55878.now();
(void)f3197(K_28857, made(SHAPE(515), {add(get(d_28867, NM(77), SITE(35074)), Value(2.0)), Value((num(get(d_28867, NM(75), SITE(35075))) - 2.0)), TX(1410)}));
}
if (truthy(get(K_28857, NM(124), SITE(35076)))) {
return undefined;
}
const Value t55880 = K_28857; needObject(t55880); Value c2_28858 = get(t55880, NM(128), SITE(35077)); Value L3_28859 = get(t55880, NM(171), SITE(35078)); Value PX_28860 = get(t55880, NM(296), SITE(35079)); Value PY_28861 = get(t55880, NM(297), SITE(35080)); Value css12_28862 = get(t55880, NM(233), SITE(35081)); Value mixc16_28863 = get(t55880, NM(234), SITE(35082)); Value world_28864 = get(t55880, NM(119), SITE(35083)); Value f3_28865 = get(t55880, NM(181), SITE(35084)); Value dz_28866 = get(t55880, NM(285), SITE(35085));
if (less(get(K_28857, NM(370), SITE(35086)), Value(1.4), 0)) {
{
Value l_28868 = Value(array()); double q2_28869 = (1.0 - (num(get(K_28857, NM(370), SITE(35087))) / 1.4));
{ Box* e_28870 = box(Value(0.0));
for (bool t55881 = false;; t55881 = true) { if (t55881) { e_28870 = box(e_28870->v); (e_28870->v = Value((num(e_28870->v) + 1.0)));
 } if (!less(e_28870->v, Value(3.0), 0)) break;
{
double z_28871 = ({ Value t55883 = ({ Value t55882 = listed({Value(23.4), Value(20.6), Value(17.4)}); element(t55882, e_28870->v); }); (num(t55883) - num((less(get(K_28857, NM(285), SITE(35089)), Value(0.0), 1) ? get(K_28857, NM(285), SITE(35088)) : Value(0.0)))); }); double m3_28872 = (num(f3_28865) / num(add(Value(z_28871), dz_28866)));
if (less(add(Value(z_28871), dz_28866), Value(12.0), 0)) {
continue;
}
double G16_28873 = 5.2; double a2_28874 = (std::floor((({ Value t55886 = get(K_28857, NM(77), SITE(35090)); (num(t55886) - (({ Value t55885 = ({ const Value t55884[] = {get(K_28857, NM(77), SITE(35091)), Value(z_28871)}; call(PX_28860, undefined, t55884, uint32_t(2)); }); (num(t55885) - num(get(get(K_28857, NM(82), SITE(35092)), NM(7), SITE(35093)))); }) / m3_28872)); }) / G16_28873)) - 1.0); double b_28875 = (std::ceil((num(({ Value t55889 = get(K_28857, NM(77), SITE(35094)); add(t55889, Value((({ Value t55888 = get(K_28857, NM(300), SITE(35095)); (num(t55888) - num(({ const Value t55887[] = {get(K_28857, NM(77), SITE(35096)), Value(z_28871)}; call(PX_28860, undefined, t55887, uint32_t(2)); }))); }) / m3_28872))); })) / G16_28873)) + 1.0);
{ Box* i_28876 = box(Value(a2_28874));
for (bool t55890 = false;; t55890 = true) { if (t55890) { i_28876 = box(i_28876->v); (i_28876->v = Value((num(i_28876->v) + 1.0)));
 } if (!less(i_28876->v, Value(b_28875), 2)) break;
{
double X_28878 = (num(({ Value t55891 = i_28876->v; add(t55891, f3339(1.0, world_28864, e_28870, i_28876)); })) * G16_28873);
if (truthy(({ const Value t55902 = ({ const Value t55899 = ({ const bool t55896 = (less(f3339(0.0, world_28864, e_28870, i_28876), Value(0.5), 1) || !truthy(({ const Value t55892 = K_28857; ({ const Value t55893[] = {Value(X_28878), Value(26.0)}; invoke(t55892, NM(305), SITE(35097), t55893, uint32_t(2)); }); }))); t55896 ? Value(t55896) : ({ const Value t55894 = get(K_28857, NM(197), SITE(35098)); ({ const Value t55895[] = {Value(function(w3340, "", 1, {Value(X_28878)}, 2))}; invoke(t55894, NM(55), SITE(35099), t55895, uint32_t(1)); }); }); }); truthy(t55899) ? t55899 : Value(less(({ const Value t55897 = get(K_28857, NM(78), SITE(35100)); ({ const Value t55898[] = {Value(X_28878), Value(30.0)}; invoke(t55897, NM(306), SITE(35101), t55898, uint32_t(2)); }); }), Value(0.3), 1)); }); truthy(t55902) ? t55902 : Value(less(({ const Value t55900 = world_28864; ({ const Value t55901[] = {Value(X_28878), Value(function(w3341, "", 1, {}, 2))}; invoke(t55900, NM(302), SITE(35102), t55901, uint32_t(2)); }); }), Value(0.6), 0)); }))) {
continue;
}
double R3_28879 = (0.25 + (0.9 * Jpow(num(f3339(2.0, world_28864, e_28870, i_28876)), 2.0)));
(void)({ const Value t55903 = l_28868; ({ const Value t55904[] = {listed({({ const Value t55905[] = {Value(X_28878), Value(z_28871)}; call(PX_28860, undefined, t55905, uint32_t(2)); }), add(({ const Value t55906[] = {({ const Value t55907 = world_28864; ({ const Value t55908[] = {Value(X_28878)}; invoke(t55907, NM(40), SITE(35103), t55908, uint32_t(1)); }); }), Value(z_28871)}; call(PY_28861, undefined, t55906, uint32_t(2)); }), Value(2.0)), Value((R3_28879 * m3_28872)), Value(((R3_28879 * m3_28872) * 0.2))})}; invoke(t55903, NM(2), SITE(35104), t55904, uint32_t(1)); }); });
}
} }
}
} }
if (truthy(lengthOf(l_28868, SITE(35105)))) {
{

(void)f3342(1.14, 0.0, 0.0, c2_28858, l_28868);
(void)({ const Value t55911 = ({ const Value t55909[] = {({ const Value t55910[] = {get(K_28857, NM(364), SITE(35106)), G.WHITE22_2890, Value(0.14)}; call(mixc16_28863, undefined, t55910, uint32_t(3)); }), Value(q2_28869)}; call(css12_28862, undefined, t55909, uint32_t(2)); }); set(c2_28858, NM(25), t55911, SITE(35107)); t55911; });
(void)({ const Value t55912 = c2_28858; invoke(t55912, NM(161), SITE(35108), nullptr, uint32_t(0)); });
(void)f3342(1.0, 0.0, 0.0, c2_28858, l_28868);
(void)({ const Value t55915 = ({ const Value t55913[] = {({ const Value t55914[] = {get(K_28857, NM(364), SITE(35109)), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.3 + (0.4 * num(get(L3_28859, NM(263), SITE(35110))))))}; call(mixc16_28863, undefined, t55914, uint32_t(3)); }), Value(q2_28869)}; call(css12_28862, undefined, t55913, uint32_t(2)); }); set(c2_28858, NM(25), t55915, SITE(35111)); t55915; });
(void)({ const Value t55916 = c2_28858; invoke(t55916, NM(161), SITE(35112), nullptr, uint32_t(0)); });
(void)f3342(0.72, ((-num(get(L3_28859, NM(84), SITE(35113)))) * 0.2), 0.2, c2_28858, l_28868);
(void)({ const Value t55919 = ({ const Value t55917[] = {({ const Value t55918[] = {get(K_28857, NM(364), SITE(35114)), G.BLACK19_2891, Value(0.14)}; call(mixc16_28863, undefined, t55918, uint32_t(3)); }), Value(q2_28869)}; call(css12_28862, undefined, t55917, uint32_t(2)); }); set(c2_28858, NM(25), t55919, SITE(35115)); t55919; });
(void)({ const Value t55920 = c2_28858; invoke(t55920, NM(161), SITE(35116), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
Value w3338(const Call& c) { (void)c;  return Value(f3338(c[0])); }
// function 93004
Value w3352(const Call& c) { (void)c;   const Value x_28939 = c.fn->held_()[0]; const Value u_28960 = c.fn->held_()[1]; const Value R3_28940 = c.fn->held_()[2]; const Value h4_28946 = c.fn->held_()[3];  Value __28961 = c[0]; Value i_28962 = c[1]; 
double a2_28963 = (((num(i_28962) / 8.0) * M_PI) / 2.0);
return listed({add(x_28939, Value(((num(u_28960) * num(R3_28940)) * std::cos(a2_28963)))), Value(((std::sin(a2_28963) * num(R3_28940)) * num(h4_28946)))});
}
// lattice 93031
Value f3355(Value P14_28981, Value x_28982, double w0_28983, double w1_28984, Value h4_28985, double n3_28986) { 
Value l_28987 = listed({listed({listed({Value((num(x_28982) - w0_28983)), Value(0.0)}), listed({Value((num(x_28982) - w1_28984)), h4_28985})}), listed({listed({add(x_28982, Value(w0_28983)), Value(0.0)}), listed({add(x_28982, Value(w1_28984)), h4_28985})})});
{ double i_28988 = 0.0;
for (; (i_28988 < n3_28986); (i_28988 = (i_28988 + 1.0))) {
{
double a2_28989 = ((num(h4_28985) * i_28988) / n3_28986); double b_28990 = ((num(h4_28985) * (i_28988 + 1.0)) / n3_28986);
(void)({ const Value t56136 = l_28987; ({ const Value t56137[] = {listed({listed({Value((num(x_28982) - num(f3356(a2_28989, w0_28983, w1_28984, h4_28985)))), Value(a2_28989)}), listed({add(x_28982, f3356(b_28990, w0_28983, w1_28984, h4_28985)), Value(b_28990)})}), listed({listed({add(x_28982, f3356(a2_28989, w0_28983, w1_28984, h4_28985)), Value(a2_28989)}), listed({Value((num(x_28982) - num(f3356(b_28990, w0_28983, w1_28984, h4_28985)))), Value(b_28990)})}), listed({listed({Value((num(x_28982) - num(f3356(b_28990, w0_28983, w1_28984, h4_28985)))), Value(b_28990)}), listed({add(x_28982, f3356(b_28990, w0_28983, w1_28984, h4_28985)), Value(b_28990)})})}; invoke(t56136, NM(2), SITE(35270), t56137, uint32_t(3)); }); });
}
} }
return l_28987;
}
// rim4 94414
double f3380(Value r_29140, Value far7_29113) { Globals& G = *now_; 
return ({ double t56445 = ({ Value t56443 = ({ Value t56441 = ({ const Value t56440[] = {r_29140}; call(G.high2_3008, undefined, t56440, uint32_t(1)); }); add(t56441, Value(((less(r_29140, Value((-0.4)), 1) && less(r_29140, Value(0.4), 0)) ? ((70.0 * std::sin((num(r_29140) * 21.0))) - 60.0) : 0.0))); }); (num(t56443) - ({ double t56442 = ((less(r_29140, Value(1.9), 1) && less(r_29140, Value(3.2), 0)) ? (210.0 * std::sin((((num(r_29140) - 1.9) / 1.3) * M_PI))) : 0.0); (t56442 * (truthy(far7_29113) ? 0.0 : 1.0)); })); }); (t56445 + ((std::fabs(num(r_29140)) > 0.5) ? (26.0 * num(({ const Value t56444[] = {Value(5.0), Value(3.0), Value((num(r_29140) * 3.1))}; call(G.noise_227, undefined, t56444, uint32_t(3)); }))) : 0.0)); });
}
// office_ 95382
Value f3470(Value K_29870, Value P14_29871, Value a2_29872, Value w_29873, Value s2_29874, Value X_29875, Value fl_29876, Value Z6_29877) { Globals& G = *now_; if (missing(Z6_29877)) Z6_29877 = Value(G.FZ_3018); 
const Value t58069 = K_29870; needObject(t58069); Value L3_29878 = get(t58069, NM(171), SITE(36335)); Value f3_29879 = ({ const Value t58070[] = {K_29870}; call(G.near6_2238, undefined, t58070, uint32_t(1)); }); double h4_29881 = 3.5; double g_29882 = 5.0; double top2_29883 = (g_29882 + (num(fl_29876) * h4_29881)); bool glass3_29884 = less(f3471(1.0, s2_29874), Value(0.5), 0); Value ti_29885 = (glass3_29884 ? listed({Value(110.0), Value(136.0), Value(152.0)}) : ({ Value t58071 = listed({listed({Value(186.0), Value(178.0), Value(164.0)}), listed({Value(200.0), Value(200.0), Value(196.0)}), listed({Value(150.0), Value(140.0), Value(130.0)}), listed({Value(168.0), Value(172.0), Value(174.0)})}); element(t58071, double(i32((num(f3471(2.0, s2_29874)) * 4.0)) | i32(0.0))); })); Value body3_29886 = (glass3_29884 ? ({ const Value t58072 = K_29870; ({ const Value t58073[] = {({ const Value t58074 = K_29870; ({ const Value t58075[] = {({ const Value t58076 = K_29870; ({ const Value t58077[] = {({ const Value t58078 = L3_29878; ({ const Value t58079[] = {ti_29885}; invoke(t58078, NM(267), SITE(36336), t58079, uint32_t(1)); }); }), get(L3_29878, NM(274), SITE(36337)), Value((0.4 * num(get(L3_29878, NM(263), SITE(36338)))))}; invoke(t58076, NM(234), SITE(36339), t58077, uint32_t(3)); }); }), get(L3_29878, NM(78), SITE(36340)), Value(0.14)}; invoke(t58074, NM(234), SITE(36341), t58075, uint32_t(3)); }); })}; invoke(t58072, NM(233), SITE(36342), t58073, uint32_t(1)); }); }) : ({ const Value t58080[] = {ti_29885}; call(f3_29879, undefined, t58080, uint32_t(1)); }));
(void)({ const Value t58081[] = {K_29870, P14_29871, X_29875, a2_29872, w_29873, Value(top2_29883), Z6_29877, Value(16.0), ({ const Value t58082[] = {({ const Value t58083 = ti_29885; ({ const Value t58084[] = {Value(function(w3472, "", 1, {}, 2))}; invoke(t58083, NM(16), SITE(36343), t58084, uint32_t(1)); }); })}; call(f3_29879, undefined, t58082, uint32_t(1)); })}; call(G.flank2_3026, undefined, t58081, uint32_t(9)); });
(void)({ const Value t58085 = P14_29871; ({ const Value t58086[] = {a2_29872, Value(0.0), w_29873, Value(top2_29883), body3_29886}; invoke(t58085, NM(82), SITE(36344), t58086, uint32_t(5)); }); });
if (glass3_29884) {
{
(void)({ const Value t58087[] = {K_29870, P14_29871, a2_29872, Value(g_29882), w_29873, Value((num(fl_29876) * h4_29881)), Value(Jround((num(w_29873) / 1.6))), fl_29876, s2_29874, made(SHAPE(533), {Value(0.92), Value(0.8), listed({Value(96.0), Value(122.0), Value(138.0)}), Value(0.42), Value(0.42)})}; call(G.panes4_2972, undefined, t58087, uint32_t(10)); });
}
} else {
if (less(f3471(3.0, s2_29874), Value(0.5), 0)) {
(void)({ const Value t58088[] = {K_29870, P14_29871, add(a2_29872, Value(0.6)), Value(g_29882), Value((num(w_29873) - 1.2)), Value((num(fl_29876) * h4_29881)), Value(Jround((num(w_29873) / 2.4))), fl_29876, s2_29874, made(SHAPE(531), {Value(0.74), Value(0.56), Value(0.42)})}; call(G.panes4_2972, undefined, t58088, uint32_t(10)); });
} else {
(void)({ const Value t58089[] = {K_29870, P14_29871, add(a2_29872, Value(0.3)), Value(g_29882), Value((num(w_29873) - 0.6)), Value((num(fl_29876) * h4_29881)), Value(Jround((num(w_29873) / 1.8))), fl_29876, s2_29874, made(SHAPE(531), {Value(1.0), Value(0.52), Value(0.42)})}; call(G.panes4_2972, undefined, t58089, uint32_t(10)); });
}
}
(void)({ const Value t58090 = P14_29871; ({ const Value t58091[] = {a2_29872, Value(0.0), w_29873, Value(g_29882), ({ const Value t58092[] = {(glass3_29884 ? listed({Value(150.0), Value(156.0), Value(158.0)}) : ({ const Value t58093 = ti_29885; ({ const Value t58094[] = {Value(function(w3473, "", 1, {}, 2))}; invoke(t58093, NM(16), SITE(36345), t58094, uint32_t(1)); }); }))}; call(f3_29879, undefined, t58092, uint32_t(1)); })}; invoke(t58090, NM(82), SITE(36346), t58091, uint32_t(5)); }); });
(void)({ const Value t58095 = P14_29871; ({ const Value t58096[] = {add(a2_29872, Value(1.0)), Value(0.2), Value((num(w_29873) - 2.0)), Value((g_29882 - 1.2)), ({ const Value t58097 = K_29870; ({ const Value t58098[] = {({ const Value t58099 = K_29870; ({ const Value t58100[] = {({ const Value t58101 = K_29870; ({ const Value t58102[] = {({ const Value t58103 = L3_29878; ({ const Value t58104[] = {listed({Value(104.0), Value(120.0), Value(128.0)})}; invoke(t58103, NM(267), SITE(36347), t58104, uint32_t(1)); }); }), get(L3_29878, NM(274), SITE(36348)), Value(0.2)}; invoke(t58101, NM(234), SITE(36349), t58102, uint32_t(3)); }); }), listed({Value(255.0), Value(236.0), Value(206.0)}), Value(((0.72 * num(({ const Value t58105[] = {K_29870}; call(G.eve3_2965, undefined, t58105, uint32_t(1)); }))) + 0.08))}; invoke(t58099, NM(234), SITE(36350), t58100, uint32_t(3)); }); })}; invoke(t58097, NM(233), SITE(36351), t58098, uint32_t(1)); }); })}; invoke(t58095, NM(82), SITE(36352), t58096, uint32_t(5)); }); });
if (less(get(P14_29871, NM(235), SITE(36353)), Value(4.0), 1)) {
(void)({ const Value t58106 = P14_29871; ({ const Value t58107[] = {({ const Value t58108 = global(NM(154), SITE(36354)); ({ const Value t58109[] = {made(SHAPE(11), {Value(Jround((num(w_29873) / 3.0)))}), Value(function(w3474, "", 2, {a2_29872, w_29873, Value(g_29882)}, 2))}; invoke(t58108, NM(100), SITE(36355), t58109, uint32_t(2)); }); }), ({ const Value t58110[] = {listed({Value(100.0), Value(104.0), Value(106.0)})}; call(f3_29879, undefined, t58110, uint32_t(1)); }), Value(1.0)}; invoke(t58106, NM(246), SITE(36356), t58107, uint32_t(3)); }); });
}
(void)({ Value t58112 = add(a2_29872, Value(1.0)); double t58113 = (num(w_29873) - 2.0); f263(K_29870, P14_29871, t58112, 0.2, t58113, (g_29882 - 1.2), s2_29874, ({ const Value t58111[] = {K_29870}; call(G.eve3_2965, undefined, t58111, uint32_t(1)); })); });
(void)({ const Value t58114 = P14_29871; ({ const Value t58115[] = {add(a2_29872, Value((num(w_29873) * 0.4))), Value(2.7), Value((num(w_29873) * 0.2)), Value(0.3), ({ const Value t58116[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(f3_29879, undefined, t58116, uint32_t(1)); })}; invoke(t58114, NM(82), SITE(36357), t58115, uint32_t(5)); }); });
(void)({ const Value t58117 = P14_29871; ({ const Value t58118[] = {({ const Value t58119[] = {get(G.WORD_2962, NM(1643), SITE(36358)), s2_29874}; call(G.turnOf_3017, undefined, t58119, uint32_t(2)); }), add(a2_29872, Value((num(w_29873) / 2.0))), Value((g_29882 - 0.82)), Value(0.6), ({ const Value t58120 = K_29870; ({ const Value t58121[] = {({ const Value t58122 = K_29870; ({ const Value t58123[] = {({ const Value t58124 = L3_29878; ({ const Value t58125[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; invoke(t58124, NM(267), SITE(36359), t58125, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(210.0)}), Value((0.7 * num(({ const Value t58126[] = {K_29870}; call(G.eve3_2965, undefined, t58126, uint32_t(1)); }))))}; invoke(t58122, NM(234), SITE(36360), t58123, uint32_t(3)); }); })}; invoke(t58120, NM(233), SITE(36361), t58121, uint32_t(1)); }); }), TX(11)}; invoke(t58117, NM(37), SITE(36362), t58118, uint32_t(6)); }); });
(void)({ const Value t58127 = P14_29871; ({ const Value t58128[] = {Value((num(a2_29872) - 0.1)), Value(top2_29883), add(w_29873, Value(0.2)), Value(0.8), ({ const Value t58129[] = {(glass3_29884 ? listed({Value(160.0), Value(168.0), Value(172.0)}) : ({ const Value t58130 = ti_29885; ({ const Value t58131[] = {Value(function(w3475, "", 1, {}, 2))}; invoke(t58130, NM(16), SITE(36363), t58131, uint32_t(1)); }); }))}; call(f3_29879, undefined, t58129, uint32_t(1)); })}; invoke(t58127, NM(82), SITE(36364), t58128, uint32_t(5)); }); });
if (less(f3471(6.0, s2_29874), Value(0.5), 0)) {
(void)({ const Value t58132 = P14_29871; ({ const Value t58133[] = {add(a2_29872, Value((num(w_29873) * 0.25))), Value((top2_29883 + 0.8)), Value((num(w_29873) * 0.5)), Value(2.6), ({ const Value t58134[] = {listed({Value(164.0), Value(168.0), Value(168.0)})}; call(f3_29879, undefined, t58134, uint32_t(1)); })}; invoke(t58132, NM(82), SITE(36365), t58133, uint32_t(5)); }); });
}
return undefined;
}
Value w3470(const Call& c) { (void)c;  return Value(f3470(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// function 95396
Value w3475(const Call& c) { (void)c;     Value v_29892 = c[0]; 
return Value((num(v_29892) * 0.86));
}
// f3 96985
Value f3614(Value q2_30941, Value K_30927, Value o_30931) { 
return ({ const Value t61145 = K_30927; ({ const Value t61146[] = {({ const Value t61147 = K_30927; ({ const Value t61148[] = {({ const Value t61149 = K_30927; ({ const Value t61150[] = {get(o_30931, NM(108), SITE(37795)), ({ const Value t61151 = get(K_30927, NM(171), SITE(37796)); ({ const Value t61152[] = {q2_30941}; invoke(t61151, NM(267), SITE(37797), t61152, uint32_t(1)); }); })}; invoke(t61149, NM(284), SITE(37798), t61150, uint32_t(2)); }); }), get(get(K_30927, NM(171), SITE(37799)), NM(78), SITE(37800)), Value((0.16 + (0.3 * (1.0 - num(get(get(K_30927, NM(171), SITE(37801)), NM(263), SITE(37802)))))))}; invoke(t61147, NM(234), SITE(37803), t61148, uint32_t(3)); }); })}; invoke(t61145, NM(233), SITE(37804), t61146, uint32_t(1)); }); });
}
// function 100970
Value w3664(const Call& c) { (void)c;   const Value w_31337 = c.fn->held_()[0]; const double S03_31334 = num(c.fn->held_()[1]); const Value len2_31335 = c.fn->held_()[2];  Value u_31340 = c[0]; 
return Value(less(({ const Value t61993 = w_31337; ({ const Value t61994[] = {Value((S03_31334 + (num(u_31340) * num(len2_31335)))), Value(function(w3665, "", 1, {}, 2))}; invoke(t61993, NM(302), SITE(38210), t61994, uint32_t(2)); }); }), Value(0.1), 1));
}
// land 101092
Value f3687(Value a2_31530, Value b_31531, Value sc_31479, Value out10_31481, Value q2_31504, Value v_31516, Value side7_31495, double X_31500) { 
return ({ const Value t62168 = sc_31479; ({ const Value t62169[] = {out10_31481, ({ Value t62172 = ({ Value t62171 = get(q2_31504, NM(7), SITE(38331)); add(t62171, Value(({ Value t62170 = get(q2_31504, NM(128), SITE(38332)); (num(t62170) * num(add(v_31516, Value((num(side7_31495) * num(b_31531)))))); }))); }); add(t62172, Value((num(get(q2_31504, NM(115), SITE(38333))) * num(a2_31530)))); }), Value(({ Value t62175 = ({ Value t62174 = get(q2_31504, NM(108), SITE(38334)); add(t62174, Value(({ Value t62173 = get(q2_31504, NM(115), SITE(38335)); (num(t62173) * num(add(v_31516, Value((num(side7_31495) * num(b_31531)))))); }))); }); (num(t62175) - (num(get(q2_31504, NM(128), SITE(38336))) * num(a2_31530))); })), add(Value(X_31500), a2_31530)}; invoke(t62168, NM(423), SITE(38337), t62169, uint32_t(4)); }); });
}
// function 101356
Value w3705(const Call& c) { (void)c;   const Value ro_31649 = c.fn->held_()[0];  Value p2_31674 = c[0]; 
return add(f3700(p2_31674), Value(0.4));
}
// W8 101361
Value f3709(double o0_31683, double h0_31684, Value o1_31685, double h1_31686, double h22_31687, double h32_31688, Value c2_31689, Value L3_31634, Value p_31679, Value out10_31635) { 
return ({ const Value t62459 = L3_31634; ({ const Value t62460[] = {f3698(p_31679, Value(o0_31683), h0_31684, out10_31635), f3698(p_31679, o1_31685, h1_31686, out10_31635), f3698(p_31679, o1_31685, h22_31687, out10_31635), f3698(p_31679, Value(o0_31683), h32_31688, out10_31635), c2_31689, Value(3.0)}; invoke(t62459, NM(1626), SITE(38458), t62460, uint32_t(6)); }); });
}
// F6 101968
Value f3733(Value s2_31929, Value C5_31895, Value sc_31887, Value out10_31889) { 
Value p_31930 = ({ const Value t63262 = C5_31895; ({ const Value t63263[] = {s2_31929}; invoke(t63262, NM(176), SITE(38827), t63263, uint32_t(1)); }); });
if (!truthy(p_31930)) {
(void)({ const Value t63264 = C5_31895; ({ const Value t63265[] = {s2_31929, (p_31930 = ({ const Value t63266 = sc_31887; ({ const Value t63267[] = {s2_31929, out10_31889}; invoke(t63266, NM(173), SITE(38828), t63267, uint32_t(2)); }); }))}; invoke(t63264, NM(179), SITE(38829), t63265, uint32_t(2)); }); });
}
return p_31930;
}
// function 104868
Value w3860(const Call& c) { (void)c;   const Value out10_32660 = c.fn->held_()[0];  Value i_32878 = c[0]; Value X_32879 = c[1]; 
if ((less(X_32879, Value(6.0), 0) && less(X_32879, Value((-8.0)), 1))) {
return undefined;
}
for (Walk t64234(listed({listed({Value((-3.7)), Value(1.0)}), listed({Value(0.0), Value(1.0)})})); t64234.next();) { const Value t64235 = listOf(t64234.now()); Value o_32880 = element(t64235, 0.0); Value g_32881 = element(t64235, 1.0);
{
Value c2_32882 = listed({Value(172.0), Value(172.0), Value(160.0)}); Value x_32883 = add(X_32879, Value(9.0));
(void)({ const Value t64236 = out10_32660; ({ const Value t64237[] = {made(SHAPE(582), {listed({listed({x_32883, Value((num(o_32880) - 0.09))}), listed({add(x_32883, Value(1.9)), Value((num(o_32880) - 0.09))}), listed({add(x_32883, Value(1.9)), add(o_32880, Value(0.09))}), listed({x_32883, add(o_32880, Value(0.09))})}), c2_32882})}; invoke(t64236, NM(2), SITE(39271), t64237, uint32_t(1)); }); });
(void)({ const Value t64238 = out10_32660; ({ const Value t64239[] = {made(SHAPE(582), {listed({listed({add(x_32883, Value(1.9)), Value((num(o_32880) - 0.32))}), listed({add(x_32883, Value(3.0)), o_32880}), listed({add(x_32883, Value(3.0)), o_32880}), listed({add(x_32883, Value(1.9)), add(o_32880, Value(0.32))})}), c2_32882})}; invoke(t64238, NM(2), SITE(39272), t64239, uint32_t(1)); }); });
(void)({ g_32881; undefined; });
}
}
return undefined;
}
// mend 104976
Value f3868(Value w_32935, Value P14_32936, Value at14_32937, double S03_32938, Value S110_32939) { Globals& G = *now_; 
Value lies3_32940 = (truthy(get(w_32935, NM(92), SITE(39296))) ? ({ Value t64317 = ({ const Value t64314[] = {w_32935}; call(G.siteOf_3331, undefined, t64314, uint32_t(1)); }); Value t64318 = ({ const Value t64315[] = {Value((S03_32938 - num(get(get(w_32935, NM(92), SITE(39288)), NM(77), SITE(39289))))), Value((-62.0))}; call(G.max10_3335, undefined, t64315, uint32_t(2)); }); Value t64319 = ({ const Value t64316[] = {Value((num(S110_32939) - num(get(get(w_32935, NM(92), SITE(39290)), NM(77), SITE(39291))))), get(get(w_32935, NM(92), SITE(39292)), NM(75), SITE(39293))}; call(G.min10_3334, undefined, t64316, uint32_t(2)); }); f3825(t64317, t64318, t64319, get(get(w_32935, NM(92), SITE(39294)), NM(1704), SITE(39295))); }) : null);
if (truthy(({ const Value t64321 = lies3_32940; !truthy(t64321) ? t64321 : Value(((!truthy(lengthOf(lies3_32940, SITE(39297))) || ({ double t64320 = (S03_32938 - num(get(get(w_32935, NM(92), SITE(39298)), NM(77), SITE(39299)))); less(Value(t64320), get(get(w_32935, NM(92), SITE(39300)), NM(75), SITE(39301)), 1); })) || ((num(S110_32939) - num(get(get(w_32935, NM(92), SITE(39302)), NM(77), SITE(39303)))) < (-62.0)))); }))) {
return null;
}
Value A3_32941 = (truthy(lies3_32940) ? made(SHAPE(587), {Value(function(w3869, "strips", 0, {}, 2)), Value(function(w3870, "marks", 0, {}, 2)), Value(function(w3871, "look", 0, {w_32935}, 2))}) : ({ const Value t64322[] = {w_32935}; call(G.ageOf_1365, undefined, t64322, uint32_t(1)); })); Value V3_32942 = Value(array()); double step4_32943 = ({ Value t64323 = get(element(P14_32936, 1.0), NM(77), SITE(39304)); (num(t64323) - num(get(element(P14_32936, 0.0), NM(77), SITE(39305)))); });







for (Walk t64324(({ const Value t64325 = A3_32941; ({ const Value t64326[] = {Value(S03_32938), S110_32939}; invoke(t64325, NM(1293), SITE(39306), t64326, uint32_t(2)); }); })); t64324.next();) { Value q2_33073 = t64324.now();
if (({ Value t64327 = get(q2_33073, NM(1294), SITE(39307)); !equal(t64327, ({ 0.0; undefined; })); })) {
{
{ Value s2_33074 = get(q2_33073, NM(95), SITE(39308));
for (; ({ Value t64329 = s2_33074; less(t64329, Value((num(get(q2_33073, NM(96), SITE(39309))) - 0.01)), 0); }); ) {
{
Value e_33075 = ({ const Value t64330[] = {get(q2_33073, NM(96), SITE(39310)), Value((num(add(({ const Value t64331[] = {Value(((num(s2_33074) / step4_32943) + 0.000001))}; call(G.floor7_3336, undefined, t64331, uint32_t(1)); }), Value(1.0))) * step4_32943))}; call(G.min10_3334, undefined, t64330, uint32_t(2)); }); Value c0_33077 = ({ Value t64332 = get(q2_33073, NM(181), SITE(39311)); f3874(t64332, f3891(s2_33074, q2_33073)); }); Value c1_33078 = ({ Value t64333 = get(q2_33073, NM(181), SITE(39312)); f3874(t64333, f3891(e_33075, q2_33073)); }); Value l0_33079 = ({ Value t64336 = s2_33074; f3872(t64336, ({ const Value t64334 = q2_33073; ({ const Value t64335[] = {s2_33074}; invoke(t64334, NM(1297), SITE(39313), t64335, uint32_t(1)); }); }), P14_32936, S03_32938, step4_32943, at14_32937); }); Value l1_33080 = ({ Value t64339 = s2_33074; f3872(t64339, ({ const Value t64337 = q2_33073; ({ const Value t64338[] = {s2_33074}; invoke(t64337, NM(1295), SITE(39314), t64338, uint32_t(1)); }); }), P14_32936, S03_32938, step4_32943, at14_32937); }); Value r0_33081 = f3872(e_33075, ({ const Value t64340 = q2_33073; ({ const Value t64341[] = {e_33075}; invoke(t64340, NM(1297), SITE(39315), t64341, uint32_t(1)); }); }), P14_32936, S03_32938, step4_32943, at14_32937); Value r12_33082 = f3872(e_33075, ({ const Value t64342 = q2_33073; ({ const Value t64343[] = {e_33075}; invoke(t64342, NM(1295), SITE(39316), t64343, uint32_t(1)); }); }), P14_32936, S03_32938, step4_32943, at14_32937);
(void)f3873(l1_33080, 0.0, 0.0, 0.0, c0_33077, V3_32942);
(void)f3873(l0_33079, 0.0, 0.0, 0.0, c0_33077, V3_32942);
(void)f3873(r0_33081, 0.0, 0.0, 0.0, c1_33078, V3_32942);
(void)f3873(l1_33080, 0.0, 0.0, 0.0, c0_33077, V3_32942);
(void)f3873(r0_33081, 0.0, 0.0, 0.0, c1_33078, V3_32942);
(void)f3873(r12_33082, 0.0, 0.0, 0.0, c1_33078, V3_32942);
(void)(s2_33074 = e_33075);
}
} }
}
} else {
if (truthy(get(q2_33073, NM(484), SITE(39317)))) {
{
Value l_33085 = listed({listed({get(q2_33073, NM(95), SITE(39318)), ({ const Value t64344 = q2_33073; ({ const Value t64345[] = {get(q2_33073, NM(95), SITE(39319))}; invoke(t64344, NM(1295), SITE(39320), t64345, uint32_t(1)); }); })})});
{ double s2_33086 = (num(({ const Value t64347[] = {Value(((num(get(q2_33073, NM(95), SITE(39321))) / step4_32943) + 0.01))}; call(G.ceil_3337, undefined, t64347, uint32_t(1)); })) * step4_32943);
for (; ({ double t64348 = s2_33086; less(Value(t64348), get(q2_33073, NM(96), SITE(39322)), 0); }); (void)(s2_33086 = (s2_33086 + step4_32943))) {
(void)({ const Value t64349 = l_33085; ({ const Value t64350[] = {listed({Value(s2_33086), ({ const Value t64351 = q2_33073; ({ const Value t64352[] = {Value(s2_33086)}; invoke(t64351, NM(1295), SITE(39323), t64352, uint32_t(1)); }); })})}; invoke(t64349, NM(2), SITE(39324), t64350, uint32_t(1)); }); });
} }
(void)({ const Value t64353 = l_33085; ({ const Value t64354[] = {listed({get(q2_33073, NM(96), SITE(39325)), ({ const Value t64355 = q2_33073; ({ const Value t64356[] = {get(q2_33073, NM(96), SITE(39326))}; invoke(t64355, NM(1295), SITE(39327), t64356, uint32_t(1)); }); })})}; invoke(t64353, NM(2), SITE(39328), t64354, uint32_t(1)); }); });
(void)f3887(l_33085, Value(0.05), listed({Value(0.6), Value(0.6), Value(0.6)}), undefined, step4_32943, S03_32938, S110_32939, V3_32942, P14_32936, at14_32937);
}
}
}
}
if (truthy(lies3_32940)) {
{

for (Walk t64357(lies3_32940); t64357.next();) { Value q2_33090 = t64357.now();
if (!truthy(get(q2_33090, NM(128), SITE(39329)))) {
if (truthy(get(q2_33090, NM(221), SITE(39330)))) { (void)({ Value t64358 = f3892(get(q2_33090, NM(221), SITE(39331)), w_32935); f3879(t64358, get(q2_33090, NM(181), SITE(39332)), w_32935, A3_32941, S03_32938, S110_32939, step4_32943, P14_32936, at14_32937, V3_32942); });
 } else { (void)({ Value t64359 = f3892(get(q2_33090, NM(183), SITE(39333)), w_32935); Value t64360 = get(q2_33090, NM(4), SITE(39334)); f3887(t64359, t64360, get(q2_33090, NM(181), SITE(39335)), undefined, step4_32943, S03_32938, S110_32939, V3_32942, P14_32936, at14_32937); });
 }
}
}
}
}
Value L3_32952 = Value(array());
{ Value j_33091 = ({ const Value t64362[] = {Value(((S03_32938 - 80.0) / G.CELL7_1340))}; call(G.floor7_3336, undefined, t64362, uint32_t(1)); });
for (; less(Value(({ Value t64363 = j_33091; (num(t64363) * G.CELL7_1340); })), S110_32939, 0); (j_33091 = Value((num(j_33091) + 1.0)))) {
for (Walk t64364(({ const Value t64365 = A3_32941; ({ const Value t64366[] = {j_33091}; invoke(t64365, NM(1012), SITE(39336), t64366, uint32_t(1)); }); })); t64364.next();) { Value m3_33092 = t64364.now();
{
if ((less(get(m3_33092, NM(96), SITE(39337)), Value(S03_32938), 0) || less(get(m3_33092, NM(95), SITE(39338)), S110_32939, 1))) {
continue;
}
if (equal(get(m3_33092, NM(122), SITE(39339)), TX(512))) {
(void)({ const Value t64367 = L3_32952; ({ const Value t64368[] = {m3_33092}; invoke(t64367, NM(2), SITE(39340), t64368, uint32_t(1)); }); });
} else {
{
(void)({ Value t64369 = get(m3_33092, NM(221), SITE(39341)); f3879(t64369, get(m3_33092, NM(181), SITE(39342)), w_32935, A3_32941, S03_32938, S110_32939, step4_32943, P14_32936, at14_32937, V3_32942); });
if (truthy(({ const bool t64370 = less(get(m3_33092, NM(206), SITE(39343)), Value(0.5), 1); t64370 ? Value(t64370) : get(m3_33092, NM(151), SITE(39344)); }))) {
(void)({ const Value t64371 = L3_32952; ({ const Value t64372[] = {made(SHAPE(588), {get(m3_33092, NM(221), SITE(39345)), Value(0.05), ({ const Value t64373 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t64374[] = {Value(function(w3894, "", 0, {m3_33092}, 2))}; invoke(t64373, NM(16), SITE(39346), t64374, uint32_t(1)); }); }), Value(1.0)})}; invoke(t64371, NM(2), SITE(39347), t64372, uint32_t(1)); }); });
}
}
}
}
}
} }
for (Walk t64375(L3_32952); t64375.next();) { Value m3_33093 = t64375.now();
(void)({ Value t64376 = get(m3_33093, NM(221), SITE(39348)); Value t64377 = get(m3_33093, NM(4), SITE(39349)); Value t64378 = get(m3_33093, NM(181), SITE(39350)); f3887(t64376, t64377, t64378, get(m3_33093, NM(382), SITE(39351)), step4_32943, S03_32938, S110_32939, V3_32942, P14_32936, at14_32937); });
}
return (truthy(lengthOf(V3_32942, SITE(39353))) ? ({ const Value t64379[] = {V3_32942}; construct(global(NM(510), SITE(39352)), t64379, uint32_t(1)); }) : null);
}
// function 107842
Value w4045(const Call& c) { (void)c;     Value q2_34009 = c[0]; 
return Value(!truthy(get(q2_34009, NM(1215), SITE(40985))));
}
// sheet 108162
Value w4080(const Call& c) { (void)c;   const Value f3_34183 = c.fn->held_()[0]; const Value lots_34211 = c.fn->held_()[1]; const Value out10_34179 = c.fn->held_()[2]; const Value X_34202 = c.fn->held_()[3]; const Value ex_34208 = c.fn->held_()[4]; const Value eb_34209 = c.fn->held_()[5]; const Value Z6_34203 = c.fn->held_()[6]; const Value swim2_34182 = c.fn->held_()[7]; const Value sc_34177 = c.fn->held_()[8]; const Value i_34178 = c.fn->held_()[9]; const Value sg_34185 = c.fn->held_()[10]; const double cs2_34194 = num(c.fn->held_()[11]); const double sn_34195 = num(c.fn->held_()[12]);  Value x_34255 = c[0]; Value b_34256 = c[1]; Value low9_34257 = c[2]; 
Value q3_34258 = f4076(x_34255, b_34256, X_34202, ex_34208, eb_34209, Z6_34203);
Value y_34259 = Value(0.0);
if (truthy(low9_34257)) {
(void)(y_34259 = f4075(x_34255, b_34256, swim2_34182, sc_34177, out10_34179, X_34202, ex_34208, eb_34209, Z6_34203, i_34178, sg_34185, cs2_34194, sn_34195));
} else {
{
Value s2_34260 = null;
for (Walk t66710(get(f3_34183, NM(183), SITE(41244))); t66710.next();) { Value e_34261 = t66710.now();
if (((less(x_34255, Value((num(get(e_34261, NM(222), SITE(41245))) - 1.0)), 1) && less(x_34255, add(get(e_34261, NM(223), SITE(41246)), Value(1.0)), 0)) && !truthy(({ const Value t66712 = s2_34260; !truthy(t66712) ? t66712 : Value(({ Value t66711 = get(s2_34260, NM(225), SITE(41247)); less(t66711, get(e_34261, NM(225), SITE(41248)), 1); })); })))) {
(void)(s2_34260 = e_34261);
}
}
(void)(y_34259 = ({ const Value t66719 = ({ const Value t66718 = s2_34260; !truthy(t66718) ? t66718 : ({ Value t66714; t66714 = ({ const Value t66717 = ({ const Value t66715 = lots_34211; ({ const Value t66716[] = {get(s2_34260, NM(1730), SITE(41249))}; invoke(t66715, NM(176), SITE(41250), t66716, uint32_t(1)); }); }); if (t66717.none()) goto L66713; element(t66717, 2.0); }); L66713: t66714; }); }); truthy(t66719) ? t66719 : f4075(x_34255, b_34256, swim2_34182, sc_34177, out10_34179, X_34202, ex_34208, eb_34209, Z6_34203, i_34178, sg_34185, cs2_34194, sn_34195); }));
}
}
return listed({element(q3_34258, 0.0), Value(({ Value t66720 = y_34259; (num(t66720) - num(get(out10_34179, NM(8), SITE(41251)))); })), element(q3_34258, 1.0)});
}
// function 109477
Value w4173(const Call& c) { Globals& G = *now_; (void)c;     Value f3_34812 = c[0]; 
return Value(({ Value t68005 = element(element(get(f3_34812, NM(221), SITE(42070)), 0.0), 0.0); less(t68005, Value(G.STALL_3325), 0); }));
}
// horizon 110193
Value f4271(Value sc_35465, Value w_35466, Value s2_35467) { Globals& G = *now_; 
Value id_35468 = get(get(w_35466, NM(78), SITE(42707)), NM(49), SITE(42708)); Value rows3_35469 = element(G.ROWS8_3554, id_35468); Value marks5_35470 = element(G.MARKS3_3556, id_35468); Value out10_35471 = Value(array());
if (truthy(({ const Value t68899 = get(w_35466, NM(92), SITE(42709)); truthy(t68899) ? t68899 : Value((!truthy(rows3_35469) && !truthy(marks5_35470))); }))) {
return out10_35471;
}
{ Value X_35472 = Value((num(s2_35467) - 1500.0)); double n3_35473 = 0.0;
for (; (({ Value t68901 = X_35472; less(t68901, add(s2_35467, Value(14000.0)), 0); }) && (n3_35473 < 40.0)); (n3_35473 = (n3_35473 + 1.0))) {
{
Value c2_35474 = ({ const Value t68902 = w_35466; ({ const Value t68903[] = {X_35472}; invoke(t68902, NM(87), SITE(42710), t68903, uint32_t(1)); }); });
(void)(X_35472 = add(get(c2_35474, NM(75), SITE(42711)), Value(0.5)));
Value l_35475 = ({ const Value t68905 = c2_35474; Value t68904 = get(t68905, NM(1780), SITE(42712)); if (!truthy(t68904)) { t68904 = ({ Arr* t68906 = array(2); spread(t68906, ({ const Value t68912 = ({ const Value t68911 = ({ Value t68908; t68908 = ({ const Value t68909 = marks5_35470; if (t68909.none()) goto L68907; ({ const Value t68910[] = {c2_35474}; call(t68909, undefined, t68910, uint32_t(1)); }); }); L68907: t68908; }); truthy(t68911) ? t68911 : Value(array()); }); ({ const Value t68913[] = {Value(function(w4272, "", 1, {}, 2))}; invoke(t68912, NM(16), SITE(42714), t68913, uint32_t(1)); }); })); spread(t68906, ({ const Value t68919 = ({ const Value t68918 = ({ Value t68915; t68915 = ({ const Value t68916 = rows3_35469; if (t68916.none()) goto L68914; ({ const Value t68917[] = {get(c2_35474, NM(90), SITE(42715))}; call(t68916, undefined, t68917, uint32_t(1)); }); }); L68914: t68915; }); truthy(t68918) ? t68918 : Value(array()); }); ({ const Value t68920[] = {Value(function(w4273, "", 1, {c2_35474, id_35468}, 2))}; invoke(t68919, NM(472), SITE(42716), t68920, uint32_t(1)); }); })); Value{t68906}; }); set(t68905, NM(1780), t68904, SITE(42713)); } t68904; });
for (Walk t68921(l_35475); t68921.next();) { Value g_35490 = t68921.now();
{
(void)({ const bool t68922 = true; set(g_35490, NM(337), Value(t68922), SITE(42717)); t68922; });
(void)({ const Value t68923 = TX(2492); set(g_35490, NM(85), t68923, SITE(42718)); t68923; });
(void)({ const Value t68925 = ({ Value t68924 = add(add(TX(2492), get(g_35490, NM(108), SITE(42719))), TX(115)); add(t68924, Value(Jround(num(get(g_35490, NM(77), SITE(42720)))))); }); set(g_35490, NM(193), t68925, SITE(42721)); t68925; });
if ((({ Value t68927 = ({ Value t68926 = get(g_35490, NM(77), SITE(42722)); add(t68926, Value((num(element(get(g_35490, NM(177), SITE(42723)), 0.0)) / 2.0))); }); less(t68927, Value((num(s2_35467) - 60.0)), 1); }) && ({ double t68928 = (num(get(g_35490, NM(77), SITE(42724))) - num(s2_35467)); (t68928 < ((num(get(g_35490, NM(108), SITE(42725))) * 3.0) + 2500.0)); }))) {
(void)({ const Value t68929 = out10_35471; ({ const Value t68930[] = {g_35490}; invoke(t68929, NM(2), SITE(42726), t68930, uint32_t(1)); }); });
}
}
}
}
} }
return out10_35471;
}
// function 110226
Value w4279(const Call& c) { Globals& G = *now_; (void)c;   const Value on13_35501 = c.fn->held_()[0]; const Value C5_35500 = c.fn->held_()[1]; const Value sd_35497 = c.fn->held_()[2]; const Value side7_35504 = c.fn->held_()[3]; const double z_35506 = num(c.fn->held_()[4]); const Value far7_35508 = c.fn->held_()[5]; const Value sc_35491 = c.fn->held_()[6]; const Value near13_35509 = c.fn->held_()[7]; const Value at14_35494 = c.fn->held_()[8];  Value p_35512 = c[0]; Value i_35513 = c[1]; 
Value X_35514 = get(p_35512, NM(77), SITE(42765)); double q2_35515 = ({ Value t68989 = element(on13_35501, i_35513); (num(t68989) * num(({ const Value t68987 = C5_35500; ({ const Value t68988[] = {sd_35497, (less(side7_35504, Value(0.0), 0) ? X_35514 : add(X_35514, Value(40000.0))), Value(z_35506)}; invoke(t68987, NM(60), SITE(42766), t68988, uint32_t(3)); }); }))); });
if (truthy(({ const bool t68990 = (q2_35515 < 0.02); t68990 ? Value(t68990) : get(p_35512, NM(1781), SITE(42767)); }))) {
return null;
}
Value e_35516 = (less(side7_35504, Value(0.0), 0) ? get(p_35512, NM(1665), SITE(42768)) : get(p_35512, NM(1666), SITE(42769))); Value o_35517 = add(e_35516, far7_35508);
if (({ double t68992 = std::fabs(num(({ const Value t68991[] = {p_35512, Value((num(side7_35504) * num(o_35517)))}; call(G.bow2_3193, undefined, t68991, uint32_t(2)); }))); (t68992 < (num(o_35517) * 0.7)); })) {
return null;
}
double deep4_35518 = ({ double t68995 = (q2_35515 * num(element(get(C5_35500, NM(127), SITE(42770)), z_35506))); (t68995 * (0.72 + (0.5 * num(({ const Value t68993[] = {add(sd_35497, get(C5_35500, NM(193), SITE(42771))), add(Value(1610.0), ({ const Value t68994[] = {Value(z_35506)}; call(G.rowOf2_3206, undefined, t68994, uint32_t(1)); })), Value((num(X_35514) / ((z_35506 * 0.09) + 20.0)))}; call(G.noise_227, undefined, t68993, uint32_t(3)); }))))); }); Value h1_35519 = ({ const Value t68996 = sc_35491; ({ const Value t68997[] = {p_35512, side7_35504, add(e_35516, far7_35508), X_35514}; invoke(t68996, NM(1166), SITE(42772), t68997, uint32_t(4)); }); }); Value h0_35520 = ({ const Value t68998 = sc_35491; ({ const Value t68999[] = {p_35512, side7_35504, add(e_35516, near13_35509), X_35514}; invoke(t68998, NM(1166), SITE(42773), t68999, uint32_t(4)); }); }); double rise_35521 = (num(h1_35519) - num(h0_35520));
if ((rise_35521 < 12.0)) {
return null;
}
Value u_35522 = ({ const Value t69000[] = {Value(((deep4_35518 / rise_35521) + ((0.05 * q2_35515) * num(add(Value(1.0), ({ const Value t69001[] = {add(sd_35497, get(C5_35500, NM(193), SITE(42774))), Value(1618.0), Value((num(X_35514) / ((z_35506 * 0.05) + 14.0)))}; call(G.noise_227, undefined, t69001, uint32_t(3)); })))))), Value(0.0), Value(0.92)}; call(G.clamp4_222, undefined, t69000, uint32_t(3)); }); Value d_35523 = ({ const Value t69002[] = {far7_35508, near13_35509, u_35522}; call(G.mix3_223, undefined, t69002, uint32_t(3)); }); double foot8_35524 = (num(h1_35519) - (rise_35521 * num(u_35522)));
double h22_35525 = (num(h1_35519) - (1.5 * num(u_35522))); double H6_35526 = ((h22_35525 - foot8_35524) + 2.0); Value n3_35527 = get(C5_35500, NM(289), SITE(42775)); Value e__35528 = Value(array());
{ double j_35529 = 0.0;
for (; less(Value(j_35529), n3_35527, 0); (j_35529 = (j_35529 + 1.0))) {
{
double y02_35531 = ((foot8_35524 - 2.0) + (H6_35526 * f4280(j_35529, n3_35527, sd_35497, C5_35500, X_35514, z_35506))); double y12_35532 = ((foot8_35524 - 2.0) + (H6_35526 * f4280((j_35529 + 1.0), n3_35527, sd_35497, C5_35500, X_35514, z_35506))); double o__35534 = (num(d_35523) - f4281(j_35529, H6_35526, n3_35527, sd_35497, C5_35500, X_35514, z_35506));
(void)({ const Value t69004 = e__35528; ({ const Value t69005[] = {({ const Value t69006[] = {p_35512, Value((num(side7_35504) * num(add(e_35516, Value(o__35534))))), Value(y02_35531)}; call(at14_35494, undefined, t69006, uint32_t(3)); }), ({ const Value t69007[] = {p_35512, Value((num(side7_35504) * num(add(add(e_35516, Value(o__35534)), Value(Jmin(3.0, (H6_35526 * 0.03))))))), Value((({ double t69008 = j_35529; (t69008 == (num(n3_35527) - 1.0)); }) ? h22_35525 : y12_35532))}; call(at14_35494, undefined, t69007, uint32_t(3)); })}; invoke(t69004, NM(2), SITE(42776), t69005, uint32_t(2)); }); });
}
} }
return made(SHAPE(630), {X_35514, Value(h22_35525), Value((foot8_35524 - 2.0)), e__35528, ({ const Value t69009[] = {p_35512, Value((num(side7_35504) * num(o_35517))), add(h1_35519, Value(0.4))}; call(at14_35494, undefined, t69009, uint32_t(3)); }), Value(q2_35515)});
}
// function 113047
Value w4387(const Call& c) { (void)c;     Value p_36094 = c[0]; 
return ({ const Value t69648 = ({ const Value t69646 = p_36094; ({ const Value t69647[] = {Value(function(w4388, "", 1, {}, 2))}; invoke(t69646, NM(16), SITE(43145), t69647, uint32_t(1)); }); }); ({ const Value t69649[] = {TX(1)}; invoke(t69648, NM(17), SITE(43146), t69649, uint32_t(1)); }); });
}
// Y 113123
double f4398(Value v_36181, double y_36173, double th2_36117, double kE_36118) { 
return (((y_36173 + th2_36117) - 2.0) - (num(v_36181) * kE_36118));
}
// P14 113578
Value f4494(double t_36670, double x_36671, Value sx_36662, Value r_36660, Value a2_36645) { 
return listed({Value((num(sx_36662) * x_36671)), add(r_36660, Value((num(r_36660) * std::sin(t_36670)))), ({ Value t70998 = get(a2_36645, NM(7), SITE(43863)); add(t70998, Value((num(r_36660) * std::cos(t_36670)))); })});
}
// function 131808
Value w4641(const Call& c) { Globals& G = *now_; (void)c;     const Value t72524 = listOf(c[0]); Value t_37537 = element(t72524, 1.0); 
return ({ const Value t72525[] = {Value(toStr(t_37537))}; call(G.widthOf_4004, undefined, t72525, uint32_t(1)); });
}
// sides2 136572
Value f4685(Value i_37802, Value C5_37803, Value P14_37804, Value O2_37805) { Globals& G = *now_; 
Value q2_37806 = element(G.SIDES2_4149, i_37802);
if (!truthy(q2_37806)) {
return null;
}
double s2_37807 = (equal(get(C5_37803, NM(84), SITE(44960)), TX(9)) ? 1.0 : (-1.0)); Value near13_37808 = ({ const Value t73042[] = {P14_37804, O2_37805, Value(s2_37807), get(q2_37806, NM(197), SITE(44961))}; construct(G.Wall_4128, t73042, uint32_t(4)); }); Value far7_37809 = ({ const Value t73044 = get(q2_37806, NM(337), SITE(44962)); !truthy(t73044) ? t73044 : ({ const Value t73043[] = {P14_37804, O2_37805, Value((-s2_37807)), (equal(get(q2_37806, NM(337), SITE(44965)), TX(2603)) ? get(q2_37806, NM(197), SITE(44963)) : get(q2_37806, NM(337), SITE(44964)))}; construct(G.Wall_4128, t73043, uint32_t(4)); }); });
return made(SHAPE(676), {near13_37808, far7_37809, Value(function(w4690, "clip", 2, {q2_37806, near13_37808, Value(s2_37807), far7_37809}, 0)), Value(function(w4691, "draw", 1, {near13_37808, far7_37809, q2_37806, P14_37804}, 0))});
}
// tone3 140817
Value f4720(double v_38135, Value light4_38121, Value c2_38129) { 
return ({ const Value t73729 = light4_38121; ({ const Value t73730[] = {({ const Value t73731 = c2_38129; ({ const Value t73732[] = {Value(function(w4721, "", 1, {Value(v_38135)}, 2))}; invoke(t73731, NM(16), SITE(45372), t73732, uint32_t(1)); }); })}; invoke(t73729, NM(267), SITE(45373), t73730, uint32_t(1)); }); });
}
// function 141930
Value w4753(const Call& c) { (void)c;   const Value l_38266 = c.fn->held_()[0];  Value head6_38282 = c[0]; 
return made(SHAPE(679), {head6_38282, ({ const Value t74048 = ({ const Value t74046 = l_38266; ({ const Value t74047[] = {Value(function(w4754, "", 1, {head6_38282}, 2))}; invoke(t74046, NM(52), SITE(45581), t74047, uint32_t(1)); }); }); ({ const Value t74049[] = {f4748(TX(2709))}; invoke(t74048, NM(67), SITE(45582), t74049, uint32_t(1)); }); })});
}
// page4 151448
Value f4837(Value s2_38744, Value arg_38745, Box* own8_38578, Value K_38564, Box* ours3_38588, Box* cap4_38595, Box* sec7_38600, Box* par_38601, Box* ch2_38584, Box* go4_38585, Box* money2_38597, Box* stamp3_38577, Box* low9_38596, Box* HANDS2_38566, Box* ready7_38579, Box* cond2_38586, Box* round53_38598, Box* clamp52_38599, Box* needs2_38602, Box* GEAR2_38568, Box* die2_38583) { Globals& G = *now_; 
const Value t74876 = listOf(({ const Value t74874 = Value(toStr(arg_38745)); ({ const Value t74875[] = {TX(115)}; invoke(t74874, NM(20), SITE(46301), t74875, uint32_t(1)); }); })); Value id_38746 = element(t74876, 0.0); Value key7_38747 = element(t74876, 1.0); Value c2_38748 = ({ const Value t74877[] = {s2_38744, id_38746}; call(own8_38578->v, undefined, t74877, uint32_t(2)); });
if (!truthy(c2_38748)) {
return null;
}
Value base10_38749 = made(SHAPE(707), {TX(1110), Value(1.0), get(c2_38748, NM(110), SITE(46302)), ({ const Value t74878 = K_38564; ({ const Value t74879[] = {c2_38748}; invoke(t74878, NM(1957), SITE(46303), t74879, uint32_t(1)); }); }), listed({TX(192), get(c2_38748, NM(49), SITE(46304))}), TX(2812), ({ const Value t74880[] = {get(c2_38748, NM(110), SITE(46305))}; call(ours3_38588->v, undefined, t74880, uint32_t(1)); }), Value(array()), Value(array())});
if (truthy(({ const Value t74884 = get(c2_38748, NM(449), SITE(46306)); !truthy(t74884) ? t74884 : Value(equal(({ Value t74882; t74882 = ({ const Value t74883 = get(c2_38748, NM(1915), SITE(46307)); if (t74883.none()) goto L74881; get(t74883, NM(85), SITE(46308)); }); L74881: t74882; }), TX(2742))); }))) {
return f4848(s2_38744, c2_38748, base10_38749, stamp3_38577, ch2_38584, low9_38596, HANDS2_38566, sec7_38600, par_38601, round53_38598, money2_38597, clamp52_38599);
}
if (truthy(({ const Value t74888 = ({ const Value t74886 = ({ const Value t74885 = key7_38747; !truthy(t74885) ? t74885 : element(G.KITS_92, key7_38747); }); !truthy(t74886) ? t74886 : element(f4861(s2_38744), key7_38747); }); !truthy(t74888) ? t74888 : Value(({ Value t74887 = get(c2_38748, NM(110), SITE(46309)); equal(t74887, get(element(G.KITS_92, key7_38747), NM(6), SITE(46310))); })); }))) {
return f4842(s2_38744, c2_38748, key7_38747, base10_38749, ready7_38579, ch2_38584, cap4_38595, cond2_38586, ours3_38588, sec7_38600, par_38601, money2_38597, stamp3_38577, needs2_38602, K_38564, GEAR2_38568);
}
if (truthy(({ const Value t74890 = ({ const Value t74889 = key7_38747; !truthy(t74889) ? t74889 : element(G.DOOMED_93, key7_38747); }); !truthy(t74890) ? t74890 : Value(equal(f4869(s2_38744, c2_38748, die2_38583), key7_38747)); }))) {
return f4852(s2_38744, c2_38748, key7_38747, base10_38749, HANDS2_38566, ch2_38584, stamp3_38577);
}
if (truthy(({ const Value t74892 = ({ const Value t74891 = get(c2_38748, NM(385), SITE(46311)); !truthy(t74891) ? t74891 : get(c2_38748, NM(449), SITE(46312)); }); !truthy(t74892) ? t74892 : Value(!truthy(get(c2_38748, NM(1929), SITE(46313)))); }))) {
{
Value k_38753 = get(get(c2_38748, NM(449), SITE(46314)), NM(135), SITE(46315));
return ({ Obj* t74893 = object(4); copyInto(t74893, base10_38749); t74893->put(NM(37), glue({({ const Value t74894[] = {get(element(G.KITS_92, k_38753), NM(140), SITE(46316))}; call(cap4_38595->v, undefined, t74894, uint32_t(1)); }), TX(2815), ({ const Value t74895[] = {get(element(G.KITS_92, k_38753), NM(1200), SITE(46317))}; call(cap4_38595->v, undefined, t74895, uint32_t(1)); }), TX(2816)})); t74893->put(NM(1836), listed({listed({TX(2817), glue({({ const Value t74896[] = {({ const Value t74897[] = {get(element(G.KITS_92, k_38753), NM(6), SITE(46318))}; call(par_38601->v, undefined, t74897, uint32_t(1)); })}; call(sec7_38600->v, undefined, t74896, uint32_t(1)); }), TX(2683)})}), listed({TX(2818), glue({({ const Value t74898[] = {({ const Value t74899[] = {get(c2_38748, NM(110), SITE(46319))}; call(par_38601->v, undefined, t74899, uint32_t(1)); })}; call(sec7_38600->v, undefined, t74898, uint32_t(1)); }), TX(2683)})})})); t74893->put(NM(1956), listed({made(SHAPE(708), {TX(2819), TX(2820), listed({({ const Value t74900[] = {TX(2821), listed({TX(2822), get(c2_38748, NM(49), SITE(46320))}), made(SHAPE(709), {Value(G.GASKETS_4571), Value(3.0), Value(1.0), glue({({ const Value t74901[] = {get(element(G.KITS_92, k_38753), NM(140), SITE(46321))}; call(cap4_38595->v, undefined, t74901, uint32_t(1)); }), TX(2823)}), (!truthy(f4858(s2_38744, c2_38748, stamp3_38577)) ? TX(2811) : (truthy(get(c2_38748, NM(1959), SITE(46323))) ? TX(2824) : (less(lengthOf(f4854(s2_38744), SITE(46322)), Value(1.0), 1) ? TX(2825) : TX(2))))})}; call(ch2_38584->v, undefined, t74900, uint32_t(3)); })})})})); Value{t74893}; });
}
}
Value l_38750 = ({ const Value t74904 = ({ const Value t74902 = global(NM(50), SITE(46324)); ({ const Value t74903[] = {G.KITS_92}; invoke(t74902, NM(442), SITE(46325), t74903, uint32_t(1)); }); }); ({ const Value t74905[] = {Value(function(w4838, "", 1, {c2_38748}, 2))}; invoke(t74904, NM(52), SITE(46326), t74905, uint32_t(1)); }); }); Value g_38751 = get(base10_38749, NM(1956), SITE(46327)); Value d_38752 = f4869(s2_38744, c2_38748, die2_38583);
for (Walk t74906(l_38750); t74906.next();) { Value k_38755 = t74906.now();
if (truthy(element(f4861(s2_38744), k_38755))) {
{
Value q2_38756 = element(G.KITS_92, k_38755); Value from3_38757 = ({ const Value t74911 = ({ const Value t74909 = ({ const Value t74907 = global(NM(50), SITE(46328)); ({ const Value t74908[] = {get(q2_38756, NM(100), SITE(46329))}; invoke(t74907, NM(1296), SITE(46330), t74908, uint32_t(1)); }); }); ({ const Value t74910[] = {Value(function(w4839, "", 1, {}, 2))}; invoke(t74909, NM(52), SITE(46331), t74910, uint32_t(1)); }); }); ({ const Value t74912[] = {Value(function(w4840, "", 1, {}, 2))}; invoke(t74911, NM(16), SITE(46332), t74912, uint32_t(1)); }); });
(void)({ const Value t74913 = g_38751; ({ const Value t74914[] = {made(SHAPE(708), {get(q2_38756, NM(64), SITE(46333)), get(q2_38756, NM(37), SITE(46334)), listed({({ const Value t74915[] = {TX(2826), listed({TX(1110), glue({get(c2_38748, NM(49), SITE(46335)), TX(115), k_38755})}), made(SHAPE(710), {glue({TX(2827), f4916(({ const Value t74916[] = {k_38755}; call(G.eveningsOf_4574, undefined, t74916, uint32_t(1)); })), TX(2828), ({ const Value t74917[] = {({ Value t74921 = ({ const Value t74918[] = {k_38755}; call(G.partsOf2_4573, undefined, t74918, uint32_t(1)); }); add(t74921, ({ const Value t74919 = global(NM(14), SITE(46336)); ({ Arr* t74920 = array(1); spread(t74920, from3_38757); const Value t74920r = invoke(t74919, NM(287), SITE(46337), t74920->a, uint32_t(t74920->n)); keep(t74920); t74920r; }); })); })}; call(money2_38597->v, undefined, t74917, uint32_t(1)); }), TX(2829), ({ const Value t74922[] = {({ Value t74926 = ({ const Value t74923[] = {k_38755}; call(G.partsOf2_4573, undefined, t74923, uint32_t(1)); }); add(t74926, ({ const Value t74924 = global(NM(14), SITE(46338)); ({ Arr* t74925 = array(1); spread(t74925, from3_38757); const Value t74925r = invoke(t74924, NM(288), SITE(46339), t74925->a, uint32_t(t74925->n)); keep(t74925); t74925r; }); })); })}; call(money2_38597->v, undefined, t74922, uint32_t(1)); }), TX(2801)})})}; call(go4_38585->v, undefined, t74915, uint32_t(3)); })})})}; invoke(t74913, NM(2), SITE(46340), t74914, uint32_t(1)); }); });
}
}
}
if (truthy(d_38752)) {
{
Value D9_38760 = element(G.DOOMED_93, d_38752); Value x_38761 = get(get(s2_38744, NM(1926), SITE(46341)), NM(1929), SITE(46342)); bool struck_38762 = (!!truthy(x_38761) && !equal(get(x_38761, NM(1493), SITE(46343)), TX(55)));
(void)({ const Value t74927 = g_38751; ({ const Value t74928[] = {made(SHAPE(711), {get(D9_38760, NM(64), SITE(46344)), Value(struck_38762), (struck_38762 ? TX(2830) : get(D9_38760, NM(517), SITE(46345))), listed({({ const Value t74929[] = {(struck_38762 ? TX(2831) : TX(2832)), listed({TX(1110), glue({get(c2_38748, NM(49), SITE(46346)), TX(115), d_38752})})}; call(go4_38585->v, undefined, t74929, uint32_t(2)); })})})}; invoke(t74927, NM(2), SITE(46347), t74928, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t74930 = l_38750; ({ const Value t74931[] = {Value(function(w4841, "", 1, {s2_38744}, 2))}; invoke(t74930, NM(55), SITE(46348), t74931, uint32_t(1)); }); }))) {
(void)({ const Value t74932 = g_38751; ({ const Value t74933[] = {made(SHAPE(708), {(truthy(({ const Value t74934 = f4861(s2_38744); !truthy(t74934) ? t74934 : lengthOf(g_38751, SITE(46349)); })) ? TX(2833) : TX(2834)), TX(2835), listed({({ const Value t74935[] = {TX(2836), listed({TX(2837), get(c2_38748, NM(49), SITE(46350))}), made(SHAPE(712), {Value(1.0), TX(2838)})}; call(ch2_38584->v, undefined, t74935, uint32_t(3)); })})})}; invoke(t74932, NM(2), SITE(46351), t74933, uint32_t(1)); }); });
}
return ({ Obj* t74936 = object(2); copyInto(t74936, base10_38749); t74936->put(NM(37), (truthy(lengthOf(g_38751, SITE(46352))) ? TX(2839) : TX(2840))); Value{t74936}; });
}
Value w4837(const Call& c) { (void)c; Box* own8_38578 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K_38564 = c.fn->held_()[1]; Box* ours3_38588 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* cap4_38595 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sec7_38600 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* par_38601 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* ch2_38584 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* go4_38585 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* money2_38597 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* stamp3_38577 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* low9_38596 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* HANDS2_38566 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* ready7_38579 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* cond2_38586 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* round53_38598 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* clamp52_38599 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* needs2_38602 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* GEAR2_38568 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* die2_38583 = reinterpret_cast<Box*>(c.fn->held_()[18].b); return Value(f4837(c[0], c[1], own8_38578, K_38564, ours3_38588, cap4_38595, sec7_38600, par_38601, ch2_38584, go4_38585, money2_38597, stamp3_38577, low9_38596, HANDS2_38566, ready7_38579, cond2_38586, round53_38598, clamp52_38599, needs2_38602, GEAR2_38568, die2_38583)); }
// here3 151059
Value f4858(Value s2_38816, Value c2_38817, Box* stamp3_38577) { 
return ({ const Value t75088 = ({ const Value t75085 = ({ const Value t75084 = c2_38817; !truthy(t75084) ? t75084 : Value(!truthy(get(c2_38817, NM(1915), SITE(46533)))); }); !truthy(t75085) ? t75085 : Value(!truthy(get(c2_38817, NM(1952), SITE(46534)))); }); !truthy(t75088) ? t75088 : Value(({ Value t75087 = get(c2_38817, NM(924), SITE(46535)); less(t75087, ({ const Value t75086[] = {s2_38816}; call(stamp3_38577->v, undefined, t75086, uint32_t(1)); }), 2); })); });
}
// ok 151344
Value w4909(const Call& c) { (void)c;      
return Value(true);
}
// function 152458
Value w4952(const Call& c) { (void)c;     const Value t75749 = listOf(c[0]); Value i_39082 = element(t75749, 0.0); Value v_39083 = element(t75749, 1.0); 
return listed({i_39082, v_39083});
}
// function 153280
Value w5025(const Call& c) { (void)c;   const Value trip3_39304 = c.fn->held_()[0];  Value k2_39337 = c[0]; 
return ({ const Value t76613 = ({ const Value t76612 = get(trip3_39304, NM(1903), SITE(47891)); truthy(t76612) ? t76612 : Value(array()); }); ({ const Value t76614[] = {k2_39337}; invoke(t76613, NM(277), SITE(47892), t76614, uint32_t(1)); }); });
}
// offer 153500
Value f5051(Value s2_39406, Value id_39407, Value car3_39408) { Globals& G = *now_; 
Value r_39409 = element(G.RIVALS_4668, id_39407); Value m3_39410 = element(get(s2_39406, NM(1951), SITE(48032)), id_39407); double theirs_39411 = ({ Value t76780 = element(get(({ Value t76779 = G.T3_4620; element(t76779, get(r_39409, NM(110), SITE(48033))); }), NM(1861), SITE(48034)), 0.0); (num(t76780) * num(get(r_39409, NM(854), SITE(48035)))); }); Value thinks_39412 = ({ const Value t76784 = ({ const Value t76781[] = {s2_39406, get(car3_39408, NM(110), SITE(48036)), Value(0.0)}; call(G.shownPace_4778, undefined, t76781, uint32_t(3)); }); !t76784.none() ? t76784 : Value(({ double t76783 = f4986(car3_39408, Value(0.0), undefined); (t76783 * num(({ const Value t76782[] = {s2_39406, Value(0.975), Value(1.03)}; call(G.between5_4610, undefined, t76782, uint32_t(3)); }))); })); }); Value start3_39413 = ({ const Value t76785[] = {({ const Value t76786[] = {Value(({ double t76790 = ({ double t76788 = (num(thinks_39412) - theirs_39411); (t76788 - num(({ const Value t76787[] = {id_39407, m3_39410, s2_39406}; call(G.edgeOf3_4670, undefined, t76787, uint32_t(3)); }))); }); (t76790 + (0.05 * num(({ const Value t76789[] = {s2_39406}; call(G.bell4_4608, undefined, t76789, uint32_t(1)); })))); })), Value((-1.6)), Value(1.6)}; call(G.clamp29_4600, undefined, t76786, uint32_t(3)); })}; call(G.r2_4601, undefined, t76785, uint32_t(1)); }); Value says_39414 = ({ const Value t76791[] = {({ double t76792 = (theirs_39411 - num(get(r_39409, NM(196), SITE(48037)))); add(Value(t76792), get(r_39409, NM(2086), SITE(48038))); })}; call(G.r2_4601, undefined, t76791, uint32_t(1)); });
double stake_39415 = Jmax(50.0, num(({ const Value t76793[] = {Value(({ Value t76797 = get(m3_39410, NM(2019), SITE(48039)); Jmin(num(t76797), ({ double t76796 = ({ Value t76795 = ({ const Value t76794[] = {s2_39406, listed({Value(50.0), Value(100.0), Value(200.0), Value(300.0), Value(500.0)})}; call(G.pick4_4609, undefined, t76794, uint32_t(2)); }); (num(t76795) * (1.0 + (num(get(s2_39406, NM(64), SITE(48040))) / 60.0))); }); (t76796 * (less(get(m3_39410, NM(2042), SITE(48041)), Value(2.0), 1) ? 1.6 : 1.0)); })); }))}; call(G.round52_4605, undefined, t76793, uint32_t(1)); }))); Value pink_39416 = ({ const Value t76805 = ({ const Value t76801 = ({ const bool t76800 = (((less(get(m3_39410, NM(2042), SITE(48042)), Value(4.0), 3) && less(get(m3_39410, NM(4), SITE(48043)), Value(2.0), 3)) && less(get(m3_39410, NM(183), SITE(48044)), Value(2.0), 3)) && !truthy(({ Value t76798 = get(s2_39406, NM(1926), SITE(48045)); element(t76798, add(TX(2067), get(s2_39406, NM(395), SITE(48046)))); }))); !t76800 ? Value(t76800) : ({ Value t76799 = G.CARS4_4615; element(t76799, get(r_39409, NM(110), SITE(48047))); }); }); !truthy(t76801) ? t76801 : Value(!truthy(get(car3_39408, NM(2087), SITE(48048)))); }); !truthy(t76805) ? t76805 : Value(({ double t76804 = std::fabs(({ double t76803 = f4985(car3_39408); (t76803 - num(get(({ Value t76802 = G.CARS4_4615; element(t76802, get(r_39409, NM(110), SITE(48049))); }), NM(2012), SITE(48050)))); })); (t76804 < (0.35 * f4985(car3_39408))); })); });
return made(SHAPE(779), {id_39407, get(car3_39408, NM(49), SITE(48051)), Value(stake_39415), Value((Jround((num(start3_39413) * 20.0)) / 20.0)), says_39414, Value(0.0), pink_39416, Value(0.0), ({ const Value t76806[] = {Value((0.1 * num(({ const Value t76807[] = {s2_39406}; call(G.bell4_4608, undefined, t76807, uint32_t(1)); }))))}; call(G.r3_4602, undefined, t76806, uint32_t(1)); })});
}
// sponsorTick 153558
Value f5060(Value s2_39446, Value what_39447, Value d_39448) { Globals& G = *now_; if (missing(d_39448)) d_39448 = Value(object()); 

for (Walk t76865(({ Arr* t76866 = array(1); spread(t76866, get(s2_39446, NM(1928), SITE(48097))); Value{t76866}; })); t76865.next();) { Value p_39452 = t76865.now();
{
Value was_39453 = get(p_39452, NM(939), SITE(48098));
if (((equal(get(p_39452, NM(236), SITE(48099)), what_39447) && (!equal(get(p_39452, NM(236), SITE(48100)), TX(3176)) || ({ Value t76867 = get(d_39448, NM(909), SITE(48101)); equal(t76867, get(p_39452, NM(909), SITE(48102))); }))) && (!equal(get(p_39452, NM(236), SITE(48103)), TX(3177)) || (({ Value t76868 = get(d_39448, NM(110), SITE(48104)); equal(t76868, get(p_39452, NM(110), SITE(48105))); }) && ({ Value t76869 = get(d_39448, NM(2052), SITE(48106)); less(t76869, get(p_39452, NM(2052), SITE(48107)), 2); }))))) {
({ const Value t76870 = p_39452; const Value t76872 = get(t76870, NM(939), SITE(48108)); const double t76873 = (num(t76872) + 1.0); set(t76870, NM(939), Value(t76873), SITE(48109)); t76873; });
}
if ((equal(get(p_39452, NM(236), SITE(48110)), TX(3173)) && equal(what_39447, TX(3178)))) {
(void)({ const double t76874 = 0.0; set(p_39452, NM(939), Value(t76874), SITE(48111)); t76874; });
}
Value lost2_39454 = ({ const Value t76875 = get(p_39452, NM(1440), SITE(48112)); !truthy(t76875) ? t76875 : Value(equal(what_39447, TX(1812))); });
if ((({ Value t76876 = get(p_39452, NM(939), SITE(48113)); less(t76876, get(p_39452, NM(1371), SITE(48114)), 3); }) && less(was_39453, get(p_39452, NM(1371), SITE(48115)), 0))) {
{
(void)({ const Value t76877 = get(s2_39446, NM(1928), SITE(48116)); ({ const Value t76878[] = {({ const Value t76879 = get(s2_39446, NM(1928), SITE(48117)); ({ const Value t76880[] = {p_39452}; invoke(t76879, NM(357), SITE(48118), t76880, uint32_t(1)); }); }), Value(1.0)}; invoke(t76877, NM(318), SITE(48119), t76878, uint32_t(2)); }); });
(void)f4982(s2_39446, Value(({ Value t76881 = get(p_39452, NM(863), SITE(48120)); (num(t76881) - num(get(p_39452, NM(635), SITE(48121)))); })), TX(3179), Value(false));
(void)({ const Value t76882[] = {s2_39446, Value(1.5)}; call(G.known2_4685, undefined, t76882, uint32_t(2)); });
(void)f5061(({ const Value t76883[] = {s2_39446, TX(3180), listed({glue({({ const Value t76884[] = {get(p_39452, NM(1506), SITE(48122))}; call(G.cap3_4678, undefined, t76884, uint32_t(1)); }), TX(3181), ({ const Value t76885[] = {Value(({ Value t76886 = get(p_39452, NM(863), SITE(48123)); (num(t76886) - num(get(p_39452, NM(635), SITE(48124)))); }))}; call(G.money_4604, undefined, t76885, uint32_t(1)); }), TX(3182)}), glue({TX(3183), get(p_39452, NM(1506), SITE(48125)), TX(3184), ({ const Value t76887[] = {Value(({ Value t76888 = get(p_39452, NM(863), SITE(48126)); (num(t76888) - num(get(p_39452, NM(635), SITE(48127)))); }))}; call(G.money_4604, undefined, t76887, uint32_t(1)); }), TX(3185)}), glue({({ const Value t76889[] = {get(p_39452, NM(1506), SITE(48128))}; call(G.cap3_4678, undefined, t76889, uint32_t(1)); }), TX(3186), ({ const Value t76890[] = {Value(({ Value t76891 = get(p_39452, NM(863), SITE(48129)); (num(t76891) - num(get(p_39452, NM(635), SITE(48130)))); }))}; call(G.money_4604, undefined, t76890, uint32_t(1)); }), TX(2801)})})}; call(G.say2_4613, undefined, t76883, uint32_t(3)); }), TX(2786), s2_39446);
}
} else {
if (truthy(({ const Value t76893 = lost2_39454; truthy(t76893) ? t76893 : Value((equal(what_39447, TX(2892)) && ({ Value t76892 = get(s2_39446, NM(1901), SITE(48131)); less(t76892, get(p_39452, NM(871), SITE(48132)), 3); }))); }))) {
{
(void)({ const Value t76894 = get(s2_39446, NM(1928), SITE(48133)); ({ const Value t76895[] = {({ const Value t76896 = get(s2_39446, NM(1928), SITE(48134)); ({ const Value t76897[] = {p_39452}; invoke(t76896, NM(357), SITE(48135), t76897, uint32_t(1)); }); }), Value(1.0)}; invoke(t76894, NM(318), SITE(48136), t76895, uint32_t(2)); }); });
(void)({ const Value t76898[] = {s2_39446, Value((-6.0))}; call(G.known2_4685, undefined, t76898, uint32_t(2)); });
(void)({ const Value t76900 = add(({ const Value t76899[] = {s2_39446}; call(G.stamp2_4718, undefined, t76899, uint32_t(1)); }), Value(6.0)); set(s2_39446, NM(2034), t76900, SITE(48137)); t76900; });
(void)({ Value t76902 = get(s2_39446, NM(1926), SITE(48138)); ({ const double t76901 = 1.0; put(t76902, add(TX(2783), get(p_39452, NM(1506), SITE(48139))), Value(t76901)); t76901; }); });
(void)f5061(({ const Value t76903[] = {s2_39446, TX(3187), listed({glue({({ const Value t76904[] = {get(p_39452, NM(1506), SITE(48140))}; call(G.cap3_4678, undefined, t76904, uint32_t(1)); }), TX(3188)}), glue({TX(3189), get(p_39452, NM(1506), SITE(48141)), TX(3190)}), glue({({ const Value t76905[] = {get(p_39452, NM(1506), SITE(48142))}; call(G.cap3_4678, undefined, t76905, uint32_t(1)); }), TX(3191)})})}; call(G.say2_4613, undefined, t76903, uint32_t(3)); }), TX(2754), s2_39446);
}
}
}
}
}
return undefined;
}
// nextRun 154891
Value f5123(Value s2_39663) { Globals& G = *now_; 
Value e_39664 = get(s2_39663, NM(2035), SITE(48911));
if ((!truthy(e_39664) || !equal(get(e_39664, NM(1756), SITE(48912)), TX(512)))) {
return null;
}
Value car3_39665 = ({ const Value t77677[] = {s2_39663}; call(G.carOf_4815, undefined, t77677, uint32_t(1)); }); Value race_39666 = ({ const bool t77678 = equal(get(e_39664, NM(1019), SITE(48913)), TX(3025)); !t77678 ? Value(t77678) : get(e_39664, NM(2100), SITE(48914)); }); Value t_39667 = (truthy(race_39666) ? get(e_39664, NM(1983), SITE(48915)) : null); double w_39668 = (truthy(({ const Value t77680 = race_39666; !truthy(t77680) ? t77680 : get(e_39664, NM(2053), SITE(48918)); })) ? ({ Value t77679 = get(e_39664, NM(2054), SITE(48916)); Jmax(num(t77679), num(get(t_39667, NM(2054), SITE(48917)))); }) : 0.0);
return ({ Obj* t77681 = object(23); t77681->put(NM(56), get(e_39664, NM(56), SITE(48919))); t77681->put(NM(263), ({ const Value t77682[] = {s2_39663}; call(G.dayOf3_4849, undefined, t77682, uint32_t(1)); })); t77681->put(NM(929), made(SHAPE(802), {({ const Value t77683 = get(e_39664, NM(1448), SITE(48920)); truthy(t77683) ? t77683 : TX(2); }), ({ const Value t77684 = get(e_39664, NM(1746), SITE(48921)); truthy(t77684) ? t77684 : (truthy(get(e_39664, NM(1448), SITE(48925))) ? null : (equal(get(e_39664, NM(56), SITE(48924)), TX(3226)) ? TX(3334) : (equal(get(e_39664, NM(56), SITE(48923)), TX(3256)) ? (equal(get(e_39664, NM(193), SITE(48922)), TX(3281)) ? TX(2024) : TX(3334)) : TX(3335)))); })})); copyInto(t77681, (truthy(({ const Value t77685[] = {s2_39663, e_39664, get(e_39664, NM(1337), SITE(48926))}; call(G.flat8_4709, undefined, t77685, uint32_t(3)); })) ? made(SHAPE(612), {Value(400.0)}) : Value(object()))); t77681->put(NM(909), (((!truthy(get(e_39664, NM(1448), SITE(48929))) && !truthy(get(e_39664, NM(1746), SITE(48930)))) && !truthy(({ const Value t77689 = listed({TX(3226), TX(3256)}); ({ const Value t77690[] = {get(e_39664, NM(56), SITE(48931))}; invoke(t77689, NM(277), SITE(48932), t77690, uint32_t(1)); }); }))) ? ({ const Value t77686 = G.TALE_4871; ({ const Value t77687[] = {s2_39663, made(SHAPE(803), {({ const Value t77688[] = {s2_39663}; call(G.dayOf3_4849, undefined, t77688, uint32_t(1)); }), (truthy(race_39666) ? get(e_39664, NM(2100), SITE(48927)) : TX(2))})}; invoke(t77686, NM(1991), SITE(48928), t77687, uint32_t(2)); }); }) : TX(2))); t77681->put(NM(321), ({ Obj* t77691 = object(5); copyInto(t77691, ({ const Value t77692[] = {e_39664}; call(G.skyAt_4810, undefined, t77692, uint32_t(1)); })); t77691->put(NM(263), ({ const Value t77693[] = {get(s2_39663, NM(1901), SITE(48933)), ({ const Value t77696 = ({ Value t77695 = made(SHAPE(804), {Value(4.0), Value(5.0), Value(6.0)}); element(t77695, ({ const Value t77694[] = {s2_39663}; call(G.dayOf3_4849, undefined, t77694, uint32_t(1)); })); }); truthy(t77696) ? t77696 : Value(0.0); })}; call(G.yearDay_4567, undefined, t77693, uint32_t(2)); })); t77691->put(NM(106), ({ const Value t77697[] = {s2_39663}; call(G.landSeed_4811, undefined, t77697, uint32_t(1)); })); t77691->put(NM(916), Value(std::floor((num(({ const Value t77698[] = {({ const Value t77699 = get(s2_39663, NM(106), SITE(48934)); truthy(t77699) ? t77699 : Value(1.0); }), ({ const Value t77700[] = {s2_39663}; call(G.stamp2_4718, undefined, t77700, uint32_t(1)); }), lengthOf(get(e_39664, NM(193), SITE(48935)), SITE(48936)), Value(5.0)}; call(G.hash_226, undefined, t77698, uint32_t(4)); })) * 1000000.0)))); t77691->put(NM(53), Value(1.0)); Value{t77691}; })); t77681->put(NM(2128), Value(!!truthy(get(e_39664, NM(488), SITE(48937))))); t77681->put(NM(2013), Value(({ Value t77704 = ({ const Value t77701[] = {get(car3_39665, NM(110), SITE(48938)), get(e_39664, NM(1337), SITE(48939)), ({ const Value t77702[] = {e_39664}; call(G.groundOf_4705, undefined, t77702, uint32_t(1)); })}; call(G.over19_4704, undefined, t77701, uint32_t(3)); }); (num(t77704) * num(({ const Value t77703[] = {s2_39663, e_39664, get(car3_39665, NM(110), SITE(48940)), get(e_39664, NM(1337), SITE(48941))}; call(G.flatK_4710, undefined, t77703, uint32_t(4)); }))); }))); t77681->put(NM(1019), get(e_39664, NM(1019), SITE(48942))); t77681->put(NM(1337), get(e_39664, NM(1337), SITE(48943))); t77681->put(NM(261), (truthy(get(e_39664, NM(1738), SITE(48944))) ? TX(3336) : TX(658))); t77681->put(NM(930), f5114(s2_39663, car3_39665)); t77681->put(NM(2054), (truthy(({ const Value t77705 = get(e_39664, NM(2053), SITE(48946)); !truthy(t77705) ? t77705 : race_39666; })) ? get(e_39664, NM(2054), SITE(48945)) : null)); t77681->put(NM(422), get(s2_39663, NM(422), SITE(48947))); t77681->put(NM(457), Value(!truthy(lengthOf(get(e_39664, NM(1913), SITE(48948)), SITE(48949))))); t77681->put(NM(2129), Value((truthy(get(e_39664, NM(1324), SITE(48951))) ? (truthy(get(e_39664, NM(2111), SITE(48950))) ? 30.0 : 12.0) : 45.0))); t77681->put(NM(2130), Value(!truthy(get(e_39664, NM(2103), SITE(48952))))); t77681->put(NM(226), f5118(s2_39663)); t77681->put(NM(2053), get(e_39664, NM(2053), SITE(48953))); t77681->put(NM(857), Value(!!truthy(get(e_39664, NM(857), SITE(48954))))); t77681->put(NM(926), get(e_39664, NM(926), SITE(48955))); t77681->put(NM(856), (truthy(race_39666) ? made(SHAPE(805), {({ const Value t77706[] = {Value((truthy(get(e_39664, NM(2053), SITE(48958))) ? (w_39668 - num(get(e_39664, NM(2054), SITE(48956)))) : Jmax(0.0, (-num(get(e_39664, NM(926), SITE(48957)))))))}; call(G.r2_4601, undefined, t77706, uint32_t(1)); }), ({ const Value t77707[] = {Value((truthy(get(e_39664, NM(2053), SITE(48961))) ? (w_39668 - num(get(t_39667, NM(2054), SITE(48959)))) : Jmax(0.0, num(get(e_39664, NM(926), SITE(48960))))))}; call(G.r2_4601, undefined, t77707, uint32_t(1)); })}) : made(SHAPE(805), {Value(0.0), Value(0.0)}))); t77681->put(NM(1983), (truthy(race_39666) ? made(SHAPE(806), {get(e_39664, NM(2100), SITE(48962)), (truthy(get(e_39664, NM(2108), SITE(48965))) ? ({ const Value t77708[] = {get(e_39664, NM(2108), SITE(48963))}; call(G.carName_4621, undefined, t77708, uint32_t(1)); }) : ({ const Value t77709[] = {s2_39663, get(e_39664, NM(2100), SITE(48964))}; call(G.nameOf_4724, undefined, t77709, uint32_t(2)); })), get(t_39667, NM(110), SITE(48966)), get(t_39667, NM(1471), SITE(48967)), get(t_39667, NM(2052), SITE(48968)), get(t_39667, NM(2054), SITE(48969)), (truthy(get(t_39667, NM(2052), SITE(48978))) ? ({ const Value t77710[] = {Value(({ double t77718 = ({ double t77716 = ({ Value t77713 = get(t_39667, NM(2052), SITE(48970)); (num(t77713) / num(({ Value t77712 = get(({ Value t77711 = G.T3_4620; element(t77711, get(t_39667, NM(110), SITE(48971))); }), NM(1861), SITE(48972)); element(t77712, get(e_39664, NM(1337), SITE(48973))); }))); }); (t77716 / num(({ const Value t77714[] = {get(t_39667, NM(110), SITE(48974)), get(e_39664, NM(1337), SITE(48975)), ({ const Value t77715[] = {e_39664}; call(G.groundOf_4705, undefined, t77715, uint32_t(1)); })}; call(G.over19_4704, undefined, t77714, uint32_t(3)); }))); }); (t77718 / num(({ const Value t77717[] = {s2_39663, e_39664, get(t_39667, NM(110), SITE(48976)), get(e_39664, NM(1337), SITE(48977))}; call(G.flatK_4710, undefined, t77717, uint32_t(4)); }))); }))}; call(G.r3_4602, undefined, t77710, uint32_t(1)); }) : Value(1.0))}) : null)); Value{t77681}; });
}
// function 156660
Value w5258(const Call& c) { (void)c;   const Value p2_40179 = c.fn->held_()[0]; const Value s2_40132 = c.fn->held_()[1];  const Value t79594 = listOf(c[0]); Value a2_40180 = element(t79594, 0.0); Value b_40181 = element(t79594, 1.0); Value u_40182 = element(t79594, 2.0); Value v_40183 = element(t79594, 3.0); Value r_40184 = element(t79594, 4.0); Value n3_40185 = c[1]; 
return ({ const Value t79595 = p2_40179; ({ const Value t79596[] = {a2_40180, b_40181, Value(function(w5259, "", 1, {u_40182, v_40183, n3_40185, s2_40132}, 2)), r_40184}; invoke(t79595, NM(431), SITE(50682), t79596, uint32_t(4)); }); });
}
// function 156687
Value w5268(const Call& c) { (void)c;     Value p2_40196 = c[0]; 
(void)({ const Value t79634 = p2_40196; ({ const Value t79635[] = {Value((-0.05)), Value(0.0), Value(1.02), Value(2.12), TX(3818)}; invoke(t79634, NM(126), SITE(50703), t79635, uint32_t(5)); }); });
(void)({ const Value t79636 = p2_40196; ({ const Value t79637[] = {Value(0.0), Value(0.0), Value(0.92), Value(2.05), TX(3847)}; invoke(t79636, NM(126), SITE(50704), t79637, uint32_t(5)); }); });
(void)({ const Value t79638 = p2_40196; ({ const Value t79639[] = {Value(0.12), Value(1.2), Value(0.68), Value(0.62), TX(3848)}; invoke(t79638, NM(126), SITE(50705), t79639, uint32_t(5)); }); });
(void)({ const Value t79640 = p2_40196; ({ const Value t79641[] = {TX(3849), Value(0.46), Value(1.45), Value(0.12), TX(3850)}; invoke(t79640, NM(122), SITE(50706), t79641, uint32_t(5)); }); });
(void)({ const Value t79642 = p2_40196; ({ const Value t79643[] = {TX(3851), Value(0.46), Value(1.32), Value(0.055), TX(3850), TX(11), Value(500.0)}; invoke(t79642, NM(122), SITE(50707), t79643, uint32_t(7)); }); });
(void)({ const Value t79644 = p2_40196; ({ const Value t79645[] = {Value(0.83), Value(1.0), Value(0.028), TX(3852)}; invoke(t79644, NM(112), SITE(50708), t79645, uint32_t(4)); }); });
return undefined;
}
// frame3 156718
Value f5285(Value p_40213) { 
(void)({ const Value t79675 = p_40213; ({ const Value t79676[] = {Value((-0.05)), Value((-0.07)), Value(1.4), Value(0.06), TX(3857)}; invoke(t79675, NM(126), SITE(50723), t79676, uint32_t(5)); }); });
(void)({ const Value t79677 = p_40213; ({ const Value t79678[] = {Value((-0.04)), Value((-0.04)), Value(1.38), Value(1.03), TX(3769)}; invoke(t79677, NM(126), SITE(50724), t79678, uint32_t(5)); }); });
return undefined;
}
// function 158469
Value w5421(const Call& c) { (void)c;   const Value t_40695 = c.fn->held_()[0];  Value p3_40712 = c[0]; 
(void)({ const Value t80788 = p3_40712; ({ const Value t80789[] = {Value(0.0), Value(0.0), Value(function(w5422, "", 1, {t_40695}, 2)), Value(0.0), Value(1.1)}; invoke(t80788, NM(431), SITE(51390), t80789, uint32_t(5)); }); });
(void)({ const Value t80790 = p3_40712; ({ const Value t80791[] = {Value(0.0), Value(0.02), Value(0.16), listed({Value(255.0), Value(220.0), Value(140.0)}), Value(0.5)}; invoke(t80790, NM(314), SITE(51391), t80791, uint32_t(5)); }); });
return undefined;
}
// function 158496
Value w5426(const Call& c) { Globals& G = *now_; (void)c;   const Value y_40726 = c.fn->held_()[0];  Value p2_40734 = c[0]; 
return ({ const Value t80829[] = {p2_40734, y_40726}; call(G.boxjack_1524, undefined, t80829, uint32_t(2)); });
}
// function 158829
Value w5441(const Call& c) { (void)c;   const double L3_40822 = num(c.fn->held_()[0]); const Value dim12_40819 = c.fn->held_()[1]; const bool sn_40823 = truthy(c.fn->held_()[2]); const Value d_40818 = c.fn->held_()[3]; const Value R3_40816 = c.fn->held_()[4]; const Value hz_40824 = c.fn->held_()[5];  Value p2_40834 = c[0]; 
Value roofs_40835 = listed({listed({Value((-0.4)), Value(1.5), Value(1.9), TX(4101)}), listed({Value(1.3), Value(1.2), Value(1.6), TX(4102)}), listed({Value(2.7), Value(1.7), Value(2.0), TX(4103)}), listed({Value(4.6), Value(1.3), Value(1.7), TX(4101)}), listed({Value(6.1), Value(1.6), Value(1.9), TX(4102)}), listed({Value(7.9), Value(1.5), Value(1.8), TX(4103)}), listed({Value(9.6), Value(1.6), Value(1.6), TX(4101)})});
for (Walk t81055(roofs_40835); t81055.next();) { const Value t81056 = listOf(t81055.now()); Value a2_40837 = element(t81056, 0.0); Value b_40838 = element(t81056, 1.0); Value z_40839 = element(t81056, 2.0); Value c2_40840 = element(t81056, 3.0);
if (less(a2_40837, Value(L3_40822), 0)) {
{
(void)({ const Value t81057 = p2_40834; ({ const Value t81058[] = {a2_40837, Value(0.0), b_40838, Value((num(z_40839) * 0.62)), ({ const Value t81059[] = {c2_40840}; call(dim12_40819, undefined, t81059, uint32_t(1)); }), Value(0.0)}; invoke(t81057, NM(126), SITE(51549), t81058, uint32_t(6)); }); });
(void)({ const Value t81060 = p2_40834; ({ const Value t81061[] = {listed({listed({Value((num(a2_40837) - 0.1)), Value((num(z_40839) * 0.62))}), listed({add(a2_40837, Value((num(b_40838) * 0.5))), z_40839}), listed({add(add(a2_40837, b_40838), Value(0.1)), Value((num(z_40839) * 0.62))})}), ({ const Value t81062[] = {(sn_40823 ? TX(4104) : TX(4105))}; call(dim12_40819, undefined, t81062, uint32_t(1)); }), Value(0.0)}; invoke(t81060, NM(221), SITE(51550), t81061, uint32_t(3)); }); });
{ double n3_40841 = 0.0;
for (; (n3_40841 < 2.0); (n3_40841 = (n3_40841 + 1.0))) {
(void)({ const Value t81064 = p2_40834; ({ const Value t81065[] = {({ Value t81067 = add(a2_40837, Value(0.2)); add(t81067, Value(({ double t81066 = n3_40841; (t81066 * (num(b_40838) - 0.65)); }))); }), Value((num(z_40839) * 0.3)), Value(0.22), Value(0.26), ((less(d_40818, Value(0.5), 0) && less(call(R3_40816, undefined, nullptr, uint32_t(0)), Value(0.7), 0)) ? TX(3774) : ({ const Value t81068[] = {listed({Value(64.0), Value(76.0), Value(86.0)})}; call(dim12_40819, undefined, t81068, uint32_t(1)); })), Value(0.0)}; invoke(t81064, NM(126), SITE(51551), t81065, uint32_t(6)); }); });
} }
}
}
}
Value leaf4_40836 = (equal(hz_40824, TX(4062)) ? listed({Value(98.0), Value(92.0), Value(80.0)}) : (equal(hz_40824, TX(4063)) ? listed({Value(122.0), Value(156.0), Value(84.0)}) : (equal(hz_40824, TX(4060)) ? listed({Value(176.0), Value(122.0), Value(56.0)}) : listed({Value(84.0), Value(126.0), Value(66.0)}))));
{ double a2_40842 = 0.0;
for (; (a2_40842 < L3_40822); (void)(a2_40842 = (a2_40842 + 0.16))) {
{
double y_40843 = ({ double t81070 = (0.88 + (0.05 * std::sin((a2_40842 * 9.0)))); (t81070 + (0.04 * num(call(R3_40816, undefined, nullptr, uint32_t(0))))); });
(void)({ const Value t81071 = p2_40834; ({ const Value t81072[] = {Value(a2_40842), Value((y_40843 - 0.1)), Value(0.14), ({ const Value t81073[] = {({ const Value t81074 = leaf4_40836; ({ const Value t81075[] = {Value(function(w5442, "", 1, {R3_40816}, 2))}; invoke(t81074, NM(16), SITE(51552), t81075, uint32_t(1)); }); })}; call(dim12_40819, undefined, t81073, uint32_t(1)); }), Value(0.0)}; invoke(t81071, NM(112), SITE(51553), t81072, uint32_t(5)); }); });
}
} }
(void)({ const Value t81076 = p2_40834; ({ const Value t81077[] = {Value(0.0), Value(0.0), Value(L3_40822), Value(0.82), ({ const Value t81078[] = {({ const Value t81079 = leaf4_40836; ({ const Value t81080[] = {Value(function(w5443, "", 1, {}, 2))}; invoke(t81079, NM(16), SITE(51554), t81080, uint32_t(1)); }); })}; call(dim12_40819, undefined, t81078, uint32_t(1)); }), Value(0.0)}; invoke(t81076, NM(126), SITE(51555), t81077, uint32_t(6)); }); });
{ double n3_40846 = 0.0;
for (; (n3_40846 < (L3_40822 * 12.0)); (n3_40846 = (n3_40846 + 1.0))) {
(void)({ const Value t81082 = p2_40834; ({ const Value t81083[] = {Value((num(call(R3_40816, undefined, nullptr, uint32_t(0))) * L3_40822)), Value((0.1 + (num(call(R3_40816, undefined, nullptr, uint32_t(0))) * 0.72))), Value((0.03 + (0.03 * num(call(R3_40816, undefined, nullptr, uint32_t(0)))))), ({ const Value t81084[] = {({ const Value t81085 = leaf4_40836; ({ const Value t81086[] = {Value(function(w5444, "", 1, {R3_40816}, 2))}; invoke(t81085, NM(16), SITE(51556), t81086, uint32_t(1)); }); })}; call(dim12_40819, undefined, t81084, uint32_t(1)); }), Value(0.0)}; invoke(t81082, NM(112), SITE(51557), t81083, uint32_t(5)); }); });
} }
if (sn_40823) {
{ double a2_40848 = 0.0;
for (; (a2_40848 < L3_40822); (void)(a2_40848 = (a2_40848 + 0.16))) {
(void)({ const Value t81088 = p2_40834; ({ const Value t81089[] = {Value(a2_40848), Value((0.86 + (0.05 * std::sin((a2_40848 * 9.0))))), Value(0.13), Value(0.05), ({ const Value t81090[] = {TX(4071)}; call(dim12_40819, undefined, t81090, uint32_t(1)); }), Value(0.0)}; invoke(t81088, NM(216), SITE(51558), t81089, uint32_t(6)); }); });
} }
}
return undefined;
}
// function 160292
Value w5559(const Call& c) { (void)c;     Value p3_41155 = c[0]; 
return ({ const Value t82236 = p3_41155; ({ const Value t82237[] = {listed({listed({Value((-0.011)), Value(0.0)}), listed({Value(0.011), Value(0.0)})}), TX(4352), Value(0.005)}; invoke(t82236, NM(183), SITE(52148), t82237, uint32_t(3)); }); });
}
// at 161171
Value w5673(const Call& c) { Globals& G = *now_; (void)c;   const double hit2_41499 = num(c.fn->held_()[0]); const Value d_41503 = c.fn->held_()[1]; const Value P14_41497 = c.fn->held_()[2]; const Value G16_41498 = c.fn->held_()[3];  Value t_41507 = c[0]; 
Value dx_41508 = f5671(t_41507, hit2_41499); double push_41509 = ({ Value t82950 = ({ const Value t82948[] = {t_41507, Value(hit2_41499), Value((hit2_41499 + 0.3))}; call(G.S19_5088, undefined, t82948, uint32_t(3)); }); (num(t82950) * (1.0 - (0.25 * num(({ const Value t82949[] = {t_41507, Value((hit2_41499 + 0.3)), Value((hit2_41499 + 0.8))}; call(G.S19_5088, undefined, t82949, uint32_t(3)); }))))); }); Value M7_41510 = ({ const Value t82953 = listed({({ const Value t82951 = d_41503; ({ const Value t82952[] = {t_41507}; invoke(t82951, NM(53), SITE(52577), t82952, uint32_t(1)); }); })}); ({ const Value t82954[] = {global(NM(501), SITE(52578))}; invoke(t82953, NM(52), SITE(52579), t82954, uint32_t(1)); }); });
if (truthy(element(M7_41510, 0.0))) {
{
if ((({ Value t82955 = get(element(M7_41510, 0.0), NM(111), SITE(52580)); equal(t82955, ({ 0.0; undefined; })); }) && less(t_41507, Value(8.0), 0))) {
(void)({ const Value t82956 = TX(945); set(element(M7_41510, 0.0), NM(57), t82956, SITE(52581)); t82956; });
(void)({ const Value t82957 = TX(4418); set(element(M7_41510, 0.0), NM(149), t82957, SITE(52582)); t82957; });
}
}
}
Value a2_41511 = ({ Value t82958 = listed({listed({Value(0.0), add(get(P14_41497, NM(300), SITE(52583)), Value(0.5)), TX(61)}), listed({Value(4.4), add(get(P14_41497, NM(300), SITE(52584)), Value(0.5)), TX(61)}), listed({Value(6.6), add(get(P14_41497, NM(128), SITE(52585)), Value(0.9)), TX(788)}), listed({Value(9.0), add(get(P14_41497, NM(128), SITE(52586)), Value(0.9)), TX(789)}), listed({Value(10.4), add(get(P14_41497, NM(128), SITE(52587)), Value(0.4)), TX(788)})}); f5322(t_41507, TX(2621), t82958, made(SHAPE(183), {Value((-1.0))})); }); Value b_41512 = ({ Value t82959 = listed({listed({Value(0.0), add(get(P14_41497, NM(300), SITE(52588)), Value(1.2)), TX(61)}), listed({Value(5.0), add(get(P14_41497, NM(300), SITE(52589)), Value(1.2)), TX(61)}), listed({Value(7.4), add(get(P14_41497, NM(128), SITE(52590)), Value(2.0)), TX(1115)}), listed({Value(10.0), add(get(P14_41497, NM(128), SITE(52591)), Value(2.0)), TX(789)})}); f5322(t_41507, TX(4419), t82959, made(SHAPE(183), {Value((-1.0))})); }); Value r_41513 = ({ Value t82960 = listed({listed({Value(0.0), Value((num(get(P14_41497, NM(12), SITE(52592))) - 0.6)), TX(61)}), listed({Value(6.2), Value((num(get(P14_41497, NM(12), SITE(52593))) - 0.6)), TX(61)}), listed({Value(7.4), add(get(P14_41497, NM(183), SITE(52594)), Value(0.35)), TX(762)}), listed({Value(8.9), add(get(P14_41497, NM(183), SITE(52595)), Value(0.35)), TX(788)}), listed({Value(9.8), add(get(P14_41497, NM(183), SITE(52596)), Value(0.35)), TX(988)}), listed({Value(10.6), add(get(P14_41497, NM(183), SITE(52597)), Value(0.35)), TX(762)})}); f5322(t_41507, TX(2776), t82960, made(SHAPE(183), {Value(1.0)})); });
if (less(t_41507, Value(10.2), 1)) {
(void)({ const double t82961 = 1.0; set(r_41513, NM(667), Value(t82961), SITE(52598)); t82961; });
}
if ((({ Value t82962 = get(r_41513, NM(111), SITE(52599)); equal(t82962, ({ 0.0; undefined; })); }) || less(t_41507, Value(6.3), 1))) {
(void)({ const Value t82963 = TX(2776); set(r_41513, NM(91), t82963, SITE(52600)); t82963; });
}
return made(SHAPE(923), {made(SHAPE(924), {dx_41508, Value((num(dx_41508) / 0.33)), Value((num(dx_41508) / 0.33)), Value(0.0), Value(false)}), ({ const Value t82965 = ({ Arr* t82964 = array(4); spread(t82964, M7_41510); t82964->push(a2_41511); t82964->push(b_41512); t82964->push(r_41513); Value{t82964}; }); ({ const Value t82966[] = {Value(function(w5674, "", 1, {P14_41497}, 2))}; invoke(t82965, NM(52), SITE(52601), t82966, uint32_t(1)); }); }), listed({Value(function(w5675, "", 1, {P14_41497, Value(push_41509)}, 2))}), listed({Value(function(w5676, "", 1, {P14_41497, Value(push_41509), t_41507}, 2))}), Value(function(w5679, "fx", 2, {Value(hit2_41499), t_41507, G16_41498, P14_41497}, 2))});
}
// talk2 162953
Value f5876(Value ctx_42295, Value st4_42296, Value id_42297) { Globals& G = *now_; 
Value q2_42298 = get(st4_42296, NM(2039), SITE(53429));
(void)({ const Value t84353[] = {G.soon_5196}; call(global(NM(1214), SITE(53430)), undefined, t84353, uint32_t(1)); });
if ((!truthy(q2_42298) || !truthy(ctx_42295))) {
return undefined;
}
(void)({ const Value t84354 = G.voice2_5194; ({ const Value t84355[] = {ctx_42295, get(st4_42296, NM(419), SITE(53431))}; invoke(t84354, NM(570), SITE(53432), t84355, uint32_t(2)); }); });
Value now4_42299 = call(G.clock3_5197, undefined, nullptr, uint32_t(0)); double rest5_42300 = (num(G.until_5195) - num(now4_42299)); double first3_42301 = Jmax(0.0, (-num(get(q2_42298, NM(122), SITE(53433)))));
if ((((rest5_42300 <= 0.0) || (rest5_42300 > 1.6)) || !truthy(get(get(G.voice2_5194, NM(101), SITE(53434)), NM(177), SITE(53435))))) {
(void)({ const Value t84356 = G.voice2_5194; invoke(t84356, NM(944), SITE(53436), nullptr, uint32_t(0)); });
}

if (truthy(({ const bool t84357 = ((rest5_42300 > first3_42301) && (rest5_42300 <= 1.6)); !t84357 ? Value(t84357) : get(get(G.voice2_5194, NM(101), SITE(53437)), NM(177), SITE(53438)); }))) {
{
(void)({ const double t84358 = Jmin(num(get(q2_42298, NM(122), SITE(53439))), ((-rest5_42300) - 0.12)); set(q2_42298, NM(122), Value(t84358), SITE(53440)); t84358; });
(void)(G.soon_5196 = ({ const Value t84359[] = {Value(function(w5878, "", 0, {st4_42296, q2_42298, id_42297}, 2)), Value(((rest5_42300 + 0.12) * 1000.0))}; call(global(NM(1030), SITE(53441)), undefined, t84359, uint32_t(2)); }));
}
} else {
(void)f5877(first3_42301, id_42297, st4_42296, q2_42298);
}
return undefined;
}
// padSet 175104
Value f6079() { Globals& G = *now_; 
Value c2_43073 = ({ const Value t86493 = G.store4_4339; ({ const Value t86494[] = {TX(93), Value(object())}; invoke(t86493, NM(176), SITE(55438), t86494, uint32_t(2)); }); });
if (truthy(({ const Value t86495 = get(c2_43073, NM(16), SITE(55439)); !truthy(t86495) ? t86495 : Value(isIn(TX(2750), get(c2_43073, NM(16), SITE(55440)))); }))) {
{
(void)eraseName(c2_43073, NM(16));
(void)({ const Value t86496 = G.store4_4339; ({ const Value t86497[] = {TX(93), c2_43073}; invoke(t86496, NM(179), SITE(55441), t86497, uint32_t(2)); }); });
}
}
if ((equal(({ Value t86499; t86499 = ({ const Value t86500 = get(c2_43073, NM(16), SITE(55442)); if (t86500.none()) goto L86498; get(t86500, NM(193), SITE(55443)); }); L86498: t86499; }), TX(4913)) && equal(get(get(c2_43073, NM(16), SITE(55444)), NM(2382), SITE(55445)), TX(4914)))) {
{
(void)({ const Value t86501 = TX(4914); set(get(c2_43073, NM(16), SITE(55446)), NM(193), t86501, SITE(55447)); t86501; });
(void)({ const Value t86502 = TX(4913); set(get(c2_43073, NM(16), SITE(55448)), NM(2382), t86502, SITE(55449)); t86502; });
(void)({ const Value t86503 = G.store4_4339; ({ const Value t86504[] = {TX(93), c2_43073}; invoke(t86503, NM(179), SITE(55450), t86504, uint32_t(2)); }); });
}
}
if ((equal(({ Value t86506; t86506 = ({ const Value t86507 = get(c2_43073, NM(16), SITE(55451)); if (t86507.none()) goto L86505; get(t86507, NM(787), SITE(55452)); }); L86505: t86506; }), TX(4915)) && equal(get(get(c2_43073, NM(16), SITE(55453)), NM(726), SITE(55454)), TX(4916)))) {
{
(void)({ const Value t86508 = TX(4916); set(get(c2_43073, NM(16), SITE(55455)), NM(787), t86508, SITE(55456)); t86508; });
(void)({ const Value t86509 = TX(4915); set(get(c2_43073, NM(16), SITE(55457)), NM(726), t86509, SITE(55458)); t86509; });
(void)({ const Value t86510 = G.store4_4339; ({ const Value t86511[] = {TX(93), c2_43073}; invoke(t86510, NM(179), SITE(55459), t86511, uint32_t(2)); }); });
}
}
if ((equal(({ Value t86513; t86513 = ({ const Value t86514 = get(c2_43073, NM(16), SITE(55460)); if (t86514.none()) goto L86512; get(t86514, NM(726), SITE(55461)); }); L86512: t86513; }), TX(4915)) && equal(get(get(c2_43073, NM(16), SITE(55462)), NM(1701), SITE(55463)), TX(4917)))) {
{
(void)({ const Value t86515 = TX(4917); set(get(c2_43073, NM(16), SITE(55464)), NM(726), t86515, SITE(55465)); t86515; });
(void)({ const Value t86516 = TX(4915); set(get(c2_43073, NM(16), SITE(55466)), NM(1701), t86516, SITE(55467)); t86516; });
(void)({ const Value t86517 = G.store4_4339; ({ const Value t86518[] = {TX(93), c2_43073}; invoke(t86517, NM(179), SITE(55468), t86518, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t86519 = get(c2_43073, NM(16), SITE(55469)); !truthy(t86519) ? t86519 : Value(!equal(get(c2_43073, NM(167), SITE(55470)), Value(2.0))); }))) {
{
Value m3_43076 = get(c2_43073, NM(16), SITE(55471));
if ((equal(get(m3_43076, NM(2381), SITE(55472)), TX(4918)) && !truthy(get(m3_43076, NM(300), SITE(55473))))) {
{
(void)({ const Value t86520 = TX(4918); set(m3_43076, NM(300), t86520, SITE(55474)); t86520; });
(void)({ const Value t86521 = TX(2); set(m3_43076, NM(2381), t86521, SITE(55475)); t86521; });
}
}
if (equal(get(m3_43076, NM(1866), SITE(55476)), TX(4919))) {
{
(void)({ const double t86522 = 3.0; set(c2_43073, NM(2383), Value(t86522), SITE(55477)); t86522; });
for (Walk t86523(listed({TX(4817), TX(4892), TX(4623)})); t86523.next();) { Value a2_43078 = t86523.now();
(void)eraseAt(m3_43076, a2_43078);
}
}
}
Value base10_43077 = ({ const Value t86524[] = {Value(0.0), ({ const Value t86525 = get(c2_43073, NM(2383), SITE(55478)); truthy(t86525) ? t86525 : Value(1.0); })}; call(G.layout3_4557, undefined, t86524, uint32_t(2)); });
(void)({ const Value t86532 = ({ const Value t86526 = global(NM(50), SITE(55479)); ({ const Value t86527[] = {({ const Value t86530 = ({ const Value t86528 = global(NM(50), SITE(55480)); ({ const Value t86529[] = {m3_43076}; invoke(t86528, NM(51), SITE(55481), t86529, uint32_t(1)); }); }); ({ const Value t86531[] = {Value(function(w6080, "", 1, {base10_43077}, 2))}; invoke(t86530, NM(52), SITE(55482), t86531, uint32_t(1)); }); })}; invoke(t86526, NM(1082), SITE(55483), t86527, uint32_t(1)); }); }); set(c2_43073, NM(16), t86532, SITE(55484)); t86532; });
(void)({ const double t86533 = 2.0; set(c2_43073, NM(167), Value(t86533), SITE(55485)); t86533; });
(void)({ const Value t86534 = G.store4_4339; ({ const Value t86535[] = {TX(93), c2_43073}; invoke(t86534, NM(179), SITE(55486), t86535, uint32_t(2)); }); });
}
}
Value own8_43074 = ({ const Value t86536 = get(c2_43073, NM(16), SITE(55487)); truthy(t86536) ? t86536 : Value(object()); }); Value used_43075 = ({ const Value t86539 = ({ const Value t86537 = global(NM(50), SITE(55488)); ({ const Value t86538[] = {own8_43074}; invoke(t86537, NM(1296), SITE(55489), t86538, uint32_t(1)); }); }); ({ const Value t86540[] = {G.codes_4551}; invoke(t86539, NM(472), SITE(55490), t86540, uint32_t(1)); }); });
(void)({ Value t86551 = G.pad2_5854; ({ const Value t86550 = ({ Obj* t86541 = object(1); copyInto(t86541, ({ const Value t86542 = global(NM(50), SITE(55491)); ({ const Value t86543[] = {({ const Value t86548 = ({ const Value t86544 = global(NM(50), SITE(55492)); ({ const Value t86545[] = {({ const Value t86546[] = {get(c2_43073, NM(2384), SITE(55493)), (G.padFeet_5812 = ({ const Value t86547[] = {c2_43073}; call(G.feet2_5813, undefined, t86547, uint32_t(1)); }))}; call(G.layout3_4557, undefined, t86546, uint32_t(2)); })}; invoke(t86544, NM(51), SITE(55494), t86545, uint32_t(1)); }); }); ({ const Value t86549[] = {Value(function(w6081, "", 1, {own8_43074, used_43075}, 2))}; invoke(t86548, NM(16), SITE(55495), t86549, uint32_t(1)); }); })}; invoke(t86542, NM(1082), SITE(55496), t86543, uint32_t(1)); }); })); Value{t86541}; }); set(t86551, NM(16), t86550, SITE(55497)); t86550; }); });
(void)({ Value t86554 = G.pad2_5854; ({ const Value t86553 = ({ const Value t86552 = get(c2_43073, NM(387), SITE(55498)); truthy(t86552) ? t86552 : TX(1442); }); set(t86554, NM(387), t86553, SITE(55499)); t86553; }); });
(void)({ Value t86557 = G.pad2_5854; ({ const Value t86556 = ({ const Value t86555 = get(c2_43073, NM(481), SITE(55500)); !t86555.none() ? t86555 : Value(1.0); }); set(t86557, NM(481), t86556, SITE(55501)); t86556; }); });
(void)f6078();
return undefined;
}
// no 9
Value f6099() { 
return undefined;
}
Value w6099(const Call& c) { (void)c;  return Value(f6099()); }
// finer 182
Value w6138(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value cap4_43238 = (truthy(get(self, NM(2444), SITE(56573))) ? get(self, NM(544), SITE(56571)) : get(self, NM(13), SITE(56572)));
return (truthy(get(self, NM(2443), SITE(56578))) ? cap4_43238 : Value(({ double t87485 = ({ double t87484 = Jmin(num(cap4_43238), num(get(self, NM(1550), SITE(56574)))); Jmax(t87484, (num(cap4_43238) * num(get(self, NM(135), SITE(56575))))); }); (t87485 * num((truthy(get(self, NM(2444), SITE(56577))) ? get(G.WARM_37, NM(135), SITE(56576)) : Value(1.0)))); })));
}
// read 500
Value w6164(const Call& c) { Globals& G = *now_; (void)c;     const Value t87839 = listOf(c[0]); Value k_43315 = element(t87839, 0.0); Value name_43316 = element(t87839, 1.0); Value unit3_43317 = element(t87839, 2.0); Value dec_43318 = element(t87839, 3.0); Value top2_43319 = element(t87839, 4.0); Value t87840 = element(t87839, 5.0); if (t87840.undef()) t87840 = Value(0.0); Value warn_43320 = t87840; Value t87841 = element(t87839, 6.0); if (t87841.undef()) t87841 = Value(0.0); Value alarm_43321 = t87841; Value t87842 = element(t87839, 7.0); if (t87842.undef()) t87842 = Value(0.0); Value low9_43322 = t87842; Value t87843 = element(t87839, 8.0); if (t87843.undef()) t87843 = Value(1.0); Value mul_43323 = t87843; 
if (!truthy(element(get(G.U_21, NM(554), SITE(56968)), unit3_43317))) {
return listed({k_43315, name_43316, unit3_43317, dec_43318, top2_43319, warn_43320, alarm_43321, low9_43322, mul_43323, Value(0.0)});
}

return listed({k_43315, name_43316, ({ const Value t87844 = G.U_21; ({ const Value t87845[] = {unit3_43317}; invoke(t87844, NM(64), SITE(56969), t87845, uint32_t(1)); }); }), ({ const Value t87846 = G.U_21; ({ const Value t87847[] = {unit3_43317, dec_43318}; invoke(t87846, NM(2437), SITE(56970), t87847, uint32_t(2)); }); }), f6165(top2_43319, unit3_43317), ({ const Value t87848 = warn_43320; !truthy(t87848) ? t87848 : f6165(warn_43320, unit3_43317); }), ({ const Value t87849 = alarm_43321; !truthy(t87849) ? t87849 : f6165(alarm_43321, unit3_43317); }), (truthy(({ const Value t87850 = low9_43322; truthy(t87850) ? t87850 : element(element(get(G.U_21, NM(554), SITE(56971)), unit3_43317), 2.0); })) ? f6165(low9_43322, unit3_43317) : Value(0.0)), Value((num(mul_43323) * num(element(element(get(G.U_21, NM(554), SITE(56972)), unit3_43317), 0.0)))), ({ const Value t87851 = element(element(get(G.U_21, NM(554), SITE(56973)), unit3_43317), 2.0); truthy(t87851) ? t87851 : Value(0.0); })});
}
// function 520
Value w6173(const Call& c) { (void)c;     Value a2_43341 = c[0]; Value i_43342 = c[1]; 
return add(a2_43341, Value((truthy(get(i_43342, NM(115), SITE(57009))) ? 0.72 : 1.0)));
}
// mph 1106
bool f6260(Value U2_43709) { 
return equal(get(U2_43709, NM(115), SITE(57698)), TX(659));
}
// function 1838
Value w6318(const Call& c) { (void)c;   const Value clk2_43698 = c.fn->held_()[0]; const Value p_44107 = c.fn->held_()[1]; const Value W8_44110 = c.fn->held_()[2];  const Value t89717 = listOf(c[0]); Value X_44119 = element(t89717, 0.0); Value y_44120 = element(t89717, 1.0); Value n3_44121 = element(t89717, 2.0); Value i_44122 = c[1]; 
{ double k_44123 = 0.0;
for (; (k_44123 <= 4.0); (k_44123 = (k_44123 + 1.0))) {
{
Value w_44124 = ({ const Value t89719[] = {Value(((-56.0) + (k_44123 * 28.0)))}; call(clk2_43698, undefined, t89719, uint32_t(1)); }); double c2_44125 = std::cos(num(w_44124)); double s2_44126 = std::sin(num(w_44124));
(void)({ const Value t89720 = p_44107; ({ const Value t89721[] = {((equal(i_44122, Value(1.0)) ? (k_44123 == 4.0) : (k_44123 == 0.0)) ? TX(5435) : W8_44110), Value((truthy(Jmod(k_44123, 2.0)) ? 1.0 : 2.0)), add(X_44119, Value((c2_44125 * 21.0))), add(add(y_44120, Value(8.0)), Value((s2_44126 * 21.0))), add(X_44119, Value((c2_44125 * 14.5))), add(add(y_44120, Value(8.0)), Value((s2_44126 * 14.5)))}; invoke(t89720, NM(48), SITE(58313), t89721, uint32_t(6)); }); });
}
} }
(void)({ const Value t89722 = p_44107; ({ const Value t89723[] = {n3_44121, X_44119, add(y_44120, Value(19.0)), Value(7.4), W8_44110, made(SHAPE(108), {Value(5.4)})}; invoke(t89722, NM(596), SITE(58314), t89723, uint32_t(6)); }); });
return undefined;
}
// live 2391
Value w6363(const Call& c) { (void)c; Value self = c.self;  const Value clk2_43698 = c.fn->held_()[0]; const Value clamp52_43700 = c.fn->held_()[1]; const Value fuel2_43704 = c.fn->held_()[2]; const Value SOFT8_43716 = c.fn->held_()[3]; const Value U2_43709 = c.fn->held_()[4];  Value p_44454 = c[0]; Value S37_44455 = c[1]; Value D9_44456 = c[2]; Value v_44457 = c[3]; 
Value t_44458 = get(v_44457, NM(122), SITE(58792)); Value O2_44459 = TX(5586); const Value t90534 = listOf(get(self, NM(171), SITE(58793))); Value l_44460 = element(t90534, 0.0); Value m3_44461 = element(t90534, 1.0); Value q2_44462 = element(t90534, 2.0); const Value t90535 = listOf(get(self, NM(90), SITE(58794))); Value a2_44463 = element(t90535, 0.0); Value b_44464 = element(t90535, 1.0); Value r_44465 = element(t90535, 2.0);
(void)({ const Value t90541 = listed({listed({TX(5475), ({ const Value t90536 = get(v_44457, NM(101), SITE(58795)); !truthy(t90536) ? t90536 : Value(!truthy(get(t_44458, NM(2322), SITE(58796)))); })}), listed({TX(5475), ({ const Value t90539 = ({ const Value t90537 = get(v_44457, NM(101), SITE(58797)); !truthy(t90537) ? t90537 : get(t_44458, NM(2322), SITE(58798)); }); !truthy(t90539) ? t90539 : Value(less(({ const Value t90538 = get(t_44458, NM(2481), SITE(58799)); truthy(t90538) ? t90538 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5200), ({ const Value t90540 = get(v_44457, NM(101), SITE(58800)); !truthy(t90540) ? t90540 : Value(!!truthy(get(t_44458, NM(2522), SITE(58801)))); })})}); ({ const Value t90542[] = {Value(function(w6364, "", 2, {p_44454, l_44460, m3_44461}, 2))}; invoke(t90541, NM(21), SITE(58802), t90542, uint32_t(1)); }); });
(void)({ Value t90543 = get(v_44457, NM(899), SITE(58803)); double t90544 = (num(a2_44463) - 1.0); f6257(p_44454, t90543, Value(t90544), add(b_44464, Value(18.0)), 9.0, 3.0, undefined, undefined, SOFT8_43716); });
(void)({ Value t90547 = get(v_44457, NM(35), SITE(58804)); f6257(p_44454, t90547, Value(0.0), Value(21.0), 14.0, 1.0, ({ const Value t90545 = v_44457; ({ const Value t90546[] = {TX(5158), TX(5587)}; invoke(t90545, NM(239), SITE(58805), t90546, uint32_t(2)); }); }), undefined, SOFT8_43716); });
(void)({ const Value t90548 = p_44454; ({ const Value t90549[] = {l_44460, m3_44461, ({ const Value t90550[] = {Value((218.0 - (76.0 * num(({ const Value t90551[] = {({ const Value t90552[] = {t_44458, D9_44456}; call(fuel2_43704, undefined, t90552, uint32_t(2)); }), Value((-0.02)), Value(1.02)}; call(clamp52_43700, undefined, t90551, uint32_t(3)); })))))}; call(clk2_43698, undefined, t90550, uint32_t(1)); }), TX(5180), Value((num(q2_44462) - 5.0)), Value(3.4), O2_44459, Value(10.0)}; invoke(t90548, NM(552), SITE(58806), t90549, uint32_t(8)); }); });
(void)({ const Value t90553 = p_44454; ({ const Value t90554[] = {l_44460, m3_44461, Value(6.4), TX(5588)}; invoke(t90553, NM(231), SITE(58807), t90554, uint32_t(4)); }); });
(void)({ const Value t90555 = p_44454; ({ const Value t90556[] = {l_44460, m3_44461, Value(6.4), Value(0.8), TX(5589)}; invoke(t90555, NM(47), SITE(58808), t90556, uint32_t(5)); }); });
for (Walk t90557(listed({listed({a2_44463, b_44464, ({ const Value t90559[] = {Value(((-162.0) + (290.0 * num(f6262(v_44457, Value(200.0), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t90559, uint32_t(1)); }), Value((num(r_44465) - 5.0))}), listed({Value(0.0), Value((-4.0)), ({ const Value t90560 = p_44454; ({ const Value t90561[] = {S37_44455, get(v_44457, NM(0), SITE(58809))}; invoke(t90560, NM(1385), SITE(58810), t90561, uint32_t(2)); }); }), Value(66.0)})})); t90557.next();) { const Value t90558 = listOf(t90557.now()); Value X_44469 = element(t90558, 0.0); Value y_44470 = element(t90558, 1.0); Value w_44471 = element(t90558, 2.0); Value n3_44472 = element(t90558, 3.0);
{
(void)({ const Value t90562 = p_44454; ({ const Value t90563[] = {X_44469, y_44470, w_44471, TX(5180), n3_44472, Value(4.6), O2_44459, Value(16.0)}; invoke(t90562, NM(552), SITE(58811), t90563, uint32_t(8)); }); });
(void)({ const Value t90564 = p_44454; ({ const Value t90565[] = {X_44469, y_44470, Value(8.4), TX(5588)}; invoke(t90564, NM(231), SITE(58812), t90565, uint32_t(4)); }); });
(void)({ const Value t90566 = p_44454; ({ const Value t90567[] = {X_44469, y_44470, Value(8.4), Value(1.0), TX(5589)}; invoke(t90566, NM(47), SITE(58813), t90567, uint32_t(5)); }); });
}
}
return undefined;
}
// function 2575
Value w6379(const Call& c) { (void)c;   const Value p_44573 = c.fn->held_()[0]; const Value v_44576 = c.fn->held_()[1]; const Value on13_44580 = c.fn->held_()[2];  const Value t90857 = listOf(c[0]); Value x_44581 = element(t90857, 0.0); Value y_44582 = element(t90857, 1.0); Value c2_44583 = element(t90857, 2.0); Value i_44584 = c[1]; 
(void)({ const Value t90858 = p_44573; ({ const Value t90859[] = {x_44581, y_44582, Value(7.4), TX(4527)}; invoke(t90858, NM(231), SITE(58980), t90859, uint32_t(4)); }); });
(void)({ const Value t90860 = p_44573; ({ const Value t90861[] = {x_44581, y_44582, Value(6.0), c2_44583, ({ const Value t90862 = get(v_44576, NM(210), SITE(58981)); truthy(t90862) ? t90862 : element(on13_44580, i_44584); }), TX(5627)}; invoke(t90860, NM(257), SITE(58982), t90861, uint32_t(6)); }); });
return undefined;
}
// function 2883
Value w6408(const Call& c) { (void)c;   const Value p_44772 = c.fn->held_()[0];  const Value t91329 = listOf(c[0]); Value c2_44784 = element(t91329, 0.0); Value on13_44785 = element(t91329, 1.0); Value i_44786 = c[1]; 
return ({ const Value t91330 = p_44772; ({ const Value t91331[] = {Value(((-22.0) + (num(i_44786) * 11.6))), Value(62.0), Value(9.0), Value(9.0), Value(1.4), (truthy(on13_44785) ? c2_44784 : TX(5444))}; invoke(t91330, NM(82), SITE(59240), t91331, uint32_t(6)); }); });
}
// W8 3957
double f6464(Value c2_45133, Value t_45116, Value r_45117, Value w_45115, Box* h4_45110) { 
return ({ Value t92039 = (equal(c2_45133, TX(2801)) ? t_45116 : ((equal(c2_45133, TX(4600)) && less(r_45117, Value(0.5), 1)) ? Value((num(w_45115) * 0.62)) : w_45115)); (num(t92039) * num(h4_45110->v)); });
}
// live 5465
Value w6609(const Call& c) { Globals& G = *now_; (void)c;     Value p_45930 = c[0]; Value S37_45931 = c[1]; Value D9_45932 = c[2]; Value v_45933 = c[3]; 
(void)({ const Value t94181 = p_45930; ({ const Value t94182[] = {get(v_45933, NM(35), SITE(61041)), Value(90.0), Value(23.0), Value(31.0), ({ const Value t94183 = v_45933; ({ const Value t94184[] = {TX(6080), TX(6081)}; invoke(t94183, NM(239), SITE(61042), t94184, uint32_t(2)); }); }), TX(6082), made(SHAPE(1115), {Value(52.0)})}; invoke(t94181, NM(823), SITE(61043), t94182, uint32_t(7)); }); });
(void)({ const Value t94185 = p_45930; ({ const Value t94186[] = {get(v_45933, NM(899), SITE(61044)), Value(90.0), Value(59.5), Value(18.5), TX(6080), TX(6082), made(SHAPE(1116), {Value(3.0), Value(60.0)})}; invoke(t94185, NM(823), SITE(61045), t94186, uint32_t(7)); }); });
(void)({ const Value t94187 = p_45930; ({ const Value t94188[] = {get(v_45933, NM(2517), SITE(61046)), Value(90.0), Value(77.0), Value(8.4), TX(6083)}; invoke(t94187, NM(37), SITE(61047), t94188, uint32_t(5)); }); });
(void)({ const Value t94189 = p_45930; ({ const Value t94190[] = {Value(55.0), Value((-52.0)), ({ const Value t94191[] = {Value(((-70.0) + (140.0 * num(({ const Value t94192[] = {({ const Value t94193[] = {get(v_45933, NM(122), SITE(61048))}; call(G.water_118, undefined, t94193, uint32_t(1)); })}; call(G.clamp2_98, undefined, t94192, uint32_t(1)); })))))}; call(G.clk_99, undefined, t94191, uint32_t(1)); }), TX(5209), Value(18.0), Value(2.8), TX(6084), Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t94189, NM(552), SITE(61049), t94190, uint32_t(9)); }); });
(void)({ const Value t94194 = p_45930; ({ const Value t94195[] = {Value(55.0), Value((-52.0)), Value(4.6), TX(6085)}; invoke(t94194, NM(231), SITE(61050), t94195, uint32_t(4)); }); });
(void)({ const Value t94196 = p_45930; ({ const Value t94197[] = {Value(105.0), Value((-35.0)), ({ const Value t94198[] = {Value(((-70.0) + (140.0 * num(({ const Value t94199[] = {get(v_45933, NM(122), SITE(61051)), D9_45932}; call(G.fuel_119, undefined, t94199, uint32_t(2)); })))))}; call(G.clk_99, undefined, t94198, uint32_t(1)); }), TX(5209), Value(18.0), Value(2.8), TX(6084), Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t94196, NM(552), SITE(61052), t94197, uint32_t(9)); }); });
(void)({ const Value t94200 = p_45930; ({ const Value t94201[] = {Value(105.0), Value((-35.0)), Value(4.6), TX(6085)}; invoke(t94200, NM(231), SITE(61053), t94201, uint32_t(4)); }); });
(void)({ const Value t94202 = p_45930; ({ const Value t94203[] = {Value((-42.0)), Value(6.0), ({ const Value t94204 = p_45930; ({ const Value t94205[] = {S37_45931, get(v_45933, NM(0), SITE(61054))}; invoke(t94204, NM(1385), SITE(61055), t94205, uint32_t(2)); }); }), TX(5180), Value(80.0), Value(4.8), TX(6084), Value(0.0)}; invoke(t94202, NM(552), SITE(61056), t94203, uint32_t(8)); }); });
(void)({ const Value t94206 = p_45930; ({ const Value t94207[] = {Value((-42.0)), Value(6.0), Value(15.0), TX(6086)}; invoke(t94206, NM(231), SITE(61057), t94207, uint32_t(4)); }); });
(void)({ const Value t94208 = p_45930; ({ const Value t94209[] = {Value((-42.0)), Value(6.0), Value(15.0), Value(1.0), TX(6087)}; invoke(t94208, NM(47), SITE(61058), t94209, uint32_t(5)); }); });
return undefined;
}
// cell 6022
Value w6671(const Call& c) { (void)c; Value self = c.self;    Value p_46211 = c[0]; Value f3_46212 = c[1]; Value c2_46213 = c[2]; 
(void)({ const Value t95000 = p_46211; ({ const Value t95001[] = {Value((num(({ const Value t95002 = self; ({ const Value t95003[] = {f3_46212}; invoke(t95002, NM(83), SITE(61573), t95003, uint32_t(1)); }); })) - 1.9)), Value((num(({ const Value t95004 = self; ({ const Value t95005[] = {f3_46212}; invoke(t95004, NM(830), SITE(61574), t95005, uint32_t(1)); }); })) - 10.0)), Value(3.8), Value((20.0 + (16.0 * num(f3_46212)))), c2_46213}; invoke(t95000, NM(214), SITE(61575), t95001, uint32_t(5)); }); });
return undefined;
}
// quiet 6465
Value w6719(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D9_46395 = get(self, NM(217), SITE(61989));
return Value((((((less(get(G.EYE_75, NM(30), SITE(61990)), Value(0.0), 1) && !truthy(get(self, NM(30), SITE(61991)))) && less(global(NM(10), SITE(61992)), Value(520.0), 2)) && !truthy(get(D9_46395, NM(1955), SITE(61993)))) && !truthy(get(D9_46395, NM(2536), SITE(61994)))) && !truthy(({ const Value t95601 = G.DIGITAL_144; ({ const Value t95602[] = {({ const Value t95603 = G.DIALS_136; ({ const Value t95604[] = {D9_46395}; invoke(t95603, NM(357), SITE(61995), t95604, uint32_t(1)); }); })}; invoke(t95601, NM(57), SITE(61996), t95602, uint32_t(1)); }); }))));
}
// function 6627
Value w6732(const Call& c) { (void)c;      
return null;
}
// bed3 6856
Value w6752(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value x_46611 = c.fn->held_()[0]; const Value cx_46620 = c.fn->held_()[1]; const Value y_46622 = c.fn->held_()[2];  Value r_46633 = c[0]; Value h4_46634 = c[1]; 
if ((!truthy(get(self, NM(762), SITE(62645))) && !truthy(get(self, NM(276), SITE(62646))))) {
return undefined;
}
(void)({ const Value t96174 = TX(6344); set(x_46611, NM(25), t96174, SITE(62647)); t96174; });
(void)({ const Value t96175 = x_46611; invoke(t96175, NM(159), SITE(62648), nullptr, uint32_t(0)); });
if (truthy(get(x_46611, NM(1508), SITE(62649)))) { (void)({ const Value t96176 = x_46611; ({ const Value t96177[] = {Value((num(cx_46620) - num(r_46633))), Value((num(y_46622) - num(h4_46634))), Value((num(r_46633) * 2.0)), Value((num(h4_46634) * 2.0)), h4_46634}; invoke(t96176, NM(1508), SITE(62650), t96177, uint32_t(5)); }); });
 } else { (void)({ const Value t96178 = x_46611; ({ const Value t96179[] = {Value((num(cx_46620) - num(r_46633))), Value((num(y_46622) - num(h4_46634))), Value((num(r_46633) * 2.0)), Value((num(h4_46634) * 2.0))}; invoke(t96178, NM(214), SITE(62651), t96179, uint32_t(4)); }); });
 }
(void)({ const Value t96180 = x_46611; invoke(t96180, NM(161), SITE(62652), nullptr, uint32_t(0)); });
return undefined;
}
// v 6934
Value w6769(const Call& c) { Globals& G = *now_; (void)c;     Value t_46672 = c[0]; 
return Value((truthy(get(t_46672, NM(2322), SITE(62680))) ? 13.9 : (truthy(({ const Value t96232[] = {t_46672}; call(G.lit_196, undefined, t96232, uint32_t(1)); })) ? 12.3 : 0.0)));
}
// function 7424
Value w6819(const Call& c) { (void)c;     Value c2_46884 = c[0]; 
return listed({get(c2_46884, NM(135), SITE(62966)), Value(({ Value t96577 = get(c2_46884, NM(7), SITE(62967)); (num(t96577) - num(get(c2_46884, NM(126), SITE(62968)))); })), ({ Value t96578 = get(c2_46884, NM(7), SITE(62969)); add(t96578, get(c2_46884, NM(126), SITE(62970))); })});
}
// function 7618
Value w6852(const Call& c) { (void)c;   const Value g_47007 = c.fn->held_()[0]; const Value ink_46983 = c.fn->held_()[1]; const Value tone3_46975 = c.fn->held_()[2]; const Value glow3_46976 = c.fn->held_()[3];  const Value t96899 = listOf(c[0]); Value a2_47008 = element(t96899, 0.0); Value q2_47009 = element(t96899, 1.0); 
return ({ const Value t96900 = g_47007; ({ const Value t96901[] = {a2_47008, f6849(q2_47009, undefined, undefined, tone3_46975, glow3_46976)}; invoke(t96900, NM(43), SITE(63313), t96901, uint32_t(2)); }); });
}
// function 8056
Value w6899(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_47286 = c[0]; 
return ({ const Value t97611 = self; ({ const Value t97612[] = {TX(6433), t_47286}; invoke(t97611, NM(2600), SITE(63997), t97612, uint32_t(2)); }); });
}
// function 8066
Value w6905(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t97634 = self; invoke(t97634, NM(48), SITE(64017), nullptr, uint32_t(0)); });
(void)({ const Value t97635 = self; ({ const Value t97636[] = {Value(true)}; invoke(t97635, NM(2318), SITE(64018), t97636, uint32_t(1)); }); });
return undefined;
}
// blend2 8488
Value w6965(const Call& c) { Globals& G = *now_; (void)c;     Value a2_47483 = c[0]; Value b_47484 = c[1]; Value t_47485 = c[2]; 
if ((equal(a2_47483, b_47484) || less(t_47485, Value(0.0), 2))) {
return a2_47483;
}
if (less(t_47485, Value(1.0), 3)) {
return b_47484;
}
Value o_47486 = made(SHAPE(1218), {(less(t_47485, Value(0.5), 0) ? get(a2_47483, NM(49), SITE(64477)) : get(b_47484, NM(49), SITE(64478))), get(a2_47483, NM(49), SITE(64479)), get(b_47484, NM(49), SITE(64480)), t_47485});
for (Walk t98174(G.FIELDS_234); t98174.next();) { Value k_47487 = t98174.now();
(void)({ const Value t98176 = ({ const Value t98175[] = {element(a2_47483, k_47487), element(b_47484, k_47487), t_47485}; call(G.mix3_223, undefined, t98175, uint32_t(3)); }); put(o_47486, k_47487, t98176); t98176; });
}
return o_47486;
}
// trackZ 8631
Value w6978(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47517 = c[0]; Value k_47518 = c[1]; 
double e_47519 = ({ double t98236 = (truthy(double(i32(num(k_47518)) & i32(1.0))) ? 1.0 : (-1.0)); (t98236 * G.TRACK_257); }); double l_47520 = double(i32(num(k_47518)) >> (u32(1.0) & 31)); double n3_47521 = Jround(num(add(get(q2_47517, NM(115), SITE(64518)), Value(0.3))));
return ((l_47520 < n3_47521) ? Value((({ double t98238 = G.OURS_230; (t98238 + ({ double t98237 = G.LANE_229; (t98237 * Jmin(l_47520, (num(get(q2_47517, NM(115), SITE(64519))) - 1.0))); })); }) + e_47519)) : add(({ Value t98241 = ({ const Value t98239[] = {q2_47517}; call(G.base_236, undefined, t98239, uint32_t(1)); }); add(t98241, Value(({ double t98240 = G.LANE_229; (t98240 * Jmin((l_47520 - n3_47521), Jmax(0.0, (num(get(q2_47517, NM(235), SITE(64520))) - 1.0)))); }))); }), Value(e_47519)));
}
// function 9820
Value w7061(const Call& c) { (void)c;   const Value n3_48063 = c.fn->held_()[0];  Value _2_48064 = c[0]; Value j_48065 = c[1]; 
return Value((less(n3_48063, Value(2.0), 0) ? 0.0 : ((1.05 * std::asin((((2.0 * num(add(j_48065, Value(0.5)))) / num(n3_48063)) - 1.0))) / (M_PI / 2.0))));
}
// townAt 9963
Value w7067(const Call& c) { (void)c;     Value K_48080 = c[0]; Value X_48081 = c[1]; 
return ({ const Value t99221 = get(K_48080, NM(197), SITE(65327)); ({ const Value t99222[] = {Value(function(w7068, "", 1, {X_48081}, 2))}; invoke(t99221, NM(355), SITE(65328), t99222, uint32_t(1)); }); });
}
// make 11250
Value w7124(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_48281 = c[0]; Value kind3_48282 = c[1]; Value name_48283 = c[2]; Value i_48284 = c[3]; Value t99501 = c[4]; if (t99501.undef()) t99501 = Value(0.0); Value t_48285 = t99501; 
Value w_48286 = get(self, NM(4), SITE(65518)); Value sd_48287 = get(w_48286, NM(106), SITE(65519)); Value k_48289 = element(G.KIND3_444, kind3_48282); Value RG_48290 = get(get(w_48286, NM(78), SITE(65520)), NM(392), SITE(65521)); Value half5_48291 = ({ const Value t99502[] = {f7125(2.0, sd_48287, i_48284, t_48285), get(k_48289, NM(345), SITE(65522))}; call(G.pick_447, undefined, t99502, uint32_t(2)); }); Value near13_48292 = ({ const Value t99503[] = {f7125(3.0, sd_48287, i_48284, t_48285), get(k_48289, NM(197), SITE(65523))}; call(G.pick_447, undefined, t99503, uint32_t(2)); }); Value b_48293 = made(SHAPE(1229), {s2_48281, kind3_48282, k_48289, half5_48291, near13_48292, (truthy(get(k_48289, NM(336), SITE(65526))) ? add(near13_48292, ({ const Value t99504[] = {f7125(4.0, sd_48287, i_48284, t_48285), get(k_48289, NM(299), SITE(65524))}; call(G.pick_447, undefined, t99504, uint32_t(2)); })) : Value((num(near13_48292) * num(({ const Value t99505[] = {f7125(4.0, sd_48287, i_48284, t_48285), get(k_48289, NM(337), SITE(65525))}; call(G.pick_447, undefined, t99505, uint32_t(2)); }))))), add(Value((num(i_48284) * 7.0)), t_48285), name_48283});
for (Walk t99506(listed({Value((-1.6)), Value((-1.15)), Value((-0.6)), Value(0.0), Value(0.6), Value(1.15), Value(1.6)})); t99506.next();) { Value u_48295 = t99506.now();
{
Value R3_48296 = ({ const Value t99507 = w_48286; ({ const Value t99508[] = {add(s2_48281, Value((num(u_48295) * num(half5_48291))))}; invoke(t99507, NM(400), SITE(65527), t99508, uint32_t(1)); }); });
for (Walk t99509(listed({element(R3_48296, 0.0), element(R3_48296, 1.0)})); t99509.next();) { Value q2_48297 = t99509.now();
if (truthy(({ const bool t99513 = !equal(q2_48297, name_48283); !t99513 ? Value(t99513) : ({ const Value t99512 = ({ const Value t99511 = ({ const Value t99510 = get(element(RG_48290, q2_48297), NM(459), SITE(65528)); truthy(t99510) ? t99510 : get(element(RG_48290, q2_48297), NM(421), SITE(65529)); }); truthy(t99511) ? t99511 : get(element(RG_48290, q2_48297), NM(99), SITE(65530)); }); truthy(t99512) ? t99512 : get(element(RG_48290, q2_48297), NM(127), SITE(65531)); }); }))) {
return null;
}
}
}
}
for (Walk t99514(({ const Value t99515 = w_48286; ({ const Value t99516[] = {Value(((num(s2_48281) - (num(half5_48291) * 1.2)) - 300.0)), add(add(s2_48281, Value((num(half5_48291) * 1.2))), Value(300.0))}; invoke(t99515, NM(74), SITE(65532), t99516, uint32_t(2)); }); })); t99514.next();) { Value o_48298 = t99514.now();
{
Value a2_48299 = get(o_48298, NM(77), SITE(65533)); Value e_48300 = ({ const Value t99517 = get(o_48298, NM(75), SITE(65534)); !t99517.none() ? t99517 : get(o_48298, NM(77), SITE(65535)); });
if (equal(get(o_48298, NM(56), SITE(65536)), TX(172))) {
{
if (((equal(get(o_48298, NM(85), SITE(65537)), TX(181)) && !equal(kind3_48282, TX(2157))) || ((({ Value t99518 = get(o_48298, NM(108), SITE(65538)); less(t99518, Value((num(near13_48292) * 0.62)), 1); }) && ({ Value t99519 = get(o_48298, NM(108), SITE(65539)); less(t99519, Value((num(get(b_48293, NM(337), SITE(65540))) * 1.12)), 0); })) && ({ double t99520 = std::fabs((num(a2_48299) - num(s2_48281))); less(Value(t99520), add(half5_48291, Value(60.0)), 0); })))) {
return null;
}
}
} else {
if (((((((((equal(get(o_48298, NM(56), SITE(65541)), TX(56)) || equal(get(o_48298, NM(56), SITE(65542)), TX(47))) || equal(get(o_48298, NM(56), SITE(65543)), TX(40))) || equal(get(o_48298, NM(56), SITE(65544)), TX(41))) || equal(get(o_48298, NM(56), SITE(65545)), TX(52))) || equal(get(o_48298, NM(56), SITE(65546)), TX(48))) && less(e_48300, Value(((num(s2_48281) - num(half5_48291)) - 60.0)), 1)) && less(a2_48299, add(add(s2_48281, half5_48291), Value(60.0)), 0)) && !(less(near13_48292, Value(2000.0), 1) && !equal(get(o_48298, NM(56), SITE(65547)), TX(52))))) {
return null;
}
}
}
}
{ double q2_48301 = 0.0;
for (; (q2_48301 < 4.0); (q2_48301 = (q2_48301 + 1.0)), (void)({ const Value t99521 = b_48293; const Value t99523 = get(t99521, NM(345), SITE(65548)); const double t99524 = (num(t99523) * 0.7); set(t99521, NM(345), Value(t99524), SITE(65549)); t99524; })) {
if (truthy(({ const Value t99526 = self; ({ const Value t99527[] = {b_48293, ({ const Value t99528[] = {f7125(5.0, sd_48287, i_48284, t_48285), get(k_48289, NM(450), SITE(65550))}; call(G.pick_447, undefined, t99528, uint32_t(2)); })}; invoke(t99526, NM(422), SITE(65551), t99527, uint32_t(2)); }); }))) {
return b_48293;
}
} }
return null;
}
// level 11265
Value w7126(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_48302 = c[0]; Value low9_48303 = c[1]; 
double lo_48304 = 1000000000.0; double hi_48305 = (-1000000000.0);
{ double q2_48310 = (-6.0);
for (; (q2_48310 <= 6.0); (q2_48310 = (q2_48310 + 1.0))) {
{
Value h4_48311 = ({ const Value t99531 = get(self, NM(4), SITE(65552)); ({ const Value t99532[] = {({ Value t99534 = get(b_48302, NM(77), SITE(65553)); add(t99534, Value(({ double t99533 = (q2_48310 / 6.0); (t99533 * num(get(b_48302, NM(345), SITE(65554)))); }))); })}; invoke(t99531, NM(40), SITE(65555), t99532, uint32_t(1)); }); });
(void)(lo_48304 = Jmin(lo_48304, num(h4_48311)));
(void)(hi_48305 = Jmax(hi_48305, num(h4_48311)));
}
} }
Value X3_48306 = ({ const Value t99535 = listed({Value((-0.45)), Value(0.0), Value(0.45)}); ({ const Value t99536[] = {Value(function(w7127, "", 1, {b_48302}, 2))}; invoke(t99535, NM(16), SITE(65556), t99536, uint32_t(1)); }); }); double edge5_48307 = num(({ const Value t99537 = global(NM(14), SITE(65557)); ({ Arr* t99538 = array(1); spread(t99538, ({ const Value t99539 = X3_48306; ({ const Value t99540[] = {Value(function(w7128, "", 1, {self}, 2))}; invoke(t99539, NM(16), SITE(65558), t99540, uint32_t(1)); }); })); const Value t99538r = invoke(t99537, NM(288), SITE(65559), t99538->a, uint32_t(t99538->n)); keep(t99538); t99538r; }); })); Value most_48308 = ({ const Value t99541[] = {get(b_48302, NM(197), SITE(65560)), Value(edge5_48307)}; call(G.sill_445, undefined, t99541, uint32_t(2)); }); Value here3_48309 = ({ const Value t99542 = get(self, NM(4), SITE(65561)); ({ const Value t99543[] = {get(b_48302, NM(77), SITE(65562))}; invoke(t99542, NM(40), SITE(65563), t99543, uint32_t(1)); }); });
if (equal(get(b_48302, NM(56), SITE(65564)), TX(2085))) {
{
if (((lo_48304 < 24.0) || (hi_48305 > 420.0))) {
return null;
}
(void)({ const double t99544 = 0.0; set(b_48302, NM(171), Value(t99544), SITE(65565)); t99544; });
}
} else {
{
(void)({ const double t99546 = ({ double t99545 = (num(here3_48309) - (num(low9_48303) * num(most_48308))); Jmin(t99545, (lo_48304 - 1.6)); }); set(b_48302, NM(171), Value(t99546), SITE(65566)); t99546; });
if (((({ double t99547 = (num(here3_48309) - num(get(b_48302, NM(171), SITE(65567)))); (t99547 > (num(most_48308) * 1.05)); }) || ({ double t99549 = ({ double t99548 = hi_48305; (t99548 - num(get(b_48302, NM(171), SITE(65568)))); }); (t99549 > (num(most_48308) * 1.5)); })) || less(get(b_48302, NM(171), SITE(65569)), Value(0.4), 0))) {
return null;
}
}
}
(void)({ const double t99551 = std::sqrt(({ Value t99550 = get(b_48302, NM(197), SITE(65570)); (num(t99550) * num(get(b_48302, NM(337), SITE(65571)))); })); set(b_48302, NM(553), Value(t99551), SITE(65572)); t99551; });
(void)({ const double t99553 = (std::log(({ Value t99552 = get(b_48302, NM(337), SITE(65573)); (num(t99552) / num(get(b_48302, NM(197), SITE(65574)))); })) / 2.0); set(b_48302, NM(90), Value(t99553), SITE(65575)); t99553; });
return b_48302;
}
// function 11272
Value w7127(const Call& c) { (void)c;   const Value b_48302 = c.fn->held_()[0];  Value q2_48312 = c[0]; 
return ({ Value t99554 = get(b_48302, NM(77), SITE(65576)); add(t99554, Value((num(q2_48312) * num(get(b_48302, NM(345), SITE(65577)))))); });
}
// gothic 12286
Value w7210(const Call& c) { (void)c;     Value P14_48828 = c[0]; Value l_48829 = c[1]; Value q2_48830 = c[2]; 
const Value t100736 = P14_48828; needObject(t100736); Value c2_48831 = get(t100736, NM(128), SITE(66419));
(void)({ const Value t100737 = c2_48831; invoke(t100737, NM(159), SITE(66420), nullptr, uint32_t(0)); });
for (Walk t100738(l_48829); t100738.next();) { const Value t100739 = listOf(t100738.now()); Value a2_48832 = element(t100739, 0.0); Value b_48833 = element(t100739, 1.0); Value w_48834 = element(t100739, 2.0); Value h4_48835 = element(t100739, 3.0);
{
(void)({ const Value t100740 = c2_48831; ({ const Value t100741[] = {({ const Value t100742 = P14_48828; ({ const Value t100743[] = {a2_48832}; invoke(t100742, NM(83), SITE(66421), t100743, uint32_t(1)); }); }), ({ const Value t100744 = P14_48828; ({ const Value t100745[] = {b_48833}; invoke(t100744, NM(241), SITE(66422), t100745, uint32_t(1)); }); })}; invoke(t100740, NM(166), SITE(66423), t100741, uint32_t(2)); }); });
(void)({ const Value t100746 = c2_48831; ({ const Value t100747[] = {({ const Value t100748 = P14_48828; ({ const Value t100749[] = {a2_48832}; invoke(t100748, NM(83), SITE(66424), t100749, uint32_t(1)); }); }), ({ const Value t100750 = P14_48828; ({ const Value t100751[] = {Value(({ Value t100752 = add(b_48833, h4_48835); (num(t100752) - (num(w_48834) * 0.8)); }))}; invoke(t100750, NM(241), SITE(66425), t100751, uint32_t(1)); }); })}; invoke(t100746, NM(165), SITE(66426), t100747, uint32_t(2)); }); });
(void)({ const Value t100753 = c2_48831; ({ const Value t100754[] = {({ const Value t100755 = P14_48828; ({ const Value t100756[] = {a2_48832}; invoke(t100755, NM(83), SITE(66427), t100756, uint32_t(1)); }); }), ({ const Value t100757 = P14_48828; ({ const Value t100758[] = {Value(({ Value t100759 = add(b_48833, h4_48835); (num(t100759) - (num(w_48834) * 0.2)); }))}; invoke(t100757, NM(241), SITE(66428), t100758, uint32_t(1)); }); }), ({ const Value t100760 = P14_48828; ({ const Value t100761[] = {add(a2_48832, Value((num(w_48834) / 2.0)))}; invoke(t100760, NM(83), SITE(66429), t100761, uint32_t(1)); }); }), ({ const Value t100762 = P14_48828; ({ const Value t100763[] = {add(b_48833, h4_48835)}; invoke(t100762, NM(241), SITE(66430), t100763, uint32_t(1)); }); })}; invoke(t100753, NM(212), SITE(66431), t100754, uint32_t(4)); }); });
(void)({ const Value t100764 = c2_48831; ({ const Value t100765[] = {({ const Value t100766 = P14_48828; ({ const Value t100767[] = {add(a2_48832, w_48834)}; invoke(t100766, NM(83), SITE(66432), t100767, uint32_t(1)); }); }), ({ const Value t100768 = P14_48828; ({ const Value t100769[] = {Value(({ Value t100770 = add(b_48833, h4_48835); (num(t100770) - (num(w_48834) * 0.2)); }))}; invoke(t100768, NM(241), SITE(66433), t100769, uint32_t(1)); }); }), ({ const Value t100771 = P14_48828; ({ const Value t100772[] = {add(a2_48832, w_48834)}; invoke(t100771, NM(83), SITE(66434), t100772, uint32_t(1)); }); }), ({ const Value t100773 = P14_48828; ({ const Value t100774[] = {Value(({ Value t100775 = add(b_48833, h4_48835); (num(t100775) - (num(w_48834) * 0.8)); }))}; invoke(t100773, NM(241), SITE(66435), t100774, uint32_t(1)); }); })}; invoke(t100764, NM(212), SITE(66436), t100765, uint32_t(4)); }); });
(void)({ const Value t100776 = c2_48831; ({ const Value t100777[] = {({ const Value t100778 = P14_48828; ({ const Value t100779[] = {add(a2_48832, w_48834)}; invoke(t100778, NM(83), SITE(66437), t100779, uint32_t(1)); }); }), ({ const Value t100780 = P14_48828; ({ const Value t100781[] = {b_48833}; invoke(t100780, NM(241), SITE(66438), t100781, uint32_t(1)); }); })}; invoke(t100776, NM(165), SITE(66439), t100777, uint32_t(2)); }); });
}
}
(void)({ const Value t100784 = ({ const Value t100782 = P14_48828; ({ const Value t100783[] = {q2_48830}; invoke(t100782, NM(173), SITE(66440), t100783, uint32_t(1)); }); }); set(c2_48831, NM(25), t100784, SITE(66441)); t100784; });
(void)({ const Value t100785 = c2_48831; invoke(t100785, NM(161), SITE(66442), nullptr, uint32_t(0)); });
return undefined;
}
// people 12823
Value w7259(const Call& c) { (void)c;     Value K_49047 = c[0]; Value i_49048 = c[1]; Value z_49049 = c[2]; Value l_49050 = c[3]; 
if (less(get(get(K_49047, NM(171), SITE(66777)), NM(352), SITE(66778)), Value((-14.0)), 0)) {
return undefined;
}
for (Walk t101373(l_49050); t101373.next();) { const Value t101374 = listOf(t101373.now()); Value a2_49051 = element(t101374, 0.0); Value o_49052 = element(t101374, 1.0); Value t101375 = element(t101374, 2.0); if (t101375.undef()) t101375 = Value(0.0); Value e_49053 = t101375;
(void)({ const Value t101376 = K_49047; ({ const Value t101377[] = {add(get(i_49048, NM(77), SITE(66779)), a2_49051), z_49049, ({ Obj* t101378 = object(3); copyInto(t101378, ({ const Value t101379 = K_49047; ({ const Value t101380[] = {Value(double(i32(num(add(Value(double(i32(num(({ Value t101381 = get(i_49048, NM(106), SITE(66780)); add(t101381, Value((num(a2_49051) * 7.0))); }))) | i32(0.0))), e_49053))) & i32(4095.0)))}; invoke(t101379, NM(353), SITE(66781), t101380, uint32_t(1)); }); })); t101378->put(NM(114), Value((truthy(double(i32(num(a2_49051)) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t101378, o_49052); Value{t101378}; })}; invoke(t101376, NM(125), SITE(66782), t101377, uint32_t(3)); }); });
}
return undefined;
}
// dam 13916
Value w7344(const Call& c) { Globals& G = *now_; (void)c;     Value K_49629 = c[0]; Value i_49630 = c[1]; Value T4_49631 = c[2]; 
const Value t102857 = K_49629; needObject(t102857); Value c2_49632 = get(t102857, NM(128), SITE(67771)); Value css12_49633 = get(t102857, NM(233), SITE(67772)); Value L3_49634 = get(t102857, NM(171), SITE(67773)); const Value t102858 = T4_49631; needObject(t102858); Value m3_49635 = get(t102858, NM(235), SITE(67774)); Value X_49636 = get(t102858, NM(83), SITE(67775)); Value y_49637 = get(t102858, NM(8), SITE(67776)); double w_49638 = (95.0 + (60.0 * num(({ const Value t102859 = T4_49631; ({ const Value t102860[] = {Value(1.0)}; invoke(t102859, NM(126), SITE(67777), t102860, uint32_t(1)); }); })))); double h4_49639 = 62.0; double top2_49640 = (num(y_49637) - (h4_49639 * num(m3_49635)));

(void)({ const Value t102861 = c2_49632; invoke(t102861, NM(159), SITE(67778), nullptr, uint32_t(0)); });
(void)({ const Value t102862 = c2_49632; ({ const Value t102863[] = {Value((num(X_49636) - (w_49638 * num(m3_49635)))), Value(top2_49640)}; invoke(t102862, NM(166), SITE(67779), t102863, uint32_t(2)); }); });
(void)({ const Value t102864 = c2_49632; ({ const Value t102865[] = {X_49636, Value((top2_49640 + (5.0 * num(m3_49635)))), add(X_49636, Value((w_49638 * num(m3_49635)))), Value(top2_49640)}; invoke(t102864, NM(212), SITE(67780), t102865, uint32_t(4)); }); });
(void)({ const Value t102866 = c2_49632; ({ const Value t102867[] = {add(X_49636, Value(((w_49638 * 0.6) * num(m3_49635)))), add(y_49637, Value((6.0 * num(m3_49635))))}; invoke(t102866, NM(165), SITE(67781), t102867, uint32_t(2)); }); });
(void)({ const Value t102868 = c2_49632; ({ const Value t102869[] = {Value((num(X_49636) - ((w_49638 * 0.6) * num(m3_49635)))), add(y_49637, Value((6.0 * num(m3_49635))))}; invoke(t102868, NM(165), SITE(67782), t102869, uint32_t(2)); }); });
(void)({ const Value t102870 = c2_49632; invoke(t102870, NM(164), SITE(67783), nullptr, uint32_t(0)); });
(void)({ const Value t102873 = ({ const Value t102871 = T4_49631; ({ const Value t102872[] = {listed({Value(182.0), Value(180.0), Value(172.0)})}; invoke(t102871, NM(240), SITE(67784), t102872, uint32_t(1)); }); }); set(c2_49632, NM(25), t102873, SITE(67785)); t102873; });
(void)({ const Value t102874 = c2_49632; invoke(t102874, NM(161), SITE(67786), nullptr, uint32_t(0)); });
(void)({ const Value t102875 = get(T4_49631, NM(48), SITE(67787)); set(c2_49632, NM(158), t102875, SITE(67788)); t102875; });
(void)({ const double t102876 = 0.8; set(c2_49632, NM(162), Value(t102876), SITE(67789)); t102876; });
(void)({ const Value t102877 = c2_49632; invoke(t102877, NM(163), SITE(67790), nullptr, uint32_t(0)); });
(void)({ const Value t102878 = c2_49632; invoke(t102878, NM(31), SITE(67791), nullptr, uint32_t(0)); });
(void)({ const double t102879 = 0.3; set(c2_49632, NM(45), Value(t102879), SITE(67792)); t102879; });
(void)({ const Value t102880 = c2_49632; invoke(t102880, NM(159), SITE(67793), nullptr, uint32_t(0)); });
{ double e_49646 = (-5.0);
for (; (e_49646 <= 5.0); (e_49646 = (e_49646 + 1.0))) {
{
(void)({ const Value t102882 = c2_49632; ({ const Value t102883[] = {add(X_49636, Value((((e_49646 * w_49638) * 0.17) * num(m3_49635)))), Value((top2_49640 + (3.0 * num(m3_49635))))}; invoke(t102882, NM(166), SITE(67794), t102883, uint32_t(2)); }); });
(void)({ const Value t102884 = c2_49632; ({ const Value t102885[] = {add(X_49636, Value((((e_49646 * w_49638) * 0.11) * num(m3_49635)))), add(y_49637, Value((4.0 * num(m3_49635))))}; invoke(t102884, NM(165), SITE(67795), t102885, uint32_t(2)); }); });
}
} }
(void)({ const Value t102886 = c2_49632; invoke(t102886, NM(163), SITE(67796), nullptr, uint32_t(0)); });
(void)({ const Value t102887 = c2_49632; invoke(t102887, NM(38), SITE(67797), nullptr, uint32_t(0)); });
(void)({ const Value t102891 = ({ const Value t102888[] = {({ const Value t102889 = K_49629; ({ const Value t102890[] = {get(L3_49634, NM(274), SITE(67798)), G.WHITE5_540, Value((0.3 + (0.5 * num(get(L3_49634, NM(263), SITE(67799))))))}; invoke(t102889, NM(234), SITE(67800), t102890, uint32_t(3)); }); }), Value(0.75)}; call(css12_49633, undefined, t102888, uint32_t(2)); }); set(c2_49632, NM(25), t102891, SITE(67801)); t102891; });
if (less(({ const Value t102892 = T4_49631; ({ const Value t102893[] = {Value(2.0)}; invoke(t102892, NM(126), SITE(67802), t102893, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t102894 = c2_49632; ({ const Value t102895[] = {Value((num(X_49636) - 1.0)), Value((top2_49640 + (3.0 * num(m3_49635)))), Value(2.2), Value((h4_49639 * num(m3_49635)))}; invoke(t102894, NM(44), SITE(67803), t102895, uint32_t(4)); }); });
}
(void)f7345((-1.0), c2_49632, X_49636, w_49638, m3_49635, y_49637, h4_49639, top2_49640, i_49630, K_49629, L3_49634, T4_49631, css12_49633);
(void)f7345(1.0, c2_49632, X_49636, w_49638, m3_49635, y_49637, h4_49639, top2_49640, i_49630, K_49629, L3_49634, T4_49631, css12_49633);
{ double e_49647 = (-6.0);
for (; (e_49647 <= 6.0); (e_49647 = (e_49647 + 1.0))) {
{
Value a2_49648 = ({ const Value t102897 = L3_49634; ({ const Value t102898[] = {Value(((e_49647 + 6.0) / 13.0)), Value((-0.5)), Value((-3.0)), Value(0.4)}; invoke(t102897, NM(101), SITE(67804), t102898, uint32_t(4)); }); });
if (less(a2_49648, Value(0.01), 1)) {
(void)({ const Value t102900 = ({ const Value t102899[] = {G.WARM6_541, Value((0.8 * num(a2_49648)))}; call(css12_49633, undefined, t102899, uint32_t(2)); }); set(c2_49632, NM(25), t102900, SITE(67805)); t102900; });
(void)({ const Value t102901 = c2_49632; ({ const Value t102902[] = {add(X_49636, Value((((e_49647 * w_49638) * 0.15) * num(m3_49635)))), Value((top2_49640 - 1.5)), Value(1.2), Value(1.2)}; invoke(t102901, NM(44), SITE(67806), t102902, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// skirt 15236
Value w7409(const Call& c) { Globals& G = *now_; (void)c;     Value K_50120 = c[0]; Value P14_50121 = c[1]; Value w_50122 = c[2]; Value h4_50123 = c[3]; Value seed2_50124 = c[4]; 
Value wood4_50125 = listed({Value(54.0), Value(76.0), Value(52.0)}); Value l_50126 = listed({listed({Value((-num(w_50122))), Value((-8.0))})});
{ double e_50127 = 0.0;
for (; (e_50127 <= 22.0); (e_50127 = (e_50127 + 1.0))) {
{
double u_50128 = (e_50127 / 22.0); double a2_50129 = ({ double t104541 = (-num(w_50122)); (t104541 + ((2.0 * num(w_50122)) * u_50128)); }); double b_50130 = ({ double t104543 = (num(h4_50123) * Jpow(std::sin((M_PI * u_50128)), 0.6)); (t104543 * (0.8 + (0.4 * num(({ const Value t104542[] = {seed2_50124, Value(e_50127)}; call(G.hash_226, undefined, t104542, uint32_t(2)); }))))); });
(void)({ const Value t104544 = l_50126; ({ const Value t104545[] = {listed({Value(a2_50129), Value((b_50130 + (5.0 * double(i32(e_50127) & i32(1.0)))))}), listed({Value((a2_50129 + (num(w_50122) / 22.0))), Value(b_50130)})}; invoke(t104544, NM(2), SITE(69067), t104545, uint32_t(2)); }); });
}
} }
(void)({ const Value t104546 = l_50126; ({ const Value t104547[] = {listed({w_50122, Value((-8.0))})}; invoke(t104546, NM(2), SITE(69068), t104547, uint32_t(1)); }); });
(void)({ const Value t104548 = P14_50121; ({ const Value t104549[] = {l_50126, wood4_50125}; invoke(t104548, NM(245), SITE(69069), t104549, uint32_t(2)); }); });
{ double e_50131 = 0.0;
for (; (e_50131 < 9.0); (e_50131 = (e_50131 + 1.0))) {
(void)({ const Value t104551 = P14_50121; ({ const Value t104552[] = {Value(({ double t104556 = ({ double t104554 = ((-num(w_50122)) * 0.86); (t104554 + (({ double t104553 = (num(w_50122) * 1.72); (t104553 * e_50131); }) / 8.0)); }); (t104556 + (6.0 * num(({ const Value t104555[] = {seed2_50124, Value(e_50131), Value(3.0)}; call(G.hash_226, undefined, t104555, uint32_t(3)); })))); })), Value(({ double t104557 = (num(h4_50123) * 0.28); (t104557 * std::sin(((M_PI * (e_50131 + 0.5)) / 9.0))); })), Value((13.0 + (7.0 * num(({ const Value t104558[] = {seed2_50124, Value(e_50131), Value(4.0)}; call(G.hash_226, undefined, t104558, uint32_t(3)); }))))), TX(105), Value(e_50131)}; invoke(t104551, NM(261), SITE(69070), t104552, uint32_t(5)); }); });
} }
return undefined;
}
// furnace 15294
Value w7412(const Call& c) { Globals& G = *now_; (void)c;     Value K_50160 = c[0]; Value i_50161 = c[1]; Value T4_50162 = c[2]; 
Value P14_50163 = f126(K_50160, T4_50162, made(SHAPE(1266), {Value((less(({ const Value t104629 = T4_50162; ({ const Value t104630[] = {Value(1.0)}; invoke(t104629, NM(126), SITE(69114), t104630, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)})); Value rust2_50164 = listed({Value(112.0), Value(82.0), Value(68.0)}); Value dark5_50165 = listed({Value(84.0), Value(78.0), Value(76.0)});
for (Walk t104631(listed({listed({Value((-74.0)), Value(86.0)}), listed({Value((-61.0)), Value(78.0)}), listed({Value(64.0), Value(92.0)})})); t104631.next();) { const Value t104632 = listOf(t104631.now()); Value a2_50166 = element(t104632, 0.0); Value h4_50167 = element(t104632, 1.0);
(void)({ const Value t104633 = P14_50163; ({ const Value t104634[] = {a2_50166, Value(0.0), Value(6.4), h4_50167, listed({Value(132.0), Value(104.0), Value(88.0)}), Value(4.0)}; invoke(t104633, NM(255), SITE(69115), t104634, uint32_t(6)); }); });
}
for (Walk t104635(listed({Value((-44.0)), Value(14.0)})); t104635.next();) { Value a2_50168 = t104635.now();
{
{ double e_50169 = 0.0;
for (; (e_50169 < 3.0); (e_50169 = (e_50169 + 1.0))) {
{
(void)({ const Value t104637 = P14_50163; ({ const Value t104638[] = {Value(({ double t104639 = (num(a2_50168) - 15.0); (t104639 + (e_50169 * 8.4)); })), Value(0.0), Value(7.2), Value(31.0), rust2_50164}; invoke(t104637, NM(255), SITE(69116), t104638, uint32_t(5)); }); });
(void)({ const Value t104640 = P14_50163; ({ const Value t104641[] = {listed({listed({Value(({ double t104642 = (num(a2_50168) - 15.0); (t104642 + (e_50169 * 8.4)); })), Value(31.0)}), listed({Value(({ double t104643 = (num(a2_50168) - 13.4); (t104643 + (e_50169 * 8.4)); })), Value(34.6)}), listed({Value(({ double t104644 = (num(a2_50168) - 9.4); (t104644 + (e_50169 * 8.4)); })), Value(34.6)}), listed({Value(({ double t104645 = (num(a2_50168) - 7.8); (t104645 + (e_50169 * 8.4)); })), Value(31.0)})}), rust2_50164}; invoke(t104640, NM(245), SITE(69117), t104641, uint32_t(2)); }); });
}
} }
(void)({ const Value t104646 = P14_50163; ({ const Value t104647[] = {listed({listed({add(a2_50168, Value(14.0)), Value(0.0)}), listed({add(a2_50168, Value(12.0)), Value(13.0)}), listed({add(a2_50168, Value(14.4)), Value(34.0)}), listed({add(a2_50168, Value(24.6)), Value(34.0)}), listed({add(a2_50168, Value(27.0)), Value(13.0)}), listed({add(a2_50168, Value(25.0)), Value(0.0)})}), dark5_50165}; invoke(t104646, NM(245), SITE(69118), t104647, uint32_t(2)); }); });
(void)({ const Value t104648 = P14_50163; ({ const Value t104649[] = {listed({listed({add(a2_50168, Value(11.0)), Value(0.0)}), listed({add(a2_50168, Value(11.0)), Value(58.0)})}), listed({listed({add(a2_50168, Value(28.0)), Value(0.0)}), listed({add(a2_50168, Value(28.0)), Value(58.0)})}), Value(6.0), listed({Value(96.0), Value(86.0), Value(80.0)}), Value(0.9)}; invoke(t104648, NM(256), SITE(69119), t104649, uint32_t(5)); }); });
(void)({ const Value t104650 = P14_50163; ({ const Value t104651[] = {listed({listed({listed({add(a2_50168, Value(9.0)), Value(58.0)}), listed({add(a2_50168, Value(30.0)), Value(58.0)})}), listed({listed({add(a2_50168, Value(9.0)), Value(38.0)}), listed({add(a2_50168, Value(30.0)), Value(38.0)})}), listed({listed({add(a2_50168, Value(15.0)), Value(34.0)}), listed({add(a2_50168, Value(15.0)), Value(66.0)}), listed({add(a2_50168, Value(24.0)), Value(66.0)}), listed({add(a2_50168, Value(24.0)), Value(34.0)})}), listed({listed({add(a2_50168, Value(24.0)), Value(66.0)}), listed({Value((num(a2_50168) - 18.0)), Value(38.0)}), listed({Value((num(a2_50168) - 18.0)), Value(30.0)})})}), listed({Value(118.0), Value(92.0), Value(78.0)}), Value(Jmax(1.3, (2.4 * num(get(T4_50162, NM(235), SITE(69120))))))}; invoke(t104650, NM(246), SITE(69121), t104651, uint32_t(3)); }); });
(void)({ const Value t104652 = P14_50163; ({ const Value t104653[] = {add(a2_50168, Value(13.0)), Value(48.0), Value((num(a2_50168) - 22.0)), Value(0.0), Value(3.0), listed({Value(104.0), Value(90.0), Value(82.0)})}; invoke(t104652, NM(247), SITE(69122), t104653, uint32_t(6)); }); });
}
}
(void)({ const Value t104654 = P14_50163; ({ const Value t104655[] = {Value((-64.0)), Value(0.0), Value(22.0), Value(12.0), G.BRICK_396}; invoke(t104654, NM(82), SITE(69123), t104655, uint32_t(5)); }); });
(void)({ const Value t104656 = P14_50163; ({ const Value t104657[] = {Value((-62.0)), Value(3.0), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(2.4), Value(5.0), get(i_50161, NM(106), SITE(69124))}; invoke(t104656, NM(254), SITE(69125), t104657, uint32_t(9)); }); });
(void)({ const Value t104658 = P14_50163; ({ const Value t104659[] = {Value(44.0), Value(0.0), Value(18.0), Value(15.0), G.BRICK_396}; invoke(t104658, NM(82), SITE(69126), t104659, uint32_t(5)); }); });
(void)({ const Value t104660 = P14_50163; ({ const Value t104661[] = {listed({listed({listed({Value((-70.0)), Value(22.0)}), listed({Value(66.0), Value(22.0)})}), listed({listed({Value((-70.0)), Value(25.0)}), listed({Value(66.0), Value(25.0)})})}), listed({Value(126.0), Value(96.0), Value(82.0)}), Value(Jmax(1.0, (1.5 * num(get(T4_50162, NM(235), SITE(69127))))))}; invoke(t104660, NM(246), SITE(69128), t104661, uint32_t(3)); }); });
for (Walk t104662(listed({listed({Value((-22.0)), Value(20.0), listed({Value(70.0), Value(150.0), Value(255.0)})}), listed({Value(36.0), Value(24.0), listed({Value(255.0), Value(70.0), Value(60.0)})}), listed({Value((-40.0)), Value(26.0), listed({Value(90.0), Value(220.0), Value(130.0)})}), listed({Value(58.0), Value(40.0), listed({Value(255.0), Value(170.0), Value(60.0)})})})); t104662.next();) { const Value t104663 = listOf(t104662.now()); Value a2_50170 = element(t104663, 0.0); Value b_50171 = element(t104663, 1.0); Value q2_50172 = element(t104663, 2.0);
(void)({ const Value t104664 = P14_50163; ({ const Value t104665[] = {a2_50170, b_50171, Value(34.0), q2_50172, Value(0.5), Value(0.3)}; invoke(t104664, NM(259), SITE(69129), t104665, uint32_t(6)); }); });
}
return undefined;
}
// tr 16672
Value f7509(double b0_51003, double b1_51004, double w_50993, Value c2_50984, Value p_50990, Value m3_50988) { 

(void)({ const Value t107166 = c2_50984; invoke(t107166, NM(159), SITE(70629), nullptr, uint32_t(0)); });
(void)({ const Value t107167 = c2_50984; ({ const Value t107168[] = {Value(({ Value t107169 = get(p_50990, NM(7), SITE(70630)); (num(t107169) - f7510(b0_51003, w_50993)); })), Value(({ Value t107170 = get(p_50990, NM(8), SITE(70631)); (num(t107170) - (b0_51003 * num(m3_50988))); }))}; invoke(t107167, NM(166), SITE(70632), t107168, uint32_t(2)); }); });
(void)({ const Value t107171 = c2_50984; ({ const Value t107172[] = {Value(({ Value t107173 = get(p_50990, NM(7), SITE(70633)); (num(t107173) - f7510(b1_51004, w_50993)); })), Value(({ Value t107174 = get(p_50990, NM(8), SITE(70634)); (num(t107174) - (b1_51004 * num(m3_50988))); }))}; invoke(t107171, NM(165), SITE(70635), t107172, uint32_t(2)); }); });
(void)({ const Value t107175 = c2_50984; ({ const Value t107176[] = {({ Value t107177 = get(p_50990, NM(7), SITE(70636)); add(t107177, Value(f7510(b1_51004, w_50993))); }), Value(({ Value t107178 = get(p_50990, NM(8), SITE(70637)); (num(t107178) - (b1_51004 * num(m3_50988))); }))}; invoke(t107175, NM(165), SITE(70638), t107176, uint32_t(2)); }); });
(void)({ const Value t107179 = c2_50984; ({ const Value t107180[] = {({ Value t107181 = get(p_50990, NM(7), SITE(70639)); add(t107181, Value(f7510(b0_51003, w_50993))); }), Value(({ Value t107182 = get(p_50990, NM(8), SITE(70640)); (num(t107182) - (b0_51003 * num(m3_50988))); }))}; invoke(t107179, NM(165), SITE(70641), t107180, uint32_t(2)); }); });
(void)({ const Value t107183 = c2_50984; invoke(t107183, NM(164), SITE(70642), nullptr, uint32_t(0)); });
(void)({ const Value t107184 = c2_50984; invoke(t107184, NM(161), SITE(70643), nullptr, uint32_t(0)); });
return undefined;
}
// q2 17819
Value f7603(Value u_51363, Value K_51355) { Globals& G = *now_; 
return ({ const Value t107800 = K_51355; ({ const Value t107801[] = {({ const Value t107802 = K_51355; ({ const Value t107803[] = {({ const Value t107804 = get(K_51355, NM(171), SITE(71039)); ({ const Value t107805[] = {u_51363}; invoke(t107804, NM(267), SITE(71040), t107805, uint32_t(1)); }); }), G.WARM4_394, Value((0.5 * num(({ const Value t107806 = get(K_51355, NM(171), SITE(71041)); ({ const Value t107807[] = {Value(0.4), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t107806, NM(101), SITE(71042), t107807, uint32_t(4)); }); }))))}; invoke(t107802, NM(234), SITE(71043), t107803, uint32_t(3)); }); }), Value(0.75)}; invoke(t107800, NM(233), SITE(71044), t107801, uint32_t(2)); }); });
}
// boars 18540
Value w7661(const Call& c) { (void)c;     Value K_51767 = c[0]; Value q2_51768 = c[1]; Value T4_51769 = c[2]; 
(void)({ const Value t109016 = K_51767; ({ const Value t109017[] = {q2_51768, TX(1824), made(SHAPE(1233), {Value((4.0 + double(i32((num(({ const Value t109018 = T4_51769; ({ const Value t109019[] = {Value(1.0)}; invoke(t109018, NM(126), SITE(71815), t109019, uint32_t(1)); }); })) * 5.0)) | i32(0.0)))), Value(10.0), listed({listed({TX(634)}), listed({TX(6640)}), listed({TX(6641)})})})}; invoke(t109016, NM(1447), SITE(71816), t109017, uint32_t(3)); }); });
return undefined;
}
// scouts 18544
Value w7662(const Call& c) { Globals& G = *now_; (void)c;     Value K_51770 = c[0]; Value q2_51771 = c[1]; Value T4_51772 = c[2]; 
Value P14_51773 = f126(K_51770, T4_51772, undefined);
for (Walk t109020(listed({Value((-5.0)), Value(1.6)})); t109020.next();) { Value a2_51774 = t109020.now();
{
(void)({ const Value t109021 = P14_51773; ({ const Value t109022[] = {listed({listed({Value((num(a2_51774) - 2.3)), Value(0.0)}), listed({Value((num(a2_51774) - 1.7)), Value(1.7)}), listed({Value((num(a2_51774) - 0.15)), Value(3.0)}), listed({add(a2_51774, Value(0.15)), Value(3.0)}), listed({add(a2_51774, Value(1.7)), Value(1.7)}), listed({add(a2_51774, Value(2.3)), Value(0.0)})}), listed({Value(58.0), Value(60.0), Value(62.0)})}; invoke(t109021, NM(245), SITE(71817), t109022, uint32_t(2)); }); });
(void)({ const Value t109023 = P14_51773; ({ const Value t109024[] = {listed({listed({Value((num(a2_51774) - 0.4)), Value(0.0)}), listed({a2_51774, Value(1.9)}), listed({add(a2_51774, Value(0.5)), Value(0.0)})}), listed({Value(34.0), Value(34.0), Value(36.0)})}; invoke(t109023, NM(245), SITE(71818), t109024, uint32_t(2)); }); });
(void)({ const Value t109025 = P14_51773; ({ const Value t109026[] = {listed({listed({listed({Value((num(a2_51774) - 0.3)), Value(2.8)}), listed({add(a2_51774, Value(0.4)), Value(3.5)})}), listed({listed({add(a2_51774, Value(0.3)), Value(2.8)}), listed({Value((num(a2_51774) - 0.4)), Value(3.5)})})}), get(P14_51773, NM(239), SITE(71819)), Value(1.0)}; invoke(t109025, NM(246), SITE(71820), t109026, uint32_t(3)); }); });
}
}
(void)({ const Value t109027 = P14_51773; ({ const Value t109028[] = {listed({listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(6.0)})})}), get(P14_51773, NM(239), SITE(71821)), Value(1.2)}; invoke(t109027, NM(246), SITE(71822), t109028, uint32_t(3)); }); });
(void)({ const Value t109029 = P14_51773; ({ const Value t109030[] = {listed({listed({Value(7.4), Value(6.0)}), listed({Value(9.0), Value((5.8 + (0.1 * std::sin((num(get(K_51770, NM(123), SITE(71823))) * 4.0)))))}), listed({Value(9.0), Value((5.0 + (0.1 * std::sin((num(get(K_51770, NM(123), SITE(71824))) * 4.0)))))}), listed({Value(7.4), Value(5.1)})}), listed({Value(70.0), Value(104.0), Value(150.0)})}; invoke(t109029, NM(245), SITE(71825), t109030, uint32_t(2)); }); });
if (truthy(({ const Value t109032 = ({ const Value t109031[] = {K_51770}; call(G.warm3_643, undefined, t109031, uint32_t(1)); }); !truthy(t109032) ? t109032 : Value(less(get(get(K_51770, NM(171), SITE(71826)), NM(352), SITE(71827)), Value((-12.0)), 1)); }))) {
{
{ double e_51775 = 0.0;
for (; (e_51775 < 5.0); (e_51775 = (e_51775 + 1.0))) {
(void)({ const Value t109034 = K_51770; ({ const Value t109035[] = {Value(({ double t109036 = (num(get(q2_51771, NM(77), SITE(71828))) - 2.0); (t109036 + (e_51775 * 1.4)); })), get(q2_51771, NM(108), SITE(71829)), ({ const Value t109037[] = {K_51770, ({ Value t109038 = get(q2_51771, NM(110), SITE(71830)); add(t109038, Value(e_51775)); }), made(SHAPE(1309), {TX(6642), TX(6643), Value(0.0), (truthy(double(i32(e_51775) & i32(1.0))) ? TX(866) : TX(61)), TX(1976), Value(((e_51775 < 3.0) ? 1.0 : (-1.0))), Value(0.82)})}; call(G.kids_403, undefined, t109037, uint32_t(3)); })}; invoke(t109034, NM(125), SITE(71831), t109035, uint32_t(3)); }); });
} }
(void)({ const Value t109039 = P14_51773; ({ const Value t109040[] = {Value(1.4), Value(0.4), Value(4.0), listed({Value(255.0), Value(150.0), Value(60.0)}), Value(0.6), Value(0.6)}; invoke(t109039, NM(259), SITE(71832), t109040, uint32_t(6)); }); });
(void)({ const Value t109041 = P14_51773; ({ const Value t109042[] = {Value(1.4), Value(0.3), Value(3.0), listed({Value(255.0), Value(170.0), Value(70.0)}), Value(1.0), Value(0.6)}; invoke(t109041, NM(257), SITE(71833), t109042, uint32_t(6)); }); });
}
}
return undefined;
}
// at 24543
Value w8035(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_53696 = c[0]; 
double q2_53697 = double(i32(num(i_53696)) & i32(1023.0));
if (equal(element(get(self, NM(110), SITE(77665)), q2_53697), i_53696)) {
return element(get(self, NM(182), SITE(77666)), q2_53697);
}
const Value t114515 = self; needObject(t114515); Value R3_53698 = get(t114515, NM(90), SITE(77667)); Value dx_53699 = get(t114515, NM(237), SITE(77668)); Value sd_53700 = get(t114515, NM(1599), SITE(77669)); Value n3_53701 = get(t114515, NM(115), SITE(77670)); double X_53702 = (num(i_53696) * num(dx_53699)); double c2_53703 = std::floor((X_53702 / num(get(R3_53698, NM(303), SITE(77671)))));
double h4_53704 = (-1000000000.0);
{ double e_53709 = (c2_53703 - 2.0);
for (; (e_53709 <= (c2_53703 + 2.0)); (e_53709 = (e_53709 + 1.0))) {
{
Value p_53710 = ({ const Value t114517 = self; ({ const Value t114518[] = {Value(e_53709)}; invoke(t114517, NM(420), SITE(77672), t114518, uint32_t(1)); }); }); double d_53711 = (X_53702 - num(get(p_53710, NM(83), SITE(77673)))); Value w_53712 = ((d_53711 < 0.0) ? get(p_53710, NM(183), SITE(77674)) : get(p_53710, NM(126), SITE(77675)));
double u_53713 = (std::fabs(d_53711) / num(w_53712)); double y_53714 = ({ Value t114521 = get(p_53710, NM(182), SITE(77676)); (num(t114521) - ({ double t114520 = ({ Value t114519 = get(p_53710, NM(182), SITE(77677)); (num(t114519) - num(get(R3_53698, NM(188), SITE(77678)))); }); (t114520 * Jpow(Jmin(1.6, u_53713), num(get(p_53710, NM(221), SITE(77679))))); })); });
if ((equal(get(p_53710, NM(56), SITE(77680)), TX(314)) && (std::fabs(d_53711) < (num(get(R3_53698, NM(303), SITE(77681))) * 0.3)))) {
{
double t_53715 = std::floor((((d_53711 / num(get(R3_53698, NM(303), SITE(77682)))) + 0.3) / 0.12)); double f3_53716 = Jmod((((d_53711 / num(get(R3_53698, NM(303), SITE(77683)))) + 0.3) / 0.12), 1.0);
(void)(y_53714 = ({ double t114524 = y_53714; Jmax(t114524, (({ double t114523 = (num(get(p_53710, NM(182), SITE(77684))) - 90.0); (t114523 - (260.0 * num(({ const Value t114522[] = {sd_53700, add(Value(1290.0), get(p_53710, NM(110), SITE(77685))), Value(t_53715)}; call(G.hash_226, undefined, t114522, uint32_t(3)); })))); }) - ((f3_53716 > 0.74) ? 420.0 : ((f3_53716 < 0.1) ? 200.0 : (60.0 * std::fabs((f3_53716 - 0.4))))))); }));
}
}
(void)(h4_53704 = ({ double t114525 = h4_53704; Jmax(t114525, y_53714); }));
}
} }
double s2_53705 = (num(get(R3_53698, NM(303), SITE(77686))) / 9.0); double r12_53706 = (1.0 - std::fabs(num(({ const Value t114526[] = {sd_53700, add(Value(1240.0), n3_53701), Value((X_53702 / s2_53705))}; call(G.noise_227, undefined, t114526, uint32_t(3)); })))); double r22_53707 = (1.0 - std::fabs(num(({ const Value t114527[] = {sd_53700, add(Value(1260.0), n3_53701), Value((X_53702 / (s2_53705 * 0.36)))}; call(G.noise_227, undefined, t114527, uint32_t(3)); })))); double k_53708 = ({ double t114529 = ({ Value t114528 = get(R3_53698, NM(428), SITE(77687)); (num(t114528) - num(get(R3_53698, NM(188), SITE(77688)))); }); (t114529 * (truthy(get(R3_53698, NM(15), SITE(77689))) ? 0.05 : 0.1)); });
(void)(h4_53704 = (h4_53704 + ((k_53708 * ((r12_53706 * r12_53706) - 0.5)) + ((k_53708 * 0.55) * (r22_53707 - 0.6)))));
(void)({ const Value t114530 = i_53696; put(get(self, NM(110), SITE(77690)), Value(q2_53697), t114530); t114530; });
(void)({ Value t114532 = get(self, NM(182), SITE(77691)); ({ const double t114531 = h4_53704; put(t114532, Value(q2_53697), Value(t114531)); t114531; }); });
return Value(h4_53704);
}
// sneeze 24881
Value w8060(const Call& c) { Globals& G = *now_; (void)c;     Value t_53759 = c[0]; 
Value a2_53760 = ({ const Value t114594[] = {t_53759, Value(0.1), Value(0.9)}; call(G.ease2_856, undefined, t114594, uint32_t(3)); }); double j_53761 = ({ Value t114597 = ({ const Value t114595[] = {t_53759, Value(1.0), Value(1.12)}; call(G.ease2_856, undefined, t114595, uint32_t(3)); }); (num(t114597) * (1.0 - num(({ const Value t114596[] = {t_53759, Value(1.3), Value(1.9)}; call(G.ease2_856, undefined, t114596, uint32_t(3)); })))); });
return made(SHAPE(1364), {Value(((((-0.12) * num(a2_53760)) * (1.0 - j_53761)) + (0.5 * j_53761))), ({ const Value t114598[] = {G.D2_859, listed({Value(0.13), Value(0.1)}), a2_53760}; call(G.mid2_858, undefined, t114598, uint32_t(3)); }), G.E_860, Value(((((-0.35) * num(a2_53760)) * (1.0 - j_53761)) + (0.5 * j_53761)))});
}
// tug 24986
Value w8110(const Call& c) { Globals& G = *now_; (void)c;     Value t_53828 = c[0]; 
return made(SHAPE(1389), {listed({Value(0.5), Value((-0.24))}), listed({Value(0.44), Value((-0.26))}), Value(((-0.34) + (0.06 * num(({ const Value t114717[] = {Value((num(t_53828) * 6.0))}; call(G.sin2_846, undefined, t114717, uint32_t(1)); }))))), Value(0.8), listed({listed({Value(0.3), Value(0.0)}), listed({Value(0.12), Value(0.0)})})});
}
// curveTo 27415
Value w8194(const Call& c) { (void)c;     Value c2_54030 = c[0]; Value a2_54031 = c[1]; Value b_54032 = c[2]; Value d_54033 = c[3]; 
return ({ const Value t115039 = c2_54030; ({ Arr* t115040 = array(3); t115040->push(a2_54031); t115040->push(b_54032); spread(t115040, d_54033); const Value t115040r = invoke(t115039, NM(212), SITE(77798), t115040->a, uint32_t(t115040->n)); keep(t115040); t115040r; }); });
}
// monkey 28664
Value w8208(const Call& c) { Globals& G = *now_; (void)c;     Value c2_54098 = c[0]; Value x_54099 = c[1]; Value y_54100 = c[2]; Value m3_54101 = c[3]; Value o_54102 = c[4]; 
return f713(c2_54098, x_54099, y_54100, m3_54101, o_54102, get(G.KINDS3_938, NM(2811), SITE(77854)), 0.0);
}
// colour 29036
Value w8231(const Call& c) { (void)c;     Value q2_54175 = c[0]; 
return ({ const Value t115291 = ({ const Value t115290 = ({ const Value t115289 = ({ const Value t115288 = ({ const Value t115286 = global(NM(154), SITE(77933)); ({ const Value t115287[] = {q2_54175}; invoke(t115286, NM(1467), SITE(77934), t115287, uint32_t(1)); }); }); !truthy(t115288) ? t115288 : Value(equal(lengthOf(q2_54175, SITE(77935)), Value(3.0))); }); !truthy(t115289) ? t115289 : Value(equal(Value(kindOf(element(q2_54175, 0.0))), TX(1754))); }); !truthy(t115290) ? t115290 : Value(equal(Value(kindOf(element(q2_54175, 1.0))), TX(1754))); }); !truthy(t115291) ? t115291 : Value(equal(Value(kindOf(element(q2_54175, 2.0))), TX(1754))); });
}
// constructor 29114
Value w8238(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_54190 = c[0]; Value land_54191 = c[1]; 
(void)({ const Value t115306 = w_54190; set(self, NM(4), t115306, SITE(77943)); t115306; });
(void)({ const Value t115307 = land_54191; set(self, NM(78), t115307, SITE(77944)); t115307; });
(void)({ const bool t115308 = (equal(get(get(w_54190, NM(78), SITE(77945)), NM(49), SITE(77946)), TX(55)) && !truthy(get(w_54190, NM(92), SITE(77947)))); set(self, NM(325), Value(t115308), SITE(77948)); t115308; });
(void)({ const Value t115309 = listed({construct(global(NM(396), SITE(77949)), nullptr, uint32_t(0)), construct(global(NM(396), SITE(77950)), nullptr, uint32_t(0))}); set(self, NM(90), t115309, SITE(77951)); t115309; });
(void)({ const Value t115310 = listed({construct(global(NM(396), SITE(77952)), nullptr, uint32_t(0)), construct(global(NM(396), SITE(77953)), nullptr, uint32_t(0)), construct(global(NM(396), SITE(77954)), nullptr, uint32_t(0)), construct(global(NM(396), SITE(77955)), nullptr, uint32_t(0))}); set(self, NM(799), t115310, SITE(77956)); t115310; });
(void)({ const Value t115311 = (truthy(get(self, NM(325), SITE(77958))) ? construct(global(NM(454), SITE(77957)), nullptr, uint32_t(0)) : G.WHEELS_987); set(self, NM(1432), t115311, SITE(77959)); t115311; });
return self;
}
// shop 30451
Value w8361(const Call& c) { Globals& G = *now_; (void)c;     Value K_54638 = c[0]; Value i_54639 = c[1]; Value B12_54640 = c[2]; Value T4_54641 = c[3]; 
(void)({ const Value t116548 = B12_54640; ({ const Value t116549[] = {Value((-6.0)), Value(0.0), Value(9.0), Value(3.6), ({ const Value t116550 = T4_54641; ({ const Value t116551[] = {listed({Value(196.0), Value(188.0), Value(170.0)})}; invoke(t116550, NM(633), SITE(78879), t116551, uint32_t(1)); }); })}; invoke(t116548, NM(214), SITE(78880), t116549, uint32_t(5)); }); });
(void)({ const Value t116552 = B12_54640; ({ const Value t116553[] = {listed({listed({Value((-6.4)), Value(3.5)}), listed({Value((-1.5)), Value(6.0)}), listed({Value(3.4), Value(3.5)})}), ({ const Value t116554 = T4_54641; ({ const Value t116555[] = {listed({Value(134.0), Value(78.0), Value(62.0)})}; invoke(t116554, NM(633), SITE(78881), t116555, uint32_t(1)); }); })}; invoke(t116552, NM(278), SITE(78882), t116553, uint32_t(2)); }); });
(void)({ const Value t116556 = B12_54640; ({ const Value t116557[] = {Value((-5.2)), Value(0.0), Value(3.4), Value(2.7), ({ const Value t116558 = T4_54641; ({ const Value t116559[] = {listed({Value(92.0), Value(104.0), Value(112.0)})}; invoke(t116558, NM(633), SITE(78883), t116559, uint32_t(1)); }); })}; invoke(t116556, NM(214), SITE(78884), t116557, uint32_t(5)); }); });
(void)({ const Value t116560 = B12_54640; ({ const Value t116561[] = {({ const Value t116562 = listed({Value(0.55), Value(1.1), Value(1.65), Value(2.2)}); ({ const Value t116563[] = {Value(function(w8362, "", 1, {}, 2))}; invoke(t116562, NM(16), SITE(78885), t116563, uint32_t(1)); }); })}; invoke(t116560, NM(246), SITE(78886), t116561, uint32_t(1)); }); });
(void)({ const Value t116564 = B12_54640; ({ const Value t116565[] = {Value(3.0), Value(0.0), Value(8.0), Value(2.9), ({ const Value t116566 = T4_54641; ({ const Value t116567[] = {listed({Value(160.0), Value(150.0), Value(134.0)})}; invoke(t116566, NM(633), SITE(78887), t116567, uint32_t(1)); }); })}; invoke(t116564, NM(214), SITE(78888), t116565, uint32_t(5)); }); });
(void)({ const Value t116568 = B12_54640; ({ const Value t116569[] = {Value(2.8), Value(2.9), Value(8.4), Value(0.35), ({ const Value t116570 = T4_54641; ({ const Value t116571[] = {listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t116570, NM(633), SITE(78889), t116571, uint32_t(1)); }); })}; invoke(t116568, NM(214), SITE(78890), t116569, uint32_t(5)); }); });
(void)({ const Value t116572 = T4_54641; ({ const Value t116573[] = {B12_54640}; invoke(t116572, NM(419), SITE(78891), t116573, uint32_t(1)); }); });
(void)({ const Value t116574 = B12_54640; ({ const Value t116575[] = {TX(6723), Value((-4.9)), Value(2.95), Value(0.55), ({ const Value t116576 = K_54638; ({ const Value t116577[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t116576, NM(233), SITE(78892), t116577, uint32_t(2)); }); })}; invoke(t116574, NM(37), SITE(78893), t116575, uint32_t(5)); }); });
{ double q2_54643 = 0.0;
for (; (q2_54643 < 4.0); (q2_54643 = (q2_54643 + 1.0))) {
(void)({ const Value t116579 = B12_54640; ({ const Value t116580[] = {Value(11.6), Value((q2_54643 * 0.24)), Value(0.8), Value(0.24), ({ const Value t116581 = T4_54641; ({ const Value t116582[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; invoke(t116581, NM(633), SITE(78894), t116582, uint32_t(1)); }); })}; invoke(t116579, NM(214), SITE(78895), t116580, uint32_t(5)); }); });
} }
(void)({ const Value t116583[] = {B12_54640, T4_54641, listed({listed({TX(6720), Value((-7.4))}), listed({TX(6719), Value(2.3)}), listed({TX(930), Value(5.0)})})}; call(G.front_1063, undefined, t116583, uint32_t(3)); });
return undefined;
}
// beastBy 31220
Value w8423(const Call& c) { (void)c;     Value kind3_54893 = c[0]; Value t117446 = c[1]; if (t117446.undef()) t117446 = Value(object()); Value o_54894 = t117446; 
return Value(function(w8424, "", 1, {o_54894, kind3_54893}, 0));
}
// function 35705
static Sleeper g8511(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_55143 = c.fn->held_()[0]; const Value b_55144 = c.fn->held_()[1];  
while (!truthy(get(a2_55143, NM(928), SITE(80823)))) {
{
(void)({ const Value t118844 = ({ Value t118843 = get(a2_55143, NM(7), SITE(80824)); add(t118843, Value((num(get(a2_55143, NM(114), SITE(80825))) * 0.6))); }); set(b_55144, NM(7), t118844, SITE(80826)); t118844; });
(void)({ const Value t118845 = get(a2_55143, NM(114), SITE(80827)); set(b_55144, NM(114), t118845, SITE(80828)); t118845; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t118846 = true; set(b_55144, NM(928), Value(t118846), SITE(80829)); t118846; });
co_return undefined;
}
Value w8511(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8511(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37406
Value w8620(const Call& c) { Globals& G = *now_; (void)c;   Box* X_55497 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value P14_55496 = c.fn->held_()[1]; const Value z_55493 = c.fn->held_()[2];  Value g_55502 = c[0]; 
return ({ const Value t120757[] = {g_55502, ({ Value t120758 = X_55497->v; add(t120758, get(P14_55496, NM(77), SITE(82236))); }), z_55493, Value(((num(({ const Value t120759[] = {g_55502}; call(G.width_1013, undefined, t120759, uint32_t(1)); })) / 2.0) + 0.3)), Value(0.5)}; call(G.near3_1180, undefined, t120757, uint32_t(5)); });
}
// function 37527
Value w8648(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value q2_55555 = c.fn->held_()[0];   
return ({ const Value t120908 = get(get(self, NM(873), SITE(82360)), NM(2845), SITE(82361)); ({ const Value t120909[] = {q2_55555}; invoke(t120908, NM(496), SITE(82362), t120909, uint32_t(1)); }); });
}
// direct 37826
Value w8685(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_55678 = c[0]; 
Value N8_55679 = get(self, NM(494), SITE(82848)); Value R3_55680 = get(self, NM(1269), SITE(82849)); Value E2_55681 = get(self, NM(480), SITE(82850)); Value G16_55682 = get(self, NM(1399), SITE(82851)); double k_55684 = std::sqrt(num(E2_55681));
Value M7_55685 = get(self, NM(2042), SITE(82852));
if ((!truthy(M7_55685) || (({ const Value t121386 = M7_55685; const Value t121388 = get(t121386, NM(122), SITE(82853)); const double t121389 = (num(t121388) - num(dt_55678)); set(t121386, NM(122), Value(t121389), SITE(82854)); t121389; }) < 0.0))) {
(void)(M7_55685 = ({ const Value t121391 = (truthy(({ const Value t121390 = M7_55685; !truthy(t121390) ? t121390 : Value(!truthy(get(M7_55685, NM(760), SITE(82855)))); })) ? made(SHAPE(1469), {Value(true), Value((f8686(35.0, 100.0, R3_55680) / k_55684))}) : made(SHAPE(1470), {Value(false), Value((f8686(60.0, 150.0, R3_55680) * k_55684)), Value((less(E2_55681, Value(0.3), 0) ? 1.0 : ((less(E2_55681, Value(0.8), 1) && less(call(R3_55680, undefined, nullptr, uint32_t(0)), Value(0.22), 0)) ? 3.0 : 2.0)))})); set(self, NM(2042), t121391, SITE(82856)); t121391; }));
}
{ double i_55691 = 1.0;
for (; (i_55691 < 4.0); (i_55691 = (i_55691 + 1.0))) {
(void)({ const Value t121393 = N8_55679; const Value t121394 = Value(i_55691); const Value t121395 = element(t121393, t121394); const double t121396 = (num(t121395) - (num(dt_55678) * (0.4 + (0.6 * num(E2_55681))))); put(t121393, t121394, Value(t121396)); t121396; });
} }
Value on13_55686 = ({ const Value t121397 = self; invoke(t121397, NM(2263), SITE(82857), nullptr, uint32_t(0)); }); bool full_55687 = (less(on13_55686, get(self, NM(596), SITE(82858)), 3) || ({ Value t121399 = ({ const Value t121398 = self; invoke(t121398, NM(1278), SITE(82859), nullptr, uint32_t(0)); }); less(t121399, Value((2.0 + (5.0 * num(E2_55681)))), 1); }));
(void)({ const Value t121400 = self; const Value t121402 = get(t121400, NM(303), SITE(82860)); const double t121403 = (num(t121402) - (num(dt_55678) * (truthy(on13_55686) ? 1.0 : 1.7))); set(t121400, NM(303), Value(t121403), SITE(82861)); t121403; });
(void)({ const double t121404 = (3.1 / Jpow(num(E2_55681), 0.8)); set(G16_55682, NM(948), Value(t121404), SITE(82862)); t121404; });
(void)({ const double t121405 = (less(E2_55681, Value(0.7), 1) ? 3.0 : 2.0); set(G16_55682, NM(3), Value(t121405), SITE(82863)); t121405; });
(void)({ const bool t121406 = (full_55687 || less(get(self, NM(303), SITE(82864)), Value(0.0), 1)); set(G16_55682, NM(2377), Value(t121406), SITE(82865)); t121406; });
if (truthy(({ const Value t121407 = get(G16_55682, NM(2377), SITE(82866)); truthy(t121407) ? t121407 : get(G16_55682, NM(2710), SITE(82867)); }))) {
return undefined;
}
Value odd3_55688 = ({ const Value t121408 = get(self, NM(2848), SITE(82868)); ({ const Value t121409[] = {Value(function(w8687, "", 1, {}, 2))}; invoke(t121408, NM(55), SITE(82869), t121409, uint32_t(1)); }); });
{ double r_55693 = 3.0;
for (; (r_55693 >= 0.0); (r_55693 = (r_55693 - 1.0))) {
{
if (truthy(({ const Value t121413 = ({ const double t121411 = r_55693; !truthy(t121411) ? Value(t121411) : Value(less(element(N8_55679, r_55693), Value(0.0), 1)); }); truthy(t121413) ? t121413 : ({ const bool t121412 = (r_55693 > 1.0); !t121412 ? Value(t121412) : odd3_55688; }); }))) {
continue;
}
Value p_55694 = ({ const Value t121414 = self; ({ const Value t121415[] = {Value(r_55693)}; invoke(t121414, NM(919), SITE(82870), t121415, uint32_t(1)); }); });
if (!truthy(p_55694)) {
{
if (truthy(r_55693)) {
(void)({ const double t121416 = 6.0; put(N8_55679, Value(r_55693), Value(t121416)); t121416; });
}
continue;
}
}
if (truthy(r_55693)) {
(void)({ double t121419 = r_55693; ({ const Value t121418 = ({ Value t121417 = listed({Value(0.0), Value(f8686(110.0, 230.0, R3_55680)), Value(f8686(290.0, 560.0, R3_55680)), Value(f8686(760.0, 1300.0, R3_55680))}); element(t121417, r_55693); }); put(N8_55679, Value(t121419), t121418); t121418; }); });
}
(void)({ const double t121420 = ((truthy(get(M7_55685, NM(760), SITE(82871))) ? f8686(25.0, 65.0, R3_55680) : f8686(13.0, 40.0, R3_55680)) / k_55684); set(self, NM(303), Value(t121420), SITE(82872)); t121420; });
(void)({ const bool t121421 = true; set(G16_55682, NM(2377), Value(t121421), SITE(82873)); t121421; });
(void)({ const Value t121422 = self; ({ const Value t121423[] = {p_55694, get(p_55694, NM(826), SITE(82874))}; invoke(t121422, NM(890), SITE(82875), t121423, uint32_t(2)); }); });
return undefined;
}
} }
(void)({ const double t121424 = 5.0; set(self, NM(303), Value(t121424), SITE(82876)); t121424; });
return undefined;
}
// way 37983
Value w8724(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* x02_55817 = box(c[0]); Box* z0_55818 = box(c[1]); Value x12_55819 = c[2]; Value z1_55820 = c[3]; Value a2_55821 = c[4]; Value into2_55822 = c[5]; 
Value R3_55823 = get(self, NM(419), SITE(83164));
if (truthy(({ const Value t121699 = R3_55823; !truthy(t121699) ? t121699 : ({ const Value t121698 = ({ Value t121696; t121696 = ({ const Value t121697 = a2_55821; if (t121697.none()) goto L121695; get(t121697, NM(431), SITE(83165)); }); L121695: t121696; }); truthy(t121698) ? t121698 : into2_55822; }); }))) {
{
Value D9_55831 = get(get(self, NM(929), SITE(83166)), NM(861), SITE(83167));
if (truthy(({ const Value t121700 = get(a2_55821, NM(431), SITE(83168)); !truthy(t121700) ? t121700 : into2_55822; }))) {
return ({ const Value t121701 = R3_55823; ({ const Value t121702[] = {x02_55817->v, z0_55818->v, x12_55819, z1_55820}; invoke(t121701, NM(244), SITE(83169), t121702, uint32_t(4)); }); });
}
if (truthy(get(a2_55821, NM(431), SITE(83170)))) {
return ({ Arr* t121703 = array(3); spread(t121703, ({ const Value t121704 = R3_55823; ({ const Value t121705[] = {x02_55817->v, z0_55818->v, D9_55831, get(G.IN_1051, NM(359), SITE(83171))}; invoke(t121704, NM(244), SITE(83172), t121705, uint32_t(4)); }); })); t121703->push(listed({D9_55831, Value(24.35)})); spread(t121703, ({ const Value t121706 = self; ({ const Value t121707[] = {D9_55831, Value(24.35), x12_55819, z1_55820}; invoke(t121706, NM(80), SITE(83173), t121707, uint32_t(4)); }); })); Value{t121703}; });
}
return ({ Arr* t121708 = array(3); spread(t121708, ({ const Value t121709 = self; ({ const Value t121710[] = {x02_55817->v, z0_55818->v, D9_55831, Value(24.35)}; invoke(t121709, NM(80), SITE(83174), t121710, uint32_t(4)); }); })); t121708->push(listed({D9_55831, get(G.IN_1051, NM(359), SITE(83175)), Value(true)})); spread(t121708, ({ const Value t121711 = R3_55823; ({ const Value t121712[] = {D9_55831, get(G.IN_1051, NM(359), SITE(83176)), x12_55819, z1_55820}; invoke(t121711, NM(244), SITE(83177), t121712, uint32_t(4)); }); })); Value{t121708}; });
}
}
Value B12_55824 = Value(array());
if (truthy(get(self, NM(846), SITE(83178)))) {
(void)({ const Value t121713 = B12_55824; ({ const Value t121714[] = {listed({get(get(self, NM(846), SITE(83179)), NM(108), SITE(83180)), Value((({ Value t121715 = get(get(self, NM(846), SITE(83181)), NM(7), SITE(83182)); (num(t121715) - (num(get(get(self, NM(846), SITE(83183)), NM(58), SITE(83184))) / 2.0)); }) - 0.5)), add(({ Value t121716 = get(get(self, NM(846), SITE(83185)), NM(7), SITE(83186)); add(t121716, Value((num(get(get(self, NM(846), SITE(83187)), NM(58), SITE(83188))) / 2.0))); }), Value(0.5))})}; invoke(t121713, NM(2), SITE(83189), t121714, uint32_t(1)); }); });
}
for (Walk t121717(get(get(self, NM(1399), SITE(83190)), NM(183), SITE(83191))); t121717.next();) { Value g_55832 = t121717.now();
if (((less(get(g_55832, NM(122), SITE(83192)), Value(0.0), 3) && !truthy(get(g_55832, NM(928), SITE(83193)))) || less(get(g_55832, NM(167), SITE(83194)), Value(0.1), 0))) {
(void)({ const Value t121718 = B12_55824; ({ const Value t121719[] = {listed({Value((30.0 - num(get(g_55832, NM(854), SITE(83195))))), Value((({ double t121721 = ({ Value t121720 = get(g_55832, NM(77), SITE(83196)); (num(t121720) - num(get(get(self, NM(929), SITE(83197)), NM(77), SITE(83198)))); }); (t121721 - (num(get(g_55832, NM(58), SITE(83199))) / 2.0)); }) - 0.45)), Value((({ double t121723 = ({ Value t121722 = get(g_55832, NM(77), SITE(83200)); (num(t121722) - num(get(get(self, NM(929), SITE(83201)), NM(77), SITE(83202)))); }); (t121723 + (num(get(g_55832, NM(58), SITE(83203))) / 2.0)); }) + 0.45)), ({ const Value t121724[] = {Value(1.28), Value(((num(({ const Value t121725[] = {g_55832}; call(G.width_1013, undefined, t121725, uint32_t(1)); })) / 2.0) + 0.42))}; call(G.max8_1163, undefined, t121724, uint32_t(2)); })})}; invoke(t121718, NM(2), SITE(83204), t121719, uint32_t(1)); }); });
}
}
if (truthy(get(get(self, NM(929), SITE(83205)), NM(341), SITE(83206)))) {
(void)({ const Value t121726 = B12_55824; ({ const Value t121727[] = {get(get(self, NM(929), SITE(83207)), NM(341), SITE(83208))}; invoke(t121726, NM(2), SITE(83209), t121727, uint32_t(1)); }); });
}
{ double i_55833 = 0.0;
for (; ({ double t121729 = i_55833; less(Value(t121729), lengthOf(B12_55824, SITE(83210)), 0); }); (i_55833 = (i_55833 + 1.0))) {
{ double j_55834 = 0.0;
for (; ({ double t121731 = j_55834; less(Value(t121731), lengthOf(B12_55824, SITE(83211)), 0); }); (j_55834 = (j_55834 + 1.0))) {
{
Value p_55835 = element(B12_55824, i_55833); Value q2_55836 = element(B12_55824, j_55834);
if (((((({ double t121732 = i_55833; !(t121732 == j_55834); }) && less(({ const Value t121733[] = {Value(({ Value t121734 = element(p_55835, 0.0); (num(t121734) - num(element(q2_55836, 0.0))); }))}; call(G.abs7_1164, undefined, t121733, uint32_t(1)); }), Value(1.2), 0)) && ({ Value t121735 = element(p_55835, 1.0); less(t121735, add(element(q2_55836, 2.0), Value(0.1)), 0); })) && ({ Value t121736 = element(q2_55836, 1.0); less(t121736, add(element(p_55835, 2.0), Value(0.1)), 0); })) && (({ Value t121737 = element(p_55835, 1.0); !equal(t121737, element(q2_55836, 1.0)); }) || ({ Value t121738 = element(p_55835, 2.0); !equal(t121738, element(q2_55836, 2.0)); })))) {
{
(void)({ double t121745 = i_55833; ({ const Value t121744 = listed({element(p_55835, 0.0), ({ const Value t121739[] = {element(p_55835, 1.0), element(q2_55836, 1.0)}; call(G.min8_1162, undefined, t121739, uint32_t(2)); }), ({ const Value t121740[] = {element(p_55835, 2.0), element(q2_55836, 2.0)}; call(G.max8_1163, undefined, t121740, uint32_t(2)); }), ({ const Value t121741[] = {({ const Value t121742 = element(p_55835, 3.0); truthy(t121742) ? t121742 : Value(1.28); }), ({ const Value t121743 = element(q2_55836, 3.0); truthy(t121743) ? t121743 : Value(1.28); })}; call(G.max8_1163, undefined, t121741, uint32_t(2)); })}); put(B12_55824, Value(t121745), t121744); t121744; }); });
(void)({ double t121747 = j_55834; ({ const Value t121746 = listed({element(q2_55836, 0.0), element(element(B12_55824, i_55833), 1.0), element(element(B12_55824, i_55833), 2.0), element(element(B12_55824, i_55833), 3.0)}); put(B12_55824, Value(t121747), t121746); t121746; }); });
(void)(i_55833 = (-1.0));
break;
}
}
}
} }
} }
Value out10_55825 = Value(array()); Value beside5_55826 = ({ const Value t121748 = B12_55824; ({ const Value t121749[] = {Value(function(w8725, "", 1, {Value(reinterpret_cast<uint64_t>(z0_55818), 0), Value(reinterpret_cast<uint64_t>(x02_55817), 0)}, 2))}; invoke(t121748, NM(355), SITE(83212), t121749, uint32_t(1)); }); }); Value nose_55827 = (truthy(beside5_55826) ? null : ({ const Value t121750 = B12_55824; ({ const Value t121751[] = {Value(function(w8726, "", 1, {Value(reinterpret_cast<uint64_t>(z0_55818), 0), Value(reinterpret_cast<uint64_t>(x02_55817), 0), x12_55819}, 2))}; invoke(t121750, NM(355), SITE(83213), t121751, uint32_t(1)); }); }));
if (truthy(beside5_55826)) {
{
(void)(z0_55818->v = ({ Value t121756 = element(beside5_55826, 0.0); add(t121756, Value(({ double t121755 = ({ const double t121753 = Jsign(({ Value t121752 = z0_55818->v; (num(t121752) - num(element(beside5_55826, 0.0))); })); truthy(t121753) ? t121753 : 1.0; }); (t121755 * num(add(({ const Value t121754 = element(beside5_55826, 3.0); truthy(t121754) ? t121754 : Value(1.28); }), Value(0.02)))); }))); }));
(void)({ const Value t121757 = out10_55825; ({ const Value t121758[] = {listed({x02_55817->v, z0_55818->v})}; invoke(t121757, NM(2), SITE(83214), t121758, uint32_t(1)); }); });
}
}
if (truthy(nose_55827)) {
{
const Value t121759 = listOf(nose_55827); Value zb_55843 = element(t121759, 0.0); Value a3_55844 = element(t121759, 1.0); Value b_55845 = element(t121759, 2.0); Value t121760 = element(t121759, 3.0); if (t121760.undef()) t121760 = Value(1.28); Value h4_55846 = t121760; Value e_55847 = (less(x02_55817->v, a3_55844, 2) ? ({ const Value t121761[] = {x02_55817->v, a3_55844}; call(G.min8_1162, undefined, t121761, uint32_t(2)); }) : ({ const Value t121762[] = {x02_55817->v, b_55845}; call(G.max8_1163, undefined, t121762, uint32_t(2)); })); double sg_55848 = ({ const double t121763 = Jsign((num(z1_55820) - num(zb_55843))); truthy(t121763) ? t121763 : 1.0; });
(void)({ const Value t121764 = out10_55825; ({ const Value t121765[] = {listed({e_55847, add(zb_55843, Value((sg_55848 * num(h4_55846))))})}; invoke(t121764, NM(2), SITE(83215), t121765, uint32_t(1)); }); });
(void)(x02_55817->v = e_55847);
(void)(z0_55818->v = add(zb_55843, Value((sg_55848 * num(h4_55846)))));
}
}
Value cross5_55828 = ({ const Value t121768 = ({ const Value t121766 = B12_55824; ({ const Value t121767[] = {Value(function(w8727, "", 1, {Value(reinterpret_cast<uint64_t>(z0_55818), 0), z1_55820}, 2))}; invoke(t121766, NM(52), SITE(83216), t121767, uint32_t(1)); }); }); ({ const Value t121769[] = {Value(function(w8728, "", 2, {Value(reinterpret_cast<uint64_t>(z0_55818), 0)}, 2))}; invoke(t121768, NM(67), SITE(83217), t121769, uint32_t(1)); }); });
Box* x_55829 = box(x02_55817->v); Box* z_55830 = box(z0_55818->v);
for (Walk t121770(cross5_55828); t121770.next();) { const Value t121771 = listOf(t121770.now()); Value zb_55852 = element(t121771, 0.0); Value a3_55853 = element(t121771, 1.0); Value b_55854 = element(t121771, 2.0); Value t121772 = element(t121771, 3.0); if (t121772.undef()) t121772 = Value(1.28); Value h4_55855 = t121772;
{
Value U2_55857 = f8729(Value((num(zb_55852) - 0.65)), x_55829, x12_55819, z_55830, z1_55820); Value V3_55858 = f8729(add(zb_55852, Value(0.65)), x_55829, x12_55819, z_55830, z1_55820);
if ((less(({ const Value t121773[] = {U2_55857, V3_55858}; call(G.max8_1163, undefined, t121773, uint32_t(2)); }), a3_55853, 1) && less(({ const Value t121774[] = {U2_55857, V3_55858}; call(G.min8_1162, undefined, t121774, uint32_t(2)); }), b_55854, 0))) {
{
Value e_55860 = (({ Value t121781 = ({ Value t121777 = ({ const Value t121775[] = {Value((num(x_55829->v) - num(a3_55853)))}; call(G.abs7_1164, undefined, t121775, uint32_t(1)); }); add(t121777, ({ const Value t121776[] = {Value((num(x12_55819) - num(a3_55853)))}; call(G.abs7_1164, undefined, t121776, uint32_t(1)); })); }); less(t121781, ({ Value t121780 = ({ const Value t121778[] = {Value((num(x_55829->v) - num(b_55854)))}; call(G.abs7_1164, undefined, t121778, uint32_t(1)); }); add(t121780, ({ const Value t121779[] = {Value((num(x12_55819) - num(b_55854)))}; call(G.abs7_1164, undefined, t121779, uint32_t(1)); })); }), 0); }) ? a3_55853 : b_55854); double sg_55861 = Jsign((num(z1_55820) - num(z0_55818->v)));
(void)({ const Value t121782 = out10_55825; ({ const Value t121783[] = {listed({e_55860, Value((num(zb_55852) - (sg_55861 * num(h4_55855))))}), listed({e_55860, add(zb_55852, Value((sg_55861 * num(h4_55855))))})}; invoke(t121782, NM(2), SITE(83218), t121783, uint32_t(2)); }); });
(void)(x_55829->v = e_55860);
(void)(z_55830->v = add(zb_55852, Value((sg_55861 * num(h4_55855)))));
}
}
}
}
(void)({ const Value t121784 = out10_55825; ({ const Value t121785[] = {listed({x12_55819, z1_55820})}; invoke(t121784, NM(2), SITE(83219), t121785, uint32_t(1)); }); });
return ((equal(get(get(self, NM(929), SITE(83220)), NM(56), SITE(83221)), TX(41)) && !truthy(get(self, NM(403), SITE(83222)))) ? ({ Value t121786 = x02_55817->v; f1467(t121786, z0_55818->v, out10_55825); }) : out10_55825);
}
// function 38015
Value w8728(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_55818 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_55850 = c[0]; Value q2_55851 = c[1]; 
return Value(({ Value t121799 = ({ const Value t121795[] = {Value(({ Value t121796 = element(p_55850, 0.0); (num(t121796) - num(z0_55818->v)); }))}; call(G.abs7_1164, undefined, t121795, uint32_t(1)); }); (num(t121799) - num(({ const Value t121797[] = {Value(({ Value t121798 = element(q2_55851, 0.0); (num(t121798) - num(z0_55818->v)); }))}; call(G.abs7_1164, undefined, t121797, uint32_t(1)); }))); }));
}
// alone 38047
Value w8739(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_55872 = c[0]; Value a2_55873 = c[1]; 
Value P14_55874 = get(self, NM(929), SITE(83252));
if (!truthy(P14_55874)) {
return undefined;
}
(void)({ Value t121848 = ({ Obj* t121835 = object(2); copyInto(t121835, K_55872); t121835->put(NM(873), self); Value{t121835}; }); Value t121849 = ({ const Value t121836 = K_55872; ({ const Value t121837[] = {({ Value t121838 = get(P14_55874, NM(77), SITE(83253)); add(t121838, get(a2_55873, NM(7), SITE(83254))); }), get(a2_55873, NM(108), SITE(83255))}; invoke(t121836, NM(296), SITE(83256), t121837, uint32_t(2)); }); }); Value t121850 = ({ const Value t121839 = K_55872; ({ const Value t121840[] = {({ Value t121845 = ({ const Value t121841 = get(K_55872, NM(119), SITE(83257)); ({ const Value t121842[] = {({ Value t121843 = get(P14_55874, NM(77), SITE(83258)); add(t121843, get(a2_55873, NM(7), SITE(83259))); })}; invoke(t121841, NM(40), SITE(83260), t121842, uint32_t(1)); }); }); add(t121845, ({ const Value t121844 = get(a2_55873, NM(635), SITE(83261)); truthy(t121844) ? t121844 : Value(0.0); })); }), get(a2_55873, NM(108), SITE(83262))}; invoke(t121839, NM(297), SITE(83263), t121840, uint32_t(2)); }); }); f1487(t121848, a2_55873, t121849, t121850, ({ Value t121847 = get(K_55872, NM(181), SITE(83264)); (num(t121847) / num(({ Value t121846 = get(a2_55873, NM(108), SITE(83265)); add(t121846, get(K_55872, NM(285), SITE(83266))); }))); })); });
return undefined;
}
// reach 39776
Value w8860(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double v_56636 = Jmax(20.0, std::fabs(num(get(self, NM(167), SITE(84283)))));
return Value(((260.0 + (v_56636 * 8.0)) + ((v_56636 * v_56636) / 6.0)));
}
// apart2 44790
Value w9006(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57206 = c[0]; Value b_57207 = c[1]; 
Value p_57208 = ({ const Value t124575[] = {a2_57206}; call(G.rgb4_1332, undefined, t124575, uint32_t(1)); }); Value q2_57209 = ({ const Value t124576[] = {b_57207}; call(G.rgb4_1332, undefined, t124576, uint32_t(1)); });
return Value(({ double t124580 = ({ Value t124577 = element(p_57208, 0.0); (num(t124577) - num(element(q2_57209, 0.0))); }); double t124581 = ({ Value t124578 = element(p_57208, 1.0); (num(t124578) - num(element(q2_57209, 1.0))); }); Jhypot({t124580, t124581, ({ Value t124579 = element(p_57208, 2.0); (num(t124579) - num(element(q2_57209, 2.0))); })}); }));
}
// worn2 46243
Value w9094(const Call& c) { Globals& G = *now_; (void)c;     Value s2_57259 = c[0]; Value k_57260 = c[1]; 
double x_57261 = Jmod(num(s2_57259), G.LOOP_1357);
return Value(({ double t124647 = ({ double t124645 = (0.5 + (0.23 * num(({ const Value t124643[] = {Value(((x_57261 * 0.83) + (num(k_57260) * 2.1)))}; call(G.sin8_1349, undefined, t124643, uint32_t(1)); })))); (t124645 + (0.15 * num(({ const Value t124644[] = {Value(((x_57261 * 0.197) + (num(k_57260) * 4.3)))}; call(G.sin8_1349, undefined, t124644, uint32_t(1)); })))); }); (t124647 + (0.12 * num(({ const Value t124646[] = {Value(((x_57261 * 2.17) + (num(k_57260) * 1.3)))}; call(G.sin8_1349, undefined, t124646, uint32_t(1)); })))); }));
}
// function 49941
Value w9405(const Call& c) { (void)c;   const Value time_59026 = c.fn->held_()[0];  Value e_59032 = c[0]; 
return Value((({ double t128901 = (num(time_59026) - num(get(e_59032, NM(1138), SITE(87819)))); less(Value(t128901), get(e_59032, NM(830), SITE(87820)), 0); }) && less(time_59026, get(e_59032, NM(1138), SITE(87821)), 3)));
}
// cut 50140
Value w9424(const Call& c) { (void)c;     Value dx_59173 = c[0]; Value dy_59174 = c[1]; Value max12_59175 = c[2]; 
return Value(Jmin(1.0, (num(max12_59175) / ({ const double t129206 = Jhypot(num(dx_59173), num(dy_59174)); truthy(t129206) ? t129206 : 1.0; }))));
}
// dress 50309
Value w9435(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59249 = c[0]; Value X_59250 = c[1]; Value o_59251 = c[2]; 
return ({ const Value t129377 = get(self, NM(1041), SITE(88238)); ({ const Value t129378[] = {o_59251, X_59250, K_59249}; invoke(t129377, NM(1443), SITE(88239), t129378, uint32_t(3)); }); });
}
// function 51891
Value w9601(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_60411 = c.fn->held_()[0]; const Value r_60408 = c.fn->held_()[1];  Value p2_60412 = c[0]; 
if (equal(n3_60411, Value(0.0))) {
(void)({ const Value t131729 = p2_60412; ({ const Value t131730[] = {({ const Value t131731[] = {r_60408}; call(G.hex2_1568, undefined, t131731, uint32_t(1)); }), TX(1661), G.INK4_1561, Value(0.003)}; invoke(t131729, NM(221), SITE(89931), t131730, uint32_t(4)); }); });
}
if (equal(n3_60411, Value(1.0))) {
{
(void)({ const Value t131732 = p2_60412; ({ const Value t131733[] = {Value(0.0), Value(0.0), r_60408, TX(1635), G.INK4_1561, Value(0.003)}; invoke(t131732, NM(112), SITE(89932), t131733, uint32_t(6)); }); });
(void)({ const Value t131734 = p2_60412; ({ const Value t131735[] = {({ const Value t131736[] = {Value((num(r_60408) * 0.48))}; call(G.hex2_1568, undefined, t131736, uint32_t(1)); }), TX(4349), Value(0.0)}; invoke(t131734, NM(221), SITE(89933), t131735, uint32_t(3)); }); });
}
}
if (equal(n3_60411, Value(2.0))) {
{
(void)({ const Value t131737 = p2_60412; ({ const Value t131738[] = {Value(0.0), Value(0.0), r_60408, TX(1660), G.INK4_1561, Value(0.003)}; invoke(t131737, NM(112), SITE(89934), t131738, uint32_t(6)); }); });
(void)({ const Value t131739 = p2_60412; ({ const Value t131740[] = {listed({listed({Value(((-num(r_60408)) * 0.7)), Value(((-num(r_60408)) * 0.3))}), listed({Value((num(r_60408) * 0.7)), Value((num(r_60408) * 0.3))})}), TX(4352), Value((num(r_60408) * 0.34))}; invoke(t131739, NM(183), SITE(89935), t131740, uint32_t(3)); }); });
}
}
if (equal(n3_60411, Value(3.0))) {
{
(void)({ const Value t131741 = p2_60412; ({ const Value t131742[] = {Value(0.0), Value(0.0), Value((num(r_60408) * 0.6)), TX(4350), G.INK4_1561, Value(0.003)}; invoke(t131741, NM(112), SITE(89936), t131742, uint32_t(6)); }); });
for (Walk t131743(listed({Value((-1.0)), Value(1.0)})); t131743.next();) { Value d_60413 = t131743.now();
(void)({ const Value t131744 = p2_60412; ({ const Value t131745[] = {Value(((num(d_60413) * num(r_60408)) * 1.12)), Value((num(r_60408) * 0.3)), Value((num(r_60408) * 0.7)), Value((num(r_60408) * 0.45)), TX(4351), G.INK4_1561, Value(0.003)}; invoke(t131744, NM(216), SITE(89937), t131745, uint32_t(7)); }); });
}
}
}
return undefined;
}
// height 54538
Value w9752(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_61075 = c[0]; Value z_61076 = c[1]; Value k_61077 = c[2]; 
Value w_61078 = get(self, NM(4), SITE(90794)); Value B0_61079 = ({ const Value t133026 = w_61078; ({ const Value t133027[] = {X_61075}; invoke(t133026, NM(400), SITE(90795), t133027, uint32_t(1)); }); }); Value dp_61080 = ({ const Value t133032 = ({ const Value t133028 = get(get(w_61078, NM(78), SITE(90796)), NM(127), SITE(90797)); !truthy(t133028) ? t133028 : Value(less(element(B0_61079, 2.0), Value(0.0), 1)); }); !truthy(t133032) ? t133032 : Value(({ bool t133031 = !!truthy(get(({ Value t133029 = get(self, NM(372), SITE(90798)); element(t133029, element(B0_61079, 0.0)); }), NM(127), SITE(90799))); !(t133031 == !!truthy(get(({ Value t133030 = get(self, NM(372), SITE(90800)); element(t133030, element(B0_61079, 1.0)); }), NM(127), SITE(90801)))); })); }); const Value t133041 = listOf((truthy(({ const Value t133040 = ({ const Value t133036 = get(get(w_61078, NM(78), SITE(90805)), NM(127), SITE(90806)); !truthy(t133036) ? t133036 : Value(less(z_61076, Value(1500.0), 1)); }); !truthy(t133040) ? t133040 : get(({ Value t133039 = get(self, NM(372), SITE(90807)); element(t133039, get(({ const Value t133037 = w_61078; ({ const Value t133038[] = {X_61075}; invoke(t133037, NM(87), SITE(90808), t133038, uint32_t(1)); }); }), NM(89), SITE(90809))); }), NM(127), SITE(90810)); })) ? ({ const Value t133033 = self; ({ const Value t133034[] = {X_61075}; invoke(t133033, NM(978), SITE(90802), t133034, uint32_t(1)); }); }) : (truthy(dp_61080) ? (truthy(get(({ Value t133035 = get(self, NM(372), SITE(90803)); element(t133035, element(B0_61079, 0.0)); }), NM(127), SITE(90804))) ? listed({element(B0_61079, 1.0), element(B0_61079, 1.0), Value(0.0)}) : listed({element(B0_61079, 0.0), element(B0_61079, 0.0), Value(0.0)})) : B0_61079))); Value a2_61081 = element(t133041, 0.0); Value b_61082 = element(t133041, 1.0); Value t_61083 = element(t133041, 2.0); double r_61084 = Jmin((num(z_61076) * 0.5), 2600.0); Value base10_61085 = (less(z_61076, Value(100.0), 0) ? ({ const Value t133042 = w_61078; ({ const Value t133043[] = {X_61075}; invoke(t133042, NM(40), SITE(90811), t133043, uint32_t(1)); }); }) : Value((num(({ Value t133051 = ({ Value t133048 = ({ const Value t133044 = w_61078; ({ const Value t133045[] = {Value((num(X_61075) - r_61084))}; invoke(t133044, NM(40), SITE(90812), t133045, uint32_t(1)); }); }); add(t133048, ({ const Value t133046 = w_61078; ({ const Value t133047[] = {add(X_61075, Value(r_61084))}; invoke(t133046, NM(40), SITE(90813), t133047, uint32_t(1)); }); })); }); add(t133051, Value((2.0 * num(({ const Value t133049 = w_61078; ({ const Value t133050[] = {X_61075}; invoke(t133049, NM(40), SITE(90814), t133050, uint32_t(1)); }); }))))); })) / 4.0)));
Value h4_61086 = ({ const Value t133052 = self; ({ const Value t133053[] = {a2_61081, X_61075, z_61076, base10_61085, k_61077}; invoke(t133052, NM(852), SITE(90815), t133053, uint32_t(5)); }); });
if (less(t_61083, Value(0.002), 1)) {
(void)(h4_61086 = ({ const Value t133054[] = {h4_61086, ({ const Value t133055 = self; ({ const Value t133056[] = {b_61082, X_61075, z_61076, base10_61085, k_61077}; invoke(t133055, NM(852), SITE(90816), t133056, uint32_t(5)); }); }), t_61083}; call(G.mix3_223, undefined, t133054, uint32_t(3)); }));
}
Value A3_61087 = element(get(self, NM(372), SITE(90817)), a2_61081); Value B12_61088 = element(get(self, NM(372), SITE(90818)), b_61082); Value sea_61089 = ({ double t133057 = (truthy(get(A3_61087, NM(459), SITE(90819))) ? (1.0 - num(t_61083)) : 0.0); add(Value(t133057), (truthy(get(B12_61088, NM(459), SITE(90820))) ? t_61083 : Value(0.0))); });
double water5_61090 = 0.0;
Value rv_61091 = ({ const Value t133058 = get(A3_61087, NM(421), SITE(90821)); truthy(t133058) ? t133058 : get(B12_61088, NM(421), SITE(90822)); });
if ((less(z_61076, Value(2600.0), 0) && !truthy(get(get(w_61078, NM(78), SITE(90823)), NM(848), SITE(90824))))) {
{
Value road6_61092 = ({ const Value t133059 = w_61078; ({ const Value t133060[] = {X_61075}; invoke(t133059, NM(40), SITE(90825), t133060, uint32_t(1)); }); }); Value high4_61093 = (truthy(rv_61091) ? ({ const Value t133061[] = {Value((num(road6_61092) - num(({ const Value t133062 = get(rv_61091, NM(422), SITE(90826)); truthy(t133062) ? t133062 : Value(0.0); })))), Value(14.0), Value(40.0)}; call(G.ease_225, undefined, t133061, uint32_t(3)); }) : Value(1.0)); double tw_61094 = (num(({ const Value t133063[] = {({ double t133064 = (truthy(get(A3_61087, NM(99), SITE(90827))) ? (1.0 - num(t_61083)) : 0.0); add(Value(t133064), (truthy(get(B12_61088, NM(99), SITE(90828))) ? t_61083 : Value(0.0))); }), Value(0.25), Value(0.6)}; call(G.ease_225, undefined, t133063, uint32_t(3)); })) * num(high4_61093));
if (((tw_61094 > 0.0) && ({ Value t133065 = h4_61086; less(t133065, Value((num(road6_61092) - 2.0)), 0); }))) {
(void)(h4_61086 = Value(({ Value t133068 = h4_61086; Jmax(num(t133068), num(({ const Value t133066[] = {h4_61086, Value(({ double t133067 = (num(road6_61092) - 2.0); (t133067 - (num(z_61076) * 0.035)); })), Value(tw_61094)}; call(G.mix3_223, undefined, t133066, uint32_t(3)); }))); })));
}
if (truthy(({ const Value t133073 = ({ const Value t133072 = ({ const Value t133071 = ({ const Value t133070 = ({ const Value t133069 = rv_61091; !truthy(t133069) ? t133069 : Value(less(high4_61093, Value(0.0), 1)); }); !truthy(t133070) ? t133070 : Value(!truthy(get(A3_61087, NM(417), SITE(90829)))); }); !truthy(t133071) ? t133071 : Value(!truthy(get(B12_61088, NM(417), SITE(90830)))); }); !truthy(t133072) ? t133072 : Value(!truthy(get(A3_61087, NM(2962), SITE(90831)))); }); !truthy(t133073) ? t133073 : Value(!truthy(get(B12_61088, NM(2962), SITE(90832)))); }))) {
(void)(h4_61086 = Value(({ Value t133075 = h4_61086; Jmax(num(t133075), num(({ const Value t133074[] = {h4_61086, Value((num(road6_61092) - (Jmax(0.0, (num(z_61076) - 44.0)) * 0.4))), high4_61093}; call(G.mix3_223, undefined, t133074, uint32_t(3)); }))); })));
}
}
}
if (truthy(rv_61091)) {
{
Value u_61095 = (truthy(get(A3_61087, NM(421), SITE(90834))) ? Value((truthy(get(B12_61088, NM(421), SITE(90833))) ? 1.0 : (1.0 - num(t_61083)))) : t_61083);
if (less(u_61095, Value(0.5), 0)) {
(void)(h4_61086 = ({ const Value t133076[] = {h4_61086, Value(({ Value t133079 = h4_61086; Jmax(num(t133079), ({ Value t133078 = add(get(rv_61091, NM(422), SITE(90835)), Value(3.0)); (num(t133078) - (9.0 * num(({ const Value t133077[] = {u_61095, Value(0.36), Value(0.5)}; call(G.ease_225, undefined, t133077, uint32_t(3)); })))); })); })), ({ const Value t133080[] = {u_61095, Value(0.1), Value(0.34)}; call(G.ease_225, undefined, t133080, uint32_t(3)); })}; call(G.mix3_223, undefined, t133076, uint32_t(3)); }));
}
double up6_61096 = ({ Value t133083 = add(get(rv_61091, NM(422), SITE(90836)), Value(0.5)); (num(t133083) - num(({ const Value t133081 = w_61078; ({ const Value t133082[] = {X_61075}; invoke(t133081, NM(40), SITE(90837), t133082, uint32_t(1)); }); }))); });
if ((up6_61096 > 0.0)) {
(void)(h4_61086 = ({ const Value t133084[] = {h4_61086, Value(({ Value t133088 = h4_61086; Jmin(num(t133088), num(({ Value t133087 = add(({ const Value t133085 = w_61078; ({ const Value t133086[] = {X_61075}; invoke(t133085, NM(40), SITE(90838), t133086, uint32_t(1)); }); }), Value(2.0)); add(t133087, Value((num(z_61076) * 0.025))); }))); })), ({ const Value t133089[] = {Value(up6_61096), Value(0.0), Value(5.0)}; call(G.ease_225, undefined, t133089, uint32_t(3)); })}; call(G.mix3_223, undefined, t133084, uint32_t(3)); }));
}
if (truthy(({ const Value t133090 = get(rv_61091, NM(422), SITE(90839)); !truthy(t133090) ? t133090 : Value((up6_61096 > (-7.0))); }))) {
(void)(h4_61086 = Value(({ Value t133097 = h4_61086; Jmax(num(t133097), num(({ const Value t133091[] = {h4_61086, Value(({ Value t133095 = add(get(rv_61091, NM(422), SITE(90840)), Value(0.8)); (num(t133095) - (1.6 * Jmax(0.0, ({ double t133094 = (((-up6_61096) - 0.5) - (num(z_61076) * 0.008)); (t133094 - (0.7 * num(({ const Value t133092[] = {get(w_61078, NM(106), SITE(90841)), Value(1710.0), Value(({ double t133093 = (num(X_61075) / 90.0); (t133093 + (num(z_61076) * 0.01)); }))}; call(G.noise_227, undefined, t133092, uint32_t(3)); })))); })))); })), Value((1.0 - num(({ const Value t133096[] = {Value(up6_61096), Value(1.0), Value(6.0)}; call(G.ease_225, undefined, t133096, uint32_t(3)); }))))}; call(G.mix3_223, undefined, t133091, uint32_t(3)); }))); })));
}
return listed({h4_61086, Value((((({ Value t133098 = h4_61086; less(t133098, get(rv_61091, NM(422), SITE(90842)), 0); }) && less(u_61095, Value(0.36), 1)) && (up6_61096 <= 0.0)) ? 2.0 : 0.0))});
}
}
if (less(sea_61089, Value(0.02), 1)) {
{
Value cliff_61097 = ({ double t133099 = (truthy(get(A3_61087, NM(2963), SITE(90843))) ? (1.0 - num(t_61083)) : 0.0); add(Value(t133099), (truthy(get(B12_61088, NM(2963), SITE(90844))) ? t_61083 : Value(0.0))); }); Value shore5_61098 = (truthy(({ const Value t133103 = get(A3_61087, NM(63), SITE(90846)); truthy(t133103) ? t133103 : get(B12_61088, NM(63), SITE(90847)); })) ? Value(120.0) : ({ const Value t133100[] = {Value((110.0 + (90.0 * num(({ const Value t133101[] = {get(w_61078, NM(106), SITE(90845)), Value(620.0), Value((num(X_61075) / 900.0))}; call(G.noise_227, undefined, t133101, uint32_t(3)); }))))), Value(46.0), ({ const Value t133102[] = {cliff_61097, Value(0.0), Value(0.6)}; call(G.ease_225, undefined, t133102, uint32_t(3)); })}; call(G.mix3_223, undefined, t133100, uint32_t(3)); }));
if (less(sea_61089, Value(0.5), 1)) {
(void)(water5_61090 = 1.0);
}
if (less(z_61076, Value((num(shore5_61098) - 20.0)), 1)) {
{
double cape2_61099 = ({ double t133106 = (num(({ const Value t133104[] = {get(w_61078, NM(106), SITE(90848)), add(k_61077, Value(200.0)), Value((num(X_61075) / ((num(z_61076) * 0.55) + 500.0)))}; call(G.noise_227, undefined, t133104, uint32_t(3)); })) - 0.28); (t133106 + (0.1 * num(({ const Value t133105[] = {get(w_61078, NM(106), SITE(90849)), add(k_61077, Value(240.0)), Value((num(X_61075) / ((num(z_61076) * 0.1) + 60.0)))}; call(G.noise_227, undefined, t133105, uint32_t(3)); })))); }); double H6_61100 = ((cape2_61099 > 0.0) ? ({ double t133111 = ({ double t133110 = ((1.0 - std::exp(((-cape2_61099) * 2.6))) * num(({ const Value t133107[] = {Value((truthy(({ const Value t133108 = get(A3_61087, NM(63), SITE(90850)); truthy(t133108) ? t133108 : get(B12_61088, NM(63), SITE(90851)); })) ? (3.0 + (num(z_61076) * 0.0022)) : (22.0 + (num(z_61076) * 0.035)))), Value((60.0 + (num(z_61076) * 0.085))), ({ const Value t133109[] = {cliff_61097, Value(0.3), Value(0.7)}; call(G.ease_225, undefined, t133109, uint32_t(3)); })}; call(G.mix3_223, undefined, t133107, uint32_t(3)); }))); (t133110 * (less(z_61076, Value(6000.0), 1) ? 0.55 : 1.0)); }); (t133111 * (less(z_61076, Value(200.0), 0) ? 0.5 : 1.0)); }) : (-30.0));
(void)(h4_61086 = ({ const Value t133112[] = {h4_61086, Value(H6_61100), Value(({ Value t133115 = ({ const Value t133113[] = {sea_61089, Value(0.2), Value(0.5)}; call(G.ease_225, undefined, t133113, uint32_t(3)); }); (num(t133115) * num(({ const Value t133114[] = {Value((num(z_61076) - num(shore5_61098))), Value((-20.0)), Value(6.0)}; call(G.ease_225, undefined, t133114, uint32_t(3)); }))); }))}; call(G.mix3_223, undefined, t133112, uint32_t(3)); }));
}
}
if (truthy(({ const bool t133117 = less(z_61076, Value(200.0), 0); !t133117 ? Value(t133117) : ({ const Value t133116 = get(A3_61087, NM(63), SITE(90852)); truthy(t133116) ? t133116 : get(B12_61088, NM(63), SITE(90853)); }); }))) {
{
double D9_61101 = ({ Value t133121 = ({ const Value t133118 = self; ({ const Value t133119[] = {X_61075}; invoke(t133118, NM(63), SITE(90854), t133119, uint32_t(1)); }); }); (num(t133121) * num(({ const Value t133120[] = {sea_61089, Value(0.7), Value(1.0)}; call(G.ease_225, undefined, t133120, uint32_t(3)); }))); });
if (less(z_61076, Value(120.0), 1)) {
{
(void)(h4_61086 = ({ const Value t133122[] = {h4_61086, ({ Value t133125 = ({ const Value t133123 = get(A3_61087, NM(63), SITE(90855)); truthy(t133123) ? t133123 : get(B12_61088, NM(63), SITE(90856)); }); add(t133125, Value((0.25 * num(({ const Value t133124[] = {get(w_61078, NM(106), SITE(90857)), Value(626.0), Value((num(X_61075) / 160.0))}; call(G.noise_227, undefined, t133124, uint32_t(3)); }))))); }), Value(D9_61101)}; call(G.mix3_223, undefined, t133122, uint32_t(3)); }));
if ((D9_61101 > 0.3)) {
(void)(water5_61090 = 0.0);
}
}
} else {
(void)(h4_61086 = ({ const Value t133126[] = {h4_61086, Value(({ Value t133130 = h4_61086; Jmin(num(t133130), num(({ Value t133129 = ({ const Value t133127[] = {Value(Jmax(2.4, (num(base10_61085) - 3.3))), Value(2.6), Value(D9_61101)}; call(G.mix3_223, undefined, t133127, uint32_t(3)); }); add(t133129, Value((0.5 * num(({ const Value t133128[] = {get(w_61078, NM(106), SITE(90858)), Value(627.0), add(Value((num(X_61075) / 60.0)), k_61077)}; call(G.noise_227, undefined, t133128, uint32_t(3)); }))))); }))); })), Value(({ Value t133133 = ({ const Value t133131[] = {sea_61089, Value(0.7), Value(1.0)}; call(G.ease_225, undefined, t133131, uint32_t(3)); }); (num(t133133) * num(({ const Value t133132[] = {z_61076, Value(56.0), Value(90.0)}; call(G.ease_225, undefined, t133132, uint32_t(3)); }))); }))}; call(G.mix3_223, undefined, t133126, uint32_t(3)); }));
}
}
}
if ((less(h4_61086, Value(0.0), 0) && less(z_61076, Value((num(shore5_61098) - 20.0)), 1))) {
(void)(water5_61090 = 1.0);
}
}
} else {
(void)(h4_61086 = ({ const Value t133134 = get(self, NM(334), SITE(90859)); ({ const Value t133135[] = {X_61075, z_61076, Value(Jmax(num(h4_61086), 1.0))}; invoke(t133134, NM(364), SITE(90860), t133135, uint32_t(3)); }); }));
}
return listed({Value(({ Value t133140 = ({ const Value t133136 = self; ({ const Value t133137[] = {X_61075, z_61076, h4_61086}; invoke(t133136, NM(342), SITE(90861), t133137, uint32_t(3)); }); }); (num(t133140) - num(({ const Value t133138 = self; ({ const Value t133139[] = {X_61075, z_61076}; invoke(t133138, NM(306), SITE(90862), t133139, uint32_t(2)); }); }))); })), Value(water5_61090)});
}
// landOf 54876
Value w9793(const Call& c) { Globals& G = *now_; (void)c;     Value w_61339 = c[0]; 
Box* l_61340 = box(({ const Value t133503 = G.lands_1737; ({ const Value t133504[] = {w_61339}; invoke(t133503, NM(176), SITE(91063), t133504, uint32_t(1)); }); }));
if (!truthy(l_61340->v)) {
{
(void)({ const Value t133505 = G.lands_1737; ({ const Value t133506[] = {w_61339, (l_61340->v = ({ const Value t133507[] = {w_61339}; construct(G.Land_1712, t133507, uint32_t(1)); }))}; invoke(t133505, NM(179), SITE(91064), t133506, uint32_t(2)); }); });
(void)({ Value t133510 = l_61340->v; ({ const Value t133509 = ({ const Value t133508[] = {w_61339}; construct(G.Traffic_827, t133508, uint32_t(1)); }); set(t133510, NM(586), t133509, SITE(91065)); t133509; }); });
(void)({ Value t133516 = l_61340->v; ({ const Value t133515 = ({ Value t133514 = get(l_61340->v, NM(586), SITE(91067)); ({ const Value t133513 = ({ const Value t133512 = ({ const Value t133511[] = {w_61339, l_61340->v}; construct(G.Roadside_993, t133511, uint32_t(2)); }); set(w_61339, NM(289), t133512, SITE(91066)); t133512; }); set(t133514, NM(289), t133513, SITE(91068)); t133513; }); }); set(t133516, NM(84), t133515, SITE(91069)); t133515; }); });
(void)({ Value t133519 = l_61340->v; ({ const Value t133518 = ({ const Value t133517[] = {w_61339}; construct(G.Guests_1079, t133517, uint32_t(1)); }); set(t133519, NM(1399), t133518, SITE(91070)); t133518; }); });
(void)({ Value t133521 = get(l_61340->v, NM(1399), SITE(91072)); ({ const Value t133520 = get(l_61340->v, NM(586), SITE(91071)); set(t133521, NM(412), t133520, SITE(91073)); t133520; }); });
(void)({ Value t133523 = get(l_61340->v, NM(1399), SITE(91074)); ({ const Value t133522 = Value(function(w9794, "", 2, {Value(reinterpret_cast<uint64_t>(l_61340), 0)}, 2)); set(t133523, NM(787), t133522, SITE(91075)); t133522; }); });
(void)({ Value t133526 = l_61340->v; ({ const Value t133525 = ({ const Value t133524[] = {w_61339, get(l_61340->v, NM(1399), SITE(91076))}; construct(G.Life_1181, t133524, uint32_t(2)); }); set(t133526, NM(873), t133525, SITE(91077)); t133525; }); });
(void)({ Value t133529 = l_61340->v; ({ const Value t133528 = ({ const Value t133527[] = {w_61339}; construct(G.Air_1191, t133527, uint32_t(1)); }); set(t133529, NM(490), t133528, SITE(91078)); t133528; }); });
(void)({ const Value t133531 = ({ const Value t133530[] = {w_61339}; construct(G.Herds_1220, t133530, uint32_t(1)); }); set(w_61339, NM(1390), t133531, SITE(91079)); t133531; });
(void)({ Value t133533 = get(w_61339, NM(1390), SITE(91080)); ({ const Value t133532 = Value(function(w9795, "", 2, {Value(reinterpret_cast<uint64_t>(l_61340), 0)}, 2)); set(t133533, NM(341), t133532, SITE(91081)); t133532; }); });
(void)({ const Value t133534 = Value(function(w9796, "", 2, {w_61339}, 2)); set(w_61339, NM(2729), t133534, SITE(91082)); t133534; });
(void)({ Value t133536 = l_61340->v; ({ const Value t133535 = Value(array()); set(t133536, NM(1336), t133535, SITE(91083)); t133535; }); });
(void)({ Value t133538 = l_61340->v; ({ const Value t133537 = construct(global(NM(396), SITE(91084)), nullptr, uint32_t(0)); set(t133538, NM(1357), t133537, SITE(91085)); t133537; }); });
(void)({ Value t133540 = l_61340->v; ({ const Value t133539 = construct(G.Lamp_1677, nullptr, uint32_t(0)); set(t133540, NM(257), t133539, SITE(91086)); t133539; }); });
(void)({ Value t133542 = l_61340->v; ({ const Value t133541 = construct(G.Eye_1672, nullptr, uint32_t(0)); set(t133542, NM(805), t133541, SITE(91087)); t133541; }); });
Value a2_61341 = get(w_61339, NM(78), SITE(91088));
(void)({ Value t133545 = l_61340->v; ({ const Value t133544 = ({ Obj* t133543 = object(2); copyInto(t133543, G.LEAF_1709); copyInto(t133543, get(a2_61341, NM(851), SITE(91089))); Value{t133543}; }); set(t133545, NM(851), t133544, SITE(91090)); t133544; }); });
if (!truthy(get(a2_61341, NM(848), SITE(91091)))) {
(void)({ const Value t133547 = ({ Obj* t133546 = object(2); copyInto(t133546, G.STEM_1720); copyInto(t133546, get(a2_61341, NM(897), SITE(91092))); Value{t133546}; }); set(a2_61341, NM(897), t133547, SITE(91093)); t133547; });
}
(void)({ Value t133550 = l_61340->v; ({ const Value t133549 = ({ Obj* t133548 = object(2); copyInto(t133548, G.GOLD2_1710); copyInto(t133548, get(a2_61341, NM(896), SITE(91094))); Value{t133548}; }); set(t133550, NM(896), t133549, SITE(91095)); t133549; }); });
(void)({ Value t133553 = l_61340->v; ({ const Value t133552 = ({ Obj* t133551 = object(2); copyInto(t133551, G.MAT_1707); copyInto(t133551, get(a2_61341, NM(240), SITE(91096))); Value{t133551}; }); set(t133553, NM(240), t133552, SITE(91097)); t133552; }); });
if (truthy(get(a2_61341, NM(2971), SITE(91098)))) {
for (Keys t133554(get(a2_61341, NM(2971), SITE(91099))); t133554.next();) { Value k_61348 = t133554.now();
(void)({ const Value t133556 = G.SHAPES2_1732; const Value t133557 = k_61348; Value t133555 = element(t133556, t133557); if (!truthy(t133555)) { t133555 = ({ const Value t133558[] = {({ const Value t133559 = get(a2_61341, NM(2971), SITE(91100)); const Value t133560 = element(t133559, k_61348); ({ const Value t133561[] = {G.set2_1731, G.hash_226, G.SHAPES2_1732}; call(t133560, t133559, t133561, uint32_t(3)); }); })}; call(G.alike_1728, undefined, t133558, uint32_t(1)); }); put(t133556, t133557, t133555); } t133555; });
}
}
if (truthy(({ Value t133563; t133563 = ({ const Value t133564 = get(a2_61341, NM(1434), SITE(91101)); if (t133564.none()) goto L133562; get(t133564, NM(2971), SITE(91102)); }); L133562: t133563; }))) {
(void)({ const Value t133565[] = {get(get(a2_61341, NM(1434), SITE(91103)), NM(2971), SITE(91104))}; call(G.things3_835, undefined, t133565, uint32_t(1)); });
}
}
}
return l_61340->v;
}
// across 59265
Value w9806(const Call& c) { Globals& G = *now_; (void)c;     Value K_61383 = c[0]; Value i_61384 = c[1]; Value T4_61385 = c[2]; Value t133659 = c[3]; if (t133659.undef()) t133659 = Value(14.0); Value off3_61386 = t133659; 
Value R3_61387 = ({ const Value t133660[] = {K_61383}; call(G.river3_1763, undefined, t133660, uint32_t(1)); });
if (!truthy(R3_61387)) {
return null;
}
Value z_61388 = add(({ const Value t133661[] = {get(K_61383, NM(119), SITE(91158)), get(i_61384, NM(77), SITE(91159))}; call(G.far2_477, undefined, t133661, uint32_t(2)); }), off3_61386);
if (less(z_61388, Value(210.0), 0)) {
return null;
}
double m3_61389 = ({ Value t133662 = get(K_61383, NM(181), SITE(91160)); (num(t133662) / num(add(z_61388, get(K_61383, NM(285), SITE(91161))))); });
return made(SHAPE(1579), {R3_61387, z_61388, ({ Obj* t133663 = object(4); copyInto(t133663, T4_61385); t133663->put(NM(83), ({ const Value t133664 = K_61383; ({ const Value t133665[] = {get(i_61384, NM(77), SITE(91162)), z_61388}; invoke(t133664, NM(296), SITE(91163), t133665, uint32_t(2)); }); })); t133663->put(NM(8), ({ const Value t133666 = K_61383; ({ const Value t133667[] = {add(get(R3_61387, NM(422), SITE(91164)), Value(1.2)), z_61388}; invoke(t133666, NM(297), SITE(91165), t133667, uint32_t(2)); }); })); t133663->put(NM(235), Value(m3_61389)); Value{t133663}; })});
}
// leaf4 59313
Value f9813(double e_61445, double len2_61446, Value col_61447, Value X_61435, Value Y_61436, Value P14_61429) { 
double u_61448 = (M_PI * e_61445); Value up6_61449 = Value(array()); Value lo_61450 = Value(array());
{ double k_61451 = 0.0;
for (; (k_61451 <= 6.0); (k_61451 = (k_61451 + 1.0))) {
{
double v_61452 = (k_61451 / 6.0); Value x_61453 = add(X_61435, Value(((std::cos(u_61448) * len2_61446) * v_61452))); double y_61454 = (num(add(Y_61436, Value((((std::sin(u_61448) * len2_61446) * v_61452) * 0.92)))) - ((0.95 * v_61452) * v_61452)); double w_61455 = (0.3 * Jpow(std::sin((M_PI * Jmin(1.0, (0.12 + (v_61452 * 0.9))))), 0.7));
(void)({ const Value t133764 = up6_61449; ({ const Value t133765[] = {listed({x_61453, Value((y_61454 + (w_61455 * 0.45)))})}; invoke(t133764, NM(2), SITE(91221), t133765, uint32_t(1)); }); });
(void)({ const Value t133766 = lo_61450; ({ const Value t133767[] = {listed({x_61453, Value((y_61454 - (w_61455 * 0.75)))})}; invoke(t133766, NM(974), SITE(91222), t133767, uint32_t(1)); }); });
}
} }
(void)({ const Value t133768 = P14_61429; ({ const Value t133769[] = {({ Arr* t133770 = array(2); spread(t133770, up6_61449); spread(t133770, lo_61450); Value{t133770}; }), ({ const Value t133771 = get(P14_61429, NM(988), SITE(91223)); ({ const Value t133772[] = {col_61447, Value(0.35)}; invoke(t133771, NM(281), SITE(91224), t133772, uint32_t(2)); }); }), Value(false)}; invoke(t133768, NM(245), SITE(91225), t133769, uint32_t(3)); }); });
return undefined;
}
// function 59890
Value w9855(const Call& c) { (void)c;     Value __61829 = c[0]; Value e_61830 = c[1]; 
return listed({Value(((-134.0) + (num(e_61830) * 1.55))), Value((61.0 + double(i32(double(i32(num(e_61830)) >> (u32(1.0) & 31))) & i32(1.0))))});
}
// mat5 60123
Value f9873(Value q2_61963, Value a2_61964, Value css12_61958, Value mixc16_61959, Value K_61956, Value z_61957, Value L3_61960, double dark5_61961) { if (missing(a2_61964)) a2_61964 = Value(1.0); 
return ({ const Value t135236[] = {({ const Value t135237[] = {({ const Value t135238 = K_61956; ({ const Value t135239[] = {z_61957, ({ const Value t135240 = L3_61960; ({ const Value t135241[] = {q2_61963}; invoke(t135240, NM(267), SITE(92108), t135241, uint32_t(1)); }); })}; invoke(t135238, NM(284), SITE(92109), t135239, uint32_t(2)); }); }), get(L3_61960, NM(78), SITE(92110)), Value(dark5_61961)}; call(mixc16_61959, undefined, t135237, uint32_t(3)); }), a2_61964}; call(css12_61958, undefined, t135236, uint32_t(2)); });
}
Value w9873(const Call& c) { (void)c; const Value css12_61958 = c.fn->held_()[0]; const Value mixc16_61959 = c.fn->held_()[1]; const Value K_61956 = c.fn->held_()[2]; const Value z_61957 = c.fn->held_()[3]; const Value L3_61960 = c.fn->held_()[4]; const double dark5_61961 = num(c.fn->held_()[5]); return Value(f9873(c[0], c[1], css12_61958, mixc16_61959, K_61956, z_61957, L3_61960, dark5_61961)); }
// function 60759
Value w9968(const Call& c) { (void)c;   const Value w_62383 = c.fn->held_()[0]; const double H6_62384 = num(c.fn->held_()[1]);  Value __62396 = c[0]; Value e_62397 = c[1]; 
return listed({Value(((num(w_62383) * num(e_62397)) / 40.0)), Value(((H6_62384 * 0.62) + (double(i32(num(e_62397)) & i32(1.0)) * 0.35)))});
}
// function 60864
Value w9974(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_62420 = c.fn->held_()[0];  Value K_62421 = c[0]; Value i_62422 = c[1]; Value T4_62423 = c[2]; 
if (!truthy(({ const Value t136257[] = {K_62421, i_62422}; call(G.wet3_1836, undefined, t136257, uint32_t(2)); }))) {
return ({ const Value t136258[] = {K_62421, i_62422, T4_62423}; call(f3_62420, undefined, t136258, uint32_t(3)); });
}
Value z_62424 = add(({ const Value t136259[] = {get(K_62421, NM(119), SITE(92749)), get(i_62422, NM(77), SITE(92750))}; call(G.far2_477, undefined, t136259, uint32_t(2)); }), Value(24.0));
if (less(z_62424, Value(200.0), 0)) {
return undefined;
}
double m3_62425 = ({ Value t136260 = get(K_62421, NM(181), SITE(92751)); (num(t136260) / num(add(z_62424, get(K_62421, NM(285), SITE(92752))))); });
(void)({ const Value t136261[] = {K_62421, ({ Obj* t136262 = object(2); copyInto(t136262, i_62422); t136262->put(NM(108), z_62424); Value{t136262}; }), ({ Obj* t136263 = object(5); copyInto(t136263, T4_62423); t136263->put(NM(83), ({ const Value t136264 = K_62421; ({ const Value t136265[] = {get(i_62422, NM(77), SITE(92753)), z_62424}; invoke(t136264, NM(296), SITE(92754), t136265, uint32_t(2)); }); })); t136263->put(NM(8), add(({ const Value t136266 = K_62421; ({ const Value t136267[] = {({ const Value t136268 = get(K_62421, NM(78), SITE(92755)); ({ const Value t136269[] = {get(i_62422, NM(77), SITE(92756)), z_62424}; invoke(t136268, NM(53), SITE(92757), t136269, uint32_t(2)); }); }), z_62424}; invoke(t136266, NM(297), SITE(92758), t136267, uint32_t(2)); }); }), Value(1.0))); t136263->put(NM(235), Value(m3_62425)); t136263->put(NM(240), ({ const Value t136270[] = {K_62421, z_62424}; call(G.near23_1823, undefined, t136270, uint32_t(2)); })); Value{t136263}; })}; call(f3_62420, undefined, t136261, uint32_t(3)); });
return undefined;
}
// Pk 61167
Value w10012(const Call& c) { (void)c;     Value K_62504 = c[0]; Value T4_62505 = c[1]; 
return ({ const Value t136349 = global(NM(50), SITE(92840)); ({ const Value t136350[] = {f126(K_62504, T4_62505, undefined), made(SHAPE(421), {K_62504})}; invoke(t136349, NM(427), SITE(92841), t136350, uint32_t(2)); }); });
}
// snow 61653
Value w10065(const Call& c) { (void)c;     Value d_62793 = c[0]; 
return Value((1850.0 + (1400.0 * std::cos(((((num(d_62793) - 212.0) / 365.0) * 2.0) * M_PI)))));
}
// loads 61924
Value w10080(const Call& c) { (void)c;     Value k_62825 = c[0]; Value e_62826 = c[1]; 
return element((less(get(e_62826, NM(332), SITE(93233)), Value(0.3), 1) ? made(SHAPE(1612), {listed({listed({listed({TX(628), Value(5.0)}), listed({TX(51), Value(4.0)}), listed({TX(7396), Value(1.0)}), listed({TX(256), Value((truthy(get(e_62826, NM(1398), SITE(93231))) ? 3.0 : 0.0))})}), Value(0.62)}), listed({listed({listed({TX(628), Value(4.0)}), listed({TX(51), Value(4.0)}), listed({TX(7396), Value(0.6)})}), Value(0.55)}), listed({listed({listed({TX(628), Value(5.0)}), listed({TX(51), Value(1.0)}), listed({TX(7396), Value(0.6)}), listed({TX(256), Value((truthy(get(e_62826, NM(1398), SITE(93232))) ? 2.0 : 0.0))})}), Value(0.42)}), listed({listed({listed({TX(628), Value(4.0)}), listed({TX(7396), Value(1.0)})}), Value(0.3)}), listed({listed({listed({TX(628), Value(4.0)}), listed({TX(7396), Value(1.0)})}), Value(0.5)}), listed({listed({listed({TX(628), Value(3.0)}), listed({TX(51), Value(2.0)})}), Value(0.35)}), listed({listed({listed({TX(628), Value(1.0)})}), Value(0.5)}), listed({listed({listed({TX(628), Value(1.0)}), listed({TX(51), Value(1.0)})}), Value(0.3)}), listed({listed({listed({TX(628), Value(1.0)})}), Value(0.5)})}) : made(SHAPE(1613), {listed({listed({listed({TX(2578), Value(4.0)}), listed({TX(51), Value(3.0)}), listed({TX(7397), Value(0.6)}), listed({TX(7398), Value(0.5)})}), Value(0.4)}), listed({listed({listed({TX(2578), Value(3.0)}), listed({TX(51), Value(3.0)}), listed({TX(7397), Value(0.5)})}), Value(0.35)}), listed({listed({listed({TX(2578), Value(3.0)}), listed({TX(51), Value(1.0)})}), Value(0.2)}), listed({listed({listed({TX(2578), Value(1.0)}), listed({TX(7398), Value(1.0)})}), Value(0.16)}), listed({listed({listed({TX(7398), Value(1.0)}), listed({TX(2578), Value(1.0)}), listed({TX(7397), Value(0.4)})}), Value(0.3)}), listed({listed({listed({TX(2578), Value(1.0)}), listed({TX(7398), Value(1.0)}), listed({TX(7397), Value(0.5)})}), Value(0.4)}), listed({listed({listed({TX(2578), Value(1.0)})}), Value(0.12)})})), k_62825);
}
// pinyon 62263
Value w10132(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137472[] = {Value(6.0), G.pinyon_1910}; call(G.set3_1897, undefined, t137472, uint32_t(2)); });
}
// motel 62681
Value w10144(const Call& c) { Globals& G = *now_; (void)c;     Value K_63093 = c[0]; Value i_63094 = c[1]; Value T4_63095 = c[2]; 
const Value t137524 = T4_63095; needObject(t137524); Value r_63096 = get(t137524, NM(126), SITE(93492)); Value P14_63097 = ({ const Value t137525[] = {K_63093, get(T4_63095, NM(83), SITE(93493)), add(get(T4_63095, NM(8), SITE(93494)), Value(1.0)), get(T4_63095, NM(235), SITE(93495)), get(T4_63095, NM(48), SITE(93496))}; call(G.pen4_1892, undefined, t137525, uint32_t(5)); }); Value mat5_63098 = ({ const Value t137526[] = {K_63093}; call(G.near5_1890, undefined, t137526, uint32_t(1)); }); double n3_63099 = 7.0; Value wall4_63100 = ({ const Value t137527[] = {({ Value t137529 = listed({listed({Value(226.0), Value(206.0), Value(176.0)}), listed({Value(206.0), Value(188.0), Value(166.0)}), listed({Value(214.0), Value(158.0), Value(132.0)}), listed({Value(176.0), Value(196.0), Value(190.0)})}); element(t137529, double(i32((num(({ const Value t137528[] = {Value(1.0)}; call(r_63096, undefined, t137528, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_63098, undefined, t137527, uint32_t(1)); }); Value door4_63101 = ({ const Value t137530[] = {({ Value t137532 = listed({listed({Value(62.0), Value(138.0), Value(142.0)}), listed({Value(178.0), Value(72.0), Value(58.0)}), listed({Value(202.0), Value(146.0), Value(62.0)}), listed({Value(84.0), Value(108.0), Value(152.0)})}); element(t137532, double(i32((num(({ const Value t137531[] = {Value(2.0)}; call(r_63096, undefined, t137531, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_63098, undefined, t137530, uint32_t(1)); }); Value roof4_63102 = ({ const Value t137533[] = {listed({Value(122.0), Value(92.0), Value(78.0)})}; call(mat5_63098, undefined, t137533, uint32_t(1)); }); const Value t137534 = K_63093; needObject(t137534); Value c2_63103 = get(t137534, NM(128), SITE(93497));
(void)({ const double t137535 = 0.9; set(c2_63103, NM(162), Value(t137535), SITE(93498)); t137535; });
(void)({ const Value t137536 = P14_63097; ({ const Value t137537[] = {Value(4.0), Value(0.0), Value((n3_63099 * 4.3)), Value(2.9), wall4_63100}; invoke(t137536, NM(82), SITE(93499), t137537, uint32_t(5)); }); });
{ double e_63105 = 0.0;
for (; (e_63105 < n3_63099); (e_63105 = (e_63105 + 1.0))) {
{
double a2_63106 = (4.0 + (e_63105 * 4.3));
(void)({ const Value t137539 = P14_63097; ({ const Value t137540[] = {Value((a2_63106 + 0.5)), Value(0.0), Value(0.95), Value(2.05), door4_63101}; invoke(t137539, NM(82), SITE(93500), t137540, uint32_t(5)); }); });
(void)({ const Value t137541 = P14_63097; ({ const Value t137542[] = {Value((a2_63106 + 1.8)), Value(0.85), Value(1.8), Value(1.1), ({ const Value t137543[] = {K_63093, ({ const Value t137544[] = {Value((20.0 + e_63105))}; call(r_63096, undefined, t137544, uint32_t(1)); })}; call(G.pane2_1891, undefined, t137543, uint32_t(2)); }), Value(true)}; invoke(t137541, NM(82), SITE(93501), t137542, uint32_t(6)); }); });
(void)({ const Value t137545 = P14_63097; ({ const Value t137546[] = {Value((a2_63106 + 2.0)), Value(0.2), Value(1.1), Value(0.5), ({ const Value t137547[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(mat5_63098, undefined, t137547, uint32_t(1)); }), Value(false)}; invoke(t137545, NM(82), SITE(93502), t137546, uint32_t(6)); }); });
if (less(get(get(K_63093, NM(171), SITE(93503)), NM(203), SITE(93504)), Value(0.01), 1)) {
{
(void)({ const Value t137550 = ({ const Value t137548 = K_63093; ({ const Value t137549[] = {G.WARM9_1886, get(get(K_63093, NM(171), SITE(93505)), NM(203), SITE(93506))}; invoke(t137548, NM(233), SITE(93507), t137549, uint32_t(2)); }); }); set(c2_63103, NM(25), t137550, SITE(93508)); t137550; });
(void)({ const Value t137551 = c2_63103; ({ const Value t137552[] = {Value((num(({ const Value t137553 = P14_63097; ({ const Value t137554[] = {Value((a2_63106 + 1.62))}; invoke(t137553, NM(83), SITE(93509), t137554, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t137555 = P14_63097; ({ const Value t137556[] = {Value(2.2)}; invoke(t137555, NM(241), SITE(93510), t137556, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t137551, NM(44), SITE(93511), t137552, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t137557 = P14_63097; ({ const Value t137558[] = {listed({listed({Value(3.2), Value(2.8)}), listed({Value(3.2), Value(3.15)}), listed({Value((5.0 + (n3_63099 * 4.3))), Value(3.15)}), listed({Value((5.0 + (n3_63099 * 4.3))), Value(2.8)})}), roof4_63102}; invoke(t137557, NM(245), SITE(93512), t137558, uint32_t(2)); }); });
if (less(get(get(K_63093, NM(171), SITE(93513)), NM(203), SITE(93514)), Value(0.01), 1)) {
(void)({ const Value t137559[] = {K_63093, P14_63097, listed({listed({listed({Value(3.2), Value(3.3)}), listed({Value((5.0 + (n3_63099 * 4.3))), Value(3.3)})})}), ({ Value t137561 = G.NEON2_1889; element(t137561, ({ Value t137560 = G.COLS2_1922; element(t137560, Jmod(num(get(i_63094, NM(106), SITE(93515))), 6.0)); })); }), Value(1.0)}; call(G.tube3_1894, undefined, t137559, uint32_t(5)); });
}
(void)({ const Value t137562 = P14_63097; ({ const Value t137563[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(3.4)}), listed({Value(3.4), Value(5.0)}), listed({Value(3.4), Value(0.0)})}), wall4_63100}; invoke(t137562, NM(245), SITE(93516), t137563, uint32_t(2)); }); });
(void)({ const Value t137564 = P14_63097; ({ const Value t137565[] = {listed({listed({Value((-10.4)), Value(3.1)}), listed({Value((-10.4)), Value(3.55)}), listed({Value(4.6), Value(5.5)}), listed({Value(4.6), Value(5.05)})}), roof4_63102}; invoke(t137564, NM(245), SITE(93517), t137565, uint32_t(2)); }); });
(void)({ const Value t137566 = P14_63097; ({ const Value t137567[] = {listed({listed({Value((-8.2)), Value(0.5)}), listed({Value((-8.2)), Value(3.0)}), listed({Value((-2.2)), Value(3.7)}), listed({Value((-2.2)), Value(0.5)})}), ({ const Value t137568 = K_63093; ({ const Value t137569[] = {({ const Value t137570 = K_63093; ({ const Value t137571[] = {({ const Value t137572 = get(K_63093, NM(171), SITE(93518)); ({ const Value t137573[] = {listed({Value(84.0), Value(104.0), Value(112.0)})}; invoke(t137572, NM(267), SITE(93519), t137573, uint32_t(1)); }); }), G.WARM9_1886, Value((0.75 * num(get(get(K_63093, NM(171), SITE(93520)), NM(203), SITE(93521)))))}; invoke(t137570, NM(234), SITE(93522), t137571, uint32_t(3)); }); })}; invoke(t137568, NM(233), SITE(93523), t137569, uint32_t(1)); }); })}; invoke(t137566, NM(245), SITE(93524), t137567, uint32_t(2)); }); });
(void)({ const Value t137574 = P14_63097; ({ const Value t137575[] = {listed({listed({listed({Value((-6.2)), Value(0.5)}), listed({Value((-6.2)), Value(3.2)})}), listed({listed({Value((-4.2)), Value(0.5)}), listed({Value((-4.2)), Value(3.45)})})})}; invoke(t137574, NM(246), SITE(93525), t137575, uint32_t(1)); }); });
(void)({ const Value t137576 = P14_63097; ({ const Value t137577[] = {Value((-1.2)), Value(0.0), Value(1.2), Value(2.2), door4_63101}; invoke(t137576, NM(82), SITE(93526), t137577, uint32_t(5)); }); });
(void)({ const Value t137578 = P14_63097; ({ const Value t137579[] = {TX(7411), Value((0.1 + 1.6)), Value(2.5), Value(0.62), ({ const Value t137580 = K_63093; ({ const Value t137581[] = {G.WHITE9_1885, Value(0.8)}; invoke(t137580, NM(233), SITE(93527), t137581, uint32_t(2)); }); })}; invoke(t137578, NM(37), SITE(93528), t137579, uint32_t(5)); }); });
if (less(({ const Value t137582[] = {Value(3.0)}; call(r_63096, undefined, t137582, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t137583 = P14_63097; ({ const Value t137584[] = {listed({listed({listed({Value(37.5), Value(0.0)}), listed({Value(37.2), Value(8.2)})})}), ({ const Value t137585[] = {listed({Value(120.0), Value(98.0), Value(76.0)})}; call(mat5_63098, undefined, t137585, uint32_t(1)); }), Value(Jmax(1.4, (0.34 * num(get(T4_63095, NM(235), SITE(93529))))))}; invoke(t137583, NM(246), SITE(93530), t137584, uint32_t(3)); }); });
Value l2_63107 = Value(array());
{ double e_63108 = 0.0;
for (; (e_63108 < 11.0); (e_63108 = (e_63108 + 1.0))) {
{
double t_63109 = ((-0.35) + ((e_63108 / 10.0) * 3.85));
(void)({ const Value t137587 = l2_63107; ({ const Value t137588[] = {listed({listed({Value(37.2), Value(8.2)}), listed({Value((37.2 + (std::cos(t_63109) * 1.4))), Value((8.3 + (std::sin(t_63109) * 1.2)))}), listed({Value((37.2 + (std::cos(t_63109) * 2.3))), Value((7.9 + (std::sin(t_63109) * 1.0)))})})}; invoke(t137587, NM(2), SITE(93531), t137588, uint32_t(1)); }); });
}
} }
(void)({ const Value t137589 = P14_63097; ({ const Value t137590[] = {l2_63107, ({ const Value t137591[] = {listed({Value(96.0), Value(110.0), Value(73.0)})}; call(mat5_63098, undefined, t137591, uint32_t(1)); }), Value(1.5)}; invoke(t137589, NM(246), SITE(93532), t137590, uint32_t(3)); }); });
}
}
(void)f2437(K_63093, P14_63097, (-17.0), made(SHAPE(1619), {get(i_63094, NM(106), SITE(93533)), ({ Value t137592 = get(G.NAMES5_1921, NM(2985), SITE(93534)); element(t137592, Jmod(num(get(i_63094, NM(106), SITE(93535))), 6.0)); })}));
Value l_63104 = Value(array());
{ double e_63110 = 0.0;
for (; (e_63110 < 4.0); (e_63110 = (e_63110 + 1.0))) {
if (less(({ const Value t137594[] = {Value((40.0 + e_63110))}; call(r_63096, undefined, t137594, uint32_t(1)); }), Value(0.62), 0)) {
(void)({ const Value t137595 = l_63104; ({ const Value t137596[] = {listed({Value((7.0 + (e_63110 * 8.2))), ({ Value t137598 = listed({TX(1284), TX(1959), TX(2056), TX(6556), TX(312)}); element(t137598, double(i32((num(({ const Value t137597[] = {Value((44.0 + e_63110))}; call(r_63096, undefined, t137597, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), ({ Value t137600 = listed({TX(1963), TX(1960), TX(362), TX(7412), TX(7413)}); element(t137600, double(i32((num(({ const Value t137599[] = {Value((48.0 + e_63110))}; call(r_63096, undefined, t137599, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), Value((less(({ const Value t137601[] = {Value((52.0 + e_63110))}; call(r_63096, undefined, t137601, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; invoke(t137595, NM(2), SITE(93536), t137596, uint32_t(1)); }); });
}
} }
(void)({ const Value t137602[] = {K_63093, i_63094, Value((num(get(i_63094, NM(108), SITE(93537))) - 6.0)), l_63104}; call(G.cars_1923, undefined, t137602, uint32_t(4)); });
if (less(({ const Value t137603[] = {Value(6.0)}; call(r_63096, undefined, t137603, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t137604[] = {K_63093, Value((1.0 - num(({ const Value t137605[] = {K_63093, ({ const Value t137606[] = {Value(61.0)}; call(r_63096, undefined, t137606, uint32_t(1)); }), Value((-2.0)), Value((-8.0))}; call(G.night__1924, undefined, t137605, uint32_t(4)); })))), Value(function(w10145, "", 0, {K_63093, i_63094, r_63096}, 2))}; call(G.shown_1925, undefined, t137604, uint32_t(3)); });
}
return undefined;
}
// coyote 63339
Value w10202(const Call& c) { Globals& G = *now_; (void)c;     Value K_63499 = c[0]; Value q2_63500 = c[1]; Value T4_63501 = c[2]; 
Value howls_63502 = ({ const Value t139060[] = {K_63499, ({ const Value t139061 = T4_63501; ({ const Value t139062[] = {Value(5.0)}; invoke(t139061, NM(126), SITE(94482), t139062, uint32_t(1)); }); }), Value((-2.0)), Value((-6.0))}; call(G.night__1924, undefined, t139060, uint32_t(4)); });
(void)({ const Value t139063[] = {K_63499, howls_63502, Value(function(w10203, "", 0, {K_63499, q2_63500, T4_63501}, 2))}; call(G.shown_1925, undefined, t139063, uint32_t(3)); });
double span7_63503 = 70.0; double t_63504 = Jmod(num(({ double t139066 = (num(get(K_63499, NM(123), SITE(94483))) * 0.055); add(Value(t139066), ({ const Value t139064 = T4_63501; ({ const Value t139065[] = {Value(1.0)}; invoke(t139064, NM(126), SITE(94484), t139065, uint32_t(1)); }); })); })), 1.0); double go4_63505 = ((t_63504 < 0.4) ? ((t_63504 / 0.4) * 0.5) : ((t_63504 < 0.55) ? 0.5 : (0.5 + (((t_63504 - 0.55) / 0.45) * 0.5)))); bool on13_63506 = ((t_63504 < 0.4) || (t_63504 > 0.55)); double dir_63507 = (less(({ const Value t139067 = T4_63501; ({ const Value t139068[] = {Value(2.0)}; invoke(t139067, NM(126), SITE(94485), t139068, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value X_63508 = add(get(q2_63500, NM(77), SITE(94486)), Value(((dir_63507 * (go4_63505 - 0.5)) * span7_63503)));
(void)({ const Value t139069[] = {K_63499, Value((1.0 - num(howls_63502))), Value(function(w10204, "", 0, {K_63499, X_63508, q2_63500, Value(dir_63507), Value(on13_63506), Value(go4_63505), Value(span7_63503)}, 2))}; call(G.shown_1925, undefined, t139069, uint32_t(3)); });
return undefined;
}
// runs 63971
Value w10288(const Call& c) { (void)c;     Value N8_63923 = c[0]; Value on13_63924 = c[1]; Value f3_63925 = c[2]; 
double a2_63926 = (-1.0);
{ double i_63927 = 0.0;
for (; less(Value(i_63927), N8_63923, 2); (i_63927 = (i_63927 + 1.0))) {
{
Value q2_63928 = ({ const bool t139982 = less(Value(i_63927), N8_63923, 0); !t139982 ? Value(t139982) : ({ const Value t139981[] = {Value(i_63927)}; call(on13_63924, undefined, t139981, uint32_t(1)); }); });
if (truthy(({ const Value t139983 = q2_63928; !truthy(t139983) ? t139983 : Value((a2_63926 < 0.0)); }))) {
(void)(a2_63926 = i_63927);
}
if (truthy(({ const Value t139984 = q2_63928; truthy(t139984) ? t139984 : Value((a2_63926 < 0.0)); }))) {
continue;
}
if ((({ double t139985 = i_63927; (t139985 - a2_63926); }) > 2.0)) {
(void)({ const Value t139986[] = {Value(a2_63926), Value((i_63927 - 1.0))}; call(f3_63925, undefined, t139986, uint32_t(2)); });
}
(void)(a2_63926 = (-1.0));
}
} }
return undefined;
}
// function 65845
Value w10402(const Call& c) { (void)c;   const double x_64339 = num(c.fn->held_()[0]); const double d_64338 = num(c.fn->held_()[1]);  const Value t140697 = listOf(c[0]); Value a2_64347 = element(t140697, 0.0); Value b_64348 = element(t140697, 1.0); 
return listed({Value((x_64339 + (num(a2_64347) * d_64338))), Value((num(b_64348) - 0.4))});
}
// function 66021
Value w10421(const Call& c) { (void)c;     Value a2_64467 = c[0]; Value b_64468 = c[1]; 
return Value(({ Value t141038 = element(b_64468, 1.0); (num(t141038) - num(element(a2_64467, 1.0))); }));
}
// lakesail 66676
Value w10475(const Call& c) { Globals& G = *now_; (void)c;     Value K_64827 = c[0]; Value i_64828 = c[1]; Value T4_64829 = c[2]; 
if (less(get(({ const Value t142139 = get(K_64827, NM(119), SITE(96358)); ({ const Value t142140[] = {get(i_64828, NM(77), SITE(96359)), Value(13.0)}; invoke(t142139, NM(53), SITE(96360), t142140, uint32_t(2)); }); }), NM(104), SITE(96361)), Value(5.0), 0)) {
return undefined;
}
Value o_64830 = ({ const Value t142141[] = {K_64827, i_64828, T4_64829, Value(1.2), Value(420.0)}; call(G.afloat2_1770, undefined, t142141, uint32_t(5)); });
if (!truthy(o_64830)) {
return undefined;
}
Value P14_64831 = ({ const Value t142142[] = {K_64827, get(o_64830, NM(830), SITE(96362)), made(SHAPE(1583), {get(o_64830, NM(114), SITE(96363)), Value(Jmax(1.0, (1.6 / num(get(o_64830, NM(235), SITE(96364))))))})}; call(G.kit3_2042, undefined, t142142, uint32_t(3)); });
for (Walk t142143(listed({listed({Value(0.0), Value(1.0), listed({Value(240.0), Value(238.0), Value(230.0)})}), listed({Value(17.0), Value(0.8), listed({Value(206.0), Value(96.0), Value(66.0)})}), listed({Value((-20.0)), Value(0.7), listed({Value(236.0), Value(236.0), Value(230.0)})})})); t142143.next();) { const Value t142144 = listOf(t142143.now()); Value a2_64832 = element(t142144, 0.0); Value k_64833 = element(t142144, 1.0); Value q2_64834 = element(t142144, 2.0);
{
double e_64835 = (0.04 * std::sin(num(add(Value((num(get(K_64827, NM(123), SITE(96365))) * 0.8)), a2_64832))));
(void)({ const Value t142145 = P14_64831; ({ const Value t142146[] = {listed({listed({Value((num(a2_64832) - (3.4 * num(k_64833)))), Value(0.0)}), listed({Value((num(a2_64832) - (3.7 * num(k_64833)))), Value((0.8 * num(k_64833)))}), listed({add(a2_64832, Value((3.6 * num(k_64833)))), Value((0.9 * num(k_64833)))}), listed({add(a2_64832, Value((2.8 * num(k_64833)))), Value(0.0)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t142145, NM(245), SITE(96366), t142146, uint32_t(2)); }); });
(void)({ const Value t142147 = P14_64831; ({ const Value t142148[] = {listed({listed({Value(({ double t142149 = (num(a2_64832) - 0.1); (t142149 + ((10.0 * num(k_64833)) * e_64835)); })), Value((10.4 * num(k_64833)))}), listed({Value((num(a2_64832) - 0.1)), Value((1.4 * num(k_64833)))}), listed({Value((num(a2_64832) - (3.2 * num(k_64833)))), Value((1.5 * num(k_64833)))})}), q2_64834}; invoke(t142147, NM(245), SITE(96367), t142148, uint32_t(2)); }); });
(void)({ const Value t142150 = P14_64831; ({ const Value t142151[] = {listed({listed({({ Value t142152 = add(a2_64832, Value(0.2)); add(t142152, Value(((9.0 * num(k_64833)) * e_64835))); }), Value((9.0 * num(k_64833)))}), listed({add(a2_64832, Value(0.2)), Value((1.5 * num(k_64833)))}), listed({add(a2_64832, Value((3.2 * num(k_64833)))), Value((1.3 * num(k_64833)))})}), listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t142150, NM(245), SITE(96368), t142151, uint32_t(2)); }); });
(void)({ const Value t142153[] = {K_64827, P14_64831, Value((num(a2_64832) - (3.0 * num(k_64833)))), add(a2_64832, Value((3.0 * num(k_64833)))), Value(1.1)}; call(G.mirror_405, undefined, t142153, uint32_t(5)); });
}
}
(void)({ const double t142154 = 1.0; set(get(K_64827, NM(128), SITE(96369)), NM(45), Value(t142154), SITE(96370)); t142154; });
return undefined;
}
// function 67046
Value w10511(const Call& c) { (void)c;   const Value K_65061 = c.fn->held_()[0]; const Value i_65062 = c.fn->held_()[1];  Value X_65076 = c[0]; 
return ({ const Value t142816 = get(K_65061, NM(78), SITE(96723)); ({ const Value t142817[] = {X_65076, Value((num(get(i_65062, NM(108), SITE(96724))) - 1.0))}; invoke(t142816, NM(53), SITE(96725), t142817, uint32_t(2)); }); });
}
// manAt 67207
Value w10532(const Call& c) { (void)c;     Value K_65166 = c[0]; Value z_65167 = c[1]; Value x_65168 = c[2]; Value y_65169 = c[3]; Value seed2_65170 = c[4]; Value o_65171 = c[5]; 
Value l_65172 = ({ Obj* t143092 = object(2); copyInto(t143092, ({ const Value t143093 = K_65166; ({ const Value t143094[] = {seed2_65170}; invoke(t143093, NM(353), SITE(96913), t143094, uint32_t(1)); }); })); copyInto(t143092, o_65171); Value{t143092}; });
(void)({ Value t143102 = get(K_65166, NM(128), SITE(96914)); double t143103 = ({ Value t143095 = get(K_65166, NM(181), SITE(96915)); (num(t143095) / num(add(z_65167, get(K_65166, NM(285), SITE(96916))))); }); f523(t143102, x_65168, y_65169, Value(t143103), ({ Obj* t143096 = object(6); copyInto(t143096, l_65172); t143096->put(NM(123), get(K_65166, NM(123), SITE(96917))); t143096->put(NM(133), ({ const Value t143097 = get(l_65172, NM(133), SITE(96918)); truthy(t143097) ? t143097 : TX(303); })); t143096->put(NM(147), get(o_65171, NM(147), SITE(96919))); t143096->put(NM(291), Value(function(w10533, "tint", 1, {K_65166, z_65167}, 2))); t143096->put(NM(48), ({ const Value t143098 = K_65166; ({ const Value t143099[] = {get(K_65166, NM(48), SITE(96920)), Value((0.7 * (1.0 - num(({ const Value t143100 = K_65166; ({ const Value t143101[] = {z_65167}; invoke(t143100, NM(292), SITE(96921), t143101, uint32_t(1)); }); })))))}; invoke(t143098, NM(233), SITE(96922), t143099, uint32_t(2)); }); })); Value{t143096}; })); });
return undefined;
}
// arc2 68756
Value f10709(double u_66190, double W8_66176, double vx_66178, double vy_66179) { Globals& G = *now_; 
return ({ const Value t145752[] = {Value(16.0), Value(function(w10710, "", 1, {Value(W8_66176), Value(u_66190), Value(vx_66178), Value(vy_66179)}, 2))}; call(G.ring_2093, undefined, t145752, uint32_t(2)); });
}
// goats 70171
Value w10832(const Call& c) { (void)c;     Value c2_66753 = c[0]; Value a2_66754 = c[1]; Value b_66755 = c[2]; Value y_66756 = c[3]; 
{ double i_66757 = 0.0;
for (; (i_66757 < 4.0); (i_66757 = (i_66757 + 1.0))) {
{
Value x_66758 = ({ Value t146657 = add(a2_66754, Value(0.25)); add(t146657, Value((({ double t146656 = ((num(b_66755) - num(a2_66754)) - 0.5); (t146656 * i_66757); }) / 3.0))); }); double d_66759 = (truthy(double(i32(i_66757) & i32(1.0))) ? (-1.0) : 1.0); Value h4_66760 = ({ Value t146658 = add(y_66756, Value(0.3)); add(t146658, Value((0.06 * Jmod(i_66757, 3.0)))); });
(void)({ const Value t146659 = c2_66753; ({ const Value t146660[] = {Value((num(x_66758) - (0.2 * d_66759))), y_66756}; invoke(t146659, NM(166), SITE(99004), t146660, uint32_t(2)); }); });
(void)({ const Value t146661 = c2_66753; ({ const Value t146662[] = {Value((num(x_66758) - (0.2 * d_66759))), Value((num(h4_66760) - 0.06))}; invoke(t146661, NM(165), SITE(99005), t146662, uint32_t(2)); }); });
(void)({ const Value t146663 = c2_66753; ({ const Value t146664[] = {add(x_66758, Value((0.1 * d_66759))), h4_66760}; invoke(t146663, NM(165), SITE(99006), t146664, uint32_t(2)); }); });
(void)({ const Value t146665 = c2_66753; ({ const Value t146666[] = {add(x_66758, Value((0.16 * d_66759))), add(h4_66760, Value(0.22))}; invoke(t146665, NM(165), SITE(99007), t146666, uint32_t(2)); }); });
(void)({ const Value t146667 = c2_66753; ({ const Value t146668[] = {add(x_66758, Value((0.1 * d_66759))), add(h4_66760, Value(0.42))}; invoke(t146667, NM(165), SITE(99008), t146668, uint32_t(2)); }); });
(void)({ const Value t146669 = c2_66753; ({ const Value t146670[] = {add(x_66758, Value((0.2 * d_66759))), add(h4_66760, Value(0.26))}; invoke(t146669, NM(165), SITE(99009), t146670, uint32_t(2)); }); });
(void)({ const Value t146671 = c2_66753; ({ const Value t146672[] = {add(x_66758, Value((0.38 * d_66759))), add(h4_66760, Value(0.14))}; invoke(t146671, NM(165), SITE(99010), t146672, uint32_t(2)); }); });
(void)({ const Value t146673 = c2_66753; ({ const Value t146674[] = {add(x_66758, Value((0.36 * d_66759))), add(h4_66760, Value(0.06))}; invoke(t146673, NM(165), SITE(99011), t146674, uint32_t(2)); }); });
(void)({ const Value t146675 = c2_66753; ({ const Value t146676[] = {add(x_66758, Value((0.24 * d_66759))), add(h4_66760, Value(0.06))}; invoke(t146675, NM(165), SITE(99012), t146676, uint32_t(2)); }); });
(void)({ const Value t146677 = c2_66753; ({ const Value t146678[] = {add(x_66758, Value((0.2 * d_66759))), y_66756}; invoke(t146677, NM(165), SITE(99013), t146678, uint32_t(2)); }); });
(void)({ const Value t146679 = c2_66753; invoke(t146679, NM(164), SITE(99014), nullptr, uint32_t(0)); });
}
} }
return Value(true);
}
// function 72565
Value w11115(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_68081 = c.fn->held_()[0]; const Value P14_68082 = c.fn->held_()[1]; const Value mat5_68083 = c.fn->held_()[2];   
{ double e_68084 = 0.0;
for (; (e_68084 < 7.0); (e_68084 = (e_68084 + 1.0))) {
{
double x_68085 = ((-1.5) + (e_68084 * 0.5)); Value q2_68086 = ({ Value t150451 = G.SPICE_2216; element(t150451, Jmod(double(i32(num(({ double t150450 = e_68084; add(Value(t150450), get(S37_68081, NM(110), SITE(101468))); }))) & i32(15.0)), 5.0)); });
(void)({ const Value t150452 = P14_68082; ({ const Value t150453[] = {listed({listed({Value((x_68085 - 0.22)), Value(0.62)}), listed({Value(x_68085), Value(1.12)}), listed({Value((x_68085 + 0.22)), Value(0.62)})}), ({ const Value t150454[] = {q2_68086}; call(mat5_68083, undefined, t150454, uint32_t(1)); })}; invoke(t150452, NM(245), SITE(101469), t150453, uint32_t(2)); }); });
(void)({ const Value t150455 = P14_68082; ({ const Value t150456[] = {listed({listed({Value((x_68085 - 0.24)), Value(0.6)}), listed({Value((x_68085 - 0.24)), Value(0.72)}), listed({Value((x_68085 + 0.24)), Value(0.72)}), listed({Value((x_68085 + 0.24)), Value(0.6)})}), ({ const Value t150457[] = {listed({Value(206.0), Value(190.0), Value(156.0)})}; call(mat5_68083, undefined, t150457, uint32_t(1)); }), Value(false)}; invoke(t150455, NM(245), SITE(101470), t150456, uint32_t(3)); }); });
}
} }
{ double e_68087 = 0.0;
for (; (e_68087 < 4.0); (e_68087 = (e_68087 + 1.0))) {
(void)({ double t150461 = ((-1.4) + (e_68087 * 0.9)); f2677(S37_68081, t150461, ({ Value t150460 = G.SPICE_2216; element(t150460, Jmod(double(i32(num(({ double t150459 = (e_68087 * 2.0); add(Value(t150459), get(S37_68081, NM(110), SITE(101471))); }))) & i32(15.0)), 5.0)); }), 0.6, 0.42); });
} }
return undefined;
}
// mirrorOf 73798
Value w11202(const Call& c) { Globals& G = *now_; (void)c;     Value K_68470 = c[0]; Value x_68471 = c[1]; Value y_68472 = c[2]; Value w_68473 = c[3]; Value h4_68474 = c[4]; Value t151255 = c[5]; if (t151255.undef()) t151255 = Value(0.3); Value a2_68475 = t151255; 
const Value t151256 = K_68470; needObject(t151256); Value c2_68476 = get(t151256, NM(128), SITE(101914)); double r_68477 = (num(w_68473) / 2.0);
(void)(h4_68474 = Value(Jmax(1.0, num(h4_68474))));
(void)({ const Value t151261 = ({ const Value t151257 = K_68470; ({ const Value t151258[] = {({ const Value t151259 = K_68470; ({ const Value t151260[] = {get(get(K_68470, NM(171), SITE(101915)), NM(78), SITE(101916)), G.BLACK11_2233, Value(0.2)}; invoke(t151259, NM(234), SITE(101917), t151260, uint32_t(3)); }); }), a2_68475}; invoke(t151257, NM(233), SITE(101918), t151258, uint32_t(2)); }); }); set(c2_68476, NM(25), t151261, SITE(101919)); t151261; });
(void)({ const Value t151262 = c2_68476; invoke(t151262, NM(159), SITE(101920), nullptr, uint32_t(0)); });
(void)({ const Value t151263 = c2_68476; ({ const Value t151264[] = {Value((num(x_68471) - r_68477)), y_68472}; invoke(t151263, NM(166), SITE(101921), t151264, uint32_t(2)); }); });
(void)({ const Value t151265 = c2_68476; ({ const Value t151266[] = {Value((num(x_68471) - (r_68477 * 0.94))), add(y_68472, Value((num(h4_68474) * 0.9))), Value((num(x_68471) - (r_68477 * 0.62))), add(y_68472, h4_68474)}; invoke(t151265, NM(212), SITE(101922), t151266, uint32_t(4)); }); });
(void)({ const Value t151267 = c2_68476; ({ const Value t151268[] = {add(x_68471, Value((r_68477 * 0.62))), add(y_68472, h4_68474)}; invoke(t151267, NM(165), SITE(101923), t151268, uint32_t(2)); }); });
(void)({ const Value t151269 = c2_68476; ({ const Value t151270[] = {add(x_68471, Value((r_68477 * 0.94))), add(y_68472, Value((num(h4_68474) * 0.9))), add(x_68471, Value(r_68477)), y_68472}; invoke(t151269, NM(212), SITE(101924), t151270, uint32_t(4)); }); });
(void)({ const Value t151271 = c2_68476; invoke(t151271, NM(164), SITE(101925), nullptr, uint32_t(0)); });
(void)({ const Value t151272 = c2_68476; invoke(t151272, NM(161), SITE(101926), nullptr, uint32_t(0)); });
return undefined;
}
// express 74175
Value w11226(const Call& c) { Globals& G = *now_; (void)c;     Value K_68739 = c[0]; Value i_68740 = c[1]; Value T4_68741 = c[2]; 
const Value t152152 = T4_68741; needObject(t152152); Value r_68742 = get(t152152, NM(126), SITE(102497)); const Value t152153 = f63(i_68740, get(K_68739, NM(123), SITE(102498))); needObject(t152153); Value X02_68743 = get(t152153, NM(7), SITE(102499)); Value dir_68744 = get(t152153, NM(114), SITE(102500)); Value n3_68745 = get(t152153, NM(115), SITE(102501)); Value span7_68746 = get(t152153, NM(168), SITE(102502)); Value z_68747 = get(i_68740, NM(108), SITE(102503)); double m3_68748 = ({ Value t152154 = get(K_68739, NM(181), SITE(102504)); (num(t152154) / num(add(z_68747, get(K_68739, NM(285), SITE(102505))))); }); double L1_68749 = 20.0; const Value t152155 = K_68739; needObject(t152155); Value c2_68750 = get(t152155, NM(128), SITE(102506)); Value css12_68751 = get(t152155, NM(233), SITE(102507)); Value L3_68752 = get(t152155, NM(171), SITE(102508)); Value blue2_68753 = ({ const Value t152156 = T4_68741; ({ const Value t152157[] = {listed({Value(54.0), Value(86.0), Value(140.0)})}; invoke(t152156, NM(240), SITE(102509), t152157, uint32_t(1)); }); }); Value red_68754 = ({ const Value t152158 = T4_68741; ({ const Value t152159[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; invoke(t152158, NM(240), SITE(102510), t152159, uint32_t(1)); }); }); Value pale2_68755 = ({ const Value t152160 = T4_68741; ({ const Value t152161[] = {listed({Value(206.0), Value(204.0), Value(192.0)})}; invoke(t152160, NM(240), SITE(102511), t152161, uint32_t(1)); }); }); Value dark5_68756 = ({ const Value t152162 = T4_68741; ({ const Value t152163[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t152162, NM(240), SITE(102512), t152163, uint32_t(1)); }); });
(void)({ const double t152164 = 0.8; set(c2_68750, NM(162), Value(t152164), SITE(102513)); t152164; });
{ double j_68757 = 0.0;
for (; less(Value(j_68757), n3_68745, 0); (j_68757 = (j_68757 + 1.0))) {
{
double wx_68758 = (num(X02_68743) - ((num(dir_68744) * j_68757) * (L1_68749 + 0.8))); Value x_68759 = ({ const Value t152166 = K_68739; ({ const Value t152167[] = {Value(wx_68758), z_68747}; invoke(t152166, NM(296), SITE(102514), t152167, uint32_t(2)); }); }); double W8_68760 = (L1_68749 * m3_68748);
if (((less(x_68759, Value((num(get(get(K_68739, NM(82), SITE(102515)), NM(7), SITE(102516))) - W8_68760)), 0) || less(x_68759, add(get(K_68739, NM(300), SITE(102517)), Value(W8_68760)), 1)) || ({ double t152168 = std::fabs((wx_68758 - num(get(i_68740, NM(77), SITE(102518))))); (t152168 > ((num(span7_68746) / 2.0) - 40.0)); }))) {
continue;
}
if (less(({ const Value t152169 = get(K_68739, NM(119), SITE(102519)); ({ const Value t152170[] = {Value(wx_68758), Value(function(w11227, "", 1, {}, 2))}; invoke(t152169, NM(302), SITE(102520), t152170, uint32_t(2)); }); }), Value(0.5), 0)) {
continue;
}
(void)({ const double t152172 = (1.0 - num(({ const Value t152171[] = {Value(std::fabs((wx_68758 - num(get(i_68740, NM(77), SITE(102521)))))), Value(((num(span7_68746) / 2.0) - 440.0)), Value(((num(span7_68746) / 2.0) - 40.0))}; call(G.ease_225, undefined, t152171, uint32_t(3)); }))); set(c2_68750, NM(45), Value(t152172), SITE(102522)); t152172; });
Value P14_68761 = ({ const Value t152173[] = {K_68739, x_68759, Value((num(({ const Value t152174 = K_68739; ({ const Value t152175[] = {({ const Value t152176 = get(K_68739, NM(78), SITE(102523)); ({ const Value t152177[] = {Value(wx_68758), z_68747}; invoke(t152176, NM(53), SITE(102524), t152177, uint32_t(2)); }); }), z_68747}; invoke(t152174, NM(297), SITE(102525), t152175, uint32_t(2)); }); })) - (0.8 * m3_68748))), Value(m3_68748), get(T4_68741, NM(48), SITE(102526)), dir_68744}; call(G.pen5_2241, undefined, t152173, uint32_t(6)); }); double h4_68762 = (L1_68749 / 2.0);
(void)({ const Value t152178 = P14_68761; ({ const Value t152179[] = {Value(((-h4_68762) + 0.4)), Value(0.3), Value((L1_68749 - 0.8)), Value(0.7), dark5_68756, Value(false)}; invoke(t152178, NM(82), SITE(102527), t152179, uint32_t(6)); }); });
if (!truthy(j_68757)) {
{
(void)({ const Value t152180 = P14_68761; ({ const Value t152181[] = {listed({listed({Value((-h4_68762)), Value(1.0)}), listed({Value((-h4_68762)), Value(3.9)}), listed({Value((h4_68762 - 2.6)), Value(3.9)}), listed({Value((h4_68762 - 0.9)), Value(3.0)}), listed({Value(h4_68762), Value(2.4)}), listed({Value(h4_68762), Value(1.0)})}), red_68754}; invoke(t152180, NM(245), SITE(102528), t152181, uint32_t(2)); }); });
(void)({ const Value t152182 = P14_68761; ({ const Value t152183[] = {Value((-h4_68762)), Value(1.5), Value(L1_68749), Value(0.5), ({ const Value t152184 = T4_68741; ({ const Value t152185[] = {listed({Value(222.0), Value(186.0), Value(84.0)})}; invoke(t152184, NM(240), SITE(102529), t152185, uint32_t(1)); }); }), Value(false)}; invoke(t152182, NM(82), SITE(102530), t152183, uint32_t(6)); }); });
(void)({ const Value t152186 = P14_68761; ({ const Value t152187[] = {Value((h4_68762 - 3.4)), Value(2.7), Value(1.6), Value(0.8), ({ const Value t152188[] = {G.BLACK11_2233, Value(0.7)}; call(css12_68751, undefined, t152188, uint32_t(2)); }), Value(false)}; invoke(t152186, NM(82), SITE(102531), t152187, uint32_t(6)); }); });
(void)({ const Value t152190 = ({ const Value t152189[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.5 + (0.5 * num(get(L3_68752, NM(203), SITE(102532))))))}; call(css12_68751, undefined, t152189, uint32_t(2)); }); set(c2_68750, NM(25), t152190, SITE(102533)); t152190; });
(void)({ const Value t152191 = c2_68750; ({ const Value t152192[] = {Value((num(({ const Value t152193 = P14_68761; ({ const Value t152194[] = {Value((h4_68762 - 0.2))}; invoke(t152193, NM(83), SITE(102534), t152194, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t152195 = P14_68761; ({ const Value t152196[] = {Value(2.0)}; invoke(t152195, NM(241), SITE(102535), t152196, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t152191, NM(44), SITE(102536), t152192, uint32_t(4)); }); });
if (less(get(L3_68752, NM(203), SITE(102537)), Value(0.01), 1)) {
(void)({ const Value t152197[] = {K_68739, ({ const Value t152198 = P14_68761; ({ const Value t152199[] = {Value(h4_68762)}; invoke(t152198, NM(83), SITE(102538), t152199, uint32_t(1)); }); }), ({ const Value t152200 = P14_68761; ({ const Value t152201[] = {Value(2.0)}; invoke(t152200, NM(241), SITE(102539), t152201, uint32_t(1)); }); }), Value(24.0), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(get(L3_68752, NM(203), SITE(102540)))))}; call(G.glow2_2242, undefined, t152197, uint32_t(6)); });
}
continue;
}
}
(void)({ const Value t152202 = P14_68761; ({ const Value t152203[] = {Value((-h4_68762)), Value(1.0), Value(L1_68749), Value(2.7), blue2_68753}; invoke(t152202, NM(82), SITE(102541), t152203, uint32_t(5)); }); });
(void)({ const Value t152204 = P14_68761; ({ const Value t152205[] = {Value((-h4_68762)), Value(2.05), Value(L1_68749), Value(1.0), pale2_68755, Value(false)}; invoke(t152204, NM(82), SITE(102542), t152205, uint32_t(6)); }); });
(void)({ const Value t152206 = P14_68761; ({ const Value t152207[] = {Value((-h4_68762)), Value(1.2), Value(L1_68749), Value(0.22), red_68754, Value(false)}; invoke(t152206, NM(82), SITE(102543), t152207, uint32_t(6)); }); });
(void)({ const Value t152208 = P14_68761; ({ const Value t152209[] = {listed({listed({Value((-h4_68762)), Value(3.7)}), listed({Value(((-h4_68762) + 0.6)), Value(4.1)}), listed({Value((h4_68762 - 0.6)), Value(4.1)}), listed({Value(h4_68762), Value(3.7)})}), dark5_68756}; invoke(t152208, NM(245), SITE(102544), t152209, uint32_t(2)); }); });
Value win3_68763 = ({ const Value t152210[] = {({ const Value t152211 = K_68739; ({ const Value t152212[] = {({ const Value t152213 = K_68739; ({ const Value t152214[] = {({ const Value t152215 = L3_68752; ({ const Value t152216[] = {listed({Value(54.0), Value(62.0), Value(70.0)})}; invoke(t152215, NM(267), SITE(102545), t152216, uint32_t(1)); }); }), get(L3_68752, NM(78), SITE(102546)), Value(0.3)}; invoke(t152213, NM(234), SITE(102547), t152214, uint32_t(3)); }); }), G.WARM12_2232, Value((0.9 * num(get(L3_68752, NM(203), SITE(102548)))))}; invoke(t152211, NM(234), SITE(102549), t152212, uint32_t(3)); }); })}; call(css12_68751, undefined, t152210, uint32_t(1)); });
{ double e_68765 = 0.0;
for (; (e_68765 < 8.0); (e_68765 = (e_68765 + 1.0))) {
(void)({ const Value t152218 = P14_68761; ({ const Value t152219[] = {Value((((-h4_68762) + 1.4) + (e_68765 * 2.24))), Value(2.15), Value(1.35), Value(0.8), win3_68763, Value(false)}; invoke(t152218, NM(82), SITE(102550), t152219, uint32_t(6)); }); });
} }
if ((m3_68748 > 2.6)) {
{
{ double e_68766 = 0.0;
for (; (e_68766 < 8.0); (e_68766 = (e_68766 + 1.0))) {
if (less(({ const Value t152221[] = {Value(({ double t152222 = (40.0 + e_68766); (t152222 + (j_68757 * 8.0)); }))}; call(r_68742, undefined, t152221, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t152223 = P14_68761; ({ const Value t152224[] = {Value((((-h4_68762) + 2.1) + (e_68766 * 2.24))), Value(2.4), Value(0.2), ({ const Value t152225 = T4_68741; ({ const Value t152226[] = {listed({Value(140.0), Value(104.0), Value(80.0)})}; invoke(t152225, NM(240), SITE(102551), t152226, uint32_t(1)); }); }), Value(false)}; invoke(t152223, NM(231), SITE(102552), t152224, uint32_t(5)); }); });
}
} }
}
}
}
} }
(void)({ const double t152227 = 1.0; set(c2_68750, NM(45), Value(t152227), SITE(102553)); t152227; });
return undefined;
}
// bigmarket 74370
Value w11240(const Call& c) { Globals& G = *now_; (void)c;     Value K_68886 = c[0]; Value i_68887 = c[1]; Value T4_68888 = c[2]; 
const Value t152627 = T4_68888; needObject(t152627); Value r_68889 = get(t152627, NM(126), SITE(102813)); Value P14_68890 = ({ const Value t152628[] = {K_68886, i_68887, T4_68888, Value(22.0)}; call(G.street2_2290, undefined, t152628, uint32_t(4)); }); Value mat5_68891 = ({ const Value t152629[] = {K_68886}; call(G.near6_2238, undefined, t152629, uint32_t(1)); }); const Value t152630 = K_68886; needObject(t152630); Value c2_68892 = get(t152630, NM(128), SITE(102814)); Value L3_68893 = get(t152630, NM(171), SITE(102815));
(void)({ const double t152631 = 0.9; set(c2_68892, NM(162), Value(t152631), SITE(102816)); t152631; });
(void)({ const Value t152632 = P14_68890; ({ const Value t152633[] = {listed({listed({Value((-19.0)), Value(5.0)}), listed({Value((-14.0)), Value(9.0), Value(0.0), Value(9.6)}), listed({Value(14.0), Value(9.0), Value(19.0), Value(5.0)})}), ({ const Value t152634[] = {listed({Value(150.0), Value(90.0), Value(66.0)})}; call(mat5_68891, undefined, t152634, uint32_t(1)); })}; invoke(t152632, NM(481), SITE(102817), t152633, uint32_t(2)); }); });
(void)({ const Value t152635 = P14_68890; ({ const Value t152636[] = {Value((-18.0)), Value(0.0), Value(36.0), Value(5.0), ({ const Value t152637 = K_68886; ({ const Value t152638[] = {({ const Value t152639 = K_68886; ({ const Value t152640[] = {({ const Value t152641 = L3_68893; ({ const Value t152642[] = {listed({Value(74.0), Value(66.0), Value(60.0)})}; invoke(t152641, NM(267), SITE(102818), t152642, uint32_t(1)); }); }), G.WARM12_2232, Value((0.5 * num(get(L3_68893, NM(203), SITE(102819)))))}; invoke(t152639, NM(234), SITE(102820), t152640, uint32_t(3)); }); })}; invoke(t152637, NM(233), SITE(102821), t152638, uint32_t(1)); }); })}; invoke(t152635, NM(82), SITE(102822), t152636, uint32_t(5)); }); });
{ double e_68894 = 0.0;
for (; (e_68894 < 9.0); (e_68894 = (e_68894 + 1.0))) {
(void)({ const Value t152644 = P14_68890; ({ const Value t152645[] = {Value(((-18.0) + (e_68894 * 4.4))), Value(0.0), Value(0.5), Value(5.0), ({ const Value t152646[] = {listed({Value(212.0), Value(186.0), Value(120.0)})}; call(mat5_68891, undefined, t152646, uint32_t(1)); })}; invoke(t152644, NM(82), SITE(102823), t152645, uint32_t(5)); }); });
} }
(void)({ const Value t152647 = P14_68890; ({ const Value t152648[] = {Value((-6.0)), Value(8.4), Value(12.0), Value(2.2), ({ const Value t152649[] = {listed({Value(176.0), Value(58.0), Value(46.0)})}; call(mat5_68891, undefined, t152649, uint32_t(1)); })}; invoke(t152647, NM(82), SITE(102824), t152648, uint32_t(5)); }); });
(void)({ const Value t152650 = P14_68890; ({ const Value t152651[] = {TX(8046), Value(0.0), Value(8.85), Value(1.5), ({ const Value t152652 = K_68886; ({ const Value t152653[] = {listed({Value(255.0), Value(224.0), Value(150.0)}), Value(0.95)}; invoke(t152652, NM(233), SITE(102825), t152653, uint32_t(2)); }); })}; invoke(t152650, NM(37), SITE(102826), t152651, uint32_t(5)); }); });
{ double e_68895 = 0.0;
for (; (e_68895 < 8.0); (e_68895 = (e_68895 + 1.0))) {
{
double a2_68896 = ((-17.0) + (e_68895 * 4.4)); Value q2_68897 = ({ const Value t152655[] = {({ Value t152656 = listed({listed({Value(196.0), Value(74.0), Value(60.0)}), listed({Value(76.0), Value(122.0), Value(150.0)}), listed({Value(212.0), Value(168.0), Value(74.0)}), listed({Value(111.0), Value(135.0), Value(91.0)})}); element(t152656, Jmod(e_68895, 4.0)); })}; call(mat5_68891, undefined, t152655, uint32_t(1)); });
(void)({ const Value t152657 = P14_68890; ({ const Value t152658[] = {listed({listed({Value(a2_68896), Value(2.6)}), listed({Value((a2_68896 + 0.5)), Value(3.3)}), listed({Value((a2_68896 + 3.3)), Value(3.3)}), listed({Value((a2_68896 + 3.8)), Value(2.6)})}), q2_68897}; invoke(t152657, NM(245), SITE(102827), t152658, uint32_t(2)); }); });
(void)({ const Value t152659 = P14_68890; ({ const Value t152660[] = {Value((a2_68896 + 0.3)), Value(0.0), Value(3.2), Value(0.8), ({ const Value t152661[] = {listed({Value(150.0), Value(120.0), Value(88.0)})}; call(mat5_68891, undefined, t152661, uint32_t(1)); })}; invoke(t152659, NM(82), SITE(102828), t152660, uint32_t(5)); }); });
{ double k_68898 = 0.0;
for (; (k_68898 < 5.0); (k_68898 = (k_68898 + 1.0))) {
(void)({ const Value t152663 = P14_68890; ({ const Value t152664[] = {Value(((a2_68896 + 0.7) + (k_68898 * 0.55))), Value(0.95), Value(0.26), ({ const Value t152665[] = {({ Value t152667 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(190.0), Value(78.0), Value(56.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(214.0), Value(188.0), Value(92.0)})}); element(t152667, Jmod(({ double t152666 = e_68895; (t152666 + k_68898); }), 4.0)); })}; call(mat5_68891, undefined, t152665, uint32_t(1)); }), Value(false)}; invoke(t152663, NM(231), SITE(102829), t152664, uint32_t(5)); }); });
} }
if (less(get(L3_68893, NM(203), SITE(102830)), Value(0.01), 1)) {
(void)({ const Value t152668[] = {K_68886, P14_68890, listed({listed({Value((a2_68896 + 1.8)), Value(2.5)})}), G.WARM12_2232, Value(1.0), Value(1.6)}; call(G.lampRow_2292, undefined, t152668, uint32_t(6)); });
}
}
} }
{ double e_68899 = 0.0;
for (; (e_68899 < 5.0); (e_68899 = (e_68899 + 1.0))) {
(void)({ const Value t152670[] = {K_68886, Value(({ double t152673 = ({ double t152671 = (num(get(i_68887, NM(77), SITE(102831))) - 15.0); (t152671 + (e_68899 * 7.0)); }); (t152673 + (2.0 * num(({ const Value t152672[] = {Value(e_68899)}; call(r_68889, undefined, t152672, uint32_t(1)); })))); })), Value((num(get(i_68887, NM(108), SITE(102832))) - 1.6)), Value(({ double t152674 = Jmod(num(get(i_68887, NM(106), SITE(102833))), 50.0); (t152674 + e_68899); })), made(SHAPE(187), {Value((truthy(double(i32(e_68899) & i32(1.0))) ? 1.0 : (-1.0))), (truthy(Jmod(e_68899, 2.0)) ? ({ 0.0; undefined; }) : TX(623))})}; call(G.farmer_2285, undefined, t152670, uint32_t(5)); });
} }
return undefined;
}
// planters 74724
Value w11269(const Call& c) { Globals& G = *now_; (void)c;     Value K_69155 = c[0]; Value q2_69156 = c[1]; Value T4_69157 = c[2]; 
Value k_69158 = element(f2702(({ const Value t153411[] = {K_69155}; call(G.dayOf_2239, undefined, t153411, uint32_t(1)); }), undefined), 0.0); bool gold_69159 = (equal(k_69158, TX(1983)) || equal(k_69158, TX(1984))); double n3_69160 = (4.0 + double(i32((num(({ const Value t153412 = T4_69157; ({ const Value t153413[] = {Value(1.0)}; invoke(t153412, NM(126), SITE(103321), t153413, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_69161 = 0.0;
for (; (j_69161 < n3_69160); (j_69161 = (j_69161 + 1.0))) {
{
Value X_69162 = ({ Value t153418 = ({ Value t153415 = get(q2_69156, NM(77), SITE(103322)); add(t153415, Value(((j_69161 - (n3_69160 / 2.0)) * 2.4))); }); add(t153418, Value((0.5 * num(({ const Value t153416 = T4_69157; ({ const Value t153417[] = {Value((3.0 + j_69161))}; invoke(t153416, NM(126), SITE(103323), t153417, uint32_t(1)); }); }))))); }); bool up6_69163 = (std::sin(({ double t153419 = (num(get(K_69155, NM(123), SITE(103324))) * 0.21); (t153419 + (j_69161 * 1.9)); })) > 0.82);
(void)({ const Value t153420[] = {K_69155, X_69162, ({ Value t153421 = get(q2_69156, NM(108), SITE(103325)); add(t153421, Value(double(i32(j_69161) & i32(1.0)))); }), Value(({ double t153422 = (num(get(q2_69156, NM(110), SITE(103326))) * 3.0); (t153422 + j_69161); })), made(SHAPE(1648), {(up6_69163 ? TX(61) : TX(625)), Value((truthy(Jmod(j_69161, 3.0)) ? 1.0 : (-1.0))), Value(0.97)})}; call(G.farmer_2285, undefined, t153420, uint32_t(5)); });
const Value t153424 = listOf(({ const Value t153423[] = {K_69155, add(X_69162, Value(0.9)), get(q2_69156, NM(108), SITE(103327))}; call(G.foot4_2283, undefined, t153423, uint32_t(3)); })); Value x_69164 = element(t153424, 0.0); Value y_69165 = element(t153424, 1.0); Value m3_69166 = element(t153424, 2.0); Value P14_69167 = ({ const Value t153425[] = {K_69155, x_69164, y_69165, m3_69166, get(T4_69157, NM(239), SITE(103328))}; call(G.pen5_2241, undefined, t153425, uint32_t(5)); });
if ((less(m3_69166, Value(3.0), 1) && (Jmod(j_69161, 2.0) == 0.0))) {
(void)({ const Value t153426 = P14_69167; ({ const Value t153427[] = {listed({listed({Value((-0.14)), Value(0.0)}), listed({Value((-0.04)), Value(0.3)}), listed({Value((-0.24)), Value(0.56)}), listed({Value(0.0), Value(0.5)}), listed({Value(0.24), Value(0.56)}), listed({Value(0.06), Value(0.3)}), listed({Value(0.16), Value(0.0)})}), ({ const Value t153428 = T4_69157; ({ const Value t153429[] = {(gold_69159 ? listed({Value(208.0), Value(172.0), Value(84.0)}) : listed({Value(133.0), Value(158.0), Value(93.0)}))}; invoke(t153428, NM(161), SITE(103329), t153429, uint32_t(1)); }); })}; invoke(t153426, NM(245), SITE(103330), t153427, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// kite 74745
Value w11272(const Call& c) { (void)c;     Value K_69184 = c[0]; Value q2_69185 = c[1]; Value T4_69186 = c[2]; 
const Value t153464 = T4_69186; needObject(t153464); Value m3_69187 = get(t153464, NM(235), SITE(103358)); const Value t153465 = K_69184; needObject(t153465); Value c2_69188 = get(t153465, NM(128), SITE(103359)); Value time_69189 = get(t153465, NM(123), SITE(103360)); Value x12_69190 = ({ Value t153466 = get(T4_69186, NM(7), SITE(103361)); add(t153466, Value(((9.0 + (1.5 * std::sin((num(time_69189) * 0.31)))) * num(m3_69187)))); }); double y12_69191 = ({ Value t153468 = add(get(get(K_69184, NM(82), SITE(103362)), NM(8), SITE(103363)), Value(96.0)); Jmax(num(t153468), ({ Value t153467 = get(T4_69186, NM(8), SITE(103364)); (num(t153467) - ((17.0 + (1.2 * std::sin((num(time_69189) * 0.47)))) * num(m3_69187))); })); }); double a2_69192 = ((-0.3) + (0.16 * std::sin((num(time_69189) * 0.8)))); double s2_69193 = Jmax((1.5 * num(m3_69187)), 7.0);
for (Walk t153469(listed({Value(0.0), Value(1.0)})); t153469.next();) { Value e_69194 = t153469.now();
(void)({ const Value t153470 = K_69184; ({ const Value t153471[] = {({ Value t153472 = get(q2_69185, NM(77), SITE(103365)); add(t153472, Value((num(e_69194) * 0.9))); }), get(q2_69185, NM(108), SITE(103366)), ({ Obj* t153473 = object(4); copyInto(t153473, ({ const Value t153474 = K_69184; ({ const Value t153475[] = {add(get(q2_69185, NM(110), SITE(103367)), e_69194)}; invoke(t153474, NM(353), SITE(103368), t153475, uint32_t(1)); }); })); t153473->put(NM(135), Value(0.7)); t153473->put(NM(113), (truthy(e_69194) ? TX(959) : TX(61))); t153473->put(NM(114), Value(1.0)); Value{t153473}; })}; invoke(t153470, NM(125), SITE(103369), t153471, uint32_t(3)); }); });
}
(void)({ const Value t153476 = c2_69188; invoke(t153476, NM(159), SITE(103370), nullptr, uint32_t(0)); });
(void)({ const Value t153477 = c2_69188; ({ const Value t153478[] = {({ Value t153479 = get(T4_69186, NM(7), SITE(103371)); add(t153479, Value((0.3 * num(m3_69187)))); }), Value(({ Value t153480 = get(T4_69186, NM(8), SITE(103372)); (num(t153480) - (0.8 * num(m3_69187))); }))}; invoke(t153477, NM(166), SITE(103373), t153478, uint32_t(2)); }); });
(void)({ const Value t153481 = c2_69188; ({ const Value t153482[] = {Value(({ double t153483 = (num(add(get(T4_69186, NM(7), SITE(103374)), x12_69190)) / 2.0); (t153483 + (2.0 * num(m3_69187))); })), Value(({ double t153484 = (num(add(get(T4_69186, NM(8), SITE(103375)), Value(y12_69191))) / 2.0); (t153484 + (3.0 * num(m3_69187))); })), x12_69190, Value(y12_69191)}; invoke(t153481, NM(212), SITE(103376), t153482, uint32_t(4)); }); });
(void)({ const Value t153487 = ({ const Value t153485 = K_69184; ({ const Value t153486[] = {get(get(K_69184, NM(171), SITE(103377)), NM(48), SITE(103378)), Value(0.4)}; invoke(t153485, NM(233), SITE(103379), t153486, uint32_t(2)); }); }); set(c2_69188, NM(158), t153487, SITE(103380)); t153487; });
(void)({ const double t153488 = 0.7; set(c2_69188, NM(162), Value(t153488), SITE(103381)); t153488; });
(void)({ const Value t153489 = c2_69188; invoke(t153489, NM(163), SITE(103382), nullptr, uint32_t(0)); });
(void)({ const Value t153490 = c2_69188; invoke(t153490, NM(31), SITE(103383), nullptr, uint32_t(0)); });
(void)({ const Value t153491 = c2_69188; ({ const Value t153492[] = {x12_69190, Value(y12_69191)}; invoke(t153491, NM(180), SITE(103384), t153492, uint32_t(2)); }); });
(void)({ const Value t153493 = c2_69188; ({ const Value t153494[] = {Value(a2_69192)}; invoke(t153493, NM(556), SITE(103385), t153494, uint32_t(1)); }); });
(void)({ const Value t153495 = c2_69188; invoke(t153495, NM(159), SITE(103386), nullptr, uint32_t(0)); });
(void)({ const Value t153496 = c2_69188; ({ const Value t153497[] = {Value(0.0), Value((-s2_69193))}; invoke(t153496, NM(166), SITE(103387), t153497, uint32_t(2)); }); });
(void)({ const Value t153498 = c2_69188; ({ const Value t153499[] = {Value((s2_69193 * 1.5)), Value(((-s2_69193) * 0.3)), Value((s2_69193 * 1.2)), Value((s2_69193 * 0.5))}; invoke(t153498, NM(212), SITE(103388), t153499, uint32_t(4)); }); });
(void)({ const Value t153500 = c2_69188; ({ const Value t153501[] = {Value((s2_69193 * 0.4)), Value((s2_69193 * 0.1)), Value(0.0), Value((s2_69193 * 0.7))}; invoke(t153500, NM(212), SITE(103389), t153501, uint32_t(4)); }); });
(void)({ const Value t153502 = c2_69188; ({ const Value t153503[] = {Value(((-s2_69193) * 0.4)), Value((s2_69193 * 0.1)), Value(((-s2_69193) * 1.2)), Value((s2_69193 * 0.5))}; invoke(t153502, NM(212), SITE(103390), t153503, uint32_t(4)); }); });
(void)({ const Value t153504 = c2_69188; ({ const Value t153505[] = {Value(((-s2_69193) * 1.5)), Value(((-s2_69193) * 0.3)), Value(0.0), Value((-s2_69193))}; invoke(t153504, NM(212), SITE(103391), t153505, uint32_t(4)); }); });
(void)({ const Value t153513 = ({ const Value t153506 = K_69184; ({ const Value t153507[] = {({ const Value t153508 = get(K_69184, NM(171), SITE(103392)); ({ const Value t153509[] = {({ Value t153512 = listed({listed({Value(204.0), Value(72.0), Value(56.0)}), listed({Value(220.0), Value(166.0), Value(62.0)}), listed({Value(80.0), Value(130.0), Value(170.0)})}); element(t153512, double(i32((num(({ const Value t153510 = T4_69186; ({ const Value t153511[] = {Value(3.0)}; invoke(t153510, NM(126), SITE(103393), t153511, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })}; invoke(t153508, NM(267), SITE(103394), t153509, uint32_t(1)); }); }), Value(0.95)}; invoke(t153506, NM(233), SITE(103395), t153507, uint32_t(2)); }); }); set(c2_69188, NM(25), t153513, SITE(103396)); t153513; });
(void)({ const Value t153514 = c2_69188; invoke(t153514, NM(161), SITE(103397), nullptr, uint32_t(0)); });
(void)({ const Value t153517 = ({ const Value t153515 = K_69184; ({ const Value t153516[] = {get(K_69184, NM(48), SITE(103398)), Value(0.7)}; invoke(t153515, NM(233), SITE(103399), t153516, uint32_t(2)); }); }); set(c2_69188, NM(158), t153517, SITE(103400)); t153517; });
(void)({ const Value t153518 = c2_69188; invoke(t153518, NM(163), SITE(103401), nullptr, uint32_t(0)); });
(void)({ const Value t153519 = c2_69188; invoke(t153519, NM(159), SITE(103402), nullptr, uint32_t(0)); });
(void)({ const Value t153520 = c2_69188; ({ const Value t153521[] = {Value(0.0), Value((s2_69193 * 0.7))}; invoke(t153520, NM(166), SITE(103403), t153521, uint32_t(2)); }); });
{ double e_69195 = 1.0;
for (; (e_69195 < 9.0); (e_69195 = (e_69195 + 1.0))) {
(void)({ const Value t153523 = c2_69188; ({ const Value t153524[] = {Value(((std::sin(({ double t153525 = (num(time_69189) * 3.0); (t153525 + e_69195); })) * s2_69193) * 0.14)), Value((s2_69193 * (0.7 + (e_69195 * 0.3))))}; invoke(t153523, NM(165), SITE(103404), t153524, uint32_t(2)); }); });
} }
(void)({ const Value t153526 = c2_69188; invoke(t153526, NM(163), SITE(103405), nullptr, uint32_t(0)); });
(void)({ const Value t153527 = c2_69188; invoke(t153527, NM(38), SITE(103406), nullptr, uint32_t(0)); });
return undefined;
}
// H6 74775
Value f11274(Value X_69206, Value K_69196) { 
return ({ const Value t153582 = get(K_69196, NM(119), SITE(103449)); ({ const Value t153583[] = {X_69206}; invoke(t153582, NM(40), SITE(103450), t153583, uint32_t(1)); }); });
}
// cones 75467
Value w11321(const Call& c) { (void)c;     Value sd_69500 = c[0]; Value X_69501 = c[1]; 
double i_69502 = std::floor((num(X_69501) / 19000.0));
return ({ const Value t154353 = listed({Value((i_69502 - 1.0)), Value(i_69502), Value((i_69502 + 1.0))}); ({ const Value t154354[] = {Value(function(w11322, "", 1, {sd_69500}, 2))}; invoke(t154353, NM(16), SITE(104013), t154354, uint32_t(1)); }); });
}
// function 77917
Value w11470(const Call& c) { (void)c;     Value a2_70659 = c[0]; 
return listed({listed({a2_70659, Value(0.0)}), listed({a2_70659, Value(1.1)})});
}
// night4 78650
Value w11552(const Call& c) { (void)c;     Value e_71206 = c[0]; 
return Value(less(get(e_71206, NM(203), SITE(106938)), Value(0.75), 1));
}
// snow 78773
Value w11575(const Call& c) { (void)c;     Value d_71316 = c[0]; 
return Value((5000.0 + (500.0 * std::cos(((((num(d_71316) - 20.0) / 365.0) * 2.0) * M_PI)))));
}
// species 79119
Value w11587(const Call& c) { (void)c;     Value r_71329 = c[0]; 
return (less(r_71329, Value(0.3), 0) ? listed({TX(1979), Value(6.0), Value(10.0)}) : (less(r_71329, Value(0.56), 0) ? listed({TX(8130), Value(2.6), Value(4.6)}) : (less(r_71329, Value(0.74), 0) ? listed({TX(8000), Value(9.0), Value(16.0)}) : (less(r_71329, Value(0.9), 0) ? listed({TX(1978), Value(6.0), Value(10.0)}) : listed({TX(88), Value(1.0), Value(2.2)})))));
}
// snowline 79833
Value w11609(const Call& c) { Globals& G = *now_; (void)c;     Value d_71353 = c[0]; 
return Value(((less(d_71353, Value(150.0), 1) && less(d_71353, Value(262.0), 0)) ? (3050.0 - (500.0 * num(({ const Value t159393[] = {Value(std::fabs((num(d_71353) - 206.0))), Value(56.0), Value(20.0)}; call(G.ease_225, undefined, t159393, uint32_t(3)); })))) : 9000.0));
}
// to 79904
Value f11613(Value n3_71362, Value dry6_71363, double u_71364, Value l_71360, Value g_71359) { Globals& G = *now_; if (missing(u_71364)) u_71364 = 1.0; 
if (truthy(element(l_71360, n3_71362))) {
(void)({ const Value t159408 = ({ const Value t159407[] = {element(l_71360, n3_71362), dry6_71363, Value(((1.0 - num(g_71359)) * u_71364))}; call(G.rgb6_2385, undefined, t159407, uint32_t(3)); }); put(l_71360, n3_71362, t159408); t159408; });
}
return undefined;
}
// function 80281
Value w11664(const Call& c) { (void)c;     const Value t159879 = listOf(c[0]); Value k_71513 = element(t159879, 0.0); Value f3_71514 = element(t159879, 1.0); 
return listed({k_71513, Value(function(w11665, "", 1, {f3_71514}, 2))});
}
// mangrove 81493
Value w11762(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160551[] = {Value(5.0), ({ const Value t160552[] = {G.mangrove_2492}; call(G.mid3_2266, undefined, t160552, uint32_t(1)); })}; call(G.set6_2249, undefined, t160551, uint32_t(2)); });
}
// function 82262
Value w11807(const Call& c) { (void)c;     Value x_72224 = c[0]; 
return listed({listed({listed({x_72224, Value(2.3)}), listed({Value((num(x_72224) - 1.2)), Value(1.7)}), listed({Value((num(x_72224) - 1.0)), Value(0.6)})}), listed({listed({add(x_72224, Value(0.4)), Value(2.3)}), listed({add(x_72224, Value(1.0)), Value(1.5)}), listed({add(x_72224, Value(1.4)), Value(0.6)})})});
}
// mat5 83563
Value f11921(Value q2_73034, Value K_73024, Value T4_73027) { 
return ({ const Value t164155 = K_73024; ({ const Value t164156[] = {({ const Value t164157 = T4_73027; ({ const Value t164158[] = {q2_73034}; invoke(t164157, NM(633), SITE(109853), t164158, uint32_t(1)); }); })}; invoke(t164155, NM(233), SITE(109854), t164156, uint32_t(1)); }); });
}
Value w11921(const Call& c) { (void)c; const Value K_73024 = c.fn->held_()[0]; const Value T4_73027 = c.fn->held_()[1]; return Value(f11921(c[0], K_73024, T4_73027)); }
// canetrain 85207
Value w12038(const Call& c) { Globals& G = *now_; (void)c;     Value K_73824 = c[0]; Value i_73825 = c[1]; Value T4_73826 = c[2]; 
Value P14_73827 = ({ const Value t166468[] = {K_73824, T4_73826}; call(G.P04_2543, undefined, t166468, uint32_t(2)); }); const Value t166469 = T4_73826; needObject(t166469); Value mat5_73828 = get(t166469, NM(240), SITE(111074)); Value r_73829 = get(t166469, NM(126), SITE(111075)); double E2_73830 = 260.0; double y_73831 = 1.5;
(void)({ const Value t166470 = P14_73827; ({ const Value t166471[] = {listed({listed({Value((-E2_73830)), Value(0.0)}), listed({Value(((-E2_73830) + 3.0)), Value((y_73831 - 0.3))}), listed({Value((E2_73830 - 3.0)), Value((y_73831 - 0.3))}), listed({Value(E2_73830), Value(0.0)})}), ({ const Value t166472[] = {listed({Value(126.0), Value(118.0), Value(100.0)})}; call(mat5_73828, undefined, t166472, uint32_t(1)); }), Value(false)}; invoke(t166470, NM(245), SITE(111076), t166471, uint32_t(3)); }); });
(void)({ const Value t166473 = P14_73827; ({ const Value t166474[] = {listed({listed({listed({Value(((-E2_73830) + 3.0)), Value((y_73831 - 0.1))}), listed({Value((E2_73830 - 3.0)), Value((y_73831 - 0.1))})})}), ({ const Value t166475[] = {listed({Value(120.0), Value(96.0), Value(80.0)})}; call(mat5_73828, undefined, t166475, uint32_t(1)); }), Value(Jmax(1.4, (0.26 * num(get(P14_73827, NM(235), SITE(111077))))))}; invoke(t166473, NM(246), SITE(111078), t166474, uint32_t(3)); }); });
double u_73832 = (58.0 + (88.0 * std::sin((num(({ Value t166477 = get(K_73824, NM(123), SITE(111079)); add(t166477, Value((num(({ const Value t166476[] = {Value(1.0)}; call(r_73829, undefined, t166476, uint32_t(1)); })) * 80.0))); })) * 0.05))));

{ double e_73837 = 0.0;
for (; (e_73837 < 8.0); (e_73837 = (e_73837 + 1.0))) {
{
double a2_73838 = ((u_73832 - 15.0) - (e_73837 * 11.4));
(void)({ const Value t166479 = P14_73827; ({ const Value t166480[] = {Value((a2_73838 - 5.2)), Value((y_73831 + 0.8)), Value(10.4), Value(0.3), ({ const Value t166481[] = {listed({Value(92.0), Value(88.0), Value(84.0)})}; call(mat5_73828, undefined, t166481, uint32_t(1)); })}; invoke(t166479, NM(82), SITE(111080), t166480, uint32_t(5)); }); });
(void)({ const Value t166482 = P14_73827; ({ const Value t166483[] = {listed({listed({Value((a2_73838 - 5.1)), Value((y_73831 + 1.1))}), listed({Value((a2_73838 - 5.0)), Value((y_73831 + 3.6))}), listed({Value((a2_73838 - 2.0)), Value((y_73831 + 4.2))}), listed({Value((a2_73838 + 2.0)), Value((y_73831 + 4.0))}), listed({Value((a2_73838 + 5.0)), Value((y_73831 + 3.6))}), listed({Value((a2_73838 + 5.1)), Value((y_73831 + 1.1))})}), ({ const Value t166484[] = {(less(({ const Value t166485[] = {K_73824}; call(G.season2_2547, undefined, t166485, uint32_t(1)); }), Value(0.3), 1) ? listed({Value(141.0), Value(138.0), Value(94.0)}) : listed({Value(112.0), Value(104.0), Value(94.0)}))}; call(mat5_73828, undefined, t166484, uint32_t(1)); })}; invoke(t166482, NM(245), SITE(111081), t166483, uint32_t(2)); }); });
(void)({ const Value t166486 = P14_73827; ({ const Value t166487[] = {({ Arr* t166488 = array(3); spread(t166488, ({ const Value t166489[] = {P14_73827, Value((a2_73838 - 5.1)), Value((a2_73838 + 5.1)), Value(7.0), Value((y_73831 + 1.1)), Value((y_73831 + 3.7))}; call(G.rows__2583, undefined, t166489, uint32_t(6)); })); t166488->push(listed({listed({Value((a2_73838 - 5.1)), Value((y_73831 + 3.7))}), listed({Value((a2_73838 + 5.1)), Value((y_73831 + 3.7))})})); t166488->push(listed({listed({Value((a2_73838 - 5.1)), Value((y_73831 + 2.4))}), listed({Value((a2_73838 + 5.1)), Value((y_73831 + 2.4))})})); Value{t166488}; }), ({ const Value t166490[] = {listed({Value(122.0), Value(74.0), Value(58.0)})}; call(mat5_73828, undefined, t166490, uint32_t(1)); }), Value(1.1)}; invoke(t166486, NM(246), SITE(111082), t166487, uint32_t(3)); }); });
for (Walk t166491(listed({Value((-4.0)), Value((-2.8)), Value(2.8), Value(4.0)})); t166491.next();) { Value x_73839 = t166491.now();
(void)f12039(add(Value(a2_73838), x_73839), MISSING, P14_73827, y_73831, mat5_73828);
}
}
} }
Value q2_73834 = ({ const Value t166492[] = {({ Value t166493 = listed({listed({Value(206.0), Value(168.0), Value(72.0)}), listed({Value(88.0), Value(130.0), Value(104.0)}), listed({Value(186.0), Value(84.0), Value(66.0)})}); element(t166493, Jmod(num(get(i_73825, NM(106), SITE(111083))), 3.0)); })}; call(mat5_73828, undefined, t166492, uint32_t(1)); });
(void)({ const Value t166494 = P14_73827; ({ const Value t166495[] = {Value((u_73832 - 8.4)), Value((y_73831 + 0.8)), Value(17.0), Value(0.5), ({ const Value t166496[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; call(mat5_73828, undefined, t166496, uint32_t(1)); })}; invoke(t166494, NM(82), SITE(111084), t166495, uint32_t(5)); }); });
(void)({ const Value t166497 = P14_73827; ({ const Value t166498[] = {Value((u_73832 - 8.0)), Value((y_73831 + 1.3)), Value(10.6), Value(2.4), q2_73834}; invoke(t166497, NM(82), SITE(111085), t166498, uint32_t(5)); }); });
(void)({ const Value t166499 = P14_73827; ({ const Value t166500[] = {Value((u_73832 + 2.6)), Value((y_73831 + 1.3)), Value(3.0), Value(3.4), q2_73834}; invoke(t166499, NM(82), SITE(111086), t166500, uint32_t(5)); }); });
(void)({ const Value t166501 = P14_73827; ({ const Value t166502[] = {Value((u_73832 + 5.6)), Value((y_73831 + 1.3)), Value(2.8), Value(1.9), q2_73834}; invoke(t166501, NM(82), SITE(111087), t166502, uint32_t(5)); }); });
(void)({ const Value t166503 = P14_73827; ({ const Value t166504[] = {Value((u_73832 + 3.0)), Value((y_73831 + 3.0)), Value(2.2), Value(1.2), ({ const Value t166505[] = {K_73824, Value(0.4)}; call(G.pane3_2240, undefined, t166505, uint32_t(2)); })}; invoke(t166503, NM(82), SITE(111088), t166504, uint32_t(5)); }); });
(void)({ const Value t166506 = P14_73827; ({ const Value t166507[] = {Value((u_73832 - 8.0)), Value((y_73831 + 2.2)), Value(10.6), Value(0.5), ({ const Value t166508[] = {G.CREAM3_2542}; call(mat5_73828, undefined, t166508, uint32_t(1)); }), Value(false)}; invoke(t166506, NM(82), SITE(111089), t166507, uint32_t(6)); }); });
for (Walk t166509(listed({Value((-6.4)), Value((-4.8)), Value((-3.2)), Value(3.6), Value(5.2), Value(6.8)})); t166509.next();) { Value x_73840 = t166509.now();
(void)f12039(add(Value(u_73832), x_73840), 0.5, P14_73827, y_73831, mat5_73828);
}
(void)({ const Value t166510[] = {K_73824, P14_73827, listed({listed({Value((u_73832 + 8.6)), Value((y_73831 + 2.4))})}), listed({Value(255.0), Value(240.0), Value(210.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2292, undefined, t166510, uint32_t(6)); });
{ double e_73841 = 0.0;
for (; (e_73841 < 3.0); (e_73841 = (e_73841 + 1.0))) {
{
Value v_73842 = ({ Value t166512 = get(K_73824, NM(123), SITE(111090)); f58(t166512, 0.6, e_73841, Value(3.0), undefined); });
(void)({ Value t166518 = get(K_73824, NM(128), SITE(111091)); Value t166519 = ({ const Value t166513 = P14_73827; ({ const Value t166514[] = {Value(((u_73832 - 2.0) - (num(v_73842) * 5.0)))}; invoke(t166513, NM(83), SITE(111092), t166514, uint32_t(1)); }); }); Value t166520 = ({ const Value t166515 = P14_73827; ({ const Value t166516[] = {Value(((y_73831 + 4.2) + (num(v_73842) * 2.0)))}; invoke(t166515, NM(241), SITE(111093), t166516, uint32_t(1)); }); }); double t166521 = ({ Value t166517 = add(Value(0.4), v_73842); (num(t166517) * num(get(P14_73827, NM(235), SITE(111094)))); }); Value t166522 = listed({Value(92.0), Value(90.0), Value(88.0)}); double t166523 = (0.2 * (1.0 - num(v_73842))); f66(t166518, t166519, t166520, t166521, t166522, Value(t166523), Value(e_73841)); });
}
} }
return undefined;
}
// r 86008
Value f12121(double n3_74332, Value K_74323, Value i_74325) { Globals& G = *now_; 
return ({ const Value t168008[] = {get(get(K_74323, NM(119), SITE(111920)), NM(106), SITE(111921)), Value((2720.0 + n3_74332)), i_74325}; call(G.hash_226, undefined, t168008, uint32_t(3)); });
}
// species 86341
Value w12158(const Call& c) { (void)c;     Value r_74460 = c[0]; 
return (less(r_74460, Value(0.6), 0) ? listed({TX(2048), Value(8.0), Value(13.0)}) : (less(r_74460, Value(0.85), 0) ? listed({TX(2049), Value(11.0), Value(16.0)}) : listed({TX(2059), Value(6.0), Value(9.0)})));
}
// feels 87518
Value w12245(const Call& c) { Globals& G = *now_; (void)c;     Value w_74652 = c[0]; Value s2_74653 = c[1]; Value hour_74654 = c[2]; 
double h4_74655 = Jmod((Jmod(num(hour_74654), 24.0) + 24.0), 24.0); double day17_74656 = (Jpow(Jmax(0.0, std::sin((((h4_74655 - 6.2) / 11.6) * M_PI))), 0.35) * (((h4_74655 > 6.2) && (h4_74655 < 17.8)) ? 1.0 : 0.0)); Value cool_74657 = ({ const Value t168535[] = {Value((((h4_74655 > 12.0) ? (h4_74655 - 17.8) : (h4_74655 + 6.2)) / 12.0))}; call(G.clamp4_222, undefined, t168535, uint32_t(1)); }); const Value t168538 = listOf(({ const Value t168536 = w_74652; ({ const Value t168537[] = {s2_74653}; invoke(t168536, NM(400), SITE(112315), t168537, uint32_t(1)); }); })); Value a2_74659 = element(t168538, 0.0); Value b_74660 = element(t168538, 1.0); Value t_74661 = element(t168538, 2.0); Value dome3_74662 = get(({ const Value t168539[] = {w_74652, s2_74653}; call(G.chapter_2664, undefined, t168539, uint32_t(2)); }), NM(844), SITE(112316)); Value L3_74663 = ({ Value t168541; t168541 = ({ const Value t168542 = dome3_74662; if (t168542.none()) goto L168540; get(t168542, NM(3039), SITE(112317)); }); L168540: t168541; }); double air_74664 = ({ Value t168555 = ({ const Value t168543[] = {w_74652, s2_74653}; call(G.depthAt_2674, undefined, t168543, uint32_t(2)); }); Jmax(num(t168555), (truthy(L3_74663) ? ({ Value t168554 = ({ const Value t168544[] = {s2_74653, element(get(element(L3_74663, 0.0), NM(1585), SITE(112318)), 0.0), Value((num(({ const Value t168545 = get(element(L3_74663, 0.0), NM(1585), SITE(112319)); ({ const Value t168546[] = {Value((-1.0))}; invoke(t168545, NM(53), SITE(112320), t168546, uint32_t(1)); }); })) - 30.0))}; call(G.ease_225, undefined, t168544, uint32_t(3)); }); (num(t168554) * (1.0 - num(({ const Value t168547[] = {s2_74653, add(element(get(({ const Value t168548 = L3_74663; ({ const Value t168549[] = {Value((-1.0))}; invoke(t168548, NM(53), SITE(112321), t168549, uint32_t(1)); }); }), NM(1585), SITE(112322)), 0.0), Value(30.0)), ({ const Value t168552 = get(({ const Value t168550 = L3_74663; ({ const Value t168551[] = {Value((-1.0))}; invoke(t168550, NM(53), SITE(112323), t168551, uint32_t(1)); }); }), NM(1585), SITE(112324)); ({ const Value t168553[] = {Value((-1.0))}; invoke(t168552, NM(53), SITE(112325), t168553, uint32_t(1)); }); })}; call(G.ease_225, undefined, t168547, uint32_t(3)); })))); }) : 0.0)); });
return Value(Jround(num(({ const Value t168556[] = {({ const Value t168557[] = {f12246(a2_74659, cool_74657, day17_74656), f12246(b_74660, cool_74657, day17_74656), t_74661}; call(G.mix3_223, undefined, t168557, uint32_t(3)); }), Value(21.0), Value(air_74664)}; call(G.mix3_223, undefined, t168556, uint32_t(3)); }))));
}
// q 87576
Value w12253(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_74691 = c[0]; Value a2_74692 = c[1]; 
return ({ const Value t168591[] = {(truthy(get(self, NM(115), SITE(112353))) ? listed({Value(((num(element(v_74691, 0.0)) * 0.2) + 7.0)), Value(((num(element(v_74691, 1.0)) * 0.21) + 10.0)), Value(((num(element(v_74691, 2.0)) * 0.25) + 17.0))}) : v_74691), a2_74692}; call(G.css3_2681, undefined, t168591, uint32_t(2)); });
}
// crates 87977
Value w12296(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74940 = c[0]; Value w_74941 = c[1]; Value h4_74942 = c[2]; Value sd_74943 = c[3]; 
double W8_74944 = 6.1; double H6_74945 = 2.6;
{ double x_74946 = ((-num(w_74941)) / 2.0); double i_74947 = 0.0;
for (; ({ double t169064 = x_74946; (t169064 < ((num(w_74941) / 2.0) - W8_74944)); }); (void)(x_74946 = (x_74946 + (W8_74944 + 0.3))), (i_74947 = (i_74947 + 1.0))) {
{
double n3_74948 = (1.0 + std::floor(((num(({ const Value t169065[] = {sd_74943, Value(i_74947)}; call(G.hash_226, undefined, t169065, uint32_t(2)); })) * num(h4_74942)) / H6_74945)));
{ double j_74949 = 0.0;
for (; (j_74949 < n3_74948); (j_74949 = (j_74949 + 1.0))) {
{
Value q2_74950 = ({ Value t169068 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(174.0), Value(92.0)}), listed({Value(186.0), Value(186.0), Value(180.0)}), listed({Value(104.0), Value(130.0), Value(104.0)})}); element(t169068, double(i32((num(({ const Value t169067[] = {sd_74943, Value(i_74947), Value(j_74949)}; call(G.hash_226, undefined, t169067, uint32_t(3)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t169069 = B12_74940; ({ const Value t169070[] = {Value(x_74946), Value((j_74949 * H6_74945)), Value(W8_74944), Value((H6_74945 - 0.1)), q2_74950}; invoke(t169069, NM(82), SITE(112581), t169070, uint32_t(5)); }); });
{ double e_74951 = 1.0;
for (; (e_74951 < 5.0); (e_74951 = (e_74951 + 1.0))) {
(void)({ const Value t169072 = B12_74940; ({ const Value t169073[] = {listed({listed({Value(({ double t169074 = x_74946; (t169074 + ((e_74951 * W8_74944) / 5.0)); })), Value(((j_74949 * H6_74945) + 0.3))}), listed({Value(({ double t169075 = x_74946; (t169075 + ((e_74951 * W8_74944) / 5.0)); })), Value((((j_74949 * H6_74945) + H6_74945) - 0.4))})}), null, Value(0.0), Value(0.3)}; invoke(t169072, NM(48), SITE(112582), t169073, uint32_t(4)); }); });
} }
}
} }
}
} }
return undefined;
}
// css 89625
Value w12447(const Call& c) { (void)c;     Value q2_75562 = c[0]; Value t170434 = c[1]; if (t170434.undef()) t170434 = Value(1.0); Value a2_75563 = t170434; 
return glue({TX(85), Value(double(i32(num(element(q2_75562, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_75562, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_75562, 2.0))) | i32(0.0))), TX(1), a2_75563, TX(21)});
}
// tone 91033
Value w12483(const Call& c) { Globals& G = *now_; (void)c;     Value p_75644 = c[0]; 
return (less(p_75644, Value(0.5), 0) ? listed({({ const Value t170553[] = {element(G.RED14_2812, 0.0), element(G.AMBER_2687, 0.0), Value((num(p_75644) * 2.0))}; call(G.mix3_223, undefined, t170553, uint32_t(3)); }), ({ const Value t170554[] = {element(G.RED14_2812, 1.0), element(G.AMBER_2687, 1.0), Value((num(p_75644) * 2.0))}; call(G.mix3_223, undefined, t170554, uint32_t(3)); }), ({ const Value t170555[] = {element(G.RED14_2812, 2.0), element(G.AMBER_2687, 2.0), Value((num(p_75644) * 2.0))}; call(G.mix3_223, undefined, t170555, uint32_t(3)); })}) : listed({({ const Value t170556[] = {element(G.AMBER_2687, 0.0), Value(255.0), Value(((num(p_75644) * 2.0) - 1.0))}; call(G.mix3_223, undefined, t170556, uint32_t(3)); }), ({ const Value t170557[] = {element(G.AMBER_2687, 1.0), Value(240.0), Value(((num(p_75644) * 2.0) - 1.0))}; call(G.mix3_223, undefined, t170557, uint32_t(3)); }), ({ const Value t170558[] = {element(G.AMBER_2687, 2.0), Value(214.0), Value(((num(p_75644) * 2.0) - 1.0))}; call(G.mix3_223, undefined, t170558, uint32_t(3)); })}));
}
// glass 92346
Value w12569(const Call& c) { Globals& G = *now_; (void)c;     Value K_76130 = c[0]; Value i_76131 = c[1]; Value B12_76132 = c[2]; Value T4_76133 = c[3]; Value P14_76134 = c[4]; Value mat5_76135 = c[5]; 
const Value t171994 = K_76130; needObject(t171994); Value L3_76136 = get(t171994, NM(171), SITE(114249)); Value c2_76137 = get(t171994, NM(128), SITE(114250)); Value sd_76138 = ({ const Value t171995 = get(i_76131, NM(106), SITE(114251)); truthy(t171995) ? t171995 : Value(1.0); }); Value WOOD7_76139 = listed({Value(186.0), Value(144.0), Value(96.0)});
for (Walk t171996(listed({listed({Value(((-6.4) + (2.0 * num(({ const Value t171998[] = {sd_76138, Value(1.0)}; call(G.hash_226, undefined, t171998, uint32_t(2)); }))))), Value(9.6), Value(2.1)}), listed({Value((6.2 - (2.0 * num(({ const Value t171999[] = {sd_76138, Value(2.0)}; call(G.hash_226, undefined, t171999, uint32_t(2)); }))))), Value(8.6), Value(1.7)})})); t171996.next();) { const Value t171997 = listOf(t171996.now()); Value x_76140 = element(t171997, 0.0); Value h4_76141 = element(t171997, 1.0); Value r_76142 = element(t171997, 2.0);
{
(void)({ const Value t172000 = P14_76134; ({ const Value t172001[] = {listed({listed({listed({x_76140, Value(4.8)}), listed({add(x_76140, Value(0.1)), Value((num(h4_76141) - num(r_76142)))})}), listed({listed({x_76140, Value(6.0)}), listed({Value((num(x_76140) - (num(r_76142) * 0.5))), Value((num(h4_76141) - (num(r_76142) * 0.7)))})}), listed({listed({x_76140, Value(6.3)}), listed({add(x_76140, Value((num(r_76142) * 0.5))), Value((num(h4_76141) - (num(r_76142) * 0.5)))})})}), ({ const Value t172002[] = {listed({Value(112.0), Value(88.0), Value(64.0)})}; call(mat5_76135, undefined, t172002, uint32_t(1)); }), Value((0.16 * num(get(P14_76134, NM(235), SITE(114252)))))}; invoke(t172000, NM(246), SITE(114253), t172001, uint32_t(3)); }); });
{ double e_76143 = 0.0;
for (; (e_76143 < 3.0); (e_76143 = (e_76143 + 1.0))) {
{
(void)({ const Value t172004 = c2_76137; invoke(t172004, NM(159), SITE(114254), nullptr, uint32_t(0)); });
{ double q2_76144 = 0.0;
for (; (q2_76144 < 6.0); (q2_76144 = (q2_76144 + 1.0))) {
{
double a2_76145 = ({ double t172006 = (q2_76144 * 1.05); (t172006 + e_76143); }); double R3_76146 = (num(r_76142) * (0.42 + (0.16 * num(({ const Value t172007[] = {sd_76138, Value(q2_76144), Value(e_76143)}; call(G.hash_226, undefined, t172007, uint32_t(3)); }))))); Value u_76147 = add(x_76140, Value(((std::cos(a2_76145) * num(r_76142)) * 0.72))); double v_76148 = ({ double t172008 = (num(h4_76141) - 0.3); (t172008 + ((std::sin(a2_76145) * num(r_76142)) * 0.5)); });
(void)({ const Value t172009 = c2_76137; ({ const Value t172010[] = {({ Value t172013 = ({ const Value t172011 = P14_76134; ({ const Value t172012[] = {u_76147}; invoke(t172011, NM(83), SITE(114255), t172012, uint32_t(1)); }); }); add(t172013, Value((R3_76146 * num(get(P14_76134, NM(235), SITE(114256)))))); }), ({ const Value t172014 = P14_76134; ({ const Value t172015[] = {Value(v_76148)}; invoke(t172014, NM(241), SITE(114257), t172015, uint32_t(1)); }); })}; invoke(t172009, NM(166), SITE(114258), t172010, uint32_t(2)); }); });
(void)({ const Value t172016 = c2_76137; ({ const Value t172017[] = {({ const Value t172018 = P14_76134; ({ const Value t172019[] = {u_76147}; invoke(t172018, NM(83), SITE(114259), t172019, uint32_t(1)); }); }), ({ const Value t172020 = P14_76134; ({ const Value t172021[] = {Value(v_76148)}; invoke(t172020, NM(241), SITE(114260), t172021, uint32_t(1)); }); }), Value((R3_76146 * num(get(P14_76134, NM(235), SITE(114261))))), Value(0.0), Value(G.TAU51_2855)}; invoke(t172016, NM(175), SITE(114262), t172017, uint32_t(5)); }); });
}
} }
(void)({ const Value t172024 = ({ const Value t172022[] = {({ Value t172023 = G.LEAF4_2863; element(t172023, e_76143); })}; call(mat5_76135, undefined, t172022, uint32_t(1)); }); set(c2_76137, NM(25), t172024, SITE(114263)); t172024; });
(void)({ const Value t172025 = c2_76137; invoke(t172025, NM(161), SITE(114264), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t172026[] = {K_76130, P14_76134, Value((-10.4)), Value(10.6), Value(4.75), Value(0.8), sd_76138, mat5_76135, Value(34.0)}; call(G.leaves_2870, undefined, t172026, uint32_t(9)); });
(void)({ const Value t172027 = P14_76134; ({ const Value t172028[] = {Value((-9.7)), Value(0.0), Value(19.6), Value(4.5), ({ const Value t172029[] = {listed({Value(206.0), Value(204.0), Value(190.0)})}; call(mat5_76135, undefined, t172029, uint32_t(1)); })}; invoke(t172027, NM(82), SITE(114265), t172028, uint32_t(5)); }); });
(void)({ const Value t172030 = T4_76133; ({ const Value t172031[] = {B12_76132}; invoke(t172030, NM(419), SITE(114266), t172031, uint32_t(1)); }); });
(void)({ const Value t172032 = P14_76134; ({ const Value t172033[] = {Value((-10.6)), Value(4.2), Value(21.4), Value(0.6), ({ const Value t172034[] = {WOOD7_76139}; call(mat5_76135, undefined, t172034, uint32_t(1)); })}; invoke(t172032, NM(82), SITE(114267), t172033, uint32_t(5)); }); });
(void)({ const Value t172035 = P14_76134; ({ const Value t172036[] = {listed({listed({listed({Value((-10.6)), Value(4.5)}), listed({Value(10.8), Value(4.5)})})}), null, Value(0.5)}; invoke(t172035, NM(246), SITE(114268), t172036, uint32_t(3)); }); });
for (Walk t172037(listed({Value((-9.6)), Value((-0.55)), Value(2.2), Value(9.5)})); t172037.next();) { Value x_76149 = t172037.now();
(void)({ const Value t172038 = P14_76134; ({ const Value t172039[] = {Value((num(x_76149) - 0.14)), Value(0.0), Value(0.28), Value(4.2), ({ const Value t172040[] = {({ const Value t172041 = WOOD7_76139; ({ const Value t172042[] = {Value(function(w12570, "", 1, {}, 2))}; invoke(t172041, NM(16), SITE(114269), t172042, uint32_t(1)); }); })}; call(mat5_76135, undefined, t172040, uint32_t(1)); })}; invoke(t172038, NM(82), SITE(114270), t172039, uint32_t(5)); }); });
}
{ double e_76151 = 0.0;
for (; (e_76151 < 7.0); (e_76151 = (e_76151 + 1.0))) {
(void)({ const Value t172044[] = {K_76130, P14_76134, ({ double t172046 = ((-10.2) + (e_76151 * 3.4)); add(Value(t172046), ({ const Value t172045[] = {sd_76138, Value(e_76151), Value(6.0)}; call(G.hash_226, undefined, t172045, uint32_t(3)); })); }), Value(4.7), Value((0.4 + (1.0 * num(({ const Value t172047[] = {sd_76138, Value(e_76151), Value(7.0)}; call(G.hash_226, undefined, t172047, uint32_t(3)); }))))), add(sd_76138, Value(e_76151)), mat5_76135}; call(G.vine_2871, undefined, t172044, uint32_t(7)); });
} }
(void)({ const Value t172048 = P14_76134; ({ const Value t172049[] = {Value((-7.4)), Value(3.45), Value(6.2), Value(0.68), ({ const Value t172050[] = {listed({Value(58.0), Value(72.0), Value(66.0)})}; call(mat5_76135, undefined, t172050, uint32_t(1)); })}; invoke(t172048, NM(82), SITE(114271), t172049, uint32_t(5)); }); });
(void)({ const Value t172051[] = {K_76130, P14_76134, ({ const Value t172052[] = {i_76131, get(G.NAMES7_2867, NM(266), SITE(114272))}; call(G.pickOf_2866, undefined, t172052, uint32_t(2)); }), Value((-4.3)), Value(3.56), Value(0.56), ({ const Value t172053[] = {i_76131, listed({G.MINT_2860, G.AMBER2_2859, G.CYAN_2858}), Value(2.0)}; call(G.pickOf_2866, undefined, t172053, uint32_t(3)); })}; call(G.neonText2_2244, undefined, t172051, uint32_t(7)); });
(void)({ const Value t172054 = P14_76134; ({ const Value t172055[] = {Value(3.6), Value(3.45), Value(4.6), Value(0.68), ({ const Value t172056[] = {listed({Value(58.0), Value(72.0), Value(66.0)})}; call(mat5_76135, undefined, t172056, uint32_t(1)); })}; invoke(t172054, NM(82), SITE(114273), t172055, uint32_t(5)); }); });
(void)({ const Value t172057[] = {K_76130, P14_76134, TX(8540), Value(5.9), Value(3.6), Value(0.42), G.WARM19_2856}; call(G.neonText2_2244, undefined, t172057, uint32_t(7)); });
{ double e_76152 = 0.0;
for (; (e_76152 < 8.0); (e_76152 = (e_76152 + 1.0))) {
(void)({ const Value t172059 = P14_76134; ({ const Value t172060[] = {listed({listed({Value((10.4 + (e_76152 * 0.75))), Value(3.5)}), listed({Value((11.15 + (e_76152 * 0.75))), Value(3.5)}), listed({Value((11.25 + (e_76152 * 0.8))), Value(2.7)}), listed({Value((10.45 + (e_76152 * 0.8))), Value(2.7)})}), ({ const Value t172061[] = {(truthy(double(i32(e_76152) & i32(1.0))) ? listed({Value(236.0), Value(230.0), Value(216.0)}) : get(T4_76133, NM(867), SITE(114274)))}; call(mat5_76135, undefined, t172061, uint32_t(1)); })}; invoke(t172059, NM(245), SITE(114275), t172060, uint32_t(2)); }); });
} }
for (Walk t172062(listed({Value(10.5), Value(16.3)})); t172062.next();) { Value x_76153 = t172062.now();
(void)({ const Value t172063 = P14_76134; ({ const Value t172064[] = {x_76153, Value(0.0), Value(0.12), Value(3.5), ({ const Value t172065[] = {WOOD7_76139}; call(mat5_76135, undefined, t172065, uint32_t(1)); })}; invoke(t172063, NM(82), SITE(114276), t172064, uint32_t(5)); }); });
}
(void)({ const Value t172066 = P14_76134; ({ const Value t172067[] = {Value(11.4), Value(0.7), Value(1.3), Value(0.08), ({ const Value t172068[] = {WOOD7_76139}; call(mat5_76135, undefined, t172068, uint32_t(1)); })}; invoke(t172066, NM(82), SITE(114277), t172067, uint32_t(5)); }); });
(void)({ const Value t172069 = P14_76134; ({ const Value t172070[] = {Value(12.0), Value(0.0), Value(0.1), Value(0.7), ({ const Value t172071[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; call(mat5_76135, undefined, t172071, uint32_t(1)); })}; invoke(t172069, NM(82), SITE(114278), t172070, uint32_t(5)); }); });
(void)({ const Value t172072 = P14_76134; ({ const Value t172073[] = {Value(14.0), Value(0.7), Value(1.3), Value(0.08), ({ const Value t172074[] = {WOOD7_76139}; call(mat5_76135, undefined, t172074, uint32_t(1)); })}; invoke(t172072, NM(82), SITE(114279), t172073, uint32_t(5)); }); });
(void)({ const Value t172075 = P14_76134; ({ const Value t172076[] = {Value(14.6), Value(0.0), Value(0.1), Value(0.7), ({ const Value t172077[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; call(mat5_76135, undefined, t172077, uint32_t(1)); })}; invoke(t172075, NM(82), SITE(114280), t172076, uint32_t(5)); }); });
(void)({ const Value t172078[] = {K_76130, P14_76134, Value((-17.0)), Value((-10.6)), Value(0.0), Value(0.75), add(sd_76138, Value(3.0)), mat5_76135, Value(14.0)}; call(G.leaves_2870, undefined, t172078, uint32_t(9)); });
{
double x_76154 = (-13.6);
(void)({ const Value t172079 = P14_76134; ({ const Value t172080[] = {Value((x_76154 - 1.6)), Value(0.0), Value(3.2), Value(0.55), ({ const Value t172081[] = {listed({Value(190.0), Value(184.0), Value(170.0)})}; call(mat5_76135, undefined, t172081, uint32_t(1)); })}; invoke(t172079, NM(82), SITE(114281), t172080, uint32_t(5)); }); });
(void)({ const Value t172084 = ({ const Value t172082 = K_76130; ({ const Value t172083[] = {listed({Value(214.0), Value(234.0), Value(240.0)}), Value(0.7)}; invoke(t172082, NM(233), SITE(114282), t172083, uint32_t(2)); }); }); set(c2_76137, NM(158), t172084, SITE(114283)); t172084; });
(void)({ const double t172085 = Jmax(1.0, (0.05 * num(get(P14_76134, NM(235), SITE(114284))))); set(c2_76137, NM(162), Value(t172085), SITE(114285)); t172085; });
(void)({ const Value t172086 = c2_76137; invoke(t172086, NM(159), SITE(114286), nullptr, uint32_t(0)); });
for (Walk t172087(listed({Value((-1.0)), Value(1.0)})); t172087.next();) { Value s2_76155 = t172087.now();
for (Walk t172088(listed({Value(0.5), Value(1.1)})); t172088.next();) { Value w_76156 = t172088.now();
{
(void)({ const Value t172089 = c2_76137; ({ const Value t172090[] = {({ const Value t172091 = P14_76134; ({ const Value t172092[] = {Value(x_76154)}; invoke(t172091, NM(83), SITE(114287), t172092, uint32_t(1)); }); }), ({ const Value t172093 = P14_76134; ({ const Value t172094[] = {Value(1.9)}; invoke(t172093, NM(241), SITE(114288), t172094, uint32_t(1)); }); })}; invoke(t172089, NM(166), SITE(114289), t172090, uint32_t(2)); }); });
(void)({ const Value t172095 = c2_76137; ({ const Value t172096[] = {({ const Value t172097 = P14_76134; ({ const Value t172098[] = {Value((x_76154 + ((num(s2_76155) * num(w_76156)) * 0.6)))}; invoke(t172097, NM(83), SITE(114290), t172098, uint32_t(1)); }); }), ({ const Value t172099 = P14_76134; ({ const Value t172100[] = {Value((3.1 + (0.06 * std::sin(num(add(Value((num(get(K_76130, NM(123), SITE(114291))) * 5.0)), w_76156))))))}; invoke(t172099, NM(241), SITE(114292), t172100, uint32_t(1)); }); }), ({ const Value t172101 = P14_76134; ({ const Value t172102[] = {Value((x_76154 + (num(s2_76155) * num(w_76156))))}; invoke(t172101, NM(83), SITE(114293), t172102, uint32_t(1)); }); }), ({ const Value t172103 = P14_76134; ({ const Value t172104[] = {Value(0.6)}; invoke(t172103, NM(241), SITE(114294), t172104, uint32_t(1)); }); })}; invoke(t172095, NM(212), SITE(114295), t172096, uint32_t(4)); }); });
}
}
}
(void)({ const Value t172105 = c2_76137; invoke(t172105, NM(163), SITE(114296), nullptr, uint32_t(0)); });
}
(void)({ const Value t172106[] = {K_76130, P14_76134, listed({listed({Value((-9.4)), Value(4.0)}), listed({Value((-6.0)), Value(4.0)}), listed({Value((-1.0)), Value(4.0)}), listed({Value(3.0), Value(4.0)}), listed({Value(9.3), Value(4.0)}), listed({Value(11.0), Value(3.3)}), listed({Value(13.4), Value(3.3)}), listed({Value(15.8), Value(3.3)})}), G.WARM19_2856, Value(1.0), Value(1.5)}; call(G.lampRow_2292, undefined, t172106, uint32_t(6)); });
return undefined;
}
// veil2 92889
Value w12607(const Call& c) { (void)c;     Value K_76320 = c[0]; 
(void)f3221(K_76320);
(void)f3297(K_76320);
return undefined;
}
// function 94083
Value w12721(const Call& c) { (void)c;   const Value c2_76890 = c.fn->held_()[0];   
return ({ const Value t173799 = c2_76890; invoke(t173799, NM(161), SITE(115310), nullptr, uint32_t(0)); });
}
// function 94307
Value w12754(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_77126 = c.fn->held_()[0]; const Value b_77127 = c.fn->held_()[1]; const Value k_77125 = c.fn->held_()[2];  Value set__77128 = c[0]; Value h4_77129 = c[1]; Value all6_77130 = c[2]; 
(void)(G.POOL3_2999 = all6_77130);
(void)({ Value t174161 = G.HELD_2998; ({ const Value t174160 = listed({({ const Value t174157[] = {Value(6.0), ({ const Value t174158[] = {a2_77126}; call(G.mid3_2266, undefined, t174158, uint32_t(1)); })}; call(set__77128, undefined, t174157, uint32_t(2)); }), ({ const Value t174159[] = {Value(6.0), b_77127}; call(set__77128, undefined, t174159, uint32_t(2)); })}); put(t174161, k_77125, t174160); t174160; }); });
return element(element(G.HELD_2998, k_77125), 0.0);
}
// skihill 97828
Value w12924(const Call& c) { Globals& G = *now_; (void)c;     Value K_78222 = c[0]; Value i_78223 = c[1]; Value T4_78224 = c[2]; 
Value P14_78225 = ({ const Value t176815[] = {K_78222, T4_78224}; call(G.at6_3072, undefined, t176815, uint32_t(2)); }); Value q2_78226 = get(T4_78224, NM(240), SITE(116802)); bool white2_78227 = less(get(K_78222, NM(332), SITE(116803)), Value(0.3), 1); Value s2_78228 = get(i_78223, NM(106), SITE(116804)); Value col_78229 = ({ const Value t176816 = K_78222; ({ const Value t176817[] = {({ const Value t176818 = K_78222; ({ const Value t176819[] = {get(i_78223, NM(108), SITE(116805)), ({ const Value t176820 = get(K_78222, NM(171), SITE(116806)); ({ const Value t176821[] = {(white2_78227 ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(130.0), Value(149.0), Value(96.0)}))}; invoke(t176820, NM(267), SITE(116807), t176821, uint32_t(1)); }); })}; invoke(t176818, NM(284), SITE(116808), t176819, uint32_t(2)); }); })}; invoke(t176816, NM(233), SITE(116809), t176817, uint32_t(1)); }); }); Value out10_78231 = Value(array());
{ double e_78235 = 0.0;
for (; (e_78235 <= 30.0); (e_78235 = (e_78235 + 1.0))) {
(void)({ const Value t176823 = out10_78231; ({ const Value t176824[] = {listed({Value(((-100.0) + (e_78235 * 6.6))), Value(f12925(((-100.0) + (e_78235 * 6.6))))})}; invoke(t176823, NM(2), SITE(116810), t176824, uint32_t(1)); }); });
} }
(void)({ const Value t176825 = P14_78225; ({ const Value t176826[] = {({ Arr* t176827 = array(3); t176827->push(listed({Value((-100.0)), Value((-6.0))})); spread(t176827, out10_78231); t176827->push(listed({Value(98.0), Value((-6.0))})); Value{t176827}; }), ({ const Value t176828[] = {(white2_78227 ? listed({Value(150.0), Value(164.0), Value(170.0)}) : listed({Value(58.0), Value(88.0), Value(54.0)}))}; call(q2_78226, undefined, t176828, uint32_t(1)); }), Value(false)}; invoke(t176825, NM(245), SITE(116811), t176826, uint32_t(3)); }); });
{ double y_78236 = 0.0;
for (; (y_78236 < 5.0); (y_78236 = (y_78236 + 1.0))) {
{ double e_78237 = 0.0;
for (; (e_78237 < 38.0); (e_78237 = (e_78237 + 1.0))) {
{
double x_78238 = ({ double t176831 = ((-96.0) + (e_78237 * 5.0)); (t176831 + (2.4 * double(i32(y_78236) & i32(1.0)))); }); double h4_78239 = ({ double t176832 = f12925(x_78238); (t176832 * (1.0 - (y_78236 * 0.2))); });
if ((h4_78239 > 3.0)) {
(void)({ const Value t176833[] = {K_78222, P14_78225, Value(x_78238), Value((9.0 + (4.0 * num(({ const Value t176834[] = {s2_78228, Value(e_78237), Value(y_78236)}; call(G.hash_226, undefined, t176834, uint32_t(3)); }))))), (less(({ const Value t176835[] = {s2_78228, Value(e_78237), Value((y_78236 + 9.0))}; call(G.hash_226, undefined, t176835, uint32_t(3)); }), Value(0.7), 0) ? TX(2330) : TX(8547)), ({ const Value t176836[] = {Value(({ double t176837 = e_78237; (t176837 + y_78236); })), Value(6.0)}; call(G.mod2_3019, undefined, t176836, uint32_t(2)); }), (white2_78227 ? listed({Value(120.0), Value(142.0), Value(140.0)}) : null), Value((h4_78239 - 3.0))}; call(G.grow2_3006, undefined, t176833, uint32_t(8)); });
}
}
} }
} }
(void)({ const Value t176838 = P14_78225; ({ const Value t176839[] = {listed({listed({Value((-40.0)), Value((-4.0))}), listed({Value((-27.0)), Value(26.0)}), listed({Value((-12.0)), Value(58.0)}), listed({Value((-3.0)), Value(62.0)}), listed({Value((-4.0)), Value(40.0)}), listed({Value(6.0), Value(18.0)}), listed({Value(12.0), Value((-4.0))})}), col_78229, Value(false)}; invoke(t176838, NM(245), SITE(116812), t176839, uint32_t(3)); }); });
(void)({ const Value t176840 = P14_78225; ({ const Value t176841[] = {listed({listed({Value(24.0), Value((-4.0))}), listed({Value(16.0), Value(24.0)}), listed({Value(4.0), Value(55.0)}), listed({Value(12.0), Value(50.0)}), listed({Value(30.0), Value(26.0)}), listed({Value(44.0), Value((-4.0))})}), col_78229, Value(false)}; invoke(t176840, NM(245), SITE(116813), t176841, uint32_t(3)); }); });
Value l_78232 = Value(array()); double n3_78233 = 7.0;
{ double e_78240 = 0.0;
for (; (e_78240 <= n3_78233); (e_78240 = (e_78240 + 1.0))) {
{
double u_78241 = (e_78240 / n3_78233);
(void)({ const Value t176843 = l_78232; ({ const Value t176844[] = {listed({listed({Value(((-30.0) + (25.0 * u_78241))), Value(((62.0 * u_78241) - 4.0))}), listed({Value(((-30.0) + (25.0 * u_78241))), Value(((62.0 * u_78241) + 6.0))})})}; invoke(t176843, NM(2), SITE(116814), t176844, uint32_t(1)); }); });
}
} }
(void)({ const Value t176845 = P14_78225; ({ const Value t176846[] = {l_78232, ({ const Value t176847[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; call(q2_78226, undefined, t176847, uint32_t(1)); }), Value(1.0)}; invoke(t176845, NM(246), SITE(116815), t176846, uint32_t(3)); }); });
(void)({ const Value t176848 = P14_78225; ({ const Value t176849[] = {listed({listed({listed({Value((-30.0)), Value(5.0)}), listed({Value((-5.0)), Value(67.0)})})}), get(T4_78224, NM(48), SITE(116816)), Value(0.7)}; invoke(t176848, NM(246), SITE(116817), t176849, uint32_t(3)); }); });
{ double e_78242 = 0.0;
for (; (e_78242 < 9.0); (e_78242 = (e_78242 + 1.0))) {
{
double u_78243 = Jmod(({ double t176851 = (num(get(K_78222, NM(123), SITE(116818))) * 0.008); (t176851 + (e_78242 / 9.0)); }), 1.0);
(void)({ const Value t176852 = P14_78225; ({ const Value t176853[] = {Value(((-31.0) + (25.0 * u_78243))), Value(((62.0 * u_78243) + 2.4)), Value(1.8), Value(1.4), ({ const Value t176854[] = {listed({Value(206.0), Value(80.0), Value(60.0)})}; call(q2_78226, undefined, t176854, uint32_t(1)); }), Value(false)}; invoke(t176852, NM(82), SITE(116819), t176853, uint32_t(6)); }); });
}
} }
(void)({ const Value t176855 = P14_78225; ({ const Value t176856[] = {Value((-22.0)), Value((-4.0)), Value(26.0), Value(6.0), ({ const Value t176857[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; call(q2_78226, undefined, t176857, uint32_t(1)); })}; invoke(t176855, NM(82), SITE(116820), t176856, uint32_t(5)); }); });
(void)({ const Value t176858 = P14_78225; ({ const Value t176859[] = {listed({listed({Value((-24.0)), Value(2.0)}), listed({Value((-9.0)), Value(8.0)}), listed({Value(6.0), Value(2.0)})}), ({ const Value t176860[] = {(white2_78227 ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(150.0), Value(74.0), Value(60.0)}))}; call(q2_78226, undefined, t176860, uint32_t(1)); })}; invoke(t176858, NM(245), SITE(116821), t176859, uint32_t(2)); }); });
if ((white2_78227 && less(get(get(K_78222, NM(171), SITE(116822)), NM(263), SITE(116823)), Value(0.3), 1))) {
{ double e_78244 = 0.0;
for (; (e_78244 < 14.0); (e_78244 = (e_78244 + 1.0))) {
{
const Value t176863 = listOf(({ Value t176862 = get(K_78222, NM(123), SITE(116824)); f59(t176862, Value(0.022), Value(e_78244), Value(47.0)); })); Value u_78245 = element(t176863, 0.0); Value r_78246 = element(t176863, 1.0); double a2_78247 = ({ double t176864 = (num(u_78245) * 10.0); Jmin(Jmin(1.0, t176864), ((1.0 - num(u_78245)) * 10.0)); });
(void)({ const Value t176865 = P14_78225; ({ const Value t176866[] = {({ Value t176873 = ({ const Value t176867[] = {Value((-6.0)), Value(((-24.0) + (26.0 * num(({ const Value t176868[] = {Value(1.0)}; call(r_78246, undefined, t176868, uint32_t(1)); }))))), u_78245}; call(G.mix3_223, undefined, t176867, uint32_t(3)); }); add(t176873, Value(({ double t176872 = (2.5 + (3.0 * num(({ const Value t176869[] = {Value(2.0)}; call(r_78246, undefined, t176869, uint32_t(1)); })))); (t176872 * std::sin(({ double t176871 = (num(u_78245) * (24.0 + (12.0 * num(({ const Value t176870[] = {Value(3.0)}; call(r_78246, undefined, t176870, uint32_t(1)); }))))); (t176871 + e_78244); }))); }))); }), Value((58.0 - (56.0 * num(u_78245)))), Value(0.7), ({ const Value t176874 = K_78222; ({ const Value t176875[] = {({ const Value t176876 = K_78222; ({ const Value t176877[] = {get(({ const Value t176878 = K_78222; ({ const Value t176879[] = {Value(e_78244)}; invoke(t176878, NM(353), SITE(116825), t176879, uint32_t(1)); }); }), NM(130), SITE(116826))}; invoke(t176876, NM(1474), SITE(116827), t176877, uint32_t(1)); }); }), Value(a2_78247)}; invoke(t176874, NM(233), SITE(116828), t176875, uint32_t(2)); }); }), Value(false)}; invoke(t176865, NM(231), SITE(116829), t176866, uint32_t(5)); }); });
}
} }
}
if ((((less(({ const Value t176880[] = {K_78222}; call(G.eve3_2965, undefined, t176880, uint32_t(1)); }), Value(0.2), 1) && white2_78227) && less(({ const Value t176881[] = {K_78222}; call(G.hourOf_2954, undefined, t176881, uint32_t(1)); }), Value(15.0), 1)) && less(({ const Value t176882[] = {K_78222}; call(G.hourOf_2954, undefined, t176882, uint32_t(1)); }), Value(22.0), 0))) {
{ double e_78248 = 0.0;
for (; (e_78248 < 7.0); (e_78248 = (e_78248 + 1.0))) {
(void)({ const Value t176884 = T4_78224; ({ const Value t176885[] = {({ const Value t176886 = P14_78225; ({ const Value t176887[] = {Value(((-28.0) + (4.0 * e_78248)))}; invoke(t176886, NM(83), SITE(116830), t176887, uint32_t(1)); }); }), ({ const Value t176888 = P14_78225; ({ const Value t176889[] = {Value((6.0 + (9.0 * e_78248)))}; invoke(t176888, NM(241), SITE(116831), t176889, uint32_t(1)); }); }), Value(2.4), listed({Value(240.0), Value(248.0), Value(255.0)})}; invoke(t176884, NM(204), SITE(116832), t176885, uint32_t(4)); }); });
} }
}
return undefined;
}
// surf 97928
Value w12932(const Call& c) { Globals& G = *now_; (void)c;     Value K_78296 = c[0]; Value P14_78297 = c[1]; Value a2_78298 = c[2]; Value b_78299 = c[3]; 
Value col_78300 = ({ const Value t177021 = K_78296; ({ const Value t177022[] = {({ const Value t177023 = K_78296; ({ const Value t177024[] = {get(get(K_78296, NM(171), SITE(116888)), NM(274), SITE(116889)), G.WHITE23_2945, Value(0.6)}; invoke(t177023, NM(234), SITE(116890), t177024, uint32_t(3)); }); }), Value(0.6)}; invoke(t177021, NM(233), SITE(116891), t177022, uint32_t(2)); }); }); double n3_78301 = 7.0;
{ double e_78302 = 0.0;
for (; (e_78302 < n3_78301); (e_78302 = (e_78302 + 1.0))) {
{
double u_78303 = (0.5 + (0.5 * std::sin(({ double t177026 = (num(get(K_78296, NM(123), SITE(116892))) * 0.7); (t177026 + (e_78302 * 1.7)); })))); Value x02_78304 = ({ const Value t177027[] = {a2_78298, b_78299, Value((({ double t177029 = e_78302; (t177029 + (0.3 * num(({ const Value t177028[] = {Value(e_78302), Value(3.0)}; call(G.hash_226, undefined, t177028, uint32_t(2)); })))); }) / n3_78301))}; call(G.mix3_223, undefined, t177027, uint32_t(3)); }); Value x12_78305 = add(x02_78304, Value(({ double t177031 = ((num(b_78299) - num(a2_78298)) / n3_78301); (t177031 * (0.5 + (0.4 * num(({ const Value t177030[] = {Value(e_78302), Value(5.0)}; call(G.hash_226, undefined, t177030, uint32_t(2)); }))))); })));
(void)({ const Value t177032 = P14_78297; ({ const Value t177033[] = {listed({listed({x02_78304, Value((-0.5))}), listed({({ const Value t177034[] = {x02_78304, x12_78305, Value(0.5)}; call(G.mix3_223, undefined, t177034, uint32_t(3)); }), Value((0.05 + ((0.7 * u_78303) * num(({ const Value t177035[] = {Value(e_78302), Value(7.0)}; call(G.hash_226, undefined, t177035, uint32_t(2)); }))))), x12_78305, Value((-0.5))}), listed({({ const Value t177036[] = {x02_78304, x12_78305, Value(0.5)}; call(G.mix3_223, undefined, t177036, uint32_t(3)); }), Value((-0.3)), x02_78304, Value((-0.5))})}), col_78300, Value(false)}; invoke(t177032, NM(481), SITE(116893), t177033, uint32_t(3)); }); });
}
} }
return undefined;
}
// kimonos 98652
Value w13007(const Call& c) { Globals& G = *now_; (void)c;     Value K_78757 = c[0]; Value q2_78758 = c[1]; Value T4_78759 = c[2]; 
double n3_78760 = (1.0 + double(i32((num(({ const Value t178257 = T4_78759; ({ const Value t178258[] = {Value(3.0)}; invoke(t178257, NM(126), SITE(117599), t178258, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value summer3_78761 = ({ const Value t178259 = G.WHEN_2958; ({ const Value t178260[] = {({ const Value t178261[] = {K_78757}; call(G.dayOf2_2953, undefined, t178261, uint32_t(1)); })}; invoke(t178259, NM(1661), SITE(117600), t178260, uint32_t(1)); }); }); bool still12_78762 = less(({ const Value t178262 = T4_78759; ({ const Value t178263[] = {Value(4.0)}; invoke(t178262, NM(126), SITE(117601), t178263, uint32_t(1)); }); }), Value(0.3), 0); bool par_78763 = ((less(get(get(K_78757, NM(171), SITE(117602)), NM(263), SITE(117603)), Value(0.7), 1) && less(get(get(K_78757, NM(120), SITE(117604)), NM(186), SITE(117605)), Value(0.5), 0)) && less(({ const Value t178264 = T4_78759; ({ const Value t178265[] = {Value(5.0)}; invoke(t178264, NM(126), SITE(117606), t178265, uint32_t(1)); }); }), Value(0.45), 0));
Value one8_78764 = Value(function(w13008, "one8", 4, {K_78757, q2_78758, summer3_78761, Value(par_78763), T4_78759}, 2));
if (still12_78762) {
{ double j_78772 = 0.0;
for (; (j_78772 < n3_78760); (j_78772 = (j_78772 + 1.0))) {
(void)({ Value t178268 = ({ Value t178267 = get(q2_78758, NM(77), SITE(117607)); add(t178267, Value((j_78772 * 0.9))); }); double t178269 = j_78772; f13008(t178268, Value(t178269), Value((truthy(double(i32(j_78772) & i32(1.0))) ? (-1.0) : 1.0)), undefined, K_78757, q2_78758, summer3_78761, par_78763, T4_78759); });
} }
} else {
(void)({ const Value t178270[] = {K_78757, q2_78758, T4_78759, Value(n3_78760), Value(44.0), Value(0.75), one8_78764}; call(G.walkers3_3115, undefined, t178270, uint32_t(7)); });
}
return undefined;
}
// mat5 99395
Value f13086(Value q2_79254, Value K_79245, Value T4_79248) { 
return ({ const Value t179719 = K_79245; ({ const Value t179720[] = {({ const Value t179721 = T4_79248; ({ const Value t179722[] = {q2_79254}; invoke(t179721, NM(633), SITE(118425), t179722, uint32_t(1)); }); })}; invoke(t179719, NM(233), SITE(118426), t179720, uint32_t(1)); }); });
}
// function 101548
Value w13248(const Call& c) { Globals& G = *now_; (void)c;   const Value b_79913 = c.fn->held_()[0]; const Value t_79914 = c.fn->held_()[1];  Value v_79915 = c[0]; Value i_79916 = c[1]; 
return ({ const Value t180737[] = {v_79915, element(b_79913, i_79916), t_79914}; call(G.mix3_223, undefined, t180737, uint32_t(3)); });
}
// mixc6 101774
Value w13270(const Call& c) { Globals& G = *now_; (void)c;     Value a2_80097 = c[0]; Value b_80098 = c[1]; Value t_80099 = c[2]; 
return listed({({ const Value t180914[] = {element(a2_80097, 0.0), element(b_80098, 0.0), t_80099}; call(G.mix3_223, undefined, t180914, uint32_t(3)); }), ({ const Value t180915[] = {element(a2_80097, 1.0), element(b_80098, 1.0), t_80099}; call(G.mix3_223, undefined, t180915, uint32_t(3)); }), ({ const Value t180916[] = {element(a2_80097, 2.0), element(b_80098, 2.0), t_80099}; call(G.mix3_223, undefined, t180916, uint32_t(3)); })});
}
// P14 103064
Value f13328(Value u_80395, Value v_80396, Value across2_80386, Value X_80381, Value y_80382, Value d_80383, Value S37_80389) { 
return (truthy(across2_80386) ? listed({X_80381, add(y_80382, v_80396), add(d_80383, Value((num(S37_80389) * num(u_80395))))}) : listed({Value((num(X_80381) - (num(S37_80389) * num(u_80395)))), add(y_80382, v_80396), d_80383}));
}
// function 104231
Value w13430(const Call& c) { Globals& G = *now_; (void)c;   const Value K_81069 = c.fn->held_()[0]; const Value SHEET3_81077 = c.fn->held_()[1]; const Value PAINTS2_81079 = c.fn->held_()[2];  Value q2_81117 = c[0]; 
(void)({ const Value t183367 = K_81069; ({ const Value t183368[] = {q2_81117, Value(3.2), Value(2.8), element(SHEET3_81077, 1.0), made(SHAPE(1945), {listed({listed({Value(166.0), Value(176.0), Value(96.0)}), listed({Value(182.0), Value(190.0), Value(112.0)}), listed({Value(142.0), Value(158.0), Value(78.0)})}), ({ const Value t183369[] = {element(PAINTS2_81079, 3.0), Value(0.95)}; call(G.dim6_3307, undefined, t183369, uint32_t(2)); })})}; invoke(t183367, NM(1691), SITE(120456), t183368, uint32_t(5)); }); });
(void)({ const Value t183370 = K_81069; ({ const Value t183371[] = {add(q2_81117, Value(1.2)), Value(1.35), Value(0.34), Value(3.1), get(G.C2_3308, NM(1699), SITE(120457))}; invoke(t183370, NM(231), SITE(120458), t183371, uint32_t(5)); }); });
(void)({ const Value t183372 = K_81069; ({ const Value t183373[] = {add(q2_81117, Value(1.2)), Value(1.35), Value(0.1), Value(3.08), get(G.C2_3308, NM(203), SITE(120459))}; invoke(t183372, NM(231), SITE(120460), t183373, uint32_t(5)); }); });
{ double i_81118 = 0.0;
for (; (i_81118 < 7.0); (i_81118 = (i_81118 + 1.0))) {
(void)({ const Value t183375 = K_81069; ({ const Value t183376[] = {({ Value t183377 = add(q2_81117, Value(3.0)); add(t183377, Value((i_81118 * 0.09))); }), Value(0.0), Value(3.9), ({ Value t183378 = add(q2_81117, Value(3.3)); add(t183378, Value((i_81118 * 0.12))); }), Value(2.2), Value(4.1), Value(0.05), listed({Value(150.0), Value(162.0), Value(84.0)})}; invoke(t183375, NM(576), SITE(120461), t183376, uint32_t(8)); }); });
} }
return undefined;
}
// function 104237
Value w13431(const Call& c) { Globals& G = *now_; (void)c;   const Value K_81069 = c.fn->held_()[0]; const Value PAINTS2_81079 = c.fn->held_()[1];  Value q2_81119 = c[0]; 
(void)({ const Value t183379 = K_81069; ({ const Value t183380[] = {add(q2_81119, Value(1.0)), Value(3.0)}; invoke(t183379, NM(53), SITE(120462), t183380, uint32_t(2)); }); });
(void)({ const Value t183381 = K_81069; ({ const Value t183382[] = {q2_81119, add(q2_81119, Value(2.2)), Value(3.0), Value(3.5), Value(0.42), Value(0.48), ({ const Value t183383[] = {element(PAINTS2_81079, 1.0), Value(0.9)}; call(G.dim6_3307, undefined, t183383, uint32_t(2)); })}; invoke(t183381, NM(82), SITE(120463), t183382, uint32_t(7)); }); });
for (Walk t183384(listed({Value(0.2), Value(2.0)})); t183384.next();) { Value e_81120 = t183384.now();
(void)({ const Value t183385 = K_81069; ({ const Value t183386[] = {Value((num(add(q2_81119, e_81120)) - 0.12)), add(add(q2_81119, e_81120), Value(0.12)), Value(3.05), Value(3.45), Value(0.0), Value(0.42), listed({Value(152.0), Value(86.0), Value(62.0)})}; invoke(t183385, NM(82), SITE(120464), t183386, uint32_t(7)); }); });
}
(void)({ const Value t183387 = K_81069; ({ const Value t183388[] = {add(q2_81119, Value(0.6)), Value(3.2), Value(0.46), Value(1.0), Value(5.0)}; invoke(t183387, NM(1659), SITE(120465), t183388, uint32_t(5)); }); });
(void)({ const Value t183389 = K_81069; ({ const Value t183390[] = {add(q2_81119, Value(1.6)), Value(3.2), Value(0.46), Value(1.0), Value(14.0)}; invoke(t183389, NM(1659), SITE(120466), t183390, uint32_t(5)); }); });
return undefined;
}
// shade 105523
Value w13488(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_81353 = c[0]; Value t183934 = c[1]; if (t183934.undef()) t183934 = Value(1.0); Value h4_81354 = t183934; 
Value g_81355 = ({ const Value t183935 = c2_81353; ({ const Value t183936[] = {Value(0.0), Value(0.0), Value(0.0), h4_81354}; invoke(t183935, NM(265), SITE(120823), t183936, uint32_t(4)); }); });
(void)({ const Value t183937 = g_81355; ({ const Value t183938[] = {Value(0.0), TX(8761)}; invoke(t183937, NM(43), SITE(120824), t183938, uint32_t(2)); }); });
(void)({ const Value t183939 = g_81355; ({ const Value t183940[] = {Value(0.45), TX(8762)}; invoke(t183939, NM(43), SITE(120825), t183940, uint32_t(2)); }); });
(void)({ const Value t183941 = g_81355; ({ const Value t183942[] = {Value(1.0), TX(1357)}; invoke(t183941, NM(43), SITE(120826), t183942, uint32_t(2)); }); });
return g_81355;
}
// fix 105638
Value w13502(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_81406 = c[0]; Value pick7_81407 = c[1]; 
Value q2_81408 = ({ const Value t184070 = get(self, NM(1611), SITE(120905)); ({ const Value t184071[] = {add(add(TX(2396), name_81406), pick7_81407)}; invoke(t184070, NM(176), SITE(120906), t184071, uint32_t(1)); }); });
if (truthy(({ const Value t184072 = q2_81408; !truthy(t184072) ? t184072 : Value(!truthy(get(q2_81408, NM(1215), SITE(120907)))); }))) {
{
(void)({ const bool t184073 = true; set(q2_81408, NM(1215), Value(t184073), SITE(120908)); t184073; });
(void)({ const double t184075 = ({ const double t184074 = (num(get(self, NM(299), SITE(120909))) / 0.97); set(q2_81408, NM(182), Value(t184074), SITE(120910)); t184074; }); set(q2_81408, NM(4), Value(t184075), SITE(120911)); t184075; });
}
}
return q2_81408;
}
// RING 105978
Value w13565(const Call& c) { (void)c;     Value P14_81742 = c[0]; Value top2_81743 = c[1]; Value put6_81744 = c[2]; 
{ double j_81745 = 1.0;
for (; ({ double t184587 = (j_81745 + 2.0); less(Value(t184587), lengthOf(P14_81742, SITE(121336)), 0); }); (j_81745 = (j_81745 + 1.0))) {
(void)({ const Value t184588[] = {element(P14_81742, j_81745), element(P14_81742, (j_81745 + 1.0)), listed({element(element(P14_81742, (j_81745 + 1.0)), 0.0), top2_81743}), listed({element(element(P14_81742, j_81745), 0.0), top2_81743})}; call(put6_81744, undefined, t184588, uint32_t(4)); });
} }
return undefined;
}
// function 106008
Value w13574(const Call& c) { (void)c;     Value f3_81789 = c[0]; 
return Value((-num(get(f3_81789, NM(1665), SITE(121387)))));
}
// function 106281
Value w13635(const Call& c) { (void)c;     Value z_82166 = c[0]; Value i_82167 = c[1]; 
return listed({add(z_82166, Value(24.0)), ((Jmod(num(i_82167), 3.0) == 1.0) ? listed({Value(92.0), Value(120.0), Value(74.0)}) : ((Jmod(num(i_82167), 3.0) == 2.0) ? listed({Value(130.0), Value(130.0), Value(126.0)}) : listed({Value(112.0), Value(118.0), Value(104.0)})))});
}
// pools 106513
Value w13723(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82522 = c[0]; Value h4_82523 = c[1]; Value Q2_82524 = c[2]; Value l_82525 = c[3]; const Value t185685 = c[4]; needObject(t185685); Value z_82526 = get(t185685, NM(108), SITE(121910)); Value a2_82527 = c[5]; Value b_82528 = c[6]; 
double G16_82529 = 90.0; const Value t185686 = k_82522; needObject(t185686); Value L3_82530 = get(t185686, NM(171), SITE(121911)); Value F6_82531 = get(t185686, NM(283), SITE(121912)); Value pt_82532 = get(t185686, NM(3137), SITE(121913)); Value x02_82533 = (less(get(Q2_82524, NM(84), SITE(121916)), Value(0.0), 0) ? a2_82527 : Value((num(({ Value t185687 = get(h4_82523, NM(95), SITE(121914)); add(t185687, get(h4_82523, NM(96), SITE(121915))); })) - num(b_82528)))); Value x12_82534 = (less(get(Q2_82524, NM(84), SITE(121919)), Value(0.0), 0) ? b_82528 : Value((num(({ Value t185688 = get(h4_82523, NM(95), SITE(121917)); add(t185688, get(h4_82523, NM(96), SITE(121918))); })) - num(a2_82527))));
{ double i_82535 = std::floor((num(x02_82533) / G16_82529));
for (; ({ double t185690 = i_82535; (t185690 <= std::ceil((num(x12_82534) / G16_82529))); }); (i_82535 = (i_82535 + 1.0))) {
{
if (less(({ const Value t185691[] = {get(Q2_82524, NM(106), SITE(121920)), Value(7660.0), Value(i_82535)}; call(G.hash_226, undefined, t185691, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_82536 = ((i_82535 + 0.5) * G16_82529); double wd_82537 = (16.0 + (12.0 * num(({ const Value t185692[] = {get(Q2_82524, NM(106), SITE(121921)), Value(7661.0), Value(i_82535)}; call(G.hash_226, undefined, t185692, uint32_t(3)); }))));
if ((((less(Value(X_82536), x02_82533, 0) || less(Value(X_82536), x12_82534, 3)) || less(Value((X_82536 - wd_82537)), ({ const Value t185693 = Q2_82524; ({ const Value t185694[] = {z_82526}; invoke(t185693, NM(95), SITE(121922), t185694, uint32_t(1)); }); }), 0)) || less(Value((X_82536 + wd_82537)), ({ const Value t185695 = Q2_82524; ({ const Value t185696[] = {z_82526}; invoke(t185695, NM(96), SITE(121923), t185696, uint32_t(1)); }); }), 1))) {
continue;
}
Value col_82538 = ({ Value t185697 = listed({listed({Value(90.0), Value(220.0), Value(226.0)}), listed({Value(150.0), Value(130.0), Value(246.0)}), listed({Value(96.0), Value(226.0), Value(180.0)})}); element(t185697, Jmod(std::fabs(i_82535), 3.0)); }); Value s2_82539 = ({ const Value t185698 = Q2_82524; ({ const Value t185699[] = {Value(X_82536)}; invoke(t185698, NM(77), SITE(121924), t185699, uint32_t(1)); }); }); Value f3_82540 = ({ const Value t185700[] = {s2_82539}; call(F6_82531, undefined, t185700, uint32_t(1)); }); Value o_82541 = ({ const Value t185701 = self; ({ const Value t185702[] = {get(Q2_82524, NM(84), SITE(121925)), f3_82540, z_82526}; invoke(t185701, NM(394), SITE(121926), t185702, uint32_t(3)); }); }); Value c2_82543 = f13724(Value(0.0), 0.0, (-0.22), pt_82532, f3_82540, o_82541);
{ double e_82549 = 0.0;
for (; (e_82549 < 18.0); (e_82549 = (e_82549 + 1.0))) {
{
double p_82550 = ((e_82549 / 18.0) * 6.2832); double q2_82551 = (((e_82549 + 1.0) / 18.0) * 6.2832);
(void)({ const Value t185704 = L3_82530; ({ const Value t185705[] = {c2_82543, f13724(Value(p_82550), wd_82537, (-0.22), pt_82532, f3_82540, o_82541), f13724(Value(q2_82551), wd_82537, (-0.22), pt_82532, f3_82540, o_82541), c2_82543, ({ const Value t185706[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_82538, Value(0.42)}; call(G.mixc9_3383, undefined, t185706, uint32_t(3)); }), Value(2.0), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ const Value t185707[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_82538, Value(0.3)}; call(G.mixc9_3383, undefined, t185707, uint32_t(3)); })}; invoke(t185704, NM(1626), SITE(121927), t185705, uint32_t(11)); }); });
(void)({ const Value t185708 = L3_82530; ({ const Value t185709[] = {f13724(Value(p_82550), wd_82537, (-0.2), pt_82532, f3_82540, o_82541), f13724(Value(q2_82551), wd_82537, (-0.2), pt_82532, f3_82540, o_82541), f13724(Value(q2_82551), (wd_82537 + 0.8), (-0.1), pt_82532, f3_82540, o_82541), f13724(Value(p_82550), (wd_82537 + 0.8), (-0.1), pt_82532, f3_82540, o_82541), ({ const Value t185710[] = {col_82538, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.4)}; call(G.mixc9_3383, undefined, t185710, uint32_t(3)); }), Value(2.0)}; invoke(t185708, NM(1626), SITE(121928), t185709, uint32_t(6)); }); });
}
} }
if (truthy(get(self, NM(857), SITE(121929)))) {
for (Walk t185711(listed({Value(0.0), Value(1.57)})); t185711.next();) { Value e_82552 = t185711.now();
(void)({ const Value t185712 = self; ({ const Value t185713[] = {f13724(e_82552, wd_82537, 0.0, pt_82532, f3_82540, o_82541), f13724(add(e_82552, Value(3.1416)), wd_82537, 0.0, pt_82532, f3_82540, o_82541), f13724(add(e_82552, Value(3.1416)), (wd_82537 * 0.8), 9.0, pt_82532, f3_82540, o_82541), f13724(e_82552, (wd_82537 * 0.8), 9.0, pt_82532, f3_82540, o_82541), col_82538, Value(0.17), Value(0.17), Value(0.0), Value(0.0)}; invoke(t185712, NM(836), SITE(121930), t185713, uint32_t(9)); }); });
}
}
}
} }
return undefined;
}
// pack 106812
Value w13763(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_82757 = get(self, NM(74), SITE(122283)); const Value t186058 = self; needObject(t186058); Value SW_82758 = get(t186058, NM(3147), SITE(122284)); Value SH3_82759 = get(t186058, NM(3148), SITE(122285));
double k_82760 = 1.0;
for (Walk t186059(l_82757); t186059.next();) { Value d_82761 = t186059.now();
(void)({ const Value t186061 = d_82761; Value t186060 = get(t186061, NM(2314), SITE(122286)); if (t186060.none()) { t186060 = Value(Jmin(12.0, (640.0 / Jmax(14.0, (num(get(d_82761, NM(108), SITE(122288))) - 26.0))))); set(t186061, NM(2314), t186060, SITE(122287)); } t186060; });
}
{ double n3_82762 = 0.0;
for (; (n3_82762 < 40.0); (n3_82762 = (n3_82762 + 1.0))) {
{
for (Walk t186063(l_82757); t186063.next();) { Value d_82767 = t186063.now();
{
(void)({ const double t186069 = Jmax(0.35, ({ double t186068 = ({ Value t186064 = get(d_82767, NM(2314), SITE(122289)); (num(t186064) * k_82760); }); Jmin(t186068, (1000.0 / ({ double t186067 = ({ Value t186065 = element(get(d_82767, NM(82), SITE(122290)), 2.0); (num(t186065) - num(element(get(d_82767, NM(82), SITE(122291)), 0.0))); }); Jmax(t186067, ({ Value t186066 = element(get(d_82767, NM(82), SITE(122292)), 3.0); (num(t186066) - num(element(get(d_82767, NM(82), SITE(122293)), 1.0))); })); }))); })); set(d_82767, NM(554), Value(t186069), SITE(122294)); t186069; });
(void)({ const double t186072 = Jmax(4.0, std::ceil(({ double t186071 = ({ Value t186070 = element(get(d_82767, NM(82), SITE(122295)), 2.0); (num(t186070) - num(element(get(d_82767, NM(82), SITE(122296)), 0.0))); }); (t186071 * num(get(d_82767, NM(554), SITE(122297)))); }))); set(d_82767, NM(770), Value(t186072), SITE(122298)); t186072; });
(void)({ const double t186075 = Jmax(4.0, std::ceil(({ double t186074 = ({ Value t186073 = element(get(d_82767, NM(82), SITE(122299)), 3.0); (num(t186073) - num(element(get(d_82767, NM(82), SITE(122300)), 1.0))); }); (t186074 * num(get(d_82767, NM(554), SITE(122301)))); }))); set(d_82767, NM(200), Value(t186075), SITE(122302)); t186075; });
}
}
(void)({ const Value t186076 = l_82757; ({ const Value t186077[] = {Value(function(w13764, "", 2, {}, 2))}; invoke(t186076, NM(67), SITE(122303), t186077, uint32_t(1)); }); });
Value x_82763 = Value(G.PAD3_3385); double y_82764 = G.PAD3_3385; double row7_82765 = 0.0; bool ok2_82766 = true;
for (Walk t186078(l_82757); t186078.next();) { Value d_82770 = t186078.now();
{
if (less(({ Value t186080 = ({ Value t186079 = x_82763; add(t186079, get(d_82770, NM(770), SITE(122304))); }); add(t186080, Value(G.PAD3_3385)); }), SW_82758, 1)) {
{
(void)(x_82763 = Value(G.PAD3_3385));
(void)(y_82764 = ({ double t186082 = y_82764; (t186082 + ({ double t186081 = row7_82765; (t186081 + G.PAD3_3385); })); }));
(void)(row7_82765 = 0.0);
}
}
if (less(({ Value t186084 = ({ double t186083 = y_82764; add(Value(t186083), get(d_82770, NM(200), SITE(122305))); }); add(t186084, Value(G.PAD3_3385)); }), SH3_82759, 1)) {
{
(void)(ok2_82766 = false);
break;
}
}
(void)({ const Value t186085 = x_82763; set(d_82770, NM(7), t186085, SITE(122306)); t186085; });
(void)({ const double t186086 = y_82764; set(d_82770, NM(8), Value(t186086), SITE(122307)); t186086; });
(void)(x_82763 = ({ Value t186088 = x_82763; add(t186088, ({ Value t186087 = get(d_82770, NM(770), SITE(122308)); add(t186087, Value(G.PAD3_3385)); })); }));
(void)(row7_82765 = ({ double t186089 = row7_82765; Jmax(t186089, num(get(d_82770, NM(200), SITE(122309)))); }));
}
}
if (ok2_82766) {
{
(void)({ const double t186092 = Jmin(num(SH3_82759), (std::ceil((({ double t186091 = ({ double t186090 = y_82764; (t186090 + row7_82765); }); (t186091 + G.PAD3_3385); }) / 64.0)) * 64.0)); set(self, NM(3148), Value(t186092), SITE(122310)); t186092; });
return undefined;
}
}
(void)(k_82760 = (k_82760 * 0.93));
}
} }
return undefined;
}
// function 108041
Value w13831(const Call& c) { (void)c;     Value v_83084 = c[0]; 
return Value(Jround((num(v_83084) * 6.0)));
}
// hang 109967
Value w13913(const Call& c) { (void)c;     Value sc_83333 = c[0]; Value out10_83334 = c[1]; Value V3_83335 = c[2]; 
if (truthy(lengthOf(V3_83335, SITE(123142)))) {
(void)({ const Value t187230 = get(out10_83334, NM(440), SITE(123143)); ({ const Value t187231[] = {made(SHAPE(1998), {TX(512), get(out10_83334, NM(77), SITE(123144)), Value(true), Value(true), ({ const Value t187232 = get(sc_83333, NM(312), SITE(123145)); ({ const Value t187233[] = {TX(2420), ({ const Value t187234[] = {V3_83335}; construct(global(NM(510), SITE(123146)), t187234, uint32_t(1)); })}; invoke(t187232, NM(1733), SITE(123147), t187233, uint32_t(2)); }); }), made(SHAPE(1981), {f4241(sc_83333), listed({Value((-1.0)), Value(0.0), Value(0.0)}), Value(function(w13914, "free", 0, {}, 0))})})}; invoke(t187230, NM(2), SITE(123148), t187231, uint32_t(1)); }); });
}
return undefined;
}
// linesOf 110605
Value w13969(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_83518 = c[0]; 
Value L3_83519 = ({ const Value t187627 = self; Value t187626 = get(t187627, NM(3179), SITE(123508)); if (t187626.none()) { t187626 = construct(global(NM(396), SITE(123510)), nullptr, uint32_t(0)); set(t187627, NM(3179), t187626, SITE(123509)); } t187626; });
Value q2_83520 = ({ const Value t187628 = L3_83519; ({ const Value t187629[] = {k_83518}; invoke(t187628, NM(176), SITE(123511), t187629, uint32_t(1)); }); });
if (truthy(q2_83520)) {
return q2_83520;
}
if (less(get(L3_83519, NM(177), SITE(123512)), Value(160.0), 1)) {
(void)({ const Value t187630 = L3_83519; invoke(t187630, NM(178), SITE(123513), nullptr, uint32_t(0)); });
}
double S03_83521 = (num(k_83518) * G.PIECE_3563); Value l_83522 = Value(array());
{ double i_83524 = 0.0;
for (; (i_83524 <= 10.0); (i_83524 = (i_83524 + 1.0))) {
(void)({ const Value t187632 = l_83522; ({ const Value t187633[] = {Value((S03_83521 + (i_83524 * 10.0)))}; invoke(t187632, NM(2), SITE(123514), t187633, uint32_t(1)); }); });
} }
for (Walk t187634(({ const Value t187635 = self; ({ const Value t187636[] = {Value(S03_83521), Value(G.PIECE_3563), Value(true)}; invoke(t187635, NM(1012), SITE(123515), t187636, uint32_t(3)); }); })); t187634.next();) { Value s2_83525 = t187634.now();
if ((less(s2_83525, Value((S03_83521 + 0.005)), 1) && less(s2_83525, Value(((S03_83521 + G.PIECE_3563) - 0.005)), 0))) {
(void)({ const Value t187637 = l_83522; ({ const Value t187638[] = {s2_83525}; invoke(t187637, NM(2), SITE(123516), t187638, uint32_t(1)); }); });
}
}
(void)({ const Value t187639 = l_83522; ({ const Value t187640[] = {Value(function(w13970, "", 2, {}, 2))}; invoke(t187639, NM(67), SITE(123517), t187640, uint32_t(1)); }); });
{ double i_83528 = (num(lengthOf(l_83522, SITE(123518))) - 2.0);
for (; (i_83528 > 0.0); (i_83528 = (i_83528 - 1.0))) {
if ((({ Value t187642 = element(l_83522, (i_83528 + 1.0)); (num(t187642) - num(element(l_83522, i_83528))); }) < 0.000001)) {
(void)({ const Value t187643 = l_83522; ({ const Value t187644[] = {Value(i_83528), Value(1.0)}; invoke(t187643, NM(318), SITE(123519), t187644, uint32_t(2)); }); });
}
} }
Value out10_83523 = made(SHAPE(2000), {({ const Value t187645 = get(self, NM(4), SITE(123520)); ({ const Value t187646[] = {Value((S03_83521 - 700.0)), Value(((S03_83521 + G.PIECE_3563) + 700.0))}; invoke(t187645, NM(74), SITE(123521), t187646, uint32_t(2)); }); }), Value(0.0), Value(0.0), Value(0.0)});
(void)({ const Value t187647 = L3_83519; ({ const Value t187648[] = {k_83518, (q2_83520 = ({ const Value t187649 = l_83522; ({ const Value t187650[] = {Value(function(w13971, "", 1, {out10_83523}, 2))}; invoke(t187649, NM(16), SITE(123522), t187650, uint32_t(1)); }); }))}; invoke(t187647, NM(179), SITE(123523), t187648, uint32_t(2)); }); });
return q2_83520;
}
// one8 110694
Value f13981(Value R3_83625, Value m3_83626, Value side7_83616, Value w_83617, Value X_83613, Value z_83614, Value h4_83615, Box* k_83623) { Globals& G = *now_; 
Value F6_83627 = get(R3_83625, NM(655), SITE(123649));
if ((!truthy(F6_83627) || less(m3_83626, Value(0.01), 0))) {
return undefined;
}
double S37_83628 = ((num(side7_83616) * 40.0) + 760.0); Value g_83629 = ({ const Value t187797[] = {get(w_83617, NM(106), SITE(123650)), Value((S37_83628 + 10.0)), Value(({ double t187798 = (num(X_83613) / (90.0 + (num(z_83614) * 0.22))); (t187798 + (num(z_83614) / 700.0)); }))}; call(G.noise_227, undefined, t187797, uint32_t(3)); }); double lo_83630 = ({ Value t187805 = ({ Value t187801 = element(F6_83627, 0.0); add(t187801, Value((46.0 * num(({ const Value t187799[] = {get(w_83617, NM(106), SITE(123651)), Value((S37_83628 + 14.0)), Value(({ double t187800 = (num(X_83613) / 90.0); (t187800 + (num(z_83614) / 160.0)); }))}; call(G.noise_227, undefined, t187799, uint32_t(3)); }))))); }); Jmax(num(t187805), num(({ Value t187804 = add(({ const Value t187802 = w_83617; ({ const Value t187803[] = {X_83613}; invoke(t187802, NM(40), SITE(123652), t187803, uint32_t(1)); }); }), Value(10.0)); add(t187804, Value((50.0 * num(g_83629)))); }))); }); Value hi_83631 = ({ Value t187807 = element(F6_83627, 1.0); add(t187807, Value((110.0 * num(({ const Value t187806[] = {get(w_83617, NM(106), SITE(123653)), Value(S37_83628), Value((num(X_83613) / 220.0))}; call(G.noise_227, undefined, t187806, uint32_t(3)); }))))); });
(void)(k_83623->v = ({ Value t187813 = k_83623->v; add(t187813, Value(({ double t187812 = ({ double t187810 = (num(m3_83626) * num(({ const Value t187808[] = {h4_83615, Value(lo_83630), Value((lo_83630 + 9.0))}; call(G.ease_225, undefined, t187808, uint32_t(3)); }))); (t187810 * (1.0 - num(({ const Value t187809[] = {h4_83615, Value((num(hi_83631) - 30.0)), add(hi_83631, Value(10.0))}; call(G.ease_225, undefined, t187809, uint32_t(3)); })))); }); (t187812 * (1.0 - num(({ const Value t187811[] = {g_83629, Value(0.1), Value(0.4)}; call(G.ease_225, undefined, t187811, uint32_t(3)); })))); }))); }));
return undefined;
}
// Q2 111245
Value f14109(Value X_84190, double off3_84191, Value h4_84192, Value C5_84144, Value at14_84136, Value o_84177, Value side7_84156, Box* gb_84172, Value g_84170, Box* ga_84171, Value to_84173) { 
Value p_84193 = ({ const Value t189029[] = {X_84190}; call(C5_84144, undefined, t189029, uint32_t(1)); }); Value u_84194 = f14106(X_84190, gb_84172, g_84170, ga_84171);
return ({ const Value t189030[] = {p_84193, ({ Value t189032 = ({ const Value t189031[] = {p_84193}; call(o_84177, undefined, t189031, uint32_t(1)); }); add(t189032, Value((num(side7_84156) * off3_84191))); }), Value(({ Value t189034 = ({ Value t189033 = get(p_84193, NM(200), SITE(124773)); add(t189033, Value((num(add(h4_84192, Value(f14108(X_84190, g_84170, to_84173)))) * num(u_84194)))); }); (num(t189034) - (less(u_84194, Value(0.999), 0) ? (0.3 * (1.0 - num(u_84194))) : 0.0)); }))}; call(at14_84136, undefined, t189030, uint32_t(3)); });
}
// S37 111257
Value f14112(double h0_84203, double h1_84204, Value col_84205, double off3_84206, double off1_84207, Value L3_84135, Value A3_84200, Value B12_84201, Value C5_84144, Value at14_84136, Value o_84177, Value side7_84156, Box* gb_84172, Value g_84170, Box* ga_84171, Value to_84173) { if (missing(off3_84206)) off3_84206 = 0.0; if (missing(off1_84207)) off1_84207 = off3_84206; 
return ({ const Value t189041 = L3_84135; ({ const Value t189042[] = {f14109(A3_84200, off3_84206, Value(h0_84203), C5_84144, at14_84136, o_84177, side7_84156, gb_84172, g_84170, ga_84171, to_84173), f14109(B12_84201, off3_84206, Value(h0_84203), C5_84144, at14_84136, o_84177, side7_84156, gb_84172, g_84170, ga_84171, to_84173), f14109(B12_84201, off1_84207, Value(h1_84204), C5_84144, at14_84136, o_84177, side7_84156, gb_84172, g_84170, ga_84171, to_84173), f14109(A3_84200, off1_84207, Value(h1_84204), C5_84144, at14_84136, o_84177, side7_84156, gb_84172, g_84170, ga_84171, to_84173), col_84205, Value(3.0)}; invoke(t189041, NM(1626), SITE(124779), t189042, uint32_t(6)); }); });
}
// u 111980
double f14211(Value m3_84972, Value c2_84961) { 
return ({ double t190519 = (num(m3_84972) - num(get(c2_84961, NM(222), SITE(126428)))); (t190519 / ({ Value t190518 = get(c2_84961, NM(223), SITE(126429)); (num(t190518) - num(get(c2_84961, NM(222), SITE(126430)))); })); });
}
Value w14211(const Call& c) { (void)c; const Value c2_84961 = c.fn->held_()[0]; return Value(f14211(c[0], c2_84961)); }
// function 112577
Value w14268(const Call& c) { (void)c;     Value n3_85272 = c[0]; 
return Value(double(i32(num(n3_85272)) | i32(0.0)));
}
// grad 112609
Value w14275(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_85296 = c[0]; Value g_85297 = c[1]; Value stops2_85298 = c[2]; 
for (Walk t191424(stops2_85298); t191424.next();) { const Value t191425 = listOf(t191424.now()); Value t_85299 = element(t191425, 0.0); Value col_85300 = element(t191425, 1.0); Value t191426 = element(t191425, 2.0); if (t191426.undef()) t191426 = Value(1.0); Value a2_85301 = t191426;
(void)({ const Value t191427 = g_85297; ({ const Value t191428[] = {t_85299, ({ const Value t191429 = self; ({ const Value t191430[] = {col_85300, a2_85301}; invoke(t191429, NM(233), SITE(127367), t191430, uint32_t(2)); }); })}; invoke(t191427, NM(43), SITE(127368), t191428, uint32_t(2)); }); });
}
(void)({ const Value t191431 = g_85297; set(get(self, NM(128), SITE(127369)), NM(25), t191431, SITE(127370)); t191431; });
(void)({ const Value t191432 = get(self, NM(128), SITE(127371)); ({ const Value t191433[] = {p_85296}; invoke(t191432, NM(161), SITE(127372), t191433, uint32_t(1)); }); });
return undefined;
}
// g 112614
Value w14276(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_85302 = c[0]; Value y02_85303 = c[1]; Value y12_85304 = c[2]; Value stops2_85305 = c[3]; 
if (truthy(({ const Value t191436 = get(self, NM(1166), SITE(127373)); !truthy(t191436) ? t191436 : ({ const Value t191434 = stops2_85305; ({ const Value t191435[] = {Value(function(w14277, "", 1, {}, 2))}; invoke(t191434, NM(55), SITE(127374), t191435, uint32_t(1)); }); }); }))) {
(void)({ const Value t191438 = element(({ const Value t191437[] = {d_85302}; call(G.path3_3606, undefined, t191437, uint32_t(1)); }), 0.0); set(self, NM(133), t191438, SITE(127375)); t191438; });
}
(void)({ const Value t191439 = self; ({ const Value t191440[] = {element(({ const Value t191441[] = {d_85302}; call(G.path3_3606, undefined, t191441, uint32_t(1)); }), 0.0), ({ const Value t191442 = get(self, NM(128), SITE(127376)); ({ const Value t191443[] = {Value(0.0), y02_85303, Value(0.0), y12_85304}; invoke(t191442, NM(265), SITE(127377), t191443, uint32_t(4)); }); }), stops2_85305}; invoke(t191439, NM(3239), SITE(127378), t191440, uint32_t(3)); }); });
return undefined;
}
// back 116018
Value w14480(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85861 = c[0]; 
(void)({ const Value t193871[] = {P14_85861, TX(8964)}; call(G.line5_3651, undefined, t193871, uint32_t(2)); });
(void)({ const Value t193872 = P14_85861; ({ const Value t193873[] = {({ const Value t193874[] = {Value(69.0), Value(21.0), Value(91.0), Value(22.0), Value(3.0)}; call(G.pan2_3630, undefined, t193874, uint32_t(5)); }), TX(1416), Value(0.7)}; invoke(t193872, NM(181), SITE(128121), t193873, uint32_t(3)); }); });
(void)({ const Value t193875 = P14_85861; ({ const Value t193876[] = {({ const Value t193877[] = {Value((-26.0)), Value(93.0), Value(26.0), Value(96.0), Value(1.0)}; call(G.bx_3628, undefined, t193877, uint32_t(5)); }), TX(1423), Value(0.85)}; invoke(t193875, NM(181), SITE(128122), t193876, uint32_t(3)); }); });
(void)({ const Value t193878[] = {P14_85861, listed({listed({Value(70.0), Value(84.0)}), listed({Value(85.0), Value(84.0)}), listed({Value(82.0), Value(132.0)}), listed({Value(74.0), Value(126.0)})}), TX(8965), Value(true), Value(3.0), TX(8816)}; call(G.lam_6673, undefined, t193878, uint32_t(6)); });
(void)({ const Value t193879 = P14_85861; ({ const Value t193880[] = {TX(1421), ({ const Value t193881[] = {Value((-12.0)), Value(172.0), Value(12.0), Value(174.2), Value(1.0)}; call(G.bx_3628, undefined, t193881, uint32_t(5)); })}; invoke(t193879, NM(257), SITE(128123), t193880, uint32_t(2)); }); });
(void)({ const Value t193882 = P14_85861; ({ const Value t193883[] = {({ const Value t193884[] = {Value(58.0), Value(34.0), Value(74.0), Value(37.0), Value(1.0)}; call(G.bx_3628, undefined, t193884, uint32_t(5)); }), TX(8816)}; invoke(t193882, NM(96), SITE(128124), t193883, uint32_t(2)); }); });
return undefined;
}
// lamps 116753
Value w14532(const Call& c) { Globals& G = *now_; (void)c;     Value P15_85993 = c[0]; 
(void)({ Value t194505 = ({ const Value t194504[] = {listed({Value(56.0), Value(78.0), Value(4.0)}), listed({Value(84.0), Value(80.0), Value(5.0)}), listed({Value(87.0), Value(106.0), Value(7.0)}), listed({Value(60.0), Value(102.0), Value(4.0)})}; call(G.pp_3627, undefined, t194504, uint32_t(4)); }); f4565(P15_85993, t194505, Value(78.0), Value(106.0), Value(70.0), Value(91.0), 7.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t194506 = P15_85993; ({ const Value t194507[] = {TX(1857), ({ const Value t194508[] = {listed({Value(82.0), Value(80.0), Value(2.0)}), listed({Value(90.0), Value(82.0), Value(3.0)}), listed({Value(89.0), Value(106.0), Value(4.0)}), listed({Value(86.0), Value(104.0), Value(2.0)})}; call(G.pp_3627, undefined, t194508, uint32_t(4)); })}; invoke(t194506, NM(257), SITE(128311), t194507, uint32_t(2)); }); });
return undefined;
}
// bare3 116994
Value w14544(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86041 = c[0]; Value t194715 = c[1]; if (t194715.undef()) t194715 = Value(96.0); Value h4_86042 = t194715; 
(void)({ const Value t194716 = P14_86041; ({ const Value t194717[] = {({ const Value t194718[] = {Value((-116.0)), Value(56.0), Value(116.0), Value(118.0), Value(4.0)}; call(G.bx_3628, undefined, t194718, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t194716, NM(181), SITE(128382), t194717, uint32_t(2)); }); });
(void)({ const Value t194719 = P14_86041; ({ const Value t194720[] = {({ const Value t194721[] = {Value(56.0), Value(100.0), Value(120.0), Value(112.0), Value(6.0)}; call(G.bx_3628, undefined, t194721, uint32_t(5)); }), TX(2532)}; invoke(t194719, NM(96), SITE(128383), t194720, uint32_t(2)); }); });
(void)({ const Value t194722 = P14_86041; ({ const Value t194723[] = {({ const Value t194724[] = {Value(0.0), Value(120.0), Value(46.0), Value(9.0)}; call(G.ov_3629, undefined, t194724, uint32_t(4)); }), TX(2532)}; invoke(t194722, NM(181), SITE(128384), t194723, uint32_t(2)); }); });
(void)({ const Value t194725 = P14_86041; ({ const Value t194726[] = {({ const Value t194727[] = {Value((-6.0)), Value(108.0), Value(6.0), Value(124.0)}; call(G.bx_3628, undefined, t194727, uint32_t(4)); }), TX(1424)}; invoke(t194725, NM(181), SITE(128385), t194726, uint32_t(2)); }); });
(void)f4605(P14_86041, h4_86042, 118.0);
return undefined;
}
// nose 117076
Value w14558(const Call& c) { (void)c;     Value P14_86061 = c[0]; 
(void)f4606(P14_86061, TX(1446), made(SHAPE(2071), {Value(304.0)}));
return undefined;
}
// back 117097
Value w14561(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86069 = c[0]; 
(void)({ const Value t194829 = P14_86069; ({ const Value t194830[] = {({ const Value t194831[] = {listed({Value((-114.0)), Value(134.0)}), listed({Value(114.0), Value(134.0)}), listed({Value(122.0), Value(294.0)}), listed({Value((-122.0)), Value(294.0)})}; call(G.pp_3627, undefined, t194831, uint32_t(4)); }), Value(134.0), Value(294.0), listed({listed({Value(0.0), TX(1424), Value(0.22)}), listed({Value(1.0), TX(1575), Value(0.06)})})}; invoke(t194829, NM(236), SITE(128415), t194830, uint32_t(4)); }); });
{ double x_86070 = 14.0;
for (; (x_86070 < 116.0); (void)(x_86070 = (x_86070 + 25.0))) {
(void)({ const Value t194833 = P14_86069; ({ const Value t194834[] = {glue({TX(1643), Value(x_86070), TX(9021), ({ const Value t194835[] = {Value((x_86070 * 1.07))}; call(G.N4_3625, undefined, t194835, uint32_t(1)); }), TX(9022)}), Value(3.0), TX(1416), Value(0.8)}; invoke(t194833, NM(1805), SITE(128416), t194834, uint32_t(4)); }); });
(void)({ const Value t194836 = P14_86069; ({ const Value t194837[] = {glue({TX(1643), Value((x_86070 + 1.8)), TX(9021), ({ const Value t194838[] = {Value(((x_86070 * 1.07) + 1.8))}; call(G.N4_3625, undefined, t194838, uint32_t(1)); }), TX(9022)}), Value(0.7), TX(1575), Value(0.35)}; invoke(t194836, NM(1805), SITE(128417), t194837, uint32_t(4)); }); });
} }
(void)({ const Value t194839 = P14_86069; ({ const Value t194840[] = {({ const Value t194841[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx_3628, undefined, t194841, uint32_t(5)); }), TX(1355)}; invoke(t194839, NM(181), SITE(128418), t194840, uint32_t(2)); }); });
(void)({ const Value t194842 = P14_86069; ({ const Value t194843[] = {({ const Value t194844[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx_3628, undefined, t194844, uint32_t(5)); }), Value(0.5), TX(2505), Value(0.6)}; invoke(t194842, NM(183), SITE(128419), t194843, uint32_t(4)); }); });
(void)({ const Value t194845 = P14_86069; ({ const Value t194846[] = {({ const Value t194847[] = {Value((-46.0)), Value(140.0), Value(46.0), Value(206.0), Value(2.0)}; call(G.bx_3628, undefined, t194847, uint32_t(5)); }), Value(1.0), TX(2505), Value(0.8)}; invoke(t194845, NM(183), SITE(128420), t194846, uint32_t(4)); }); });
(void)f4605(P14_86069, Value(126.0), MISSING);
(void)({ const Value t194848[] = {P14_86069, Value(114.0), Value(131.0), Value(200.0)}; call(G.ustape_3717, undefined, t194848, uint32_t(4)); });
return undefined;
}
// face 117390
Value w14585(const Call& c) { (void)c;     Value P14_86123 = c[0]; 
(void)({ const Value t195191 = P14_86123; ({ const Value t195192[] = {TX(9042), TX(2562), Value(0.92)}; invoke(t195191, NM(181), SITE(128528), t195192, uint32_t(3)); }); });
(void)({ const Value t195193 = P14_86123; ({ const Value t195194[] = {TX(9043), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.85)}; invoke(t195193, NM(181), SITE(128529), t195194, uint32_t(3)); }); });
return undefined;
}
// function 118938
Value w14708(const Call& c) { (void)c;     Value v_86430 = c[0]; 
return ({ Obj* t197032 = object(2); copyInto(t197032, v_86430); t197032->put(NM(7), Value((-num(get(v_86430, NM(7), SITE(129126)))))); Value{t197032}; });
}
// draw 119289
Value w14724(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86519 = c[0]; 
Value R3_86520 = ({ const Value t197765[] = {TX(9336)}; call(G.m_3758, undefined, t197765, uint32_t(1)); });
(void)({ const Value t197766 = P14_86519; ({ const Value t197767[] = {R3_86520, Value(3.3), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0)}; invoke(t197766, NM(183), SITE(129374), t197767, uint32_t(4)); }); });
(void)({ const Value t197768 = P14_86519; ({ const Value t197769[] = {R3_86520, Value(0.5), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)}; invoke(t197768, NM(183), SITE(129375), t197769, uint32_t(4)); }); });
(void)({ const Value t197770 = P14_86519; ({ const Value t197771[] = {({ const Value t197772[] = {TX(9337)}; call(G.s_3757, undefined, t197772, uint32_t(1)); }), Value(3.5), TX(2510), Value(1.0)}; invoke(t197770, NM(183), SITE(129376), t197771, uint32_t(4)); }); });
(void)({ const Value t197773 = P14_86519; ({ const Value t197774[] = {({ const Value t197775[] = {TX(9338)}; call(G.s_3757, undefined, t197775, uint32_t(1)); }), TX(1424)}; invoke(t197773, NM(181), SITE(129377), t197774, uint32_t(2)); }); });
{ double i_86522 = (-2.0);
for (; (i_86522 < 3.0); (i_86522 = (i_86522 + 1.0))) {
(void)({ const Value t197777 = P14_86519; ({ const Value t197778[] = {({ const Value t197779[] = {Value((i_86522 * 2.6)), Value((20.6 - (std::fabs(i_86522) * 0.2))), Value(0.5)}; call(G.ring3_3760, undefined, t197779, uint32_t(3)); }), TX(45), Value(0.9)}; invoke(t197777, NM(181), SITE(129378), t197778, uint32_t(3)); }); });
} }
(void)({ const Value t197780 = P14_86519; ({ const Value t197781[] = {({ const Value t197782[] = {TX(9339)}; call(G.s_3757, undefined, t197782, uint32_t(1)); }), TX(2510)}; invoke(t197780, NM(96), SITE(129379), t197781, uint32_t(2)); }); });
(void)({ const Value t197783 = P14_86519; ({ const Value t197784[] = {({ const Value t197785[] = {TX(9340)}; call(G.s_3757, undefined, t197785, uint32_t(1)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t197783, NM(181), SITE(129380), t197784, uint32_t(2)); }); });
(void)({ const Value t197786 = P14_86519; ({ const Value t197787[] = {TX(9341), Value(0.35), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.7)}; invoke(t197786, NM(183), SITE(129381), t197787, uint32_t(4)); }); });
Value H6_86521 = ({ const Value t197788[] = {TX(9342)}; call(G.m_3758, undefined, t197788, uint32_t(1)); });
(void)({ const Value t197789 = P14_86519; ({ const Value t197790[] = {H6_86521, listed({Value(36.0), Value(37.0), Value(39.0)})}; invoke(t197789, NM(181), SITE(129382), t197790, uint32_t(2)); }); });
(void)({ const Value t197791 = P14_86519; ({ const Value t197792[] = {H6_86521, Value((-9.0)), Value(8.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.4)})})}; invoke(t197791, NM(236), SITE(129383), t197792, uint32_t(4)); }); });
(void)({ const Value t197793 = P14_86519; ({ const Value t197794[] = {H6_86521, Value(0.35), TX(1424), Value(0.8)}; invoke(t197793, NM(183), SITE(129384), t197794, uint32_t(4)); }); });
(void)({ const Value t197795 = P14_86519; ({ const Value t197796[] = {({ const Value t197797[] = {Value(0.0), Value(0.2), Value(3.9)}; call(G.ring3_3760, undefined, t197797, uint32_t(3)); }), TX(1424)}; invoke(t197795, NM(181), SITE(129385), t197796, uint32_t(2)); }); });
(void)({ const Value t197798 = P14_86519; ({ const Value t197799[] = {({ const Value t197800[] = {Value(0.0), Value(0.2), Value(3.4)}; call(G.ring3_3760, undefined, t197800, uint32_t(3)); }), listed({Value(206.0), Value(170.0), Value(44.0)}), Value(0.9)}; invoke(t197798, NM(181), SITE(129386), t197799, uint32_t(3)); }); });
(void)({ const Value t197801 = P14_86519; ({ const Value t197802[] = {({ const Value t197803[] = {Value((-8.4)), Value((-9.4)), Value(1.9)}; call(G.ring3_3760, undefined, t197803, uint32_t(3)); }), TX(45)}; invoke(t197801, NM(181), SITE(129387), t197802, uint32_t(2)); }); });
(void)({ const Value t197804 = P14_86519; ({ const Value t197805[] = {({ const Value t197806[] = {Value((-8.4)), Value((-9.4)), Value(1.9)}; call(G.ring3_3760, undefined, t197806, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t197804, NM(183), SITE(129388), t197805, uint32_t(4)); }); });
(void)({ const Value t197807 = P14_86519; ({ const Value t197808[] = {({ const Value t197809[] = {Value(9.4), Value((-6.6)), Value(2.0)}; call(G.ring3_3760, undefined, t197809, uint32_t(3)); }), TX(1424)}; invoke(t197807, NM(181), SITE(129389), t197808, uint32_t(2)); }); });
(void)({ const Value t197810 = P14_86519; ({ const Value t197811[] = {({ const Value t197812[] = {TX(9343)}; call(G.s_3757, undefined, t197812, uint32_t(1)); }), TX(45)}; invoke(t197810, NM(181), SITE(129390), t197811, uint32_t(2)); }); });
(void)({ const Value t197813 = P14_86519; ({ const Value t197814[] = {({ const Value t197815[] = {Value(13.0), Value(2.8), Value(4.0), Value(2.2), Value(0.5)}; call(G.box5_3761, undefined, t197815, uint32_t(5)); }), TX(1424)}; invoke(t197813, NM(96), SITE(129391), t197814, uint32_t(2)); }); });
(void)({ const Value t197816 = P14_86519; ({ const Value t197817[] = {({ const Value t197818[] = {Value((-11.4)), Value((-5.4)), Value(1.1)}; call(G.ring3_3760, undefined, t197818, uint32_t(3)); }), TX(2532)}; invoke(t197816, NM(181), SITE(129392), t197817, uint32_t(2)); }); });
return undefined;
}
// dash 119834
Value w14741(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86651 = c[0]; 
Value TOP13_86652 = TX(9595); Value SHINY_86653 = listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(0.55), listed({Value(44.0), Value(48.0), Value(51.0)})}), listed({Value(0.8), listed({Value(92.0), Value(99.0), Value(104.0)})}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)})})});
(void)({ const Value t198916 = P14_86651; ({ const Value t198917[] = {({ const Value t198918[] = {add(TOP13_86652, TX(9596))}; call(G.s_3757, undefined, t198918, uint32_t(1)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t198916, NM(181), SITE(129762), t198917, uint32_t(2)); }); });
(void)({ const Value t198919 = P14_86651; ({ const Value t198920[] = {({ const Value t198921[] = {add(TOP13_86652, TX(9597))}; call(G.s_3757, undefined, t198921, uint32_t(1)); }), Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)})})}; invoke(t198919, NM(236), SITE(129763), t198920, uint32_t(4)); }); });
(void)({ const Value t198922 = P14_86651; ({ const Value t198923[] = {({ const Value t198924[] = {TX(9598)}; call(G.s_3757, undefined, t198924, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.7)}; invoke(t198922, NM(183), SITE(129764), t198923, uint32_t(4)); }); });
(void)({ const Value t198925 = P14_86651; ({ const Value t198926[] = {({ const Value t198927[] = {TX(9599)}; call(G.s_3757, undefined, t198927, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t198925, NM(181), SITE(129765), t198926, uint32_t(2)); }); });
(void)({ const Value t198928 = P14_86651; ({ const Value t198929[] = {({ const Value t198930[] = {TX(9600)}; call(G.s_3757, undefined, t198930, uint32_t(1)); }), Value(0.4), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.5)}; invoke(t198928, NM(183), SITE(129766), t198929, uint32_t(4)); }); });
for (Walk t198931(listed({Value((-60.0))})); t198931.next();) { Value x_86656 = t198931.now();
{
Value V3_86657 = ({ const Value t198932[] = {glue({Value((num(x_86656) - 7.0)), TX(9601), add(x_86656, Value(6.4)), TX(9602), add(x_86656, Value(7.4)), TX(9240), add(x_86656, Value(5.0)), TX(9603), Value((num(x_86656) - 6.0)), TX(9604)})}; call(G.s_3757, undefined, t198932, uint32_t(1)); });
(void)({ const Value t198933 = P14_86651; ({ const Value t198934[] = {V3_86657, TX(1424)}; invoke(t198933, NM(181), SITE(129767), t198934, uint32_t(2)); }); });
(void)({ const Value t198935 = P14_86651; ({ const Value t198936[] = {V3_86657, Value(0.5), listed({Value(96.0), Value(103.0), Value(108.0)}), Value(0.8)}; invoke(t198935, NM(183), SITE(129768), t198936, uint32_t(4)); }); });
{ double i_86658 = 0.0;
for (; (i_86658 < 8.0); (i_86658 = (i_86658 + 1.0))) {
(void)({ const Value t198938 = P14_86651; ({ const Value t198939[] = {glue({TX(1643), Value((num(x_86656) - 6.0)), TX(1), ({ const Value t198940[] = {Value(((-28.0) - (i_86658 * 2.2)))}; call(G.n2_3755, undefined, t198940, uint32_t(1)); }), TX(2502), add(x_86656, Value(6.4)), TX(1), ({ const Value t198941[] = {Value(((-27.0) - (i_86658 * 2.2)))}; call(G.n2_3755, undefined, t198941, uint32_t(1)); })}), Value(0.8), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.95)}; invoke(t198938, NM(183), SITE(129769), t198939, uint32_t(4)); }); });
} }
}
}
for (Walk t198942(listed({TX(9605), TX(9606)})); t198942.next();) { Value q2_86659 = t198942.now();
{
(void)({ const Value t198943 = P14_86651; ({ const Value t198944[] = {({ const Value t198945[] = {q2_86659}; call(G.s_3757, undefined, t198945, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t198943, NM(181), SITE(129770), t198944, uint32_t(2)); }); });
(void)({ const Value t198946 = P14_86651; ({ const Value t198947[] = {({ const Value t198948[] = {q2_86659}; call(G.s_3757, undefined, t198948, uint32_t(1)); }), Value((equal(element(q2_86659, 0.0), TX(1372)) ? (-49.0) : 27.0)), Value((equal(element(q2_86659, 0.0), TX(1372)) ? (-40.0) : 38.0)), SHINY_86653}; invoke(t198946, NM(1804), SITE(129771), t198947, uint32_t(4)); }); });
(void)({ const Value t198949 = P14_86651; ({ const Value t198950[] = {({ const Value t198951[] = {q2_86659}; call(G.s_3757, undefined, t198951, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.8)}; invoke(t198949, NM(183), SITE(129772), t198950, uint32_t(4)); }); });
}
}
(void)({ const Value t198952 = P14_86651; ({ const Value t198953[] = {({ const Value t198954[] = {Value((-35.6)), Value((-46.0)), Value(13.0), Value(9.4), Value(1.4)}; call(G.box5_3761, undefined, t198954, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t198952, NM(181), SITE(129773), t198953, uint32_t(2)); }); });
(void)({ const Value t198955 = P14_86651; ({ const Value t198956[] = {({ const Value t198957[] = {Value((-35.6)), Value((-46.0)), Value(13.0), Value(9.4), Value(1.4)}; call(G.box5_3761, undefined, t198957, uint32_t(5)); }), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t198955, NM(183), SITE(129774), t198956, uint32_t(4)); }); });
(void)({ const Value t198958 = P14_86651; ({ const Value t198959[] = {({ const Value t198960[] = {Value((-37.4)), Value((-46.0)), Value(3.5)}; call(G.ring3_3760, undefined, t198960, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t198958, NM(181), SITE(129775), t198959, uint32_t(2)); }); });
(void)({ const Value t198961 = P14_86651; ({ const Value t198962[] = {({ const Value t198963[] = {Value((-37.4)), Value((-46.0)), Value(3.5)}; call(G.ring3_3760, undefined, t198963, uint32_t(3)); }), Value(0.5), listed({Value(130.0), Value(137.0), Value(141.0)}), Value(0.8)}; invoke(t198961, NM(183), SITE(129776), t198962, uint32_t(4)); }); });
(void)({ const Value t198964 = P14_86651; ({ const Value t198965[] = {TX(9607), Value(0.9), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(1.0)}; invoke(t198964, NM(183), SITE(129777), t198965, uint32_t(4)); }); });
for (Walk t198966(listed({Value((-43.6)), Value((-46.0)), Value((-48.4))})); t198966.next();) { Value y_86660 = t198966.now();
(void)({ const Value t198967 = P14_86651; ({ const Value t198968[] = {({ const Value t198969[] = {Value((-31.0)), y_86660, Value(2.6), Value(1.7), Value(0.3)}; call(G.box5_3761, undefined, t198969, uint32_t(5)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t198967, NM(181), SITE(129778), t198968, uint32_t(2)); }); });
}
Value H6_86654 = ({ const Value t198970[] = {TX(9608)}; call(G.m_3758, undefined, t198970, uint32_t(1)); });
(void)({ const Value t198971 = P14_86651; ({ const Value t198972[] = {H6_86654, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t198971, NM(181), SITE(129779), t198972, uint32_t(2)); }); });
(void)({ const Value t198973 = P14_86651; ({ const Value t198974[] = {H6_86654, Value((-30.0)), Value((-12.4)), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.85)})})}; invoke(t198973, NM(236), SITE(129780), t198974, uint32_t(4)); }); });
(void)({ const Value t198975 = P14_86651; ({ const Value t198976[] = {H6_86654, Value(0.4), TX(1424), Value(0.8)}; invoke(t198975, NM(183), SITE(129781), t198976, uint32_t(4)); }); });
(void)({ const Value t198977 = P14_86651; ({ const Value t198978[] = {({ const Value t198979[] = {TX(9609)}; call(G.m_3758, undefined, t198979, uint32_t(1)); }), Value(0.28), listed({Value(196.0), Value(200.0), Value(202.0)}), Value(0.5)}; invoke(t198977, NM(183), SITE(129782), t198978, uint32_t(4)); }); });
(void)({ const Value t198980 = P14_86651; ({ const Value t198981[] = {({ const Value t198982[] = {TX(9610)}; call(G.m_3758, undefined, t198982, uint32_t(1)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t198980, NM(181), SITE(129783), t198981, uint32_t(2)); }); });
for (Walk t198983(listed({Value((-1.0)), Value(1.0)})); t198983.next();) { Value k_86661 = t198983.now();
{
Value T4_86662 = ({ const Value t198984[] = {add(({ const Value t198987 = ({ const Value t198985 = listed({TX(9611), TX(9612), TX(9613), TX(9614), TX(9615), TX(9616), TX(9617), TX(9618), TX(9619), TX(9620)}); ({ const Value t198986[] = {Value(function(w14742, "", 1, {k_86661}, 2))}; invoke(t198985, NM(16), SITE(129784), t198986, uint32_t(1)); }); }); ({ const Value t198988[] = {TX(197)}; invoke(t198987, NM(17), SITE(129785), t198988, uint32_t(1)); }); }), TX(9509))}; call(G.s_3757, undefined, t198984, uint32_t(1)); });
(void)({ const Value t198989 = P14_86651; ({ const Value t198990[] = {T4_86662, listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t198989, NM(181), SITE(129786), t198990, uint32_t(2)); }); });
(void)({ const Value t198991 = P14_86651; ({ const Value t198992[] = {T4_86662, Value(1.0), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t198991, NM(183), SITE(129787), t198992, uint32_t(4)); }); });
(void)({ const Value t198993 = P14_86651; ({ const Value t198994[] = {T4_86662, Value(0.65), TX(2549), Value(1.0)}; invoke(t198993, NM(183), SITE(129788), t198994, uint32_t(4)); }); });
(void)({ const Value t198995 = P14_86651; ({ const Value t198996[] = {T4_86662, Value(0.22), TX(1575), Value(0.7)}; invoke(t198995, NM(183), SITE(129789), t198996, uint32_t(4)); }); });
}
}
(void)({ const Value t198997 = P14_86651; ({ const Value t198998[] = {({ const Value t198999[] = {TX(9621)}; call(G.m_3758, undefined, t198999, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t198997, NM(181), SITE(129790), t198998, uint32_t(2)); }); });
(void)({ const Value t199000 = P14_86651; ({ const Value t199001[] = {({ const Value t199002[] = {TX(9621)}; call(G.m_3758, undefined, t199002, uint32_t(1)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.8)}; invoke(t199000, NM(183), SITE(129791), t199001, uint32_t(4)); }); });
(void)({ const Value t199003 = P14_86651; ({ const Value t199004[] = {({ const Value t199005[] = {TX(9622)}; call(G.m_3758, undefined, t199005, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t199003, NM(181), SITE(129792), t199004, uint32_t(2)); }); });
for (Walk t199006(listed({Value(42.0), Value(57.0)})); t199006.next();) { Value x_86666 = t199006.now();
{
(void)({ const Value t199007 = P14_86651; ({ const Value t199008[] = {({ const Value t199009[] = {x_86666, Value((-25.0)), Value(13.6), Value(7.4), Value(1.2)}; call(G.box5_3761, undefined, t199009, uint32_t(5)); }), TX(1424)}; invoke(t199007, NM(181), SITE(129793), t199008, uint32_t(2)); }); });
(void)({ const Value t199010 = P14_86651; ({ const Value t199011[] = {({ const Value t199012[] = {x_86666, Value((-25.0)), Value(13.6), Value(7.4), Value(1.2)}; call(G.box5_3761, undefined, t199012, uint32_t(5)); }), Value(0.4), listed({Value(110.0), Value(117.0), Value(122.0)}), Value(0.8)}; invoke(t199010, NM(183), SITE(129794), t199011, uint32_t(4)); }); });
{ double i_86667 = 0.0;
for (; (i_86667 < 4.0); (i_86667 = (i_86667 + 1.0))) {
(void)({ const Value t199014 = P14_86651; ({ const Value t199015[] = {glue({TX(1643), Value((num(x_86666) - 6.0)), TX(1), ({ const Value t199016[] = {Value(((-27.6) + (i_86667 * 1.75)))}; call(G.n2_3755, undefined, t199016, uint32_t(1)); }), TX(9623)}), Value(0.7), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.95)}; invoke(t199014, NM(183), SITE(129795), t199015, uint32_t(4)); }); });
} }
(void)({ const Value t199017 = P14_86651; ({ const Value t199018[] = {glue({TX(1643), x_86666, TX(9624)}), Value(0.6), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.9)}; invoke(t199017, NM(183), SITE(129796), t199018, uint32_t(4)); }); });
}
}
Value S37_86655 = ({ const Value t199019[] = {TX(9625)}; call(G.s_3757, undefined, t199019, uint32_t(1)); });
(void)({ const Value t199020 = P14_86651; ({ const Value t199021[] = {S37_86655, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t199020, NM(181), SITE(129797), t199021, uint32_t(2)); }); });
(void)({ const Value t199022 = P14_86651; ({ const Value t199023[] = {S37_86655, Value(0.7), listed({Value(146.0), Value(153.0), Value(158.0)}), Value(0.85)}; invoke(t199022, NM(183), SITE(129798), t199023, uint32_t(4)); }); });
(void)({ const Value t199024 = P14_86651; ({ const Value t199025[] = {({ const Value t199026[] = {Value(49.5), Value((-36.4)), Value(23.0), Value(10.4), Value(0.6)}; call(G.box5_3761, undefined, t199026, uint32_t(5)); }), listed({Value(16.0), Value(26.0), Value(38.0)})}; invoke(t199024, NM(181), SITE(129799), t199025, uint32_t(2)); }); });
(void)({ const Value t199027 = P14_86651; ({ const Value t199028[] = {({ const Value t199029[] = {Value(49.5), Value((-36.4)), Value(23.0), Value(10.4), Value(0.6)}; call(G.box5_3761, undefined, t199029, uint32_t(5)); }), Value((-42.0)), Value((-31.0)), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), listed({Value(150.0), Value(176.0), Value(196.0)}), Value(0.22)})})}; invoke(t199027, NM(236), SITE(129800), t199028, uint32_t(4)); }); });
for (Walk t199030(({ const Value t199032 = listed({Value((-37.8)), Value((-35.6)), Value((-33.4))}); invoke(t199032, NM(51), SITE(129801), nullptr, uint32_t(0)); })); t199030.next();) { const Value t199031 = listOf(t199030.now()); Value i_86668 = element(t199031, 0.0); Value y_86669 = element(t199031, 1.0);
(void)({ const Value t199033 = P14_86651; ({ const Value t199034[] = {glue({TX(9626), y_86669, TX(2506), element(listed({Value(12.0), Value(8.0), Value(10.0)}), i_86668)}), Value(0.5), listed({Value(176.0), Value(196.0), Value(208.0)}), Value(0.6)}; invoke(t199033, NM(183), SITE(129802), t199034, uint32_t(4)); }); });
}
(void)({ const Value t199035 = P14_86651; ({ const Value t199036[] = {({ const Value t199037[] = {Value(56.4), Value((-36.4)), Value(2.6)}; call(G.ring3_3760, undefined, t199037, uint32_t(3)); }), listed({Value(60.0), Value(92.0), Value(116.0)}), Value(0.6)}; invoke(t199035, NM(181), SITE(129803), t199036, uint32_t(3)); }); });
(void)({ const Value t199038 = P14_86651; ({ const Value t199039[] = {({ const Value t199040[] = {Value(49.5), Value((-45.2)), Value(2.5)}; call(G.ring3_3760, undefined, t199040, uint32_t(3)); }), listed({Value(54.0), Value(58.0), Value(61.0)})}; invoke(t199038, NM(181), SITE(129804), t199039, uint32_t(2)); }); });
(void)({ const Value t199041 = P14_86651; ({ const Value t199042[] = {({ const Value t199043[] = {Value(49.5), Value((-45.2)), Value(2.5)}; call(G.ring3_3760, undefined, t199043, uint32_t(3)); }), Value(0.7), TX(2549), Value(1.0)}; invoke(t199041, NM(183), SITE(129805), t199042, uint32_t(4)); }); });
for (Walk t199044(listed({Value(39.4), Value(43.8), Value(55.2), Value(59.6)})); t199044.next();) { Value x_86670 = t199044.now();
for (Walk t199045(listed({Value((-44.0)), Value((-46.6))})); t199045.next();) { Value y_86671 = t199045.now();
(void)({ const Value t199046 = P14_86651; ({ const Value t199047[] = {({ const Value t199048[] = {x_86670, y_86671, Value(3.8), Value(1.8), Value(0.3)}; call(G.box5_3761, undefined, t199048, uint32_t(5)); }), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t199046, NM(181), SITE(129806), t199047, uint32_t(2)); }); });
}
}
(void)({ const Value t199049 = P14_86651; ({ const Value t199050[] = {({ const Value t199051[] = {TX(9627)}; call(G.s_3757, undefined, t199051, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t199049, NM(181), SITE(129807), t199050, uint32_t(2)); }); });
for (Walk t199052(listed({Value(41.0), Value(50.0), Value(59.0)})); t199052.next();) { Value x_86672 = t199052.now();
{
(void)({ const Value t199053 = P14_86651; ({ const Value t199054[] = {({ const Value t199055[] = {x_86672, Value((-53.6)), Value(3.0)}; call(G.ring3_3760, undefined, t199055, uint32_t(3)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t199053, NM(181), SITE(129808), t199054, uint32_t(2)); }); });
(void)({ const Value t199056 = P14_86651; ({ const Value t199057[] = {({ const Value t199058[] = {x_86672, Value((-53.6)), Value(2.8)}; call(G.ring3_3760, undefined, t199058, uint32_t(3)); }), Value(0.9), TX(2549), Value(0.95)}; invoke(t199056, NM(183), SITE(129809), t199057, uint32_t(4)); }); });
(void)({ const Value t199059 = P14_86651; ({ const Value t199060[] = {glue({TX(1643), x_86672, TX(9628)}), Value(0.5), listed({Value(214.0), Value(58.0), Value(44.0)}), Value(0.9)}; invoke(t199059, NM(183), SITE(129810), t199060, uint32_t(4)); }); });
}
}
{ double x_86673 = 39.0;
for (; (x_86673 < 63.0); (void)(x_86673 = (x_86673 + 4.0))) {
(void)({ const Value t199062 = P14_86651; ({ const Value t199063[] = {({ const Value t199064[] = {Value(x_86673), Value((-57.4)), Value(3.0), Value(1.0), Value(0.2)}; call(G.box5_3761, undefined, t199064, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t199062, NM(181), SITE(129811), t199063, uint32_t(2)); }); });
} }
(void)({ const Value t199065 = P14_86651; ({ const Value t199066[] = {({ const Value t199067[] = {TX(9629)}; call(G.s_3757, undefined, t199067, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t199065, NM(181), SITE(129812), t199066, uint32_t(2)); }); });
(void)({ const Value t199068 = P14_86651; ({ const Value t199069[] = {({ const Value t199070[] = {Value(50.0), Value((-75.0)), Value(12.4), Value(6.6)}; call(G.ring3_3760, undefined, t199070, uint32_t(4)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t199068, NM(181), SITE(129813), t199069, uint32_t(2)); }); });
(void)({ const Value t199071 = P14_86651; ({ const Value t199072[] = {({ const Value t199073[] = {Value(50.0), Value((-75.0)), Value(12.4), Value(6.6)}; call(G.ring3_3760, undefined, t199073, uint32_t(4)); }), Value(0.5), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.8)}; invoke(t199071, NM(183), SITE(129814), t199072, uint32_t(4)); }); });
(void)({ const Value t199074 = P14_86651; ({ const Value t199075[] = {({ const Value t199076[] = {Value(50.0), Value((-75.0)), Value(9.4), Value(4.8)}; call(G.ring3_3760, undefined, t199076, uint32_t(4)); }), Value((-80.0)), Value((-70.0)), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)})}), listed({Value(0.5), listed({Value(186.0), Value(192.0), Value(196.0)})}), listed({Value(1.0), listed({Value(228.0), Value(232.0), Value(234.0)})})})}; invoke(t199074, NM(236), SITE(129815), t199075, uint32_t(4)); }); });
for (Walk t199077(listed({Value(45.4), Value(50.0), Value(54.6)})); t199077.next();) { Value x_86674 = t199077.now();
(void)({ const Value t199078 = P14_86651; ({ const Value t199079[] = {glue({TX(1643), x_86674, TX(9630)}), Value(1.1), TX(1424), Value(1.0)}; invoke(t199078, NM(183), SITE(129816), t199079, uint32_t(4)); }); });
}
(void)({ const Value t199080 = P14_86651; ({ const Value t199081[] = {TX(9631), Value(1.1), TX(1424), Value(1.0)}; invoke(t199080, NM(183), SITE(129817), t199081, uint32_t(4)); }); });
(void)({ const Value t199082 = P14_86651; ({ const Value t199083[] = {TX(9632), Value(1.1), TX(1424), Value(1.0)}; invoke(t199082, NM(183), SITE(129818), t199083, uint32_t(4)); }); });
(void)({ const Value t199084 = P14_86651; ({ const Value t199085[] = {({ const Value t199086[] = {TX(9633)}; call(G.s_3757, undefined, t199086, uint32_t(1)); }), Value(48.8), Value(51.2), listed({listed({Value(0.0), listed({Value(84.0), Value(91.0), Value(96.0)})}), listed({Value(0.35), TX(1575)}), listed({Value(0.7), listed({Value(150.0), Value(158.0), Value(163.0)})}), listed({Value(1.0), listed({Value(70.0), Value(77.0), Value(82.0)})})})}; invoke(t199084, NM(1804), SITE(129819), t199085, uint32_t(4)); }); });
(void)({ const Value t199087 = P14_86651; ({ const Value t199088[] = {({ const Value t199089[] = {Value(50.0), Value((-63.4)), Value(5.4), Value(7.6), Value(1.2)}; call(G.box5_3761, undefined, t199089, uint32_t(5)); }), Value(47.3), Value(52.7), listed({listed({Value(0.0), listed({Value(74.0), Value(81.0), Value(86.0)})}), listed({Value(0.3), TX(1575)}), listed({Value(0.6), listed({Value(168.0), Value(176.0), Value(181.0)})}), listed({Value(1.0), listed({Value(64.0), Value(71.0), Value(76.0)})})})}; invoke(t199087, NM(1804), SITE(129820), t199088, uint32_t(4)); }); });
for (Walk t199090(listed({Value((-61.4)), Value((-65.2))})); t199090.next();) { Value y_86675 = t199090.now();
(void)({ const Value t199091 = P14_86651; ({ const Value t199092[] = {glue({TX(9634), y_86675, TX(9635)}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t199091, NM(183), SITE(129821), t199092, uint32_t(4)); }); });
}
(void)({ const Value t199093 = P14_86651; ({ const Value t199094[] = {({ const Value t199095[] = {Value(50.0), Value((-59.7)), Value(2.6), Value(0.7)}; call(G.ring3_3760, undefined, t199095, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t199093, NM(181), SITE(129822), t199094, uint32_t(2)); }); });
(void)({ const Value t199096 = P14_86651; ({ const Value t199097[] = {({ const Value t199098[] = {TX(9418)}; call(G.s_3757, undefined, t199098, uint32_t(1)); }), TX(1424)}; invoke(t199096, NM(181), SITE(129823), t199097, uint32_t(2)); }); });
(void)({ const Value t199099 = P14_86651; ({ const Value t199100[] = {({ const Value t199101[] = {TX(9507)}; call(G.s_3757, undefined, t199101, uint32_t(1)); }), TX(1424)}; invoke(t199099, NM(181), SITE(129824), t199100, uint32_t(2)); }); });
(void)({ const Value t199102 = P14_86651; ({ const Value t199103[] = {({ const Value t199104[] = {TX(9508)}; call(G.s_3757, undefined, t199104, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t199102, NM(181), SITE(129825), t199103, uint32_t(2)); }); });
return undefined;
}
// dash 122455
Value w14855(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87350 = c[0]; 
(void)({ const Value t204324 = P14_87350; ({ const Value t204325[] = {({ const Value t204326[] = {Value((-48.0)), Value(22.0), Value(25.0), Value(7.6), Value(2.0)}; call(G.box6_3787, undefined, t204326, uint32_t(5)); }), TX(1424)}; invoke(t204324, NM(181), SITE(131611), t204325, uint32_t(2)); }); });
(void)({ const Value t204327 = P14_87350; ({ const Value t204328[] = {({ const Value t204329[] = {Value((-46.6)), Value(23.2), Value(22.2), Value(5.2), Value(1.2)}; call(G.box6_3787, undefined, t204329, uint32_t(5)); }), Value(23.0), Value(29.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t204327, NM(236), SITE(131612), t204328, uint32_t(4)); }); });
(void)({ const Value t204330 = P14_87350; ({ const Value t204331[] = {({ const Value t204332[] = {Value((-37.0)), Value(29.0), Value(3.0), Value(20.0)}; call(G.box6_3787, undefined, t204332, uint32_t(4)); }), TX(1424)}; invoke(t204330, NM(181), SITE(131613), t204331, uint32_t(2)); }); });
Value d_87351 = ({ const Value t204333[] = {TX(10606)}; call(G.shut_3784, undefined, t204333, uint32_t(1)); });
(void)({ const Value t204334 = P14_87350; ({ const Value t204335[] = {d_87351, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t204334, NM(181), SITE(131614), t204335, uint32_t(2)); }); });
(void)({ const Value t204336 = P14_87350; ({ const Value t204337[] = {d_87351, Value((-31.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(39.0), Value(42.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(62.0), Value(66.0), Value(70.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.85)})})}; invoke(t204336, NM(236), SITE(131615), t204337, uint32_t(4)); }); });
(void)({ const Value t204338 = P14_87350; ({ const Value t204339[] = {({ const Value t204340[] = {TX(10607)}; call(G.shut_3784, undefined, t204340, uint32_t(1)); }), Value((-50.0)), Value((-32.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(44.0), Value(47.0), Value(50.0)})})})}; invoke(t204338, NM(236), SITE(131616), t204339, uint32_t(4)); }); });
(void)({ const Value t204341[] = {P14_87350, Value((-79.6)), Value((-30.6)), Value(9.0), Value(5.2), Value(3.0), Value(2.0)}; call(G.vent3_3795, undefined, t204341, uint32_t(7)); });
(void)({ const Value t204342 = P14_87350; ({ const Value t204343[] = {({ const Value t204344[] = {TX(10608)}; call(G.shut_3784, undefined, t204344, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t204342, NM(181), SITE(131617), t204343, uint32_t(2)); }); });
(void)({ const Value t204345 = P14_87350; ({ const Value t204346[] = {({ const Value t204347[] = {TX(10609)}; call(G.run4_3785, undefined, t204347, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t204345, NM(183), SITE(131618), t204346, uint32_t(4)); }); });
(void)({ const Value t204348 = P14_87350; ({ const Value t204349[] = {({ const Value t204350[] = {TX(10610)}; call(G.shut_3784, undefined, t204350, uint32_t(1)); }), Value((-56.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t204348, NM(236), SITE(131619), t204349, uint32_t(4)); }); });
(void)({ const Value t204351[] = {P14_87350, Value((-53.4)), Value((-33.0)), Value(19.6), Value(6.6), Value(3.0), Value(5.0)}; call(G.vent3_3795, undefined, t204351, uint32_t(7)); });
(void)({ const Value t204352 = P14_87350; ({ const Value t204353[] = {({ const Value t204354[] = {Value((-53.4)), Value((-40.0)), Value(19.6), Value(5.6), Value(0.7)}; call(G.box6_3787, undefined, t204354, uint32_t(5)); }), TX(1424)}; invoke(t204352, NM(181), SITE(131620), t204353, uint32_t(2)); }); });
for (Walk t204355(listed({Value((-51.8)), Value((-48.2)), Value((-44.6)), Value((-41.0)), Value((-37.4))})); t204355.next();) { Value x_87352 = t204355.now();
(void)({ const Value t204356 = P14_87350; ({ const Value t204357[] = {({ const Value t204358[] = {x_87352, Value((-36.8)), Value(2.6), Value(1.6), Value(0.3)}; call(G.box6_3787, undefined, t204358, uint32_t(5)); }), listed({Value(72.0), Value(76.0), Value(80.0)})}; invoke(t204356, NM(181), SITE(131621), t204357, uint32_t(2)); }); });
}
(void)({ const Value t204359 = P14_87350; ({ const Value t204360[] = {TX(10611), Value(0.4), TX(2532), Value(0.8)}; invoke(t204359, NM(183), SITE(131622), t204360, uint32_t(4)); }); });
(void)({ const Value t204361 = P14_87350; ({ const Value t204362[] = {({ const Value t204363[] = {Value((-44.0)), Value((-39.2)), Value(1.4), Value(1.4)}; call(G.box6_3787, undefined, t204363, uint32_t(4)); }), TX(2549), Value(0.8)}; invoke(t204361, NM(181), SITE(131623), t204362, uint32_t(3)); }); });
(void)({ const Value t204364 = P14_87350; ({ const Value t204365[] = {({ const Value t204366[] = {Value((-53.4)), Value((-47.6)), Value(19.6), Value(6.4), Value(0.5)}; call(G.box6_3787, undefined, t204366, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t204364, NM(181), SITE(131624), t204365, uint32_t(2)); }); });
(void)({ const Value t204367 = P14_87350; ({ const Value t204368[] = {({ const Value t204369[] = {Value((-48.4)), Value((-44.8)), Value(10.0), Value(2.2)}; call(G.box6_3787, undefined, t204369, uint32_t(4)); }), listed({Value(44.0), Value(64.0), Value(54.0)}), Value(0.8)}; invoke(t204367, NM(181), SITE(131625), t204368, uint32_t(3)); }); });
(void)({ const Value t204370 = P14_87350; ({ const Value t204371[] = {({ const Value t204372[] = {Value((-53.4)), Value((-54.0)), Value(19.6), Value(5.4), Value(0.5)}; call(G.box6_3787, undefined, t204372, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t204370, NM(181), SITE(131626), t204371, uint32_t(2)); }); });
(void)({ const Value t204373 = P14_87350; ({ const Value t204374[] = {({ const Value t204375[] = {Value((-31.8)), Value((-30.8)), Value(3.0), Value(2.4), Value(0.4)}; call(G.box6_3787, undefined, t204375, uint32_t(5)); }), TX(45), Value(0.9)}; invoke(t204373, NM(181), SITE(131627), t204374, uint32_t(3)); }); });
(void)({ const Value t204376 = P14_87350; ({ const Value t204377[] = {({ const Value t204378[] = {Value(29.6), Value((-38.4)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box6_3787, undefined, t204378, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t204376, NM(181), SITE(131628), t204377, uint32_t(2)); }); });
(void)({ const Value t204379 = P14_87350; ({ const Value t204380[] = {({ const Value t204381[] = {Value(29.6), Value((-38.4)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box6_3787, undefined, t204381, uint32_t(5)); }), Value(0.35), TX(2532), Value(0.5)}; invoke(t204379, NM(183), SITE(131629), t204380, uint32_t(4)); }); });
(void)({ const Value t204382 = P14_87350; ({ const Value t204383[] = {({ const Value t204384[] = {Value(29.6), Value((-44.0)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box6_3787, undefined, t204384, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t204382, NM(181), SITE(131630), t204383, uint32_t(2)); }); });
(void)({ const Value t204385 = P14_87350; ({ const Value t204386[] = {({ const Value t204387[] = {Value(29.6), Value((-44.0)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box6_3787, undefined, t204387, uint32_t(5)); }), Value(0.35), TX(2532), Value(0.5)}; invoke(t204385, NM(183), SITE(131631), t204386, uint32_t(4)); }); });
(void)({ const Value t204388[] = {P14_87350, Value(41.0), Value((-43.0)), Value(6.6), Value(12.4), Value(5.0), Value(1.0)}; call(G.vent3_3795, undefined, t204388, uint32_t(7)); });
return undefined;
}
// sp 125752
Value f15002(Value a2_88137, Value w_88138, Value P14_88135) { 
double q2_88139 = ((num(a2_88137) * M_PI) / 180.0); double c2_88140 = std::cos(q2_88139); double s2_88141 = std::sin(q2_88139); Value d_88143 = glue({TX(1643), f15003(4.0, 2.4, c2_88140, s2_88141), TX(2502), f15003(15.0, 1.5, c2_88140, s2_88141), TX(8820), f15003(18.0, 1.6, c2_88140, s2_88141), TX(197), f15003(19.4, 3.8, c2_88140, s2_88141), TX(2502), f15003(19.4, (-3.8), c2_88140, s2_88141), TX(8820), f15003(18.0, (-1.6), c2_88140, s2_88141), TX(197), f15003(15.0, (-1.5), c2_88140, s2_88141), TX(2502), f15003(4.0, (-2.4), c2_88140, s2_88141), TX(2503)});
(void)({ const Value t210204 = P14_88135; ({ const Value t210205[] = {d_88143, TX(2531)}; invoke(t210204, NM(181), SITE(133803), t210205, uint32_t(2)); }); });
(void)({ const Value t210206 = P14_88135; ({ const Value t210207[] = {d_88143, Value((-19.0)), Value(12.0), listed({listed({Value(0.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(214.0), Value(218.0), Value(220.0)}), Value(0.7)})})}; invoke(t210206, NM(236), SITE(133804), t210207, uint32_t(4)); }); });
(void)({ const Value t210208 = P14_88135; ({ const Value t210209[] = {d_88143, Value(0.35), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t210208, NM(183), SITE(133805), t210209, uint32_t(4)); }); });
(void)({ const Value t210210 = P14_88135; ({ const Value t210211[] = {glue({TX(1643), f15003(5.0, 0.0, c2_88140, s2_88141), TX(2502), f15003(16.0, 0.0, c2_88140, s2_88141)}), Value(0.5), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.5)}; invoke(t210210, NM(183), SITE(133806), t210211, uint32_t(4)); }); });
return undefined;
}
// dash 129342
Value w15134(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89045 = c[0]; 
(void)({ const Value t216549 = P14_89045; ({ const Value t216550[] = {({ const Value t216551[] = {Value(28.0), Value(21.0), Value(20.0), Value(6.4), Value(2.2)}; call(G.box6_3787, undefined, t216551, uint32_t(5)); }), TX(1424)}; invoke(t216549, NM(181), SITE(136207), t216550, uint32_t(2)); }); });
(void)({ const Value t216552 = P14_89045; ({ const Value t216553[] = {({ const Value t216554[] = {Value(29.2), Value(22.2), Value(17.6), Value(4.0), Value(1.2)}; call(G.box6_3787, undefined, t216554, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t216552, NM(236), SITE(136208), t216553, uint32_t(4)); }); });
(void)({ const Value t216555 = P14_89045; ({ const Value t216556[] = {({ const Value t216557[] = {Value(36.8), Value(27.0), Value(2.2), Value(20.0)}; call(G.box6_3787, undefined, t216557, uint32_t(4)); }), TX(1424)}; invoke(t216555, NM(181), SITE(136209), t216556, uint32_t(2)); }); });
Value F6_89046 = listed({Value(66.0), Value(68.0), Value(76.0)}); Value d_89047 = ({ const Value t216558[] = {TX(13006)}; call(G.shut_3784, undefined, t216558, uint32_t(1)); });
(void)({ const Value t216559 = P14_89045; ({ const Value t216560[] = {d_89047, F6_89046}; invoke(t216559, NM(181), SITE(136210), t216560, uint32_t(2)); }); });
(void)({ const Value t216561 = P14_89045; ({ const Value t216562[] = {d_89047, Value((-52.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(37.0), Value(42.0)})}), listed({Value(0.45), listed({Value(58.0), Value(60.0), Value(67.0)})}), listed({Value(0.75), listed({Value(80.0), Value(82.0), Value(90.0)})}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(139.0)})})})}; invoke(t216561, NM(236), SITE(136211), t216562, uint32_t(4)); }); });
Value H6_89048 = ({ const Value t216563[] = {TX(13007)}; call(G.shut_3784, undefined, t216563, uint32_t(1)); });
(void)({ const Value t216564 = P14_89045; ({ const Value t216565[] = {H6_89048, F6_89046}; invoke(t216564, NM(181), SITE(136212), t216565, uint32_t(2)); }); });
(void)({ const Value t216566 = P14_89045; ({ const Value t216567[] = {H6_89048, Value((-46.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(41.0), Value(46.0)})}), listed({Value(0.6), listed({Value(66.0), Value(68.0), Value(75.0)})}), listed({Value(1.0), listed({Value(138.0), Value(141.0), Value(149.0)})})})}; invoke(t216566, NM(236), SITE(136213), t216567, uint32_t(4)); }); });
(void)({ const Value t216568 = P14_89045; ({ const Value t216569[] = {({ const Value t216570[] = {TX(13008)}; call(G.run4_3785, undefined, t216570, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.5)}; invoke(t216568, NM(183), SITE(136214), t216569, uint32_t(4)); }); });
(void)({ const Value t216571 = P14_89045; ({ const Value t216572[] = {({ const Value t216573[] = {TX(13009)}; call(G.shut_3784, undefined, t216573, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t216571, NM(181), SITE(136215), t216572, uint32_t(2)); }); });
(void)({ const Value t216574 = P14_89045; ({ const Value t216575[] = {({ const Value t216576[] = {TX(13010)}; call(G.shut_3784, undefined, t216576, uint32_t(1)); }), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t216574, NM(181), SITE(136216), t216575, uint32_t(2)); }); });
(void)({ const Value t216577 = P14_89045; ({ const Value t216578[] = {({ const Value t216579[] = {TX(13011)}; call(G.run4_3785, undefined, t216579, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t216577, NM(183), SITE(136217), t216578, uint32_t(4)); }); });
(void)({ const Value t216580 = P14_89045; ({ const Value t216581[] = {({ const Value t216582[] = {Value(33.4), Value((-42.0)), Value(2.8)}; call(G.ov2_3786, undefined, t216582, uint32_t(3)); }), TX(1424)}; invoke(t216580, NM(181), SITE(136218), t216581, uint32_t(2)); }); });
(void)({ const Value t216583 = P14_89045; ({ const Value t216584[] = {({ const Value t216585[] = {Value(33.4), Value((-42.0)), Value(1.5)}; call(G.ov2_3786, undefined, t216585, uint32_t(3)); }), TX(1423)}; invoke(t216583, NM(181), SITE(136219), t216584, uint32_t(2)); }); });
(void)({ const Value t216586 = P14_89045; ({ const Value t216587[] = {({ const Value t216588[] = {Value(29.0), Value((-47.0)), Value(1.5)}; call(G.ov2_3786, undefined, t216588, uint32_t(3)); }), listed({Value(22.0), Value(23.0), Value(25.0)})}; invoke(t216586, NM(181), SITE(136220), t216587, uint32_t(2)); }); });
for (Walk t216589(listed({Value(45.0), Value(55.4), Value(65.8)})); t216589.next();) { Value x_89050 = t216589.now();
(void)({ const Value t216590 = P14_89045; ({ const Value t216591[] = {({ const Value t216592[] = {x_89050, Value((-34.0)), Value(5.0)}; call(G.ov2_3786, undefined, t216592, uint32_t(3)); }), listed({Value(24.0), Value(25.0), Value(28.0)})}; invoke(t216590, NM(181), SITE(136221), t216591, uint32_t(2)); }); });
}
for (Walk t216593(listed({listed({Value(48.0), listed({Value(214.0), Value(178.0), Value(40.0)})}), listed({Value(55.6), listed({Value(60.0), Value(108.0), Value(190.0)})})})); t216593.next();) { const Value t216594 = listOf(t216593.now()); Value x_89051 = element(t216594, 0.0); Value c2_89052 = element(t216594, 1.0);
{
(void)({ const Value t216595 = P14_89045; ({ const Value t216596[] = {({ const Value t216597[] = {Value((num(x_89051) - 2.8)), Value((-46.6)), Value(5.6), Value(5.6), Value(0.4)}; call(G.box6_3787, undefined, t216597, uint32_t(5)); }), listed({Value(18.0), Value(19.0), Value(20.0)})}; invoke(t216595, NM(181), SITE(136222), t216596, uint32_t(2)); }); });
(void)({ const Value t216598 = P14_89045; ({ const Value t216599[] = {({ const Value t216600[] = {x_89051, Value((-43.8)), Value(1.9)}; call(G.ov2_3786, undefined, t216600, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t216598, NM(181), SITE(136223), t216599, uint32_t(2)); }); });
(void)({ const Value t216601 = P14_89045; ({ const Value t216602[] = {glue({TX(1643), Value((num(x_89051) - 2.1)), TX(13012), Value((num(x_89051) - 0.6)), TX(13013)}), Value(0.5), c2_89052, Value(1.0)}; invoke(t216601, NM(183), SITE(136224), t216602, uint32_t(4)); }); });
}
}
(void)({ const Value t216603 = P14_89045; ({ const Value t216604[] = {({ const Value t216605[] = {Value(62.0), Value((-43.8)), Value(0.8)}; call(G.ov2_3786, undefined, t216605, uint32_t(3)); }), listed({Value(178.0), Value(24.0), Value(24.0)})}; invoke(t216603, NM(181), SITE(136225), t216604, uint32_t(2)); }); });
Value G16_89049 = ({ const Value t216606[] = {Value(76.0), Value((-46.4)), Value(46.0), Value(17.0), Value(1.2)}; call(G.box6_3787, undefined, t216606, uint32_t(5)); });
(void)({ const Value t216607 = P14_89045; ({ const Value t216608[] = {G16_89049, listed({Value(62.0), Value(64.0), Value(71.0)})}; invoke(t216607, NM(181), SITE(136226), t216608, uint32_t(2)); }); });
(void)({ const Value t216609 = P14_89045; ({ const Value t216610[] = {G16_89049, Value(0.5), TX(1424), Value(0.75)}; invoke(t216609, NM(183), SITE(136227), t216610, uint32_t(4)); }); });
for (Walk t216611(listed({Value(78.0), Value(120.0)})); t216611.next();) { Value x_89053 = t216611.now();
for (Walk t216612(listed({Value((-44.6)), Value((-31.4))})); t216612.next();) { Value y_89054 = t216612.now();
(void)({ const Value t216613 = P14_89045; ({ const Value t216614[] = {({ const Value t216615[] = {x_89053, y_89054, Value(0.7)}; call(G.ov2_3786, undefined, t216615, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t216613, NM(181), SITE(136228), t216614, uint32_t(2)); }); });
}
}
for (Walk t216616(listed({Value(66.0), Value(96.0)})); t216616.next();) { Value x_89055 = t216616.now();
{
(void)({ const Value t216617 = P14_89045; ({ const Value t216618[] = {({ const Value t216619[] = {x_89055, Value((-26.8)), Value(7.0), Value(1.3)}; call(G.ov2_3786, undefined, t216619, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t216617, NM(181), SITE(136229), t216618, uint32_t(2)); }); });
(void)({ const Value t216620 = P14_89045; ({ const Value t216621[] = {({ const Value t216622[] = {x_89055, Value((-26.8)), Value(7.0), Value(1.3)}; call(G.ov2_3786, undefined, t216622, uint32_t(4)); }), Value(0.35), listed({Value(120.0), Value(124.0), Value(130.0)}), Value(0.8)}; invoke(t216620, NM(183), SITE(136230), t216621, uint32_t(4)); }); });
}
}
for (Walk t216623(listed({Value(45.0), Value(54.6), Value(64.2)})); t216623.next();) { Value x_89056 = t216623.now();
{
(void)({ const Value t216624 = P14_89045; ({ const Value t216625[] = {({ const Value t216626[] = {x_89056, Value((-55.0)), Value(4.4)}; call(G.ov2_3786, undefined, t216626, uint32_t(3)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t216624, NM(181), SITE(136231), t216625, uint32_t(2)); }); });
(void)({ const Value t216627 = P14_89045; ({ const Value t216628[] = {({ const Value t216629[] = {x_89056, Value((-55.0)), Value(4.4)}; call(G.ov2_3786, undefined, t216629, uint32_t(3)); }), Value(0.5), listed({Value(82.0), Value(86.0), Value(90.0)}), Value(0.8)}; invoke(t216627, NM(183), SITE(136232), t216628, uint32_t(4)); }); });
(void)({ const Value t216630 = P14_89045; ({ const Value t216631[] = {({ const Value t216632[] = {x_89056, Value((-55.0)), Value(3.2)}; call(G.ov2_3786, undefined, t216632, uint32_t(3)); }), TX(1424)}; invoke(t216630, NM(181), SITE(136233), t216631, uint32_t(2)); }); });
for (Walk t216633(listed({Value((-56.4)), Value((-55.0)), Value((-53.6))})); t216633.next();) { Value y_89057 = t216633.now();
(void)({ const Value t216634 = P14_89045; ({ const Value t216635[] = {glue({TX(1643), Value((num(x_89056) - 2.6)), TX(1), y_89057, TX(9244), add(x_89056, Value(2.6))}), Value(0.6), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.9)}; invoke(t216634, NM(183), SITE(136234), t216635, uint32_t(4)); }); });
}
}
}
(void)({ const Value t216636 = P14_89045; ({ const Value t216637[] = {({ const Value t216638[] = {TX(13014)}; call(G.shut_3784, undefined, t216638, uint32_t(1)); }), Value((-74.0)), Value((-62.0)), listed({listed({Value(0.0), listed({Value(26.0), Value(27.0), Value(30.0)})}), listed({Value(1.0), listed({Value(64.0), Value(66.0), Value(73.0)})})})}; invoke(t216636, NM(236), SITE(136235), t216637, uint32_t(4)); }); });
(void)({ const Value t216639 = P14_89045; ({ const Value t216640[] = {({ const Value t216641[] = {Value(37.0), Value((-70.0)), Value(13.0), Value(5.4), Value(0.8)}; call(G.box6_3787, undefined, t216641, uint32_t(5)); }), TX(2531)}; invoke(t216639, NM(181), SITE(136236), t216640, uint32_t(2)); }); });
for (Walk t216642(listed({Value(40.0), Value(43.4), Value(46.8)})); t216642.next();) { Value x_89058 = t216642.now();
(void)({ const Value t216643 = P14_89045; ({ const Value t216644[] = {glue({TX(1643), x_89058, TX(13015)}), Value(1.0), TX(1424), Value(1.0)}; invoke(t216643, NM(183), SITE(136237), t216644, uint32_t(4)); }); });
}
(void)({ const Value t216645 = P14_89045; ({ const Value t216646[] = {TX(13016), Value(1.0), TX(1423), Value(1.0)}; invoke(t216645, NM(183), SITE(136238), t216646, uint32_t(4)); }); });
(void)({ const Value t216647 = P14_89045; ({ const Value t216648[] = {({ const Value t216649[] = {Value(44.3), Value((-53.0)), Value(2.5)}; call(G.ov2_3786, undefined, t216649, uint32_t(3)); }), Value((-55.6)), Value((-50.4)), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)})})})}; invoke(t216647, NM(236), SITE(136239), t216648, uint32_t(4)); }); });
(void)({ const Value t216650 = P14_89045; ({ const Value t216651[] = {({ const Value t216652[] = {Value((-47.0)), Value((-46.0)), Value(13.0), Value(3.6), Value(0.4)}; call(G.box6_3787, undefined, t216652, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t216650, NM(181), SITE(136240), t216651, uint32_t(2)); }); });
{ double k_89059 = 0.0;
for (; (k_89059 < 4.0); (k_89059 = (k_89059 + 1.0))) {
(void)({ const Value t216654 = P14_89045; ({ const Value t216655[] = {({ const Value t216656[] = {Value(((-46.4) + (k_89059 * 3.1))), Value((-45.4)), Value(2.6), Value(2.4), Value(0.3)}; call(G.box6_3787, undefined, t216656, uint32_t(5)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t216654, NM(181), SITE(136241), t216655, uint32_t(2)); }); });
} }
return undefined;
}
// bonnet 129934
Value w15160(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89193 = c[0]; 
Value T4_89194 = ({ const Value t217719[] = {P14_89193}; call(G.top_3939, undefined, t217719, uint32_t(1)); }); Value N8_89195 = ({ const Value t217720[] = {TX(13212)}; call(G.shut_3784, undefined, t217720, uint32_t(1)); });
(void)({ const Value t217721 = P14_89193; ({ const Value t217722[] = {N8_89195, T4_89194}; invoke(t217721, NM(181), SITE(136621), t217722, uint32_t(2)); }); });
(void)({ const Value t217723 = P14_89193; ({ const Value t217724[] = {N8_89195, Value((-24.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1424), Value(0.28)}), listed({Value(0.5), TX(1424), Value(0.06)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t217723, NM(236), SITE(136622), t217724, uint32_t(4)); }); });
(void)({ const Value t217725 = P14_89193; ({ const Value t217726[] = {({ const Value t217727[] = {TX(13213)}; call(G.run4_3785, undefined, t217727, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.5)}; invoke(t217725, NM(183), SITE(136623), t217726, uint32_t(4)); }); });
for (Walk t217728(listed({Value((-86.0)), Value(26.0)})); t217728.next();) { Value x_89196 = t217728.now();
(void)({ const Value t217729 = P14_89193; ({ const Value t217730[] = {({ const Value t217731[] = {glue({Value((num(x_89196) - 14.0)), TX(13214), Value((num(x_89196) - 8.0)), TX(13215), x_89196, TX(13216), add(x_89196, Value(8.0)), TX(13217), add(x_89196, Value(12.0)), TX(13218)})}; call(G.shut_3784, undefined, t217731, uint32_t(1)); }), Value((-24.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t217729, NM(236), SITE(136624), t217730, uint32_t(4)); }); });
}
for (Walk t217732(listed({Value((-46.0)), Value((-20.0))})); t217732.next();) { Value s2_89197 = t217732.now();
(void)({ const Value t217733 = P14_89193; ({ const Value t217734[] = {({ const Value t217735[] = {glue({s2_89197, TX(13219), add(s2_89197, Value(1.0)), TX(13220), add(s2_89197, Value(8.0)), TX(13221), add(s2_89197, Value(9.0)), TX(13222)})}; call(G.shut_3784, undefined, t217735, uint32_t(1)); }), TX(1424), Value(0.7)}; invoke(t217733, NM(181), SITE(136625), t217734, uint32_t(3)); }); });
}
(void)({ const Value t217736 = P14_89193; ({ const Value t217737[] = {TX(13223), Value(1.0), TX(1424), Value(1.0)}; invoke(t217736, NM(183), SITE(136626), t217737, uint32_t(4)); }); });
(void)({ const Value t217738 = P14_89193; ({ const Value t217739[] = {TX(13224), Value(0.3), TX(2532), Value(0.5)}; invoke(t217738, NM(183), SITE(136627), t217739, uint32_t(4)); }); });
return undefined;
}
// function 131098
Value w15285(const Call& c) { Globals& G = *now_; (void)c;   Box* u_89859 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value d_89863 = c.fn->held_()[1];  Value v_89866 = c[0]; 
return Value((num(v_89866) * num(({ const Value t219706[] = {u_89859->v, d_89863}; call(G.dot2_3977, undefined, t219706, uint32_t(2)); }))));
}
// function 132071
Value w15408(const Call& c) { (void)c;     Value h4_90321 = c[0]; 
return listed({h4_90321, Value(true)});
}
// on13 132714
Value w15470(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value s2_90784 = c.fn->held_()[0]; const Value st4_90783 = c.fn->held_()[1]; const Value len2_90789 = c.fn->held_()[2]; const Value v_90787 = c.fn->held_()[3];  Value x_90791 = c[0]; Value o_90792 = c[1]; 
double e_90793 = (num(x_90791) - num(s2_90784)); double g_90794 = (less(get(st4_90783, NM(167), SITE(139032)), Value(0.0), 0) ? (-e_90793) : e_90793);
(void)({ const double t221838 = ({ double t221837 = ({ Value t221830 = ({ const Value t221822 = get(st4_90783, NM(854), SITE(139033)); truthy(t221822) ? t221822 : Value(0.0); }); (num(t221830) * ((({ Value t221828 = ({ const Value t221827[] = {Value(e_90793)}; call(G.abs11_4038, undefined, t221827, uint32_t(1)); }); less(t221828, Value((num(len2_90789) / 2.0)), 0); }) || less(({ const Value t221829 = get(st4_90783, NM(854), SITE(139038)); truthy(t221829) ? t221829 : Value(0.0); }), Value(5.0), 0)) ? 1.0 : ({ Value t221826 = ({ const Value t221823[] = {Value((num(x_90791) - num(get(get(self, NM(53), SITE(139034)), NM(77), SITE(139035))))), Value(14.1)}; call(G.lat_1007, undefined, t221823, uint32_t(2)); }); (num(t221826) / num(({ const Value t221824[] = {Value(1.0), ({ const Value t221825[] = {Value((num(s2_90784) - num(get(get(self, NM(53), SITE(139036)), NM(77), SITE(139037))))), Value(14.1)}; call(G.lat_1007, undefined, t221825, uint32_t(2)); })}; call(G.max11_4041, undefined, t221824, uint32_t(2)); }))); }))); }); (t221837 + ((({ Value t221835 = ({ const Value t221834[] = {Value(e_90793)}; call(G.abs11_4038, undefined, t221834, uint32_t(1)); }); less(t221835, Value((num(len2_90789) / 2.0)), 0); }) || less(({ const Value t221836 = get(st4_90783, NM(854), SITE(139043)); truthy(t221836) ? t221836 : Value(0.0); }), Value(5.0), 3)) ? 0.0 : ({ Value t221833 = ({ const Value t221831[] = {Value((num(x_90791) - num(get(get(self, NM(53), SITE(139039)), NM(77), SITE(139040))))), Value(14.1)}; call(G.lat_1007, undefined, t221831, uint32_t(2)); }); (num(t221833) - num(({ const Value t221832[] = {Value((num(s2_90784) - num(get(get(self, NM(53), SITE(139041)), NM(77), SITE(139042))))), Value(14.1)}; call(G.lat_1007, undefined, t221832, uint32_t(2)); }))); }))); }); set(self, NM(519), Value(t221838), SITE(139044)); t221838; });
return Value((((g_90794 > (((-num(len2_90789)) / 2.0) - 0.4)) && (g_90794 < ({ double t221839 = ((num(len2_90789) / 2.0) + 1.2); (t221839 + (num(v_90787) * 2.5)); }))) && less(({ const Value t221840[] = {Value((num(o_90792) - num(get(self, NM(519), SITE(139045)))))}; call(G.abs11_4038, undefined, t221840, uint32_t(1)); }), Value(1.4), 0)));
}
// function 134017
Value w15569(const Call& c) { (void)c;     Value v_91396 = c[0]; 
return Value((num(v_91396) / 255.0));
}
// function 134410
Value w15612(const Call& c) { (void)c;   const double gust2_91561 = num(c.fn->held_()[0]); const Value here3_91526 = c.fn->held_()[1]; const Value fwd_91559 = c.fn->held_()[2]; const Value rgt_91560 = c.fn->held_()[3];  Value i_91623 = c[0]; 
return Value(((-gust2_91561) * ({ double t224353 = ({ Value t224350 = ({ const Value t224349 = get(here3_91526, NM(273), SITE(141306)); truthy(t224349) ? t224349 : Value(0.0); }); (num(t224350) * num(element(fwd_91559, i_91623))); }); (t224353 + ({ Value t224352 = ({ const Value t224351 = get(here3_91526, NM(84), SITE(141307)); truthy(t224351) ? t224351 : Value(0.0); }); (num(t224352) * num(element(rgt_91560, i_91623))); })); })));
}
// lamps_ 134751
Value w15638(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_91836 = c[0]; Value s2_91837 = c[1]; Value st4_91838 = c[2]; Value dt_91839 = c[3]; const Value t224852 = c[4]; needObject(t224852); Value me_91840 = get(t224852, NM(846), SITE(141770)); Value side7_91841 = get(t224852, NM(84), SITE(141771)); Value gr_91842 = get(t224852, NM(3328), SITE(141772)); 
Value e_91843 = get(self, NM(805), SITE(141773)); Value own8_91844 = get(get(self, NM(979), SITE(141774)), NM(846), SITE(141775)); Value all6_91845 = get(get(self, NM(979), SITE(141776)), NM(183), SITE(141777));
const Value t224860 = listOf((truthy(own8_91844) ? f15642(own8_91844, e_91843) : listed({listed({Value(({ Value t224855 = ({ Value t224854 = ({ Value t224853 = get(me_91840, NM(7), SITE(141778)); add(t224853, Value((std::sin(num(get(me_91840, NM(95), SITE(141779)))) * 2.1))); }); add(t224854, Value((std::cos(num(get(me_91840, NM(95), SITE(141780)))) * num(side7_91841)))); }); (num(t224855) - num(element(e_91843, 0.0))); })), Value(({ Value t224856 = add(get(me_91840, NM(8), SITE(141781)), Value(0.66)); (num(t224856) - num(element(e_91843, 1.0))); })), Value(({ double t224859 = ({ double t224858 = ({ Value t224857 = get(me_91840, NM(108), SITE(141782)); (num(t224857) - (std::cos(num(get(me_91840, NM(95), SITE(141783)))) * 2.1)); }); (t224858 + (std::sin(num(get(me_91840, NM(95), SITE(141784)))) * num(side7_91841))); }); (t224859 - num(element(e_91843, 2.0))); })), Value(0.55)}), listed({Value(std::sin(num(get(me_91840, NM(95), SITE(141785))))), gr_91842, Value((-std::cos(num(get(me_91840, NM(95), SITE(141786))))))})}))); Value at14_91848 = element(t224860, 0.0); Value to_91849 = element(t224860, 1.0); Value out10_91850 = made(SHAPE(2174), {({ const Value t224861 = at14_91848; ({ const Value t224862[] = {Value(0.0), Value(3.0)}; invoke(t224861, NM(211), SITE(141787), t224862, uint32_t(2)); }); }), to_91849, listed({get(K_91836, NM(1314), SITE(141788)), Value(({ Value t224865 = get(K_91836, NM(1373), SITE(141789)); Jmax(num(t224865), num(({ const Value t224863 = self; ({ const Value t224864[] = {K_91836, st4_91838, dt_91839, all6_91845}; invoke(t224863, NM(1780), SITE(141790), t224864, uint32_t(4)); }); }))); })), Value(({ double t224872 = (0.9 * num(get(K_91836, NM(1331), SITE(141791)))); (t224872 * ({ double t224871 = (truthy(({ Value t224867; t224867 = ({ const Value t224868 = get(get(self, NM(4), SITE(141792)), NM(1746), SITE(141793)); if (t224868.none()) goto L224866; get(t224868, NM(66), SITE(141794)); }); L224866: t224867; })) ? 0.5 : 1.0); Jmin(t224871, (1.0 - (0.5 * num(({ const Value t224869[] = {({ const Value t224870 = get(get(K_91836, NM(120), SITE(141795)), NM(847), SITE(141796)); truthy(t224870) ? t224870 : Value(0.0); }), Value(0.1), Value(0.7)}; call(G.ease_225, undefined, t224869, uint32_t(3)); }))))); })); })), element(at14_91848, 3.0)}), Value(0.0), ({ const Value t224874 = self; Value t224873 = get(t224874, NM(3373), SITE(141797)); if (!truthy(t224873)) { t224873 = ({ const Value t224875[] = {Value(16.0)}; construct(global(NM(510), SITE(141799)), t224875, uint32_t(1)); }); set(t224874, NM(3373), t224873, SITE(141798)); } t224873; }), ({ const Value t224877 = self; Value t224876 = get(t224877, NM(2376), SITE(141800)); if (!truthy(t224876)) { t224876 = ({ const Value t224878[] = {Value(16.0)}; construct(global(NM(510), SITE(141802)), t224878, uint32_t(1)); }); set(t224877, NM(2376), t224876, SITE(141801)); } t224876; })});
Value near13_91851 = Value(array());
for (Walk t224879(all6_91845); t224879.next();) { Value q2_91862 = t224879.now();
if (truthy(({ const Value t224882 = ({ const Value t224881 = ({ const bool t224880 = equal(get(q2_91862, NM(115), SITE(141803)), Value(0.0)); !t224880 ? Value(t224880) : get(q2_91862, NM(112), SITE(141804)); }); !truthy(t224881) ? t224881 : Value(less(get(q2_91862, NM(217), SITE(141805)), Value(260.0), 0)); }); !truthy(t224882) ? t224882 : get(get(self, NM(979), SITE(141806)), NM(247), SITE(141807)); }))) {
{
Value lit6_91863 = ({ const Value t224883 = get(self, NM(979), SITE(141808)); ({ const Value t224884[] = {get(q2_91862, NM(112), SITE(141809)), self, K_91836, get(K_91836, NM(171), SITE(141810))}; invoke(t224883, NM(247), SITE(141811), t224884, uint32_t(4)); }); });
if ((less(lit6_91863, Value(0.05), 1) || less(get(get(q2_91862, NM(112), SITE(141812)), NM(3374), SITE(141813)), Value(0.02), 1))) {
(void)({ const Value t224885 = near13_91851; ({ const Value t224886[] = {listed({Value(({ double t224887 = std::fabs((num(get(q2_91862, NM(217), SITE(141814))) - 12.0)); (t224887 + (less(get(get(q2_91862, NM(112), SITE(141815)), NM(114), SITE(141816)), Value(0.0), 0) ? 0.0 : 12.0)); })), q2_91862, lit6_91863})}; invoke(t224885, NM(2), SITE(141817), t224886, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t224888 = near13_91851; ({ const Value t224889[] = {Value(function(w15643, "", 2, {}, 2))}; invoke(t224888, NM(67), SITE(141818), t224889, uint32_t(1)); }); });
double n3_91852 = 0.0;
double go4_91853 = Jmin(1.0, (num(dt_91839) * 4.0));
(void)({ const Value t224890 = near13_91851; ({ const Value t224891[] = {Value(function(w15644, "", 2, {st4_91838, Value(go4_91853)}, 2))}; invoke(t224890, NM(21), SITE(141819), t224891, uint32_t(1)); }); });
(void)({ const Value t224892 = near13_91851; ({ const Value t224893[] = {Value(function(w15645, "", 2, {}, 2))}; invoke(t224892, NM(67), SITE(141820), t224893, uint32_t(1)); }); });
for (Walk t224894(({ const Value t224896 = near13_91851; ({ const Value t224897[] = {Value(0.0), Value(4.0)}; invoke(t224896, NM(211), SITE(141821), t224897, uint32_t(2)); }); })); t224894.next();) { const Value t224895 = listOf(t224894.now()); Value q2_91871 = element(t224895, 1.0);
{
if (less(get(get(q2_91871, NM(112), SITE(141822)), NM(3374), SITE(141823)), Value(0.02), 0)) {
continue;
}
const Value t224898 = listOf(f15642(q2_91871, e_91843)); Value a2_91872 = element(t224898, 0.0); Value t_91873 = element(t224898, 1.0);
(void)({ const Value t224899 = element(out10_91850, TX(13456)); ({ const Value t224900[] = {a2_91872, Value((n3_91852 * 4.0))}; invoke(t224899, NM(179), SITE(141824), t224900, uint32_t(2)); }); });
(void)({ const Value t224901 = element(out10_91850, TX(13457)); ({ const Value t224902[] = {({ Arr* t224903 = array(2); spread(t224903, t_91873); t224903->push(get(get(q2_91871, NM(112), SITE(141825)), NM(3374), SITE(141826))); Value{t224903}; }), Value((n3_91852 * 4.0))}; invoke(t224901, NM(179), SITE(141827), t224902, uint32_t(2)); }); });
(n3_91852 = (n3_91852 + 1.0));
}
}
(void)({ const double t224904 = n3_91852; set(out10_91850, NM(3370), Value(t224904), SITE(141828)); t224904; });
return out10_91850;
}
// ground 134981
Value w15679(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value col_92065 = c[0]; Value t225254 = c[1]; if (t225254.undef()) t225254 = Value(1.0); Value a2_92066 = t225254; 
Value e_92067 = Value(array()); Value down5_92068 = ({ const Value t225255[] = {get(self, NM(764), SITE(142027))}; call(G.list3_4126, undefined, t225255, uint32_t(1)); });
{ Value u_92070 = get(self, NM(3376), SITE(142028));
for (; less(u_92070, Value(100.0), 0); (void)(u_92070 = add(u_92070, Value(4.0)))) {
(void)({ const Value t225257 = e_92067; ({ const Value t225258[] = {listed({u_92070, ({ const Value t225259 = self; ({ const Value t225260[] = {u_92070}; invoke(t225259, NM(13), SITE(142029), t225260, uint32_t(1)); }); }), Value(({ Value t225261 = u_92070; equal(t225261, get(self, NM(3376), SITE(142030))); }))})}; invoke(t225257, NM(2), SITE(142031), t225258, uint32_t(1)); }); });
} }
Value d_92069 = ({ const Value t225262[] = {({ const Value t225271 = ({ Arr* t225263 = array(5); spread(t225263, e_92067); t225263->push(listed({Value(100.0), ({ const Value t225264 = self; ({ const Value t225265[] = {Value(100.0)}; invoke(t225264, NM(13), SITE(142032), t225265, uint32_t(1)); }); }), Value(true)})); t225263->push(listed({Value(100.0), Value((-120.0)), Value(true)})); t225263->push(listed({element(({ const Value t225266 = down5_92068; ({ const Value t225267[] = {Value((-1.0))}; invoke(t225266, NM(53), SITE(142033), t225267, uint32_t(1)); }); }), 0.0), Value((-120.0)), Value(true)})); spread(t225263, ({ const Value t225270 = ({ const Value t225268 = down5_92068; ({ const Value t225269[] = {Value(1.0)}; invoke(t225268, NM(211), SITE(142034), t225269, uint32_t(1)); }); }); invoke(t225270, NM(201), SITE(142035), nullptr, uint32_t(0)); })); Value{t225263}; }); ({ const Value t225272[] = {Value(function(w15680, "", 1, {self}, 2))}; invoke(t225271, NM(16), SITE(142036), t225272, uint32_t(1)); }); }), Value(true)}; call(G.curve3_4127, undefined, t225262, uint32_t(2)); });
(void)({ const Value t225273 = d_92069; set(self, NM(537), t225273, SITE(142037)); t225273; });
(void)({ const Value t225274 = get(self, NM(633), SITE(142038)); ({ const Value t225275[] = {d_92069, col_92065, a2_92066}; invoke(t225274, NM(181), SITE(142039), t225275, uint32_t(3)); }); });
return d_92069;
}
// S37 135067
Value w15699(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value a2_92174 = c.fn->held_()[0]; const Value u_92167 = c.fn->held_()[1]; const Value v_92168 = c.fn->held_()[2];  Value m3_92184 = c[0]; 
return ({ const Value t225549 = self; ({ const Value t225550[] = {({ const Value t225551 = f4683(a2_92174, m3_92184); ({ const Value t225552[] = {Value(function(w15700, "", 1, {u_92167, v_92168}, 2))}; invoke(t225551, NM(16), SITE(142214), t225552, uint32_t(1)); }); })}; invoke(t225549, NM(221), SITE(142215), t225550, uint32_t(1)); }); });
}
// door 135349
Value w15717(const Call& c) { (void)c;     Value D9_92241 = c[0]; 
(void)({ const Value t225823 = D9_92241; ({ const Value t225824[] = {TX(13499), Value(0.5), TX(1424), Value(0.7)}; invoke(t225823, NM(183), SITE(142345), t225824, uint32_t(4)); }); });
(void)({ const Value t225825 = D9_92241; ({ const Value t225826[] = {TX(13500), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t225825, NM(181), SITE(142346), t225826, uint32_t(2)); }); });
(void)({ const Value t225827 = D9_92241; ({ const Value t225828[] = {TX(13500), Value(0.4), TX(1424), Value(0.7)}; invoke(t225827, NM(47), SITE(142347), t225828, uint32_t(4)); }); });
(void)({ const Value t225829 = D9_92241; ({ const Value t225830[] = {({ const Value t225831 = D9_92241; ({ const Value t225832[] = {Value(17.0), Value(10.0), Value(31.0), Value(16.0), Value(2.4)}; invoke(t225831, NM(82), SITE(142348), t225832, uint32_t(5)); }); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t225829, NM(181), SITE(142349), t225830, uint32_t(2)); }); });
(void)({ const Value t225833 = D9_92241; ({ const Value t225834[] = {TX(13501), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(67.0)})}), listed({Value(1.0), listed({Value(122.0), Value(127.0), Value(131.0)})})}), Value(1.5)}; invoke(t225833, NM(236), SITE(142350), t225834, uint32_t(3)); }); });
(void)({ const Value t225835 = D9_92241; ({ const Value t225836[] = {TX(13502), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(1.0), Value(4.0)}; invoke(t225835, NM(181), SITE(142351), t225836, uint32_t(4)); }); });
(void)({ const Value t225837 = D9_92241; ({ const Value t225838[] = {TX(13503), Value(0.5), listed({Value(118.0), Value(123.0), Value(127.0)}), Value(0.5), Value(4.0)}; invoke(t225837, NM(183), SITE(142352), t225838, uint32_t(5)); }); });
(void)({ const Value t225839 = D9_92241; ({ const Value t225840[] = {({ const Value t225841 = D9_92241; ({ const Value t225842[] = {Value(8.0), Value(34.0), Value(7.0)}; invoke(t225841, NM(15), SITE(142353), t225842, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t225839, NM(181), SITE(142354), t225840, uint32_t(2)); }); });
(void)({ const Value t225843 = D9_92241; ({ const Value t225844[] = {({ const Value t225845 = D9_92241; ({ const Value t225846[] = {Value(8.0), Value(34.0), Value(7.0)}; invoke(t225845, NM(15), SITE(142355), t225846, uint32_t(3)); }); }), Value(0.4), TX(2532), Value(0.35)}; invoke(t225843, NM(47), SITE(142356), t225844, uint32_t(4)); }); });
return undefined;
}
// function 137591
Value w15886(const Call& c) { (void)c;     Value p_92935 = c[0]; 
return element(p_92935, 0.0);
}
// pat 137820
Value w15922(const Call& c) { Globals& G = *now_; (void)c;     Value o_93033 = c[0]; Value u_93034 = c[1]; 
(void)({ const Value t228606[] = {o_93033, Value(G.STAND2_4228), Value(3.0), Value(14.0), TX(2111), TX(2743)}; call(G.pose2_4244, undefined, t228606, uint32_t(6)); });
(void)({ const double t228607 = 0.36; put(o_93033, Value(11.0), Value(t228607)); t228607; });
(void)({ const double t228609 = ((-0.12) + ({ double t228608 = (0.06 * std::fabs(std::sin(((num(u_93034) * G.TAU62_4201) * 1.3)))); (t228608 * (less(u_93034, Value(1.8), 0) ? 1.0 : 0.0)); })); put(o_93033, Value(12.0), Value(t228609)); t228609; });
return undefined;
}
// turn4 138341
Value w15942(const Call& c) { (void)c;     Value to_93122 = c[0]; Value t228885 = c[1]; if (t228885.undef()) t228885 = Value(0.45); Value d_93123 = t228885; 
return made(SHAPE(2190), {TX(1857), to_93122, d_93123});
}
// function 143338
Value w16362(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_95316 = c[0]; 
return Value(((num(get(self, NM(122), SITE(150825))) - num(t_95316)) < 60.0));
}
// quiet 143415
Value w16382(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value below2_95377 = c[0]; Value s2_95378 = c[1]; Value t236208 = c[2]; if (t236208.undef()) t236208 = Value(0.0); Value older_95379 = t236208; 
for (Walk t236209(({ Arr* t236210 = array(1); spread(t236210, get(self, NM(1358), SITE(151046))); Value{t236210}; })); t236209.next();) { Value v_95380 = t236209.now();
if (((less(get(v_95380, NM(3609), SITE(151047)), below2_95377, 2) && less(Value(({ Value t236211 = get(self, NM(122), SITE(151048)); (num(t236211) - num(get(v_95380, NM(100), SITE(151049)))); })), older_95379, 3)) && (!equal(get(v_95380, NM(2093), SITE(151050)), TX(13979)) || less(below2_95377, Value(2.0), 1)))) {
(void)({ const Value t236212 = self; ({ const Value t236213[] = {v_95380, s2_95378}; invoke(t236212, NM(913), SITE(151051), t236213, uint32_t(2)); }); });
}
}
(void)({ const Value t236216 = ({ const Value t236214 = get(self, NM(445), SITE(151052)); ({ const Value t236215[] = {Value(function(w16383, "", 1, {below2_95377}, 2))}; invoke(t236214, NM(52), SITE(151053), t236215, uint32_t(1)); }); }); set(self, NM(445), t236216, SITE(151054)); t236216; });
return undefined;
}
// function 143919
Value w16607(const Call& c) { Globals& G = *now_; (void)c;     Value e_95689 = c[0]; 
return Value(({ double t238040 = ({ double t238037 = ({ Value t238035 = ({ const Value t238032[] = {e_95689, TX(1875), TX(7284)}; call(G.at12_4391, undefined, t238032, uint32_t(3)); }); (num(t238035) * num(({ const Value t238033 = e_95689; ({ const Value t238034[] = {Value(168.0), Value(242.0), Value(7.0)}; invoke(t238033, NM(395), SITE(152151), t238034, uint32_t(3)); }); }))); }); (t238037 * num(({ const Value t238036[] = {get(e_95689, NM(104), SITE(152152)), Value(23.0), Value(27.0)}; call(G.up3_4389, undefined, t238036, uint32_t(3)); }))); }); (t238040 * num(({ const Value t238038 = e_95689; ({ const Value t238039[] = {Value(16.0), Value(28.0)}; invoke(t238038, NM(377), SITE(152153), t238039, uint32_t(2)); }); }))); }));
}
// function 144075
Value w16700(const Call& c) { (void)c;     Value e_95790 = c[0]; 
return Value(({ double t238543 = ({ Value t238540 = ({ const Value t238536 = e_95790; ({ const Value t238537[] = {TX(88), TX(7995), TX(1799)}; invoke(t238536, NM(53), SITE(152406), t238537, uint32_t(3)); }); }); (num(t238540) * (truthy(({ const Value t238538 = e_95790; ({ const Value t238539[] = {TX(1743)}; invoke(t238538, NM(53), SITE(152407), t238539, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t238543 * num(({ Value t238542 = ({ Value t238541 = get(e_95790, NM(3663), SITE(152408)); add(t238541, Value((num(get(e_95790, NM(3664), SITE(152409))) * 1.4))); }); add(t238542, Value((0.3 * num(get(e_95790, NM(263), SITE(152410)))))); }))); }));
}
// function 144126
Value w16748(const Call& c) { (void)c;     Value e_95838 = c[0]; 
return Value((({ double t238849 = ({ Value t238847 = ({ const Value t238845 = e_95838; ({ const Value t238846[] = {TX(52)}; invoke(t238845, NM(53), SITE(152585), t238846, uint32_t(1)); }); }); (num(t238847) * double(!equal(get(e_95838, NM(376), SITE(152586)), TX(14043)))); }); (t238849 * num(({ Value t238848 = get(e_95838, NM(263), SITE(152587)); add(t238848, get(e_95838, NM(3664), SITE(152588))); }))); }) * 0.7));
}
// function 144138
Value w16759(const Call& c) { (void)c;     Value e_95849 = c[0]; 
return Value((({ Value t238920 = ({ Value t238917 = ({ Value t238916 = get(e_95849, NM(326), SITE(152620)); add(t238916, Value((0.5 * num(get(e_95849, NM(3664), SITE(152621)))))); }); add(t238917, Value((0.5 * num(get(e_95849, NM(3663), SITE(152622)))))); }); (num(t238920) * num(({ const Value t238918 = e_95849; ({ const Value t238919[] = {TX(14020)}; invoke(t238918, NM(53), SITE(152623), t238919, uint32_t(1)); }); }))); }) * 0.8));
}
// function 144147
Value w16773(const Call& c) { Globals& G = *now_; (void)c;     Value e_95863 = c[0]; 
return Value(({ double t239046 = ({ Value t239043 = ({ Value t239041 = get(e_95863, NM(326), SITE(152687)); add(t239041, Value((0.6 * num(get(e_95863, NM(3664), SITE(152688)))))); }); (num(t239043) * num(({ const Value t239042[] = {get(e_95863, NM(104), SITE(152689)), Value(11.0), Value(17.0)}; call(G.up4_4411, undefined, t239042, uint32_t(3)); }))); }); (t239046 * num(({ const Value t239044 = e_95863; ({ const Value t239045[] = {TX(88), TX(1903), TX(1799), TX(182), TX(52), TX(7995)}; invoke(t239044, NM(53), SITE(152690), t239045, uint32_t(6)); }); }))); }));
}
// function 144150
Value w16784(const Call& c) { (void)c;     Value e_95874 = c[0]; 
return ({ const Value t239115 = e_95874; ({ const Value t239116[] = {TX(199)}; invoke(t239115, NM(53), SITE(152731), t239116, uint32_t(1)); }); });
}
// turn 146005
Value w16991(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t242142 = c[0]; if (t242142.undef()) t242142 = Value(0.25); Value s2_96706 = t242142; 
if (truthy(({ const Value t242144 = get(self, NM(924), SITE(155602)); !truthy(t242144) ? t242144 : Value(({ Value t242143 = get(self, NM(1992), SITE(155603)); equal(t242143, get(get(self, NM(182), SITE(155604)), NM(1992), SITE(155605))); })); }))) {
{ try {
(void)({ const Value t242146 = get(get(self, NM(924), SITE(155606)), NM(627), SITE(155607)); ({ const Value t242147[] = {({ const Value t242148 = self; invoke(t242148, NM(627), SITE(155608), nullptr, uint32_t(0)); }), get(get(self, NM(1992), SITE(155609)), NM(3625), SITE(155610)), s2_96706}; invoke(t242146, NM(3627), SITE(155611), t242147, uint32_t(3)); }); });
(void)({ const Value t242149 = get(get(self, NM(341), SITE(155612)), NM(3645), SITE(155613)); ({ const Value t242150[] = {element(({ Value t242151 = G.PLACE3_4442; element(t242151, get(self, NM(726), SITE(155614))); }), 1.0), get(get(self, NM(1992), SITE(155615)), NM(3625), SITE(155616)), Value((num(s2_96706) / 3.0))}; invoke(t242149, NM(3627), SITE(155617), t242150, uint32_t(3)); }); });
}
 catch (Thrown& t242145) { (void)t242145; 
} }
}
return undefined;
}
// boots 146817
Value w17137(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_97125 = c[0]; Value dt_97126 = c[1]; 
Value sc_97127 = get(self, NM(1989), SITE(156732)); Value open11_97128 = ({ const Value t243432 = ({ const Value t243429 = ({ const bool t243428 = less(get(t_97125, NM(1840), SITE(156733)), Value(0.0), 2); !t243428 ? Value(t243428) : get(sc_97127, NM(2021), SITE(156734)); }); !truthy(t243429) ? t243429 : Value(less(get(get(sc_97127, NM(2021), SITE(156735)), NM(1019), SITE(156736)), Value(3.0), 0)); }); truthy(t243432) ? t243432 : ({ const Value t243431 = ({ const bool t243430 = less(get(t_97125, NM(1847), SITE(156737)), Value(0.0), 2); !t243430 ? Value(t243430) : get(sc_97127, NM(82), SITE(156738)); }); !truthy(t243431) ? t243431 : Value(equal(get(get(sc_97127, NM(82), SITE(156739)), NM(1019), SITE(156740)), Value(1.0))); }); }); Value at14_97129 = ({ Value t243433 = get(sc_97127, NM(222), SITE(156741)); add(t243433, (less(get(t_97125, NM(1840), SITE(156745)), Value(0.0), 2) ? get(get(sc_97127, NM(128), SITE(156742)), NM(1916), SITE(156743)) : Value((num(get(sc_97127, NM(1118), SITE(156744))) * 0.5)))); });
if (!truthy(open11_97128)) {
{
(void)({ const double t243434 = 0.0; set(self, NM(1677), Value(t243434), SITE(156746)); t243434; });
(void)({ const Value t243435 = Value(array()); set(self, NM(626), t243435, SITE(156747)); t243435; });
(void)({ const Value t243436 = null; set(self, NM(1705), t243436, SITE(156748)); t243436; });
return undefined;
}
}
(void)({ const double t243439 = Jmin(1.0, num(({ Value t243438 = ({ const Value t243437 = get(self, NM(1677), SITE(156749)); truthy(t243437) ? t243437 : Value(0.0); }); add(t243438, Value((num(dt_97126) / 7.0))); }))); set(self, NM(1677), Value(t243439), SITE(156750)); t243439; });
(void)({ const Value t243440 = at14_97129; set(self, NM(3767), t243440, SITE(156751)); t243440; });
if (!truthy(get(self, NM(1705), SITE(156752)))) {
(void)({ const Value t243441 = construct(global(NM(396), SITE(156753)), nullptr, uint32_t(0)); set(self, NM(1705), t243441, SITE(156754)); t243441; });
}
Value m3_97130 = get(self, NM(1659), SITE(156755)); Value who4_97131 = ({ const Value t243444 = ({ const Value t243442 = get(sc_97127, NM(129), SITE(156756)); ({ const Value t243443[] = {Value(function(w17138, "", 1, {}, 2))}; invoke(t243442, NM(52), SITE(156757), t243443, uint32_t(1)); }); }); ({ const Value t243445[] = {Value(function(w17139, "", 1, {}, 2))}; invoke(t243444, NM(16), SITE(156758), t243445, uint32_t(1)); }); });
if (!equal(get(m3_97130, NM(7), SITE(156759)), null)) {
(void)({ const Value t243446 = who4_97131; ({ const Value t243447[] = {listed({m3_97130, get(m3_97130, NM(7), SITE(156760))})}; invoke(t243446, NM(2), SITE(156761), t243447, uint32_t(1)); }); });
}
for (Walk t243448(who4_97131); t243448.next();) { const Value t243449 = listOf(t243448.now()); Value a2_97134 = element(t243449, 0.0); Value x_97135 = element(t243449, 1.0);
{
Value f3_97136 = ({ const Value t243450 = get(self, NM(1705), SITE(156762)); ({ const Value t243451[] = {a2_97134}; invoke(t243450, NM(176), SITE(156763), t243451, uint32_t(1)); }); });
if (!truthy(f3_97136)) {
(void)({ const Value t243452 = get(self, NM(1705), SITE(156764)); ({ const Value t243453[] = {a2_97134, (f3_97136 = made(SHAPE(2375), {x_97135, Value(0.0), Value(0.0)}))}; invoke(t243452, NM(179), SITE(156765), t243453, uint32_t(2)); }); });
}
if (({ double t243454 = std::fabs((num(x_97135) - num(at14_97129))); (t243454 < (0.3 + (0.62 * num(get(self, NM(1677), SITE(156766)))))); })) {
(void)({ const double t243455 = 1.0; set(f3_97136, NM(488), Value(t243455), SITE(156767)); t243455; });
}
double d_97137 = (num(x_97135) - num(get(f3_97136, NM(7), SITE(156768))));
if ((std::fabs(d_97137) >= 0.68)) {
{
(void)({ const Value t243456 = x_97135; set(f3_97136, NM(7), t243456, SITE(156769)); t243456; });
(void)({ const Value t243457 = f3_97136; const Value t243459 = get(t243457, NM(84), SITE(156770)); const double t243460 = double(i32(num(t243459)) ^ i32(1.0)); set(t243457, NM(84), Value(t243460), SITE(156771)); t243460; });
if (less(get(f3_97136, NM(488), SITE(156772)), Value(0.1), 1)) {
{
(void)({ const Value t243461 = get(self, NM(626), SITE(156773)); ({ const Value t243462[] = {listed({x_97135, Value(Jsign(d_97137)), get(f3_97136, NM(84), SITE(156774)), get(f3_97136, NM(488), SITE(156775))})}; invoke(t243461, NM(2), SITE(156776), t243462, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(626), SITE(156777)), SITE(156778)), Value(60.0), 1)) {
(void)({ const Value t243463 = get(self, NM(626), SITE(156779)); invoke(t243463, NM(242), SITE(156780), nullptr, uint32_t(0)); });
}
(void)({ const Value t243464 = f3_97136; const Value t243466 = get(t243464, NM(488), SITE(156781)); const double t243467 = (num(t243466) * 0.86); set(t243464, NM(488), Value(t243467), SITE(156782)); t243467; });
}
}
}
}
}
}
return undefined;
}
// tell 147951
Value w17224(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_97615 = c[0]; Value t245002 = c[1]; if (t245002.undef()) t245002 = Value(true); Value strip5_97616 = t245002; 
if ((Jmod(num(get(self, NM(115), SITE(157977))), 60.0) == 1.0)) {
{
(void)f1745();
(void)({ const Value t245003 = Value(object()); set(self, NM(2039), t245003, SITE(157978)); t245003; });
}
}
Value h4_97617 = get(self, NM(120), SITE(157979)); Value own8_97618 = ({ const Value t245005 = ({ const Value t245004 = strip5_97616; !truthy(t245004) ? t245004 : Value(!truthy(get(self, NM(1161), SITE(157980)))); }); !truthy(t245005) ? t245005 : Value(!truthy(get(self, NM(2128), SITE(157981)))); });
if (truthy(strip5_97616)) {
(void)({ const Value t245006 = self; ({ const Value t245007[] = {send2_97615}; invoke(t245006, NM(1193), SITE(157982), t245007, uint32_t(1)); }); });
}
(void)({ const Value t245008 = get(get(self, NM(3519), SITE(157983)), NM(2242), SITE(157984)); ({ const Value t245009[] = {send2_97615, made(SHAPE(837), {({ Obj* t245010 = object(5); copyInto(t245010, h4_97617); t245010->put(NM(84), Value(0.0)); t245010->put(NM(1857), (truthy(strip5_97616) ? get(h4_97617, NM(1857), SITE(157985)) : Value(0.0))); t245010->put(NM(541), (truthy(own8_97618) ? get(h4_97617, NM(273), SITE(157986)) : Value(0.0))); t245010->put(NM(490), (truthy(own8_97618) ? get(h4_97617, NM(104), SITE(157987)) : Value(20.0))); Value{t245010}; })})}; invoke(t245008, NM(2112), SITE(157988), t245009, uint32_t(2)); }); });
return undefined;
}
// tar 148065
Value w17239(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_97705 = c[0]; Value as_97706 = c[1]; Value need3_97707 = c[2]; Value snow2_97708 = c[3]; Value soil_97709 = c[4]; 
Value h4_97710 = get(self, NM(120), SITE(158219)); Value own8_97711 = ({ Value t245241; t245241 = ({ const Value t245242 = get(K_97705, NM(1746), SITE(158220)); if (t245242.none()) goto L245240; get(t245242, NM(1433), SITE(158221)); }); L245240: t245241; }); double gy_97712 = ({ double t245244 = ({ double t245243 = (num(element(as_97706, 0.0)) * 0.3); (t245243 + (num(element(as_97706, 1.0)) * 0.59)); }); (t245244 + (num(element(as_97706, 2.0)) * 0.11)); }); bool race_97713 = !equal(get(self, NM(1169), SITE(158222)), Value(false));
if (race_97713) {
{
(void)(as_97706 = ({ const Value t245245 = self; ({ const Value t245246[] = {({ const Value t245247 = own8_97711; truthy(t245247) ? t245247 : listed({Value(58.0), Value(61.0), Value(65.0)}); })}; invoke(t245245, NM(3777), SITE(158223), t245246, uint32_t(1)); }); }));
(void)({ const Value t245252 = ({ const Value t245248[] = {get(K_97705, NM(32), SITE(158224)), ({ const Value t245249 = self; ({ const Value t245250[] = {listed({Value(214.0), Value(218.0), Value(220.0)})}; invoke(t245249, NM(3777), SITE(158225), t245250, uint32_t(1)); }); }), ({ const Value t245251[] = {get(get(K_97705, NM(171), SITE(158226)), NM(203), SITE(158227)), Value(0.15), Value(0.7)}; call(G.ease_225, undefined, t245251, uint32_t(3)); })}; call(G.mixc2_1629, undefined, t245248, uint32_t(3)); }); set(K_97705, NM(32), t245252, SITE(158228)); t245252; });
}
}
if (((race_97713 && less(get(h4_97710, NM(2906), SITE(158229)), Value(0.0), 1)) && less(get(get(K_97705, NM(171), SITE(158230)), NM(203), SITE(158231)), Value(0.15), 1))) {
{
Value w_97714 = ({ const Value t245253 = self; ({ const Value t245254[] = {listed({Value(208.0), Value(226.0), Value(255.0)})}; invoke(t245253, NM(3777), SITE(158232), t245254, uint32_t(1)); }); });
(void)(snow2_97708 = ({ const Value t245255 = snow2_97708; ({ const Value t245256[] = {Value(function(w17240, "", 2, {w_97714}, 2))}; invoke(t245255, NM(16), SITE(158233), t245256, uint32_t(1)); }); }));
}
}
(void)({ const Value t245261 = ({ const Value t245257[] = {(race_97713 ? as_97706 : ({ const Value t245258[] = {({ const Value t245259[] = {as_97706, listed({Value(gy_97712), Value(gy_97712), Value((gy_97712 * 1.03))}), Value(0.6)}; call(G.mixc2_1629, undefined, t245259, uint32_t(3)); }), listed({Value(50.0), Value(54.0), Value(58.0)}), Value((0.55 * num(need3_97707)))}; call(G.mixc2_1629, undefined, t245258, uint32_t(3)); })), snow2_97708, Value((0.8 * num(({ const Value t245260[] = {get(h4_97710, NM(2906), SITE(158234)), Value(0.0), Value(0.8)}; call(G.ease_225, undefined, t245260, uint32_t(3)); }))))}; call(G.mixc2_1629, undefined, t245257, uint32_t(3)); }); set(self, NM(1305), t245261, SITE(158235)); t245261; });
(void)({ const Value t245264 = ({ const Value t245262[] = {({ const Value t245263[] = {get(self, NM(1305), SITE(158236)), G.WHITE30_4481, Value((0.1 + (0.06 * num(get(get(K_97705, NM(171), SITE(158237)), NM(263), SITE(158238))))))}; call(G.mixc2_1629, undefined, t245263, uint32_t(3)); }), Value(0.8)}; call(G.css2_1628, undefined, t245262, uint32_t(2)); }); set(self, NM(955), t245264, SITE(158239)); t245264; });
(void)({ const Value t245267 = ({ const Value t245265[] = {({ const Value t245266[] = {soil_97709, G.WHITE30_4481, Value(0.08)}; call(G.mixc2_1629, undefined, t245266, uint32_t(3)); }), Value(0.8)}; call(G.css2_1628, undefined, t245265, uint32_t(2)); }); set(self, NM(3778), t245267, SITE(158240)); t245267; });
return undefined;
}
// lane3 148279
double f17269(Value d_97921) { 
return (less(d_97921, Value(2.0), 0) ? 0.0 : (less(d_97921, Value(5.0), 0) ? 1.0 : (less(d_97921, Value(10.0), 0) ? 2.0 : (less(d_97921, Value(17.0), 0) ? 3.0 : (less(d_97921, Value(30.0), 0) ? 4.0 : (less(d_97921, Value(50.0), 0) ? 5.0 : 6.0))))));
}
// constructor 149050
Value w17343(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t246728 = false; set(self, NM(101), Value(t246728), SITE(159536)); t246728; });
(void)({ const double t246729 = 0.0; set(self, NM(96), Value(t246729), SITE(159537)); t246729; });
(void)({ const Value t246730 = null; set(self, NM(1200), t246730, SITE(159538)); t246730; });
(void)({ const double t246731 = 0.0; set(self, NM(2437), Value(t246731), SITE(159539)); t246731; });
(void)({ const double t246732 = 0.0; set(self, NM(856), Value(t246732), SITE(159540)); t246732; });
(void)({ const double t246733 = 0.0; set(self, NM(122), Value(t246733), SITE(159541)); t246733; });
return self;
}
// function 149565
Value w17395(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_98522 = c[0]; 
(void)({ const Value t247353 = global(NM(2281), SITE(160265)); ({ const Value t247354[] = {TX(13782), get(e_98522, NM(2597), SITE(160266))}; invoke(t247353, NM(36), SITE(160267), t247354, uint32_t(2)); }); });
(void)({ const Value t247355 = null; set(self, NM(2696), t247355, SITE(160268)); t247355; });
(void)({ const Value t247356 = TX(13785); set(self, NM(3520), t247356, SITE(160269)); t247356; });
return undefined;
}
// put6 150227
Value f17469(double y2_98881, Value L3_98882, Value L0__98883, Value L0_98748, double e_98729, Value x_98704, Value at14_98879, Value soft9_98727, Value range3_98755, Box* pour_98743, Box* fuel2_98744, Box* level2_98746) { if (missing(L0__98883)) L0__98883 = L0_98748; 
double W0_98884 = (e_98729 - num(L0__98883)); double air_98886 = (truthy(at14_98879) ? 8.0 : 11.0);
while ((less(lengthOf(L3_98882, SITE(161829)), Value(1.0), 1) && less(f17471(L3_98882, air_98886, x_98704), Value(W0_98884), 1))) {
{
Box* k_98894 = box(Value(0.0));
(void)({ const Value t248621 = L3_98882; ({ const Value t248622[] = {Value(function(w17473, "", 2, {L3_98882, Value(reinterpret_cast<uint64_t>(k_98894), 0)}, 2))}; invoke(t248621, NM(21), SITE(161830), t248622, uint32_t(1)); }); });
(void)({ const Value t248623 = L3_98882; ({ const Value t248624[] = {k_98894->v, Value(1.0)}; invoke(t248623, NM(318), SITE(161831), t248624, uint32_t(2)); }); });
}
}
double n3_98888 = (num(lengthOf(L3_98882, SITE(161832))) - 1.0); double gap3_98889 = (truthy(n3_98888) ? ((W0_98884 - num(({ const Value t248625 = L3_98882; ({ const Value t248626[] = {Value(function(w17474, "", 2, {x_98704}, 2)), Value(0.0)}; invoke(t248625, NM(498), SITE(161833), t248626, uint32_t(2)); }); }))) / n3_98888) : 0.0);
Box* X_98890 = box(L0__98883);
(void)({ const Value t248627 = L3_98882; ({ const Value t248628[] = {Value(function(w17475, "", 2, {soft9_98727, x_98704, Value(n3_98888), range3_98755, Value(e_98729), Value(y2_98881), Value(reinterpret_cast<uint64_t>(X_98890), 0), Value(reinterpret_cast<uint64_t>(pour_98743), 0), Value(reinterpret_cast<uint64_t>(fuel2_98744), 0), Value(reinterpret_cast<uint64_t>(level2_98746), 0), L3_98882, Value(gap3_98889)}, 2))}; invoke(t248627, NM(21), SITE(161834), t248628, uint32_t(1)); }); });
return undefined;
}
// go4 150427
Value w17490(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* go4_98930 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value now4_98933 = c[0]; 
if (truthy(get(self, NM(479), SITE(161943)))) {
return undefined;
}
double dt_98934 = (truthy(get(self, NM(1271), SITE(161945))) ? Jmin(0.1, ((num(now4_98933) - num(get(self, NM(1271), SITE(161944)))) / 1000.0)) : 0.0);
(void)({ const Value t248754 = now4_98933; set(self, NM(1271), t248754, SITE(161946)); t248754; });
if (!truthy(({ const Value t248755 = self; invoke(t248755, NM(523), SITE(161947), nullptr, uint32_t(0)); }))) {
(void)({ const Value t248756 = self; const Value t248758 = get(t248756, NM(122), SITE(161948)); const Value t248759 = add(t248758, Value(dt_98934)); set(t248756, NM(122), t248759, SITE(161949)); t248759; });
}
(void)({ const Value t248760 = self; ({ const Value t248761[] = {(truthy(({ const Value t248762 = self; invoke(t248762, NM(523), SITE(161951), nullptr, uint32_t(0)); })) ? Value(1.7) : get(self, NM(122), SITE(161950)))}; invoke(t248760, NM(307), SITE(161952), t248761, uint32_t(1)); }); });
(void)({ const Value t248763[] = {go4_98930->v}; call(global(NM(2412), SITE(161953)), undefined, t248763, uint32_t(1)); });
return undefined;
}
// draw 150437
Value w17491(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98935 = c[0]; 
Value c2_98936 = get(self, NM(128), SITE(161954)); Value x_98937 = get(self, NM(7), SITE(161955)); Value w_98938 = get(c2_98936, NM(3515), SITE(161956)); Value h4_98939 = get(c2_98936, NM(3561), SITE(161957)); double d_98940 = Jmin(3.0, num(({ const Value t248764 = global(NM(1112), SITE(161958)); truthy(t248764) ? t248764 : Value(1.0); })));
if ((!truthy(w_98938) || !truthy(h4_98939))) {
return undefined;
}
double W8_98941 = Jround((num(w_98938) * d_98940)); double H6_98942 = Jround((num(h4_98939) * d_98940));
if ((!equal(get(c2_98936, NM(27), SITE(161959)), Value(W8_98941)) || !equal(get(c2_98936, NM(40), SITE(161960)), Value(H6_98942)))) {
{
(void)({ const double t248765 = W8_98941; set(c2_98936, NM(27), Value(t248765), SITE(161961)); t248765; });
(void)({ const double t248766 = H6_98942; set(c2_98936, NM(40), Value(t248766), SITE(161962)); t248766; });
}
}
Value m3_98943 = f4802(t_98935); double S37_98944 = ({ double t248767 = (num(w_98938) / 128.0); Jmin(t248767, (num(h4_98939) / 172.0)); });
(void)({ const Value t248768 = x_98937; ({ const Value t248769[] = {Value(d_98940), Value(0.0), Value(0.0), Value(d_98940), Value(0.0), Value(0.0)}; invoke(t248768, NM(1039), SITE(161963), t248769, uint32_t(6)); }); });
(void)({ const Value t248770 = x_98937; ({ const Value t248771[] = {Value(0.0), Value(0.0), w_98938, h4_98939}; invoke(t248770, NM(1771), SITE(161964), t248771, uint32_t(4)); }); });
(void)({ const Value t248772 = x_98937; ({ const Value t248773[] = {Value((num(w_98938) / 2.0)), Value(((num(h4_98939) / 2.0) + (4.0 * S37_98944)))}; invoke(t248772, NM(180), SITE(161965), t248773, uint32_t(2)); }); });
(void)({ const Value t248774 = x_98937; ({ const Value t248775[] = {Value(S37_98944), Value(S37_98944)}; invoke(t248774, NM(155), SITE(161966), t248775, uint32_t(2)); }); });
for (Walk t248776(listed({Value((-1.0)), Value(1.0)})); t248776.next();) { Value s2_98959 = t248776.now();
{
bool on13_98960 = equal(get(m3_98943, NM(84), SITE(161967)), s2_98959);
(void)({ const Value t248777 = (on13_98960 ? TX(14321) : TX(14322)); set(x_98937, NM(158), t248777, SITE(161968)); t248777; });
(void)({ const double t248778 = 3.0; set(x_98937, NM(162), Value(t248778), SITE(161969)); t248778; });
(void)({ const Value t248779 = TX(82); set(x_98937, NM(157), t248779, SITE(161970)); t248779; });
(void)({ const Value t248780 = TX(82); set(x_98937, NM(156), t248780, SITE(161971)); t248780; });
double a0_98961 = (((-M_PI) / 2.0) + (num(s2_98959) * 0.22)); double a1_98962 = (((-M_PI) / 2.0) + (num(s2_98959) * 0.74)); double r_98963 = 82.0;
(void)({ const Value t248781 = x_98937; invoke(t248781, NM(159), SITE(161972), nullptr, uint32_t(0)); });
(void)({ const Value t248782 = x_98937; ({ const Value t248783[] = {Value(0.0), Value(0.0), Value(r_98963), Value(a0_98961), Value(a1_98962), Value(less(s2_98959, Value(0.0), 0))}; invoke(t248782, NM(175), SITE(161973), t248783, uint32_t(6)); }); });
(void)({ const Value t248784 = x_98937; invoke(t248784, NM(163), SITE(161974), nullptr, uint32_t(0)); });
double ex_98964 = (std::cos(a1_98962) * r_98963); double ey_98965 = (std::sin(a1_98962) * r_98963); double ux_98966 = ((-std::sin(a1_98962)) * num(s2_98959)); double uy_98967 = (std::cos(a1_98962) * num(s2_98959));
(void)({ const Value t248785 = x_98937; invoke(t248785, NM(159), SITE(161975), nullptr, uint32_t(0)); });
(void)({ const Value t248786 = x_98937; ({ const Value t248787[] = {Value(((ex_98964 - (ux_98966 * 8.0)) - (uy_98967 * 6.0))), Value(((ey_98965 - (uy_98967 * 8.0)) + (ux_98966 * 6.0)))}; invoke(t248786, NM(166), SITE(161976), t248787, uint32_t(2)); }); });
(void)({ const Value t248788 = x_98937; ({ const Value t248789[] = {Value(ex_98964), Value(ey_98965)}; invoke(t248788, NM(165), SITE(161977), t248789, uint32_t(2)); }); });
(void)({ const Value t248790 = x_98937; ({ const Value t248791[] = {Value(((ex_98964 - (ux_98966 * 8.0)) + (uy_98967 * 6.0))), Value(((ey_98965 - (uy_98967 * 8.0)) - (ux_98966 * 6.0)))}; invoke(t248790, NM(165), SITE(161978), t248791, uint32_t(2)); }); });
(void)({ const Value t248792 = x_98937; invoke(t248792, NM(163), SITE(161979), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t248793 = x_98937; ({ const Value t248794[] = {Value(((num(get(m3_98943, NM(363), SITE(161980))) * M_PI) / 180.0))}; invoke(t248793, NM(556), SITE(161981), t248794, uint32_t(1)); }); });
double pw_98945 = 66.0; double ph_98946 = 132.0;
(void)({ const Value t248795 = TX(14323); set(x_98937, NM(25), t248795, SITE(161982)); t248795; });
(void)f17492(4.5, 9.0, x_98937, pw_98945, ph_98946);
(void)({ const Value t248796 = x_98937; invoke(t248796, NM(161), SITE(161983), nullptr, uint32_t(0)); });
(void)({ const Value t248797 = TX(5787); set(x_98937, NM(25), t248797, SITE(161984)); t248797; });
(void)f17492(3.0, 9.0, x_98937, pw_98945, ph_98946);
(void)({ const Value t248798 = x_98937; invoke(t248798, NM(161), SITE(161985), nullptr, uint32_t(0)); });
(void)({ const Value t248799 = x_98937; invoke(t248799, NM(31), SITE(161986), nullptr, uint32_t(0)); });
(void)f17492(0.0, 9.0, x_98937, pw_98945, ph_98946);
(void)({ const Value t248800 = x_98937; invoke(t248800, NM(290), SITE(161987), nullptr, uint32_t(0)); });
double top2_98948 = (-22.0); double foot8_98949 = (ph_98946 / 2.0);
Value g_98953 = ({ const Value t248801 = x_98937; ({ const Value t248802[] = {Value(0.0), Value(((-ph_98946) / 2.0)), Value(0.0), Value(top2_98948)}; invoke(t248801, NM(265), SITE(161988), t248802, uint32_t(4)); }); });
(void)({ const Value t248803 = g_98953; ({ const Value t248804[] = {Value(0.0), TX(14324)}; invoke(t248803, NM(43), SITE(161989), t248804, uint32_t(2)); }); });
(void)({ const Value t248805 = g_98953; ({ const Value t248806[] = {Value(1.0), TX(14325)}; invoke(t248805, NM(43), SITE(161990), t248806, uint32_t(2)); }); });
(void)({ const Value t248807 = g_98953; set(x_98937, NM(25), t248807, SITE(161991)); t248807; });
(void)({ const Value t248808 = x_98937; ({ const Value t248809[] = {Value(((-pw_98945) / 2.0)), Value(((-ph_98946) / 2.0)), Value(pw_98945), Value((((ph_98946 / 2.0) + top2_98948) + 1.0))}; invoke(t248808, NM(44), SITE(161992), t248809, uint32_t(4)); }); });
(void)({ const Value t248810 = TX(14326); set(x_98937, NM(25), t248810, SITE(161993)); t248810; });
(void)({ const Value t248811 = x_98937; ({ const Value t248812[] = {Value(((-pw_98945) / 2.0)), Value(top2_98948), Value(pw_98945), Value((foot8_98949 - top2_98948))}; invoke(t248811, NM(44), SITE(161994), t248812, uint32_t(4)); }); });
(void)({ const Value t248813 = TX(14327); set(x_98937, NM(25), t248813, SITE(161995)); t248813; });
(void)({ const Value t248814 = x_98937; invoke(t248814, NM(159), SITE(161996), nullptr, uint32_t(0)); });
(void)({ const Value t248815 = x_98937; ({ const Value t248816[] = {Value(((-pw_98945) / 2.0)), Value((top2_98948 + 1.0))}; invoke(t248815, NM(166), SITE(161997), t248816, uint32_t(2)); }); });
{ double i_98974 = 0.0;
for (; (i_98974 <= 12.0); (i_98974 = (i_98974 + 1.0))) {
(void)({ const Value t248818 = x_98937; ({ const Value t248819[] = {Value((((-pw_98945) / 2.0) + ((i_98974 * pw_98945) / 12.0))), Value(({ double t248820 = ((top2_98948 - 3.0) - (2.4 * std::sin(((i_98974 * 1.3) + 0.6)))); (t248820 - (1.6 * std::sin((i_98974 * 2.9)))); }))}; invoke(t248818, NM(165), SITE(161998), t248819, uint32_t(2)); }); });
} }
(void)({ const Value t248821 = x_98937; ({ const Value t248822[] = {Value((pw_98945 / 2.0)), Value((top2_98948 + 1.0))}; invoke(t248821, NM(165), SITE(161999), t248822, uint32_t(2)); }); });
(void)({ const Value t248823 = x_98937; invoke(t248823, NM(161), SITE(162000), nullptr, uint32_t(0)); });
(void)({ const Value t248824 = TX(14328); set(x_98937, NM(25), t248824, SITE(162001)); t248824; });
(void)({ const Value t248825 = x_98937; invoke(t248825, NM(159), SITE(162002), nullptr, uint32_t(0)); });
(void)({ const Value t248826 = x_98937; ({ const Value t248827[] = {Value(f17494(Value(0.0), 0.0, m3_98943)), Value(top2_98948)}; invoke(t248826, NM(166), SITE(162003), t248827, uint32_t(2)); }); });
(void)({ const Value t248828 = x_98937; ({ const Value t248829[] = {Value(f17494(Value(1.0), 0.0, m3_98943)), Value(top2_98948)}; invoke(t248828, NM(165), SITE(162004), t248829, uint32_t(2)); }); });
(void)({ const Value t248830 = x_98937; ({ const Value t248831[] = {Value(f17494(Value(1.0), 1.0, m3_98943)), Value(foot8_98949)}; invoke(t248830, NM(165), SITE(162005), t248831, uint32_t(2)); }); });
(void)({ const Value t248832 = x_98937; ({ const Value t248833[] = {Value(f17494(Value(0.0), 1.0, m3_98943)), Value(foot8_98949)}; invoke(t248832, NM(165), SITE(162006), t248833, uint32_t(2)); }); });
(void)({ const Value t248834 = x_98937; invoke(t248834, NM(161), SITE(162007), nullptr, uint32_t(0)); });
(void)({ const Value t248835 = TX(14329); set(x_98937, NM(25), t248835, SITE(162008)); t248835; });
for (Walk t248836(listed({Value(0.02), Value(0.98)})); t248836.next();) { Value u_98975 = t248836.now();
{
(void)({ const Value t248837 = x_98937; invoke(t248837, NM(159), SITE(162009), nullptr, uint32_t(0)); });
(void)({ const Value t248838 = x_98937; ({ const Value t248839[] = {Value(f17494(u_98975, 0.0, m3_98943)), Value(top2_98948)}; invoke(t248838, NM(166), SITE(162010), t248839, uint32_t(2)); }); });
(void)({ const Value t248840 = x_98937; ({ const Value t248841[] = {Value(f17494(add(u_98975, Value(0.022)), 0.0, m3_98943)), Value(top2_98948)}; invoke(t248840, NM(165), SITE(162011), t248841, uint32_t(2)); }); });
(void)({ const Value t248842 = x_98937; ({ const Value t248843[] = {Value(f17494(add(u_98975, Value(0.022)), 1.0, m3_98943)), Value(foot8_98949)}; invoke(t248842, NM(165), SITE(162012), t248843, uint32_t(2)); }); });
(void)({ const Value t248844 = x_98937; ({ const Value t248845[] = {Value(f17494(u_98975, 1.0, m3_98943)), Value(foot8_98949)}; invoke(t248844, NM(165), SITE(162013), t248845, uint32_t(2)); }); });
(void)({ const Value t248846 = x_98937; invoke(t248846, NM(161), SITE(162014), nullptr, uint32_t(0)); });
}
}
{ double i_98976 = 0.0;
for (; (i_98976 < 7.0); (i_98976 = (i_98976 + 1.0))) {
{
double z_98977 = ({ double t248848 = (i_98976 + 1.0); (t248848 - Jmod((num(t_98935) * 1.9), 1.0)); }); double a2_98978 = (1.0 / (1.0 + (z_98977 * 1.15))); double b_98979 = (1.0 / (1.0 + ((z_98977 + 0.42) * 1.15)));
if ((a2_98978 <= 0.0)) {
continue;
}
double v0_98980 = Jmin(1.0, (a2_98978 * 1.32)); double v1_98981 = Jmin(1.0, (b_98979 * 1.32));
if ((v0_98980 <= v1_98981)) {
continue;
}
(void)({ const Value t248849 = x_98937; invoke(t248849, NM(159), SITE(162015), nullptr, uint32_t(0)); });
(void)({ const Value t248850 = x_98937; ({ const Value t248851[] = {Value(f17494(Value(0.489), v1_98981, m3_98943)), f17495(v1_98981, top2_98948, foot8_98949)}; invoke(t248850, NM(166), SITE(162016), t248851, uint32_t(2)); }); });
(void)({ const Value t248852 = x_98937; ({ const Value t248853[] = {Value(f17494(Value(0.511), v1_98981, m3_98943)), f17495(v1_98981, top2_98948, foot8_98949)}; invoke(t248852, NM(165), SITE(162017), t248853, uint32_t(2)); }); });
(void)({ const Value t248854 = x_98937; ({ const Value t248855[] = {Value(f17494(Value(0.511), v0_98980, m3_98943)), f17495(v0_98980, top2_98948, foot8_98949)}; invoke(t248854, NM(165), SITE(162018), t248855, uint32_t(2)); }); });
(void)({ const Value t248856 = x_98937; ({ const Value t248857[] = {Value(f17494(Value(0.489), v0_98980, m3_98943)), f17495(v0_98980, top2_98948, foot8_98949)}; invoke(t248856, NM(165), SITE(162019), t248857, uint32_t(2)); }); });
(void)({ const Value t248858 = x_98937; invoke(t248858, NM(161), SITE(162020), nullptr, uint32_t(0)); });
}
} }
double v_98954 = 0.72; double cw_98955 = 25.0; double cx_98956 = f17494(Value((0.28 + (0.44 * num(get(m3_98943, NM(519), SITE(162021)))))), v_98954, m3_98943); Value cy_98957 = f17495(v_98954, top2_98948, foot8_98949); double lean5_98958 = (num(({ double t248865 = ({ double t248863 = ({ Value t248861 = ({ const Value t248859[] = {Value(1.15), Value(1.6), Value(Jmod(num(t_98935), G.ROUND_4546))}; call(G.ease12_4544, undefined, t248859, uint32_t(3)); }); (num(t248861) - num(({ const Value t248860[] = {Value(1.6), Value(2.05), Value(Jmod(num(t_98935), G.ROUND_4546))}; call(G.ease12_4544, undefined, t248860, uint32_t(3)); }))); }); (t248863 - num(({ const Value t248862[] = {Value(4.65), Value(5.1), Value(Jmod(num(t_98935), G.ROUND_4546))}; call(G.ease12_4544, undefined, t248862, uint32_t(3)); }))); }); add(Value(t248865), ({ const Value t248864[] = {Value(5.1), Value(5.55), Value(Jmod(num(t_98935), G.ROUND_4546))}; call(G.ease12_4544, undefined, t248864, uint32_t(3)); })); })) * 0.06);
(void)({ const Value t248866 = x_98937; ({ const Value t248867[] = {Value(cx_98956), cy_98957}; invoke(t248866, NM(180), SITE(162022), t248867, uint32_t(2)); }); });
(void)({ const Value t248868 = TX(6404); set(x_98937, NM(25), t248868, SITE(162023)); t248868; });
(void)({ const Value t248869 = x_98937; invoke(t248869, NM(159), SITE(162024), nullptr, uint32_t(0)); });
(void)({ const Value t248870 = x_98937; ({ const Value t248871[] = {Value(0.0), Value(0.5), Value((cw_98955 * 0.56)), Value(2.2), Value(0.0), Value(0.0), Value(G.TAU67_4543)}; invoke(t248870, NM(160), SITE(162025), t248871, uint32_t(7)); }); });
(void)({ const Value t248872 = x_98937; invoke(t248872, NM(161), SITE(162026), nullptr, uint32_t(0)); });
(void)({ const Value t248873 = x_98937; ({ const Value t248874[] = {Value((-lean5_98958))}; invoke(t248873, NM(556), SITE(162027), t248874, uint32_t(1)); }); });
(void)({ const Value t248875 = TX(5184); set(x_98937, NM(25), t248875, SITE(162028)); t248875; });
(void)({ const Value t248876 = x_98937; ({ const Value t248877[] = {Value(((-cw_98955) * 0.47)), Value((-5.0)), Value(5.0), Value(5.4)}; invoke(t248876, NM(44), SITE(162029), t248877, uint32_t(4)); }); });
(void)({ const Value t248878 = x_98937; ({ const Value t248879[] = {Value(((cw_98955 * 0.47) - 5.0)), Value((-5.0)), Value(5.0), Value(5.4)}; invoke(t248878, NM(44), SITE(162030), t248879, uint32_t(4)); }); });
(void)({ const Value t248880 = TX(14330); set(x_98937, NM(25), t248880, SITE(162031)); t248880; });
(void)({ const Value t248881 = x_98937; invoke(t248881, NM(159), SITE(162032), nullptr, uint32_t(0)); });
(void)({ const Value t248882 = x_98937; ({ const Value t248883[] = {Value(((-cw_98955) / 2.0)), Value((-12.0)), Value(cw_98955), Value(9.4), Value(2.4)}; invoke(t248882, NM(1508), SITE(162033), t248883, uint32_t(5)); }); });
(void)({ const Value t248884 = x_98937; invoke(t248884, NM(161), SITE(162034), nullptr, uint32_t(0)); });
(void)({ const Value t248885 = x_98937; invoke(t248885, NM(159), SITE(162035), nullptr, uint32_t(0)); });
(void)({ const Value t248886 = x_98937; ({ const Value t248887[] = {Value(((-cw_98955) * 0.38)), Value((-11.5))}; invoke(t248886, NM(166), SITE(162036), t248887, uint32_t(2)); }); });
(void)({ const Value t248888 = x_98937; ({ const Value t248889[] = {Value(((-cw_98955) * 0.27)), Value((-18.4))}; invoke(t248888, NM(165), SITE(162037), t248889, uint32_t(2)); }); });
(void)({ const Value t248890 = x_98937; ({ const Value t248891[] = {Value((cw_98955 * 0.27)), Value((-18.4))}; invoke(t248890, NM(165), SITE(162038), t248891, uint32_t(2)); }); });
(void)({ const Value t248892 = x_98937; ({ const Value t248893[] = {Value((cw_98955 * 0.38)), Value((-11.5))}; invoke(t248892, NM(165), SITE(162039), t248893, uint32_t(2)); }); });
(void)({ const Value t248894 = x_98937; invoke(t248894, NM(161), SITE(162040), nullptr, uint32_t(0)); });
(void)({ const Value t248895 = TX(14331); set(x_98937, NM(25), t248895, SITE(162041)); t248895; });
(void)({ const Value t248896 = x_98937; invoke(t248896, NM(159), SITE(162042), nullptr, uint32_t(0)); });
(void)({ const Value t248897 = x_98937; ({ const Value t248898[] = {Value(((-cw_98955) * 0.31)), Value((-12.0))}; invoke(t248897, NM(166), SITE(162043), t248898, uint32_t(2)); }); });
(void)({ const Value t248899 = x_98937; ({ const Value t248900[] = {Value(((-cw_98955) * 0.235)), Value((-17.3))}; invoke(t248899, NM(165), SITE(162044), t248900, uint32_t(2)); }); });
(void)({ const Value t248901 = x_98937; ({ const Value t248902[] = {Value((cw_98955 * 0.235)), Value((-17.3))}; invoke(t248901, NM(165), SITE(162045), t248902, uint32_t(2)); }); });
(void)({ const Value t248903 = x_98937; ({ const Value t248904[] = {Value((cw_98955 * 0.31)), Value((-12.0))}; invoke(t248903, NM(165), SITE(162046), t248904, uint32_t(2)); }); });
(void)({ const Value t248905 = x_98937; invoke(t248905, NM(161), SITE(162047), nullptr, uint32_t(0)); });
(void)({ const Value t248906 = TX(14332); set(x_98937, NM(25), t248906, SITE(162048)); t248906; });
(void)({ const Value t248907 = x_98937; ({ const Value t248908[] = {Value((((-cw_98955) / 2.0) + 1.0)), Value((-5.6)), Value((cw_98955 - 2.0)), Value(2.6)}; invoke(t248907, NM(44), SITE(162049), t248908, uint32_t(4)); }); });
(void)({ const Value t248909 = TX(14333); set(x_98937, NM(25), t248909, SITE(162050)); t248909; });
(void)({ const Value t248910 = x_98937; ({ const Value t248911[] = {Value(((-cw_98955) * 0.46)), Value((-10.4)), Value(5.4), Value(2.5)}; invoke(t248910, NM(44), SITE(162051), t248911, uint32_t(4)); }); });
(void)({ const Value t248912 = x_98937; ({ const Value t248913[] = {Value(((cw_98955 * 0.46) - 5.4)), Value((-10.4)), Value(5.4), Value(2.5)}; invoke(t248912, NM(44), SITE(162052), t248913, uint32_t(4)); }); });
(void)({ const Value t248914 = TX(14334); set(x_98937, NM(25), t248914, SITE(162053)); t248914; });
(void)({ const Value t248915 = x_98937; ({ const Value t248916[] = {Value((-3.0)), Value((-8.6)), Value(6.0), Value(2.0)}; invoke(t248915, NM(44), SITE(162054), t248916, uint32_t(4)); }); });
(void)({ const Value t248917 = x_98937; invoke(t248917, NM(38), SITE(162055), nullptr, uint32_t(0)); });
return undefined;
}
// act 151811
Value w17637(const Call& c) { (void)c;     Value x_99194 = c[0]; Value k_99195 = c[1]; 
if (equal(k_99195, TX(38))) {
(void)({ Value t249413 = get(x_99194, NM(181), SITE(162526)); ({ const double t249412 = ({ const double t249411 = 1.0; set(get(x_99194, NM(181), SITE(162524)), NM(3865), Value(t249411), SITE(162525)); t249411; }); set(t249413, NM(2001), Value(t249412), SITE(162527)); t249412; }); });
}
return undefined;
}
// lines 151875
Value w17655(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14777)}), listed({TX(2), TX(14778)})});
}
// then 151967
Value w17688(const Call& c) { (void)c;     Value x_99238 = c[0]; Value k_99239 = c[1]; 
return (equal(k_99239, TX(2957)) ? listed({listed({TX(1392), TX(14811)}), listed({TX(2), TX(14800)}), listed({TX(2453), TX(14723), TX(14541)}), listed({TX(2453), TX(14801), TX(14541)})}) : listed({listed({TX(2453), TX(14862), TX(6409)}), listed({TX(2), TX(14863)})}));
}
// then 152239
Value w17760(const Call& c) { Globals& G = *now_; (void)c;     Value x_99314 = c[0]; Value k_99315 = c[1]; 
return (equal(k_99315, TX(15168)) ? listed({listed({TX(15135), TX(15172), TX(14663)})}) : (equal(k_99315, TX(2868)) ? listed({listed({TX(15135), TX(15173), TX(14690)})}) : listed({listed({TX(2), (truthy(({ const Value t249510[] = {x_99314}; call(G.moved_4581, undefined, t249510, uint32_t(1)); })) ? TX(15174) : TX(15175))})})));
}
// act 152240
Value w17761(const Call& c) { Globals& G = *now_; (void)c;     Value x_99316 = c[0]; Value k_99317 = c[1]; Value D9_99318 = c[2]; 
if (!truthy(get(get(get(x_99316, NM(77), SITE(162671)), NM(1984), SITE(162672)), NM(75), SITE(162673)))) {
(void)({ const Value t249511 = TX(2965); set(get(get(x_99316, NM(77), SITE(162674)), NM(1984), SITE(162675)), NM(75), t249511, SITE(162676)); t249511; });
}
if (equal(k_99317, TX(15168))) {
{
(void)({ const double t249512 = 0.0; set(get(x_99316, NM(181), SITE(162677)), NM(1742), Value(t249512), SITE(162678)); t249512; });
(void)({ const Value t249513 = D9_99318; ({ const Value t249514[] = {get(x_99316, NM(77), SITE(162679)), TX(14411)}; invoke(t249513, NM(3871), SITE(162680), t249514, uint32_t(2)); }); });
}
}
if (!truthy(({ const Value t249515[] = {x_99316}; call(G.moved_4581, undefined, t249515, uint32_t(1)); }))) {
(void)({ const Value t249516 = D9_99318; ({ const Value t249517[] = {get(x_99316, NM(77), SITE(162681))}; invoke(t249516, NM(2504), SITE(162682), t249517, uint32_t(1)); }); });
}
return undefined;
}
// function 152432
Value w17829(const Call& c) { (void)c;     Value x_99381 = c[0]; 
return Value((less(get(x_99381, NM(115), SITE(162816)), Value(9.0), 1) && less(get(x_99381, NM(115), SITE(162817)), Value(19.0), 0)));
}
// win 153533
Value w18009(const Call& c) { (void)c;      
return made(SHAPE(2468), {TX(1403), Value(1.0), TX(15379)});
}
// sitPay 153590
Value w18017(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99723 = c[0]; 
if (equal(get(get(s2_99723, NM(769), SITE(163209)), NM(135), SITE(163210)), TX(2769))) {
return ({ const Value t250145 = G.W7_4870; ({ const Value t250146[] = {s2_99723}; invoke(t250145, NM(477), SITE(163211), t250146, uint32_t(1)); }); });
}
if (!equal(get(get(s2_99723, NM(769), SITE(163212)), NM(135), SITE(163213)), TX(3012))) {
return ({ const Value t250148 = ({ Value t250147 = G.SITPAY_4781; element(t250147, get(get(s2_99723, NM(769), SITE(163214)), NM(135), SITE(163215))); }); truthy(t250148) ? t250148 : Value(0.0); });
}
Value c2_99724 = ({ const Value t250149 = get(s2_99723, NM(1391), SITE(163216)); ({ const Value t250150[] = {Value(function(w18018, "", 1, {s2_99723}, 2))}; invoke(t250149, NM(355), SITE(163217), t250150, uint32_t(1)); }); });
return (truthy(c2_99724) ? ({ const Value t250151[] = {Value(f4985(c2_99724))}; call(G.round52_4605, undefined, t250151, uint32_t(1)); }) : Value(0.0));
}
// function 153593
Value w18018(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99723 = c.fn->held_()[0];  Value c3_99725 = c[0]; 
return ({ const Value t250153 = ({ const Value t250152[] = {s2_99723, c3_99725}; call(G.fit_4783, undefined, t250152, uint32_t(2)); }); !truthy(t250153) ? t250153 : Value((f4985(c3_99725) > 1200.0)); });
}
// title 153610
Value w18053(const Call& c) { (void)c;      
return TX(15408);
}
// function 154792
Value w18237(const Call& c) { Globals& G = *now_; (void)c;   const double mine5_100137 = num(c.fn->held_()[0]);  Value i2_100140 = c[0]; 
return ({ const Value t251587 = ({ const Value t251586 = element(G.T3_4620, i2_100140); !truthy(t251586) ? t251586 : Value(((num(element(get(element(G.T3_4620, i2_100140), NM(1861), SITE(164325)), 2.0)) / mine5_100137) > 0.9)); }); !truthy(t251587) ? t251587 : Value(((num(element(get(element(G.T3_4620, i2_100140), NM(1861), SITE(164326)), 2.0)) / mine5_100137) < 1.3)); });
}
// refsOf 155605
Value w18267(const Call& c) { (void)c;     Value s2_100209 = c[0]; 
return ({ Arr* t251722 = array(3); spread(t251722, (truthy(get(s2_100209, NM(2027), SITE(164460))) ? listed({TX(3290)}) : Value(array()))); spread(t251722, ({ const Value t251723 = get(s2_100209, NM(1391), SITE(164461)); ({ const Value t251724[] = {Value(function(w18268, "", 1, {}, 2))}; invoke(t251723, NM(16), SITE(164462), t251724, uint32_t(1)); }); })); spread(t251722, ({ const Value t251725 = get(s2_100209, NM(2033), SITE(164463)); ({ const Value t251726[] = {Value(function(w18269, "", 2, {}, 2))}; invoke(t251725, NM(16), SITE(164464), t251726, uint32_t(1)); }); })); Value{t251722}; });
}
// function 155697
Value w18300(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100265 = c[0]; 
return ({ const Value t251922[] = {get(c2_100265, NM(110), SITE(164704))}; call(G.roadable_4691, undefined, t251922, uint32_t(1)); });
}
// function 155955
Value w18444(const Call& c) { (void)c;   const Value S37_100543 = c.fn->held_()[0];  Value k_100547 = c[0]; 
return listed({k_100547, element(get(S37_100543, NM(2327), SITE(165997)), k_100547)});
}
// function 156809
Value w18516(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100716 = c.fn->held_()[0]; const Value B12_100718 = c.fn->held_()[1]; const Value on13_100717 = c.fn->held_()[2];  Value m3_100719 = c[0]; Value n3_100720 = c[1]; 
return ({ const Value t253724 = get(c2_100716, NM(221), SITE(166685)); ({ const Value t253725[] = {({ const Value t253726 = c2_100716; ({ const Value t253727[] = {m3_100719}; invoke(t253726, NM(83), SITE(166686), t253727, uint32_t(1)); }); }), Value((num(B12_100718) - ({ double t253728 = (G.HIGH5_4895 - 0.34); (t253728 * num(get(get(c2_100716, NM(2206), SITE(166687)), NM(135), SITE(166688)))); }))), Value(function(w18517, "", 1, {on13_100717, n3_100720}, 2))}; invoke(t253724, NM(53), SITE(166689), t253725, uint32_t(3)); }); });
}
// still 156923
Value w18553(const Call& c) { Globals& G = *now_; (void)c;      
return G.still7_6846;
}
// function 156971
Value w18557(const Call& c) { (void)c;   const Value q2_100801 = c.fn->held_()[0]; const Value x_100793 = c.fn->held_()[1]; const Value v_100797 = c.fn->held_()[2]; const Value sc_100796 = c.fn->held_()[3]; const Value k_100798 = c.fn->held_()[4];  Value p_100802 = c[0]; Value n3_100803 = c[1]; 
return ({ const Value t253973 = ({ const Value t253966 = n3_100803; !truthy(t253966) ? t253966 : Value(less(n3_100803, Value((num(lengthOf(q2_100801, SITE(166972))) - 1.0)), 0)); }); !truthy(t253973) ? t253973 : ({ const Value t253967 = x_100793; ({ const Value t253968[] = {({ const Value t253969 = v_100797; ({ const Value t253970[] = {({ Value t253971 = element(p_100802, 0.0); add(t253971, get(sc_100796, NM(222), SITE(166973))); })}; invoke(t253969, NM(83), SITE(166974), t253970, uint32_t(1)); }); }), Value(({ Value t253972 = get(v_100797, NM(8), SITE(166975)); (num(t253972) - ((num(element(p_100802, 1.0)) - 0.035) * num(k_100798))); }))}; invoke(t253967, NM(165), SITE(166976), t253968, uint32_t(2)); }); }); });
}
// folds 157812
Value w18683(const Call& c) { (void)c;     Value p_101097 = c[0]; Value l_101098 = c[1]; Value t254678 = c[2]; if (t254678.undef()) t254678 = TX(16282); Value c2_101099 = t254678; 
for (Walk t254679(l_101098); t254679.next();) { Value q2_101100 = t254679.now();
(void)({ const Value t254680 = p_101097; ({ const Value t254681[] = {q2_101100, Value(0.0), c2_101099, Value(0.009)}; invoke(t254680, NM(217), SITE(167542), t254681, uint32_t(4)); }); });
}
return undefined;
}
// function 158633
Value w18795(const Call& c) { (void)c;   const double x_101409 = num(c.fn->held_()[0]);  Value p_101413 = c[0]; 
return ({ const Value t255445 = p_101413; ({ const Value t255446[] = {listed({listed({Value((x_101409 + 0.18)), Value(1.86)}), listed({Value((x_101409 + 0.34)), Value(3.35)})}), TX(4045), Value(0.026)}; invoke(t255445, NM(255), SITE(168105), t255446, uint32_t(3)); }); });
}
// function 158705
Value w18820(const Call& c) { (void)c;      
return Value(1.0);
}
// function 159124
Value w18877(const Call& c) { (void)c;     Value c2_101488 = c[0]; 
double u_101489 = (Jmod(num(get(c2_101488, NM(122), SITE(168247))), 27.0) / 5.0); const Value t255656 = c2_101488; needObject(t255656); Value P14_101490 = get(t255656, NM(633), SITE(168248)); Value V3_101491 = get(t255656, NM(2206), SITE(168249)); Value X_101492 = get(t255656, NM(83), SITE(168250));
if (((u_101489 < 1.0) && !truthy(({ const Value t255657 = listed({TX(1966), TX(3316)}); ({ const Value t255658[] = {get(P14_101490, NM(929), SITE(168251))}; invoke(t255657, NM(277), SITE(168252), t255658, uint32_t(1)); }); })))) {
{
double L3_101493 = ({ Value t255659 = get(P14_101490, NM(300), SITE(168253)); (num(t255659) - num(get(P14_101490, NM(12), SITE(168254)))); });
(void)({ const Value t255660 = get(c2_101488, NM(7), SITE(168255)); invoke(t255660, NM(31), SITE(168256), nullptr, uint32_t(0)); });
(void)({ const Value t255661 = get(c2_101488, NM(7), SITE(168257)); invoke(t255661, NM(159), SITE(168258), nullptr, uint32_t(0)); });
Value z0_101494 = ({ const Value t255662[] = {Value(({ Value t255663 = element(get(P14_101490, NM(444), SITE(168259)), 0.0); (num(t255663) - (equal(get(P14_101490, NM(929), SITE(168260)), TX(1799)) ? 0.6 : 0.4)); }))}; call(X_101492, undefined, t255662, uint32_t(1)); }); Value bin_101495 = ({ const Value t255665 = get(get(P14_101490, NM(53), SITE(168261)), NM(3250), SITE(168262)); !truthy(t255665) ? t255665 : Value(Jmin(num(z0_101494), num(({ const Value t255664[] = {Value((num(get(get(get(P14_101490, NM(53), SITE(168263)), NM(3250), SITE(168264)), NM(7), SITE(168265))) - 0.04))}; call(X_101492, undefined, t255664, uint32_t(1)); })))); });
(void)({ const Value t255666 = get(c2_101488, NM(7), SITE(168266)); ({ const Value t255667[] = {Value(0.0), Value(0.0), ({ const Value t255668 = bin_101495; !t255668.none() ? t255668 : z0_101494; }), get(V3_101491, NM(88), SITE(168267))}; invoke(t255666, NM(214), SITE(168268), t255667, uint32_t(4)); }); });
if (truthy(({ const Value t255669 = bin_101495; !truthy(t255669) ? t255669 : Value(less(z0_101494, bin_101495, 1)); }))) {
(void)({ const Value t255670 = get(c2_101488, NM(7), SITE(168269)); ({ const Value t255671[] = {bin_101495, Value(0.0), Value((num(z0_101494) - num(bin_101495))), Value(({ Value t255672 = get(V3_101491, NM(88), SITE(168270)); (num(t255672) - (1.1 * num(get(V3_101491, NM(135), SITE(168271))))); }))}; invoke(t255670, NM(214), SITE(168272), t255671, uint32_t(4)); }); });
}
if (truthy(({ const Value t255673 = get(P14_101490, NM(2094), SITE(168273)); !truthy(t255673) ? t255673 : Value(!equal(get(P14_101490, NM(929), SITE(168274)), TX(1799))); }))) {
(void)({ const Value t255674 = get(c2_101488, NM(7), SITE(168275)); ({ const Value t255675[] = {({ const Value t255676[] = {add(element(get(P14_101490, NM(444), SITE(168276)), 1.0), Value(0.4))}; call(X_101492, undefined, t255676, uint32_t(1)); }), Value(0.0), Value(Jmax(0.0, ({ Value t255679 = ({ const Value t255677[] = {Value((num(get(P14_101490, NM(2094), SITE(168277))) - 0.12))}; call(X_101492, undefined, t255677, uint32_t(1)); }); (num(t255679) - num(({ const Value t255678[] = {add(element(get(P14_101490, NM(444), SITE(168278)), 1.0), Value(0.4))}; call(X_101492, undefined, t255678, uint32_t(1)); }))); }))), get(V3_101491, NM(88), SITE(168279))}; invoke(t255674, NM(214), SITE(168280), t255675, uint32_t(4)); }); });
}
(void)({ const Value t255680 = get(c2_101488, NM(7), SITE(168281)); invoke(t255680, NM(290), SITE(168282), nullptr, uint32_t(0)); });
(void)({ const Value t255681 = get(c2_101488, NM(221), SITE(168283)); ({ const Value t255682[] = {({ const Value t255683[] = {Value(0.0)}; call(X_101492, undefined, t255683, uint32_t(1)); }), Value(({ Value t255684 = get(V3_101491, NM(88), SITE(168284)); (num(t255684) - (0.55 * num(get(V3_101491, NM(135), SITE(168285))))); })), Value(function(w18878, "", 1, {c2_101488, P14_101490, Value(L3_101493), Value(u_101489)}, 2))}; invoke(t255681, NM(53), SITE(168286), t255682, uint32_t(3)); }); });
(void)({ const Value t255685 = TX(1443); set(get(c2_101488, NM(7), SITE(168287)), NM(25), t255685, SITE(168288)); t255685; });
(void)({ const Value t255686 = get(c2_101488, NM(7), SITE(168289)); invoke(t255686, NM(38), SITE(168290), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 159294
Value w18915(const Call& c) { (void)c;   const Value k_101595 = c.fn->held_()[0];  Value q2_101596 = c[0]; 
return Value(equal(element(q2_101596, 1.0), k_101595));
}
// function 159445
Value w18932(const Call& c) { (void)c;     Value p2_101645 = c[0]; 
(void)({ const Value t256136 = p2_101645; ({ const Value t256137[] = {TX(16474), TX(16475)}; invoke(t256136, NM(217), SITE(168630), t256137, uint32_t(2)); }); });
(void)({ const Value t256138 = p2_101645; ({ const Value t256139[] = {TX(16474), Value(0.0), TX(16476), Value(0.003)}; invoke(t256138, NM(217), SITE(168631), t256139, uint32_t(4)); }); });
return undefined;
}
// function 160483
Value w19069(const Call& c) { Globals& G = *now_; (void)c;     Value p3_101979 = c[0]; 
return ({ const Value t257182[] = {p3_101979, Value(0.56)}; call(G.sack_1579, undefined, t257182, uint32_t(2)); });
}
// function 160541
Value w19079(const Call& c) { (void)c;   const Value c2_101998 = c.fn->held_()[0];  Value p2_102001 = c[0]; 
(void)({ const Value t257237 = p2_102001; ({ const Value t257238[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.42))})}), TX(1710), Value(0.012)}; invoke(t257237, NM(183), SITE(169366), t257238, uint32_t(3)); }); });
(void)({ const Value t257239 = p2_102001; ({ const Value t257240[] = {Value((-0.025)), Value((-0.48)), Value(0.05), Value(0.07), TX(1710)}; invoke(t257239, NM(126), SITE(169367), t257240, uint32_t(5)); }); });
(void)({ const Value t257241 = p2_102001; ({ const Value t257242[] = {Value(0.0), Value((-0.52)), Value(0.045), TX(7138), Value(0.0)}; invoke(t257241, NM(112), SITE(169368), t257242, uint32_t(5)); }); });
(void)({ const Value t257243 = p2_102001; ({ const Value t257244[] = {Value(0.0), Value((-0.55)), Value(2.6), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.34 + (0.02 * std::sin((num(get(c2_101998, NM(122), SITE(169369))) * 23.0)))))}; invoke(t257243, NM(314), SITE(169370), t257244, uint32_t(5)); }); });
return undefined;
}
// state 160576
Value w19087(const Call& c) { (void)c;      
return made(SHAPE(1569), {Value(0.0)});
}
// play 160778
Value w19124(const Call& c) { Globals& G = *now_; (void)c;   const Value d_102154 = c.fn->held_()[0];  Value c2_102155 = c[0]; 
const Value t257621 = c2_102155; needObject(t257621); Value P14_102156 = get(t257621, NM(633), SITE(169593)); Value G16_102157 = get(t257621, NM(425), SITE(169594)); Value v_102158 = ({ const Value t257622[] = {d_102154}; call(G.kin2_5092, undefined, t257622, uint32_t(1)); }); Value who4_102159 = (truthy(v_102158) ? TX(2795) : TX(2776)); double a2_102160 = ({ Value t257623 = add(get(P14_102156, NM(126), SITE(169595)), Value(0.35)); Jmin(num(t257623), (num(get(P14_102156, NM(300), SITE(169596))) - 2.0)); }); Value y_102161 = ({ const Value t257624[] = {TX(2880), Value((a2_102160 + 0.9))}; construct(G.Way2_4929, t257624, uint32_t(2)); }); Value z_102162 = ({ const Value t257625[] = {who4_102159, add(get(P14_102156, NM(300), SITE(169597)), Value(0.5))}; construct(G.Way2_4929, t257625, uint32_t(2)); });
(void)({ const Value t257626 = y_102161; ({ const Value t257627[] = {Value((-1.0))}; invoke(t257626, NM(644), SITE(169598), t257627, uint32_t(1)); }); });
Value L3_102163 = (truthy(v_102158) ? listed({TX(4365), TX(4368), TX(4373)}) : listed({TX(4370)}));
(void)({ const Value t257638 = ({ const Value t257636 = ({ const Value t257634 = ({ const Value t257632 = ({ const Value t257630 = ({ const Value t257628 = z_102162; ({ const Value t257629[] = {Value((a2_102160 + 1.5)), Value(1.6)}; invoke(t257628, NM(918), SITE(169599), t257629, uint32_t(2)); }); }); ({ const Value t257631[] = {Value((-1.0))}; invoke(t257630, NM(644), SITE(169600), t257631, uint32_t(1)); }); }); ({ const Value t257633[] = {TX(58), Value((truthy(v_102158) ? 3.4 : 4.2))}; invoke(t257632, NM(922), SITE(169601), t257633, uint32_t(2)); }); }); ({ const Value t257635[] = {(truthy(v_102158) ? TX(792) : TX(470)), Value(3.0)}; invoke(t257634, NM(922), SITE(169602), t257635, uint32_t(2)); }); }); ({ const Value t257637[] = {TX(816), Value(3.4)}; invoke(t257636, NM(922), SITE(169603), t257637, uint32_t(2)); }); }); invoke(t257638, NM(75), SITE(169604), nullptr, uint32_t(0)); });
Value out10_102164 = ({ const Value t257639[] = {TX(2880), Value((a2_102160 + 0.45))}; construct(G.Way2_4929, t257639, uint32_t(2)); });
(void)({ const Value t257648 = ({ const Value t257646 = ({ const Value t257644 = ({ const Value t257642 = ({ const Value t257640 = out10_102164; ({ const Value t257641[] = {Value(1.0)}; invoke(t257640, NM(644), SITE(169605), t257641, uint32_t(1)); }); }); ({ const Value t257643[] = {TX(762), Value(4.4)}; invoke(t257642, NM(922), SITE(169606), t257643, uint32_t(2)); }); }); ({ const Value t257645[] = {TX(988), Value(3.0)}; invoke(t257644, NM(922), SITE(169607), t257645, uint32_t(2)); }); }); ({ const Value t257647[] = {TX(941), Value(5.0)}; invoke(t257646, NM(922), SITE(169608), t257647, uint32_t(2)); }); }); invoke(t257648, NM(75), SITE(169609), nullptr, uint32_t(0)); });
double len2_102165 = (truthy(v_102158) ? 11.6 : 7.2);
return made(SHAPE(920), {Value(len2_102165), Value(function(w19125, "view", 1, {Value(a2_102160)}, 2)), ({ const Value t257649 = L3_102163; ({ const Value t257650[] = {Value(function(w19126, "", 2, {who4_102159}, 2))}; invoke(t257649, NM(16), SITE(169610), t257650, uint32_t(1)); }); }), listed({listed({Value(0.1), TX(4399), Value(0.0), Value(0.5), Value(len2_102165)})}), Value(function(w19127, "at", 1, {out10_102164, z_102162}, 2))});
}
// function 161948
Value w19196(const Call& c) { Globals& G = *now_; (void)c;     Value t_102355 = c[0]; 
return Value((num(t_102355) - G.HALF8_5161));
}
// on9 162262
Value w19212(const Call& c) { (void)c;     Value t_102380 = c[0]; Value a2_102381 = c[1]; Value b_102382 = c[2]; 
return Value((less(t_102380, a2_102381, 3) && less(t_102380, b_102382, 0)));
}
// function 162352
Value w19237(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102439 = c[0]; 
Value w_102440 = ({ const Value t258095[] = {TX(2884), get(get(c2_102439, NM(633), SITE(169909)), NM(447), SITE(169910))}; construct(G.Way2_4929, t258095, uint32_t(2)); });
(void)({ const Value t258102 = ({ const Value t258100 = ({ const Value t258098 = ({ const Value t258096 = w_102440; ({ const Value t258097[] = {Value(1.0)}; invoke(t258096, NM(644), SITE(169911), t258097, uint32_t(1)); }); }); ({ const Value t258099[] = {TX(735), Value(6.4), made(SHAPE(104), {TX(59)})}; invoke(t258098, NM(922), SITE(169912), t258099, uint32_t(3)); }); }); ({ const Value t258101[] = {TX(792), Value(1.6)}; invoke(t258100, NM(922), SITE(169913), t258101, uint32_t(2)); }); }); invoke(t258102, NM(75), SITE(169914), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_102440, NM(122), SITE(169915)), listed({listed({Value(1.2), TX(2884), TX(59)})}), Value(array()), Value(function(w19238, "at", 1, {w_102440}, 2))});
}
// function 162540
Value w19295(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102608 = c[0]; 
const Value t258550 = c2_102608; needObject(t258550); Value P14_102609 = get(t258550, NM(633), SITE(170276)); Value g_102610 = ({ const Value t258551[] = {get(c2_102608, NM(910), SITE(170277)), Value((num(get(P14_102609, NM(12), SITE(170278))) - 0.5))}; construct(G.Way2_4929, t258551, uint32_t(2)); }); Value h4_102611 = ({ const Value t258552[] = {TX(2886), get(P14_102609, NM(447), SITE(170279))}; construct(G.Way2_4929, t258552, uint32_t(2)); }); Value a2_102612 = get(P14_102609, NM(3957), SITE(170280));
(void)({ const Value t258555 = ({ const Value t258553 = g_102610; ({ const Value t258554[] = {a2_102612, Value(1.35)}; invoke(t258553, NM(918), SITE(170281), t258554, uint32_t(2)); }); }); ({ const Value t258556[] = {Value(1.0)}; invoke(t258555, NM(644), SITE(170282), t258556, uint32_t(1)); }); });
Value t0_102613 = get(g_102610, NM(122), SITE(170283));
(void)({ const Value t258565 = ({ const Value t258563 = ({ const Value t258561 = ({ const Value t258559 = ({ const Value t258557 = g_102610; ({ const Value t258558[] = {TX(58), Value(3.0)}; invoke(t258557, NM(922), SITE(170284), t258558, uint32_t(2)); }); }); ({ const Value t258560[] = {TX(926), Value(0.8)}; invoke(t258559, NM(922), SITE(170285), t258560, uint32_t(2)); }); }); ({ const Value t258562[] = {TX(747), Value(3.0)}; invoke(t258561, NM(922), SITE(170286), t258562, uint32_t(2)); }); }); ({ const Value t258564[] = {Value((num(get(P14_102609, NM(12), SITE(170287))) - 0.5)), Value(1.35)}; invoke(t258563, NM(918), SITE(170288), t258564, uint32_t(2)); }); }); ({ const Value t258566[] = {Value(1.0)}; invoke(t258565, NM(75), SITE(170289), t258566, uint32_t(1)); }); });
(void)({ const Value t258575 = ({ const Value t258573 = ({ const Value t258571 = ({ const Value t258569 = ({ const Value t258567 = h4_102611; ({ const Value t258568[] = {Value((num(t0_102613) - 0.3))}; invoke(t258567, NM(935), SITE(170290), t258568, uint32_t(1)); }); }); ({ const Value t258570[] = {Value((-1.0))}; invoke(t258569, NM(644), SITE(170291), t258570, uint32_t(1)); }); }); ({ const Value t258572[] = {TX(941), Value(3.0)}; invoke(t258571, NM(922), SITE(170292), t258572, uint32_t(2)); }); }); ({ const Value t258574[] = {TX(920), Value(4.2), made(SHAPE(107), {TX(4315), TX(420)})}; invoke(t258573, NM(922), SITE(170293), t258574, uint32_t(3)); }); }); invoke(t258575, NM(75), SITE(170294), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {({ const Value t258576[] = {g_102610, h4_102611}; call(G.long2_5176, undefined, t258576, uint32_t(2)); }), listed({listed({add(t0_102613, Value(0.2)), TX(3315), TX(16684)}), listed({add(t0_102613, Value(3.2)), TX(2886), TX(16709)})}), Value(array()), Value(function(w19296, "at", 1, {h4_102611, g_102610}, 2))});
}
// function 162627
Value w19318(const Call& c) { (void)c;     Value q2_102685 = c[0]; Value n3_102686 = c[1]; 
return Value((Jmod(num(n3_102686), 3.0) < 2.0));
}
// function 162635
Value w19322(const Call& c) { Globals& G = *now_; (void)c;     Value k_102692 = c[0]; 
return Value(equal(element(element(G.STORIES3_5177, k_102692), 0.0), TX(2886)));
}
// drift 163266
Value w19408(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_102906 = c[0]; 
return Value(({ double t259395 = ({ Value t259393 = ({ Value t259392 = ({ double t259389 = ({ Value t259388 = get(v_102906, NM(100), SITE(171003)); (num(t259388) - num(get(v_102906, NM(854), SITE(171004)))); }); add(Value(t259389), get(get(v_102906, NM(554), SITE(171005)), NM(182), SITE(171006))); }); add(t259392, ({ const Value t259391 = ({ const Value t259390 = get(get(v_102906, NM(1992), SITE(171007)), NM(3970), SITE(171008)); truthy(t259390) ? t259390 : get(get(v_102906, NM(1992), SITE(171009)), NM(3971), SITE(171010)); }); truthy(t259391) ? t259391 : Value(0.0); })); }); (num(t259393) - num(get(get(v_102906, NM(1992), SITE(171011)), NM(3625), SITE(171012)))); }); (t259395 - num(({ const Value t259394 = v_102906; invoke(t259394, NM(2710), SITE(171013), nullptr, uint32_t(0)); }))); }));
}
// function 163655
Value w19463(const Call& c) { (void)c;     Value a2_103032 = c[0]; Value b_103033 = c[1]; 
return Value(({ Value t260040 = element(a2_103032, 0.0); (num(t260040) - num(element(b_103033, 0.0))); }));
}
// function 164540
Value w19630(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_103508 = c.fn->held_()[0];  Value p2_103511 = c[0]; 
return ({ const Value t261345[] = {p2_103511, h4_103508}; call(G.lid5_5261, undefined, t261345, uint32_t(2)); });
}
// function 164947
Value w19688(const Call& c) { (void)c;   Box* s2_103636 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_103636->v = Value(Jmod((num(s2_103636->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// pools3 164981
Value w19699(const Call& c) { (void)c;     Value p_103686 = c[0]; Value l_103687 = c[1]; 
for (Walk t261813(l_103687); t261813.next();) { const Value t261814 = listOf(t261813.now()); Value a2_103688 = element(t261814, 0.0); Value y_103689 = element(t261814, 1.0); Value r_103690 = element(t261814, 2.0);
(void)({ const Value t261815 = p_103686; ({ const Value t261816[] = {Value(0.5), Value(function(w19700, "", 0, {p_103686, r_103690, a2_103688, y_103689}, 2))}; invoke(t261815, NM(984), SITE(173306), t261816, uint32_t(2)); }); });
}
return undefined;
}
// sign 165405
Value w19750(const Call& c) { (void)c;     Value l_103962 = c[0]; 
return Value(((num(({ Value t262429 = get(element(l_103962, 2.0), NM(235), SITE(173602)); add(t262429, get(element(l_103962, 3.0), NM(235), SITE(173603))); })) / 2.0) + 0.1));
}
// put 165763
Value w19802(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_104137 = c[0]; 
(void)({ const Value t262956 = made(SHAPE(2709), {get(d_104137, NM(2023), SITE(173941)), get(d_104137, NM(1730), SITE(173942)), get(d_104137, NM(1960), SITE(173943)), get(d_104137, NM(3420), SITE(173944))}); set(self, NM(217), t262956, SITE(173945)); t262956; });
(void)({ const Value t262957 = get(d_104137, NM(2153), SITE(173946)); set(self, NM(2153), t262957, SITE(173947)); t262957; });
for (Walk t262958(get(d_104137, NM(2153), SITE(173948))); t262958.next();) { Value s2_104138 = t262958.now();
(void)({ Value t262961 = ({ Value t262959 = get(self, NM(3992), SITE(173951)); element(t262959, get(s2_104138, NM(49), SITE(173952))); }); ({ const Value t262960 = glue({TX(13858), get(s2_104138, NM(64), SITE(173949)), TX(17043), get(s2_104138, NM(1813), SITE(173950)), TX(17044)}); set(t262961, NM(2351), t262960, SITE(173953)); t262960; }); });
}
(void)({ const Value t262963 = ({ const Value t262962 = null; set(self, NM(1271), t262962, SITE(173954)); t262962; }); set(self, NM(101), t262963, SITE(173955)); t262963; });
(void)({ const Value t262964 = null; set(self, NM(1313), t262964, SITE(173956)); t262964; });
(void)({ const double t262965 = 0.0; set(self, NM(122), Value(t262965), SITE(173957)); t262965; });
(void)({ const Value t262966 = Value(object()); set(self, NM(3592), t262966, SITE(173958)); t262966; });
(void)({ const bool t262967 = false; set(self, NM(336), Value(t262967), SITE(173959)); t262967; });
(void)({ const Value t262968 = null; set(self, NM(4000), t262968, SITE(173960)); t262968; });
(void)({ const Value t262969 = made(SHAPE(2707), {TX(17036), null, Value(1.0)}); set(self, NM(1125), t262969, SITE(173961)); t262969; });
(void)({ const Value t262970 = made(SHAPE(2706), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1343), t262970, SITE(173962)); t262970; });
(void)({ const Value t262971 = Value(object()); set(self, NM(4001), t262971, SITE(173963)); t262971; });
(void)({ const Value t262972 = null; set(self, NM(930), t262972, SITE(173964)); t262972; });
(void)({ const bool t262973 = true; set(self, NM(1273), Value(t262973), SITE(173965)); t262973; });
(void)({ const Value t262974 = self; invoke(t262974, NM(1954), SITE(173966), nullptr, uint32_t(0)); });
return undefined;
}
// bar3 166587
Value f19902(double v0_104633, double v1_104634, double W8_104635, Value col_104636, Value x_104607, Value k_104588, Value x02_104608, Value x12_104610, Value y02_104609, Value y12_104611) { 
(void)({ const Value t264266 = col_104636; set(x_104607, NM(158), t264266, SITE(175092)); t264266; });
(void)({ const double t264267 = (W8_104635 * num(k_104588)); set(x_104607, NM(162), Value(t264267), SITE(175093)); t264267; });
(void)({ const Value t264268 = x_104607; invoke(t264268, NM(159), SITE(175094), nullptr, uint32_t(0)); });
(void)({ const Value t264269 = x_104607; ({ Arr* t264270 = array(1); spread(t264270, f19901(v0_104633, x02_104608, x12_104610, y02_104609, y12_104611)); const Value t264270r = invoke(t264269, NM(166), SITE(175095), t264270->a, uint32_t(t264270->n)); keep(t264270); t264270r; }); });
(void)({ const Value t264271 = x_104607; ({ Arr* t264272 = array(1); spread(t264272, f19901(v1_104634, x02_104608, x12_104610, y02_104609, y12_104611)); const Value t264272r = invoke(t264271, NM(165), SITE(175096), t264272->a, uint32_t(t264272->n)); keep(t264272); t264272r; }); });
(void)({ const Value t264273 = x_104607; invoke(t264273, NM(163), SITE(175097), nullptr, uint32_t(0)); });
return undefined;
}
// starter 167756
Value w20051(const Call& c) { (void)c;     Value q2_105268 = c[0]; 
return made(SHAPE(2726), {Value(10.5), Value(8.4), listed({TX(3316), Value(5.2), Value(11.0)}), listed({Value(236.0), Value(232.0), Value(222.0)}), listed({listed({Value(0.3), TX(627), Value((-4.0)), Value(0.3)}), listed({Value(2.5), TX(627), Value((-5.0)), Value(0.35)}), listed({Value(4.6), TX(627), Value((-5.0)), Value(0.4)}), listed({Value(1.2), TX(4377), Value((-6.0)), Value(0.8)}), listed({Value(3.6), TX(1220), Value((-13.0)), Value(0.8), Value(0.4)}), listed({Value(5.6), TX(4593), Value((-14.0)), Value(0.5), Value(0.9)})}), Value(function(w20052, "back", 1, {}, 2)), Value(function(w20053, "live", 2, {}, 2))});
}
// function 167814
Value w20060(const Call& c) { Globals& G = *now_; (void)c;     Value p3_105287 = c[0]; 
(void)({ const Value t265926 = p3_105287; ({ const Value t265927[] = {Value(0.0), Value(0.07), Value(0.065), TX(16819), G.INK20_5413}; invoke(t265926, NM(112), SITE(176107), t265927, uint32_t(5)); }); });
(void)({ const Value t265928 = p3_105287; ({ const Value t265929[] = {Value(0.0), Value(0.07), Value(0.05), TX(4395), Value(0.0)}; invoke(t265928, NM(112), SITE(176108), t265929, uint32_t(5)); }); });
(void)({ const Value t265930 = p3_105287; ({ const Value t265931[] = {Value((-0.012)), Value(0.135), Value(0.024), Value(0.03), TX(17359)}; invoke(t265930, NM(126), SITE(176109), t265931, uint32_t(5)); }); });
(void)({ const Value t265932 = p3_105287; ({ const Value t265933[] = {listed({listed({Value(0.0), Value(0.07)}), listed({Value(0.02), Value(0.1)})}), G.INK20_5413, Value(0.008)}; invoke(t265932, NM(183), SITE(176110), t265933, uint32_t(3)); }); });
return undefined;
}
// back 168321
Value w20146(const Call& c) { Globals& G = *now_; (void)c;     Value p_105500 = c[0]; Value w_105501 = c[1]; Value h4_105502 = c[2]; 
(void)({ const Value t266457[] = {p_105500, Value((-0.1)), add(w_105501, Value(0.2)), h4_105502, TX(17408)}; call(G.block6_5435, undefined, t266457, uint32_t(5)); });
(void)({ const Value t266458 = p_105500; ({ const Value t266459[] = {Value(6.3), Value(0.1), Value(1.3), Value(2.2), TX(17409), G.INK20_5413}; invoke(t266458, NM(126), SITE(176332), t266459, uint32_t(6)); }); });
(void)({ const Value t266460 = p_105500; ({ const Value t266461[] = {Value(6.3), Value(0.1), Value(1.3), Value(0.7), TX(17410), Value(0.0)}; invoke(t266460, NM(126), SITE(176333), t266461, uint32_t(6)); }); });
for (Walk t266462(listed({Value(0.86), Value(1.32)})); t266462.next();) { Value y_105503 = t266462.now();
{
(void)({ const Value t266463 = p_105500; ({ const Value t266464[] = {Value(0.2), y_105503, Value(2.9), Value(0.04), TX(17411)}; invoke(t266463, NM(126), SITE(176334), t266464, uint32_t(5)); }); });
for (Walk t266465(listed({Value(0.4), Value(2.8)})); t266465.next();) { Value a2_105504 = t266465.now();
(void)({ const Value t266466 = p_105500; ({ const Value t266467[] = {listed({listed({a2_105504, y_105503}), listed({add(a2_105504, Value(0.04)), y_105503}), listed({add(a2_105504, Value(0.04)), Value((num(y_105503) - 0.14))})}), TX(7020)}; invoke(t266466, NM(221), SITE(176335), t266467, uint32_t(2)); }); });
}
}
}
{ double i_105505 = 0.0;
for (; (i_105505 < 17.0); (i_105505 = (i_105505 + 1.0))) {
{
double r_105506 = ((i_105505 > 8.0) ? 1.0 : 0.0); double a2_105507 = (0.28 + ((i_105505 - (r_105506 * 9.0)) * (truthy(r_105506) ? 0.35 : 0.31))); double H6_105508 = (0.17 + (0.07 * num(({ const Value t266469[] = {Value(2.0), Value(i_105505)}; call(G.hash_226, undefined, t266469, uint32_t(2)); })))); double y_105509 = (truthy(r_105506) ? 1.36 : 0.9);
(void)({ const Value t266470 = p_105500; ({ const Value t266471[] = {Value(a2_105507), Value(y_105509), Value(0.19), Value(H6_105508), ({ const Value t266472 = p_105500; ({ const Value t266473[] = {Value(a2_105507), Value(0.0), Value((a2_105507 + 0.19)), Value(0.0), listed({Value(0.0), TX(5342)}), listed({Value(0.35), ({ Value t266475 = listed({TX(17280), TX(17412), TX(17413), TX(17414), TX(17415)}); element(t266475, double(i32((num(({ const Value t266474[] = {Value(i_105505), Value(6.0)}; call(G.hash_226, undefined, t266474, uint32_t(2)); })) * 5.0)) | i32(0.0))); })}), listed({Value(1.0), TX(17416)})}; invoke(t266472, NM(236), SITE(176336), t266473, uint32_t(7)); }); }), G.INK20_5413, Value(0.012)}; invoke(t266470, NM(126), SITE(176337), t266471, uint32_t(7)); }); });
(void)({ const Value t266476 = p_105500; ({ const Value t266477[] = {Value((a2_105507 + 0.02)), Value((y_105509 + (H6_105508 * 0.32))), Value(0.15), Value((H6_105508 * 0.34)), TX(17417), Value(0.0)}; invoke(t266476, NM(126), SITE(176338), t266477, uint32_t(6)); }); });
(void)({ const Value t266478 = p_105500; ({ const Value t266479[] = {Value((a2_105507 - 0.005)), Value(((y_105509 + H6_105508) - 0.03)), Value(0.2), Value(0.035), TX(4163), G.INK20_5413, Value(0.008)}; invoke(t266478, NM(126), SITE(176339), t266479, uint32_t(7)); }); });
}
} }
(void)({ const Value t266480 = p_105500; ({ const Value t266481[] = {Value(3.45), Value(0.95), Value(function(w20147, "", 1, {}, 2))}; invoke(t266480, NM(431), SITE(176340), t266481, uint32_t(3)); }); });
(void)({ const Value t266482[] = {p_105500, w_105501, TX(17418), Value(0.08)}; call(G.tarmac2_5434, undefined, t266482, uint32_t(4)); });
(void)({ const Value t266483 = p_105500; ({ const Value t266484[] = {Value(4.95), Value(0.9), Value(0.5), Value(0.62), TX(7020), G.INK20_5413}; invoke(t266483, NM(126), SITE(176341), t266484, uint32_t(6)); }); });
(void)({ const Value t266485 = p_105500; ({ const Value t266486[] = {Value(4.99), Value(0.94), Value(0.42), Value(0.54), TX(17419), Value(0.0)}; invoke(t266485, NM(126), SITE(176342), t266486, uint32_t(6)); }); });
(void)({ const Value t266487 = p_105500; ({ const Value t266488[] = {Value(5.2), Value(0.98), Value(function(w20149, "", 1, {}, 2))}; invoke(t266487, NM(431), SITE(176343), t266488, uint32_t(3)); }); });
return undefined;
}
// at14 168764
Value f20223(double sx_105691, Value f3_105692, Value p_105668, double X_105670, double Y_105671) { 
return ({ const Value t267105 = p_105668; ({ const Value t267106[] = {Value(X_105670), Value(Y_105671), f3_105692, Value(0.0), Value(sx_105691), Value(1.0)}; invoke(t267105, NM(431), SITE(176559), t267106, uint32_t(6)); }); });
}
// palm4 169129
Value w20248(const Call& c) { Globals& G = *now_; (void)c;     Value p_105778 = c[0]; Value k_105779 = c[1]; 
return ({ const Value t267252 = p_105778; ({ const Value t267253[] = {TX(17544), k_105779, G.INK3_1492, Value(0.002)}; invoke(t267252, NM(217), SITE(176726), t267253, uint32_t(4)); }); });
}
// rail2 169192
Value w20258(const Call& c) { Globals& G = *now_; (void)c;     Value p_105838 = c[0]; Value a2_105839 = c[1]; Value b_105840 = c[2]; Value t267337 = c[3]; if (t267337.undef()) t267337 = Value(0.2); Value y_105841 = t267337; Value t267338 = c[4]; if (t267338.undef()) t267338 = Value(object()); Value o_105842 = t267338; 
Value C5_105843 = (truthy(get(o_105842, NM(385), SITE(176751))) ? listed({listed({Value(0.0), TX(4725)}), listed({Value(0.45), TX(4724)}), listed({Value(1.0), TX(4723)})}) : listed({listed({Value(0.0), TX(4719)}), listed({Value(0.45), TX(4720)}), listed({Value(1.0), TX(1625)})}));
{ Value x_105844 = add(a2_105839, Value(0.3));
for (; less(x_105844, b_105840, 0); (void)(x_105844 = add(x_105844, Value(1.5)))) {
(void)({ const Value t267340 = p_105838; ({ const Value t267341[] = {x_105844, y_105841, Value(0.09), Value(0.62), (truthy(get(o_105842, NM(385), SITE(176752))) ? TX(17557) : TX(1625))}; invoke(t267340, NM(126), SITE(176753), t267341, uint32_t(5)); }); });
} }
(void)({ const Value t267342 = p_105838; ({ const Value t267343[] = {a2_105839, add(y_105841, Value(0.34)), Value((num(b_105840) - num(a2_105839))), Value(0.3), ({ const Value t267344 = p_105838; ({ Arr* t267345 = array(5); t267345->push(Value(0.0)); t267345->push(add(y_105841, Value(0.34))); t267345->push(Value(0.0)); t267345->push(add(y_105841, Value(0.64))); spread(t267345, C5_105843); const Value t267345r = invoke(t267344, NM(236), SITE(176754), t267345->a, uint32_t(t267345->n)); keep(t267345); t267345r; }); })}; invoke(t267342, NM(126), SITE(176755), t267343, uint32_t(5)); }); });
(void)({ const Value t267346 = p_105838; ({ const Value t267347[] = {a2_105839, add(y_105841, Value(0.475)), Value((num(b_105840) - num(a2_105839))), Value(0.025), TX(17558), Value(0.0)}; invoke(t267346, NM(126), SITE(176756), t267347, uint32_t(6)); }); });
if (truthy(get(o_105842, NM(385), SITE(176757)))) {
{ double i_105845 = 0.0;
for (; ({ double t267349 = i_105845; (t267349 < ((num(b_105840) - num(a2_105839)) * 9.0)); }); (i_105845 = (i_105845 + 1.0))) {
(void)({ const Value t267350 = p_105838; ({ const Value t267351[] = {({ Value t267354 = add(a2_105839, Value(0.05)); add(t267354, Value(({ Value t267353 = ({ const Value t267352[] = {Value(i_105845), Value(3.0)}; call(G.hash_226, undefined, t267352, uint32_t(2)); }); (num(t267353) * ((num(b_105840) - num(a2_105839)) - 0.1)); }))); }), ({ Value t267356 = add(y_105841, Value(0.37)); add(t267356, Value((0.24 * num(({ const Value t267355[] = {Value(i_105845), Value(4.0)}; call(G.hash_226, undefined, t267355, uint32_t(2)); }))))); }), Value((0.03 + (0.06 * num(({ const Value t267357[] = {Value(i_105845), Value(5.0)}; call(G.hash_226, undefined, t267357, uint32_t(2)); }))))), Value((0.015 + (0.03 * num(({ const Value t267358[] = {Value(i_105845), Value(6.0)}; call(G.hash_226, undefined, t267358, uint32_t(2)); }))))), (truthy(Jmod(i_105845, 3.0)) ? TX(17559) : TX(17560)), Value(0.0)}; invoke(t267350, NM(216), SITE(176758), t267351, uint32_t(6)); }); });
} }
}
return undefined;
}
// function 169224
Value w20264(const Call& c) { Globals& G = *now_; (void)c;   const Value t_105867 = c.fn->held_()[0];  Value p2_105868 = c[0]; 

(void)({ const Value t267404 = p2_105868; ({ const Value t267405[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.32), Value(((-0.02) + f20265(0.35, t_105867)))}), listed({Value(0.68), Value(((-0.05) + f20265(0.7, t_105867)))}), listed({Value(1.0), Value(((-0.12) + f20265(1.0, t_105867)))}), listed({Value(0.68), Value(((-0.2) + f20265(0.7, t_105867)))}), listed({Value(0.32), Value(((-0.27) + f20265(0.35, t_105867)))}), listed({Value(0.0), Value((-0.32))})}), TX(337), G.INK21_5468, Value(0.012)}; invoke(t267404, NM(221), SITE(176786), t267405, uint32_t(4)); }); });
return undefined;
}
// function 169454
Value w20308(const Call& c) { (void)c;   const Value s2_106029 = c.fn->held_()[0];  Value p2_106031 = c[0]; 
(void)({ const Value t267776 = p2_106031; ({ const Value t267777[] = {s2_106029, Value(0.25), Value(0.02), Value(0.2), TX(17622), TX(11), Value(500.0)}; invoke(t267776, NM(122), SITE(176971), t267777, uint32_t(7)); }); });
return undefined;
}
// ramp 169950
Value w20392(const Call& c) { (void)c;      
return made(SHAPE(1036), {Value(6.4), Value(0.5), listed({Value(84.0), Value(90.0), Value(112.0)}), listed({listed({Value(5.4), Value(2.4), Value(2.0), Value(2.4), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.45)}), listed({Value(2.0), Value(1.0), Value(2.0), Value(1.5), listed({Value(190.0), Value(206.0), Value(236.0)}), Value(0.28)})}), listed({listed({Value(0.8), TX(4726), Value((-20.0)), Value(0.3), Value(0.8)})}), Value(function(w20393, "back", 3, {}, 2)), Value(function(w20394, "live", 3, {}, 2)), Value(function(w20395, "over", 1, {}, 2))});
}
// function 170082
Value w20420(const Call& c) { (void)c;     Value p2_106285 = c[0]; 
(void)({ const Value t268653 = p2_106285; ({ const Value t268654[] = {Value(0.0), Value(0.0), Value(0.22), Value(0.015), TX(16866)}; invoke(t268653, NM(126), SITE(177342), t268654, uint32_t(5)); }); });
(void)({ const Value t268655 = p2_106285; ({ const Value t268656[] = {Value(0.05), Value(0.015), Value(0.22), Value(0.012), TX(16866)}; invoke(t268655, NM(126), SITE(177343), t268656, uint32_t(5)); }); });
return undefined;
}
// tapehands 170557
Value w20498(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106513 = c[0]; 
return ({ const Value t269236[] = {Value(0.86), Value(0.0), Value(function(w20499, "", 3, {}, 2)), made(SHAPE(2824), {listed({Value(168.0), Value(150.0), Value(160.0)}), listed({listed({Value(0.44), Value(0.3), Value(0.5), Value(0.4), listed({Value(255.0), Value(206.0), Value(160.0)}), Value(0.35)})}), listed({listed({Value(0.8), TX(3937), Value((-14.0)), Value(0.5)}), listed({Value(2.0), TX(17809), Value((-20.0)), Value(0.1), Value(0.8)})}), Value(function(w20500, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t269236, uint32_t(4)); });
}
// from3 171519
Value f20683(Value lines4_107098, Value at14_107099, Value name_107093, Value l_107096) { 
for (Walk t270757(lines4_107098); t270757.next();) { Value q2_107100 = t270757.now();
if (equal(element(q2_107100, 0.0), TX(1392))) {
(void)(at14_107099 = element(q2_107100, 1.0));
} else {
if (truthy(({ const Value t270758 = element(q2_107100, 0.0); !truthy(t270758) ? t270758 : Value(equal(at14_107099, name_107093)); }))) {
(void)({ const Value t270759 = l_107096; ({ const Value t270760[] = {element(q2_107100, 0.0)}; invoke(t270759, NM(232), SITE(178490), t270760, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 171685
Value w20715(const Call& c) { Globals& G = *now_; (void)c;     Value __107148 = c[0]; Value n3_107149 = c[1]; 
return glue({TX(15335), ({ const Value t271001 = Value(({ double t271000 = num(n3_107149); (t271000 / num(element(get(get(G.U_21, NM(554), SITE(178785)), NM(2330), SITE(178786)), 0.0))); })); ({ const Value t271002[] = {Value(2.0)}; invoke(t271001, NM(174), SITE(178787), t271002, uint32_t(1)); }); }), TX(18110)});
}
// quiet 171834
Value w20742(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t271167; t271167 = ({ const Value t271168 = get(get(self, NM(3526), SITE(178940)), NM(2158), SITE(178941)); if (t271168.none()) goto L271166; invoke(t271168, NM(944), SITE(178942), nullptr, uint32_t(0)); }); L271166: t271167; });
if (truthy(get(self, NM(101), SITE(178943)))) {
{
(void)({ const Value t271169 = null; set(self, NM(101), t271169, SITE(178944)); t271169; });
(void)({ Value t271171; t271171 = ({ const Value t271172 = get(self, NM(3526), SITE(178945)); const Value t271173 = get(t271172, NM(1969), SITE(178946)); if (t271173.none()) goto L271170; ({ const Value t271174[] = {null}; call(t271173, t271172, t271174, uint32_t(1)); }); }); L271170: t271171; });
}
}
return undefined;
}
// function 172144
Value w20776(const Call& c) { (void)c;     Value c2_107257 = c[0]; 
return Value(!looseEqual(get(c2_107257, NM(110), SITE(179521)), null));
}
// function 172212
Value w20813(const Call& c) { Globals& G = *now_; (void)c;   const Value now4_107328 = c.fn->held_()[0];  Value g_107338 = c[0]; 
return glue({TX(18221), get(get(now4_107328, NM(2158), SITE(179823)), NM(49), SITE(179824)), TX(18073), ({ const Value t271944[] = {get(g_107338, NM(1939), SITE(179825))}; call(G.h3_5544, undefined, t271944, uint32_t(1)); }), TX(18222)});
}
// on13 172465
Value w20924(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value me_107567 = c.fn->held_()[0]; Box* k_107573 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value l_107569 = c.fn->held_()[2]; const Value q2_107565 = c.fn->held_()[3]; const Value room8_107568 = c.fn->held_()[4]; Box* on13_107574 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
if ((!equal(me_107567, get(self, NM(363), SITE(180526))) || ({ Value t272676 = k_107573->v; less(t272676, lengthOf(l_107569, SITE(180527)), 3); }))) {
return undefined;
}
const Value t272678 = listOf(element(l_107569, ({ const double t272677 = num(k_107573->v); k_107573->v = Value((t272677 + 1.0)); t272677; }))); Value w_107577 = element(t272678, 0.0); Value t_107578 = element(t272678, 1.0); Value len2_107579 = ({ const Value t272679 = get(self, NM(167), SITE(180528)); ({ const Value t272680[] = {({ const Value t272681[] = {get(q2_107565, NM(49), SITE(180529)), w_107577, t_107578}; call(G.lineId_4596, undefined, t272681, uint32_t(3)); }), made(SHAPE(2891), {room8_107568, Value((num(({ const Value t272682 = self; ({ const Value t272683[] = {w_107577}; invoke(t272682, NM(84), SITE(180530), t272683, uint32_t(1)); }); })) * 1.6))})}; invoke(t272679, NM(967), SITE(180531), t272680, uint32_t(2)); }); });
if (truthy(len2_107579)) {
(void)({ const Value t272685 = ({ const Value t272684[] = {on13_107574->v, Value((num(add(len2_107579, Value(0.3))) * 1000.0))}; call(global(NM(1030), SITE(180532)), undefined, t272684, uint32_t(2)); }); set(self, NM(494), t272685, SITE(180533)); t272685; });
}
return undefined;
}
// function 173475
Value w21010(const Call& c) { Globals& G = *now_; (void)c;     Value e_107710 = c[0]; 
if (truthy(({ const Value t273374 = ({ const Value t273370 = get(e_107710, NM(3548), SITE(181186)); ({ const Value t273371[] = {TX(18472)}; invoke(t273370, NM(3549), SITE(181187), t273371, uint32_t(1)); }); }); truthy(t273374) ? t273374 : Value((({ Value t273373 = ({ const Value t273372 = global(NM(1028), SITE(181188)); invoke(t273372, NM(939), SITE(181189), nullptr, uint32_t(0)); }); (num(t273373) - num(G.tapped_5627)); }) < 50.0)); }))) {
return undefined;
}
Value to_107711 = null; double d_107712 = 26.0;
for (Walk t273375(({ const Value t273376 = global(NM(5), SITE(181190)); ({ const Value t273377[] = {TX(18473)}; invoke(t273376, NM(2372), SITE(181191), t273377, uint32_t(1)); }); })); t273375.next();) { Value c2_107713 = t273375.now();
{
if (truthy(({ const Value t273378 = get(c2_107713, NM(952), SITE(181192)); truthy(t273378) ? t273378 : get(c2_107713, NM(2389), SITE(181193)); }))) {
continue;
}
Value r_107714 = ({ const Value t273379 = c2_107713; invoke(t273379, NM(11), SITE(181194), nullptr, uint32_t(0)); }); double q2_107715 = ({ double t273386 = ({ double t273382 = ({ Value t273380 = get(r_107714, NM(12), SITE(181195)); (num(t273380) - num(get(e_107710, NM(2352), SITE(181196)))); }); Jmax(Jmax(t273382, 0.0), ({ Value t273381 = get(e_107710, NM(2352), SITE(181197)); (num(t273381) - num(get(r_107714, NM(300), SITE(181198)))); })); }); Jhypot(t273386, ({ double t273385 = ({ Value t273383 = get(r_107714, NM(13), SITE(181199)); (num(t273383) - num(get(e_107710, NM(2353), SITE(181200)))); }); Jmax(Jmax(t273385, 0.0), ({ Value t273384 = get(e_107710, NM(2353), SITE(181201)); (num(t273384) - num(get(r_107714, NM(1870), SITE(181202)))); })); })); });
if ((q2_107715 < d_107712)) {
{
(void)(d_107712 = q2_107715);
(void)(to_107711 = c2_107713);
}
}
}
}
if (truthy(to_107711)) {
{
(void)({ const Value t273387 = e_107710; invoke(t273387, NM(2357), SITE(181203), nullptr, uint32_t(0)); });
(void)({ const Value t273388 = to_107711; ({ const Value t273389[] = {({ const Value t273390[] = {TX(4810), made(SHAPE(2896), {get(e_107710, NM(2358), SITE(181204)), get(e_107710, NM(2352), SITE(181205)), get(e_107710, NM(2353), SITE(181206)), get(e_107710, NM(2450), SITE(181207)), Value(true)})}; construct(global(NM(2454), SITE(181208)), t273390, uint32_t(2)); })}; invoke(t273388, NM(2456), SITE(181209), t273389, uint32_t(1)); }); });
}
}
return undefined;
}
// function 173861
Value w21078(const Call& c) { Globals& G = *now_; (void)c;     Value v_107753 = c[0]; 
(void)(G.byDown_5664 = (truthy(v_107753) ? 0.0 : 1.0));
(void)call(G.foot7_5667, undefined, nullptr, uint32_t(0));
return undefined;
}
// distance 174217
Value w21138(const Call& c) { Globals& G = *now_; (void)c;     Value name_107816 = c[0]; 
return ((!looseEqual(({ Value t273904; t273904 = ({ const Value t273905 = G.place8_5587; if (t273905.none()) goto L273903; get(t273905, NM(295), SITE(181730)); }); L273903: t273904; }), null) && equal(get(G.S36_5584, NM(1019), SITE(181731)), TX(38))) ? glue({TX(18527), name_107816, TX(18528), get(({ Value t273897 = G.DIST2_24; element(t273897, get(G.place8_5587, NM(295), SITE(181724))); }), NM(64), SITE(181725)), TX(2762), (truthy(get(G.place8_5587, NM(3774), SITE(181726))) ? TX(18529) : TX(18530)), TX(18236)}) : ({ const Value t273898[] = {TX(2440), name_107816, ({ const Value t273901 = ({ const Value t273899 = G.DIST2_24; ({ const Value t273900[] = {Value(0.0), Value(G.SHORT_25)}; invoke(t273899, NM(211), SITE(181727), t273900, uint32_t(2)); }); }); ({ const Value t273902[] = {Value(function(w21139, "", 1, {}, 2))}; invoke(t273901, NM(16), SITE(181728), t273902, uint32_t(1)); }); }), get(G.S36_5584, NM(1337), SITE(181729))}; call(G.ask_5792, undefined, t273898, uint32_t(4)); }));
}
// function 174367
Value w21216(const Call& c) { Globals& G = *now_; (void)c;     Value k_107922 = c[0]; 
return Value(({ Value t274369 = element(get(G.S36_5584, NM(2360), SITE(182161)), k_107922); equal(t274369, element(G.CONTROLS_5582, k_107922)); }));
}
// function 174624
Value w21246(const Call& c) { (void)c;      
return f6061(TX(2974), undefined);
}
// rebuild 174818
Value w21273(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6024();
if (equal(get(G.S36_5584, NM(1019), SITE(182465)), TX(38))) {
(void)f6044();
}
return undefined;
}
// function 174963
Value w21320(const Call& c) { (void)c;   const Value l_108013 = c.fn->held_()[0];  Value b_108014 = c[0]; 
return ({ const Value t274878 = get(b_108014, NM(18), SITE(182602)); ({ const Value t274879[] = {TX(4948), ({ const Value t274880 = l_108013; ({ const Value t274881[] = {({ const Value t274882 = get(get(b_108014, NM(2362), SITE(182603)), NM(167), SITE(182604)); ({ const Value t274883[] = {Value(1.0)}; invoke(t274882, NM(211), SITE(182605), t274883, uint32_t(1)); }); })}; invoke(t274880, NM(277), SITE(182606), t274881, uint32_t(1)); }); })}; invoke(t274878, NM(19), SITE(182607), t274879, uint32_t(2)); }); });
}
// stuckIn 175226
Value w21369(const Call& c) { Globals& G = *now_; (void)c;     Value g_108049 = c[0]; 
return (truthy(({ const bool t274999 = ((!truthy(g_108049) || !truthy(get(G.S36_5584, NM(1722), SITE(182730)))) || !truthy(get(get(G.S36_5584, NM(2327), SITE(182731)), NM(4055), SITE(182732)))); t274999 ? Value(t274999) : get(get(G.S36_5584, NM(930), SITE(182733)), NM(927), SITE(182734)); })) ? TX(2) : (truthy(({ const bool t274998 = equal(call(G.boxNow_5657, undefined, nullptr, uint32_t(0)), Value(0.0)); t274998 ? Value(t274998) : ({ const Value t274997 = ({ const bool t274996 = equal(call(G.boxNow_5657, undefined, nullptr, uint32_t(0)), Value(1.0)); !t274996 ? Value(t274996) : get(get(G.S36_5584, NM(2327), SITE(182726)), NM(1691), SITE(182727)); }); !truthy(t274997) ? t274997 : Value(!equal(get(get(G.S36_5584, NM(930), SITE(182728)), NM(4076), SITE(182729)), TX(14218))); }); })) ? TX(2) : ((equal(call(G.boxNow_5657, undefined, nullptr, uint32_t(0)), Value(1.0)) || equal(get(get(G.S36_5584, NM(930), SITE(182724)), NM(4076), SITE(182725)), TX(14218))) ? TX(18955) : (less(get(G.S36_5584, NM(1919), SITE(182723)), Value(0.6), 0) ? TX(18956) : TX(2)))));
}
void endOf33() {}
extern const Place PLACES33[] = {{(const void*)f54, "townfolk.js:66 leg3"},
{(const void*)f82, "shadows.js:40 turn5"},
{(const void*)w195, "germanyview.js:106 function"},
{(const void*)w246, "alpsview.js:109 function"},
{(const void*)f303, "road.js:18 road"},
{(const void*)w327, "road.js:125 function"},
{(const void*)f461, "roadfine.js:48 inside4"},
{(const void*)f466, "roadfine.js:65 at14"},
{(const void*)f523, "figure.js:145 figure"},
{(const void*)w651, "figure.js:215 balls"},
{(const void*)w783, "stationroom.js:83 function"},
{(const void*)f822, "roadstop.js:45 go4"}, {(const void*)w822, "roadstop.js:45 go4"},
{(const void*)w969, "stationlocal.js:92 function"},
{(const void*)w1155, "stationwild.js:39 function"},
{(const void*)w1199, "stationwild.js:56 function"},
{(const void*)w1380, "stationplays.js:33 function"},
{(const void*)f1389, "stationmoon.js:10 moon"},
{(const void*)w1449, "stationmoon.js:33 function"},
{(const void*)w1512, "africabeasts.js:107 function"},
{(const void*)w1530, "carforms.js:384 function"},
{(const void*)f1585, "carart.js:1220 edge5"},
{(const void*)f1655, "carart.js:1388 hollow"},
{(const void*)f1883, "roadpaint.js:64 max12"},
{(const void*)f1969, "lightview.js:38 rimmed"},
{(const void*)f2049, "roadview.js:426 put6"},
{(const void*)f2107, "roadview.js:521 blinkOn"}, {(const void*)w2107, "roadview.js:521 blinkOn"},
{(const void*)f2219, "roadview.js:161 toSun"},
{(const void*)f2230, "roadview.js:171 isSea"},
{(const void*)w2459, "nevadaland.js:41 function"},
{(const void*)f2500, "nevadaland.js:126 great"},
{(const void*)w2522, "nevadaland.js:159 function"},
{(const void*)f2599, "africahouses.js:24 q2"},
{(const void*)w2712, "asiaview.js:87 function"},
{(const void*)w2875, "africaplaces.js:108 function"},
{(const void*)f2890, "floridaview.js:67 r"},
{(const void*)w2943, "floridaview.js:346 function"},
{(const void*)f2957, "floridaplaces.js:70 H6"},
{(const void*)f2986, "floridaplaces.js:138 rider6"},
{(const void*)f3049, "mooncity.js:36 lift2"},
{(const void*)w3095, "mooncity.js:106 function"},
{(const void*)w3115, "mooncity.js:112 function"},
{(const void*)w3119, "mooncity.js:115 function"},
{(const void*)f3146, "mooncity.js:142 y"},
{(const void*)f3150, "mooncity.js:143 t"},
{(const void*)f3160, "mooncity.js:172 garden"},
{(const void*)f3319, "moonrest.js:31 leg3"},
{(const void*)f3338, "dreamview.js:47 tar3"}, {(const void*)w3338, "dreamview.js:47 tar3"},
{(const void*)w3352, "dreamview.js:92 function"},
{(const void*)f3355, "dreamview.js:98 lattice"},
{(const void*)f3380, "japankit.js:127 rim4"},
{(const void*)f3470, "japantokyo.js:138 office_"}, {(const void*)w3470, "japantokyo.js:138 office_"},
{(const void*)w3475, "japantokyo.js:139 function"},
{(const void*)f3614, "japanplaces.js:6 f3"},
{(const void*)w3664, "coarse.js:40 function"},
{(const void*)f3687, "coarse.js:81 land"},
{(const void*)w3705, "gallery.js:17 function"},
{(const void*)f3709, "gallery.js:19 W8"},
{(const void*)f3733, "borewall.js:6 F6"},
{(const void*)w3860, "sites.js:342 function"},
{(const void*)f3868, "mend.js:11 mend"},
{(const void*)w4045, "form3.js:171 function"},
{(const void*)w4080, "houses.js:23 sheet"},
{(const void*)w4173, "meet.js:41 function"},
{(const void*)f4271, "skyline.js:12 horizon"},
{(const void*)w4279, "cliffs.js:9 function"},
{(const void*)w4387, "solid.js:23 function"},
{(const void*)f4398, "solid.js:37 Y"},
{(const void*)f4494, "solid.js:93 P14"},
{(const void*)w4641, "rows.js:8 function"},
{(const void*)f4685, "sides.js:9 sides2"},
{(const void*)f4720, "crash.js:129 tone3"},
{(const void*)w4753, "order.js:13 function"},
{(const void*)f4837, "builder.js:107 page4"}, {(const void*)w4837, "builder.js:107 page4"},
{(const void*)f4858, "builder.js:14 here3"},
{(const void*)w4909, "builder.js:69 ok"},
{(const void*)w4952, "story.js:532 function"},
{(const void*)w5025, "career.js:369 function"},
{(const void*)f5051, "career.js:433 offer"},
{(const void*)f5060, "career.js:470 sponsorTick"},
{(const void*)f5123, "career.js:761 nextRun"},
{(const void*)w5258, "shoprudy.js:33 function"},
{(const void*)w5268, "shoprudy.js:37 function"},
{(const void*)f5285, "shoprudy.js:43 frame3"},
{(const void*)w5421, "shopollie.js:132 function"},
{(const void*)w5426, "shopollie.js:144 function"},
{(const void*)w5441, "shopdrive.js:32 function"},
{(const void*)w5559, "shopshed.js:17 function"},
{(const void*)w5673, "shopshed.js:251 at"},
{(const void*)f5876, "shopvoice.js:76 talk2"},
{(const void*)f6079, "main.js:517 padSet"},
{(const void*)f6099, "shim.js:2 no"}, {(const void*)w6099, "shim.js:2 no"},
{(const void*)w6138, "draw.js:16 finer"},
{(const void*)w6164, "draw.js:109 read"},
{(const void*)w6173, "draw.js:116 function"},
{(const void*)f6260, "dials2.js:12 mph"},
{(const void*)w6318, "dials2.js:157 function"},
{(const void*)w6363, "dials2.js:276 live"},
{(const void*)w6379, "dials2.js:316 function"},
{(const void*)w6408, "dials2.js:377 function"},
{(const void*)f6464, "dials.js:46 W8"},
{(const void*)w6609, "dials.js:332 live"},
{(const void*)w6671, "dials.js:421 cell"},
{(const void*)w6719, "dials.js:498 quiet"},
{(const void*)w6732, "dials.js:540 function"},
{(const void*)w6752, "dials.js:585 bed3"},
{(const void*)w6769, "clocks.js:22 v"},
{(const void*)w6819, "clocks.js:208 function"},
{(const void*)w6852, "clocks.js:250 function"},
{(const void*)w6899, "report.js:17 function"},
{(const void*)w6905, "report.js:18 function"},
{(const void*)w6965, "roadshape.js:16 blend2"},
{(const void*)w6978, "roadshape.js:83 trackZ"},
{(const void*)w7061, "shadows.js:10 function"},
{(const void*)w7067, "many.js:27 townAt"},
{(const void*)w7124, "water.js:51 make"},
{(const void*)w7126, "water.js:57 level"},
{(const void*)w7127, "water.js:57 function"},
{(const void*)w7210, "germanchurches.js:12 gothic"},
{(const void*)w7259, "germanydom.js:52 people"},
{(const void*)w7344, "alpsview.js:89 dam"},
{(const void*)w7409, "germanysights.js:14 skirt"},
{(const void*)w7412, "germanysights.js:26 furnace"},
{(const void*)f7509, "germanyland.js:37 tr"},
{(const void*)f7603, "germanylittles.js:12 q2"},
{(const void*)w7661, "germanylittles.js:116 boars"},
{(const void*)w7662, "germanylittles.js:118 scouts"},
{(const void*)w8035, "massif.js:11 at"},
{(const void*)w8060, "figure.js:29 sneeze"},
{(const void*)w8110, "figure.js:80 tug"},
{(const void*)w8194, "fauna.js:272 curveTo"},
{(const void*)w8208, "wildkin.js:137 monkey"},
{(const void*)w8231, "nature.js:16 colour"},
{(const void*)w8238, "roadside.js:28 constructor"},
{(const void*)w8361, "roadstop.js:98 shop"},
{(const void*)w8423, "stationlocal.js:7 beastBy"},
{(const void*)g8511, "stationplays.js:87 function"}, {(const void*)w8511, "stationplays.js:87 function"},
{(const void*)w8620, "stationlife.js:87 function"},
{(const void*)w8648, "stationlife.js:109 function"},
{(const void*)w8685, "stationlife.js:165 direct"},
{(const void*)w8724, "stationlife.js:206 way"},
{(const void*)w8728, "stationlife.js:212 function"},
{(const void*)w8739, "stationlife.js:221 alone"},
{(const void*)w8860, "roadherd.js:20 reach"},
{(const void*)w9006, "carart.js:1339 apart2"},
{(const void*)w9094, "roadage.js:42 worn2"},
{(const void*)w9405, "wild.js:135 function"},
{(const void*)w9424, "weatherview.js:7 cut"},
{(const void*)w9435, "weatherview.js:56 dress"},
{(const void*)w9601, "shopwrecks.js:8 function"},
{(const void*)w9752, "roadview.js:68 height"},
{(const void*)w9793, "roadview.js:133 landOf"},
{(const void*)w9806, "alpssights.js:6 across"},
{(const void*)f9813, "alpssights.js:15 leaf4"},
{(const void*)w9855, "alpssights.js:82 function"},
{(const void*)f9873, "alpsvillage.js:5 mat5"}, {(const void*)w9873, "alpsvillage.js:5 mat5"},
{(const void*)w9968, "alpsland.js:65 function"},
{(const void*)w9974, "alpsland.js:89 function"},
{(const void*)w10012, "alpslittles.js:9 Pk"},
{(const void*)w10065, "alps.js:21 snow"},
{(const void*)w10080, "alps.js:69 loads"},
{(const void*)w10132, "nevadaview.js:41 pinyon"},
{(const void*)w10144, "nevadaview.js:153 motel"},
{(const void*)w10202, "nevadaview.js:268 coyote"},
{(const void*)w10288, "nevadaland.js:38 runs"},
{(const void*)w10402, "nevadasights.js:29 function"},
{(const void*)w10421, "nevadasights.js:49 function"},
{(const void*)w10475, "nevadasights.js:115 lakesail"},
{(const void*)w10511, "nevadasights.js:155 function"},
{(const void*)w10532, "nevadalittles.js:14 manAt"},
{(const void*)f10709, "nevadacity.js:65 arc2"},
{(const void*)w10832, "africahouses.js:57 goats"},
{(const void*)w11115, "africamarket.js:40 function"},
{(const void*)w11202, "asiaview.js:199 mirrorOf"},
{(const void*)w11226, "asiaview.js:261 express"},
{(const void*)w11240, "asiaview.js:289 bigmarket"},
{(const void*)w11269, "asiaview.js:331 planters"},
{(const void*)w11272, "asiaview.js:336 kite"},
{(const void*)f11274, "asiaview.js:338 H6"},
{(const void*)w11321, "asiaplaces.js:23 cones"},
{(const void*)w11470, "africaplaces.js:144 function"},
{(const void*)w11552, "africa.js:9 night4"},
{(const void*)w11575, "africa.js:47 snow"},
{(const void*)w11587, "africa.js:86 species"},
{(const void*)w11609, "africa.js:169 snowline"},
{(const void*)f11613, "africa.js:193 to"},
{(const void*)w11664, "asiabazaar.js:55 function"},
{(const void*)w11762, "floridaview.js:31 mangrove"},
{(const void*)w11807, "floridaview.js:176 function"},
{(const void*)f11921, "floridaview.js:353 mat5"}, {(const void*)w11921, "floridaview.js:353 mat5"},
{(const void*)w12038, "floridaplaces.js:222 canetrain"},
{(const void*)f12121, "floridacity.js:23 r"},
{(const void*)w12158, "florida.js:35 species"},
{(const void*)w12245, "moonplace.js:42 feels"},
{(const void*)w12253, "moonstamp.js:11 q"},
{(const void*)w12296, "moonstamp.js:76 crates"},
{(const void*)w12447, "mooncity.js:127 css"},
{(const void*)w12483, "moonlockview.js:10 tone"},
{(const void*)w12569, "moonstation.js:48 glass"},
{(const void*)w12607, "dreamview.js:54 veil2"},
{(const void*)w12721, "japankit.js:55 function"},
{(const void*)w12754, "japankit.js:105 function"},
{(const void*)w12924, "japanplaces.js:85 skihill"},
{(const void*)w12932, "japanplaces.js:99 surf"},
{(const void*)w13007, "japanlittles.js:89 kimonos"},
{(const void*)f13086, "japancars.js:40 mat5"},
{(const void*)w13248, "rails.js:51 function"},
{(const void*)w13270, "portal.js:6 mixc6"},
{(const void*)f13328, "sites.js:67 P14"},
{(const void*)w13430, "sites.js:228 function"},
{(const void*)w13431, "sites.js:228 function"},
{(const void*)w13488, "close.js:13 shade"},
{(const void*)w13502, "close.js:20 fix"},
{(const void*)w13565, "moon.js:67 RING"},
{(const void*)w13574, "moon.js:74 function"},
{(const void*)w13635, "moon.js:127 function"},
{(const void*)w13723, "moon.js:163 pools"},
{(const void*)w13763, "moon.js:213 pack"},
{(const void*)w13831, "houses.js:4 function"},
{(const void*)w13913, "lines.js:14 hang"},
{(const void*)w13969, "scene.js:61 linesOf"},
{(const void*)f13981, "scene.js:90 one8"},
{(const void*)f14109, "scene.js:181 Q2"},
{(const void*)f14112, "scene.js:183 S37"},
{(const void*)f14211, "scene.js:324 u"}, {(const void*)w14211, "scene.js:324 u"},
{(const void*)w14268, "pen.js:23 function"},
{(const void*)w14275, "pen.js:29 grad"},
{(const void*)w14276, "pen.js:30 g"},
{(const void*)w14480, "traffic.js:320 back"},
{(const void*)w14532, "traffic.js:426 lamps"},
{(const void*)w14544, "traffic.js:458 bare3"},
{(const void*)w14558, "traffic.js:469 nose"},
{(const void*)w14561, "traffic.js:471 back"},
{(const void*)w14585, "traffic.js:509 face"},
{(const void*)w14708, "eight.js:13 function"},
{(const void*)w14724, "eight.js:158 draw"},
{(const void*)w14741, "eight.js:352 dash"},
{(const void*)w14855, "young.js:476 dash"},
{(const void*)f15002, "icons.js:309 sp"},
{(const void*)w15134, "cars2.js:310 dash"},
{(const void*)w15160, "groupc.js:55 bonnet"},
{(const void*)w15285, "out.js:29 function"},
{(const void*)w15408, "moonview.js:10 function"},
{(const void*)w15470, "yard.js:29 on13"},
{(const void*)w15569, "view.js:16 function"},
{(const void*)w15612, "view.js:75 function"},
{(const void*)w15638, "view.js:140 lamps_"},
{(const void*)w15679, "room.js:39 ground"},
{(const void*)w15699, "room.js:65 S37"},
{(const void*)w15717, "young.js:63 door"},
{(const void*)w15886, "scene.js:87 function"},
{(const void*)w15922, "scene.js:150 pat"},
{(const void*)w15942, "scene.js:252 turn4"},
{(const void*)w16362, "crowd.js:227 function"},
{(const void*)w16382, "crowd.js:250 quiet"},
{(const void*)w16607, "surroundlife.js:200 function"},
{(const void*)w16700, "surround.js:91 function"},
{(const void*)w16748, "surround.js:141 function"},
{(const void*)w16759, "surround.js:153 function"},
{(const void*)w16773, "surround.js:163 function"},
{(const void*)w16784, "surround.js:166 function"},
{(const void*)w16991, "radio.js:31 turn"},
{(const void*)w17137, "stage.js:58 boots"},
{(const void*)w17224, "venue.js:57 tell"},
{(const void*)w17239, "venue.js:92 tar"},
{(const void*)f17269, "venue.js:123 lane3"},
{(const void*)w17343, "roadaid.js:40 constructor"},
{(const void*)w17395, "tour.js:65 function"},
{(const void*)f17469, "tour.js:232 put6"},
{(const void*)w17490, "hello.js:20 go4"},
{(const void*)w17491, "hello.js:22 draw"},
{(const void*)w17637, "story.js:178 act"},
{(const void*)w17655, "story.js:217 lines"},
{(const void*)w17688, "story.js:269 then"},
{(const void*)w17760, "story.js:384 then"},
{(const void*)w17761, "story.js:385 act"},
{(const void*)w17829, "story.js:510 function"},
{(const void*)w18009, "career.js:460 win"},
{(const void*)w18017, "career.js:482 sitPay"},
{(const void*)w18018, "career.js:482 function"},
{(const void*)w18053, "career.js:494 title"},
{(const void*)w18237, "career.js:724 function"},
{(const void*)w18267, "career.js:920 refsOf"},
{(const void*)w18300, "career.js:967 function"},
{(const void*)w18444, "careerrun.js:26 function"},
{(const void*)w18516, "shoprudy.js:63 function"},
{(const void*)w18553, "shopmarta.js:1 still"},
{(const void*)w18557, "shopcar.js:11 function"},
{(const void*)w18683, "shopollie.js:34 folds"},
{(const void*)w18795, "shopollie.js:182 function"},
{(const void*)w18820, "shopollie.js:191 function"},
{(const void*)w18877, "shopdrive.js:59 function"},
{(const void*)w18915, "shophome.js:12 function"},
{(const void*)w18932, "shophome.js:33 function"},
{(const void*)w19069, "shopshed.js:52 function"},
{(const void*)w19079, "shopshed.js:57 function"},
{(const void*)w19087, "shopshed.js:66 state"},
{(const void*)w19124, "shopshed.js:107 play"},
{(const void*)w19196, "shopacts.js:169 function"},
{(const void*)w19212, "shoplife.js:4 on9"},
{(const void*)w19237, "shoplife.js:24 function"},
{(const void*)w19295, "shoplife.js:42 function"},
{(const void*)w19318, "shoplife.js:49 function"},
{(const void*)w19322, "shoplife.js:52 function"},
{(const void*)w19408, "shopsound.js:54 drift"},
{(const void*)w19463, "shop.js:59 function"},
{(const void*)w19630, "shopbig.js:8 function"},
{(const void*)w19688, "firstplaces.js:7 function"},
{(const void*)w19699, "firstplaces.js:17 pools3"},
{(const void*)w19750, "firstplaces.js:117 sign"},
{(const void*)w19802, "firstevening.js:43 put"},
{(const void*)f19902, "firstevening.js:190 bar3"},
{(const void*)w20051, "weekcard.js:76 starter"},
{(const void*)w20060, "weekcard.js:84 function"},
{(const void*)w20146, "weekcard.js:146 back"},
{(const void*)f20223, "weekcard.js:193 at14"},
{(const void*)w20248, "storynear.js:100 palm4"},
{(const void*)w20258, "storyart.js:26 rail2"},
{(const void*)w20264, "storyart.js:32 function"},
{(const void*)w20308, "storyart.js:70 function"},
{(const void*)w20392, "storyart.js:120 ramp"},
{(const void*)w20420, "storyart.js:131 function"},
{(const void*)w20498, "storyart.js:179 tapehands"},
{(const void*)f20683, "storyview.js:32 from3"},
{(const void*)w20715, "careerview.js:13 function"},
{(const void*)w20742, "careerview.js:80 quiet"},
{(const void*)w20776, "careerview.js:140 function"},
{(const void*)w20813, "careerview.js:178 function"},
{(const void*)w20924, "storyvoice.js:26 on13"},
{(const void*)w21010, "main.js:242 function"},
{(const void*)w21078, "main.js:296 function"},
{(const void*)w21138, "main.js:354 distance"},
{(const void*)w21216, "main.js:412 function"},
{(const void*)w21246, "main.js:446 function"},
{(const void*)w21273, "main.js:474 rebuild"},
{(const void*)w21320, "main.js:500 function"},
{(const void*)w21369, "main.js:544 stuckIn"},
{(const void*)endOf33, nullptr}};
extern const size_t PLACED33 = sizeof PLACES33 / sizeof(Place);
