#include "game.hpp"
// Y 13272
double f234(Value b_8884, Value y_8849, Value m3_8850) { 
return (num(y_8849) - (num(b_8884) * num(m3_8850)));
}
// function 15187
Value w269(const Call& c) { (void)c;   const Value a2_9168 = c.fn->held_()[0]; Box* x_9194 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double b_9169 = num(c.fn->held_()[2]);  const Value t3772 = listOf(c[0]); Value u_9197 = element(t3772, 0.0); Value v_9198 = element(t3772, 1.0); 
return listed({add(add(a2_9168, x_9194->v), u_9197), add(Value(b_9169), v_9198)});
}
// function 19001
Value w301(const Call& c) { (void)c;   const Value s2_9418 = c.fn->held_()[0];  Value a2_9421 = c[0]; Value b_9422 = c[1]; 
return Value(({ double t4281 = std::fabs((num(get(a2_9421, NM(77), SITE(2695))) - num(s2_9418))); (t4281 - std::fabs((num(get(b_9422, NM(77), SITE(2696))) - num(s2_9418)))); }));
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
// trend 19099
Value w307(const Call& c) { (void)c;   Box* top2_9507 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Ha_9499 = c.fn->held_()[1]; Box* peak3_9506 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value run9_9559 = c.fn->held_()[3]; const Value Hb_9500 = c.fn->held_()[4];  Value x2_9564 = c[0]; 
return (less(x2_9564, top2_9507->v, 0) ? f305(x2_9564, Ha_9499, peak3_9506, top2_9507, run9_9559) : f306(x2_9564, Hb_9500, peak3_9506, top2_9507, run9_9559));
}
// run9 19101
double f308(Value h4_9569, Value V3_9565, Value R3_9495) { 
return Jmax(900.0, ({ double t4764 = (1.5 * std::fabs((num(h4_9569) - num(V3_9565)))); (t4764 / ((num(get(R3_9495, NM(288), SITE(2998))) / 100.0) * 0.7)); }));
}
// function 19322
Value w338(const Call& c) { (void)c;   const Value what_9715 = c.fn->held_()[0]; const Value x2_9716 = c.fn->held_()[1];  Value q2_9717 = c[0]; 
return Value((equal(element(q2_9717, 0.0), what_9715) && (std::fabs((num(element(q2_9717, 1.0)) - num(x2_9716))) < 8000.0)));
}
// function 19325
Value w341(const Call& c) { (void)c;   const Value was_9544 = c.fn->held_()[0];  Value q2_9728 = c[0]; 
return Value(!truthy(({ const Value t4925 = was_9544; ({ const Value t4926[] = {element(q2_9728, 0.0)}; invoke(t4925, NM(277), SITE(3074), t4926, uint32_t(1)); }); })));
}
// blend4 19459
Value f408(Value s2_9913, Box* find2_9466, Box* EDGE6_9469, Box* here3_9465, Box* journeys9_9436, Box* JOURNEYS_9430, Box* seed2_9426, Box* N8_9444, Box* chapters_9438, Box* build9_9462) { Globals& G = *now_; 
Value c2_9914 = f405(s2_9913, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462); double a2_9915 = (num(s2_9913) - num(get(c2_9914, NM(98), SITE(3260)))); double b_9916 = (num(get(c2_9914, NM(75), SITE(3261))) - num(s2_9913)); double E2_9917 = Jmin(num(EDGE6_9469->v), ((a2_9915 + b_9916) / 2.0));
if ((a2_9915 < E2_9917)) {
return listed({get(c2_9914, NM(89), SITE(3262)), get(f376(c2_9914, journeys9_9436, JOURNEYS_9430, seed2_9426), NM(89), SITE(3263)), Value((0.5 - (0.5 * num(({ const Value t5154[] = {Value((a2_9915 / E2_9917))}; call(G.S2_224, undefined, t5154, uint32_t(1)); })))))});
}
if ((b_9916 < E2_9917)) {
return listed({get(c2_9914, NM(89), SITE(3264)), get(f375(c2_9914, journeys9_9436, JOURNEYS_9430, seed2_9426), NM(89), SITE(3265)), Value((0.5 - (0.5 * num(({ const Value t5155[] = {Value((b_9916 / E2_9917))}; call(G.S2_224, undefined, t5155, uint32_t(1)); })))))});
}
return listed({get(c2_9914, NM(89), SITE(3266)), get(c2_9914, NM(89), SITE(3267)), Value(0.0)});
}
Value w408(const Call& c) { (void)c; Box* find2_9466 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* EDGE6_9469 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_9465 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_9444 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_9438 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_9462 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f408(c[0], find2_9466, EDGE6_9469, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462)); }
// function 19674
Value w451(const Call& c) { Globals& G = *now_; (void)c;   const Value orbit_10084 = c.fn->held_()[0]; const Value E2_10085 = c.fn->held_()[1]; const double e_10076 = num(c.fn->held_()[2]); const double lst_10079 = num(c.fn->held_()[3]); const double lat2_10059 = num(c.fn->held_()[4]);  const Value t5348 = listOf(c[0]); Value name_10098 = element(t5348, 0.0); Value col_10099 = element(t5348, 1.0); Value mag_10100 = element(t5348, 2.0); Value o_10101 = tail(t5348, 3); 
Value p_10102 = ({ const Value t5349[] = {o_10101}; call(orbit_10084, undefined, t5349, uint32_t(1)); }); double x_10103 = ({ Value t5350 = element(p_10102, 0.0); (num(t5350) - num(element(E2_10085, 0.0))); }); double y__10104 = ({ Value t5351 = element(p_10102, 1.0); (num(t5351) - num(element(E2_10085, 1.0))); }); Value z_10105 = element(p_10102, 2.0); double far7_10106 = Jhypot({x_10103, y__10104, num(z_10105)}); double l_10107 = std::atan2(y__10104, x_10103); double b_10108 = std::asin((num(z_10105) / far7_10106)); double pr_10109 = std::atan2(((std::sin(l_10107) * std::cos(e_10076)) - (std::tan(b_10108) * std::sin(e_10076))), std::cos(l_10107)); double pd_10110 = std::asin(((std::sin(b_10108) * std::cos(e_10076)) + ((std::cos(b_10108) * std::sin(e_10076)) * std::sin(l_10107))));
return ({ Obj* t5352 = object(4); t5352->put(NM(64), name_10098); t5352->put(NM(173), col_10099); t5352->put(NM(516), (equal(name_10098, TX(202)) ? mag_10100 : add(mag_10100, Value((5.0 * std::log10((num(element(p_10102, 3.0)) * far7_10106))))))); copyInto(t5352, ({ const Value t5353[] = {Value((lst_10079 - pr_10109)), Value(pd_10110), Value(lat2_10059)}; call(G.altaz_672, undefined, t5353, uint32_t(3)); })); Value{t5352}; });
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
// cup 25640
Value w564(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value o_10989 = c.fn->held_()[3]; const Value area5_10986 = c.fn->held_()[4];   
return ({ double t7786 = (num(x_10991) - 0.03); double t7787 = (num(y_10992) - 0.03); f555(Value(t7786), Value(t7787), 0.075, 0.11, ({ const Value t7784[] = {({ const Value t7785 = get(o_10989, NM(149), SITE(5309)); truthy(t7785) ? t7785 : TX(343); })}; call(tint4_10983, undefined, t7784, uint32_t(1)); }), undefined, area5_10986); });
}
// layout 29584
Value f761(Value R3_12117, Value seed2_12118) { Globals& G = *now_; if (missing(seed2_12118)) seed2_12118 = Value(1.0); 
if (truthy(get(R3_12117, NM(445), SITE(7740)))) {
return get(R3_12117, NM(445), SITE(7741));
}
const Value t12047 = listOf(get(R3_12117, NM(861), SITE(7742))); Value dx_12119 = element(t12047, 0.0); Value dw_12120 = element(t12047, 1.0); Value D9_12121 = add(dx_12119, Value((num(dw_12120) / 2.0))); Value L3_12123 = f762((-1.0), R3_12117, D9_12121); Value Q2_12124 = f762(1.0, R3_12117, D9_12121); bool big3_12125 = less(({ const Value t12048[] = {L3_12123, Q2_12124}; call(G.max6_1043, undefined, t12048, uint32_t(2)); }), Value(8.5), 1); Value s2_12126 = ({ const Value t12050 = get(R3_12117, NM(84), SITE(7743)); truthy(t12050) ? t12050 : Value((big3_12125 ? (less(L3_12123, Q2_12124, 1) ? (-1.0) : 1.0) : (less(({ const Value t12049[] = {seed2_12118, Value(5.0)}; call(G.hash2_1052, undefined, t12049, uint32_t(2)); }), Value(0.5), 0) ? (-1.0) : 1.0))); }); double o_12127 = (-num(s2_12126)); Value own8_12128 = (less(s2_12126, Value(0.0), 0) ? L3_12123 : Q2_12124); Value other2_12129 = (less(s2_12126, Value(0.0), 0) ? Q2_12124 : L3_12123);
Value p_12130 = made(SHAPE(95), {D9_12121, s2_12126, add(D9_12121, Value((num(s2_12126) * num(({ const Value t12051[] = {Value((num(own8_12128) - 1.7)), Value((big3_12125 ? 3.3 : 2.9))}; call(G.min6_1042, undefined, t12051, uint32_t(2)); })))))});
(void)({ const double t12053 = ({ Value t12052 = get(p_12130, NM(771), SITE(7744)); (num(t12052) - (num(s2_12126) * 0.95)); }); set(p_12130, NM(863), Value(t12053), SITE(7745)); t12053; });
(void)({ const Value t12055 = ({ Value t12054 = get(p_12130, NM(771), SITE(7746)); add(t12054, Value((num(s2_12126) * 0.92))); }); set(p_12130, NM(864), t12055, SITE(7747)); t12055; });
Value G16_12131 = (big3_12125 ? listed({({ Value t12056 = get(p_12130, NM(771), SITE(7748)); add(t12056, Value((num(s2_12126) * 2.6))); }), ({ Value t12060 = get(p_12130, NM(771), SITE(7749)); add(t12060, Value((num(s2_12126) * num(({ const Value t12057[] = {Value(({ double t12059 = (num(own8_12128) - 1.2); (t12059 - num(({ const Value t12058[] = {Value((num(get(p_12130, NM(771), SITE(7750))) - num(D9_12121)))}; call(G.abs5_1044, undefined, t12058, uint32_t(1)); }))); })), Value(7.0)}; call(G.min6_1042, undefined, t12057, uint32_t(2)); }))))); })}) : (less(other2_12129, Value(5.0), 1) ? listed({add(D9_12121, Value((o_12127 * 1.5))), add(D9_12121, Value((o_12127 * (num(other2_12129) - 2.2))))}) : null));
(void)({ const Value t12066 = (truthy(({ const Value t12065 = G16_12131; !truthy(t12065) ? t12065 : Value(less(({ const Value t12063[] = {Value(({ Value t12064 = element(G16_12131, 1.0); (num(t12064) - num(element(G16_12131, 0.0))); }))}; call(G.abs5_1044, undefined, t12063, uint32_t(1)); }), Value(1.0), 1)); })) ? listed({({ Arr* t12061 = array(1); spread(t12061, G16_12131); const Value t12061r = call(G.min6_1042, undefined, t12061->a, uint32_t(t12061->n)); keep(t12061); t12061r; }), ({ Arr* t12062 = array(1); spread(t12062, G16_12131); const Value t12062r = call(G.max6_1043, undefined, t12062->a, uint32_t(t12062->n)); keep(t12062); t12062r; })}) : null); set(p_12130, NM(425), t12066, SITE(7751)); t12066; });
(void)({ const Value t12067 = (less(other2_12129, Value(2.6), 1) ? add(D9_12121, Value((o_12127 * (num(other2_12129) - 1.15)))) : null); set(p_12130, NM(830), t12067, SITE(7752)); t12067; });
(void)({ const Value t12068 = Value(array()); set(p_12130, NM(865), t12068, SITE(7753)); t12068; });
Value x_12132 = add(get(R3_12117, NM(95), SITE(7754)), Value(0.15)); double n3_12133 = 0.0;

while (({ Value t12069 = x_12132; less(t12069, Value((num(get(R3_12117, NM(96), SITE(7755))) - 0.8)), 0); })) {
{
Value w_12143 = ({ const Value t12070[] = {Value(({ double t12071 = (num(get(R3_12117, NM(96), SITE(7756))) - 0.1); (t12071 - num(x_12132)); })), Value((1.25 + (0.3 * num(({ const Value t12072[] = {seed2_12118, Value(11.0), Value(n3_12133)}; call(G.hash2_1052, undefined, t12072, uint32_t(3)); })))))}; call(G.min6_1042, undefined, t12070, uint32_t(2)); }); Value m3_12144 = ({ Value t12073 = x_12132; add(t12073, Value((num(w_12143) / 2.0))); }); Value k_12145 = (f763(m3_12144, 1.1, p_12130) ? TX(638) : (less(({ const Value t12076[] = {seed2_12118, Value(12.0), Value(n3_12133)}; call(G.hash2_1052, undefined, t12076, uint32_t(3)); }), Value(0.26), 0) ? TX(639) : (less(({ const Value t12075[] = {seed2_12118, Value(13.0), Value(n3_12133)}; call(G.hash2_1052, undefined, t12075, uint32_t(3)); }), Value(0.16), 0) ? TX(640) : (less(({ const Value t12074[] = {seed2_12118, Value(14.0), Value(n3_12133)}; call(G.hash2_1052, undefined, t12074, uint32_t(3)); }), Value(0.14), 0) ? TX(641) : TX(150)))));
(void)({ const Value t12077 = get(p_12130, NM(865), SITE(7757)); ({ const Value t12078[] = {made(SHAPE(96), {x_12132, w_12143, k_12145, Value(n3_12133)})}; invoke(t12077, NM(2), SITE(7758), t12078, uint32_t(1)); }); });
(void)(x_12132 = ({ Value t12079 = x_12132; add(t12079, add(w_12143, Value(0.04))); }));
(n3_12133 = (n3_12133 + 1.0));
}
}
Value free4_12135 = ({ const Value t12080 = get(p_12130, NM(865), SITE(7759)); ({ const Value t12081[] = {Value(function(w764, "", 1, {}, 2))}; invoke(t12080, NM(52), SITE(7760), t12081, uint32_t(1)); }); }); Value far7_12136 = ({ const Value t12082 = free4_12135; ({ const Value t12083[] = {Value(function(w765, "", 2, {D9_12121}, 2)), null}; invoke(t12082, NM(498), SITE(7761), t12083, uint32_t(2)); }); });
if (truthy(({ const Value t12084 = far7_12136; !truthy(t12084) ? t12084 : Value(less(lengthOf(free4_12135, SITE(7762)), Value(3.0), 1)); }))) {
(void)({ const Value t12085 = TX(642); set(far7_12136, NM(135), t12085, SITE(7763)); t12085; });
}
{
double one8_12149 = 0.0;
for (Walk t12086(get(p_12130, NM(865), SITE(7764))); t12086.next();) { Value u_12150 = t12086.now();
if (truthy(({ const bool t12088 = equal(get(u_12150, NM(135), SITE(7765)), TX(640)); !t12088 ? Value(t12088) : Value(({ const double t12087 = one8_12149; one8_12149 = (t12087 + 1.0); t12087; })); }))) {
(void)({ const Value t12089 = TX(150); set(u_12150, NM(135), t12089, SITE(7766)); t12089; });
}
}
}
for (Walk t12090(listed({TX(639), TX(640)})); t12090.next();) { Value k_12151 = t12090.now();
if ((less(lengthOf(free4_12135, SITE(7767)), Value(4.0), 1) && !truthy(({ const Value t12091 = free4_12135; ({ const Value t12092[] = {Value(function(w766, "", 1, {k_12151}, 2))}; invoke(t12091, NM(55), SITE(7768), t12092, uint32_t(1)); }); })))) {
{
Value u_12153 = ({ const Value t12093 = free4_12135; ({ const Value t12094[] = {Value(function(w767, "", 1, {}, 2))}; invoke(t12093, NM(355), SITE(7769), t12094, uint32_t(1)); }); });
if (truthy(u_12153)) {
(void)({ const Value t12095 = k_12151; set(u_12153, NM(135), t12095, SITE(7770)); t12095; });
}
}
}
}
(void)({ const Value t12097 = (truthy(far7_12136) ? ({ Value t12096 = get(far7_12136, NM(7), SITE(7771)); add(t12096, Value((num(get(far7_12136, NM(4), SITE(7772))) / 2.0))); }) : get(p_12130, NM(864), SITE(7773))); set(p_12130, NM(79), t12097, SITE(7774)); t12097; });
return ({ const Value t12098 = p_12130; set(R3_12117, NM(445), t12098, SITE(7775)); t12098; });
}
// warm15 30972
Value f857(Value a2_12665, Value css12_12630, Value n3_12641) { if (missing(a2_12665)) a2_12665 = Value(1.0); 
return ({ const Value t13306[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.16 + (0.74 * num(n3_12641))) * num(a2_12665)))}; call(css12_12630, undefined, t13306, uint32_t(2)); });
}
Value w857(const Call& c) { (void)c; const Value css12_12630 = c.fn->held_()[0]; const Value n3_12641 = c.fn->held_()[1]; return Value(f857(c[0], css12_12630, n3_12641)); }
// table2 31162
Value f886(Value B12_12796, Value look7_12797, Value P14_12798, Value x_12799, Value r_12800) { 
Value w_12801 = ({ const Value t13614[] = {get(look7_12797, NM(621), SITE(8760))}; call(P14_12798, undefined, t13614, uint32_t(1)); }); Value leg3_12802 = ({ const Value t13615[] = {({ const Value t13616 = get(look7_12797, NM(621), SITE(8761)); ({ const Value t13617[] = {Value(function(w887, "", 1, {}, 2))}; invoke(t13616, NM(16), SITE(8762), t13617, uint32_t(1)); }); })}; call(P14_12798, undefined, t13615, uint32_t(1)); });
for (Walk t13618(listed({Value((-1.0)), Value(1.0)})); t13618.next();) { Value q2_12804 = t13618.now();
{
(void)({ const Value t13619 = B12_12796; ({ const Value t13620[] = {Value((num(add(x_12799, Value((num(q2_12804) * 1.05)))) - 0.42)), Value(0.41), Value(0.84), Value(0.07), w_12801}; invoke(t13619, NM(214), SITE(8763), t13620, uint32_t(5)); }); });
(void)({ const Value t13621 = B12_12796; ({ const Value t13622[] = {Value((num(add(x_12799, Value((num(q2_12804) * 1.05)))) - 0.28)), Value(0.0), Value(0.09), Value(0.41), leg3_12802, Value(false)}; invoke(t13621, NM(214), SITE(8764), t13622, uint32_t(6)); }); });
(void)({ const Value t13623 = B12_12796; ({ const Value t13624[] = {add(add(x_12799, Value((num(q2_12804) * 1.05))), Value(0.19)), Value(0.0), Value(0.09), Value(0.41), leg3_12802, Value(false)}; invoke(t13623, NM(214), SITE(8765), t13624, uint32_t(6)); }); });
}
}
(void)({ const Value t13625 = B12_12796; ({ const Value t13626[] = {Value((num(x_12799) - 0.56)), Value(0.7), Value(1.12), Value(0.07), w_12801}; invoke(t13625, NM(214), SITE(8766), t13626, uint32_t(5)); }); });
(void)({ const Value t13627 = B12_12796; ({ const Value t13628[] = {Value((num(x_12799) - 0.36)), Value(0.0), Value(0.1), Value(0.7), leg3_12802, Value(false)}; invoke(t13627, NM(214), SITE(8767), t13628, uint32_t(6)); }); });
(void)({ const Value t13629 = B12_12796; ({ const Value t13630[] = {add(x_12799, Value(0.26)), Value(0.0), Value(0.1), Value(0.7), leg3_12802, Value(false)}; invoke(t13629, NM(214), SITE(8768), t13630, uint32_t(6)); }); });
(void)({ r_12800; undefined; });
return undefined;
}
// function 31754
Value w956(const Call& c) { (void)c;     Value a2_12982 = c[0]; 
return ({ const Value t14613 = a2_12982; ({ const Value t14614[] = {Value((-1.0))}; invoke(t14613, NM(924), SITE(9290), t14614, uint32_t(1)); }); });
}
// function 31782
static Sleeper g958(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12988 = c[0]; 
Value o_12989 = ({ const Value t14655 = S37_12988; ({ const Value t14656[] = {TX(759), TX(12)}; invoke(t14655, NM(920), SITE(9323), t14656, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14657 = o_12989; ({ const Value t14658[] = {Value((num(get(S37_12988, NM(7), SITE(9324))) - 2.0)), get(S37_12988, NM(108), SITE(9325))}; invoke(t14657, NM(918), SITE(9326), t14658, uint32_t(2)); }); })});
(void)({ const double t14659 = 1.0; set(o_12989, NM(114), Value(t14659), SITE(9327)); t14659; });
Value c2_12990 = ({ const Value t14660 = S37_12988; ({ const Value t14661[] = {TX(546), add(get(S37_12988, NM(7), SITE(9328)), Value(1.4)), get(S37_12988, NM(108), SITE(9329))}; invoke(t14660, NM(927), SITE(9330), t14661, uint32_t(3)); }); });
{ double i_12991 = 0.0;
for (; (i_12991 < 3.0); (i_12991 = (i_12991 + 1.0))) {
{
(void)(co_await Each{({ const Value t14663 = o_12989; ({ const Value t14664[] = {TX(959), Value(3.0), made(SHAPE(104), {TX(680)})}; invoke(t14663, NM(922), SITE(9331), t14664, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14665 = o_12989; ({ const Value t14666[] = {TX(935), Value(1.2), made(SHAPE(104), {TX(680)})}; invoke(t14665, NM(922), SITE(9332), t14666, uint32_t(3)); }); })});
if ((i_12991 == 2.0)) {
{
(void)({ const Value t14667 = S37_12988; ({ const Value t14668[] = {TX(791), Value((-20.0)), o_12989}; invoke(t14667, NM(902), SITE(9333), t14668, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14669 = o_12989; ({ const Value t14670[] = {TX(791), Value(2.0)}; invoke(t14669, NM(922), SITE(9334), t14670, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t14671 = o_12989; ({ const Value t14672[] = {TX(926), Value(1.3)}; invoke(t14671, NM(922), SITE(9335), t14672, uint32_t(2)); }); })});
}
}
} }
(void)({ const bool t14673 = true; set(c2_12990, NM(928), Value(t14673), SITE(9336)); t14673; });
(void)(co_await Each{({ const Value t14674 = o_12989; ({ const Value t14675[] = {Value((-1.0))}; invoke(t14674, NM(924), SITE(9337), t14675, uint32_t(1)); }); })});
co_return undefined;
}
Value w958(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g958(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31841
Value w968(const Call& c) { (void)c;     Value b_13010 = c[0]; 
return Value(({ const double t14807 = (-1.0); set(b_13010, NM(114), Value(t14807), SITE(9420)); t14807; }));
}
// function 31891
Value w977(const Call& c) { (void)c;     Value S37_13024 = c[0]; 
return ({ Obj* t14911 = object(4); copyInto(t14911, ({ const Value t14912 = S37_13024; ({ const Value t14913[] = {({ const Value t14914 = S37_13024; ({ const Value t14915[] = {TX(672), TX(886), TX(718)}; invoke(t14914, NM(919), SITE(9487), t14915, uint32_t(3)); }); })}; invoke(t14912, NM(909), SITE(9488), t14913, uint32_t(1)); }); })); t14911->put(NM(141), Value(1.0)); t14911->put(NM(140), Value(1.0)); t14911->put(NM(667), Value(1.0)); Value{t14911}; });
}
// function 32041
static Sleeper g996(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13069 = c[0]; 
Value a2_13070 = ({ const Value t15200 = S37_13069; ({ const Value t15201[] = {({ Obj* t15202 = object(5); copyInto(t15202, ({ const Value t15203 = S37_13069; ({ const Value t15204[] = {TX(39)}; invoke(t15203, NM(909), SITE(9694), t15204, uint32_t(1)); }); })); t15202->put(NM(143), Value(2.0)); t15202->put(NM(144), TX(1017)); t15202->put(NM(139), Value(2.0)); t15202->put(NM(57), ({ 0.0; undefined; })); Value{t15202}; }), TX(12)}; invoke(t15200, NM(920), SITE(9695), t15201, uint32_t(2)); }); });
(void)({ const Value t15205 = listed({TX(1018), Value((-0.06)), Value(1.42), TX(829)}); set(a2_13070, NM(101), t15205, SITE(9696)); t15205; });
(void)(co_await Each{({ const Value t15206 = a2_13070; ({ const Value t15207[] = {get(S37_13069, NM(7), SITE(9697)), get(S37_13069, NM(108), SITE(9698))}; invoke(t15206, NM(918), SITE(9699), t15207, uint32_t(2)); }); })});
(void)({ const Value t15208 = S37_13069; ({ const Value t15209[] = {TX(1019), Value((-12.0)), a2_13070}; invoke(t15208, NM(902), SITE(9700), t15209, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15210 = a2_13070; ({ const Value t15211[] = {TX(731), Value(2.5)}; invoke(t15210, NM(922), SITE(9701), t15211, uint32_t(2)); }); })});
Value k_13071 = ({ const Value t15212 = S37_13069; ({ const Value t15213[] = {TX(944), TX(9)}; invoke(t15212, NM(920), SITE(9702), t15213, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15214 = k_13071; ({ const Value t15215[] = {add(get(S37_13069, NM(7), SITE(9703)), Value(1.0)), get(S37_13069, NM(108), SITE(9704))}; invoke(t15214, NM(918), SITE(9705), t15215, uint32_t(2)); }); })});
(void)({ const double t15216 = 1.0; set(a2_13070, NM(114), Value(t15216), SITE(9706)); t15216; });
(void)(co_await Each{({ const Value t15217 = k_13071; ({ const Value t15218[] = {TX(470), Value(2.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t15217, NM(922), SITE(9707), t15218, uint32_t(3)); }); })});
(void)({ const Value t15219 = S37_13069; ({ const Value t15220[] = {TX(1019), Value((-12.0)), a2_13070}; invoke(t15219, NM(902), SITE(9708), t15220, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15221 = S37_13069; ({ const Value t15222[] = {({ const Value t15223 = k_13071; ({ const Value t15224[] = {TX(950), Value(2.5)}; invoke(t15223, NM(922), SITE(9709), t15224, uint32_t(2)); }); }), ({ const Value t15225 = a2_13070; ({ const Value t15226[] = {TX(919), Value(2.5), made(SHAPE(104), {TX(676)})}; invoke(t15225, NM(922), SITE(9710), t15226, uint32_t(3)); }); })}; invoke(t15221, NM(270), SITE(9711), t15222, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15227 = S37_13069; ({ const Value t15228[] = {({ const Value t15229 = a2_13070; ({ const Value t15230[] = {Value((-1.0))}; invoke(t15229, NM(924), SITE(9712), t15230, uint32_t(1)); }); }), ({ const Value t15231 = k_13071; ({ const Value t15232[] = {Value(1.0)}; invoke(t15231, NM(924), SITE(9713), t15232, uint32_t(1)); }); })}; invoke(t15227, NM(270), SITE(9714), t15228, uint32_t(2)); }); })});
co_return undefined;
}
Value w996(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g996(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// stop 32084
Value w999(const Call& c) { (void)c;   const Value S37_13072 = c.fn->held_()[0];   
return Value(less(get(S37_13072, NM(122), SITE(9764)), Value(200.0), 1));
}
// function 32156
static Sleeper g1019(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13112 = c[0]; 
Value l_13113 = ({ const Value t15454[] = {S37_13112, listed({TX(39), TX(671)}), Value(3.0)}; call(G.group_1109, undefined, t15454, uint32_t(3)); });
(void)({ const Value t15455 = l_13113; ({ const Value t15456[] = {Value(function(w1020, "", 1, {}, 2))}; invoke(t15455, NM(21), SITE(9879), t15456, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15457 = S37_13112; ({ Arr* t15458 = array(1); spread(t15458, ({ const Value t15459 = l_13113; ({ const Value t15460[] = {Value(function(w1021, "", 2, {S37_13112}, 2))}; invoke(t15459, NM(16), SITE(9880), t15460, uint32_t(1)); }); })); const Value t15458r = invoke(t15457, NM(270), SITE(9881), t15458->a, uint32_t(t15458->n)); keep(t15458); t15458r; }); })});
for (Walk t15461(listed({TX(1025), TX(1035), TX(815), TX(1035), TX(256), TX(730), TX(908)})); t15461.next();) { Value p_13117 = t15461.now();
{
Value d_13118 = ({ const Value t15462 = S37_13112; ({ const Value t15463[] = {Value((-1.0)), Value(1.0)}; invoke(t15462, NM(919), SITE(9882), t15463, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15464 = S37_13112; ({ Arr* t15465 = array(1); spread(t15465, ({ const Value t15466 = l_13113; ({ const Value t15467[] = {Value(function(w1022, "", 1, {p_13117, d_13118}, 2))}; invoke(t15466, NM(16), SITE(9883), t15467, uint32_t(1)); }); })); const Value t15465r = invoke(t15464, NM(270), SITE(9884), t15465->a, uint32_t(t15465->n)); keep(t15465); t15465r; }); })});
}
}
(void)(co_await Each{({ const Value t15468 = S37_13112; ({ Arr* t15469 = array(1); spread(t15469, ({ const Value t15470 = l_13113; ({ const Value t15471[] = {Value(function(w1023, "", 1, {}, 2))}; invoke(t15470, NM(16), SITE(9885), t15471, uint32_t(1)); }); })); const Value t15469r = invoke(t15468, NM(270), SITE(9886), t15469->a, uint32_t(t15469->n)); keep(t15469); t15469r; }); })});
co_return undefined;
}
Value w1019(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1019(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32525
Value w1084(const Call& c) { (void)c;   const Value S37_13244 = c.fn->held_()[0];  Value a2_13246 = c[0]; Value i_13247 = c[1]; 
return ({ const Value t16338 = a2_13246; ({ const Value t16339[] = {({ Value t16340 = get(S37_13244, NM(7), SITE(10471)); add(t16340, Value((0.8 * (num(i_13247) - 1.0)))); }), get(S37_13244, NM(108), SITE(10472))}; invoke(t16338, NM(918), SITE(10473), t16339, uint32_t(2)); }); });
}
// function 32542
static Sleeper g1088(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13253 = c[0]; 
const Value t16362 = listOf(({ const Value t16359[] = {S37_13253, ({ const Value t16360 = S37_13253; ({ const Value t16361[] = {TX(39), TX(886), TX(672)}; invoke(t16360, NM(919), SITE(10485), t16361, uint32_t(3)); }); }), Value(2.0)}; call(G.group_1109, undefined, t16359, uint32_t(3)); })); Value a2_13254 = element(t16362, 0.0); Value b_13255 = element(t16362, 1.0);
(void)(co_await Each{({ const Value t16363 = S37_13253; ({ const Value t16364[] = {({ const Value t16365 = a2_13254; ({ const Value t16366[] = {add(get(S37_13253, NM(7), SITE(10486)), Value(0.5)), get(S37_13253, NM(108), SITE(10487))}; invoke(t16365, NM(918), SITE(10488), t16366, uint32_t(2)); }); }), ({ const Value t16367 = b_13255; ({ const Value t16368[] = {Value((num(get(S37_13253, NM(7), SITE(10489))) - 0.5)), get(S37_13253, NM(108), SITE(10490))}; invoke(t16367, NM(918), SITE(10491), t16368, uint32_t(2)); }); })}; invoke(t16363, NM(270), SITE(10492), t16364, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16369 = a2_13254; ({ const Value t16370[] = {TX(470), Value(2.4)}; invoke(t16369, NM(922), SITE(10493), t16370, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16371 = S37_13253; ({ const Value t16372[] = {({ const Value t16373 = a2_13254; ({ const Value t16374[] = {TX(620), Value(5.0)}; invoke(t16373, NM(922), SITE(10494), t16374, uint32_t(2)); }); }), ({ const Value t16375 = b_13255; ({ const Value t16376[] = {TX(60), Value(5.0)}; invoke(t16375, NM(922), SITE(10495), t16376, uint32_t(2)); }); })}; invoke(t16371, NM(270), SITE(10496), t16372, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16377 = S37_13253; ({ const Value t16378[] = {({ const Value t16379 = a2_13254; ({ const Value t16380[] = {TX(60), Value(2.0)}; invoke(t16379, NM(922), SITE(10497), t16380, uint32_t(2)); }); }), ({ const Value t16381 = b_13255; ({ const Value t16382[] = {TX(908), Value(1.7)}; invoke(t16381, NM(922), SITE(10498), t16382, uint32_t(2)); }); })}; invoke(t16377, NM(270), SITE(10499), t16378, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16383[] = {S37_13253, a2_13254, b_13255, Value(10.0)}; call(G.chat_6079, undefined, t16383, uint32_t(4)); })});
(void)(co_await Each{({ const Value t16384 = S37_13253; ({ const Value t16385[] = {({ const Value t16386 = a2_13254; ({ const Value t16387[] = {Value(1.0)}; invoke(t16386, NM(924), SITE(10500), t16387, uint32_t(1)); }); }), ({ const Value t16388 = b_13255; ({ const Value t16389[] = {Value(1.0)}; invoke(t16388, NM(924), SITE(10501), t16389, uint32_t(1)); }); })}; invoke(t16384, NM(270), SITE(10502), t16385, uint32_t(2)); }); })});
co_return undefined;
}
Value w1088(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1088(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// panic 32621
static Sleeper g1094(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13272 = c[0]; Value t16459 = c[1]; if (t16459.undef()) t16459 = Value(2.0); Value n3_13273 = t16459; 
{ Box* i_13274 = box(Value(0.0));
for (bool t16460 = false;; t16460 = true) { if (t16460) { i_13274 = box(i_13274->v); (i_13274->v = Value((num(i_13274->v) + 1.0)));
 } if (!less(i_13274->v, n3_13273, 0)) break;
(void)({ const Value t16461 = S37_13272; ({ const Value t16462[] = {({ const Value t16463 = Value(function(w1095, "", 0, {S37_13272, Value(reinterpret_cast<uint64_t>(i_13274), 0)}, 0)); call(t16463, undefined, nullptr, uint32_t(0)); })}; invoke(t16461, NM(317), SITE(10552), t16462, uint32_t(1)); }); });
} }
co_return undefined;
}
Value w1094(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1094(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33062
Value w1152(const Call& c) { (void)c;   const Value S37_13397 = c.fn->held_()[0];  Value r_13407 = c[0]; 
return ({ const Value t17521 = r_13407; ({ const Value t17522[] = {Value((num(element(get(S37_13397, NM(322), SITE(11258)), 0.0)) - 2.0)), get(r_13407, NM(108), SITE(11259)), made(SHAPE(181), {Value(3.6)})}; invoke(t17521, NM(918), SITE(11260), t17522, uint32_t(3)); }); });
}
// function 33510
static Sleeper g1193(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_13510 = c.fn->held_()[0]; const Value f3_13504 = c.fn->held_()[1]; const Value S37_13501 = c.fn->held_()[2];  
(void)({ const Value t18484 = TX(1149); set(b_13510, NM(946), t18484, SITE(11929)); t18484; });
(void)(co_await Each{({ const Value t18485 = b_13510; ({ const Value t18486[] = {({ Value t18489 = get(f3_13504, NM(7), SITE(11930)); add(t18489, ({ const Value t18487 = S37_13501; ({ const Value t18488[] = {Value((-1.8)), Value(1.4)}; invoke(t18487, NM(115), SITE(11931), t18488, uint32_t(2)); }); })); }), get(b_13510, NM(108), SITE(11932)), made(SHAPE(181), {Value(1.8)})}; invoke(t18485, NM(918), SITE(11933), t18486, uint32_t(3)); }); })});
(void)({ const Value t18490 = TX(1150); set(b_13510, NM(946), t18490, SITE(11934)); t18490; });
(void)({ const double t18491 = 1.0; set(b_13510, NM(761), Value(t18491), SITE(11935)); t18491; });
(void)(co_await Each{({ const Value t18492 = S37_13501; ({ const Value t18493[] = {({ const Value t18494 = S37_13501; ({ const Value t18495[] = {Value(2.0), Value(5.0)}; invoke(t18494, NM(115), SITE(11936), t18495, uint32_t(2)); }); })}; invoke(t18492, NM(856), SITE(11937), t18493, uint32_t(1)); }); })});
(void)({ const double t18496 = 0.0; set(b_13510, NM(761), Value(t18496), SITE(11938)); t18496; });
co_return undefined;
}
Value w1193(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1193(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// toilet 33962
static Sleeper g1246(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13613 = c[0]; Value a2_13614 = c[1]; Value t19208 = c[2]; if (t19208.undef()) t19208 = ({ const Value t19209 = S37_13613; ({ const Value t19210[] = {Value(15.0), Value(40.0)}; invoke(t19209, NM(115), SITE(12461), t19210, uint32_t(2)); }); }); Value secs_13615 = t19208; 
(void)(co_await Each{({ const Value t19211 = a2_13614; ({ const Value t19212[] = {get(G.WC_1085, NM(861), SITE(12462)), get(G.Z_1127, NM(341), SITE(12463))}; invoke(t19211, NM(918), SITE(12464), t19212, uint32_t(2)); }); })});
(void)({ const Value t19213 = S37_13613; ({ const Value t19214[] = {TX(1127), Value((-26.0)), a2_13614}; invoke(t19213, NM(902), SITE(12465), t19214, uint32_t(3)); }); });
(void)({ const bool t19215 = true; set(a2_13614, NM(952), Value(t19215), SITE(12466)); t19215; });
(void)({ const Value t19216 = S37_13613; ({ const Value t19217[] = {TX(1164), Value((-28.0)), ({ const Value t19218[] = {S37_13613}; call(G.wc_1118, undefined, t19218, uint32_t(1)); }), Value((num(secs_13615) * 0.8))}; invoke(t19216, NM(902), SITE(12467), t19217, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t19219 = S37_13613; ({ const Value t19220[] = {secs_13615}; invoke(t19219, NM(856), SITE(12468), t19220, uint32_t(1)); }); })});
(void)({ const bool t19221 = false; set(a2_13614, NM(952), Value(t19221), SITE(12469)); t19221; });
(void)({ const Value t19222 = S37_13613; ({ const Value t19223[] = {TX(1165), Value((-24.0)), a2_13614}; invoke(t19222, NM(902), SITE(12470), t19223, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19224 = a2_13614; ({ const Value t19225[] = {TX(686), Value(1.6), made(SHAPE(183), {Value((-1.0))})}; invoke(t19224, NM(922), SITE(12471), t19225, uint32_t(3)); }); })});
co_return undefined;
}
Value w1246(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1246(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34051
static Sleeper g1256(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13647 = c[0]; 
Value a2_13648 = ({ const Value t19422 = S37_13647; ({ const Value t19423[] = {TX(689), TX(9)}; invoke(t19422, NM(920), SITE(12552), t19423, uint32_t(2)); }); });
(void)({ const Value t19424 = TX(623); set(a2_13648, NM(57), t19424, SITE(12553)); t19424; });
(void)(co_await Each{({ const Value t19425 = a2_13648; ({ const Value t19426[] = {get(S37_13647, NM(7), SITE(12554)), Value(23.8)}; invoke(t19425, NM(918), SITE(12555), t19426, uint32_t(2)); }); })});
Value c2_13649 = ({ const Value t19427 = S37_13647; ({ const Value t19428[] = {TX(1006), get(a2_13648, NM(7), SITE(12556)), Value(23.84)}; invoke(t19427, NM(927), SITE(12557), t19428, uint32_t(3)); }); }); Value s2_13650 = ({ const Value t19429 = S37_13647; ({ const Value t19430[] = {TX(1044), add(get(a2_13648, NM(7), SITE(12558)), Value(0.75)), Value(23.8), made(SHAPE(189), {TX(81)})}; invoke(t19429, NM(927), SITE(12559), t19430, uint32_t(4)); }); }); Value b_13651 = ({ const Value t19431 = S37_13647; ({ const Value t19432[] = {TX(832), add(get(a2_13648, NM(7), SITE(12560)), Value(0.75)), Value(23.78), made(SHAPE(247), {Value(0.4)})}; invoke(t19431, NM(927), SITE(12561), t19432, uint32_t(4)); }); });
(void)({ const double t19433 = 1.0; set(a2_13648, NM(114), Value(t19433), SITE(12562)); t19433; });
(void)({ const Value t19434 = TX(866); set(a2_13648, NM(458), t19434, SITE(12563)); t19434; });
(void)({ const Value t19435 = S37_13647; ({ const Value t19436[] = {({ const Value t19437 = Value(function(w1257, "", 0, {S37_13647}, 0)); call(t19437, undefined, nullptr, uint32_t(0)); })}; invoke(t19435, NM(317), SITE(12564), t19436, uint32_t(1)); }); });
{ double i_13652 = 0.0;
for (; ({ double t19441 = i_13652; less(Value(t19441), ({ const Value t19439 = S37_13647; ({ const Value t19440[] = {Value(4.0), Value(6.0)}; invoke(t19439, NM(919), SITE(12565), t19440, uint32_t(2)); }); }), 0); }); (i_13652 = (i_13652 + 1.0))) {
(void)(co_await Each{({ const Value t19442 = a2_13648; ({ const Value t19443[] = {({ const Value t19444 = S37_13647; ({ const Value t19445[] = {TX(1009), TX(1166), TX(866), TX(1011)}; invoke(t19444, NM(919), SITE(12566), t19445, uint32_t(4)); }); }), ({ const Value t19446 = S37_13647; ({ const Value t19447[] = {Value(5.0), Value(11.0)}; invoke(t19446, NM(115), SITE(12567), t19447, uint32_t(2)); }); }), made(SHAPE(104), {({ const Value t19448 = S37_13647; ({ const Value t19449[] = {TX(623), ({ 0.0; undefined; })}; invoke(t19448, NM(919), SITE(12568), t19449, uint32_t(2)); }); })})}; invoke(t19442, NM(922), SITE(12569), t19443, uint32_t(3)); }); })});
} }
(void)({ const double t19450 = 0.0; set(a2_13648, NM(458), Value(t19450), SITE(12570)); t19450; });
(void)(co_await Each{({ const Value t19451 = a2_13648; ({ const Value t19452[] = {TX(1054), Value(2.4)}; invoke(t19451, NM(922), SITE(12571), t19452, uint32_t(2)); }); })});
(void)({ const bool t19455 = ({ const bool t19454 = ({ const bool t19453 = true; set(b_13651, NM(928), Value(t19453), SITE(12572)); t19453; }); set(s2_13650, NM(928), Value(t19454), SITE(12573)); t19454; }); set(c2_13649, NM(928), Value(t19455), SITE(12574)); t19455; });
(void)(co_await Each{({ const Value t19456 = a2_13648; ({ const Value t19457[] = {Value(1.0)}; invoke(t19456, NM(924), SITE(12575), t19457, uint32_t(1)); }); })});
co_return undefined;
}
Value w1256(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1256(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34139
static Sleeper g1272(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13684 = c[0]; 
Value a2_13685 = ({ const Value t19626 = S37_13684; ({ const Value t19627[] = {({ const Value t19628 = S37_13684; ({ const Value t19629[] = {TX(944), TX(39), TX(672), TX(721)}; invoke(t19628, NM(919), SITE(12680), t19629, uint32_t(4)); }); }), TX(12)}; invoke(t19626, NM(920), SITE(12681), t19627, uint32_t(2)); }); }); Value b_13686 = (truthy(({ const Value t19634 = S37_13684; ({ const Value t19635[] = {Value(0.5)}; invoke(t19634, NM(221), SITE(12684), t19635, uint32_t(1)); }); })) ? ({ const Value t19630 = S37_13684; ({ const Value t19631[] = {({ const Value t19632 = S37_13684; ({ const Value t19633[] = {TX(886), TX(672)}; invoke(t19632, NM(919), SITE(12682), t19633, uint32_t(2)); }); }), TX(12)}; invoke(t19630, NM(920), SITE(12683), t19631, uint32_t(2)); }); }) : null);
if (truthy(b_13686)) {
(void)({ const Value t19636 = S37_13684; ({ const Value t19637[] = {({ const Value t19638 = b_13686; ({ const Value t19639[] = {Value((G.SCOPE_1089 - 1.6)), Value(27.0)}; invoke(t19638, NM(918), SITE(12685), t19639, uint32_t(2)); }); })}; invoke(t19636, NM(317), SITE(12686), t19637, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t19640 = a2_13685; ({ const Value t19641[] = {Value((G.SCOPE_1089 - 0.55)), Value(27.35)}; invoke(t19640, NM(918), SITE(12687), t19641, uint32_t(2)); }); })});
(void)({ const double t19642 = 1.0; set(a2_13685, NM(114), Value(t19642), SITE(12688)); t19642; });
if (less(get(a2_13685, NM(135), SITE(12689)), Value(0.8), 0)) {
(void)({ const double t19643 = 0.0; set(a2_13685, NM(635), Value(t19643), SITE(12690)); t19643; });
}
(void)({ const Value t19644 = S37_13684; ({ const Value t19645[] = {TX(951), Value((-28.0)), a2_13685}; invoke(t19644, NM(902), SITE(12691), t19645, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19646 = a2_13685; ({ const Value t19647[] = {TX(682), Value(1.0)}; invoke(t19646, NM(922), SITE(12692), t19647, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19648 = a2_13685; ({ const Value t19649[] = {TX(960), ({ const Value t19650 = S37_13684; ({ const Value t19651[] = {Value(9.0), Value(18.0)}; invoke(t19650, NM(115), SITE(12693), t19651, uint32_t(2)); }); })}; invoke(t19648, NM(922), SITE(12694), t19649, uint32_t(2)); }); })});
if (truthy(b_13686)) {
{
(void)({ const double t19652 = 1.0; set(b_13686, NM(114), Value(t19652), SITE(12695)); t19652; });
(void)(co_await Each{({ const Value t19653 = S37_13684; ({ const Value t19654[] = {({ const Value t19655 = a2_13685; ({ const Value t19656[] = {TX(470), Value(2.4)}; invoke(t19655, NM(922), SITE(12696), t19656, uint32_t(2)); }); }), ({ const Value t19657 = b_13686; ({ const Value t19658[] = {TX(959), Value(1.6)}; invoke(t19657, NM(922), SITE(12697), t19658, uint32_t(2)); }); })}; invoke(t19653, NM(270), SITE(12698), t19654, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t19659 = S37_13684; ({ Arr* t19660 = array(2); t19660->push(({ const Value t19661 = a2_13685; ({ const Value t19662[] = {Value((-1.0))}; invoke(t19661, NM(924), SITE(12699), t19662, uint32_t(1)); }); })); spread(t19660, (truthy(b_13686) ? listed({({ const Value t19663 = b_13686; ({ const Value t19664[] = {Value((-1.0))}; invoke(t19663, NM(924), SITE(12700), t19664, uint32_t(1)); }); })}) : Value(array()))); const Value t19660r = invoke(t19659, NM(270), SITE(12701), t19660->a, uint32_t(t19660->n)); keep(t19660); t19660r; }); })});
co_return undefined;
}
Value w1272(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1272(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34798
static Sleeper g1342(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13911 = c[0]; 
Value a2_13912 = ({ const Value t21054 = S37_13911; ({ const Value t21055[] = {({ const Value t21056 = S37_13911; ({ const Value t21057[] = {TX(672), TX(886), TX(679), TX(718)}; invoke(t21056, NM(919), SITE(13612), t21057, uint32_t(4)); }); }), ({ const Value t21058 = S37_13911; ({ const Value t21059[] = {TX(12), TX(9)}; invoke(t21058, NM(919), SITE(13613), t21059, uint32_t(2)); }); })}; invoke(t21054, NM(920), SITE(13614), t21055, uint32_t(2)); }); }); Value k_13913 = (truthy(({ const Value t21062 = S37_13911; ({ const Value t21063[] = {Value(0.4)}; invoke(t21062, NM(221), SITE(13616), t21063, uint32_t(1)); }); })) ? ({ const Value t21060 = S37_13911; ({ const Value t21061[] = {TX(944), TX(12)}; invoke(t21060, NM(920), SITE(13615), t21061, uint32_t(2)); }); }) : null);
(void)({ const Value t21064 = ({ 0.0; undefined; }); set(a2_13912, NM(57), t21064, SITE(13617)); t21064; });
if (truthy(k_13913)) {
{
(void)({ const Value t21065 = ({ 0.0; undefined; }); set(k_13913, NM(57), t21065, SITE(13618)); t21065; });
(void)({ const Value t21066 = S37_13911; ({ const Value t21067[] = {({ const Value t21068 = k_13913; ({ const Value t21069[] = {add(get(G.WC_1085, NM(96), SITE(13619)), Value(2.2)), Value(23.9), G.slow2_1121}; invoke(t21068, NM(918), SITE(13620), t21069, uint32_t(3)); }); })}; invoke(t21066, NM(317), SITE(13621), t21067, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t21070 = a2_13912; ({ const Value t21071[] = {add(get(G.WC_1085, NM(96), SITE(13622)), Value(1.25)), Value(24.2), G.slow2_1121}; invoke(t21070, NM(918), SITE(13623), t21071, uint32_t(3)); }); })});
(void)({ const double t21072 = (-1.0); set(a2_13912, NM(114), Value(t21072), SITE(13624)); t21072; });
(void)(co_await Each{({ const Value t21073 = a2_13912; ({ const Value t21074[] = {TX(180), Value(2.0)}; invoke(t21073, NM(922), SITE(13625), t21074, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21075 = a2_13912; ({ const Value t21076[] = {TX(919), ({ const Value t21077 = S37_13911; ({ const Value t21078[] = {Value(6.0), Value(10.0)}; invoke(t21077, NM(115), SITE(13626), t21078, uint32_t(2)); }); })}; invoke(t21075, NM(922), SITE(13627), t21076, uint32_t(2)); }); })});
(void)({ const Value t21079 = S37_13911; ({ const Value t21080[] = {TX(1130), Value((-22.0)), a2_13912}; invoke(t21079, NM(902), SITE(13628), t21080, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21081 = a2_13912; ({ const Value t21082[] = {TX(816), Value(1.4)}; invoke(t21081, NM(922), SITE(13629), t21082, uint32_t(2)); }); })});
if (truthy(k_13913)) {
{
(void)(co_await Each{({ const Value t21083 = k_13913; ({ const Value t21084[] = {add(get(G.WC_1085, NM(96), SITE(13630)), Value(1.6)), Value(24.1), G.slow2_1121}; invoke(t21083, NM(918), SITE(13631), t21084, uint32_t(3)); }); })});
(void)({ const double t21085 = (-1.0); set(k_13913, NM(114), Value(t21085), SITE(13632)); t21085; });
(void)(co_await Each{({ const Value t21086 = S37_13911; ({ const Value t21087[] = {({ const Value t21088 = a2_13912; ({ const Value t21089[] = {TX(788), Value(5.0), made(SHAPE(183), {Value(1.0)})}; invoke(t21088, NM(922), SITE(13633), t21089, uint32_t(3)); }); }), ({ const Value t21090 = k_13913; ({ const Value t21091[] = {TX(60), Value(5.0)}; invoke(t21090, NM(922), SITE(13634), t21091, uint32_t(2)); }); })}; invoke(t21086, NM(270), SITE(13635), t21087, uint32_t(2)); }); })});
(void)({ const Value t21092 = S37_13911; ({ const Value t21093[] = {TX(1130), Value((-22.0)), k_13913}; invoke(t21092, NM(902), SITE(13636), t21093, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21094 = k_13913; ({ const Value t21095[] = {TX(950), Value(1.4)}; invoke(t21094, NM(922), SITE(13637), t21095, uint32_t(2)); }); })});
(void)({ const Value t21096 = S37_13911; ({ const Value t21097[] = {({ const Value t21098 = k_13913; ({ const Value t21099[] = {Value(1.0), G.slow2_1121}; invoke(t21098, NM(924), SITE(13638), t21099, uint32_t(2)); }); })}; invoke(t21096, NM(317), SITE(13639), t21097, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t21100 = a2_13912; ({ const Value t21101[] = {Value(1.0), G.slow2_1121}; invoke(t21100, NM(924), SITE(13640), t21101, uint32_t(2)); }); })});
co_return undefined;
}
Value w1342(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1342(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34821
static Sleeper g1343(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13914 = c[0]; 
Value l_13915 = ({ const Value t21102[] = {S37_13914, listed({TX(672), TX(886), TX(39), TX(718)}), ({ const Value t21103 = S37_13914; ({ const Value t21104[] = {Value(1.0), Value(2.0)}; invoke(t21103, NM(919), SITE(13641), t21104, uint32_t(2)); }); })}; call(G.group3_1123, undefined, t21102, uint32_t(3)); });
(void)(co_await Each{({ const Value t21105 = S37_13914; ({ Arr* t21106 = array(1); spread(t21106, ({ const Value t21107 = l_13915; ({ const Value t21108[] = {Value(function(w1344, "", 2, {}, 2))}; invoke(t21107, NM(16), SITE(13642), t21108, uint32_t(1)); }); })); const Value t21106r = invoke(t21105, NM(270), SITE(13643), t21106->a, uint32_t(t21106->n)); keep(t21106); t21106r; }); })});
(void)({ const Value t21109 = l_13915; ({ const Value t21110[] = {Value(function(w1345, "", 2, {}, 2))}; invoke(t21109, NM(21), SITE(13644), t21110, uint32_t(1)); }); });
{ double i_13920 = 0.0;
for (; (i_13920 < 3.0); (i_13920 = (i_13920 + 1.0))) {
(void)(co_await Each{({ const Value t21112 = S37_13914; ({ Arr* t21113 = array(1); spread(t21113, ({ const Value t21114 = l_13915; ({ const Value t21115[] = {Value(function(w1346, "", 2, {S37_13914}, 2))}; invoke(t21114, NM(16), SITE(13645), t21115, uint32_t(1)); }); })); const Value t21113r = invoke(t21112, NM(270), SITE(13646), t21113->a, uint32_t(t21113->n)); keep(t21113); t21113r; }); })});
} }
(void)(co_await Each{({ const Value t21116 = S37_13914; ({ Arr* t21117 = array(1); spread(t21117, ({ const Value t21118 = l_13915; ({ const Value t21119[] = {Value(function(w1347, "", 1, {}, 2))}; invoke(t21118, NM(16), SITE(13647), t21119, uint32_t(1)); }); })); const Value t21117r = invoke(t21116, NM(270), SITE(13648), t21117->a, uint32_t(t21117->n)); keep(t21117); t21117r; }); })});
co_return undefined;
}
Value w1343(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1343(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36642
static Sleeper g1431(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14196 = c[0]; 
Value t_14197 = ({ const Value t22863 = S37_14196; ({ const Value t22864[] = {TX(886), TX(12)}; invoke(t22863, NM(920), SITE(14786), t22864, uint32_t(2)); }); }); Value l_14198 = ({ const Value t22865[] = {S37_14196, listed({TX(672), TX(912), TX(671)}), Value(3.0)}; call(G.group4_1138, undefined, t22865, uint32_t(3)); });
(void)({ const Value t22866 = ({ 0.0; undefined; }); set(t_14197, NM(57), t22866, SITE(14787)); t22866; });
(void)({ const Value t22867 = TX(1330); set(t_14197, NM(653), t22867, SITE(14788)); t22867; });
(void)({ const Value t22868 = l_14198; ({ const Value t22869[] = {Value(function(w1432, "", 1, {}, 2))}; invoke(t22868, NM(21), SITE(14789), t22869, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22870 = S37_14196; ({ Arr* t22871 = array(2); t22871->push(({ const Value t22872 = t_14197; ({ const Value t22873[] = {add(get(S37_14196, NM(7), SITE(14790)), Value(2.2)), get(S37_14196, NM(108), SITE(14791))}; invoke(t22872, NM(918), SITE(14792), t22873, uint32_t(2)); }); })); spread(t22871, ({ const Value t22874 = l_14198; ({ const Value t22875[] = {Value(function(w1433, "", 2, {S37_14196}, 2))}; invoke(t22874, NM(16), SITE(14793), t22875, uint32_t(1)); }); })); const Value t22871r = invoke(t22870, NM(270), SITE(14794), t22871->a, uint32_t(t22871->n)); keep(t22871); t22871r; }); })});
(void)({ const double t22876 = (-1.0); set(t_14197, NM(114), Value(t22876), SITE(14795)); t22876; });
(void)({ const Value t22877 = l_14198; ({ const Value t22878[] = {Value(function(w1434, "", 1, {}, 2))}; invoke(t22877, NM(21), SITE(14796), t22878, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22879 = S37_14196; ({ Arr* t22880 = array(2); t22880->push(({ const Value t22881 = t_14197; ({ const Value t22882[] = {TX(58), Value(4.0)}; invoke(t22881, NM(922), SITE(14797), t22882, uint32_t(2)); }); })); spread(t22880, ({ const Value t22883 = l_14198; ({ const Value t22884[] = {Value(function(w1435, "", 1, {}, 2))}; invoke(t22883, NM(16), SITE(14798), t22884, uint32_t(1)); }); })); const Value t22880r = invoke(t22879, NM(270), SITE(14799), t22880->a, uint32_t(t22880->n)); keep(t22880); t22880r; }); })});
(void)(co_await Each{({ const Value t22885[] = {S37_14196, t_14197, add(get(S37_14196, NM(7), SITE(14800)), Value(0.6)), Value(0.12)}; call(G.bound_6086, undefined, t22885, uint32_t(4)); })});
(void)({ const double t22886 = (-1.0); set(t_14197, NM(114), Value(t22886), SITE(14801)); t22886; });
for (Walk t22887(l_14198); t22887.next();) { Value a2_14204 = t22887.now();
{
Value x_14205 = get(a2_14204, NM(7), SITE(14802));
(void)(co_await Each{({ const Value t22888[] = {S37_14196, a2_14204, add(x_14205, Value(1.6)), ({ const Value t22889 = S37_14196; ({ const Value t22890[] = {Value(0.3), Value(0.9)}; invoke(t22889, NM(115), SITE(14803), t22890, uint32_t(2)); }); })}; call(G.bound_6086, undefined, t22888, uint32_t(4)); })});
(void)(co_await Each{({ const Value t22891 = a2_14204; ({ const Value t22892[] = {({ const Value t22893 = S37_14196; ({ const Value t22894[] = {TX(815), TX(926), TX(731)}; invoke(t22893, NM(919), SITE(14804), t22894, uint32_t(3)); }); }), Value(1.6)}; invoke(t22891, NM(922), SITE(14805), t22892, uint32_t(2)); }); })});
(void)({ const double t22895 = (-1.0); set(a2_14204, NM(114), Value(t22895), SITE(14806)); t22895; });
(void)(co_await Each{({ const Value t22896 = a2_14204; ({ const Value t22897[] = {x_14205, get(S37_14196, NM(108), SITE(14807))}; invoke(t22896, NM(918), SITE(14808), t22897, uint32_t(2)); }); })});
(void)({ const double t22898 = 1.0; set(a2_14204, NM(114), Value(t22898), SITE(14809)); t22898; });
}
}
(void)({ const Value t22899 = S37_14196; ({ const Value t22900[] = {TX(732), Value((-20.0)), element(l_14198, 0.0)}; invoke(t22899, NM(902), SITE(14810), t22900, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22901 = S37_14196; ({ Arr* t22902 = array(2); t22902->push(({ const Value t22903 = t_14197; ({ const Value t22904[] = {TX(816), Value(2.0)}; invoke(t22903, NM(922), SITE(14811), t22904, uint32_t(2)); }); })); spread(t22902, ({ const Value t22905 = l_14198; ({ const Value t22906[] = {Value(function(w1436, "", 1, {}, 2))}; invoke(t22905, NM(16), SITE(14812), t22906, uint32_t(1)); }); })); const Value t22902r = invoke(t22901, NM(270), SITE(14813), t22902->a, uint32_t(t22902->n)); keep(t22902); t22902r; }); })});
(void)(co_await Each{({ const Value t22907 = S37_14196; ({ Arr* t22908 = array(2); t22908->push(({ const Value t22909 = t_14197; ({ const Value t22910[] = {Value(1.0)}; invoke(t22909, NM(924), SITE(14814), t22910, uint32_t(1)); }); })); spread(t22908, ({ const Value t22911 = l_14198; ({ const Value t22912[] = {Value(function(w1437, "", 1, {}, 2))}; invoke(t22911, NM(16), SITE(14815), t22912, uint32_t(1)); }); })); const Value t22908r = invoke(t22907, NM(270), SITE(14816), t22908->a, uint32_t(t22908->n)); keep(t22908); t22908r; }); })});
co_return undefined;
}
Value w1431(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1431(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36744
static Sleeper g1455(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14246 = c[0]; 
Value l_14247 = ({ const Value t23122[] = {S37_14246, listed({TX(672), TX(886), TX(718), TX(39)}), Value(4.0), TX(12), Value(1.3)}; call(G.group4_1138, undefined, t23122, uint32_t(5)); });
(void)(co_await Each{({ const Value t23123 = S37_14246; ({ Arr* t23124 = array(1); spread(t23124, ({ const Value t23125 = l_14247; ({ const Value t23126[] = {Value(function(w1456, "", 2, {S37_14246}, 2))}; invoke(t23125, NM(16), SITE(14955), t23126, uint32_t(1)); }); })); const Value t23124r = invoke(t23123, NM(270), SITE(14956), t23124->a, uint32_t(t23124->n)); keep(t23124); t23124r; }); })});
(void)(co_await Each{({ const Value t23127[] = {S37_14246, element(l_14247, 1.0), element(l_14247, 2.0), Value(6.0)}; call(G.chat_6079, undefined, t23127, uint32_t(4)); })});
(void)({ const Value t23128 = S37_14246; ({ const Value t23129[] = {TX(1210), Value((-18.0)), element(l_14247, 0.0)}; invoke(t23128, NM(902), SITE(14957), t23129, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23130 = S37_14246; ({ Arr* t23131 = array(1); spread(t23131, ({ const Value t23132 = l_14247; ({ const Value t23133[] = {Value(function(w1457, "", 1, {}, 2))}; invoke(t23132, NM(16), SITE(14958), t23133, uint32_t(1)); }); })); const Value t23131r = invoke(t23130, NM(270), SITE(14959), t23131->a, uint32_t(t23131->n)); keep(t23131); t23131r; }); })});
(void)(co_await Each{({ const Value t23134 = S37_14246; ({ Arr* t23135 = array(1); spread(t23135, ({ const Value t23136 = l_14247; ({ const Value t23137[] = {Value(function(w1458, "", 1, {}, 2))}; invoke(t23136, NM(16), SITE(14960), t23137, uint32_t(1)); }); })); const Value t23135r = invoke(t23134, NM(270), SITE(14961), t23135->a, uint32_t(t23135->n)); keep(t23135); t23135r; }); })});
(void)({ const Value t23138 = S37_14246; ({ const Value t23139[] = {TX(1210), Value((-26.0)), element(l_14247, 0.0)}; invoke(t23138, NM(902), SITE(14962), t23139, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23140 = S37_14246; ({ Arr* t23141 = array(1); spread(t23141, ({ const Value t23142 = l_14247; ({ const Value t23143[] = {Value(function(w1459, "", 2, {}, 2))}; invoke(t23142, NM(16), SITE(14963), t23143, uint32_t(1)); }); })); const Value t23141r = invoke(t23140, NM(270), SITE(14964), t23141->a, uint32_t(t23141->n)); keep(t23141); t23141r; }); })});
(void)(co_await Each{({ const Value t23144 = S37_14246; ({ Arr* t23145 = array(1); spread(t23145, ({ const Value t23146 = l_14247; ({ const Value t23147[] = {Value(function(w1460, "", 1, {S37_14246}, 2))}; invoke(t23146, NM(16), SITE(14965), t23147, uint32_t(1)); }); })); const Value t23145r = invoke(t23144, NM(270), SITE(14966), t23145->a, uint32_t(t23145->n)); keep(t23145); t23145r; }); })});
(void)(co_await Each{({ const Value t23148 = S37_14246; ({ Arr* t23149 = array(1); spread(t23149, ({ const Value t23150 = l_14247; ({ const Value t23151[] = {Value(function(w1461, "", 1, {}, 2))}; invoke(t23150, NM(16), SITE(14967), t23151, uint32_t(1)); }); })); const Value t23149r = invoke(t23148, NM(270), SITE(14968), t23149->a, uint32_t(t23149->n)); keep(t23149); t23149r; }); })});
co_return undefined;
}
Value w1455(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1455(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39469
Value w1506(const Call& c) { (void)c;   const double W8_14581 = num(c.fn->held_()[0]); const Value c2_14495 = c.fn->held_()[1]; const Value q2_14501 = c.fn->held_()[2];   
(void)({ const double t23909 = W8_14581; set(c2_14495, NM(162), Value(t23909), SITE(15630)); t23909; });
(void)({ const Value t23910 = c2_14495; ({ const Value t23911[] = {get(q2_14501, NM(96), SITE(15631))}; invoke(t23910, NM(163), SITE(15632), t23911, uint32_t(1)); }); });
return undefined;
}
// function 44217
Value w1573(const Call& c) { (void)c;   const Value items_15171 = c.fn->held_()[0];  Value t_15214 = c[0]; Value i_15215 = c[1]; 
if (!truthy(get(t_15214, NM(101), SITE(16577)))) {
return undefined;
}
Value a2_15216 = element(items_15171, (num(i_15215) - 1.0)); Value z_15217 = element(items_15171, (num(i_15215) - 2.0));
double h4_15218 = (truthy(get(a2_15216, NM(1025), SITE(16583))) ? std::atan2((-1.0), 0.0) : ({ double t25263 = ({ double t25262 = ({ Value t25260 = get(a2_15216, NM(8), SITE(16578)); (num(t25260) - num(get(z_15217, NM(8), SITE(16579)))); }); std::atan2(t25262, ({ Value t25261 = get(a2_15216, NM(7), SITE(16580)); (num(t25261) - num(get(z_15217, NM(7), SITE(16581)))); })); }); (t25263 + (2.0 * std::atan(num(get(a2_15216, NM(96), SITE(16582)))))); }));
double q2_15219 = (({ double t25266 = ({ Value t25264 = get(t_15214, NM(8), SITE(16584)); (num(t25264) - num(get(a2_15216, NM(8), SITE(16585)))); }); std::atan2(t25266, ({ Value t25265 = get(t_15214, NM(7), SITE(16586)); (num(t25265) - num(get(a2_15216, NM(7), SITE(16587)))); })); }) - h4_15218);
(void)(q2_15219 = ({ double t25267 = std::sin(q2_15219); std::atan2(t25267, std::cos(q2_15219)); }));
(void)({ const double t25268 = std::tan((q2_15219 / 2.0)); set(t_15214, NM(96), Value(t25268), SITE(16588)); t25268; });
return undefined;
}
// grade 45249
Value f1667(double r0_15781, double r12_15782, Value L3_15783, Value ctx_15563, Value tone3_15581) { 
Value g_15784 = ({ const Value t26731 = ctx_15563; ({ const Value t26732[] = {Value(0.0), Value(0.0), Value(r0_15781), Value(0.0), Value(0.0), Value(r12_15782)}; invoke(t26731, NM(42), SITE(17709), t26732, uint32_t(6)); }); });
for (Walk t26733(L3_15783); t26733.next();) { const Value t26734 = listOf(t26733.now()); Value t_15785 = element(t26734, 0.0); Value h4_15786 = element(t26734, 1.0);
(void)({ const Value t26735 = g_15784; ({ const Value t26736[] = {t_15785, ({ const Value t26737[] = {h4_15786}; call(tone3_15581, undefined, t26737, uint32_t(1)); })}; invoke(t26735, NM(43), SITE(17710), t26736, uint32_t(2)); }); });
}
return g_15784;
}
// function 45939
Value w1690(const Call& c) { (void)c;   const Value ctx_15563 = c.fn->held_()[0]; const Value rgb10_15601 = c.fn->held_()[1]; const Value base10_15591 = c.fn->held_()[2]; const double fin2_15578 = num(c.fn->held_()[3]); const double u_15589 = num(c.fn->held_()[4]);  Value q2_15938 = c[0]; 
return f1655(q2_15938, 1.0, ctx_15563, rgb10_15601, base10_15591, fin2_15578, u_15589);
}
// function 52997
Value w1850(const Call& c) { (void)c;   const Value m3_17585 = c.fn->held_()[0];  Value v_17591 = c[0]; Value i_17592 = c[1]; 
return Value(((num(v_17591) * Jround((num(element(get(m3_17585, NM(181), SITE(19817)), i_17592)) * 24.0))) / 24.0));
}
// function 53235
Value w1899(const Call& c) { (void)c;   const Value mid5_17759 = c.fn->held_()[0]; const Value Q2_17733 = c.fn->held_()[1]; const Value e_17846 = c.fn->held_()[2];  Value i_17847 = c[0]; 
return Value(({ double t30811 = f1894(element(Q2_17733, i_17847)); (t30811 + (num(e_17846) * 0.17)); }));
}
// W8 56652
double f2063(double y_19556) { 
return (3.4 - ((2.7 * y_19556) / 30.0));
}
// pt 57291
Value f2094(double u_19828, double w__19829, Value x_19781, double K_19824, double S37_19823, double m3_19776, Value y_19782) { 
return listed({add(x_19781, Value((((u_19828 * K_19824) - (w__19829 * S37_19823)) * m3_19776))), Value((num(y_19782) - (((4.0 + (u_19828 * S37_19823)) + (w__19829 * K_19824)) * m3_19776)))});
}
// function 58927
Value w2214(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_18575 = c.fn->held_()[1]; const Value q2_20504 = c.fn->held_()[2]; const Value A4_20654 = c.fn->held_()[3]; const Value B13_20655 = c.fn->held_()[4]; Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double z_20521 = num(c.fn->held_()[6]); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double m3_20522 = num(c.fn->held_()[8]); Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[14].b);  Value X_20688 = c[0]; Value i_20689 = c[1]; 
return ({ const Value t38505 = c2_18573->v; const Value t38506 = element(t38505, (truthy(({ const Value t38507 = i_20689; !truthy(t38507) ? t38507 : Value((f2210(X_20688, world_18575, q2_20504, A4_20654, B13_20655) > 0.0)); })) ? TX(102) : TX(103))); ({ Arr* t38508 = array(1); spread(t38508, f2211(X_20688, Value(f2210(X_20688, world_18575, q2_20504, A4_20654, B13_20655)), PX_18609, z_20521, PY_18610, m3_20522, carX_18604, s2_18596, f3_18594, dz_18586, world_18575, yh_18606, H0_18603)); const Value t38508r = call(t38506, t38505, t38508->a, uint32_t(t38508->n)); keep(t38508); t38508r; }); });
}
// outline3 62315
Value f2405(Value c2_21565, Value Q2_21578, Value o_21564, Value y_21561) { 
(void)({ const Value t39997 = c2_21565; invoke(t39997, NM(159), SITE(25632), nullptr, uint32_t(0)); });
(void)({ const Value t39998 = Q2_21578; ({ const Value t39999[] = {Value(function(w2406, "", 2, {c2_21565}, 2))}; invoke(t39998, NM(21), SITE(25633), t39999, uint32_t(1)); }); });
(void)({ const Value t40000 = c2_21565; ({ const Value t40001[] = {({ Value t40005 = element(({ const Value t40002 = Q2_21578; ({ const Value t40003[] = {Value((-1.0))}; invoke(t40002, NM(53), SITE(25634), t40003, uint32_t(1)); }); }), 0.0); add(t40005, ({ const Value t40004 = get(o_21564, NM(1117), SITE(25635)); truthy(t40004) ? t40004 : Value(0.0); })); }), ({ Value t40007 = add(y_21561, Value(5.0)); add(t40007, ({ const Value t40006 = get(o_21564, NM(1117), SITE(25636)); truthy(t40006) ? t40006 : Value(0.0); })); })}; invoke(t40000, NM(165), SITE(25637), t40001, uint32_t(2)); }); });
(void)({ const Value t40008 = c2_21565; ({ const Value t40009[] = {Value(({ Value t40011 = element(element(Q2_21578, 0.0), 0.0); (num(t40011) - num(({ const Value t40010 = get(o_21564, NM(1117), SITE(25638)); truthy(t40010) ? t40010 : Value(0.0); }))); })), ({ Value t40013 = add(y_21561, Value(5.0)); add(t40013, ({ const Value t40012 = get(o_21564, NM(1117), SITE(25639)); truthy(t40012) ? t40012 : Value(0.0); })); })}; invoke(t40008, NM(165), SITE(25640), t40009, uint32_t(2)); }); });
(void)({ const Value t40014 = c2_21565; invoke(t40014, NM(164), SITE(25641), nullptr, uint32_t(0)); });
return undefined;
}
// function 62567
Value w2422(const Call& c) { (void)c;   const Value K_21709 = c.fn->held_()[0]; const Value n3_21710 = c.fn->held_()[1]; const Value z_21711 = c.fn->held_()[2]; const Value i0_21712 = c.fn->held_()[3]; const Value N8_21713 = c.fn->held_()[4]; const Value x02_21714 = c.fn->held_()[5]; const Value dx_21715 = c.fn->held_()[6]; const Value SP_21716 = c.fn->held_()[7]; const Value Y_21717 = c.fn->held_()[8];   
return f2423(K_21709, n3_21710, z_21711, i0_21712, N8_21713, x02_21714, dx_21715, SP_21716, Y_21717);
}
// wash2 62596
Value f2428(Value K_21794, Value Y_21795, Value i0_21796, Value N8_21797, Value x02_21798, Value dx_21799, Value SP_21800) { Globals& G = *now_; 
const Value t40295 = K_21794; needObject(t40295); Value c2_21801 = get(t40295, NM(128), SITE(25823)); Value css12_21802 = get(t40295, NM(233), SITE(25824)); Value mixc16_21803 = get(t40295, NM(234), SITE(25825)); Value L3_21804 = get(t40295, NM(171), SITE(25826)); Value busy3_21805 = ({ const Value t40296 = get(K_21794, NM(197), SITE(25827)); ({ const Value t40297[] = {Value(function(w2429, "", 1, {}, 2))}; invoke(t40296, NM(52), SITE(25828), t40297, uint32_t(1)); }); }); Value sd_21807 = get(get(K_21794, NM(119), SITE(25829)), NM(106), SITE(25830)); double z_21808 = 62.0; double m3_21809 = ({ Value t40298 = get(K_21794, NM(181), SITE(25831)); (num(t40298) / num(add(Value(z_21808), get(K_21794, NM(285), SITE(25832))))); }); Value wet7_21810 = ({ const Value t40299[] = {get(get(K_21794, NM(120), SITE(25833)), NM(488), SITE(25834)), Value(0.45), Value(0.9)}; call(G.ease_225, undefined, t40299, uint32_t(3)); }); Value top2_21811 = Value(array()); Value low9_21812 = Value(array());
{ double i_21829 = 0.0;
for (; less(Value(i_21829), N8_21797, 0); (i_21829 = (i_21829 + 1.0))) {
{
double X_21830 = (num(add(i0_21796, Value(i_21829))) * num(dx_21799)); double on13_21831 = ({ Value t40303 = ({ const Value t40301[] = {({ const Value t40302[] = {sd_21807, Value(1810.0), Value((X_21830 / 900.0))}; call(G.noise_227, undefined, t40302, uint32_t(3)); }), Value(0.1), Value(0.24)}; call(G.ease_225, undefined, t40301, uint32_t(3)); }); (num(t40303) * num(f2430(X_21830, busy3_21805))); });
if ((on13_21831 < 0.05)) {
{
(void)f2432(top2_21811, c2_21801, low9_21812, css12_21802, K_21794, z_21808, L3_21804, mixc16_21803, wet7_21810, sd_21807, m3_21809);
continue;
}
}
Value x_21832 = add(x02_21798, Value((i_21829 * num(SP_21800)))); Value y_21833 = ({ Value t40305 = element(Y_21795, i_21829); add(t40305, Value(((1.4 + (1.3 * num(({ const Value t40304[] = {sd_21807, Value(1811.0), Value((X_21830 / 46.0))}; call(G.noise_227, undefined, t40304, uint32_t(3)); })))) * m3_21809))); }); double w_21834 = ((((2.2 + (1.2 * num(({ const Value t40306[] = {sd_21807, Value(1813.0), Value((X_21830 / 31.0))}; call(G.noise_227, undefined, t40306, uint32_t(3)); })))) * m3_21809) * 0.62) * on13_21831);
(void)({ const Value t40307 = top2_21811; ({ const Value t40308[] = {listed({x_21832, y_21833, Value(X_21830), Value(on13_21831)})}; invoke(t40307, NM(2), SITE(25835), t40308, uint32_t(1)); }); });
(void)({ const Value t40309 = low9_21812; ({ const Value t40310[] = {listed({x_21832, add(add(y_21833, Value(w_21834)), Value(((0.5 * m3_21809) * on13_21831)))})}; invoke(t40309, NM(2), SITE(25836), t40310, uint32_t(1)); }); });
}
} }
(void)f2432(top2_21811, c2_21801, low9_21812, css12_21802, K_21794, z_21808, L3_21804, mixc16_21803, wet7_21810, sd_21807, m3_21809);
return undefined;
}
// rider5 69950
Value f2593(Value P14_22901, double roll4_22902, Value o_22903, Value tint4_22904, Value load_22905) { 

(void)f2594(M_PI, ({ const Value t42708[] = {get(o_22903, NM(131), SITE(27286))}; call(tint4_22904, undefined, t42708, uint32_t(1)); }), roll4_22902, P14_22901, tint4_22904);
(void)({ Value t42710; t42710 = ({ const Value t42711 = load_22905; if (t42711.none()) goto L42709; ({ const Value t42712[] = {P14_22901}; call(t42711, undefined, t42712, uint32_t(1)); }); }); L42709: t42710; });
(void)({ const Value t42713 = P14_22901; ({ const Value t42714[] = {listed({listed({Value((-0.34)), Value(0.96)}), listed({Value((-0.2)), Value(1.42)}), listed({Value((-0.04)), Value(1.52)}), listed({Value(0.12), Value(1.46)}), listed({Value(0.1), Value(1.3)}), listed({Value((-0.04)), Value(0.98)})}), ({ const Value t42715[] = {get(o_22903, NM(130), SITE(27287))}; call(tint4_22904, undefined, t42715, uint32_t(1)); })}; invoke(t42713, NM(245), SITE(27288), t42714, uint32_t(2)); }); });
(void)f2594(0.0, ({ const Value t42716[] = {get(o_22903, NM(131), SITE(27289))}; call(tint4_22904, undefined, t42716, uint32_t(1)); }), roll4_22902, P14_22901, tint4_22904);
(void)({ const Value t42717 = P14_22901; ({ const Value t42718[] = {listed({listed({listed({Value(0.05), Value(1.4)}), listed({Value(0.2), Value(1.14)}), listed({Value(0.45), Value(1.08)})})}), ({ const Value t42719[] = {get(o_22903, NM(130), SITE(27290))}; call(tint4_22904, undefined, t42719, uint32_t(1)); }), Value((0.09 * num(get(P14_22901, NM(235), SITE(27291)))))}; invoke(t42717, NM(246), SITE(27292), t42718, uint32_t(3)); }); });
(void)({ const Value t42720 = P14_22901; ({ const Value t42721[] = {Value(0.13), Value(1.63), Value(0.115), ({ const Value t42722[] = {get(o_22903, NM(133), SITE(27293))}; call(tint4_22904, undefined, t42722, uint32_t(1)); })}; invoke(t42720, NM(231), SITE(27294), t42721, uint32_t(4)); }); });
(void)({ const Value t42723 = P14_22901; ({ const Value t42724[] = {listed({listed({Value(0.02), Value(1.62)}), listed({Value(0.03), Value(1.74)}), listed({Value(0.13), Value(1.77)}), listed({Value(0.23), Value(1.71)}), listed({Value(0.13), Value(1.68)})}), ({ const Value t42725[] = {({ const Value t42726 = get(o_22903, NM(132), SITE(27295)); truthy(t42726) ? t42726 : TX(1967); })}; call(tint4_22904, undefined, t42725, uint32_t(1)); }), Value(false)}; invoke(t42723, NM(245), SITE(27296), t42724, uint32_t(3)); }); });
return undefined;
}
// function 72687
Value w2690(const Call& c) { (void)c;   const Value w_23641 = c.fn->held_()[0];  Value a2_23669 = c[0]; 
return listed({listed({Value((num(a2_23669) * num(w_23641))), Value(0.1)}), listed({Value((num(a2_23669) * num(w_23641))), Value(3.05)})});
}
// function 72783
Value w2700(const Call& c) { (void)c;   const double X_23706 = num(c.fn->held_()[0]);  Value q2_23710 = c[0]; 
return Value(((equal(get(q2_23710, NM(56), SITE(28318)), TX(52)) && less(Value(X_23706), add(get(q2_23710, NM(77), SITE(28319)), Value(30.0)), 1)) && (X_23706 < (num(get(q2_23710, NM(75), SITE(28320))) - 40.0))));
}
// function 75498
Value w2783(const Call& c) { (void)c;     Value q2_24432 = c[0]; 
return ({ const Value t45991 = get(q2_24432, NM(1565), SITE(29258)); truthy(t45991) ? t45991 : Value(0.0); });
}
// town2 75858
Value f2814(double X_24725, Value K_24703) { Globals& G = *now_; 
return ({ const Value t46604[] = {K_24703, Value(X_24725)}; call(G.homeAt_310, undefined, t46604, uint32_t(2)); });
}
// street3 77638
Value f2871(Value K_25258, double G16_25259, Value draw4_25260, double free4_25261, Value rooms2_25262) { Globals& G = *now_; 
const Value t47739 = K_25258; needObject(t47739); Value world_25263 = get(t47739, NM(119), SITE(30157)); Value right_25264 = get(t47739, NM(300), SITE(30158)); Value box10_25265 = get(t47739, NM(82), SITE(30159)); Value PX_25266 = get(t47739, NM(296), SITE(30160)); Value PY_25267 = get(t47739, NM(297), SITE(30161)); Value f3_25268 = get(t47739, NM(181), SITE(30162)); Value dz_25269 = get(t47739, NM(285), SITE(30163)); Value s2_25270 = get(t47739, NM(77), SITE(30164)); Value around_25271 = get(t47739, NM(197), SITE(30165)); Value clearOf_25272 = get(t47739, NM(305), SITE(30166)); Value c2_25273 = get(t47739, NM(128), SITE(30167)); double z_25274 = 60.0; double m3_25275 = (num(f3_25268) / num(add(Value(z_25274), dz_25269))); double a2_25276 = (std::floor(((num(s2_25270) - ((({ Value t47741 = ({ const Value t47740[] = {s2_25270, Value(z_25274)}; call(PX_25266, undefined, t47740, uint32_t(2)); }); (num(t47741) - num(get(box10_25265, NM(7), SITE(30168)))); }) + 60.0) / m3_25275)) / G16_25259)) - 1.0); double b_25277 = std::ceil((num(add(s2_25270, Value((((num(right_25264) - num(({ const Value t47742[] = {s2_25270, Value(z_25274)}; call(PX_25266, undefined, t47742, uint32_t(2)); }))) + 40.0) / m3_25275)))) / G16_25259)); Value mat5_25278 = ({ const Value t47743[] = {K_25258}; call(G.near6_2238, undefined, t47743, uint32_t(1)); }); Value ink_25279 = ({ const Value t47744 = K_25258; ({ const Value t47745[] = {get(K_25258, NM(48), SITE(30169)), Value(0.7)}; invoke(t47744, NM(233), SITE(30170), t47745, uint32_t(2)); }); });
(void)({ const double t47746 = 0.9; set(c2_25273, NM(162), Value(t47746), SITE(30171)); t47746; });
(void)({ const Value t47747 = ink_25279; set(c2_25273, NM(158), t47747, SITE(30172)); t47747; });
{ Box* i_25280 = box(Value(a2_25276));
for (bool t47748 = false;; t47748 = true) { if (t47748) { i_25280 = box(i_25280->v); (i_25280->v = Value((num(i_25280->v) + 1.0)));
 } if (!less(i_25280->v, Value(b_25277), 2)) break;
{
double X_25281 = (num(i_25280->v) * G16_25259); Value r_25282 = Value(function(w2872, "r", 1, {world_25263, Value(reinterpret_cast<uint64_t>(i_25280), 0)}, 2)); Value t_25283 = ({ const Value t47749[] = {K_25258, Value(X_25281), Value((X_25281 + G16_25259))}; call(G.homeAt_310, undefined, t47749, uint32_t(3)); });
if (truthy(({ const bool t47753 = ((!truthy(t_25283) || less(f2872(Value(0.0), world_25263, i_25280), Value(free4_25261), 1)) || !truthy(({ const Value t47750[] = {Value((X_25281 + (G16_25259 / 2.0))), Value(((G16_25259 / 2.0) + 18.0))}; call(clearOf_25272, undefined, t47750, uint32_t(2)); }))); t47753 ? Value(t47753) : ({ const Value t47751 = around_25271; ({ const Value t47752[] = {Value(function(w2873, "", 1, {Value(X_25281), Value(G16_25259), rooms2_25262}, 2))}; invoke(t47751, NM(55), SITE(30173), t47752, uint32_t(1)); }); }); }))) {
continue;
}
Value x_25284 = ({ const Value t47754[] = {Value(X_25281), Value(z_25274)}; call(PX_25266, undefined, t47754, uint32_t(2)); }); Value y_25285 = add(({ const Value t47755[] = {({ const Value t47756 = world_25263; ({ const Value t47757[] = {Value((X_25281 + (G16_25259 / 2.0)))}; invoke(t47756, NM(40), SITE(30174), t47757, uint32_t(1)); }); }), Value(z_25274)}; call(PY_25267, undefined, t47755, uint32_t(2)); }), Value(2.0));
(void)({ const Value t47758[] = {K_25258, ({ Value t47759 = get(draw4_25260, NM(64), SITE(30175)); add(t47759, i_25280->v); }), x_25284, y_25285, Value(m3_25275), listed({Value((-6.0)), Value(130.0), Value((G16_25259 + 8.0)), Value(2.0)}), Value(function(w2874, "", 2, {ink_25279, draw4_25260, r_25282, Value(reinterpret_cast<uint64_t>(i_25280), 0), Value(G16_25259), Value(X_25281)}, 2)), Value(function(w2875, "", 1, {x_25284, y_25285, Value(m3_25275), ink_25279}, 2))}; call(G.kept4_1684, undefined, t47758, uint32_t(8)); });
}
} }
return undefined;
}
// state4 83965
Value f2956(double X_26069, Value sd_26058, Value n3_26040, Value F6_26057) { Globals& G = *now_; 
return ({ const Value t49358[] = {sd_26058, add(Value(1760.0), n3_26040), Value(std::floor((X_26069 / num(F6_26057))))}; call(G.hash_226, undefined, t49358, uint32_t(3)); });
}
// function 84252
Value w2975(const Call& c) { (void)c;     Value v_26281 = c[0]; 
return Value(((num(v_26281) * 0.6) + 70.0));
}
// fly2 87111
Value w2995(const Call& c) { Globals& G = *now_; (void)c;     Value world_26447 = c[0]; Value who4_26448 = c[1]; Value X_26449 = c[2]; Value v_26450 = c[3]; Value t_26451 = c[4]; const Value t50355 = c[5]; needObject(t50355); Value t50356 = get(t50355, NM(3), SITE(31578)); if (t50356.undef()) t50356 = Value(90.0); Value most_26452 = t50356; Value t50357 = get(t50355, NM(218), SITE(31579)); if (t50357.undef()) t50357 = Value(function(w2996, "much2", 0, {}, 2)); Value much2_26453 = t50357; Value t50358 = get(t50355, NM(533), SITE(31580)); if (t50358.undef()) t50358 = Value(40.0); Value back5_26454 = t50358; Value r_26455 = get(t50355, NM(126), SITE(31581)); 
Value all6_26456 = ({ const Value t50359 = G.flights_2634; ({ const Value t50360[] = {world_26447}; invoke(t50359, NM(176), SITE(31582), t50360, uint32_t(1)); }); });
if (!truthy(all6_26456)) {
(void)({ const Value t50361 = G.flights_2634; ({ const Value t50362[] = {world_26447, (all6_26456 = construct(global(NM(396), SITE(31583)), nullptr, uint32_t(0)))}; invoke(t50361, NM(179), SITE(31584), t50362, uint32_t(2)); }); });
}
if (less(get(all6_26456, NM(177), SITE(31585)), Value(60.0), 1)) {
{
for (Walk t50363(all6_26456); t50363.next();) { const Value t50364 = listOf(t50363.now()); Value k_26460 = element(t50364, 0.0); Value q2_26461 = element(t50364, 1.0);
if ((std::fabs((num(t_26451) - num(get(q2_26461, NM(122), SITE(31586))))) > 4.0)) {
(void)({ const Value t50365 = all6_26456; ({ const Value t50366[] = {k_26460}; invoke(t50365, NM(496), SITE(31587), t50366, uint32_t(1)); }); });
}
}
}
}
Value f3_26457 = ({ const Value t50367 = all6_26456; ({ const Value t50368[] = {who4_26448}; invoke(t50367, NM(176), SITE(31588), t50368, uint32_t(1)); }); });
double dt_26458 = (truthy(f3_26457) ? (num(t_26451) - num(get(f3_26457, NM(122), SITE(31589)))) : 0.0); double run9_26459 = (truthy(f3_26457) ? (num(X_26449) - num(get(f3_26457, NM(83), SITE(31590)))) : 0.0);
if ((((!truthy(f3_26457) || (dt_26458 < 0.0)) || (dt_26458 > 0.5)) || (std::fabs(run9_26459) > (40.0 + std::fabs(num(v_26450)))))) {
{
(void)({ const Value t50369 = all6_26456; ({ const Value t50370[] = {who4_26448, (f3_26457 = ({ const Value t50371[] = {X_26449, t_26451}; call(G.fresh_2635, undefined, t50371, uint32_t(2)); }))}; invoke(t50369, NM(179), SITE(31591), t50370, uint32_t(2)); }); });
return get(f3_26457, NM(183), SITE(31592));
}
}
if ((dt_26458 > 0.0)) {
{
if ((std::fabs(num(v_26450)) > 3.0)) {
{
double s2_26462 = ({ const double t50372 = Jsign(run9_26459); truthy(t50372) ? t50372 : 1.0; }); double n0_26463 = std::floor(({ double t50373 = (num(get(f3_26457, NM(83), SITE(31593))) * s2_26462); (t50373 / G.STEP8_2637); })); double n1_26464 = std::floor(({ double t50374 = (num(X_26449) * s2_26462); (t50374 / G.STEP8_2637); })); double first3_26465 = Jmax((n0_26463 + 1.0), (n1_26464 - num(most_26452)));
{ double i_26466 = first3_26465;
for (; (i_26466 <= n1_26464); (i_26466 = (i_26466 + 1.0))) {
{
double at14_26467 = (({ double t50376 = i_26466; (t50376 * G.STEP8_2637); }) * s2_26462); double u_26468 = Jmin(1.0, Jmax(0.0, ({ double t50378 = (at14_26467 - num(get(f3_26457, NM(83), SITE(31594)))); (t50378 / ({ const double t50377 = run9_26459; truthy(t50377) ? t50377 : 1.0; })); }))); double id_26469 = ({ const Value t50379 = f3_26457; const double t50381 = num(get(t50379, NM(115), SITE(31595))); const double t50382 = (t50381 + 1.0); set(t50379, NM(115), Value(t50382), SITE(31596)); t50381; });
if (({ Value t50385 = ({ const Value t50383[] = {Value(id_26469), Value(1.0)}; call(r_26455, undefined, t50383, uint32_t(2)); }); less(t50385, ({ const Value t50384[] = {Value(at14_26467)}; call(much2_26453, undefined, t50384, uint32_t(1)); }), 1); })) {
continue;
}
double a2_26470 = (0.04 + (0.32 * Jpow(num(({ const Value t50386[] = {Value(id_26469), Value(2.0)}; call(r_26455, undefined, t50386, uint32_t(2)); })), 2.0))); double k_26471 = (std::fabs(num(v_26450)) * (0.45 + (0.55 * num(({ const Value t50387[] = {Value(id_26469), Value(3.0)}; call(r_26455, undefined, t50387, uint32_t(2)); })))));
(void)({ const Value t50388 = get(f3_26457, NM(183), SITE(31597)); ({ const Value t50389[] = {made(SHAPE(454), {Value(at14_26467), add(get(f3_26457, NM(122), SITE(31598)), Value((u_26468 * dt_26458))), Value(((s2_26462 * k_26471) * (1.0 - std::cos(a2_26470)))), Value((k_26471 * std::sin(a2_26470))), ({ const Value t50390[] = {Value(id_26469), Value(4.0)}; call(r_26455, undefined, t50390, uint32_t(2)); }), Value(id_26469)})}; invoke(t50388, NM(2), SITE(31599), t50389, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t50391 = X_26449; set(f3_26457, NM(83), t50391, SITE(31600)); t50391; });
(void)({ const Value t50392 = t_26451; set(f3_26457, NM(122), t50392, SITE(31601)); t50392; });
(void)({ Value t50396 = f3_26457; ({ const Value t50395 = ({ const Value t50393 = get(f3_26457, NM(183), SITE(31602)); ({ const Value t50394[] = {Value(function(w2997, "", 1, {t_26451, X_26449, back5_26454}, 2))}; invoke(t50393, NM(52), SITE(31603), t50394, uint32_t(1)); }); }); set(t50396, NM(183), t50395, SITE(31604)); t50395; }); });
if (less(lengthOf(get(f3_26457, NM(183), SITE(31605)), SITE(31606)), most_26452, 1)) {
(void)({ const Value t50397 = get(f3_26457, NM(183), SITE(31607)); ({ const Value t50398[] = {Value(0.0), Value((num(lengthOf(get(f3_26457, NM(183), SITE(31608)), SITE(31609))) - num(most_26452)))}; invoke(t50397, NM(318), SITE(31610), t50398, uint32_t(2)); }); });
}
}
}
return get(f3_26457, NM(183), SITE(31611));
}
// function 89634
Value w3131(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_27294 = c.fn->held_()[0]; const double X_27299 = num(c.fn->held_()[1]); const Value r_27298 = c.fn->held_()[2];   
return ({ const Value t52314 = U2_27294; ({ const Value t52315[] = {TX(2138), Value(X_27299), Value(56.0), Value(24.0), Value(9.0), Value(double(i32((num(({ const Value t52316[] = {Value(1.0)}; call(r_27298, undefined, t52316, uint32_t(1)); })) * 8.0)) | i32(0.0))), get(G.TOWER2_2700, NM(1618), SITE(32917))}; invoke(t52314, NM(936), SITE(32918), t52315, uint32_t(7)); }); });
}
// r 90076
Value f3172(double n3_27605, Value Q2_27591, Value z_27592, Box* i_27598) { Globals& G = *now_; 
return ({ const Value t53154[] = {get(Q2_27591, NM(106), SITE(33367)), Value((7650.0 + n3_27605)), z_27592, i_27598->v}; call(G.hash_226, undefined, t53154, uint32_t(4)); });
}
// function 90942
Value w3261(const Call& c) { Globals& G = *now_; (void)c;   const double q2_28222 = num(c.fn->held_()[0]); const double d_28209 = num(c.fn->held_()[1]); const Value m3_28220 = c.fn->held_()[2]; const double R3_28221 = num(c.fn->held_()[3]);  Value i_28224 = c[0]; 
double a2_28225 = ((q2_28222 + ((d_28209 > 0.0) ? 0.0 : M_PI)) + ((num(i_28224) * G.TAU48_2785) / 3.0));
return listed({add(element(m3_28220, 0.0), Value(((std::cos(a2_28225) * R3_28221) * 1.25))), add(element(m3_28220, 1.0), Value(((std::sin(a2_28225) * R3_28221) * 0.52)))});
}
// function 94671
Value w3407(const Call& c) { (void)c;     Value q2_29373 = c[0]; 
return Value(equal(get(q2_29373, NM(56), SITE(35777)), TX(41)));
}
// function 96145
Value w3552(const Call& c) { (void)c;   const double x_30383 = num(c.fn->held_()[0]); const double w_30384 = num(c.fn->held_()[1]); const double h4_30388 = num(c.fn->held_()[2]);  Value u_30396 = c[0]; 
return listed({listed({Value((x_30383 + (num(u_30396) * w_30384))), Value(0.4)}), listed({Value((x_30383 + (num(u_30396) * w_30384))), Value((0.4 + h4_30388))})});
}
// stationfront 96570
Value f3582(Value K_30620, Value i_30621, Value T4_30622) { Globals& G = *now_; 
Value P14_30623 = ({ const Value t60128[] = {K_30620, T4_30622}; call(G.at6_3072, undefined, t60128, uint32_t(2)); }); Value f3_30624 = ({ const Value t60129[] = {K_30620}; call(G.near6_2238, undefined, t60129, uint32_t(1)); }); const Value t60130 = K_30620; needObject(t60130); Value L3_30625 = get(t60130, NM(171), SITE(37305)); Value s2_30626 = get(i_30621, NM(106), SITE(37306)); Value wall4_30627 = ({ const Value t60131[] = {listed({Value(164.0), Value(84.0), Value(66.0)})}; call(f3_30624, undefined, t60131, uint32_t(1)); }); Value band5_30628 = ({ const Value t60132[] = {listed({Value(226.0), Value(220.0), Value(206.0)})}; call(f3_30624, undefined, t60132, uint32_t(1)); }); Value slate_30629 = ({ const Value t60133[] = {listed({Value(84.0), Value(92.0), Value(100.0)})}; call(f3_30624, undefined, t60133, uint32_t(1)); });
(void)({ const Value t60134 = P14_30623; ({ const Value t60135[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(12.0), wall4_30627}; invoke(t60134, NM(82), SITE(37307), t60135, uint32_t(5)); }); });
for (Walk t60136(listed({Value(0.6), Value(4.0), Value(7.6), Value(11.4)})); t60136.next();) { Value y_30631 = t60136.now();
(void)({ const Value t60137 = P14_30623; ({ const Value t60138[] = {Value((-26.0)), y_30631, Value(52.0), Value(0.4), band5_30628, Value(false)}; invoke(t60137, NM(82), SITE(37308), t60138, uint32_t(6)); }); });
}
(void)({ const Value t60139[] = {K_30620, P14_30623, Value((-25.0)), Value(4.6), Value(50.0), Value(7.0), Value(18.0), Value(2.0), s2_30626, made(SHAPE(534), {Value(0.4), Value(0.7)})}; call(G.panes4_2972, undefined, t60139, uint32_t(10)); });
(void)({ const Value t60140 = P14_30623; ({ const Value t60141[] = {listed({listed({Value((-26.4)), Value(12.0)}), listed({Value((-24.6)), Value(15.0)}), listed({Value(24.6), Value(15.0)}), listed({Value(26.4), Value(12.0)})}), slate_30629}; invoke(t60140, NM(245), SITE(37309), t60141, uint32_t(2)); }); });
for (Walk t60142(listed({Value((-19.0)), Value(19.0)})); t60142.next();) { Value x_30632 = t60142.now();
{
(void)({ const Value t60143 = P14_30623; ({ const Value t60144[] = {Value((num(x_30632) - 5.4)), Value(0.0), Value(10.8), Value(15.0), wall4_30627}; invoke(t60143, NM(82), SITE(37310), t60144, uint32_t(5)); }); });
for (Walk t60145(listed({Value(4.0), Value(7.6), Value(11.4), Value(14.6)})); t60145.next();) { Value y_30633 = t60145.now();
(void)({ const Value t60146 = P14_30623; ({ const Value t60147[] = {Value((num(x_30632) - 5.6)), y_30633, Value(11.2), Value(0.4), band5_30628, Value(false)}; invoke(t60146, NM(82), SITE(37311), t60147, uint32_t(6)); }); });
}
(void)({ const Value t60148[] = {K_30620, P14_30623, Value((num(x_30632) - 4.6)), Value(4.6), Value(9.2), Value(10.0), Value(3.0), Value(3.0), add(s2_30626, x_30632), made(SHAPE(534), {Value(0.5), Value(0.66)})}; call(G.panes4_2972, undefined, t60148, uint32_t(10)); });
(void)({ const Value t60149 = P14_30623; ({ const Value t60150[] = {listed({listed({Value((num(x_30632) - 5.8)), Value(15.0)}), listed({Value((num(x_30632) - 5.4)), Value(19.0), Value((num(x_30632) - 1.6)), Value(20.6)}), listed({add(x_30632, Value(1.6)), Value(20.6)}), listed({add(x_30632, Value(5.4)), Value(19.0), add(x_30632, Value(5.8)), Value(15.0)})}), slate_30629}; invoke(t60149, NM(481), SITE(37312), t60150, uint32_t(2)); }); });
(void)({ const Value t60151 = P14_30623; ({ const Value t60152[] = {Value((num(x_30632) - 1.2)), Value(20.6), Value(2.4), Value(1.5), band5_30628}; invoke(t60151, NM(82), SITE(37313), t60152, uint32_t(5)); }); });
(void)({ const Value t60153 = P14_30623; ({ const Value t60154[] = {listed({listed({Value((num(x_30632) - 1.6)), Value(22.0)}), listed({x_30632, Value(24.4)}), listed({add(x_30632, Value(1.6)), Value(22.0)})}), slate_30629}; invoke(t60153, NM(245), SITE(37314), t60154, uint32_t(2)); }); });
}
}
(void)({ const Value t60155 = P14_30623; ({ const Value t60156[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(13.0), wall4_30627}; invoke(t60155, NM(82), SITE(37315), t60156, uint32_t(5)); }); });
(void)({ const Value t60157 = P14_30623; ({ const Value t60158[] = {listed({listed({Value((-6.6)), Value(13.0)}), listed({Value(0.0), Value(16.4)}), listed({Value(6.6), Value(13.0)})}), slate_30629}; invoke(t60157, NM(245), SITE(37316), t60158, uint32_t(2)); }); });
(void)({ const Value t60159 = P14_30623; ({ const Value t60160[] = {Value(0.0), Value(11.0), Value(1.2), ({ const Value t60161 = K_30620; ({ const Value t60162[] = {({ const Value t60163 = K_30620; ({ const Value t60164[] = {({ const Value t60165 = L3_30625; ({ const Value t60166[] = {listed({Value(240.0), Value(238.0), Value(226.0)})}; invoke(t60165, NM(267), SITE(37317), t60166, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(220.0)}), ({ const Value t60167[] = {K_30620}; call(G.eve3_2965, undefined, t60167, uint32_t(1)); })}; invoke(t60163, NM(234), SITE(37318), t60164, uint32_t(3)); }); })}; invoke(t60161, NM(233), SITE(37319), t60162, uint32_t(1)); }); })}; invoke(t60159, NM(231), SITE(37320), t60160, uint32_t(4)); }); });
Value h4_30630 = ({ const Value t60168[] = {K_30620}; call(G.hourOf_2954, undefined, t60168, uint32_t(1)); });
(void)({ const Value t60169 = P14_30623; ({ const Value t60170[] = {listed({listed({listed({Value(0.0), Value(11.0)}), listed({Value((std::sin(({ double t60171 = (num(h4_30630) / 12.0); (t60171 * G.TAU53_2944); })) * 0.6)), Value((11.0 + (std::cos(({ double t60172 = (num(h4_30630) / 12.0); (t60172 * G.TAU53_2944); })) * 0.6)))})}), listed({listed({Value(0.0), Value(11.0)}), listed({Value((std::sin(({ double t60173 = Jmod(num(h4_30630), 1.0); (t60173 * G.TAU53_2944); })) * 0.95)), Value((11.0 + (std::cos(({ double t60174 = Jmod(num(h4_30630), 1.0); (t60174 * G.TAU53_2944); })) * 0.95)))})})}), ({ const Value t60175[] = {listed({Value(30.0), Value(32.0), Value(36.0)})}; call(f3_30624, undefined, t60175, uint32_t(1)); }), Value(1.4)}; invoke(t60169, NM(246), SITE(37321), t60170, uint32_t(3)); }); });
(void)({ const Value t60176 = P14_30623; ({ const Value t60177[] = {Value((-8.0)), Value(3.4), Value(16.0), Value(0.5), ({ const Value t60178[] = {listed({Value(90.0), Value(100.0), Value(106.0)})}; call(f3_30624, undefined, t60178, uint32_t(1)); })}; invoke(t60176, NM(82), SITE(37322), t60177, uint32_t(5)); }); });
(void)({ const Value t60179 = P14_30623; ({ const Value t60180[] = {Value((-5.0)), Value(0.1), Value(10.0), Value(3.2), ({ const Value t60181 = K_30620; ({ const Value t60182[] = {({ const Value t60183 = K_30620; ({ const Value t60184[] = {({ const Value t60185 = L3_30625; ({ const Value t60186[] = {listed({Value(110.0), Value(100.0), Value(90.0)})}; invoke(t60185, NM(267), SITE(37323), t60186, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.3 + (0.6 * num(({ const Value t60187[] = {K_30620}; call(G.eve3_2965, undefined, t60187, uint32_t(1)); })))))}; invoke(t60183, NM(234), SITE(37324), t60184, uint32_t(3)); }); })}; invoke(t60181, NM(233), SITE(37325), t60182, uint32_t(1)); }); })}; invoke(t60179, NM(82), SITE(37326), t60180, uint32_t(5)); }); });
(void)({ const Value t60188[] = {K_30620, P14_30623, Value((-3.4)), Value(4.1), Value(6.8), Value(1.2), ({ Value t60190 = listed({TX(2306), TX(2307), TX(2308)}); element(t60190, ({ const Value t60189[] = {s2_30626, Value(3.0)}; call(G.mod2_3019, undefined, t60189, uint32_t(2)); })); }), listed({Value(40.0), Value(60.0), Value(110.0)}), made(SHAPE(528), {Value(0.9)})}; call(G.plate3_2971, undefined, t60188, uint32_t(9)); });
if (less(({ const Value t60191[] = {K_30620}; call(G.eve3_2965, undefined, t60191, uint32_t(1)); }), Value(0.03), 1)) {
for (Walk t60192(listed({Value((-22.0)), Value((-12.0)), Value(12.0), Value(22.0)})); t60192.next();) { Value x_30634 = t60192.now();
(void)({ const Value t60193[] = {K_30620, P14_30623, Value((num(x_30634) - 3.0)), Value(0.0), Value(6.0), Value(12.0), listed({Value(255.0), Value(196.0), Value(120.0)}), Value(0.32)}; call(G.halo4_2970, undefined, t60193, uint32_t(8)); });
}
}
{ double e_30635 = 0.0;
for (; (e_30635 < 3.0); (e_30635 = (e_30635 + 1.0))) {
(void)({ const Value t60195[] = {K_30620, Value(({ double t60196 = (num(get(i_30621, NM(77), SITE(37327))) - 14.0); (t60196 - (e_30635 * 5.4)); })), Value((num(get(i_30621, NM(108), SITE(37328))) - 3.4)), TX(2309), Value(1.0), add(s2_30626, Value(e_30635))}; call(G.park3_3075, undefined, t60195, uint32_t(6)); });
} }
if ((less(h4_30630, Value(5.0), 1) || less(h4_30630, Value(1.0), 0))) {
{ double e_30636 = 0.0;
for (; (e_30636 < 5.0); (e_30636 = (e_30636 + 1.0))) {
(void)({ const Value t60198[] = {K_30620, add(get(i_30621, NM(77), SITE(37329)), Value(6.0)), Value((num(get(i_30621, NM(108), SITE(37330))) - 0.8)), Value(({ double t60199 = (num(s2_30626) * 7.0); (t60199 + e_30636); })), Value(40.0), Value((1.1 + (0.08 * e_30636))), made(SHAPE(104), {(truthy(double(i32(e_30636) & i32(1.0))) ? TX(72) : ({ 0.0; undefined; }))})}; call(G.goes_3076, undefined, t60198, uint32_t(7)); });
} }
}
return undefined;
}
Value w3582(const Call& c) { (void)c;  return Value(f3582(c[0], c[1], c[2])); }
// cranes 96878
Value f3602(Value K_30849, Value i_30850, Value T4_30851) { Globals& G = *now_; 
Value P14_30852 = ({ const Value t60824[] = {K_30849, T4_30851}; call(G.at6_3072, undefined, t60824, uint32_t(2)); }); Value q2_30853 = ({ const Value t60825 = T4_30851; ({ const Value t60826[] = {listed({Value(206.0), Value(76.0), Value(58.0)})}; invoke(t60825, NM(240), SITE(37630), t60826, uint32_t(1)); }); }); Value w_30854 = ({ const Value t60827 = T4_30851; ({ const Value t60828[] = {listed({Value(224.0), Value(222.0), Value(214.0)})}; invoke(t60827, NM(240), SITE(37631), t60828, uint32_t(1)); }); }); double n3_30855 = 5.0;
(void)({ const Value t60829[] = {K_30849, P14_30852, Value(140.0), T4_30851}; call(G.quay3_3085, undefined, t60829, uint32_t(4)); });
{ double e_30856 = 0.0;
for (; (e_30856 < 16.0); (e_30856 = (e_30856 + 1.0))) {
{ double k_30857 = 0.0;
for (; ({ double t60834 = k_30857; (t60834 < (1.0 + double(i32((num(({ const Value t60832 = T4_30851; ({ const Value t60833[] = {Value((30.0 + e_30856))}; invoke(t60832, NM(126), SITE(37632), t60833, uint32_t(1)); }); })) * 4.0)) | i32(0.0)))); }); (k_30857 = (k_30857 + 1.0))) {
(void)({ const Value t60835 = P14_30852; ({ const Value t60836[] = {Value(((-120.0) + (e_30856 * 15.0))), Value((k_30857 * 2.6)), Value(14.0), Value(2.5), ({ const Value t60837 = T4_30851; ({ const Value t60838[] = {({ Value t60841 = G.BAND_2952; element(t60841, Jmod(double(i32(num(({ double t60840 = ({ double t60839 = (e_30856 * 3.0); (t60839 + (k_30857 * 5.0)); }); add(Value(t60840), get(i_30850, NM(106), SITE(37633))); }))) & i32(255.0)), 8.0)); })}; invoke(t60837, NM(240), SITE(37634), t60838, uint32_t(1)); }); }), Value(false)}; invoke(t60835, NM(82), SITE(37635), t60836, uint32_t(6)); }); });
} }
} }
{ double j_30858 = 0.0;
for (; (j_30858 < n3_30855); (j_30858 = (j_30858 + 1.0))) {
{
double a2_30859 = ({ double t60845 = ((j_30858 - 2.0) * 46.0); (t60845 + (12.0 * num(({ const Value t60843 = T4_30851; ({ const Value t60844[] = {Value(j_30858)}; invoke(t60843, NM(126), SITE(37636), t60844, uint32_t(1)); }); })))); }); double up6_30860 = (less(({ const Value t60846 = T4_30851; ({ const Value t60847[] = {Value((10.0 + j_30858))}; invoke(t60846, NM(126), SITE(37637), t60847, uint32_t(1)); }); }), Value(0.35), 0) ? 1.0 : 0.0); Value l_30861 = listed({listed({listed({Value((a2_30859 - 9.0)), Value(0.0)}), listed({Value((a2_30859 - 9.0)), Value(46.0)})}), listed({listed({Value((a2_30859 + 9.0)), Value(0.0)}), listed({Value((a2_30859 + 9.0)), Value(46.0)})}), listed({listed({Value((a2_30859 - 9.0)), Value(14.0)}), listed({Value((a2_30859 + 9.0)), Value(14.0)})}), listed({listed({Value((a2_30859 - 9.0)), Value(38.0)}), listed({Value((a2_30859 + 9.0)), Value(38.0)})}), listed({listed({Value((a2_30859 - 9.0)), Value(14.0)}), listed({Value((a2_30859 + 9.0)), Value(38.0)})}), listed({listed({Value((a2_30859 + 2.0)), Value(46.0)}), listed({Value((a2_30859 + 4.0)), Value(66.0)}), listed({Value((a2_30859 + 9.0)), Value(46.0)})}), (truthy(up6_30860) ? listed({listed({Value((a2_30859 - 9.0)), Value(44.0)}), listed({Value((a2_30859 - 30.0)), Value(84.0)}), listed({Value((a2_30859 + 3.0)), Value(66.0)})}) : listed({listed({Value((a2_30859 - 48.0)), Value(44.0)}), listed({Value((a2_30859 + 24.0)), Value(44.0)})})), (truthy(up6_30860) ? listed({listed({Value((a2_30859 + 24.0)), Value(44.0)}), listed({Value((a2_30859 - 9.0)), Value(44.0)})}) : listed({listed({Value((a2_30859 - 44.0)), Value(45.0)}), listed({Value((a2_30859 + 4.0)), Value(66.0)}), listed({Value((a2_30859 + 22.0)), Value(45.0)})}))});
(void)({ const Value t60848 = P14_30852; ({ const Value t60849[] = {l_30861, (truthy(double(i32(j_30858) & i32(1.0))) ? w_30854 : q2_30853), Value(Jmax(1.1, (1.5 * num(get(P14_30852, NM(235), SITE(37638))))))}; invoke(t60848, NM(246), SITE(37639), t60849, uint32_t(3)); }); });
if (!truthy(up6_30860)) {
{
double x_30862 = ((a2_30859 - 28.0) + (22.0 * std::sin(({ double t60850 = (num(get(K_30849, NM(123), SITE(37640))) * 0.05); (t60850 + (j_30858 * 2.0)); })))); double y_30863 = (16.0 + (12.0 * std::sin(({ double t60851 = (num(get(K_30849, NM(123), SITE(37641))) * 0.07); (t60851 + j_30858); }))));
(void)({ const Value t60852 = P14_30852; ({ const Value t60853[] = {listed({listed({listed({Value(x_30862), Value(44.0)}), listed({Value(x_30862), Value(y_30863)})})}), get(T4_30851, NM(48), SITE(37642)), Value(0.7)}; invoke(t60852, NM(246), SITE(37643), t60853, uint32_t(3)); }); });
(void)({ const Value t60854 = P14_30852; ({ const Value t60855[] = {Value((x_30862 - 5.0)), Value((y_30863 - 2.6)), Value(10.0), Value(2.5), ({ const Value t60856 = T4_30851; ({ const Value t60857[] = {({ Value t60858 = G.BAND_2952; element(t60858, Jmod(((j_30858 * 3.0) + 1.0), 8.0)); })}; invoke(t60856, NM(240), SITE(37644), t60857, uint32_t(1)); }); }), Value(false)}; invoke(t60854, NM(82), SITE(37645), t60855, uint32_t(6)); }); });
}
}
if (less(({ const Value t60859[] = {K_30849}; call(G.eve3_2965, undefined, t60859, uint32_t(1)); }), Value(0.3), 1)) {
{
(void)({ const Value t60860 = T4_30851; ({ const Value t60861[] = {({ const Value t60862 = P14_30852; ({ const Value t60863[] = {Value((a2_30859 + 4.0))}; invoke(t60862, NM(83), SITE(37646), t60863, uint32_t(1)); }); }), ({ const Value t60864 = P14_30852; ({ const Value t60865[] = {Value(66.0)}; invoke(t60864, NM(241), SITE(37647), t60865, uint32_t(1)); }); }), Value(1.6)}; invoke(t60860, NM(204), SITE(37648), t60861, uint32_t(3)); }); });
(void)({ const Value t60866 = T4_30851; ({ const Value t60867[] = {({ const Value t60868 = P14_30852; ({ const Value t60869[] = {Value((a2_30859 - 9.0))}; invoke(t60868, NM(83), SITE(37649), t60869, uint32_t(1)); }); }), ({ const Value t60870 = P14_30852; ({ const Value t60871[] = {Value(44.0)}; invoke(t60870, NM(241), SITE(37650), t60871, uint32_t(1)); }); }), Value(1.4)}; invoke(t60866, NM(204), SITE(37651), t60867, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
Value w3602(const Call& c) { (void)c;  return Value(f3602(c[0], c[1], c[2])); }
// function 102190
Value w3762(const Call& c) { (void)c;     Value v_32161 = c[0]; 
return Value((num(v_32161) / 255.0));
}
// css12 102502
Value f3802(Value v_32502, Value tone3_32463) { 
const Value t63726 = listOf(({ const Value t63725[] = {v_32502}; call(tone3_32463, undefined, t63725, uint32_t(1)); })); Value r_32503 = element(t63726, 0.0); Value g_32504 = element(t63726, 1.0); Value b_32505 = element(t63726, 2.0);
return glue({TX(2404), Value(double(i32(num(r_32503)) | i32(0.0))), TX(1), Value(double(i32(num(g_32504)) | i32(0.0))), TX(1), Value(double(i32(num(b_32505)) | i32(0.0))), TX(21)});
}
// function 104984
Value w3875(const Call& c) { (void)c;   const Value t_32965 = c.fn->held_()[0];  Value v_32966 = c[0]; 
return Value((128.0 * (1.0 + ((num(v_32966) - 1.0) * num(t_32965)))));
}
// wall4 107716
Value f4015(Value q2_33864, Value x_33865, Value sx_33866, Value side7_33603, Value mute_33818, Box* blind_33822, Box* D9_33601, Box* ex_33595, Box* eb_33596, bool tall2_33813, Box* B12_33600, Value s2_33588, Value U2_33578, Value c0_33572, Value c1_33573, Box* win3_33814, Box* nc_33817, Box* y02_33815, Box* dy_33816, Value V3_33570, Box* at14_33594, Value tone3_33569, Value card3_33567, double W8_33576, double T4_33577) { Globals& G = *now_; 
Value n3_33867 = f3991(sx_33866, 0.0, 0.0, ex_33595, eb_33596); Value col2_33868 = side7_33603;
if (truthy(lengthOf(mute_33818, SITE(40784)))) {
{
Value rest5_33869 = q2_33864;
for (Walk t66138(mute_33818); t66138.next();) { const Value t66139 = listOf(t66138.now()); Value a2_33870 = element(t66139, 0.0); Value b_33871 = element(t66139, 1.0);
{
if (!truthy(rest5_33869)) {
return undefined;
}
Value low9_33872 = f4014(rest5_33869, a2_33870, (-1.0)); Value mid5_33873 = f4014(rest5_33869, a2_33870, 1.0); Value high4_33874 = ({ const Value t66140 = mid5_33873; !truthy(t66140) ? t66140 : f4014(mid5_33873, b_33871, 1.0); }); Value bare6_33875 = ({ const Value t66141 = mid5_33873; !truthy(t66141) ? t66141 : f4014(mid5_33873, b_33871, (-1.0)); });
if (truthy(low9_33872)) {
(void)f4016(low9_33872, x_33865, sx_33866, n3_33867, col2_33868, tall2_33813, B12_33600, s2_33588, U2_33578, c0_33572, c1_33573, D9_33601, win3_33814, nc_33817, y02_33815, dy_33816, V3_33570, at14_33594, card3_33567, W8_33576, T4_33577);
}
if (truthy(bare6_33875)) {
(void)f3994(bare6_33875, G.PLAIN4_3431, col2_33868, n3_33867, undefined, undefined, V3_33570, at14_33594);
}
(void)(rest5_33869 = high4_33874);
}
}
if (truthy(rest5_33869)) {
(void)f4016(rest5_33869, x_33865, sx_33866, n3_33867, col2_33868, tall2_33813, B12_33600, s2_33588, U2_33578, c0_33572, c1_33573, D9_33601, win3_33814, nc_33817, y02_33815, dy_33816, V3_33570, at14_33594, card3_33567, W8_33576, T4_33577);
}
}
} else {
(void)f4016(q2_33864, x_33865, sx_33866, n3_33867, col2_33868, tall2_33813, B12_33600, s2_33588, U2_33578, c0_33572, c1_33573, D9_33601, win3_33814, nc_33817, y02_33815, dy_33816, V3_33570, at14_33594, card3_33567, W8_33576, T4_33577);
}
if (truthy(({ const Value t66145 = blind_33822->v; !truthy(t66145) ? t66145 : Value(({ Value t66144 = ({ const Value t66142[] = {Value(({ Value t66143 = element(element(q2_33864, 1.0), 2.0); (num(t66143) - num(element(element(q2_33864, 0.0), 2.0))); }))}; call(G.abs10_3404, undefined, t66142, uint32_t(1)); }); less(t66144, Value((num(D9_33601->v) - 0.1)), 1); })); }))) {
(void)f4021(x_33865, sx_33866, n3_33867, side7_33603, s2_33588, B12_33600, D9_33601, tone3_33569, V3_33570, at14_33594);
}
return undefined;
}
Value w4015(const Call& c) { (void)c; const Value side7_33603 = c.fn->held_()[0]; const Value mute_33818 = c.fn->held_()[1]; Box* blind_33822 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* D9_33601 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* ex_33595 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* eb_33596 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const bool tall2_33813 = truthy(c.fn->held_()[6]); Box* B12_33600 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value s2_33588 = c.fn->held_()[8]; const Value U2_33578 = c.fn->held_()[9]; const Value c0_33572 = c.fn->held_()[10]; const Value c1_33573 = c.fn->held_()[11]; Box* win3_33814 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* nc_33817 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* y02_33815 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* dy_33816 = reinterpret_cast<Box*>(c.fn->held_()[15].b); const Value V3_33570 = c.fn->held_()[16]; Box* at14_33594 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value tone3_33569 = c.fn->held_()[18]; const Value card3_33567 = c.fn->held_()[19]; const double W8_33576 = num(c.fn->held_()[20]); const double T4_33577 = num(c.fn->held_()[21]); return Value(f4015(c[0], c[1], c[2], side7_33603, mute_33818, blind_33822, D9_33601, ex_33595, eb_33596, tall2_33813, B12_33600, s2_33588, U2_33578, c0_33572, c1_33573, win3_33814, nc_33817, y02_33815, dy_33816, V3_33570, at14_33594, tone3_33569, card3_33567, W8_33576, T4_33577)); }
// function 107794
Value w4029(const Call& c) { (void)c;   Box* B12_33600 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D9_33601 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double o_33930 = num(c.fn->held_()[2]);  Value q2_33959 = c[0]; 
return listed({element(q2_33959, 0.0), element(q2_33959, 1.0), add(add(B12_33600->v, D9_33601->v), Value(o_33930))});
}
// function 110132
Value w4266(const Call& c) { (void)c;   const Value near13_35410 = c.fn->held_()[0]; const Value hh_35409 = c.fn->held_()[1]; const double H6_35393 = num(c.fn->held_()[2]); const Value a0_35405 = c.fn->held_()[3]; const Value b0_35406 = c.fn->held_()[4];  Value p_35431 = c[0]; 
return Value((f4259(p_35431, hh_35409, H6_35393, a0_35405, b0_35406) - 0.3));
}
// deep4 113014
double f4377(Value q2_36063, double k_36042) { 
return (({ Value t69624 = element(q2_36063, 1.0); (num(t69624) - num(element(q2_36063, 0.0))); }) / k_36042);
}
// at 113025
Value w4378(const Call& c) { Globals& G = *now_; (void)c;   const double k_36042 = num(c.fn->held_()[0]); const double W8_36043 = num(c.fn->held_()[1]); const Value top2_36047 = c.fn->held_()[2]; const Value low9_36048 = c.fn->held_()[3];  Value x_36064 = c[0]; 
Value i_36065 = ({ const Value t69625[] = {Value(Jround(((num(x_36064) * k_36042) + 4.0))), Value(4.0), Value((W8_36043 - 5.0))}; call(G.clamp4_222, undefined, t69625, uint32_t(3)); });
Value t_36066 = element(top2_36047, i_36065);
for (Walk t69626(listed({Value((num(i_36065) - 1.0)), add(i_36065, Value(1.0))})); t69626.next();) { Value e_36067 = t69626.now();
(void)(t_36066 = Value(({ Value t69628 = t_36066; Jmax(num(t69628), num(({ const Value t69627 = element(top2_36047, e_36067); !t69627.none() ? t69627 : Value(0.0); }))); })));
}
return listed({t_36066, element(low9_36048, i_36065)});
}
// put_ 113240
Value f4412(double X_36255, double Y_36256, double a3_36257, double b_36258, double wN_36238, Value D9_36244) { Globals& G = *now_; 
double q2_36259 = (((Y_36256 * wN_36238) + X_36255) * 4.0);
(void)({ const Value t70620 = ({ const Value t70619[] = {Value((128.0 + (a3_36257 * 159.0))), Value(0.0), Value(255.0)}; call(G.clamp4_222, undefined, t70619, uint32_t(3)); }); put(D9_36244, Value(q2_36259), t70620); t70620; });
(void)({ const Value t70622 = ({ const Value t70621[] = {Value((128.0 + (b_36258 * 159.0))), Value(0.0), Value(255.0)}; call(G.clamp4_222, undefined, t70621, uint32_t(3)); }); put(D9_36244, Value((q2_36259 + 1.0)), t70622); t70622; });
return undefined;
}
// function 113976
Value w4563(const Call& c) { (void)c;     Value p_37116 = c[0]; 
return element(p_37116, 1.0);
}
// function 141923
Value w4747(const Call& c) { (void)c;     Value a2_38271 = c[0]; Value b_38272 = c[1]; 
return Value(({ Value t74041 = get(b_38272, NM(1842), SITE(45573)); (num(t74041) - num(get(a2_38271, NM(1842), SITE(45574)))); }));
}
// function 142484
Value w4764(const Call& c) { (void)c;     Value p2_38355 = c[0]; 
return Value(less(p2_38355, Value(0.3), 1));
}
// t 142500
double f4769(double d_38368, Value g_38364) { 
Value k_38369 = ({ const Value t74231 = g_38364; ({ const Value t74232[] = {Value(function(w4770, "", 1, {Value(d_38368)}, 2))}; invoke(t74231, NM(500), SITE(45710), t74232, uint32_t(1)); }); });
return (less(k_38369, Value(1.0), 0) ? NAN : ((num(k_38369) - ({ double t74234 = (num(element(g_38364, k_38369)) - d_38368); (t74234 / Jmax(0.000001, ({ Value t74233 = element(g_38364, k_38369); (num(t74233) - num(element(g_38364, (num(k_38369) - 1.0)))); }))); })) / 10.0));
}
// function 145982
Value w4794(const Call& c) { (void)c;   const Value said_38468 = c.fn->held_()[0];  Value b_38494 = c[0]; Value i_38495 = c[1]; 
return ({ Arr* t74431 = array(2); spread(t74431, b_38494); t74431->push(made(SHAPE(686), {element(said_38468, i_38495), Value(true)})); Value{t74431}; });
}
// idle 151302
Value w4904(const Call& c) { (void)c;   const Value free4_38603 = c.fn->held_()[0]; Box* own8_38578 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_38574 = c.fn->held_()[2]; Box* ready7_38579 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* fell_38633 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* stamp3_38577 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* note2_38570 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value s2_38933 = c[0]; Value id_38934 = c[1]; 
(void)({ const Value t75436[] = {s2_38933}; call(free4_38603, undefined, t75436, uint32_t(1)); });
Value c2_38935 = ({ const Value t75437[] = {s2_38933, id_38934}; call(own8_38578->v, undefined, t75437, uint32_t(2)); });
(void)({ const Value t75438[] = {({ const Value t75443 = ({ Value t75440; t75440 = ({ const Value t75441 = c2_38935; if (t75441.none()) goto L75439; get(t75441, NM(1929), SITE(46835)); }); L75439: t75440; }); !truthy(t75443) ? t75443 : ({ const Value t75442[] = {s2_38933, c2_38935}; call(ready7_38579->v, undefined, t75442, uint32_t(2)); }); }), TX(2945)}; call(need3_38574, undefined, t75438, uint32_t(2)); });
(void)f4819(s2_38933, c2_38935, TX(2904), stamp3_38577, note2_38570);
return undefined;
}
// function 153248
Value w5014(const Call& c) { (void)c;   const Value s2_39285 = c.fn->held_()[0];  Value id2_39297 = c[0]; 
return Value(!truthy(get(element(get(s2_39285, NM(1951), SITE(47645)), id2_39297), NM(1125), SITE(47646))));
}
// pjob 153272
Value w5018(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39290 = c.fn->held_()[0];   
return (equal(get(get(q2_39290, NM(356), SITE(47666)), NM(135), SITE(47667)), TX(2525)) ? glue({get(get(q2_39290, NM(356), SITE(47653)), NM(909), SITE(47654)), TX(3083), ({ const Value t76368[] = {get(get(q2_39290, NM(356), SITE(47655)), NM(110), SITE(47656))}; call(G.a_4633, undefined, t76368, uint32_t(1)); }), TX(3084), ({ const Value t76369[] = {get(get(q2_39290, NM(356), SITE(47657)), NM(863), SITE(47658))}; call(G.money_4604, undefined, t76369, uint32_t(1)); }), TX(3085)}) : glue({get(({ Value t76370 = G.RIVALS_4668; element(t76370, get(get(q2_39290, NM(356), SITE(47659)), NM(1757), SITE(47660))); }), NM(115), SITE(47661)), TX(3086), get(get(q2_39290, NM(356), SITE(47662)), NM(85), SITE(47663)), TX(3087), ({ const Value t76371[] = {get(get(q2_39290, NM(356), SITE(47664)), NM(863), SITE(47665))}; call(G.money_4604, undefined, t76371, uint32_t(1)); }), TX(2801)}));
}
// function 155300
Value w5141(const Call& c) { (void)c;     Value x_39780 = c[0]; 
return ({ const Value t78379 = regex(TX(3502), ""); ({ const Value t78380[] = {x_39780}; invoke(t78379, NM(210), SITE(49695), t78380, uint32_t(1)); }); });
}
// work 155463
Value w5161(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39847 = c.fn->held_()[0];   
(void)f4981(s2_39847, Value(G.WINTERPAY_4665), TX(3603));
(void)({ const Value t78670[] = {s2_39847, ({ const Value t78671[] = {s2_39847, TX(3604), listed({TX(3605), TX(3606), glue({TX(3607), (truthy(lengthOf(get(s2_39847, NM(1391), SITE(50000)), SITE(50001))) ? glue({TX(2935), ({ const Value t78672[] = {get(element(get(s2_39847, NM(1391), SITE(49998)), 0.0), NM(110), SITE(49999))}; call(G.ride4_4630, undefined, t78672, uint32_t(1)); })}) : TX(3608)), TX(3609)})})}; call(G.say2_4613, undefined, t78671, uint32_t(3)); })}; call(G.note_4681, undefined, t78670, uint32_t(2)); });
return undefined;
}
// function 156652
Value w5252(const Call& c) { (void)c;   const Value s2_40132 = c.fn->held_()[0];  Value p2_40174 = c[0]; 
return ({ const Value t79582 = p2_40174; ({ const Value t79583[] = {Value(0.21), Value(0.62), Value(function(w5253, "", 1, {s2_40132}, 2)), Value((-0.035))}; invoke(t79582, NM(431), SITE(50672), t79583, uint32_t(4)); }); });
}
// function 156670
Value w5260(const Call& c) { (void)c;     Value p2_40187 = c[0]; 
(void)({ const Value t79607 = p2_40187; ({ const Value t79608[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.03), TX(3835)}; invoke(t79607, NM(126), SITE(50691), t79608, uint32_t(5)); }); });
for (Walk t79609(listed({Value(0.12), Value(1.1)})); t79609.next();) { Value a2_40188 = t79609.now();
(void)({ const Value t79610 = p2_40187; ({ const Value t79611[] = {listed({listed({a2_40188, Value(0.0)}), listed({a2_40188, Value((-0.16))}), listed({add(a2_40188, Value(0.001)), Value(0.0)})}), TX(1636), Value(0.02)}; invoke(t79610, NM(183), SITE(50692), t79611, uint32_t(3)); }); });
}
return undefined;
}
// function 156706
Value w5275(const Call& c) { (void)c;     Value p2_40203 = c[0]; 
(void)({ const Value t79655 = p2_40203; ({ const Value t79656[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t79655, NM(315), SITE(50714), t79656, uint32_t(3)); }); });
(void)({ const Value t79657 = p2_40203; ({ const Value t79658[] = {Value(0.32), Value(0.0), Value(function(w5276, "", 1, {}, 2))}; invoke(t79657, NM(431), SITE(50715), t79658, uint32_t(3)); }); });
return undefined;
}
// function 158892
Value w5453(const Call& c) { (void)c;   const Value dim12_40819 = c.fn->held_()[0]; const Value D9_40817 = c.fn->held_()[1]; const Value d_40818 = c.fn->held_()[2];  Value p2_40872 = c[0]; 
(void)({ const Value t81178 = p2_40872; ({ const Value t81179[] = {Value((-0.07)), Value((-0.02)), Value(1.0), Value(2.12), ({ const Value t81180[] = {get(D9_40817, NM(1056), SITE(51615))}; call(dim12_40819, undefined, t81180, uint32_t(1)); })}; invoke(t81178, NM(126), SITE(51616), t81179, uint32_t(5)); }); });
(void)({ const Value t81181 = p2_40872; ({ const Value t81182[] = {Value(0.0), Value(0.0), Value(0.86), Value(2.02), ({ const Value t81183[] = {get(D9_40817, NM(861), SITE(51617))}; call(dim12_40819, undefined, t81183, uint32_t(1)); })}; invoke(t81181, NM(126), SITE(51618), t81182, uint32_t(5)); }); });
(void)({ const Value t81184 = p2_40872; ({ const Value t81185[] = {Value(0.14), Value(1.12), Value(0.58), Value(0.7), (less(d_40818, Value(0.5), 0) ? TX(4110) : ({ const Value t81186[] = {listed({Value(96.0), Value(112.0), Value(118.0)})}; call(dim12_40819, undefined, t81186, uint32_t(1)); }))}; invoke(t81184, NM(126), SITE(51619), t81185, uint32_t(5)); }); });
for (Walk t81187(listed({listed({Value(0.14), Value(0.16)}), listed({Value(0.47), Value(0.16)})})); t81187.next();) { const Value t81188 = listOf(t81187.now()); Value a2_40873 = element(t81188, 0.0); Value b_40874 = element(t81188, 1.0);
(void)({ const Value t81189 = p2_40872; ({ const Value t81190[] = {a2_40873, b_40874, Value(0.25), Value(0.72), Value(0.0), TX(4111)}; invoke(t81189, NM(126), SITE(51620), t81190, uint32_t(6)); }); });
}
(void)({ const Value t81191 = p2_40872; ({ const Value t81192[] = {Value(0.76), Value(1.02), Value(0.028), ({ const Value t81193[] = {TX(3852)}; call(dim12_40819, undefined, t81193, uint32_t(1)); })}; invoke(t81191, NM(112), SITE(51621), t81192, uint32_t(4)); }); });
(void)({ const Value t81194 = p2_40872; ({ const Value t81195[] = {Value(0.3), Value(0.98), Value(0.26), Value(0.05), ({ const Value t81196[] = {TX(3852)}; call(dim12_40819, undefined, t81196, uint32_t(1)); })}; invoke(t81194, NM(126), SITE(51622), t81195, uint32_t(5)); }); });
(void)({ const Value t81197 = p2_40872; ({ const Value t81198[] = {Value((-0.16)), Value((-0.1)), Value(1.18), Value(0.1), ({ const Value t81199[] = {TX(4112)}; call(dim12_40819, undefined, t81199, uint32_t(1)); })}; invoke(t81197, NM(126), SITE(51623), t81198, uint32_t(5)); }); });
return undefined;
}
// function 159744
Value w5519(const Call& c) { (void)c;   const double L3_41054 = num(c.fn->held_()[0]);  Value p3_41057 = c[0]; 
return ({ const Value t81963 = p3_41057; ({ const Value t81964[] = {Value(0.16), Value(function(w5520, "", 0, {p3_41057, Value(L3_41054)}, 2))}; invoke(t81963, NM(984), SITE(51992), t81964, uint32_t(2)); }); });
}
// function 161036
Value w5623(const Call& c) { (void)c;     Value p2_41351 = c[0]; 
return ({ const Value t82733 = p2_41351; ({ const Value t82734[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.0), Value(0.06)}), listed({Value(0.1), Value(0.02)})}), TX(1625), Value(0.035)}; invoke(t82733, NM(255), SITE(52414), t82734, uint32_t(3)); }); });
}
// function 161179
Value w5675(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_41497 = c.fn->held_()[0]; const double push_41509 = num(c.fn->held_()[1]);  Value p_41515 = c[0]; 
return ({ const Value t82971[] = {p_41515, add(get(P14_41497, NM(341), SITE(52606)), Value(0.72)), Value(6.0), Value((push_41509 * 0.25))}; call(G.tyres_5099, undefined, t82971, uint32_t(4)); });
}
// function 161489
Value w5755(const Call& c) { (void)c;     Value p2_41794 = c[0]; 
return ({ const Value t83473 = p2_41794; ({ const Value t83474[] = {Value(0.0), Value(0.4), Value(0.45)}; invoke(t83473, NM(315), SITE(52957), t83474, uint32_t(3)); }); });
}
// function 161612
Value w5768(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41851 = c.fn->held_()[0];  Value p2_41871 = c[0]; 
return ({ const Value t83642 = p2_41871; ({ const Value t83643[] = {Value(0.0), Value(0.3), Value((0.5 * (1.0 - num(({ const Value t83644[] = {t_41851, Value(2.6), Value(2.9)}; call(G.S21_5146, undefined, t83644, uint32_t(3)); })))))}; invoke(t83642, NM(315), SITE(53043), t83643, uint32_t(3)); }); });
}
// function 162678
Value w5868(const Call& c) { Globals& G = *now_; (void)c;   const Value room8_42219 = c.fn->held_()[0];  Value k_42232 = c[0]; 
return Value(equal(element(element(G.RARE4_5179, k_42232), 0.0), room8_42219));
}
// function 164505
Value w5921(const Call& c) { (void)c;   const Value q2_42498 = c.fn->held_()[0];  Value o2_42502 = c[0]; 
return Value(({ Value t84798 = get(o2_42502, NM(49), SITE(53811)); equal(t84798, get(q2_42498, NM(49), SITE(53812))); }));
}
// function 170378
Value w6000(const Call& c) { (void)c;     Value p2_42845 = c[0]; 
return ({ const Value t85454 = p2_42845; ({ const Value t85455[] = {Value(0.0), Value(0.0), Value(0.8), Value(0.3), ({ const Value t85456 = p2_42845; ({ const Value t85457[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.3), listed({Value(0.0), TX(4723)}), listed({Value(0.45), TX(4724)}), listed({Value(1.0), TX(4725)})}; invoke(t85456, NM(236), SITE(54329), t85457, uint32_t(7)); }); })}; invoke(t85454, NM(126), SITE(54330), t85455, uint32_t(5)); }); });
}
// pedal 173278
Value f6046(Value el2_42999, Value key7_43000) { 
Box* id_43001 = box(null); Box* box10_43002 = box(Value(false));
Value set7_43003 = Value(function(w6047, "set7", 1, {key7_43000, el2_42999}, 2));

(void)({ const Value t86036 = el2_42999; ({ const Value t86037[] = {TX(4810), Value(function(w6049, "", 1, {Value(reinterpret_cast<uint64_t>(id_43001), 0), el2_42999, Value(reinterpret_cast<uint64_t>(box10_43002), 0), key7_43000, set7_43003}, 2))}; invoke(t86036, NM(2354), SITE(54969), t86037, uint32_t(2)); }); });
(void)({ const Value t86038 = el2_42999; ({ const Value t86039[] = {TX(4811), Value(function(w6050, "", 1, {Value(reinterpret_cast<uint64_t>(id_43001), 0), el2_42999, key7_43000, Value(reinterpret_cast<uint64_t>(box10_43002), 0), set7_43003}, 2))}; invoke(t86038, NM(2354), SITE(54970), t86039, uint32_t(2)); }); });
for (Walk t86040(listed({TX(4812), TX(4813), TX(4814)})); t86040.next();) { Value n3_43013 = t86040.now();
(void)({ const Value t86041 = el2_42999; ({ const Value t86042[] = {n3_43013, Value(function(w6051, "", 1, {Value(reinterpret_cast<uint64_t>(id_43001), 0), key7_43000, set7_43003, el2_42999}, 2))}; invoke(t86041, NM(2354), SITE(54971), t86042, uint32_t(2)); }); });
}
return set7_43003;
}
// function 547
Value w6177(const Call& c) { (void)c;   const double rows3_43351 = num(c.fn->held_()[0]); Box* row7_43336 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value it_43356 = c[0]; Value i_43357 = c[1]; 
return ({ Obj* t87907 = object(3); copyInto(t87907, it_43356); t87907->put(NM(173), Value(double(i32((num(i_43357) / rows3_43351)) | i32(0.0)))); t87907->put(NM(8), Value(({ double t87908 = Jmod(num(i_43357), rows3_43351); (t87908 * num(row7_43336->v)); }))); Value{t87907}; });
}
// function 1028
Value w6249(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double H6_43626 = num(c.fn->held_()[0]); const Value w_43623 = c.fn->held_()[1]; const Value X_43627 = c.fn->held_()[2]; const Value t_43621 = c.fn->held_()[3]; const Value x_43622 = c.fn->held_()[4];  Value v_43665 = c[0]; Value k_43666 = c[1]; 
double y02_43667 = (H6_43626 * num(add(k_43666, Value(1.0)))); double py2_43668 = (y02_43667 - (num(({ const Value t88576[] = {Value((num(v_43665) / num(element(get(self, NM(13), SITE(57623)), k_43666))))}; call(G.clamp_34, undefined, t88576, uint32_t(1)); })) * (H6_43626 - 20.0))); double px3_43669 = Jmin(num(w_43623), num(({ const Value t88577[] = {get(t_43621, NM(0), SITE(57624))}; call(X_43627, undefined, t88577, uint32_t(1)); })));
(void)({ const Value t88578 = TX(2423); set(x_43622, NM(158), t88578, SITE(57625)); t88578; });
(void)({ const double t88579 = 1.0; set(x_43622, NM(162), Value(t88579), SITE(57626)); t88579; });
(void)({ const Value t88580 = x_43622; invoke(t88580, NM(159), SITE(57627), nullptr, uint32_t(0)); });
(void)({ const Value t88581 = x_43622; ({ const Value t88582[] = {Value(px3_43669), Value(y02_43667)}; invoke(t88581, NM(166), SITE(57628), t88582, uint32_t(2)); }); });
(void)({ const Value t88583 = x_43622; ({ const Value t88584[] = {Value(px3_43669), Value(py2_43668)}; invoke(t88583, NM(165), SITE(57629), t88584, uint32_t(2)); }); });
(void)({ const Value t88585 = x_43622; invoke(t88585, NM(163), SITE(57630), nullptr, uint32_t(0)); });
(void)({ const Value t88586 = get(G.C_30, NM(37), SITE(57631)); set(x_43622, NM(25), t88586, SITE(57632)); t88586; });
(void)({ const Value t88587 = x_43622; invoke(t88587, NM(159), SITE(57633), nullptr, uint32_t(0)); });
(void)({ const Value t88588 = x_43622; ({ const Value t88589[] = {Value(px3_43669), Value(py2_43668), Value(3.5), Value(0.0), Value(G.TAU_33)}; invoke(t88588, NM(175), SITE(57634), t88589, uint32_t(5)); }); });
(void)({ const Value t88590 = x_43622; invoke(t88590, NM(161), SITE(57635), nullptr, uint32_t(0)); });
return undefined;
}
// back 1426
Value w6294(const Call& c) { (void)c;   const Value SOFT8_43716 = c.fn->held_()[0]; const Value clk2_43698 = c.fn->held_()[1];  Value p_43923 = c[0]; Value S37_43924 = c[1]; 
(void)({ const Value t89121 = p_43923; ({ const Value t89122[] = {Value((-142.0)), Value(40.0), Value(284.0), Value(46.0), Value(12.0), ({ const Value t89123 = p_43923; ({ const Value t89124[] = {Value(0.0), Value(40.0), Value(0.0), Value(86.0), TX(5297), TX(5298), TX(5299)}; invoke(t89123, NM(1062), SITE(57964), t89124, uint32_t(7)); }); }), TX(5300), Value(1.2)}; invoke(t89121, NM(82), SITE(57965), t89122, uint32_t(8)); }); });
(void)({ const Value t89125 = p_43923; ({ const Value t89126[] = {Value((-136.0)), Value(46.0), Value(272.0), Value(8.0), Value(4.0), TX(4057)}; invoke(t89125, NM(82), SITE(57966), t89126, uint32_t(6)); }); });
{ double i_43925 = 0.0;
for (; (i_43925 < 16.0); (i_43925 = (i_43925 + 1.0))) {
(void)({ const Value t89128 = p_43923; ({ const Value t89129[] = {Value((66.0 + (i_43925 * 4.4))), Value(62.0), Value(1.8), Value(15.0), Value(0.9), TX(5300)}; invoke(t89128, NM(82), SITE(57967), t89129, uint32_t(6)); }); });
} }
(void)({ const Value t89130 = p_43923; ({ const Value t89131[] = {row({-124.0, -78.0, -106.0, -96.0, 38.0, -96.0, 56.0, -78.0, 56.0, 60.0, -124.0, 60.0}), listed({Value(16.0), Value(16.0), Value(16.0), Value(16.0), Value(7.0), Value(7.0)}), ({ const Value t89132 = p_43923; ({ const Value t89133[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(60.0), TX(5301), TX(5302), TX(5303)}; invoke(t89132, NM(1062), SITE(57968), t89133, uint32_t(7)); }); }), TX(5304), Value(1.4)}; invoke(t89130, NM(278), SITE(57969), t89131, uint32_t(5)); }); });
(void)({ const Value t89134 = p_43923; ({ const Value t89135[] = {Value((-34.0)), Value((-14.0)), Value(74.0), TX(5305)}; invoke(t89134, NM(231), SITE(57970), t89135, uint32_t(4)); }); });
(void)({ const Value t89136 = p_43923; ({ const Value t89137[] = {Value((-34.0)), Value((-14.0)), Value(72.0), TX(5306), TX(5307)}; invoke(t89136, NM(683), SITE(57971), t89137, uint32_t(5)); }); });
(void)({ const Value t89138 = p_43923; ({ const Value t89139[] = {S37_43924, Value(68.0), made(SHAPE(1111), {listed({Value(11.0), Value(7.0), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({TX(5308), TX(5308), TX(5309)}), TX(5310)})}; invoke(t89138, NM(2509), SITE(57972), t89139, uint32_t(3)); }); });
(void)({ const Value t89140 = p_43923; ({ const Value t89141[] = {S37_43924, get(S37_43924, NM(1097), SITE(57973)), get(S37_43924, NM(288), SITE(57974)), Value(69.0), Value(2.6), TX(5310)}; invoke(t89140, NM(901), SITE(57975), t89141, uint32_t(6)); }); });
(void)({ const Value t89142 = p_43923; ({ const Value t89143[] = {S37_43924, Value(49.0), Value(14.0), TX(5308), made(SHAPE(1112), {SOFT8_43716, TX(5310)})}; invoke(t89142, NM(2510), SITE(57976), t89143, uint32_t(5)); }); });
(void)({ const Value t89144 = p_43923; ({ const Value t89145[] = {add(TX(5268), get(S37_43924, NM(2511), SITE(57977))), Value((-34.0)), Value((-36.0)), Value(7.6), TX(5311)}; invoke(t89144, NM(596), SITE(57978), t89145, uint32_t(5)); }); });
(void)({ const Value t89146 = p_43923; ({ const Value t89147[] = {Value(70.0), Value((-76.0)), Value(62.0), Value(104.0), Value(8.0), ({ const Value t89148 = p_43923; ({ const Value t89149[] = {Value(0.0), Value((-76.0)), Value(0.0), Value(28.0), TX(5301), TX(5312)}; invoke(t89148, NM(1062), SITE(57979), t89149, uint32_t(6)); }); }), TX(5304), Value(1.2)}; invoke(t89146, NM(82), SITE(57980), t89147, uint32_t(8)); }); });
(void)({ const Value t89150 = p_43923; ({ const Value t89151[] = {Value(80.0), Value((-68.0)), Value(14.0), Value(84.0), Value(2.0), TX(5306), TX(5304)}; invoke(t89150, NM(82), SITE(57981), t89151, uint32_t(7)); }); });
{ double i_43926 = 0.0;
for (; (i_43926 <= 4.0); (i_43926 = (i_43926 + 1.0))) {
(void)({ const Value t89153 = p_43923; ({ const Value t89154[] = {((i_43926 == 4.0) ? TX(5310) : TX(5308)), Value(1.4), Value(80.0), Value(((-64.0) + (i_43926 * 19.0))), Value(87.0), Value(((-64.0) + (i_43926 * 19.0)))}; invoke(t89153, NM(48), SITE(57982), t89154, uint32_t(6)); }); });
} }
(void)({ const Value t89155 = p_43923; ({ const Value t89156[] = {TX(5273), Value(87.0), Value(22.0), Value(7.0), TX(5313), made(SHAPE(1123), {Value(5.6), Value(28.0)})}; invoke(t89155, NM(596), SITE(57983), t89156, uint32_t(6)); }); });
(void)({ const Value t89157 = p_43923; ({ const Value t89158[] = {Value(103.0), Value((-68.0)), Value(22.0), Value(40.0), Value(2.0), TX(5306), TX(5304)}; invoke(t89157, NM(82), SITE(57984), t89158, uint32_t(7)); }); });
(void)({ const Value t89159 = p_43923; ({ const Value t89160[] = {TX(5250), Value(114.0), Value((-21.0)), Value(7.0), TX(5313), made(SHAPE(1123), {Value(5.6), Value(24.0)})}; invoke(t89159, NM(596), SITE(57985), t89160, uint32_t(6)); }); });
{ double i_43927 = 0.0;
for (; (i_43927 < 3.0); (i_43927 = (i_43927 + 1.0))) {
{
Value a2_43928 = ({ const Value t89162[] = {Value(((-38.0) + (i_43927 * 38.0)))}; call(clk2_43698, undefined, t89162, uint32_t(1)); });
(void)({ const Value t89163 = p_43923; ({ const Value t89164[] = {TX(5308), Value(1.4), Value((114.0 + (std::cos(num(a2_43928)) * 15.0))), Value(((-38.0) + (std::sin(num(a2_43928)) * 26.0))), Value((114.0 + (std::cos(num(a2_43928)) * 11.0))), Value(((-38.0) + (std::sin(num(a2_43928)) * 20.0)))}; invoke(t89163, NM(48), SITE(57986), t89164, uint32_t(6)); }); });
}
} }
return undefined;
}
// disc 4106
Value w6475(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_45235 = c[0]; Value py2_45236 = c[1]; Value r_45237 = c[2]; Value c2_45238 = c[3]; 
if (truthy(({ const Value t92178 = self; ({ const Value t92179[] = {px3_45235, py2_45236}; invoke(t92178, NM(928), SITE(59757), t92179, uint32_t(2)); }); }))) {
return undefined;
}
Value x_45239 = get(self, NM(7), SITE(59758));
(void)({ const Value t92180 = c2_45238; set(x_45239, NM(25), t92180, SITE(59759)); t92180; });
(void)({ const Value t92181 = x_45239; invoke(t92181, NM(159), SITE(59760), nullptr, uint32_t(0)); });
(void)({ const Value t92182 = x_45239; ({ const Value t92183[] = {px3_45235, py2_45236, r_45237, Value(0.0), Value(G.TAU2_97)}; invoke(t92182, NM(175), SITE(59761), t92183, uint32_t(5)); }); });
(void)({ const Value t92184 = x_45239; invoke(t92184, NM(161), SITE(59762), nullptr, uint32_t(0)); });
return undefined;
}
// bowl 4201
Value w6489(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_45299 = c[0]; Value py2_45300 = c[1]; Value r_45301 = c[2]; Value c0_45302 = c[3]; Value c1_45303 = c[4]; 
Value g_45304 = ({ const Value t92274 = get(self, NM(7), SITE(59833)); ({ const Value t92275[] = {px3_45299, Value((num(py2_45300) - (num(r_45301) * 0.3))), Value((num(r_45301) * 0.1)), px3_45299, py2_45300, r_45301}; invoke(t92274, NM(42), SITE(59834), t92275, uint32_t(6)); }); });
(void)({ const Value t92276 = g_45304; ({ const Value t92277[] = {Value(0.0), c0_45302}; invoke(t92276, NM(43), SITE(59835), t92277, uint32_t(2)); }); });
(void)({ const Value t92278 = g_45304; ({ const Value t92279[] = {Value(1.0), c1_45303}; invoke(t92278, NM(43), SITE(59836), t92279, uint32_t(2)); }); });
(void)({ const Value t92280 = self; ({ const Value t92281[] = {px3_45299, py2_45300, r_45301, g_45304}; invoke(t92280, NM(231), SITE(59837), t92281, uint32_t(4)); }); });
return undefined;
}
// toward 4408
Value w6512(const Call& c) { Globals& G = *now_; (void)c;     Value c2_45460 = c[0]; Value n3_45461 = c[1]; Value f3_45462 = c[2]; 
Value a2_45463 = ({ const Value t92594[] = {c2_45460}; call(G.hue_111, undefined, t92594, uint32_t(1)); }); Value b_45464 = ({ const Value t92595[] = {n3_45461}; call(G.hue_111, undefined, t92595, uint32_t(1)); });
return ({ Value t92603 = ({ Value t92600 = add(TX(1341), ({ const Value t92596[] = {({ const Value t92597[] = {get(a2_45463, NM(126), SITE(60049)), get(b_45464, NM(126), SITE(60050)), f3_45462}; call(G.mix_100, undefined, t92597, uint32_t(3)); })}; call(G.two6_113, undefined, t92596, uint32_t(1)); })); add(t92600, ({ const Value t92598[] = {({ const Value t92599[] = {get(a2_45463, NM(236), SITE(60051)), get(b_45464, NM(236), SITE(60052)), f3_45462}; call(G.mix_100, undefined, t92599, uint32_t(3)); })}; call(G.two6_113, undefined, t92598, uint32_t(1)); })); }); add(t92603, ({ const Value t92601[] = {({ const Value t92602[] = {get(a2_45463, NM(96), SITE(60053)), get(b_45464, NM(96), SITE(60054)), f3_45462}; call(G.mix_100, undefined, t92602, uint32_t(3)); })}; call(G.two6_113, undefined, t92601, uint32_t(1)); })); });
}
// hole5 5763
Value f6640(Value x_46086, Value y_46087, Value r_46088, Value p_46082) { 
(void)({ const Value t94625 = p_46082; ({ const Value t94626[] = {x_46086, y_46087, add(r_46088, Value(6.0)), ({ const Value t94627 = p_46082; ({ const Value t94628[] = {Value(0.0), Value(((num(y_46087) - num(r_46088)) - 6.0)), Value(0.0), add(add(y_46087, r_46088), Value(6.0)), TX(6164), TX(6163)}; invoke(t94627, NM(1062), SITE(61332), t94628, uint32_t(6)); }); })}; invoke(t94625, NM(231), SITE(61333), t94626, uint32_t(4)); }); });
(void)({ const Value t94629 = p_46082; ({ const Value t94630[] = {x_46086, y_46087, add(r_46088, Value(1.5)), TX(6162)}; invoke(t94629, NM(231), SITE(61334), t94630, uint32_t(4)); }); });
(void)({ const Value t94631 = p_46082; ({ const Value t94632[] = {x_46086, y_46087, r_46088, TX(6165), TX(6166)}; invoke(t94631, NM(683), SITE(61335), t94632, uint32_t(5)); }); });
return undefined;
}
// X 6020
Value w6669(const Call& c) { (void)c;     Value f3_46209 = c[0]; 
return Value(((-96.0) + (192.0 * num(f3_46209))));
}
// open 8916
Value w7001(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_47678 = c[0]; Value X_47679 = c[1]; 
for (Walk t98628(get(K_47678, NM(197), SITE(64829))); t98628.next();) { Value i_47680 = t98628.now();
if ((equal(get(i_47680, NM(56), SITE(64836)), TX(40)) ? (std::fabs((num(X_47679) - num(get(i_47680, NM(77), SITE(64830))))) < 170.0) : ((((({ Value t98629 = get(i_47680, NM(75), SITE(64831)); !equal(t98629, ({ 0.0; undefined; })); }) && !equal(get(i_47680, NM(56), SITE(64832)), TX(176))) && !equal(get(i_47680, NM(56), SITE(64833)), TX(172))) && less(X_47679, Value((num(get(i_47680, NM(77), SITE(64834))) - 14.0)), 1)) && less(X_47679, add(get(i_47680, NM(75), SITE(64835)), Value(14.0)), 0)))) {
return Value(false);
}
}
return Value(true);
}
// stall 11861
Value w7165(const Call& c) { Globals& G = *now_; (void)c;     Value K_48552 = c[0]; Value i_48553 = c[1]; Value T4_48554 = c[2]; 
const Value t100188 = T4_48554; needObject(t100188); Value r_48555 = get(t100188, NM(126), SITE(66027)); Value m3_48556 = get(T4_48554, NM(235), SITE(66028)); Value P14_48557 = ({ const Value t100189[] = {K_48552, get(T4_48554, NM(83), SITE(66029)), add(get(T4_48554, NM(8), SITE(66030)), Value(1.0)), m3_48556, get(T4_48554, NM(48), SITE(66031))}; call(G.pen_465, undefined, t100189, uint32_t(5)); }); Value wood4_48558 = ({ const Value t100190 = T4_48554; ({ const Value t100191[] = {listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t100190, NM(240), SITE(66032), t100191, uint32_t(1)); }); }); double w_48559 = (17.0 + (5.0 * num(({ const Value t100192[] = {Value(1.0)}; call(r_48555, undefined, t100192, uint32_t(1)); }))));
(void)({ Value t100194 = get(K_48552, NM(128), SITE(66033)); ({ const double t100193 = (less(m3_48556, Value(2.5), 1) ? 1.0 : 0.8); set(t100194, NM(162), Value(t100193), SITE(66034)); t100193; }); });
(void)({ const Value t100195 = P14_48557; ({ const Value t100196[] = {Value(0.0), Value((-0.3)), Value(w_48559), Value(2.2), wood4_48558}; invoke(t100195, NM(82), SITE(66035), t100196, uint32_t(5)); }); });
if (less(m3_48556, Value(2.0), 1)) {
{
Value l_48560 = Value(array());
{ double a2_48561 = 0.8;
for (; (a2_48561 < w_48559); (void)(a2_48561 = (a2_48561 + 0.8))) {
(void)({ const Value t100198 = l_48560; ({ const Value t100199[] = {listed({listed({Value(a2_48561), Value(0.0)}), listed({Value(a2_48561), Value(1.7)})})}; invoke(t100198, NM(2), SITE(66036), t100199, uint32_t(1)); }); });
} }
(void)({ const Value t100200 = P14_48557; ({ const Value t100201[] = {l_48560, ({ const Value t100202 = K_48552; ({ const Value t100203[] = {G.BLACK4_463, Value(0.22)}; invoke(t100202, NM(233), SITE(66037), t100203, uint32_t(2)); }); }), Value(0.6)}; invoke(t100200, NM(246), SITE(66038), t100201, uint32_t(3)); }); });
}
}
(void)({ const Value t100204 = P14_48557; ({ const Value t100205[] = {Value((w_48559 * 0.42)), Value((-0.2)), Value(3.0), Value(2.1), ({ const Value t100206 = T4_48554; ({ const Value t100207[] = {listed({Value(44.0), Value(36.0), Value(32.0)})}; invoke(t100206, NM(240), SITE(66039), t100207, uint32_t(1)); }); })}; invoke(t100204, NM(82), SITE(66040), t100205, uint32_t(5)); }); });
(void)({ const Value t100208[] = {K_48552, P14_48557, Value((-0.8)), Value((w_48559 + 1.6)), Value(1.3), Value(7.4), Value(3.6), (less(get(K_48552, NM(332), SITE(66043)), Value(0.4), 1) ? ({ const Value t100209 = T4_48554; ({ const Value t100210[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t100209, NM(240), SITE(66041), t100210, uint32_t(1)); }); }) : ({ const Value t100211 = T4_48554; ({ const Value t100212[] = {listed({Value(126.0), Value(110.0), Value(86.0)})}; invoke(t100211, NM(240), SITE(66042), t100212, uint32_t(1)); }); })), Value(0.0)}; call(G.longRoof_467, undefined, t100208, uint32_t(9)); });
(void)({ const Value t100213 = P14_48557; ({ const Value t100214[] = {listed({listed({Value(2.6), Value(7.2)}), listed({Value(2.4), Value(7.9)}), listed({Value((w_48559 - 2.4)), Value(7.9)}), listed({Value((w_48559 - 2.6)), Value(7.2)})}), ({ const Value t100215 = T4_48554; ({ const Value t100216[] = {listed({Value(94.0), Value(74.0), Value(72.0)})}; invoke(t100215, NM(240), SITE(66044), t100216, uint32_t(1)); }); })}; invoke(t100213, NM(245), SITE(66045), t100214, uint32_t(2)); }); });
if (less(({ const Value t100217[] = {Value(2.0)}; call(r_48555, undefined, t100217, uint32_t(1)); }), Value(0.7), 0)) {
{ double e_48562 = 0.0;
for (; (e_48562 < 9.0); (e_48562 = (e_48562 + 1.0))) {
(void)({ const Value t100219 = P14_48557; ({ const Value t100220[] = {listed({listed({listed({Value(((w_48559 + 2.0) + (e_48562 * 1.8))), Value(0.0)}), listed({Value(((w_48559 + 2.0) + (e_48562 * 1.8))), Value(1.1)})})}), get(T4_48554, NM(48), SITE(66046)), Value(0.9)}; invoke(t100219, NM(246), SITE(66047), t100220, uint32_t(3)); }); });
} }
}
return undefined;
}
// mirror2 11956
Value w7173(const Call& c) { Globals& G = *now_; (void)c;     Value K_48619 = c[0]; Value a2_48620 = c[1]; Value b_48621 = c[2]; Value y_48622 = c[3]; Value h4_48623 = c[4]; 
return ({ const Value t100402[] = {K_48619, Value(Jmin(num(a2_48620), num(b_48621))), Value(Jmax(num(a2_48620), num(b_48621))), y_48622, Value(Jmax(1.0, num(h4_48623))), Value(Jmax(1.0, (num(h4_48623) / 5.0)))}; call(G.mirrorPx_404, undefined, t100402, uint32_t(6)); });
}
// heartOf 12522
Value w7227(const Call& c) { Globals& G = *now_; (void)c;     Value world_48910 = c[0]; Value lookAt3_48911 = c[1]; Value X_48912 = c[2]; 
double j_48913 = std::floor((num(X_48912) / G.J_508)); Value id_48914 = add(add(get(world_48910, NM(106), SITE(66568)), TX(115)), Value(j_48913));
Value m3_48915 = ({ const Value t101090 = G.hearts_507; ({ const Value t101091[] = {id_48914}; invoke(t101090, NM(176), SITE(66569), t101091, uint32_t(1)); }); });
if (!truthy(m3_48915)) {
{
(void)(m3_48915 = construct(global(NM(396), SITE(66570)), nullptr, uint32_t(0)));
Value used_48916 = Value(array());
{ Value x_48917 = Value(((j_48913 * G.J_508) + 1.0)); double n3_48918 = 0.0;
for (; (({ Value t101093 = x_48917; less(t101093, Value(((j_48913 + 1.0) * G.J_508)), 0); }) && (n3_48918 < 60.0)); (n3_48918 = (n3_48918 + 1.0))) {
{
Value c2_48919 = ({ const Value t101094 = world_48910; ({ const Value t101095[] = {x_48917}; invoke(t101094, NM(87), SITE(66571), t101095, uint32_t(1)); }); }); double mid5_48920 = (num(({ Value t101096 = get(c2_48919, NM(98), SITE(66572)); add(t101096, get(c2_48919, NM(75), SITE(66573))); })) / 2.0); Value look7_48921 = ({ const Value t101097[] = {Value(mid5_48920)}; call(lookAt3_48911, undefined, t101097, uint32_t(1)); });
if (truthy(({ const Value t101098 = look7_48921; !truthy(t101098) ? t101098 : element(G.HEARTS_506, look7_48921); }))) {
{
Value l_48922 = element(G.HEARTS_506, look7_48921); double at14_48923 = double(i32(({ Value t101100 = ({ const Value t101099[] = {get(world_48910, NM(106), SITE(66574)), Value(1830.0), Value(j_48913), Value(n3_48918)}; call(G.hash_226, undefined, t101099, uint32_t(4)); }); (num(t101100) * num(lengthOf(l_48922, SITE(66575)))); })) | i32(0.0)); Value turn5_48924 = ({ const Value t101101 = l_48922; ({ const Value t101102[] = {Value(function(w7228, "", 2, {l_48922, Value(at14_48923)}, 2))}; invoke(t101101, NM(16), SITE(66576), t101102, uint32_t(1)); }); }); Value k_48926 = ({ const Value t101103 = turn5_48924; ({ const Value t101104[] = {Value(function(w7230, "", 2, {used_48916}, 2))}; invoke(t101103, NM(498), SITE(66577), t101104, uint32_t(1)); }); });
(void)({ const Value t101105 = used_48916; ({ const Value t101106[] = {k_48926}; invoke(t101105, NM(2), SITE(66578), t101106, uint32_t(1)); }); });
(void)({ const Value t101107 = m3_48915; ({ const Value t101108[] = {get(c2_48919, NM(98), SITE(66579)), k_48926}; invoke(t101107, NM(179), SITE(66580), t101108, uint32_t(2)); }); });
}
}
(void)(x_48917 = add(get(c2_48919, NM(75), SITE(66581)), Value(1.0)));
}
} }
if (less(get(G.hearts_507, NM(177), SITE(66582)), Value(20.0), 1)) {
(void)({ const Value t101109 = G.hearts_507; invoke(t101109, NM(178), SITE(66583), nullptr, uint32_t(0)); });
}
(void)({ const Value t101110 = G.hearts_507; ({ const Value t101111[] = {id_48914, m3_48915}; invoke(t101110, NM(179), SITE(66584), t101111, uint32_t(2)); }); });
}
}
return ({ const Value t101116 = ({ const Value t101112 = m3_48915; ({ const Value t101113[] = {get(({ const Value t101114 = world_48910; ({ const Value t101115[] = {X_48912}; invoke(t101114, NM(87), SITE(66585), t101115, uint32_t(1)); }); }), NM(98), SITE(66586))}; invoke(t101112, NM(176), SITE(66587), t101113, uint32_t(1)); }); }); truthy(t101116) ? t101116 : TX(4819); });
}
// function 15513
Value w7423(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_50275 = c.fn->held_()[0];  const Value t105022 = listOf(c[0]); Value a2_50281 = element(t105022, 0.0); Value h4_50282 = element(t105022, 1.0); Value k_50283 = element(t105022, 2.0); 
double w_50284 = 13.0; double b_50285 = (num(h4_50282) * 0.5); Value wall4_50286 = (equal(k_50283, Value(0.0)) ? listed({Value(148.0), Value(82.0), Value(64.0)}) : listed({Value(142.0), Value(92.0), Value(76.0)}));
(void)({ const Value t105023 = P14_50275; ({ const Value t105024[] = {add(a2_50281, Value(10.0)), Value(0.0), Value(44.0), Value(25.0), wall4_50286}; invoke(t105023, NM(82), SITE(69351), t105024, uint32_t(5)); }); });
(void)({ const Value t105025 = P14_50275; ({ const Value t105026[] = {listed({listed({add(a2_50281, Value(9.0)), Value(24.0)}), listed({add(a2_50281, Value(14.0)), Value(38.0)}), listed({add(a2_50281, Value(50.0)), Value(38.0)}), listed({add(a2_50281, Value(55.0)), Value(24.0)})}), ({ const Value t105027 = P14_50275; ({ const Value t105028[] = {G.COPPER2_577}; invoke(t105027, NM(249), SITE(69352), t105028, uint32_t(1)); }); })}; invoke(t105025, NM(245), SITE(69353), t105026, uint32_t(2)); }); });
(void)({ const Value t105029 = P14_50275; ({ const Value t105030[] = {a2_50281, Value(0.0), Value(w_50284), Value(b_50285), wall4_50286}; invoke(t105029, NM(82), SITE(69354), t105030, uint32_t(5)); }); });
(void)({ const Value t105031 = P14_50275; ({ const Value t105032[] = {listed({listed({a2_50281, Value(0.0)}), listed({a2_50281, Value(b_50285)}), listed({add(a2_50281, Value(w_50284)), Value(b_50285)}), listed({add(a2_50281, Value(w_50284)), Value(0.0)})}), Value(0.45), Value((0.1 + (num(k_50283) * 0.05)))}; invoke(t105031, NM(252), SITE(69355), t105032, uint32_t(3)); }); });
if (equal(k_50283, Value(2.0))) {
{
(void)({ const Value t105033 = P14_50275; ({ const Value t105034[] = {listed({listed({Value((num(a2_50281) - 1.0)), Value(b_50285)}), listed({add(a2_50281, Value(2.0)), Value((b_50285 + 8.0))}), listed({add(a2_50281, Value(2.0)), Value((b_50285 + 16.0))}), listed({a2_50281, Value((b_50285 + 18.0))}), listed({add(a2_50281, Value(3.0)), Value((b_50285 + 27.0))}), listed({add(a2_50281, Value(5.2)), Value((b_50285 + 30.0))}), listed({add(a2_50281, Value((w_50284 / 2.0))), h4_50282}), listed({add(a2_50281, Value(7.8)), Value((b_50285 + 30.0))}), listed({add(a2_50281, Value(10.0)), Value((b_50285 + 27.0))}), listed({add(a2_50281, Value(13.0)), Value((b_50285 + 18.0))}), listed({add(a2_50281, Value(11.0)), Value((b_50285 + 16.0))}), listed({add(a2_50281, Value(11.0)), Value((b_50285 + 8.0))}), listed({add(a2_50281, Value(14.0)), Value(b_50285)})}), G.COPPER2_577}; invoke(t105033, NM(245), SITE(69356), t105034, uint32_t(2)); }); });
}
} else {
if (equal(k_50283, Value(3.0))) {
{
(void)({ const Value t105035 = P14_50275; ({ const Value t105036[] = {listed({listed({Value((num(a2_50281) - 1.0)), Value(b_50285)}), listed({Value((num(a2_50281) - 1.4)), Value((b_50285 + 5.0))}), listed({add(a2_50281, Value(2.0)), Value((b_50285 + 12.0))}), listed({add(a2_50281, Value(3.6)), Value((b_50285 + 13.0))}), listed({add(a2_50281, Value(3.6)), Value((b_50285 + 20.0))}), listed({add(a2_50281, Value(2.6)), Value((b_50285 + 24.0))}), listed({add(a2_50281, Value((w_50284 / 2.0))), h4_50282}), listed({add(a2_50281, Value(10.4)), Value((b_50285 + 24.0))}), listed({add(a2_50281, Value(9.4)), Value((b_50285 + 20.0))}), listed({add(a2_50281, Value(9.4)), Value((b_50285 + 13.0))}), listed({add(a2_50281, Value(11.0)), Value((b_50285 + 12.0))}), listed({add(a2_50281, Value(14.4)), Value((b_50285 + 5.0))}), listed({add(a2_50281, Value(14.0)), Value(b_50285)})}), G.COPPER2_577}; invoke(t105035, NM(245), SITE(69357), t105036, uint32_t(2)); }); });
}
} else {
(void)({ const Value t105037 = P14_50275; ({ const Value t105038[] = {listed({listed({Value((num(a2_50281) - 0.8)), Value(b_50285)}), listed({add(a2_50281, Value((w_50284 / 2.0))), h4_50282}), listed({add(add(a2_50281, Value(w_50284)), Value(0.8)), Value(b_50285)})}), (truthy(k_50283) ? listed({Value(96.0), Value(104.0), Value(102.0)}) : G.COPPER2_577)}; invoke(t105037, NM(245), SITE(69358), t105038, uint32_t(2)); }); });
}
}
(void)({ const Value t105039 = P14_50275; ({ const Value t105040[] = {add(a2_50281, Value((w_50284 / 2.0))), Value((b_50285 - 6.0)), Value(2.6), listed({Value(224.0), Value(216.0), Value(190.0)}), Value(false)}; invoke(t105039, NM(231), SITE(69359), t105040, uint32_t(5)); }); });
return undefined;
}
// altfarm 15571
Value w7426(const Call& c) { (void)c;     Value K_50319 = c[0]; Value i_50320 = c[1]; Value T4_50321 = c[2]; 
Value P14_50322 = f126(K_50319, T4_50321, made(SHAPE(1270), {Value(0.2), Value((less(({ const Value t105115 = T4_50321; ({ const Value t105116[] = {Value(5.0)}; invoke(t105115, NM(126), SITE(69397), t105116, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double w_50323 = 12.4; double H6_50324 = 3.1; double H22_50325 = 6.2; Value reed3_50326 = listed({Value(126.0), Value(112.0), Value(88.0)}); Value white2_50327 = listed({Value(226.0), Value(222.0), Value(210.0)});
(void)({ const Value t105117 = P14_50322; ({ const Value t105118[] = {Value((w_50323 * 0.5)), Value((-0.3)), Value(27.0), Value((H6_50324 + 0.3)), Value(8.4), listed({Value(146.0), Value(84.0), Value(66.0)}), reed3_50326, Value(4.0)}; invoke(t105117, NM(151), SITE(69398), t105118, uint32_t(8)); }); });
(void)({ const Value t105119 = P14_50322; ({ const Value t105120[] = {Value(15.0), Value(0.9), Value(6.0), Value(1.0), Value(2.9), Value(0.0), Value(1.2), Value(1.4), get(i_50320, NM(106), SITE(69399)), made(SHAPE(30), {white2_50327})}; invoke(t105119, NM(254), SITE(69400), t105120, uint32_t(10)); }); });
(void)({ const Value t105121 = P14_50322; ({ const Value t105122[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H22_50325)}), listed({Value((w_50323 / 2.0)), Value(13.4)}), listed({Value(w_50323), Value(H22_50325)}), listed({Value(w_50323), Value((-0.3))})}), listed({Value(156.0), Value(82.0), Value(62.0)})}; invoke(t105121, NM(245), SITE(69401), t105122, uint32_t(2)); }); });
Value l_50328 = Value(array());
{ double e_50329 = 0.0;
for (; (e_50329 <= 8.0); (e_50329 = (e_50329 + 1.0))) {
{
double a2_50330 = ((e_50329 * w_50323) / 8.0); double top2_50331 = (H22_50325 + ((1.0 - (std::fabs((a2_50330 - (w_50323 / 2.0))) / (w_50323 / 2.0))) * 7.2));
(void)({ const Value t105124 = l_50328; ({ const Value t105125[] = {listed({listed({Value(a2_50330), Value(0.0)}), listed({Value(a2_50330), Value(top2_50331)})})}; invoke(t105124, NM(2), SITE(69402), t105125, uint32_t(1)); }); });
}
} }
for (Walk t105126(listed({Value(0.0), Value(1.1), Value(2.2), Value(H6_50324), Value(4.2), Value(5.2), Value(H22_50325), Value(7.8), Value(9.4), Value(11.0)})); t105126.next();) { Value b_50332 = t105126.now();
{
double q2_50333 = (less(b_50332, Value(H22_50325), 1) ? ((((num(b_50332) - H22_50325) / 7.2) * w_50323) / 2.0) : 0.0);
(void)({ const Value t105127 = l_50328; ({ const Value t105128[] = {listed({listed({Value(q2_50333), b_50332}), listed({Value((w_50323 - q2_50333)), b_50332})})}; invoke(t105127, NM(2), SITE(69403), t105128, uint32_t(1)); }); });
}
}
(void)({ const Value t105129 = P14_50322; ({ const Value t105130[] = {l_50328, white2_50327, Value(Jmax(0.8, (0.2 * num(get(T4_50321, NM(235), SITE(69404))))))}; invoke(t105129, NM(246), SITE(69405), t105130, uint32_t(3)); }); });
(void)({ const Value t105131 = P14_50322; ({ const Value t105132[] = {listed({listed({Value((-0.7)), Value((H22_50325 - 0.8))}), listed({Value((w_50323 / 2.0)), Value(13.4)}), listed({Value((w_50323 + 0.7)), Value((H22_50325 - 0.8))}), listed({Value((w_50323 + 0.8)), Value((H22_50325 - 0.2))}), listed({Value((w_50323 / 2.0)), Value(14.4)}), listed({Value((-0.8)), Value((H22_50325 - 0.2))})}), ({ const Value t105133 = P14_50322; ({ const Value t105134[] = {reed3_50326}; invoke(t105133, NM(249), SITE(69406), t105134, uint32_t(1)); }); })}; invoke(t105131, NM(245), SITE(69407), t105132, uint32_t(2)); }); });
(void)({ const Value t105135 = P14_50322; ({ const Value t105136[] = {listed({listed({listed({Value((w_50323 / 2.0)), Value(14.2)}), listed({Value(((w_50323 / 2.0) - 1.1)), Value(15.4)})}), listed({listed({Value((w_50323 / 2.0)), Value(14.2)}), listed({Value(((w_50323 / 2.0) + 1.1)), Value(15.4)})})}), white2_50327, Value(Jmax(1.0, (0.2 * num(get(T4_50321, NM(235), SITE(69408))))))}; invoke(t105135, NM(246), SITE(69409), t105136, uint32_t(3)); }); });
(void)({ const Value t105137 = P14_50322; ({ const Value t105138[] = {Value(1.4), Value(1.2), Value(4.0), Value(1.0), Value(2.8), Value(0.0), Value(1.4), Value(1.3), add(get(i_50320, NM(106), SITE(69410)), Value(1.0)), made(SHAPE(30), {white2_50327})}; invoke(t105137, NM(254), SITE(69411), t105138, uint32_t(10)); }); });
(void)({ const Value t105139 = P14_50322; ({ const Value t105140[] = {Value(2.6), Value(4.2), Value(3.0), Value(1.0), Value(3.0), Value(0.0), Value(1.2), Value(1.2), add(get(i_50320, NM(106), SITE(69412)), Value(2.0)), made(SHAPE(30), {white2_50327})}; invoke(t105139, NM(254), SITE(69413), t105140, uint32_t(10)); }); });
(void)({ const Value t105141 = P14_50322; ({ const Value t105142[] = {Value(5.4), Value(0.0), Value(1.6), Value(2.2), listed({Value(52.0), Value(104.0), Value(84.0)})}; invoke(t105141, NM(82), SITE(69414), t105142, uint32_t(5)); }); });
(void)({ const Value t105143 = P14_50322; ({ const Value t105144[] = {Value((-9.0)), Value(0.0), Value(0.5), Value(3.6), white2_50327}; invoke(t105143, NM(82), SITE(69415), t105144, uint32_t(5)); }); });
(void)({ const Value t105145 = P14_50322; ({ const Value t105146[] = {Value((-4.4)), Value(0.0), Value(0.5), Value(3.6), white2_50327}; invoke(t105145, NM(82), SITE(69416), t105146, uint32_t(5)); }); });
(void)({ const Value t105147 = P14_50322; ({ const Value t105148[] = {listed({listed({Value((-9.6)), Value(3.6)}), listed({Value((-6.5)), Value(5.0)}), listed({Value((-3.4)), Value(3.6)})}), white2_50327}; invoke(t105147, NM(245), SITE(69417), t105148, uint32_t(2)); }); });
if (less(get(T4_50321, NM(235), SITE(69418)), Value(1.2), 1)) {
(void)({ const Value t105149 = P14_50322; ({ const Value t105150[] = {({ const Value t105151 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t105152[] = {Value(function(w7427, "", 1, {}, 2))}; invoke(t105151, NM(16), SITE(69419), t105152, uint32_t(1)); }); }), white2_50327, Value(1.0)}; invoke(t105149, NM(246), SITE(69420), t105150, uint32_t(3)); }); });
}
(void)({ const Value t105153 = P14_50322; ({ const Value t105154[] = {Value((-14.0)), Value(0.0), Value(13.0), TX(82), Value(Jmod(num(get(i_50320, NM(106), SITE(69421))), 5.0))}; invoke(t105153, NM(261), SITE(69422), t105154, uint32_t(5)); }); });
(void)({ const Value t105155 = P14_50322; ({ const Value t105156[] = {Value(37.0), Value(0.0), Value(12.0), TX(82), Value(Jmod(num(get(i_50320, NM(106), SITE(69423))), 7.0))}; invoke(t105155, NM(261), SITE(69424), t105156, uint32_t(5)); }); });
return undefined;
}
// fairycastle 15705
Value w7435(const Call& c) { Globals& G = *now_; (void)c;     Value K_50380 = c[0]; Value i_50381 = c[1]; Value T4_50382 = c[2]; 
Value B12_50383 = f126(K_50380, T4_50382, made(SHAPE(807), {Value(1.25)}));
(void)({ const Value t105343[] = {K_50380, B12_50383, Value(190.0), Value(44.0), get(i_50381, NM(106), SITE(69550))}; call(G.skirt_578, undefined, t105343, uint32_t(5)); });
Value P14_50384 = f126(K_50380, T4_50382, made(SHAPE(1273), {Value(1.25), Value(44.0), Value((less(({ const Value t105344 = T4_50382; ({ const Value t105345[] = {Value(1.0)}; invoke(t105344, NM(126), SITE(69551), t105345, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_50385 = listed({Value(222.0), Value(220.0), Value(212.0)}); Value s2_50386 = listed({Value(92.0), Value(108.0), Value(132.0)});
(void)({ const Value t105346 = P14_50384; ({ const Value t105347[] = {listed({listed({Value((-88.0)), Value((-30.0))}), listed({Value((-60.0)), Value(4.0)}), listed({Value((-52.0)), Value(19.0)}), listed({Value((-40.0)), Value(24.0)}), listed({Value(44.0), Value(26.0)}), listed({Value(56.0), Value(12.0)}), listed({Value(70.0), Value((-2.0))}), listed({Value(96.0), Value((-32.0))})}), listed({Value(126.0), Value(122.0), Value(112.0)})}; invoke(t105346, NM(245), SITE(69552), t105347, uint32_t(2)); }); });
(void)({ const Value t105348 = P14_50384; ({ const Value t105349[] = {listed({listed({Value(20.0), Value(25.0)}), listed({Value(44.0), Value(26.0)}), listed({Value(56.0), Value(12.0)}), listed({Value(96.0), Value((-32.0))}), listed({Value(30.0), Value((-20.0))})}), Value(0.16)}; invoke(t105348, NM(250), SITE(69553), t105349, uint32_t(2)); }); });
for (Walk t105350(listed({listed({Value((-66.0)), Value(14.0)}), listed({Value((-56.0)), Value(18.0)}), listed({Value(62.0), Value(15.0)}), listed({Value(74.0), Value(13.0)})})); t105350.next();) { const Value t105351 = listOf(t105350.now()); Value a2_50393 = element(t105351, 0.0); Value h4_50394 = element(t105351, 1.0);
(void)({ const Value t105352 = P14_50384; ({ const Value t105353[] = {a2_50393, Value((less(a2_50393, Value(0.0), 0) ? (-2.0) : (-8.0))), h4_50394, TX(105), Value(double(i32(num(a2_50393)) & i32(3.0)))}; invoke(t105352, NM(261), SITE(69554), t105353, uint32_t(5)); }); });
}
(void)({ const Value t105354 = P14_50384; ({ const Value t105355[] = {Value((-18.0)), Value(24.0), Value(44.0), Value(27.0), w_50385}; invoke(t105354, NM(82), SITE(69555), t105355, uint32_t(5)); }); });
(void)({ const Value t105356 = P14_50384; ({ const Value t105357[] = {listed({listed({Value((-19.0)), Value(51.0)}), listed({Value((-14.0)), Value(62.0)}), listed({Value(22.0), Value(62.0)}), listed({Value(27.0), Value(51.0)})}), ({ const Value t105358 = P14_50384; ({ const Value t105359[] = {s2_50386}; invoke(t105358, NM(249), SITE(69556), t105359, uint32_t(1)); }); })}; invoke(t105356, NM(245), SITE(69557), t105357, uint32_t(2)); }); });
(void)({ const Value t105360 = P14_50384; ({ const Value t105361[] = {Value((-15.0)), Value(28.0), Value(9.0), Value(4.0), Value(4.4), Value(5.4), Value(1.8), Value(3.0), get(i_50381, NM(106), SITE(69558)), made(SHAPE(424), {Value(1.0), Value(0.7)})}; invoke(t105360, NM(254), SITE(69559), t105361, uint32_t(10)); }); });
(void)({ const Value t105362 = P14_50384; ({ const Value t105363[] = {Value((-44.0)), Value(22.0), Value(17.0), Value(13.0), listed({Value(176.0), Value(92.0), Value(72.0)})}; invoke(t105362, NM(82), SITE(69560), t105363, uint32_t(5)); }); });
(void)({ const Value t105364 = P14_50384; ({ const Value t105365[] = {listed({listed({Value((-45.0)), Value(35.0)}), listed({Value((-35.5)), Value(42.0)}), listed({Value((-26.0)), Value(35.0)})}), ({ const Value t105366 = P14_50384; ({ const Value t105367[] = {s2_50386}; invoke(t105366, NM(249), SITE(69561), t105367, uint32_t(1)); }); })}; invoke(t105364, NM(245), SITE(69562), t105365, uint32_t(2)); }); });
(void)f7436((-28.0), 24.0, 8.6, 50.0, 17.0, P14_50384, w_50385, s2_50386);
(void)f7436(24.0, 24.0, 7.0, 31.0, 13.0, P14_50384, w_50385, s2_50386);
(void)f7436((-46.6), 22.0, 4.4, 17.0, 7.0, P14_50384, w_50385, s2_50386);
(void)f7436((-29.0), 22.0, 4.0, 16.0, 7.0, P14_50384, w_50385, s2_50386);
(void)f7436((-3.0), 48.0, 4.0, 17.0, 9.0, P14_50384, w_50385, s2_50386);
(void)({ const Value t105368 = P14_50384; ({ const Value t105369[] = {Value((-28.0)), Value(22.0), Value(11.0), Value(10.0), w_50385}; invoke(t105368, NM(82), SITE(69563), t105369, uint32_t(5)); }); });
(void)({ const Value t105370 = P14_50384; ({ const Value t105371[] = {listed({listed({Value((-46.0)), Value(22.0)}), listed({Value((-46.0)), Value(36.0)}), listed({Value((-28.0)), Value(40.0)}), listed({Value((-28.0)), Value(74.0)}), listed({Value((-19.0)), Value(74.0)}), listed({Value((-19.0)), Value(56.0)}), listed({Value(31.0), Value(56.0)}), listed({Value(31.0), Value(24.0)})}), Value(0.4), Value(0.1)}; invoke(t105370, NM(252), SITE(69564), t105371, uint32_t(3)); }); });
return undefined;
}
// function 17300
Value w7565(const Call& c) { Globals& G = *now_; (void)c;     Value K_51262 = c[0]; Value i_51263 = c[1]; Value T4_51264 = c[2]; 
Value key7_51265 = ({ Value t107680 = add(get(get(K_51262, NM(119), SITE(70946)), NM(106), SITE(70947)), TX(115)); add(t107680, get(i_51263, NM(77), SITE(70948))); });
Value g_51266 = ({ const Value t107681 = G.capes_632; ({ const Value t107682[] = {key7_51265}; invoke(t107681, NM(176), SITE(70949), t107682, uint32_t(1)); }); });
if (!truthy(g_51266)) {
{
(void)(g_51266 = made(SHAPE(842), {Value(1.0)}));
Value eye4_51268 = add(({ const Value t107683 = get(K_51262, NM(119), SITE(70950)); ({ const Value t107684[] = {get(i_51263, NM(77), SITE(70951))}; invoke(t107683, NM(40), SITE(70952), t107684, uint32_t(1)); }); }), Value(4.6));
{ double e_51269 = 0.0;
for (; truthy(({ const bool t107686 = (e_51269 < 60.0); !t107686 ? Value(t107686) : get(g_51266, NM(1186), SITE(70953)); })); (e_51269 = (e_51269 + 1.0))) {
{
Value X_51270 = ({ Value t107688 = get(i_51263, NM(77), SITE(70954)); add(t107688, Value((({ double t107687 = (truthy(double(i32(e_51269) & i32(1.0))) ? 1.0 : (-1.0)); (t107687 * double(i32(e_51269) >> (u32(1.0) & 31))); }) * 40.0))); }); Value z_51271 = ({ Value t107689 = listed({Value(480.0), Value(900.0), Value(900.0), Value(700.0)}); element(t107689, Jmod(double(i32(e_51269) >> (u32(1.0) & 31)), 4.0)); }); Value h4_51272 = ({ const Value t107690 = get(K_51262, NM(78), SITE(70955)); ({ const Value t107691[] = {X_51270, z_51271}; invoke(t107690, NM(53), SITE(70956), t107691, uint32_t(2)); }); });
if (less(h4_51272, Value(22.0), 0)) {
continue;
}
bool ok2_51273 = true;
{ double p_51274 = 54.0;
for (; (({ double t107693 = p_51274; (t107693 < (num(z_51271) - 30.0)); }) && ok2_51273); (void)(p_51274 = (p_51274 * 1.1))) {
if (({ double t107697 = ({ double t107696 = (num(({ const Value t107694 = get(K_51262, NM(78), SITE(70957)); ({ const Value t107695[] = {X_51270, Value(p_51274)}; invoke(t107694, NM(53), SITE(70958), t107695, uint32_t(2)); }); })) - num(eye4_51268)); (t107696 / p_51274); }); (t107697 > (((num(h4_51272) - num(eye4_51268)) / num(z_51271)) + 0.004)); })) {
(void)(ok2_51273 = false);
}
} }
if (ok2_51273) {
(void)(g_51266 = made(SHAPE(1286), {X_51270, z_51271}));
}
}
} }
if (less(get(G.capes_632, NM(177), SITE(70959)), Value(200.0), 1)) {
(void)({ const Value t107698 = G.capes_632; invoke(t107698, NM(178), SITE(70960), nullptr, uint32_t(0)); });
}
(void)({ const Value t107699 = G.capes_632; ({ const Value t107700[] = {key7_51265, g_51266}; invoke(t107699, NM(179), SITE(70961), t107700, uint32_t(2)); }); });
}
}
if (truthy(get(g_51266, NM(1186), SITE(70962)))) {
return undefined;
}
double m3_51267 = ({ Value t107702 = get(K_51262, NM(181), SITE(70963)); (num(t107702) / num(({ Value t107701 = get(g_51266, NM(108), SITE(70964)); add(t107701, get(K_51262, NM(285), SITE(70965))); }))); });
(void)({ const Value t107703 = G.sights2_579; ({ const Value t107704[] = {K_51262, ({ Obj* t107705 = object(3); copyInto(t107705, i_51263); t107705->put(NM(77), get(g_51266, NM(83), SITE(70966))); t107705->put(NM(108), get(g_51266, NM(108), SITE(70967))); Value{t107705}; }), ({ Obj* t107706 = object(5); copyInto(t107706, T4_51264); t107706->put(NM(83), ({ const Value t107707 = K_51262; ({ const Value t107708[] = {get(g_51266, NM(83), SITE(70968)), get(g_51266, NM(108), SITE(70969))}; invoke(t107707, NM(296), SITE(70970), t107708, uint32_t(2)); }); })); t107706->put(NM(8), add(({ const Value t107709 = K_51262; ({ const Value t107710[] = {({ const Value t107711 = get(K_51262, NM(78), SITE(70971)); ({ const Value t107712[] = {get(g_51266, NM(83), SITE(70972)), get(g_51266, NM(108), SITE(70973))}; invoke(t107711, NM(53), SITE(70974), t107712, uint32_t(2)); }); }), get(g_51266, NM(108), SITE(70975))}; invoke(t107709, NM(297), SITE(70976), t107710, uint32_t(2)); }); }), Value(1.0))); t107706->put(NM(235), Value(m3_51267)); t107706->put(NM(240), ({ const Value t107713[] = {K_51262, get(g_51266, NM(108), SITE(70977))}; call(G.near22_602, undefined, t107713, uint32_t(2)); })); Value{t107706}; })}; invoke(t107703, NM(2673), SITE(70978), t107704, uint32_t(3)); }); });
return undefined;
}
// cranes 18135
Value w7628(const Call& c) { Globals& G = *now_; (void)c;     Value K_51530 = c[0]; Value q2_51531 = c[1]; Value T4_51532 = c[2]; 
Value doy_51533 = ({ const Value t108278[] = {K_51530}; call(G.doyOf_402, undefined, t108278, uint32_t(1)); });
double n3_51534 = (((less(doy_51533, Value(250.0), 1) && less(doy_51533, Value(320.0), 0)) || (less(doy_51533, Value(60.0), 1) && less(doy_51533, Value(95.0), 0))) ? 12.0 : 3.0); const Value t108279 = K_51530; needObject(t108279); Value c2_51535 = get(t108279, NM(128), SITE(71335));
{ double e_51536 = 0.0;
for (; (e_51536 < n3_51534); (e_51536 = (e_51536 + 1.0))) {
{
Value X_51537 = ({ Value t108284 = ({ Value t108281 = get(q2_51531, NM(77), SITE(71336)); add(t108281, Value(((e_51536 - (n3_51534 / 2.0)) * 3.0))); }); add(t108284, Value((2.0 * num(({ const Value t108282 = T4_51532; ({ const Value t108283[] = {Value(e_51536)}; invoke(t108282, NM(126), SITE(71337), t108283, uint32_t(1)); }); }))))); }); const Value t108287 = listOf(({ const Value t108285 = T4_51532; ({ const Value t108286[] = {X_51537}; invoke(t108285, NM(53), SITE(71338), t108286, uint32_t(1)); }); })); Value x_51538 = element(t108287, 0.0); Value y_51539 = element(t108287, 1.0); Value P14_51540 = ({ Value t108291 = ({ Obj* t108288 = object(3); copyInto(t108288, T4_51532); t108288->put(NM(7), x_51538); t108288->put(NM(8), y_51539); Value{t108288}; }); f126(K_51530, t108291, made(SHAPE(183), {Value((less(({ const Value t108289 = T4_51532; ({ const Value t108290[] = {Value((e_51536 + 20.0))}; invoke(t108289, NM(126), SITE(71339), t108290, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); bool eat_51541 = ((std::sin(({ double t108292 = (num(get(K_51530, NM(123), SITE(71340))) * 0.3); (t108292 + (e_51536 * 2.2)); })) > 0.2) && !(e_51536 == 1.0));
(void)({ const Value t108293 = P14_51540; ({ const Value t108294[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.62)})}), listed({listed({Value(0.14), Value(0.0)}), listed({Value(0.1), Value(0.62)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t108293, NM(246), SITE(71341), t108294, uint32_t(3)); }); });
(void)({ const Value t108295 = P14_51540; ({ const Value t108296[] = {Value((-0.05)), Value(0.8), Value(0.36), Value(0.2), listed({Value(150.0), Value(152.0), Value(156.0)})}; invoke(t108295, NM(248), SITE(71342), t108296, uint32_t(5)); }); });
(void)({ const Value t108297 = P14_51540; ({ const Value t108298[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value((-0.62)), Value(0.5)}), listed({Value((-0.36)), Value(0.66)})}), listed({Value(96.0), Value(98.0), Value(104.0)}), Value(false)}; invoke(t108297, NM(245), SITE(71343), t108298, uint32_t(3)); }); });
(void)({ const Value t108299 = P14_51540; ({ const Value t108300[] = {listed({(eat_51541 ? listed({listed({Value(0.24), Value(0.88)}), listed({Value(0.55), Value(0.74)}), listed({Value(0.62), Value(0.2)})}) : listed({listed({Value(0.24), Value(0.88)}), listed({Value(0.42), Value(1.1)}), listed({Value(0.4), Value(1.34)})}))}), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(1.5)}; invoke(t108299, NM(246), SITE(71344), t108300, uint32_t(3)); }); });
(void)({ const Value t108301 = P14_51540; ({ const Value t108302[] = {Value((eat_51541 ? 0.62 : 0.43)), Value((eat_51541 ? 0.16 : 1.36)), Value(0.06), listed({Value(180.0), Value(60.0), Value(52.0)}), Value(false)}; invoke(t108301, NM(231), SITE(71345), t108302, uint32_t(5)); }); });
}
} }
(void)({ c2_51535; undefined; });
return undefined;
}
// function 18322
Value w7643(const Call& c) { Globals& G = *now_; (void)c;   const Value g_51637 = c.fn->held_()[0]; const Value r_51645 = c.fn->held_()[1]; const Value a2_51644 = c.fn->held_()[2];  Value e_51646 = c[0]; 
double u_51647 = ({ double t108595 = ((num(get(g_51637, NM(80), SITE(71542))) / num(r_51645)) * (-1.0)); (t108595 + ((num(e_51646) * G.TAU7_392) / 6.0)); });
return listed({listed({Value((num(a2_51644) - (std::cos(u_51647) * num(r_51645)))), Value((num(r_51645) - (std::sin(u_51647) * num(r_51645))))}), listed({add(a2_51644, Value((std::cos(u_51647) * num(r_51645)))), add(r_51645, Value((std::sin(u_51647) * num(r_51645))))})});
}
// lookout 18340
Value w7645(const Call& c) { Globals& G = *now_; (void)c;     Value K_51652 = c[0]; Value q2_51653 = c[1]; Value T4_51654 = c[2]; 
Value P14_51655 = f126(K_51652, T4_51654, undefined);
(void)({ const Value t108611 = P14_51655; ({ const Value t108612[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-2.4)), Value(2.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value((-2.4)), Value(2.6)})})}), listed({Value(150.0), Value(84.0), Value(58.0)}), Value(1.8)}; invoke(t108611, NM(246), SITE(71555), t108612, uint32_t(3)); }); });
(void)({ const Value t108613 = P14_51655; ({ const Value t108614[] = {Value((-3.4)), Value(2.6), Value(6.8), Value(0.3), listed({Value(160.0), Value(92.0), Value(62.0)})}; invoke(t108613, NM(82), SITE(71556), t108614, uint32_t(5)); }); });
(void)({ const Value t108615 = P14_51655; ({ const Value t108616[] = {({ Arr* t108617 = array(2); t108617->push(listed({listed({Value((-3.4)), Value(3.9)}), listed({Value(3.4), Value(3.9)})})); spread(t108617, ({ const Value t108618 = listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)}); ({ const Value t108619[] = {Value(function(w7646, "", 1, {}, 2))}; invoke(t108618, NM(16), SITE(71557), t108619, uint32_t(1)); }); })); Value{t108617}; }), listed({Value(160.0), Value(92.0), Value(62.0)}), Value(1.1)}; invoke(t108615, NM(246), SITE(71558), t108616, uint32_t(3)); }); });
(void)({ const Value t108620 = P14_51655; ({ const Value t108621[] = {listed({listed({listed({Value(3.4), Value(2.7)}), listed({Value(6.4), Value(0.0)})}), listed({listed({Value(3.4), Value(3.7)}), listed({Value(6.4), Value(1.0)})})}), listed({Value(160.0), Value(92.0), Value(62.0)}), Value(1.2)}; invoke(t108620, NM(246), SITE(71559), t108621, uint32_t(3)); }); });
if (truthy(({ const Value t108622[] = {K_51652}; call(G.out_642, undefined, t108622, uint32_t(1)); }))) {
{ double e_51657 = 0.0;
for (; (e_51657 < 3.0); (e_51657 = (e_51657 + 1.0))) {
{
const Value t108627 = listOf(({ const Value t108624 = T4_51654; ({ const Value t108625[] = {Value(({ double t108626 = (num(get(q2_51653, NM(77), SITE(71560))) - 2.0); (t108626 + (e_51657 * 1.7)); }))}; invoke(t108624, NM(53), SITE(71561), t108625, uint32_t(1)); }); })); Value x_51658 = element(t108627, 0.0); Value y_51659 = element(t108627, 1.0);
(void)({ const Value t108628 = K_51652; ({ const Value t108629[] = {get(P14_51655, NM(128), SITE(71562)), x_51658, Value((num(y_51659) - (2.9 * num(get(T4_51654, NM(235), SITE(71563)))))), get(T4_51654, NM(235), SITE(71564)), ({ Obj* t108630 = object(8); copyInto(t108630, ({ const Value t108631 = K_51652; ({ const Value t108632[] = {({ Value t108633 = get(q2_51653, NM(110), SITE(71565)); add(t108633, Value(e_51657)); })}; invoke(t108631, NM(353), SITE(71566), t108632, uint32_t(1)); }); })); t108630->put(NM(130), ({ const Value t108634 = T4_51654; ({ const Value t108635[] = {({ Value t108636 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(140.0)}), listed({Value(200.0), Value(180.0), Value(130.0)})}); element(t108636, e_51657); })}; invoke(t108634, NM(161), SITE(71567), t108635, uint32_t(1)); }); })); t108630->put(NM(131), ({ const Value t108637 = T4_51654; ({ const Value t108638[] = {listed({Value(50.0), Value(54.0), Value(62.0)})}; invoke(t108637, NM(161), SITE(71568), t108638, uint32_t(1)); }); })); t108630->put(NM(133), ({ const Value t108639 = T4_51654; ({ const Value t108640[] = {listed({Value(186.0), Value(144.0), Value(120.0)})}; invoke(t108639, NM(161), SITE(71569), t108640, uint32_t(1)); }); })); t108630->put(NM(57), ((e_51657 == 1.0) ? TX(624) : ({ 0.0; undefined; }))); t108630->put(NM(114), Value((truthy(double(i32(e_51657) & i32(1.0))) ? 1.0 : (-1.0)))); t108630->put(NM(48), get(T4_51654, NM(239), SITE(71570))); t108630->put(NM(123), get(K_51652, NM(123), SITE(71571))); Value{t108630}; })}; invoke(t108628, NM(1486), SITE(71572), t108629, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t108641 = P14_51655; ({ const Value t108642[] = {Value((-6.4)), Value(0.8), Value(1.6), Value(1.2), listed({Value(58.0), Value(96.0), Value(78.0)})}; invoke(t108641, NM(82), SITE(71573), t108642, uint32_t(5)); }); });
(void)({ const Value t108643 = P14_51655; ({ const Value t108644[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.8)})}), listed({listed({Value((-5.2)), Value(0.0)}), listed({Value((-5.2)), Value(0.8)})})}), get(P14_51655, NM(239), SITE(71574)), Value(1.0)}; invoke(t108643, NM(246), SITE(71575), t108644, uint32_t(3)); }); });
return undefined;
}
// combine 18376
Value w7649(const Call& c) { Globals& G = *now_; (void)c;     Value K_51671 = c[0]; Value q2_51672 = c[1]; Value T4_51673 = c[2]; 
Value doy_51674 = ({ const Value t108671[] = {K_51671}; call(G.doyOf_402, undefined, t108671, uint32_t(1)); }); bool on13_51675 = (less(doy_51674, Value(186.0), 1) && less(doy_51674, Value(236.0), 0));
Value g_51676 = ({ const Value t108672[] = {K_51671, Value(70.0), Value(1.5), Value((num(({ const Value t108673 = T4_51673; ({ const Value t108674[] = {Value(1.0)}; invoke(t108673, NM(126), SITE(71593), t108674, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t108672, uint32_t(4)); }); Value X_51677 = ((on13_51675 && less(get(get(K_51671, NM(120), SITE(71597)), NM(488), SITE(71598)), Value(0.3), 0)) ? ({ Value t108675 = get(q2_51672, NM(77), SITE(71594)); add(t108675, get(g_51676, NM(7), SITE(71595))); }) : get(q2_51672, NM(77), SITE(71596))); Value d_51678 = (on13_51675 ? get(g_51676, NM(114), SITE(71599)) : Value(1.0)); const Value t108678 = listOf(({ const Value t108676 = T4_51673; ({ const Value t108677[] = {X_51677}; invoke(t108676, NM(53), SITE(71600), t108677, uint32_t(1)); }); })); Value x_51679 = element(t108678, 0.0); Value y_51680 = element(t108678, 1.0); Value P14_51681 = ({ Value t108680 = ({ Obj* t108679 = object(3); copyInto(t108679, T4_51673); t108679->put(NM(7), x_51679); t108679->put(NM(8), y_51680); Value{t108679}; }); f126(K_51671, t108680, made(SHAPE(183), {d_51678})); }); Value col_51682 = ({ Value t108681 = listed({listed({Value(206.0), Value(60.0), Value(48.0)}), listed({Value(84.0), Value(140.0), Value(70.0)}), listed({Value(220.0), Value(190.0), Value(70.0)})}); element(t108681, Jmod(std::fabs(num(get(q2_51672, NM(110), SITE(71601)))), 3.0)); });
(void)({ const Value t108682 = T4_51673; ({ const Value t108683[] = {x_51679, y_51680, Value(4.0)}; invoke(t108682, NM(315), SITE(71602), t108683, uint32_t(3)); }); });
if (!on13_51675) {
{
(void)({ const Value t108684 = K_51671; ({ const Value t108685[] = {made(SHAPE(434), {TX(1798), get(q2_51672, NM(77), SITE(71603)), Value(1.0), Value(0.0), Value(4.4), TX(6622), Value(0.0), Value(1.0), Value(true)}), get(q2_51672, NM(108), SITE(71604)), get(T4_51673, NM(1435), SITE(71605))}; invoke(t108684, NM(1476), SITE(71606), t108685, uint32_t(3)); }); });
(void)({ const Value t108686 = P14_51681; ({ const Value t108687[] = {Value((-9.0)), Value(0.7), Value(6.0), Value(1.7), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t108686, NM(82), SITE(71607), t108687, uint32_t(5)); }); });
for (Walk t108688(listed({Value((-8.0)), Value((-4.0))})); t108688.next();) { Value a2_51683 = t108688.now();
(void)({ const Value t108689 = P14_51681; ({ const Value t108690[] = {a2_51683, Value(0.5), Value(0.5), listed({Value(44.0), Value(44.0), Value(44.0)})}; invoke(t108689, NM(231), SITE(71608), t108690, uint32_t(4)); }); });
}
return undefined;
}
}
(void)({ const Value t108691 = P14_51681; ({ const Value t108692[] = {listed({listed({Value((-4.0)), Value(1.1)}), listed({Value((-4.2)), Value(3.2)}), listed({Value((-1.6)), Value(3.7)}), listed({Value(1.4), Value(3.7)}), listed({Value(1.6), Value(1.1)})}), col_51682}; invoke(t108691, NM(245), SITE(71609), t108692, uint32_t(2)); }); });
(void)({ const Value t108693 = P14_51681; ({ const Value t108694[] = {Value(1.2), Value(1.7), Value(1.5), Value(2.0), listed({Value(80.0), Value(96.0), Value(106.0)})}; invoke(t108693, NM(82), SITE(71610), t108694, uint32_t(5)); }); });
(void)({ const Value t108695 = P14_51681; ({ const Value t108696[] = {Value(1.4), Value(0.95), Value(0.95), listed({Value(40.0), Value(42.0), Value(42.0)})}; invoke(t108695, NM(231), SITE(71611), t108696, uint32_t(4)); }); });
(void)({ const Value t108697 = P14_51681; ({ const Value t108698[] = {Value(1.4), Value(0.95), Value(0.45), listed({Value(214.0), Value(190.0), Value(90.0)})}; invoke(t108697, NM(231), SITE(71612), t108698, uint32_t(4)); }); });
(void)({ const Value t108699 = P14_51681; ({ const Value t108700[] = {Value((-3.0)), Value(0.6), Value(0.6), listed({Value(40.0), Value(42.0), Value(42.0)})}; invoke(t108699, NM(231), SITE(71613), t108700, uint32_t(4)); }); });
(void)({ const Value t108701 = P14_51681; ({ const Value t108702[] = {listed({listed({Value(2.4), Value(1.0)}), listed({Value(4.4), Value(0.3)}), listed({Value(4.4), Value(1.3)}), listed({Value(2.6), Value(1.6)})}), listed({Value(196.0), Value(70.0), Value(50.0)})}; invoke(t108701, NM(245), SITE(71614), t108702, uint32_t(2)); }); });
(void)({ const Value t108703 = P14_51681; ({ const Value t108704[] = {Value(4.9), Value(1.1), Value(0.75), null}; invoke(t108703, NM(231), SITE(71615), t108704, uint32_t(4)); }); });
{ double e_51684 = 0.0;
for (; (e_51684 < 3.0); (e_51684 = (e_51684 + 1.0))) {
{
double u_51685 = ({ double t108707 = (num(get(K_51671, NM(123), SITE(71616))) * 2.0); (t108707 + (({ double t108706 = e_51684; (t108706 * G.TAU7_392); }) / 3.0)); });
(void)({ const Value t108708 = P14_51681; ({ const Value t108709[] = {listed({listed({listed({Value(4.9), Value(1.1)}), listed({Value((4.9 + (std::cos(u_51685) * 0.75))), Value((1.1 + (std::sin(u_51685) * 0.75)))})})}), get(P14_51681, NM(239), SITE(71617)), Value(1.0)}; invoke(t108708, NM(246), SITE(71618), t108709, uint32_t(3)); }); });
}
} }
{ double e_51686 = 0.0;
for (; (e_51686 < 7.0); (e_51686 = (e_51686 + 1.0))) {
{
Value u_51687 = ({ Value t108711 = get(K_51671, NM(123), SITE(71619)); f58(t108711, 0.4, e_51686, Value(7.0), undefined); });
(void)({ Value t108722 = get(K_51671, NM(128), SITE(71620)); Value t108723 = ({ const Value t108712 = P14_51681; ({ const Value t108713[] = {Value(((-4.0) - (num(u_51687) * 7.0)))}; invoke(t108712, NM(83), SITE(71621), t108713, uint32_t(1)); }); }); Value t108724 = ({ const Value t108714 = P14_51681; ({ const Value t108715[] = {Value((1.0 + (num(u_51687) * 1.6)))}; invoke(t108714, NM(241), SITE(71622), t108715, uint32_t(1)); }); }); double t108725 = ({ double t108716 = (0.3 + (1.5 * num(u_51687))); (t108716 * num(get(T4_51673, NM(235), SITE(71623)))); }); Value t108726 = ({ const Value t108717 = K_51671; ({ const Value t108718[] = {get(get(K_51671, NM(171), SITE(71624)), NM(274), SITE(71625)), ({ const Value t108719 = get(K_51671, NM(171), SITE(71626)); ({ const Value t108720[] = {listed({Value(200.0), Value(176.0), Value(120.0)})}; invoke(t108719, NM(267), SITE(71627), t108720, uint32_t(1)); }); }), Value(0.7)}; invoke(t108717, NM(234), SITE(71628), t108718, uint32_t(3)); }); }); double t108727 = ({ double t108721 = (0.3 * (1.0 - num(u_51687))); (t108721 * Jmin(1.0, (num(u_51687) * 8.0))); }); f66(t108722, t108723, t108724, t108725, t108726, Value(t108727), Value(e_51686)); });
}
} }
return undefined;
}
// function 20139
Value w7714(const Call& c) { (void)c;     Value i_51922 = c[0]; 
return glue({TX(1643), Value(((-10.7) + (num(i_51922) * 1.36))), TX(6645)});
}
// soon2 21003
Value w7763(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* n3_52078 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value o_52083 = c[0]; Value f3_52084 = c[1]; 
return ({ const Value t109692 = get(self, NM(1947), SITE(72312)); ({ const Value t109693[] = {made(SHAPE(1313), {o_52083, Value(({ double t109695 = (0.45 + (1.3 * num(({ const Value t109694 = self; invoke(t109694, NM(1269), SITE(72313), nullptr, uint32_t(0)); })))); (t109695 + (num(n3_52078->v) * 0.5)); })), f3_52084})}; invoke(t109692, NM(2), SITE(72314), t109693, uint32_t(1)); }); });
}
// function 21017
Value w7765(const Call& c) { (void)c;     Value q2_52090 = c[0]; 
(void)({ const double t109698 = 0.9; set(q2_52090, NM(204), Value(t109698), SITE(72316)); t109698; });
return undefined;
}
// gate 21676
Value w7830(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52345 = c[0]; Value v_52346 = c[1]; Value hit2_52347 = c[2]; Value t_52348 = c[3]; 
Value T4_52349 = get(self, NM(830), SITE(73065));
if (truthy(({ const bool t110417 = !truthy(hit2_52347); t110417 ? Value(t110417) : get(self, NM(1146), SITE(73066)); }))) {
return Value(true);
}
double half5_52350 = (num(({ Value t110418 = get(hit2_52347, NM(58), SITE(73067)); add(t110418, get(T4_52349, NM(58), SITE(73068))); })) / 2.0);
if (truthy(({ const bool t110420 = ({ Value t110419 = get(T4_52349, NM(1022), SITE(73069)); less(t110419, get(T4_52349, NM(167), SITE(73070)), 1); }); !t110420 ? Value(t110420) : get(get(T4_52349, NM(4), SITE(73071)), NM(53), SITE(73072)); }))) {
{
Value c2_52352 = ({ const Value t110421 = get(T4_52349, NM(80), SITE(73073)); ({ const Value t110422[] = {add(s2_52345, Value(70.0))}; invoke(t110421, NM(53), SITE(73074), t110422, uint32_t(1)); }); });
if (truthy(({ const Value t110424 = ({ const Value t110423 = get(c2_52352, NM(403), SITE(73075)); truthy(t110423) ? t110423 : get(c2_52352, NM(453), SITE(73076)); }); truthy(t110424) ? t110424 : Value(less(get(c2_52352, NM(481), SITE(73077)), Value((1.0 / 160.0)), 1)); }))) {
return Value(false);
}
}
}
Value need3_52351 = add(({ const Value t110425 = self; ({ const Value t110426[] = {Value(((num(get(hit2_52347, NM(77), SITE(73078))) - num(s2_52345)) - half5_52350)), Value(half5_52350), Value((num(v_52346) - num(get(hit2_52347, NM(167), SITE(73079)))))}; invoke(t110425, NM(534), SITE(73080), t110426, uint32_t(3)); }); }), Value(1.0));
for (Walk t110427(get(T4_52349, NM(183), SITE(73081))); t110427.next();) { Value o_52353 = t110427.now();
if (((less(get(o_52353, NM(114), SITE(73082)), Value(0.0), 0) && !truthy(get(o_52353, NM(523), SITE(73083)))) && less(get(o_52353, NM(167), SITE(73084)), Value(3.0), 1))) {
{
double d_52354 = (num(get(o_52353, NM(77), SITE(73085))) - num(s2_52345));
if (((d_52354 < 0.0) || less(Value(d_52354), add(Value(G.FAR_777), v_52346), 1))) {
continue;
}
double tm_52355 = ({ double t110429 = (d_52354 - (num(({ Value t110428 = get(o_52353, NM(58), SITE(73086)); add(t110428, get(T4_52349, NM(58), SITE(73087))); })) / 2.0)); (t110429 / num(add(v_52346, get(o_52353, NM(167), SITE(73088))))); });
if ((less(Value(tm_52355), need3_52351, 0) && (tm_52355 > (-0.2)))) {
{
if ((({ Value t110431 = get(T4_52349, NM(123), SITE(73089)); (num(t110431) - num(({ const Value t110430 = get(self, NM(1444), SITE(73090)); truthy(t110430) ? t110430 : Value((-9.0)); }))); }) > 3.0)) {
({ const Value t110432 = get(self, NM(2278), SITE(73091)); const Value t110434 = get(t110432, NM(856), SITE(73092)); const double t110435 = (num(t110434) + 1.0); set(t110432, NM(856), Value(t110435), SITE(73093)); t110435; });
}
(void)({ const Value t110436 = get(T4_52349, NM(123), SITE(73094)); set(self, NM(1444), t110436, SITE(73095)); t110436; });
return Value(false);
}
}
}
}
}
return Value(true);
}
// function 21805
Value w7839(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_52415 = c.fn->held_()[0]; const Value v_52416 = c.fn->held_()[1];  Value o2_52430 = c[0]; 
return Value((((less(get(o2_52430, NM(114), SITE(73330)), Value(0.0), 0) && !truthy(get(o2_52430, NM(523), SITE(73331)))) && less(get(o2_52430, NM(77), SITE(73332)), s2_52415, 1)) && ({ double t110640 = (num(get(o2_52430, NM(77), SITE(73333))) - num(s2_52415)); (t110640 < ({ double t110639 = G.FAR_777; (t110639 + (num(v_52416) * 0.3)); })); })));
}
// thin 21920
Value w7849(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value E2_52490 = c[0]; Value tm_52491 = c[1]; 
if (equal(E2_52490, get(self, NM(830), SITE(73471)))) {
{
if (less(tm_52491, Value(1.0), 0)) {
(void)({ const Value t110784 = made(SHAPE(1327), {Value((-0.25)), Value(true)}); set(self, NM(2728), t110784, SITE(73472)); t110784; });
}
return undefined;
}
}
(void)({ const Value t110785 = self; ({ const Value t110786[] = {E2_52490, Value(({ double t110789 = G.OUT_779; Jmax(t110789, Jmin((-0.2), num(({ const Value t110787 = self; ({ const Value t110788[] = {E2_52490}; invoke(t110787, NM(519), SITE(73473), t110788, uint32_t(1)); }); })))); })), Value(0.4), get(E2_52490, NM(1022), SITE(73474))}; invoke(t110785, NM(1994), SITE(73475), t110786, uint32_t(4)); }); });
(void)({ const double t110791 = Jmax(num(({ const Value t110790 = get(E2_52490, NM(1920), SITE(73476)); truthy(t110790) ? t110790 : Value(0.0); })), 0.3); set(E2_52490, NM(1920), Value(t110791), SITE(73477)); t110791; });
return undefined;
}
// most 22516
Value w7904(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52793 = c[0]; Value to_52794 = c[1]; 
Value z0_52795 = ({ const Value t111437 = self; ({ const Value t111438[] = {o_52793}; invoke(t111437, NM(108), SITE(74139), t111438, uint32_t(1)); }); }); Value h4_52796 = ({ const Value t111439[] = {o_52793}; call(G.halfOf_800, undefined, t111439, uint32_t(1)); });
for (Walk t111440(({ const Value t111441 = self; ({ const Value t111442[] = {o_52793, Value(1.0)}; invoke(t111441, NM(979), SITE(74140), t111442, uint32_t(2)); }); })); t111440.next();) { Value e_52797 = t111440.now();
if (less(get(e_52797, NM(1138), SITE(74141)), Value(1.0), 0)) {
{
if ((less(to_52794, z0_52795, 1) && ({ Value t111443 = get(e_52797, NM(95), SITE(74142)); less(t111443, Value((num(z0_52795) - 0.3)), 1); }))) {
(void)(to_52794 = Value(Jmax(num(z0_52795), ({ Value t111445 = to_52794; Jmin(num(t111445), ({ double t111444 = (num(get(e_52797, NM(95), SITE(74143))) - num(h4_52796)); (t111444 - G.TIGHT_802); })); }))));
} else {
if ((less(to_52794, z0_52795, 0) && ({ Value t111446 = get(e_52797, NM(96), SITE(74144)); less(t111446, add(z0_52795, Value(0.3)), 0); }))) {
(void)(to_52794 = Value(Jmin(num(z0_52795), ({ Value t111448 = to_52794; Jmax(num(t111448), num(({ Value t111447 = add(get(e_52797, NM(96), SITE(74145)), h4_52796); add(t111447, Value(G.TIGHT_802)); }))); }))));
}
}
}
}
}
return to_52794;
}
// thin 23498
Value w7990(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_53267 = c[0]; 
(void)({ const Value t112902 = ({ const Value t112900 = get(self, NM(183), SITE(75669)); ({ const Value t112901[] = {Value(function(w7991, "", 1, {k_53267, self}, 2))}; invoke(t112900, NM(52), SITE(75670), t112901, uint32_t(1)); }); }); set(self, NM(183), t112902, SITE(75671)); t112902; });
return undefined;
}
// beasts 23824
Value w8016(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_53434 = null;
for (Walk t113415(get(self, NM(2730), SITE(76256))); t113415.next();) { Value h4_53435 = t113415.now();
if (truthy(({ const Value t113417 = ({ const Value t113416 = get(h4_53435, NM(105), SITE(76257)); !truthy(t113416) ? t113416 : Value(!truthy(get(h4_53435, NM(271), SITE(76258)))); }); !truthy(t113417) ? t113417 : get(h4_53435, NM(1016), SITE(76259)); }))) {
{
double d_53436 = (({ double t113420 = ({ double t113419 = ({ Value t113418 = get(h4_53435, NM(77), SITE(76260)); (num(t113418) - num(get(h4_53435, NM(345), SITE(76261)))); }); (t113419 - num(get(self, NM(77), SITE(76262)))); }); (t113420 - (num(get(self, NM(58), SITE(76263))) / 2.0)); }) - 4.0);
if ((((d_53436 > (-3.0)) && (d_53436 < 520.0)) && (!truthy(r_53434) || less(Value(d_53436), get(r_53434, NM(217), SITE(76264)), 0)))) {
(void)(r_53434 = made(SHAPE(1356), {Value(Jmax(d_53436, 0.5)), Value(0.0), Value(true)}));
}
}
}
}
return r_53434;
}
// punch 24981
Value w8108(const Call& c) { Globals& G = *now_; (void)c;     Value t_53825 = c[0]; 
Value u_53826 = ({ const Value t114714[] = {Value(0.0), ({ const Value t114715[] = {Value((num(t_53825) * 7.0))}; call(G.sin2_846, undefined, t114715, uint32_t(1)); })}; call(G.max2_849, undefined, t114714, uint32_t(2)); });
return made(SHAPE(1388), {listed({Value((0.24 + (0.3 * num(u_53826)))), Value((-0.04))}), listed({Value((0.24 + (0.3 * num(({ const Value t114716[] = {Value(0.0), Value((-num(({ const Value t114717[] = {Value((num(t_53825) * 7.0))}; call(G.sin2_846, undefined, t114717, uint32_t(1)); }))))}; call(G.max2_849, undefined, t114716, uint32_t(2)); }))))), Value((-0.06))}), Value(0.1), Value((0.06 * num(({ const Value t114718[] = {Value((num(t_53825) * 7.0))}; call(G.sin2_846, undefined, t114718, uint32_t(1)); })))), listed({listed({Value(0.18), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})})});
}
// steady 25065
Value w8164(const Call& c) { Globals& G = *now_; (void)c;     Value t_53885 = c[0]; 
return made(SHAPE(1405), {Value(0.1), listed({Value(0.46), Value(((-0.02) + (0.02 * num(({ const Value t114806[] = {Value((num(t_53885) * 3.0))}; call(G.sin2_846, undefined, t114806, uint32_t(1)); })))))}), listed({Value(0.44), Value((-0.24))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.12)), Value(0.0)})}), Value((-0.05))});
}
// function 29512
Value w8300(const Call& c) { (void)c;     Value a2_54458 = c[0]; Value b_54459 = c[1]; 
return Value(({ Value t115857 = element(b_54459, 1.0); (num(t115857) - num(element(a2_54458, 1.0))); }));
}
// ease3 29570
Value w8310(const Call& c) { Globals& G = *now_; (void)c;     Value x_54474 = c[0]; Value a2_54475 = c[1]; Value b_54476 = c[2]; 
(void)(x_54474 = ({ const Value t115896[] = {Value(({ double t115897 = (num(x_54474) - num(a2_54475)); (t115897 / (num(b_54476) - num(a2_54475))); }))}; call(G.clamp5_1049, undefined, t115896, uint32_t(1)); }));
return Value(({ double t115899 = ({ Value t115898 = x_54474; (num(t115898) * num(x_54474)); }); (t115899 * (3.0 - (2.0 * num(x_54474)))); }));
}
// locked 29633
Value w8317(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(get(self, NM(873), SITE(78408)), NM(917), SITE(78409))) ? ({ const Value t115929 = ({ const Value t115928 = get(self, NM(873), SITE(78405)); invoke(t115928, NM(270), SITE(78406), nullptr, uint32_t(0)); }); ({ const Value t115930[] = {Value(function(w8318, "", 1, {}, 2))}; invoke(t115929, NM(52), SITE(78407), t115930, uint32_t(1)); }); }) : Value(array()));
}
// most 29749
double f8334(bool wide4_54542, Value S37_54538) { 
return (f8335(S37_54538) ? 1.0 : (wide4_54542 ? 3.0 : 2.0));
}
// shop 30465
Value w8364(const Call& c) { (void)c;     Value K_54648 = c[0]; Value i_54649 = c[1]; Value B12_54650 = c[2]; Value T4_54651 = c[3]; 
(void)({ const Value t116590 = B12_54650; ({ const Value t116591[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.0), ({ const Value t116592 = T4_54651; ({ const Value t116593[] = {listed({Value(168.0), Value(146.0), Value(116.0)})}; invoke(t116592, NM(633), SITE(78899), t116593, uint32_t(1)); }); })}; invoke(t116590, NM(214), SITE(78900), t116591, uint32_t(5)); }); });
(void)({ const Value t116594 = B12_54650; ({ const Value t116595[] = {Value((-6.4)), Value(3.0), Value(12.8), Value(1.5), ({ const Value t116596 = T4_54651; ({ const Value t116597[] = {listed({Value(146.0), Value(84.0), Value(60.0)})}; invoke(t116596, NM(633), SITE(78901), t116597, uint32_t(1)); }); })}; invoke(t116594, NM(214), SITE(78902), t116595, uint32_t(5)); }); });
(void)({ const Value t116598 = T4_54651; ({ const Value t116599[] = {B12_54650}; invoke(t116598, NM(419), SITE(78903), t116599, uint32_t(1)); }); });
(void)({ const Value t116600 = B12_54650; ({ const Value t116601[] = {listed({listed({Value((-7.0)), Value(2.6)}), listed({Value((-7.0)), Value(2.8)}), listed({Value(7.0), Value(2.8)}), listed({Value(7.0), Value(2.6)})}), ({ const Value t116602 = T4_54651; ({ const Value t116603[] = {listed({Value(104.0), Value(92.0), Value(78.0)})}; invoke(t116602, NM(633), SITE(78904), t116603, uint32_t(1)); }); })}; invoke(t116600, NM(278), SITE(78905), t116601, uint32_t(2)); }); });
for (Walk t116604(listed({Value((-6.8)), Value((-1.05)), Value(1.0), Value(6.8)})); t116604.next();) { Value x_54652 = t116604.now();
(void)({ const Value t116605 = B12_54650; ({ const Value t116606[] = {Value((num(x_54652) - 0.06)), Value(0.0), Value(0.12), Value(2.6), ({ const Value t116607 = T4_54651; ({ const Value t116608[] = {listed({Value(104.0), Value(92.0), Value(78.0)})}; invoke(t116607, NM(633), SITE(78906), t116608, uint32_t(1)); }); })}; invoke(t116605, NM(214), SITE(78907), t116606, uint32_t(5)); }); });
}
(void)({ const Value t116609 = B12_54650; ({ const Value t116610[] = {TX(6722), Value((-4.6)), Value(3.4), Value(0.7), ({ const Value t116611 = K_54648; ({ const Value t116612[] = {listed({Value(233.0), Value(222.0), Value(200.0)}), Value(0.95)}; invoke(t116611, NM(233), SITE(78908), t116612, uint32_t(2)); }); }), Value(700.0)}; invoke(t116609, NM(37), SITE(78909), t116610, uint32_t(6)); }); });
(void)({ const Value t116613 = B12_54650; ({ const Value t116614[] = {Value(8.0), Value(0.0), Value(1.0), Value(1.7), ({ const Value t116615 = T4_54651; ({ const Value t116616[] = {listed({Value(176.0), Value(56.0), Value(46.0)})}; invoke(t116615, NM(633), SITE(78910), t116616, uint32_t(1)); }); })}; invoke(t116613, NM(214), SITE(78911), t116614, uint32_t(5)); }); });
return undefined;
}
// bark 35025
Value w8482(const Call& c) { Globals& G = *now_; (void)c;     Value S37_55047 = c[0]; Value d_55048 = c[1]; Value t118142 = c[2]; if (t118142.undef()) t118142 = Value((-16.0)); Value dB_55049 = t118142; 
return ({ const Value t118143 = S37_55047; ({ const Value t118144[] = {(truthy(({ const Value t118147 = G.SMALL2_1129; ({ const Value t118148[] = {get(d_55048, NM(946), SITE(80309))}; invoke(t118147, NM(57), SITE(80310), t118148, uint32_t(1)); }); })) ? TX(6728) : ({ const Value t118145 = S37_55047; ({ const Value t118146[] = {TX(6729), TX(4379), TX(6730)}; invoke(t118145, NM(919), SITE(80308), t118146, uint32_t(3)); }); })), dB_55049, d_55048}; invoke(t118143, NM(902), SITE(80311), t118144, uint32_t(3)); }); });
}
// function 35563
Value w8501(const Call& c) { (void)c;   const Value buy2_55112 = c.fn->held_()[0];   
return get(buy2_55112, NM(860), SITE(80651));
}
// function 36159
static Sleeper g8558(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55272 = c[0]; 
Value a2_55273 = ({ const Value t119799 = S37_55272; ({ const Value t119800[] = {TX(987), ({ const Value t119801 = S37_55272; ({ const Value t119802[] = {TX(12), TX(9)}; invoke(t119801, NM(919), SITE(81481), t119802, uint32_t(2)); }); })}; invoke(t119799, NM(920), SITE(81482), t119800, uint32_t(2)); }); });
(void)({ const Value t119803 = TX(510); set(a2_55273, NM(57), t119803, SITE(81483)); t119803; });
(void)(co_await Each{({ const Value t119804 = a2_55273; ({ const Value t119805[] = {Value((num(get(S37_55272, NM(7), SITE(81484))) - 1.0)), get(S37_55272, NM(108), SITE(81485))}; invoke(t119804, NM(918), SITE(81486), t119805, uint32_t(2)); }); })});
Value t_55274 = ({ const Value t119806 = S37_55272; ({ const Value t119807[] = {TX(6746), add(get(S37_55272, NM(7), SITE(81487)), Value(0.4)), get(S37_55272, NM(108), SITE(81488))}; invoke(t119806, NM(927), SITE(81489), t119807, uint32_t(3)); }); });
(void)({ const Value t119808 = ({ 0.0; undefined; }); set(a2_55273, NM(57), t119808, SITE(81490)); t119808; });
{ double i_55275 = 0.0;
for (; (i_55275 < 4.0); (i_55275 = (i_55275 + 1.0))) {
{
(void)(co_await Each{({ const Value t119810 = a2_55273; ({ const Value t119811[] = {TX(1115), ({ const Value t119812 = S37_55272; ({ const Value t119813[] = {Value(4.0), Value(7.0)}; invoke(t119812, NM(115), SITE(81491), t119813, uint32_t(2)); }); }), made(SHAPE(210), {TX(1126), Value(1.0)})}; invoke(t119810, NM(922), SITE(81492), t119811, uint32_t(3)); }); })});
(void)({ const Value t119814 = S37_55272; ({ const Value t119815[] = {({ const Value t119816 = S37_55272; ({ const Value t119817[] = {TX(3938), TX(2101), TX(2865), TX(1210)}; invoke(t119816, NM(919), SITE(81493), t119817, uint32_t(4)); }); }), Value((-20.0)), a2_55273}; invoke(t119814, NM(902), SITE(81494), t119815, uint32_t(3)); }); });
if (truthy(({ const Value t119818 = S37_55272; ({ const Value t119819[] = {Value(0.3)}; invoke(t119818, NM(221), SITE(81495), t119819, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t119820 = a2_55273; ({ const Value t119821[] = {TX(682), Value(2.5)}; invoke(t119820, NM(922), SITE(81496), t119821, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t119822 = a2_55273; ({ const Value t119823[] = {TX(788), Value(1.4)}; invoke(t119822, NM(922), SITE(81497), t119823, uint32_t(2)); }); })});
(void)({ const bool t119824 = true; set(t_55274, NM(928), Value(t119824), SITE(81498)); t119824; });
(void)({ const Value t119825 = TX(6746); set(a2_55273, NM(57), t119825, SITE(81499)); t119825; });
(void)({ const Value t119826 = TX(919); set(a2_55273, NM(458), t119826, SITE(81500)); t119826; });
(void)(co_await Each{({ const Value t119827 = a2_55273; invoke(t119827, NM(924), SITE(81501), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8558(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8558(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// x 37479
Value w8636(const Call& c) { (void)c;   const Value g_55537 = c.fn->held_()[0]; const Value L3_55538 = c.fn->held_()[1];   
return Value(({ Value t120837 = get(g_55537, NM(77), SITE(82309)); (num(t120837) - num(get(get(L3_55538, NM(929), SITE(82310)), NM(77), SITE(82311)))); }));
}
// room_ 37916
Value w8709(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_55753 = c[0]; Value z_55754 = c[1]; Value w_55755 = c[2]; Value crowd4_55756 = c[3]; 
Value h4_55757 = ({ const Value t121587[] = {Value(0.4), Value(((num(w_55755) / 2.0) - 0.2))}; call(G.max8_1163, undefined, t121587, uint32_t(2)); });
return ({ const bool t121594 = !truthy(({ const Value t121589 = ({ const Value t121588 = self; invoke(t121588, NM(980), SITE(83049), nullptr, uint32_t(0)); }); ({ const Value t121590[] = {Value(function(w8710, "", 1, {x_55753, h4_55757, z_55754}, 2))}; invoke(t121589, NM(55), SITE(83050), t121590, uint32_t(1)); }); })); !t121594 ? Value(t121594) : ({ const Value t121593 = crowd4_55756; truthy(t121593) ? t121593 : Value(!truthy(({ const Value t121591 = f1474(self); ({ const Value t121592[] = {Value(function(w8711, "", 1, {x_55753, h4_55757, z_55754}, 2))}; invoke(t121591, NM(55), SITE(83051), t121592, uint32_t(1)); }); }))); }); });
}
// function 37950
Value w8719(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_55798 = c.fn->held_()[0]; const Value P14_55790 = c.fn->held_()[1]; const Value b_55799 = c.fn->held_()[2];  const Value t121668 = c[0]; needObject(t121668); Value e_55800 = get(t121668, NM(82), SITE(83132)); 
double X_55801 = ({ Value t121669 = add(a2_55798, P14_55790); (num(t121669) - num(get(e_55800, NM(7), SITE(83133)))); }); double Y_55802 = ({ double t121670 = (30.0 - num(b_55799)); (t121670 - num(get(e_55800, NM(8), SITE(83134)))); });
return Value((({ Value t121673 = ({ const Value t121671[] = {Value(({ double t121672 = (X_55801 * num(get(e_55800, NM(128), SITE(83135)))); (t121672 + (Y_55802 * num(get(e_55800, NM(77), SITE(83136))))); }))}; call(G.abs7_1164, undefined, t121671, uint32_t(1)); }); less(t121673, add(get(e_55800, NM(95), SITE(83137)), Value(0.25)), 0); }) && ({ Value t121676 = ({ const Value t121674[] = {Value(({ double t121675 = (Y_55802 * num(get(e_55800, NM(128), SITE(83138)))); (t121675 - (X_55801 * num(get(e_55800, NM(77), SITE(83139))))); }))}; call(G.abs7_1164, undefined, t121674, uint32_t(1)); }); less(t121676, add(get(e_55800, NM(96), SITE(83140)), Value(0.25)), 0); })));
}
// way 37983
Value w8724(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* x02_55817 = box(c[0]); Box* z0_55818 = box(c[1]); Value x12_55819 = c[2]; Value z1_55820 = c[3]; Value a2_55821 = c[4]; Value into2_55822 = c[5]; 
Value R3_55823 = get(self, NM(419), SITE(83165));
if (truthy(({ const Value t121701 = R3_55823; !truthy(t121701) ? t121701 : ({ const Value t121700 = ({ Value t121698; t121698 = ({ const Value t121699 = a2_55821; if (t121699.none()) goto L121697; get(t121699, NM(431), SITE(83166)); }); L121697: t121698; }); truthy(t121700) ? t121700 : into2_55822; }); }))) {
{
Value D9_55831 = get(get(self, NM(929), SITE(83167)), NM(861), SITE(83168));
if (truthy(({ const Value t121702 = get(a2_55821, NM(431), SITE(83169)); !truthy(t121702) ? t121702 : into2_55822; }))) {
return ({ const Value t121703 = R3_55823; ({ const Value t121704[] = {x02_55817->v, z0_55818->v, x12_55819, z1_55820}; invoke(t121703, NM(244), SITE(83170), t121704, uint32_t(4)); }); });
}
if (truthy(get(a2_55821, NM(431), SITE(83171)))) {
return ({ Arr* t121705 = array(3); spread(t121705, ({ const Value t121706 = R3_55823; ({ const Value t121707[] = {x02_55817->v, z0_55818->v, D9_55831, get(G.IN_1051, NM(359), SITE(83172))}; invoke(t121706, NM(244), SITE(83173), t121707, uint32_t(4)); }); })); t121705->push(listed({D9_55831, Value(24.35)})); spread(t121705, ({ const Value t121708 = self; ({ const Value t121709[] = {D9_55831, Value(24.35), x12_55819, z1_55820}; invoke(t121708, NM(80), SITE(83174), t121709, uint32_t(4)); }); })); Value{t121705}; });
}
return ({ Arr* t121710 = array(3); spread(t121710, ({ const Value t121711 = self; ({ const Value t121712[] = {x02_55817->v, z0_55818->v, D9_55831, Value(24.35)}; invoke(t121711, NM(80), SITE(83175), t121712, uint32_t(4)); }); })); t121710->push(listed({D9_55831, get(G.IN_1051, NM(359), SITE(83176)), Value(true)})); spread(t121710, ({ const Value t121713 = R3_55823; ({ const Value t121714[] = {D9_55831, get(G.IN_1051, NM(359), SITE(83177)), x12_55819, z1_55820}; invoke(t121713, NM(244), SITE(83178), t121714, uint32_t(4)); }); })); Value{t121710}; });
}
}
Value B12_55824 = Value(array());
if (truthy(get(self, NM(846), SITE(83179)))) {
(void)({ const Value t121715 = B12_55824; ({ const Value t121716[] = {listed({get(get(self, NM(846), SITE(83180)), NM(108), SITE(83181)), Value((({ Value t121717 = get(get(self, NM(846), SITE(83182)), NM(7), SITE(83183)); (num(t121717) - (num(get(get(self, NM(846), SITE(83184)), NM(58), SITE(83185))) / 2.0)); }) - 0.5)), add(({ Value t121718 = get(get(self, NM(846), SITE(83186)), NM(7), SITE(83187)); add(t121718, Value((num(get(get(self, NM(846), SITE(83188)), NM(58), SITE(83189))) / 2.0))); }), Value(0.5))})}; invoke(t121715, NM(2), SITE(83190), t121716, uint32_t(1)); }); });
}
for (Walk t121719(get(get(self, NM(1399), SITE(83191)), NM(183), SITE(83192))); t121719.next();) { Value g_55832 = t121719.now();
if (((less(get(g_55832, NM(122), SITE(83193)), Value(0.0), 3) && !truthy(get(g_55832, NM(928), SITE(83194)))) || less(get(g_55832, NM(167), SITE(83195)), Value(0.1), 0))) {
(void)({ const Value t121720 = B12_55824; ({ const Value t121721[] = {listed({Value((30.0 - num(get(g_55832, NM(854), SITE(83196))))), Value((({ double t121723 = ({ Value t121722 = get(g_55832, NM(77), SITE(83197)); (num(t121722) - num(get(get(self, NM(929), SITE(83198)), NM(77), SITE(83199)))); }); (t121723 - (num(get(g_55832, NM(58), SITE(83200))) / 2.0)); }) - 0.45)), Value((({ double t121725 = ({ Value t121724 = get(g_55832, NM(77), SITE(83201)); (num(t121724) - num(get(get(self, NM(929), SITE(83202)), NM(77), SITE(83203)))); }); (t121725 + (num(get(g_55832, NM(58), SITE(83204))) / 2.0)); }) + 0.45)), ({ const Value t121726[] = {Value(1.28), Value(((num(({ const Value t121727[] = {g_55832}; call(G.width_1013, undefined, t121727, uint32_t(1)); })) / 2.0) + 0.42))}; call(G.max8_1163, undefined, t121726, uint32_t(2)); })})}; invoke(t121720, NM(2), SITE(83205), t121721, uint32_t(1)); }); });
}
}
if (truthy(get(get(self, NM(929), SITE(83206)), NM(341), SITE(83207)))) {
(void)({ const Value t121728 = B12_55824; ({ const Value t121729[] = {get(get(self, NM(929), SITE(83208)), NM(341), SITE(83209))}; invoke(t121728, NM(2), SITE(83210), t121729, uint32_t(1)); }); });
}
{ double i_55833 = 0.0;
for (; ({ double t121731 = i_55833; less(Value(t121731), lengthOf(B12_55824, SITE(83211)), 0); }); (i_55833 = (i_55833 + 1.0))) {
{ double j_55834 = 0.0;
for (; ({ double t121733 = j_55834; less(Value(t121733), lengthOf(B12_55824, SITE(83212)), 0); }); (j_55834 = (j_55834 + 1.0))) {
{
Value p_55835 = element(B12_55824, i_55833); Value q2_55836 = element(B12_55824, j_55834);
if (((((({ double t121734 = i_55833; !(t121734 == j_55834); }) && less(({ const Value t121735[] = {Value(({ Value t121736 = element(p_55835, 0.0); (num(t121736) - num(element(q2_55836, 0.0))); }))}; call(G.abs7_1164, undefined, t121735, uint32_t(1)); }), Value(1.2), 0)) && ({ Value t121737 = element(p_55835, 1.0); less(t121737, add(element(q2_55836, 2.0), Value(0.1)), 0); })) && ({ Value t121738 = element(q2_55836, 1.0); less(t121738, add(element(p_55835, 2.0), Value(0.1)), 0); })) && (({ Value t121739 = element(p_55835, 1.0); !equal(t121739, element(q2_55836, 1.0)); }) || ({ Value t121740 = element(p_55835, 2.0); !equal(t121740, element(q2_55836, 2.0)); })))) {
{
(void)({ double t121747 = i_55833; ({ const Value t121746 = listed({element(p_55835, 0.0), ({ const Value t121741[] = {element(p_55835, 1.0), element(q2_55836, 1.0)}; call(G.min8_1162, undefined, t121741, uint32_t(2)); }), ({ const Value t121742[] = {element(p_55835, 2.0), element(q2_55836, 2.0)}; call(G.max8_1163, undefined, t121742, uint32_t(2)); }), ({ const Value t121743[] = {({ const Value t121744 = element(p_55835, 3.0); truthy(t121744) ? t121744 : Value(1.28); }), ({ const Value t121745 = element(q2_55836, 3.0); truthy(t121745) ? t121745 : Value(1.28); })}; call(G.max8_1163, undefined, t121743, uint32_t(2)); })}); put(B12_55824, Value(t121747), t121746); t121746; }); });
(void)({ double t121749 = j_55834; ({ const Value t121748 = listed({element(q2_55836, 0.0), element(element(B12_55824, i_55833), 1.0), element(element(B12_55824, i_55833), 2.0), element(element(B12_55824, i_55833), 3.0)}); put(B12_55824, Value(t121749), t121748); t121748; }); });
(void)(i_55833 = (-1.0));
break;
}
}
}
} }
} }
Value out10_55825 = Value(array()); Value beside5_55826 = ({ const Value t121750 = B12_55824; ({ const Value t121751[] = {Value(function(w8725, "", 1, {Value(reinterpret_cast<uint64_t>(z0_55818), 0), Value(reinterpret_cast<uint64_t>(x02_55817), 0)}, 2))}; invoke(t121750, NM(355), SITE(83213), t121751, uint32_t(1)); }); }); Value nose_55827 = (truthy(beside5_55826) ? null : ({ const Value t121752 = B12_55824; ({ const Value t121753[] = {Value(function(w8726, "", 1, {Value(reinterpret_cast<uint64_t>(z0_55818), 0), Value(reinterpret_cast<uint64_t>(x02_55817), 0), x12_55819}, 2))}; invoke(t121752, NM(355), SITE(83214), t121753, uint32_t(1)); }); }));
if (truthy(beside5_55826)) {
{
(void)(z0_55818->v = ({ Value t121758 = element(beside5_55826, 0.0); add(t121758, Value(({ double t121757 = ({ const double t121755 = Jsign(({ Value t121754 = z0_55818->v; (num(t121754) - num(element(beside5_55826, 0.0))); })); truthy(t121755) ? t121755 : 1.0; }); (t121757 * num(add(({ const Value t121756 = element(beside5_55826, 3.0); truthy(t121756) ? t121756 : Value(1.28); }), Value(0.02)))); }))); }));
(void)({ const Value t121759 = out10_55825; ({ const Value t121760[] = {listed({x02_55817->v, z0_55818->v})}; invoke(t121759, NM(2), SITE(83215), t121760, uint32_t(1)); }); });
}
}
if (truthy(nose_55827)) {
{
const Value t121761 = listOf(nose_55827); Value zb_55843 = element(t121761, 0.0); Value a3_55844 = element(t121761, 1.0); Value b_55845 = element(t121761, 2.0); Value t121762 = element(t121761, 3.0); if (t121762.undef()) t121762 = Value(1.28); Value h4_55846 = t121762; Value e_55847 = (less(x02_55817->v, a3_55844, 2) ? ({ const Value t121763[] = {x02_55817->v, a3_55844}; call(G.min8_1162, undefined, t121763, uint32_t(2)); }) : ({ const Value t121764[] = {x02_55817->v, b_55845}; call(G.max8_1163, undefined, t121764, uint32_t(2)); })); double sg_55848 = ({ const double t121765 = Jsign((num(z1_55820) - num(zb_55843))); truthy(t121765) ? t121765 : 1.0; });
(void)({ const Value t121766 = out10_55825; ({ const Value t121767[] = {listed({e_55847, add(zb_55843, Value((sg_55848 * num(h4_55846))))})}; invoke(t121766, NM(2), SITE(83216), t121767, uint32_t(1)); }); });
(void)(x02_55817->v = e_55847);
(void)(z0_55818->v = add(zb_55843, Value((sg_55848 * num(h4_55846)))));
}
}
Value cross5_55828 = ({ const Value t121770 = ({ const Value t121768 = B12_55824; ({ const Value t121769[] = {Value(function(w8727, "", 1, {Value(reinterpret_cast<uint64_t>(z0_55818), 0), z1_55820}, 2))}; invoke(t121768, NM(52), SITE(83217), t121769, uint32_t(1)); }); }); ({ const Value t121771[] = {Value(function(w8728, "", 2, {Value(reinterpret_cast<uint64_t>(z0_55818), 0)}, 2))}; invoke(t121770, NM(67), SITE(83218), t121771, uint32_t(1)); }); });
Box* x_55829 = box(x02_55817->v); Box* z_55830 = box(z0_55818->v);
for (Walk t121772(cross5_55828); t121772.next();) { const Value t121773 = listOf(t121772.now()); Value zb_55852 = element(t121773, 0.0); Value a3_55853 = element(t121773, 1.0); Value b_55854 = element(t121773, 2.0); Value t121774 = element(t121773, 3.0); if (t121774.undef()) t121774 = Value(1.28); Value h4_55855 = t121774;
{
Value U2_55857 = f8729(Value((num(zb_55852) - 0.65)), x_55829, x12_55819, z_55830, z1_55820); Value V3_55858 = f8729(add(zb_55852, Value(0.65)), x_55829, x12_55819, z_55830, z1_55820);
if ((less(({ const Value t121775[] = {U2_55857, V3_55858}; call(G.max8_1163, undefined, t121775, uint32_t(2)); }), a3_55853, 1) && less(({ const Value t121776[] = {U2_55857, V3_55858}; call(G.min8_1162, undefined, t121776, uint32_t(2)); }), b_55854, 0))) {
{
Value e_55860 = (({ Value t121783 = ({ Value t121779 = ({ const Value t121777[] = {Value((num(x_55829->v) - num(a3_55853)))}; call(G.abs7_1164, undefined, t121777, uint32_t(1)); }); add(t121779, ({ const Value t121778[] = {Value((num(x12_55819) - num(a3_55853)))}; call(G.abs7_1164, undefined, t121778, uint32_t(1)); })); }); less(t121783, ({ Value t121782 = ({ const Value t121780[] = {Value((num(x_55829->v) - num(b_55854)))}; call(G.abs7_1164, undefined, t121780, uint32_t(1)); }); add(t121782, ({ const Value t121781[] = {Value((num(x12_55819) - num(b_55854)))}; call(G.abs7_1164, undefined, t121781, uint32_t(1)); })); }), 0); }) ? a3_55853 : b_55854); double sg_55861 = Jsign((num(z1_55820) - num(z0_55818->v)));
(void)({ const Value t121784 = out10_55825; ({ const Value t121785[] = {listed({e_55860, Value((num(zb_55852) - (sg_55861 * num(h4_55855))))}), listed({e_55860, add(zb_55852, Value((sg_55861 * num(h4_55855))))})}; invoke(t121784, NM(2), SITE(83219), t121785, uint32_t(2)); }); });
(void)(x_55829->v = e_55860);
(void)(z_55830->v = add(zb_55852, Value((sg_55861 * num(h4_55855)))));
}
}
}
}
(void)({ const Value t121786 = out10_55825; ({ const Value t121787[] = {listed({x12_55819, z1_55820})}; invoke(t121786, NM(2), SITE(83220), t121787, uint32_t(1)); }); });
return ((equal(get(get(self, NM(929), SITE(83221)), NM(56), SITE(83222)), TX(41)) && !truthy(get(self, NM(403), SITE(83223)))) ? ({ Value t121788 = x02_55817->v; f1467(t121788, z0_55818->v, out10_55825); }) : out10_55825);
}
// at14 38055
Value w8741(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value P14_55877 = c.fn->held_()[0]; const Value K_55875 = c.fn->held_()[1]; const Value out10_55876 = c.fn->held_()[2];  Value a2_55879 = c[0]; 
if (truthy(({ const Value t121870 = ({ const Value t121868 = ({ const Value t121867 = get(a2_55879, NM(952), SITE(83280)); truthy(t121867) ? t121867 : get(a2_55879, NM(928), SITE(83281)); }); truthy(t121868) ? t121868 : get(a2_55879, NM(431), SITE(83282)); }); truthy(t121870) ? t121870 : ({ const Value t121869 = get(a2_55879, NM(977), SITE(83283)); !truthy(t121869) ? t121869 : Value(less(get(a2_55879, NM(108), SITE(83284)), Value(24.95), 1)); }); }))) {
return undefined;
}
Value X_55880 = ({ Value t121871 = get(P14_55877, NM(77), SITE(83285)); add(t121871, get(a2_55879, NM(7), SITE(83286))); }); double m3_55881 = ({ Value t121873 = get(K_55875, NM(181), SITE(83287)); (num(t121873) / num(({ Value t121872 = get(a2_55879, NM(108), SITE(83288)); add(t121872, get(K_55875, NM(285), SITE(83289))); }))); }); Value x_55882 = ({ const Value t121874 = K_55875; ({ const Value t121875[] = {X_55880, get(a2_55879, NM(108), SITE(83290))}; invoke(t121874, NM(296), SITE(83291), t121875, uint32_t(2)); }); }); Value y_55883 = ({ const Value t121876 = K_55875; ({ const Value t121877[] = {({ Value t121881 = ({ const Value t121878 = get(K_55875, NM(119), SITE(83292)); ({ const Value t121879[] = {X_55880}; invoke(t121878, NM(40), SITE(83293), t121879, uint32_t(1)); }); }); add(t121881, ({ const Value t121880 = get(a2_55879, NM(635), SITE(83294)); truthy(t121880) ? t121880 : Value(0.0); })); }), get(a2_55879, NM(108), SITE(83295))}; invoke(t121876, NM(297), SITE(83296), t121877, uint32_t(2)); }); });
if ((less(x_55882, Value(({ double t121883 = (num(get(get(K_55875, NM(82), SITE(83297)), NM(7), SITE(83298))) - 60.0); (t121883 - (num(({ const Value t121882 = get(a2_55879, NM(299), SITE(83299)); truthy(t121882) ? t121882 : Value(0.0); })) * m3_55881)); })), 0) || less(x_55882, ({ Value t121885 = add(get(K_55875, NM(300), SITE(83300)), Value(60.0)); add(t121885, Value((num(({ const Value t121884 = get(a2_55879, NM(299), SITE(83301)); truthy(t121884) ? t121884 : Value(0.0); })) * m3_55881))); }), 1))) {
return undefined;
}
(void)({ const Value t121886 = out10_55876; ({ const Value t121887[] = {listed({Value(({ Value t121889 = get(a2_55879, NM(108), SITE(83302)); (num(t121889) - num(({ const Value t121888 = get(a2_55879, NM(2469), SITE(83303)); truthy(t121888) ? t121888 : Value(0.0); }))); })), Value(function(w8742, "", 0, {K_55875, a2_55879, x_55882, y_55883, Value(m3_55881), self}, 2))})}; invoke(t121886, NM(2), SITE(83304), t121887, uint32_t(1)); }); });
return undefined;
}
// function 38067
Value w8746(const Call& c) { Globals& G = *now_; (void)c;   const Value K_55887 = c.fn->held_()[0]; const Value k_55888 = c.fn->held_()[1];  Value q2_55890 = c[0]; 
Value o_55891 = ({ const Value t121897[] = {q2_55890}; call(G.hx4_1169, undefined, t121897, uint32_t(1)); }); Value d_55892 = ({ const Value t121898 = K_55887; ({ const Value t121899[] = {({ const Value t121900 = get(K_55887, NM(171), SITE(83308)); ({ const Value t121901[] = {o_55891}; invoke(t121900, NM(267), SITE(83309), t121901, uint32_t(1)); }); }), get(get(K_55887, NM(171), SITE(83310)), NM(78), SITE(83311)), Value((0.25 * num(get(get(K_55887, NM(171), SITE(83312)), NM(203), SITE(83313)))))}; invoke(t121898, NM(234), SITE(83314), t121899, uint32_t(3)); }); });
return ({ const Value t121902 = K_55887; ({ const Value t121903[] = {(truthy(k_55888) ? ({ const Value t121904 = K_55887; ({ const Value t121905[] = {d_55892, listed({Value((num(element(o_55891, 0.0)) * 0.7)), Value((num(element(o_55891, 1.0)) * 0.63)), Value((num(element(o_55891, 2.0)) * 0.52))}), Value(({ double t121906 = (0.8 * num(k_55888)); (t121906 * num(get(get(K_55887, NM(171), SITE(83315)), NM(203), SITE(83316)))); }))}; invoke(t121904, NM(234), SITE(83317), t121905, uint32_t(3)); }); }) : d_55892)}; invoke(t121902, NM(233), SITE(83318), t121903, uint32_t(1)); }); });
}
// stream 38251
Value w8771(const Call& c) { Globals& G = *now_; (void)c;     Value K_56024 = c[0]; Value a2_56025 = c[1]; Value x_56026 = c[2]; Value y_56027 = c[3]; Value m3_56028 = c[4]; Value t_56029 = c[5]; 
Value P14_56030 = ({ const Value t122104[] = {K_56024, a2_56025, x_56026, y_56027, m3_56028}; call(G.pen2_1186, undefined, t122104, uint32_t(5)); });
(void)({ const Value t122105 = P14_56030; ({ const Value t122106[] = {listed({listed({Value(0.0), ({ const Value t122107 = get(a2_56025, NM(182), SITE(83420)); truthy(t122107) ? t122107 : Value(0.85); })}), listed({Value(0.18), Value((num(({ const Value t122108 = get(a2_56025, NM(182), SITE(83421)); truthy(t122108) ? t122108 : Value(0.85); })) * 0.8))}), listed({Value(0.34), Value(0.0)})}), ({ const Value t122109 = K_56024; ({ const Value t122110[] = {listed({Value(226.0), Value(210.0), Value(140.0)}), Value(0.7)}; invoke(t122109, NM(233), SITE(83422), t122110, uint32_t(2)); }); }), Value(0.012)}; invoke(t122105, NM(48), SITE(83423), t122106, uint32_t(3)); }); });
return undefined;
}
// startle 38665
Value w8831(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((({ Value t122848 = get(self, NM(123), SITE(83887)); equal(t122848, ({ 0.0; undefined; })); }) || less(lengthOf(get(self, NM(183), SITE(83888)), SITE(83889)), Value(4.0), 1))) {
return undefined;
}
Value k_56492 = (less(({ const Value t122849 = self; invoke(t122849, NM(1269), SITE(83890), nullptr, uint32_t(0)); }), Value(0.6), 0) ? TX(6501) : TX(6499)); Value K_56493 = element(G.KIND7_1190, k_56492); Value z_56494 = ({ const Value t122850[] = {Value(60.0), Value(130.0), ({ const Value t122851 = self; invoke(t122851, NM(1269), SITE(83891), nullptr, uint32_t(0)); })}; call(G.mix3_223, undefined, t122850, uint32_t(3)); }); double dir_56495 = (less(({ const Value t122852 = self; invoke(t122852, NM(1269), SITE(83892), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_56496 = double(i32((4.0 + (6.0 * num(({ const Value t122853 = self; invoke(t122853, NM(1269), SITE(83893), nullptr, uint32_t(0)); }))))) | i32(0.0));
(void)({ const Value t122854 = get(self, NM(183), SITE(83894)); ({ const Value t122855[] = {made(SHAPE(1479), {k_56492, K_56493, z_56494, ({ Arr* t122856 = array(2); spread(t122856, get(K_56493, NM(167), SITE(83895))); t122856->push(({ const Value t122857 = self; invoke(t122857, NM(1269), SITE(83896), nullptr, uint32_t(0)); })); const Value t122856r = call(G.mix3_223, undefined, t122856->a, uint32_t(t122856->n)); keep(t122856); t122856r; }), Value(n3_56496), add(get(K_56493, NM(456), SITE(83897)), Value(8.0)), Value(dir_56495), ({ Value t122860 = get(self, NM(77), SITE(83898)); add(t122860, ({ const Value t122858[] = {Value(6.0), Value(40.0), ({ const Value t122859 = self; invoke(t122859, NM(1269), SITE(83899), nullptr, uint32_t(0)); })}; call(G.mix3_223, undefined, t122858, uint32_t(3)); })); }), add(({ const Value t122861 = get(self, NM(4), SITE(83900)); ({ const Value t122862[] = {get(self, NM(77), SITE(83901))}; invoke(t122861, NM(40), SITE(83902), t122862, uint32_t(1)); }); }), Value(1.0)), Value(0.0), Value(0.0), Value(0.0), Value(16.0), Value(1.0), Value((num(({ const Value t122863 = self; invoke(t122863, NM(1269), SITE(83903), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(115), SITE(83904)), Value(2.6)})}; invoke(t122854, NM(2), SITE(83905), t122855, uint32_t(1)); }); });
(void)({ const Value t122864 = get(self, NM(1336), SITE(83906)); ({ const Value t122865[] = {made(SHAPE(346), {TX(6825), z_56494, Value(0.2)})}; invoke(t122864, NM(2), SITE(83907), t122865, uint32_t(1)); }); });
return undefined;
}
// run3 40903
Value w8897(const Call& c) { (void)c;     Value P14_56811 = c[0]; 
return Value(function(w8898, "", 1, {P14_56811}, 2));
}
// function 44802
Value w9013(const Call& c) { (void)c;   const double n3_57223 = num(c.fn->held_()[0]); const Value q2_57219 = c.fn->held_()[1]; const Value L3_57225 = c.fn->held_()[2];  const Value t124632 = listOf(c[0]); Value x_57240 = element(t124632, 0.0); Value y_57241 = element(t124632, 1.0); Value r_57242 = element(t124632, 2.0); Value i_57243 = c[1]; 
const Value t124633 = listOf(f9012((num(i_57243) / n3_57223), L3_57225)); Value X_57244 = element(t124633, 0.0); Value Y_57245 = element(t124633, 1.0);
return listed({add(x_57240, Value(({ double t124634 = (num(X_57244) - num(x_57240)); (t124634 * num(get(q2_57219, NM(635), SITE(85073)))); }))), add(y_57241, Value(({ double t124635 = (num(Y_57245) - num(y_57241)); (t124635 * num(get(q2_57219, NM(635), SITE(85074)))); }))), r_57242});
}
// pen 46137
Value w9026(const Call& c) { Globals& G = *now_; (void)c;      
return G.pen3_1576;
}
// bite 46592
Value w9173(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_57621 = c[0]; Value l_57622 = c[1]; Value d_57623 = c[2]; Value side7_57624 = c[3]; Value near13_57625 = c[4]; Value far7_57626 = c[5]; Value j_57627 = c[6]; Value u_57628 = c[7]; Value put6_57629 = c[8]; 
if (truthy(({ const bool t125340 = less(side7_57624, Value(0.0), 1); !t125340 ? Value(t125340) : ({ const Value t125338 = get(({ const Value t125336 = self; ({ const Value t125337[] = {Value(((num(j_57627) * G.CELL7_1340) + 1.0))}; invoke(t125336, NM(1361), SITE(85390), t125337, uint32_t(1)); }); }), NM(944), SITE(85391)); ({ const Value t125339[] = {Value(function(w9174, "", 1, {X_57621, l_57622}, 2))}; invoke(t125338, NM(55), SITE(85392), t125339, uint32_t(1)); }); }); }))) {
return undefined;
}
Value n3_57630 = ({ const Value t125341[] = {Value(5.0), ({ const Value t125342[] = {Value((num(l_57622) / 0.5))}; call(G.round5_1345, undefined, t125342, uint32_t(1)); })}; call(G.max9_1347, undefined, t125341, uint32_t(2)); }); Value out10_57631 = Value(array()); Value back5_57632 = Value(array()); Value id_57633 = ({ const Value t125343[] = {Value((num(u_57628) * 9999.0))}; call(G.floor4_1344, undefined, t125343, uint32_t(1)); });
{ double i_57635 = 0.0;
for (; less(Value(i_57635), n3_57630, 2); (i_57635 = (i_57635 + 1.0))) {
{
Value s2_57636 = add(X_57621, Value(((num(l_57622) * i_57635) / num(n3_57630)))); Value e_57637 = (less(side7_57624, Value(0.0), 1) ? Value((num(({ const Value t125345[] = {s2_57636}; call(near13_57625, undefined, t125345, uint32_t(1)); })) - 0.02)) : add(({ const Value t125346[] = {s2_57636}; call(far7_57626, undefined, t125346, uint32_t(1)); }), Value(0.02))); double k_57638 = ({ double t125353 = (Jpow(num(({ const Value t125347[] = {Value(((M_PI * i_57635) / num(n3_57630)))}; call(G.sin8_1349, undefined, t125347, uint32_t(1)); })), 0.6) * num(d_57623)); (t125353 * ({ double t125352 = (0.5 + (0.35 * num(({ const Value t125348 = self; ({ const Value t125349[] = {Value(206.0), add(id_57633, j_57627), Value(i_57635)}; invoke(t125348, NM(182), SITE(85393), t125349, uint32_t(3)); }); })))); (t125352 + (0.6 * num(({ const Value t125350 = self; ({ const Value t125351[] = {Value(206.0), add(id_57633, j_57627), Value(double(i32(i_57635) >> (u32(2.0) & 31)))}; invoke(t125350, NM(182), SITE(85394), t125351, uint32_t(3)); }); })))); })); });
(void)({ const Value t125354 = out10_57631; ({ const Value t125355[] = {listed({s2_57636, e_57637})}; invoke(t125354, NM(2), SITE(85395), t125355, uint32_t(1)); }); });
if (truthy(({ const double t125356 = i_57635; !truthy(t125356) ? Value(t125356) : Value(less(Value(i_57635), n3_57630, 0)); }))) {
(void)({ const Value t125357 = back5_57632; ({ const Value t125358[] = {listed({s2_57636, add(e_57637, Value((num(side7_57624) * k_57638)))})}; invoke(t125357, NM(974), SITE(85396), t125358, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t125359[] = {({ Arr* t125360 = array(2); spread(t125360, out10_57631); spread(t125360, back5_57632); Value{t125360}; })}; call(put6_57629, undefined, t125359, uint32_t(1)); });
return undefined;
}
// when 49159
Value w9336(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58711 = c[0]; 
return ({ const Value t127698[] = {get(q2_58711, NM(121), SITE(86885)), Value(0.28), Value(0.8)}; call(G.ease_225, undefined, t127698, uint32_t(3)); });
}
// function 50463
Value w9451(const Call& c) { (void)c;   const Value R3_59329 = c.fn->held_()[0];  Value i_59382 = c[0]; 
return Value((num(element(get(R3_59329, NM(1385), SITE(88494)), i_59382)) - 0.1));
}
// function 51527
Value w9539(const Call& c) { Globals& G = *now_; (void)c;     Value p3_60237 = c[0]; 
{ double n3_60238 = 0.0;
for (; (n3_60238 < 4.0); (n3_60238 = (n3_60238 + 1.0))) {
(void)({ const Value t131149 = p3_60237; ({ const Value t131150[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::cos((({ double t131151 = n3_60238; (t131151 * G.TAU28_1488); }) / 4.0)) * 0.11)), Value((std::sin((({ double t131152 = n3_60238; (t131152 * G.TAU28_1488); }) / 4.0)) * 0.11))})}), TX(1628), Value(0.02)}; invoke(t131149, NM(183), SITE(89614), t131150, uint32_t(3)); }); });
} }
return undefined;
}
// bench 51556
Value w9542(const Call& c) { Globals& G = *now_; (void)c;     Value p_60244 = c[0]; Value t131189 = c[1]; if (t131189.undef()) t131189 = Value(object()); Value s2_60245 = t131189; 
(void)({ const Value t131190 = p_60244; ({ const Value t131191[] = {Value(0.8), Value(0.9), Value(0.5)}; invoke(t131190, NM(315), SITE(89632), t131191, uint32_t(3)); }); });
for (Walk t131192(listed({Value(0.06), Value(1.46)})); t131192.next();) { Value a2_60246 = t131192.now();
(void)({ const Value t131193 = p_60244; ({ const Value t131194[] = {a2_60246, Value(0.0), Value(0.08), Value(0.8), G.OLD_1500}; invoke(t131193, NM(126), SITE(89633), t131194, uint32_t(5)); }); });
}
(void)({ const Value t131195 = p_60244; ({ const Value t131196[] = {Value(0.1), Value(0.14), Value(1.4), Value(0.035), TX(7018)}; invoke(t131195, NM(126), SITE(89634), t131196, uint32_t(5)); }); });
(void)({ const Value t131197 = p_60244; ({ const Value t131198[] = {Value(0.0), Value(0.8), Value(1.6), Value(0.08), ({ const Value t131199 = p_60244; ({ const Value t131200[] = {Value(0.0), Value(0.8), Value(0.0), Value(0.88), listed({Value(0.0), TX(7019)}), listed({Value(1.0), TX(4238)})}; invoke(t131199, NM(236), SITE(89635), t131200, uint32_t(6)); }); })}; invoke(t131197, NM(126), SITE(89636), t131198, uint32_t(5)); }); });
for (Walk t131201(listed({listed({Value(0.2), Value(0.4)}), listed({Value(0.72), Value(0.86)}), listed({Value(1.1), Value(1.38)})})); t131201.next();) { const Value t131202 = listOf(t131201.now()); Value a2_60247 = element(t131202, 0.0); Value b_60248 = element(t131202, 1.0);
(void)({ const Value t131203 = p_60244; ({ const Value t131204[] = {listed({listed({a2_60247, Value(0.868)}), listed({b_60248, Value(0.866)})}), TX(7020), Value(0.012)}; invoke(t131203, NM(183), SITE(89637), t131204, uint32_t(3)); }); });
}
(void)({ const Value t131205 = p_60244; ({ const Value t131206[] = {Value(0.98), Value(0.62), Value(0.46), Value(0.16), TX(3835)}; invoke(t131205, NM(126), SITE(89638), t131206, uint32_t(5)); }); });
(void)({ const Value t131207 = p_60244; ({ const Value t131208[] = {Value(1.21), Value(0.7), Value(0.018), G.BLACK5_1502}; invoke(t131207, NM(112), SITE(89639), t131208, uint32_t(4)); }); });
return undefined;
}
// function 51574
Value w9545(const Call& c) { (void)c;   const Value s2_60253 = c.fn->held_()[0]; const Value p_60252 = c.fn->held_()[1];  Value n3_60256 = c[0]; Value i_60257 = c[1]; 
double X_60258 = (0.1 + (num(i_60257) * 0.083)); double L3_60259 = (0.11 + (num(n3_60256) * 0.0078));
if ((equal(n3_60256, Value(10.0)) && !truthy(get(s2_60253, NM(2172), SITE(89655))))) {
{
(void)({ const Value t131241 = get(p_60252, NM(7), SITE(89656)); ({ const Value t131242[] = {listed({Value(0.018), Value(0.014)})}; invoke(t131241, NM(1124), SITE(89657), t131242, uint32_t(1)); }); });
(void)({ const Value t131243 = p_60252; ({ const Value t131244[] = {listed({listed({Value((X_60258 - 0.025)), Value((0.7 - L3_60259))}), listed({Value((X_60258 - 0.025)), Value(0.72)}), listed({Value((X_60258 + 0.025)), Value(0.72)}), listed({Value((X_60258 + 0.025)), Value((0.7 - L3_60259))}), listed({Value((X_60258 - 0.025)), Value((0.7 - L3_60259))})}), TX(4042), Value(0.007)}; invoke(t131243, NM(183), SITE(89658), t131244, uint32_t(3)); }); });
(void)({ const Value t131245 = get(p_60252, NM(7), SITE(89659)); ({ const Value t131246[] = {Value(array())}; invoke(t131245, NM(1124), SITE(89660), t131246, uint32_t(1)); }); });
}
} else {
(void)({ const Value t131247 = p_60252; ({ const Value t131248[] = {Value(X_60258), Value((0.7 - L3_60259)), Value(function(w9546, "", 1, {Value(L3_60259), n3_60256}, 2))}; invoke(t131247, NM(431), SITE(89661), t131248, uint32_t(3)); }); });
}
(void)({ const Value t131249 = p_60252; ({ const Value t131250[] = {Value(toStr(n3_60256)), Value(X_60258), Value(0.33), Value(0.035), (equal(n3_60256, Value(10.0)) ? TX(7027) : TX(4039)), TX(11), Value(600.0)}; invoke(t131249, NM(122), SITE(89662), t131250, uint32_t(7)); }); });
return undefined;
}
// jacket 51712
Value w9559(const Call& c) { Globals& G = *now_; (void)c;     Value p_60307 = c[0]; 
(void)({ const Value t131438 = p_60307; ({ const Value t131439[] = {Value(0.0), Value(0.8), Value(0.02), G.STEEL3_1497}; invoke(t131438, NM(112), SITE(89769), t131439, uint32_t(4)); }); });
(void)({ const Value t131440 = p_60307; ({ const Value t131441[] = {TX(7069), ({ const Value t131442 = p_60307; ({ const Value t131443[] = {Value((-0.2)), Value(0.0), Value(0.2), Value(0.0), listed({Value(0.0), TX(7070)}), listed({Value(0.5), TX(7071)}), listed({Value(1.0), TX(7072)})}; invoke(t131442, NM(236), SITE(89770), t131443, uint32_t(7)); }); })}; invoke(t131440, NM(217), SITE(89771), t131441, uint32_t(2)); }); });
(void)({ const Value t131444 = p_60307; ({ const Value t131445[] = {listed({listed({Value(0.0), Value(0.76)}), listed({Value(0.0), Value(0.03)})}), TX(7073), Value(0.012)}; invoke(t131444, NM(183), SITE(89772), t131445, uint32_t(3)); }); });
(void)({ const Value t131446 = p_60307; ({ const Value t131447[] = {Value((-0.15)), Value(0.5), Value(0.1), Value(0.04), TX(2445)}; invoke(t131446, NM(126), SITE(89773), t131447, uint32_t(5)); }); });
(void)({ const Value t131448 = p_60307; ({ const Value t131449[] = {TX(7074), Value((-0.1)), Value(0.508), Value(0.034), TX(3825)}; invoke(t131448, NM(122), SITE(89774), t131449, uint32_t(5)); }); });
(void)({ const Value t131450 = p_60307; ({ const Value t131451[] = {listed({listed({Value((-0.18)), Value(0.62)}), listed({Value((-0.2)), Value(0.2)})}), TX(7075), Value(0.01)}; invoke(t131450, NM(183), SITE(89775), t131451, uint32_t(3)); }); });
(void)({ const Value t131452 = p_60307; ({ const Value t131453[] = {listed({listed({Value(0.18), Value(0.62)}), listed({Value(0.2), Value(0.2)})}), TX(7075), Value(0.01)}; invoke(t131452, NM(183), SITE(89776), t131453, uint32_t(3)); }); });
return undefined;
}
// state 52206
Value w9638(const Call& c) { (void)c;      
return made(SHAPE(1569), {Value(0.0)});
}
// constructor 52744
Value w9661(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t132090 = Value(array()); set(self, NM(183), t132090, SITE(90127)); t132090; });
(void)({ const Value t132091 = null; set(self, NM(122), t132091, SITE(90128)); t132091; });
(void)({ const Value t132092 = construct(global(NM(396), SITE(90129)), nullptr, uint32_t(0)); set(self, NM(2747), t132092, SITE(90130)); t132092; });
(void)({ const double t132093 = 0.0; set(self, NM(115), Value(t132093), SITE(90131)); t132093; });
(void)({ const Value t132095 = ({ const Value t132094[] = {Value(5370791.0)}; call(G.dice4_1600, undefined, t132094, uint32_t(1)); }); set(self, NM(1269), t132095, SITE(90132)); t132095; });
return self;
}
// frac3 53947
Value w9716(const Call& c) { (void)c;     Value x_60923 = c[0]; 
return Value((num(x_60923) - std::floor(num(x_60923))));
}
// height 54538
Value w9752(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_61075 = c[0]; Value z_61076 = c[1]; Value k_61077 = c[2]; 
Value w_61078 = get(self, NM(4), SITE(90795)); Value B0_61079 = ({ const Value t133028 = w_61078; ({ const Value t133029[] = {X_61075}; invoke(t133028, NM(400), SITE(90796), t133029, uint32_t(1)); }); }); Value dp_61080 = ({ const Value t133034 = ({ const Value t133030 = get(get(w_61078, NM(78), SITE(90797)), NM(127), SITE(90798)); !truthy(t133030) ? t133030 : Value(less(element(B0_61079, 2.0), Value(0.0), 1)); }); !truthy(t133034) ? t133034 : Value(({ bool t133033 = !!truthy(get(({ Value t133031 = get(self, NM(372), SITE(90799)); element(t133031, element(B0_61079, 0.0)); }), NM(127), SITE(90800))); !(t133033 == !!truthy(get(({ Value t133032 = get(self, NM(372), SITE(90801)); element(t133032, element(B0_61079, 1.0)); }), NM(127), SITE(90802)))); })); }); const Value t133043 = listOf((truthy(({ const Value t133042 = ({ const Value t133038 = get(get(w_61078, NM(78), SITE(90806)), NM(127), SITE(90807)); !truthy(t133038) ? t133038 : Value(less(z_61076, Value(1500.0), 1)); }); !truthy(t133042) ? t133042 : get(({ Value t133041 = get(self, NM(372), SITE(90808)); element(t133041, get(({ const Value t133039 = w_61078; ({ const Value t133040[] = {X_61075}; invoke(t133039, NM(87), SITE(90809), t133040, uint32_t(1)); }); }), NM(89), SITE(90810))); }), NM(127), SITE(90811)); })) ? ({ const Value t133035 = self; ({ const Value t133036[] = {X_61075}; invoke(t133035, NM(978), SITE(90803), t133036, uint32_t(1)); }); }) : (truthy(dp_61080) ? (truthy(get(({ Value t133037 = get(self, NM(372), SITE(90804)); element(t133037, element(B0_61079, 0.0)); }), NM(127), SITE(90805))) ? listed({element(B0_61079, 1.0), element(B0_61079, 1.0), Value(0.0)}) : listed({element(B0_61079, 0.0), element(B0_61079, 0.0), Value(0.0)})) : B0_61079))); Value a2_61081 = element(t133043, 0.0); Value b_61082 = element(t133043, 1.0); Value t_61083 = element(t133043, 2.0); double r_61084 = Jmin((num(z_61076) * 0.5), 2600.0); Value base10_61085 = (less(z_61076, Value(100.0), 0) ? ({ const Value t133044 = w_61078; ({ const Value t133045[] = {X_61075}; invoke(t133044, NM(40), SITE(90812), t133045, uint32_t(1)); }); }) : Value((num(({ Value t133053 = ({ Value t133050 = ({ const Value t133046 = w_61078; ({ const Value t133047[] = {Value((num(X_61075) - r_61084))}; invoke(t133046, NM(40), SITE(90813), t133047, uint32_t(1)); }); }); add(t133050, ({ const Value t133048 = w_61078; ({ const Value t133049[] = {add(X_61075, Value(r_61084))}; invoke(t133048, NM(40), SITE(90814), t133049, uint32_t(1)); }); })); }); add(t133053, Value((2.0 * num(({ const Value t133051 = w_61078; ({ const Value t133052[] = {X_61075}; invoke(t133051, NM(40), SITE(90815), t133052, uint32_t(1)); }); }))))); })) / 4.0)));
Value h4_61086 = ({ const Value t133054 = self; ({ const Value t133055[] = {a2_61081, X_61075, z_61076, base10_61085, k_61077}; invoke(t133054, NM(852), SITE(90816), t133055, uint32_t(5)); }); });
if (less(t_61083, Value(0.002), 1)) {
(void)(h4_61086 = ({ const Value t133056[] = {h4_61086, ({ const Value t133057 = self; ({ const Value t133058[] = {b_61082, X_61075, z_61076, base10_61085, k_61077}; invoke(t133057, NM(852), SITE(90817), t133058, uint32_t(5)); }); }), t_61083}; call(G.mix3_223, undefined, t133056, uint32_t(3)); }));
}
Value A3_61087 = element(get(self, NM(372), SITE(90818)), a2_61081); Value B12_61088 = element(get(self, NM(372), SITE(90819)), b_61082); Value sea_61089 = ({ double t133059 = (truthy(get(A3_61087, NM(459), SITE(90820))) ? (1.0 - num(t_61083)) : 0.0); add(Value(t133059), (truthy(get(B12_61088, NM(459), SITE(90821))) ? t_61083 : Value(0.0))); });
double water5_61090 = 0.0;
Value rv_61091 = ({ const Value t133060 = get(A3_61087, NM(421), SITE(90822)); truthy(t133060) ? t133060 : get(B12_61088, NM(421), SITE(90823)); });
if ((less(z_61076, Value(2600.0), 0) && !truthy(get(get(w_61078, NM(78), SITE(90824)), NM(848), SITE(90825))))) {
{
Value road6_61092 = ({ const Value t133061 = w_61078; ({ const Value t133062[] = {X_61075}; invoke(t133061, NM(40), SITE(90826), t133062, uint32_t(1)); }); }); Value high4_61093 = (truthy(rv_61091) ? ({ const Value t133063[] = {Value((num(road6_61092) - num(({ const Value t133064 = get(rv_61091, NM(422), SITE(90827)); truthy(t133064) ? t133064 : Value(0.0); })))), Value(14.0), Value(40.0)}; call(G.ease_225, undefined, t133063, uint32_t(3)); }) : Value(1.0)); double tw_61094 = (num(({ const Value t133065[] = {({ double t133066 = (truthy(get(A3_61087, NM(99), SITE(90828))) ? (1.0 - num(t_61083)) : 0.0); add(Value(t133066), (truthy(get(B12_61088, NM(99), SITE(90829))) ? t_61083 : Value(0.0))); }), Value(0.25), Value(0.6)}; call(G.ease_225, undefined, t133065, uint32_t(3)); })) * num(high4_61093));
if (((tw_61094 > 0.0) && ({ Value t133067 = h4_61086; less(t133067, Value((num(road6_61092) - 2.0)), 0); }))) {
(void)(h4_61086 = Value(({ Value t133070 = h4_61086; Jmax(num(t133070), num(({ const Value t133068[] = {h4_61086, Value(({ double t133069 = (num(road6_61092) - 2.0); (t133069 - (num(z_61076) * 0.035)); })), Value(tw_61094)}; call(G.mix3_223, undefined, t133068, uint32_t(3)); }))); })));
}
if (truthy(({ const Value t133075 = ({ const Value t133074 = ({ const Value t133073 = ({ const Value t133072 = ({ const Value t133071 = rv_61091; !truthy(t133071) ? t133071 : Value(less(high4_61093, Value(0.0), 1)); }); !truthy(t133072) ? t133072 : Value(!truthy(get(A3_61087, NM(417), SITE(90830)))); }); !truthy(t133073) ? t133073 : Value(!truthy(get(B12_61088, NM(417), SITE(90831)))); }); !truthy(t133074) ? t133074 : Value(!truthy(get(A3_61087, NM(2963), SITE(90832)))); }); !truthy(t133075) ? t133075 : Value(!truthy(get(B12_61088, NM(2963), SITE(90833)))); }))) {
(void)(h4_61086 = Value(({ Value t133077 = h4_61086; Jmax(num(t133077), num(({ const Value t133076[] = {h4_61086, Value((num(road6_61092) - (Jmax(0.0, (num(z_61076) - 44.0)) * 0.4))), high4_61093}; call(G.mix3_223, undefined, t133076, uint32_t(3)); }))); })));
}
}
}
if (truthy(rv_61091)) {
{
Value u_61095 = (truthy(get(A3_61087, NM(421), SITE(90835))) ? Value((truthy(get(B12_61088, NM(421), SITE(90834))) ? 1.0 : (1.0 - num(t_61083)))) : t_61083);
if (less(u_61095, Value(0.5), 0)) {
(void)(h4_61086 = ({ const Value t133078[] = {h4_61086, Value(({ Value t133081 = h4_61086; Jmax(num(t133081), ({ Value t133080 = add(get(rv_61091, NM(422), SITE(90836)), Value(3.0)); (num(t133080) - (9.0 * num(({ const Value t133079[] = {u_61095, Value(0.36), Value(0.5)}; call(G.ease_225, undefined, t133079, uint32_t(3)); })))); })); })), ({ const Value t133082[] = {u_61095, Value(0.1), Value(0.34)}; call(G.ease_225, undefined, t133082, uint32_t(3)); })}; call(G.mix3_223, undefined, t133078, uint32_t(3)); }));
}
double up6_61096 = ({ Value t133085 = add(get(rv_61091, NM(422), SITE(90837)), Value(0.5)); (num(t133085) - num(({ const Value t133083 = w_61078; ({ const Value t133084[] = {X_61075}; invoke(t133083, NM(40), SITE(90838), t133084, uint32_t(1)); }); }))); });
if ((up6_61096 > 0.0)) {
(void)(h4_61086 = ({ const Value t133086[] = {h4_61086, Value(({ Value t133090 = h4_61086; Jmin(num(t133090), num(({ Value t133089 = add(({ const Value t133087 = w_61078; ({ const Value t133088[] = {X_61075}; invoke(t133087, NM(40), SITE(90839), t133088, uint32_t(1)); }); }), Value(2.0)); add(t133089, Value((num(z_61076) * 0.025))); }))); })), ({ const Value t133091[] = {Value(up6_61096), Value(0.0), Value(5.0)}; call(G.ease_225, undefined, t133091, uint32_t(3)); })}; call(G.mix3_223, undefined, t133086, uint32_t(3)); }));
}
if (truthy(({ const Value t133092 = get(rv_61091, NM(422), SITE(90840)); !truthy(t133092) ? t133092 : Value((up6_61096 > (-7.0))); }))) {
(void)(h4_61086 = Value(({ Value t133099 = h4_61086; Jmax(num(t133099), num(({ const Value t133093[] = {h4_61086, Value(({ Value t133097 = add(get(rv_61091, NM(422), SITE(90841)), Value(0.8)); (num(t133097) - (1.6 * Jmax(0.0, ({ double t133096 = (((-up6_61096) - 0.5) - (num(z_61076) * 0.008)); (t133096 - (0.7 * num(({ const Value t133094[] = {get(w_61078, NM(106), SITE(90842)), Value(1710.0), Value(({ double t133095 = (num(X_61075) / 90.0); (t133095 + (num(z_61076) * 0.01)); }))}; call(G.noise_227, undefined, t133094, uint32_t(3)); })))); })))); })), Value((1.0 - num(({ const Value t133098[] = {Value(up6_61096), Value(1.0), Value(6.0)}; call(G.ease_225, undefined, t133098, uint32_t(3)); }))))}; call(G.mix3_223, undefined, t133093, uint32_t(3)); }))); })));
}
return listed({h4_61086, Value((((({ Value t133100 = h4_61086; less(t133100, get(rv_61091, NM(422), SITE(90843)), 0); }) && less(u_61095, Value(0.36), 1)) && (up6_61096 <= 0.0)) ? 2.0 : 0.0))});
}
}
if (less(sea_61089, Value(0.02), 1)) {
{
Value cliff_61097 = ({ double t133101 = (truthy(get(A3_61087, NM(2964), SITE(90844))) ? (1.0 - num(t_61083)) : 0.0); add(Value(t133101), (truthy(get(B12_61088, NM(2964), SITE(90845))) ? t_61083 : Value(0.0))); }); Value shore5_61098 = (truthy(({ const Value t133105 = get(A3_61087, NM(63), SITE(90847)); truthy(t133105) ? t133105 : get(B12_61088, NM(63), SITE(90848)); })) ? Value(120.0) : ({ const Value t133102[] = {Value((110.0 + (90.0 * num(({ const Value t133103[] = {get(w_61078, NM(106), SITE(90846)), Value(620.0), Value((num(X_61075) / 900.0))}; call(G.noise_227, undefined, t133103, uint32_t(3)); }))))), Value(46.0), ({ const Value t133104[] = {cliff_61097, Value(0.0), Value(0.6)}; call(G.ease_225, undefined, t133104, uint32_t(3)); })}; call(G.mix3_223, undefined, t133102, uint32_t(3)); }));
if (less(sea_61089, Value(0.5), 1)) {
(void)(water5_61090 = 1.0);
}
if (less(z_61076, Value((num(shore5_61098) - 20.0)), 1)) {
{
double cape2_61099 = ({ double t133108 = (num(({ const Value t133106[] = {get(w_61078, NM(106), SITE(90849)), add(k_61077, Value(200.0)), Value((num(X_61075) / ((num(z_61076) * 0.55) + 500.0)))}; call(G.noise_227, undefined, t133106, uint32_t(3)); })) - 0.28); (t133108 + (0.1 * num(({ const Value t133107[] = {get(w_61078, NM(106), SITE(90850)), add(k_61077, Value(240.0)), Value((num(X_61075) / ((num(z_61076) * 0.1) + 60.0)))}; call(G.noise_227, undefined, t133107, uint32_t(3)); })))); }); double H6_61100 = ((cape2_61099 > 0.0) ? ({ double t133113 = ({ double t133112 = ((1.0 - std::exp(((-cape2_61099) * 2.6))) * num(({ const Value t133109[] = {Value((truthy(({ const Value t133110 = get(A3_61087, NM(63), SITE(90851)); truthy(t133110) ? t133110 : get(B12_61088, NM(63), SITE(90852)); })) ? (3.0 + (num(z_61076) * 0.0022)) : (22.0 + (num(z_61076) * 0.035)))), Value((60.0 + (num(z_61076) * 0.085))), ({ const Value t133111[] = {cliff_61097, Value(0.3), Value(0.7)}; call(G.ease_225, undefined, t133111, uint32_t(3)); })}; call(G.mix3_223, undefined, t133109, uint32_t(3)); }))); (t133112 * (less(z_61076, Value(6000.0), 1) ? 0.55 : 1.0)); }); (t133113 * (less(z_61076, Value(200.0), 0) ? 0.5 : 1.0)); }) : (-30.0));
(void)(h4_61086 = ({ const Value t133114[] = {h4_61086, Value(H6_61100), Value(({ Value t133117 = ({ const Value t133115[] = {sea_61089, Value(0.2), Value(0.5)}; call(G.ease_225, undefined, t133115, uint32_t(3)); }); (num(t133117) * num(({ const Value t133116[] = {Value((num(z_61076) - num(shore5_61098))), Value((-20.0)), Value(6.0)}; call(G.ease_225, undefined, t133116, uint32_t(3)); }))); }))}; call(G.mix3_223, undefined, t133114, uint32_t(3)); }));
}
}
if (truthy(({ const bool t133119 = less(z_61076, Value(200.0), 0); !t133119 ? Value(t133119) : ({ const Value t133118 = get(A3_61087, NM(63), SITE(90853)); truthy(t133118) ? t133118 : get(B12_61088, NM(63), SITE(90854)); }); }))) {
{
double D9_61101 = ({ Value t133123 = ({ const Value t133120 = self; ({ const Value t133121[] = {X_61075}; invoke(t133120, NM(63), SITE(90855), t133121, uint32_t(1)); }); }); (num(t133123) * num(({ const Value t133122[] = {sea_61089, Value(0.7), Value(1.0)}; call(G.ease_225, undefined, t133122, uint32_t(3)); }))); });
if (less(z_61076, Value(120.0), 1)) {
{
(void)(h4_61086 = ({ const Value t133124[] = {h4_61086, ({ Value t133127 = ({ const Value t133125 = get(A3_61087, NM(63), SITE(90856)); truthy(t133125) ? t133125 : get(B12_61088, NM(63), SITE(90857)); }); add(t133127, Value((0.25 * num(({ const Value t133126[] = {get(w_61078, NM(106), SITE(90858)), Value(626.0), Value((num(X_61075) / 160.0))}; call(G.noise_227, undefined, t133126, uint32_t(3)); }))))); }), Value(D9_61101)}; call(G.mix3_223, undefined, t133124, uint32_t(3)); }));
if ((D9_61101 > 0.3)) {
(void)(water5_61090 = 0.0);
}
}
} else {
(void)(h4_61086 = ({ const Value t133128[] = {h4_61086, Value(({ Value t133132 = h4_61086; Jmin(num(t133132), num(({ Value t133131 = ({ const Value t133129[] = {Value(Jmax(2.4, (num(base10_61085) - 3.3))), Value(2.6), Value(D9_61101)}; call(G.mix3_223, undefined, t133129, uint32_t(3)); }); add(t133131, Value((0.5 * num(({ const Value t133130[] = {get(w_61078, NM(106), SITE(90859)), Value(627.0), add(Value((num(X_61075) / 60.0)), k_61077)}; call(G.noise_227, undefined, t133130, uint32_t(3)); }))))); }))); })), Value(({ Value t133135 = ({ const Value t133133[] = {sea_61089, Value(0.7), Value(1.0)}; call(G.ease_225, undefined, t133133, uint32_t(3)); }); (num(t133135) * num(({ const Value t133134[] = {z_61076, Value(56.0), Value(90.0)}; call(G.ease_225, undefined, t133134, uint32_t(3)); }))); }))}; call(G.mix3_223, undefined, t133128, uint32_t(3)); }));
}
}
}
if ((less(h4_61086, Value(0.0), 0) && less(z_61076, Value((num(shore5_61098) - 20.0)), 1))) {
(void)(water5_61090 = 1.0);
}
}
} else {
(void)(h4_61086 = ({ const Value t133136 = get(self, NM(334), SITE(90860)); ({ const Value t133137[] = {X_61075, z_61076, Value(Jmax(num(h4_61086), 1.0))}; invoke(t133136, NM(364), SITE(90861), t133137, uint32_t(3)); }); }));
}
return listed({Value(({ Value t133142 = ({ const Value t133138 = self; ({ const Value t133139[] = {X_61075, z_61076, h4_61086}; invoke(t133138, NM(342), SITE(90862), t133139, uint32_t(3)); }); }); (num(t133142) - num(({ const Value t133140 = self; ({ const Value t133141[] = {X_61075, z_61076}; invoke(t133140, NM(306), SITE(90863), t133141, uint32_t(2)); }); }))); })), Value(water5_61090)});
}
// topOf 54841
Value w9785(const Call& c) { Globals& G = *now_; (void)c;     Value l_61309 = c[0]; 
Value y_61310 = ({ const Value t133454 = G.TOPS3_1729; ({ const Value t133455[] = {l_61309}; invoke(t133454, NM(176), SITE(91046), t133455, uint32_t(1)); }); });
if (({ Value t133456 = y_61310; equal(t133456, ({ 0.0; undefined; })); })) {
{
(void)(y_61310 = Value(1.0));
for (Walk t133457(({ const Value t133458 = get(l_61309, NM(208), SITE(91047)); truthy(t133458) ? t133458 : Value(array()); })); t133457.next();) { Value q2_61311 = t133457.now();
if (less(lengthOf(q2_61311, SITE(91048)), Value(5.0), 1)) {
{ double i_61312 = 0.0;
for (; ({ double t133460 = i_61312; less(Value(t133460), lengthOf(q2_61311, SITE(91049)), 0); }); (i_61312 = (i_61312 + 1.0))) {
{
Value a2_61313 = element(q2_61311, i_61312); Value b_61314 = element(q2_61311, ({ double t133461 = (i_61312 + 1.0); Jmod(t133461, num(lengthOf(q2_61311, SITE(91050)))); }));
if (({ bool t133462 = less(element(a2_61313, 0.0), Value(0.0), 2); !(t133462 == less(element(b_61314, 0.0), Value(0.0), 2)); })) {
{
Value v_61315 = ({ Value t133467 = element(a2_61313, 1.0); add(t133467, Value(({ double t133466 = ({ double t133464 = ({ Value t133463 = element(b_61314, 1.0); (num(t133463) - num(element(a2_61313, 1.0))); }); (t133464 * (0.0 - num(element(a2_61313, 0.0)))); }); (t133466 / ({ Value t133465 = element(b_61314, 0.0); (num(t133465) - num(element(a2_61313, 0.0))); })); }))); });
if (less(v_61315, Value(0.1), 1)) {
(void)(y_61310 = Value(Jmin(num(y_61310), num(v_61315))));
}
}
}
}
} }
}
}
(void)({ const Value t133468 = G.TOPS3_1729; ({ const Value t133469[] = {l_61309, (y_61310 = (less(y_61310, Value(1.0), 0) ? add(y_61310, Value(0.015)) : Value(0.42)))}; invoke(t133468, NM(179), SITE(91051), t133469, uint32_t(2)); }); });
}
}
return y_61310;
}
// function 60253
Value w9902(const Call& c) { (void)c;   const Value s2_62079 = c.fn->held_()[0];  Value i_62080 = c[0]; 
return ({ const Value t135507[] = {({ const Value t135508 = s2_62079; ({ const Value t135509[] = {i_62080, add(i_62080, Value(2.0))}; invoke(t135508, NM(211), SITE(92291), t135509, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(92290)), undefined, t135507, uint32_t(2)); });
}
// dolomites 60536
Value w9934(const Call& c) { Globals& G = *now_; (void)c;     Value X_62225 = c[0]; Value z_62226 = c[1]; Value base10_62227 = c[2]; Value k_62228 = c[3]; Value sd_62229 = c[4]; 
double off3_62230 = Jmax(0.0, (num(z_62226) - 36.0)); Value R3_62231 = ({ const Value t135898[] = {sd_62229, add(Value(1430.0), k_62228), Value((num(X_62225) / ((num(z_62226) * 0.9) + 300.0)))}; call(G.noise_227, undefined, t135898, uint32_t(3)); }); Value q2_62232 = ({ const Value t135899[] = {sd_62229, add(Value(1440.0), k_62228), Value((num(X_62225) / ((num(z_62226) * 0.2) + 60.0)))}; call(G.noise_227, undefined, t135899, uint32_t(3)); });
if (less(z_62226, Value(620.0), 0)) {
return Value(({ Value t135902 = add(base10_62227, Value((off3_62230 * ({ double t135900 = (0.018 + (0.034 * num(R3_62231))); (t135900 + (0.012 * num(q2_62232))); })))); (num(t135902) - (2.4 * num(({ const Value t135901[] = {Value(off3_62230), Value(0.0), Value(30.0)}; call(G.ease_225, undefined, t135901, uint32_t(3)); })))); }));
}
Value M7_62233 = ({ const Value t135903[] = {sd_62229, X_62225, z_62226}; call(G.crag_1819, undefined, t135903, uint32_t(3)); }); Value jag_62234 = ({ const Value t135904[] = {sd_62229, k_62228, X_62225, z_62226}; call(G.jags_1818, undefined, t135904, uint32_t(4)); });
return ({ Value t135907 = add(base10_62227, Value((less(z_62226, Value(1200.0), 0) ? ({ double t135905 = (16.0 + (26.0 * num(R3_62231))); (t135905 + (num(M7_62233) * (40.0 + (46.0 * num(jag_62234))))); }) : ({ double t135906 = (34.0 + (44.0 * num(R3_62231))); (t135906 + (num(M7_62233) * (84.0 + (116.0 * num(jag_62234))))); })))); add(t135907, Value((5.0 * num(q2_62232)))); });
}
// planes 62939
Value w10157(const Call& c) { Globals& G = *now_; (void)c;     Value K_63237 = c[0]; Value i_63238 = c[1]; Value T4_63239 = c[2]; 
const Value t138087 = T4_63239; needObject(t138087); Value r_63240 = get(t138087, NM(126), SITE(93827)); double n3_63241 = 6.0; Value white2_63242 = ({ const Value t138088 = T4_63239; ({ const Value t138089[] = {listed({Value(214.0), Value(214.0), Value(210.0)})}; invoke(t138088, NM(240), SITE(93828), t138089, uint32_t(1)); }); });
(void)({ const double t138090 = 0.8; set(get(K_63237, NM(128), SITE(93829)), NM(162), Value(t138090), SITE(93830)); t138090; });
{ double j_63243 = 0.0;
for (; (j_63243 < n3_63241); (j_63243 = (j_63243 + 1.0))) {
{
Value P14_63244 = ({ const Value t138092[] = {K_63237, ({ Value t138096 = ({ Value t138094 = get(T4_63239, NM(83), SITE(93831)); add(t138094, Value(({ double t138093 = ((j_63243 - (n3_63241 / 2.0)) * 52.0); (t138093 * num(get(T4_63239, NM(235), SITE(93832)))); }))); }); add(t138096, Value((6.0 * num(({ const Value t138095[] = {Value(j_63243)}; call(r_63240, undefined, t138095, uint32_t(1)); }))))); }), ({ Value t138098 = get(T4_63239, NM(8), SITE(93833)); add(t138098, Value(({ double t138097 = (double(i32(j_63243) & i32(1.0)) * 1.6); (t138097 * num(get(T4_63239, NM(235), SITE(93834)))); }))); }), Value(({ Value t138099 = get(T4_63239, NM(235), SITE(93835)); (num(t138099) * (truthy(double(i32(j_63243) & i32(1.0))) ? 1.06 : 0.98)); })), get(T4_63239, NM(48), SITE(93836))}; call(G.pen4_1892, undefined, t138092, uint32_t(5)); }); double big3_63245 = (less(({ const Value t138100[] = {Value((20.0 + j_63243))}; call(r_63240, undefined, t138100, uint32_t(1)); }), Value(0.3), 0) ? 1.25 : 1.0);
(void)({ const Value t138101 = P14_63244; ({ const Value t138102[] = {listed({listed({f10158((-3.0), 0.0, big3_63245), f10158((-3.0), 2.2, big3_63245)}), listed({f10158(3.0, 0.0, big3_63245), f10158(3.0, 2.2, big3_63245)}), listed({f10158(14.0, 0.0, big3_63245), f10158(14.0, 2.2, big3_63245)})}), get(T4_63239, NM(48), SITE(93837)), Value(0.9)}; invoke(t138101, NM(246), SITE(93838), t138102, uint32_t(3)); }); });
(void)({ const Value t138103 = P14_63244; ({ const Value t138104[] = {listed({f10158((-19.0), 5.6, big3_63245), f10158((-24.0), 13.0, big3_63245), f10158((-20.4), 13.0, big3_63245), f10158((-14.0), 6.0, big3_63245)}), ({ const Value t138105 = T4_63239; ({ const Value t138106[] = {({ Value t138108 = listed({listed({Value(178.0), Value(70.0), Value(56.0)}), listed({Value(54.0), Value(92.0), Value(132.0)}), listed({Value(206.0), Value(152.0), Value(62.0)}), listed({Value(92.0), Value(126.0), Value(104.0)}), listed({Value(208.0), Value(206.0), Value(200.0)}), listed({Value(120.0), Value(72.0), Value(110.0)})}); element(t138108, double(i32((num(({ const Value t138107[] = {Value((30.0 + j_63243))}; call(r_63240, undefined, t138107, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; invoke(t138105, NM(240), SITE(93839), t138106, uint32_t(1)); }); })}; invoke(t138103, NM(245), SITE(93840), t138104, uint32_t(2)); }); });
(void)({ const Value t138109 = P14_63244; ({ const Value t138110[] = {listed({f10158((-21.0), 5.4, big3_63245), f10158((-15.0), 6.0, big3_63245), f10158(15.0, 6.0, big3_63245), f10158(18.4, 4.8, big3_63245), f10158(19.6, 3.6, big3_63245), f10158(17.0, 2.4, big3_63245), f10158((-9.0), 2.2, big3_63245)}), white2_63242}; invoke(t138109, NM(245), SITE(93841), t138110, uint32_t(2)); }); });
(void)({ const Value t138111 = P14_63244; ({ const Value t138112[] = {listed({f10158((-20.0), 5.2, big3_63245), f10158((-25.0), 6.2, big3_63245), f10158((-23.0), 6.4, big3_63245), f10158((-15.0), 5.4, big3_63245)}), white2_63242}; invoke(t138111, NM(245), SITE(93842), t138112, uint32_t(2)); }); });
(void)({ const Value t138113 = P14_63244; ({ const Value t138114[] = {listed({f10158(4.0, 3.0, big3_63245), f10158((-7.0), 2.4, big3_63245), f10158((-9.6), 2.5, big3_63245), f10158((-2.0), 3.2, big3_63245)}), ({ const Value t138115 = T4_63239; ({ const Value t138116[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; invoke(t138115, NM(240), SITE(93843), t138116, uint32_t(1)); }); })}; invoke(t138113, NM(245), SITE(93844), t138114, uint32_t(2)); }); });
(void)({ const Value t138117 = P14_63244; ({ const Value t138118[] = {Value(((-1.4) * big3_63245)), Value((1.1 * big3_63245)), Value((3.4 * big3_63245)), Value((1.3 * big3_63245)), ({ const Value t138119 = T4_63239; ({ const Value t138120[] = {listed({Value(184.0), Value(172.0), Value(150.0)})}; invoke(t138119, NM(240), SITE(93845), t138120, uint32_t(1)); }); })}; invoke(t138117, NM(82), SITE(93846), t138118, uint32_t(5)); }); });
if (less(get(T4_63239, NM(235), SITE(93847)), Value(0.8), 1)) {
{
(void)({ Value t138124 = get(K_63237, NM(128), SITE(93849)); ({ const Value t138123 = ({ const Value t138121 = K_63237; ({ const Value t138122[] = {G.BLACK8_1887, Value(0.34)}; invoke(t138121, NM(233), SITE(93848), t138122, uint32_t(2)); }); }); set(t138124, NM(25), t138123, SITE(93850)); t138123; }); });
{ double e_63249 = (-10.0);
for (; (e_63249 < 14.0); (void)(e_63249 = (e_63249 + 1.7))) {
(void)({ const Value t138126 = get(K_63237, NM(128), SITE(93851)); ({ const Value t138127[] = {({ const Value t138128 = P14_63244; ({ const Value t138129[] = {Value((e_63249 * big3_63245))}; invoke(t138128, NM(83), SITE(93852), t138129, uint32_t(1)); }); }), ({ const Value t138130 = P14_63244; ({ const Value t138131[] = {Value((4.8 * big3_63245))}; invoke(t138130, NM(241), SITE(93853), t138131, uint32_t(1)); }); }), Value((0.8 * num(get(P14_63244, NM(235), SITE(93854))))), Value((0.7 * num(get(P14_63244, NM(235), SITE(93855)))))}; invoke(t138126, NM(44), SITE(93856), t138127, uint32_t(4)); }); });
} }
}
}
}
} }
return undefined;
}
// nap 63389
Value w10212(const Call& c) { Globals& G = *now_; (void)c;     Value K_63553 = c[0]; Value q2_63554 = c[1]; Value T4_63555 = c[2]; 
Value P14_63556 = ({ const Value t139178[] = {K_63553, q2_63554, T4_63555}; call(G.straight_1929, undefined, t139178, uint32_t(3)); });
(void)({ const Value t139179 = T4_63555; ({ const Value t139180[] = {get(T4_63555, NM(7), SITE(94578)), get(T4_63555, NM(8), SITE(94579)), Value(0.9)}; invoke(t139179, NM(315), SITE(94580), t139180, uint32_t(3)); }); });
(void)({ const Value t139181[] = {K_63553, P14_63556, Value((-0.3)), Value(Jmod(num(get(q2_63554, NM(110), SITE(94581))), 71.0))}; call(G.sleeper_1933, undefined, t139181, uint32_t(4)); });
if (less(({ const Value t139182 = T4_63555; ({ const Value t139183[] = {Value(3.0)}; invoke(t139182, NM(126), SITE(94582), t139183, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t139184[] = {K_63553, P14_63556, Value(2.0), get(q2_63554, NM(110), SITE(94583))}; call(G.lyingDog_1934, undefined, t139184, uint32_t(4)); });
}
if (less(({ const Value t139185 = T4_63555; ({ const Value t139186[] = {Value(4.0)}; invoke(t139185, NM(126), SITE(94584), t139186, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t139187 = P14_63556; ({ const Value t139188[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.54)), Value(0.5)}), listed({Value((-1.42)), Value(0.92)}), listed({Value((-0.98)), Value(0.92)}), listed({Value((-0.86)), Value(0.5)}), listed({Value((-0.9)), Value(0.0)})}), ({ const Value t139189 = T4_63555; ({ const Value t139190[] = {listed({Value(134.0), Value(92.0), Value(62.0)})}; invoke(t139189, NM(161), SITE(94585), t139190, uint32_t(1)); }); })}; invoke(t139187, NM(245), SITE(94586), t139188, uint32_t(2)); }); });
(void)({ const Value t139191 = P14_63556; ({ const Value t139192[] = {listed({listed({listed({Value((-1.54)), Value(0.3)}), listed({Value((-0.86)), Value(0.3)})}), listed({listed({Value((-1.53)), Value(0.66)}), listed({Value((-0.87)), Value(0.66)})})}), get(T4_63555, NM(239), SITE(94587)), Value(0.8)}; invoke(t139191, NM(246), SITE(94588), t139192, uint32_t(3)); }); });
(void)({ const Value t139193 = P14_63556; ({ const Value t139194[] = {Value((-1.32)), Value(0.92), Value(0.1), Value(0.22), ({ const Value t139195 = T4_63555; ({ const Value t139196[] = {listed({Value(90.0), Value(128.0), Value(104.0)})}; invoke(t139195, NM(161), SITE(94589), t139196, uint32_t(1)); }); })}; invoke(t139193, NM(82), SITE(94590), t139194, uint32_t(5)); }); });
}
}
return undefined;
}
// function 65051
Value w10345(const Call& c) { Globals& G = *now_; (void)c;     Value e_64102 = c[0]; 
return ({ const Value t140281 = ({ const Value t140280[] = {e_64102}; call(G.warm8_2004, undefined, t140280, uint32_t(1)); }); !truthy(t140281) ? t140281 : Value(less(get(get(e_64102, NM(120), SITE(95252)), NM(104), SITE(95253)), Value(19.0), 1)); });
}
// hidden 65715
Value w10384(const Call& c) { (void)c;     Value K_64229 = c[0]; Value X_64230 = c[1]; Value z_64231 = c[2]; Value H6_64232 = c[3]; 
Value eye4_64233 = (truthy(({ Value t140433 = ({ const Value t140429 = K_64229; ({ const Value t140430[] = {Value(0.0), Value(100.0)}; invoke(t140429, NM(297), SITE(95312), t140430, uint32_t(2)); }); }); (num(t140433) - num(({ const Value t140431 = K_64229; ({ const Value t140432[] = {Value(1.0), Value(100.0)}; invoke(t140431, NM(297), SITE(95313), t140432, uint32_t(2)); }); }))); })) ? ({ Value t140428 = ({ const Value t140415 = get(K_64229, NM(119), SITE(95303)); ({ const Value t140416[] = {X_64230}; invoke(t140415, NM(40), SITE(95304), t140416, uint32_t(1)); }); }); add(t140428, Value(({ double t140427 = ({ Value t140421 = get(K_64229, NM(612), SITE(95305)); (num(t140421) - num(({ const Value t140417 = K_64229; ({ const Value t140418[] = {({ const Value t140419 = get(K_64229, NM(119), SITE(95306)); ({ const Value t140420[] = {get(K_64229, NM(77), SITE(95307))}; invoke(t140419, NM(40), SITE(95308), t140420, uint32_t(1)); }); }), Value(100.0)}; invoke(t140417, NM(297), SITE(95309), t140418, uint32_t(2)); }); }))); }); (t140427 / ({ Value t140426 = ({ const Value t140422 = K_64229; ({ const Value t140423[] = {Value(1.0), Value(100.0)}; invoke(t140422, NM(297), SITE(95310), t140423, uint32_t(2)); }); }); (num(t140426) - num(({ const Value t140424 = K_64229; ({ const Value t140425[] = {Value(0.0), Value(100.0)}; invoke(t140424, NM(297), SITE(95311), t140425, uint32_t(2)); }); }))); })); }))); }) : Value(0.0));
double up6_64234 = 0.0;
{ double e_64235 = 56.0;
for (; ({ double t140435 = e_64235; (t140435 < (num(z_64231) - 20.0)); }); (void)(e_64235 = (e_64235 * 1.12))) {
{
double r_64236 = ({ Value t140437 = ({ double t140436 = e_64235; add(Value(t140436), get(K_64229, NM(285), SITE(95314))); }); (num(t140437) / num(add(z_64231, get(K_64229, NM(285), SITE(95315))))); });
(void)(up6_64234 = ({ double t140440 = up6_64234; Jmax(t140440, (num(add(Value(((num(({ const Value t140438 = get(K_64229, NM(78), SITE(95316)); ({ const Value t140439[] = {X_64230, Value(e_64235)}; invoke(t140438, NM(53), SITE(95317), t140439, uint32_t(2)); }); })) - num(eye4_64233)) / r_64236)), eye4_64233)) - num(H6_64232))); }));
}
} }
return Value(up6_64234);
}
// framing 66284
Value w10441(const Call& c) { Globals& G = *now_; (void)c;     Value K_64622 = c[0]; Value i_64623 = c[1]; Value T4_64624 = c[2]; 
Value P14_64625 = ({ const Value t141482[] = {K_64622, T4_64624}; call(G.kit3_2042, undefined, t141482, uint32_t(2)); }); Value w_64626 = listed({Value(214.0), Value(176.0), Value(116.0)});
{ double h4_64627 = 0.0;
for (; (h4_64627 < 2.0); (h4_64627 = (h4_64627 + 1.0))) {
{
double a2_64628 = ((-22.0) + (h4_64627 * 24.0)); Value l_64629 = Value(array()); bool done2_64630 = ({ double t141484 = h4_64627; (t141484 == Jmod(num(get(i_64623, NM(106), SITE(95931))), 2.0)); });
if (done2_64630) {
{
(void)({ const Value t141485 = P14_64625; ({ const Value t141486[] = {Value(a2_64628), Value(0.0), Value(17.0), Value(5.8), listed({Value(212.0), Value(214.0), Value(206.0)})}; invoke(t141485, NM(82), SITE(95932), t141486, uint32_t(5)); }); });
(void)({ const Value t141487 = P14_64625; ({ const Value t141488[] = {Value((a2_64628 + 2.0)), Value(3.6), Value(4.0), Value(1.0), Value(3.8), Value(0.0), Value(1.4), Value(1.4), Value(1.0), made(SHAPE(1279), {Value(1.0), Value(0.0), listed({Value(58.0), Value(56.0), Value(54.0)})})}; invoke(t141487, NM(254), SITE(95933), t141488, uint32_t(10)); }); });
(void)({ const Value t141489 = P14_64625; ({ const Value t141490[] = {Value((a2_64628 + 10.0)), Value(0.0), Value(5.0), Value(2.3), listed({Value(70.0), Value(62.0), Value(56.0)})}; invoke(t141489, NM(82), SITE(95934), t141490, uint32_t(5)); }); });
(void)({ const Value t141491 = P14_64625; ({ const Value t141492[] = {TX(7769), Value((a2_64628 + 5.0)), Value(1.6), Value(1.1), listed({Value(120.0), Value(150.0), Value(170.0)})}; invoke(t141491, NM(37), SITE(95935), t141492, uint32_t(5)); }); });
}
} else {
{
{ double e_64632 = 0.0;
for (; (e_64632 <= 12.0); (e_64632 = (e_64632 + 1.0))) {
(void)({ const Value t141494 = l_64629; ({ const Value t141495[] = {listed({listed({Value((a2_64628 + (e_64632 * 1.4))), Value(0.0)}), listed({Value((a2_64628 + (e_64632 * 1.4))), Value(5.8)})})}; invoke(t141494, NM(2), SITE(95936), t141495, uint32_t(1)); }); });
} }
(void)({ const Value t141496 = l_64629; ({ const Value t141497[] = {listed({listed({Value(a2_64628), Value(2.9)}), listed({Value((a2_64628 + 17.0)), Value(2.9)})}), listed({listed({Value(a2_64628), Value(5.8)}), listed({Value((a2_64628 + 17.0)), Value(5.8)})}), listed({listed({Value(a2_64628), Value(0.0)}), listed({Value((a2_64628 + 1.4)), Value(2.9)})}), listed({listed({Value((a2_64628 + 15.4)), Value(2.9)}), listed({Value((a2_64628 + 17.0)), Value(0.0)})})}; invoke(t141496, NM(2), SITE(95937), t141497, uint32_t(4)); }); });
(void)({ const Value t141498 = P14_64625; ({ const Value t141499[] = {l_64629, w_64626, Value(Jmax(1.1, (0.14 * num(get(P14_64625, NM(235), SITE(95938))))))}; invoke(t141498, NM(246), SITE(95939), t141499, uint32_t(3)); }); });
}
}
Value t_64631 = Value(array());
{ double e_64633 = 0.0;
for (; (e_64633 <= 6.0); (e_64633 = (e_64633 + 1.0))) {
(void)({ const Value t141501 = t_64631; ({ const Value t141502[] = {listed({listed({Value((a2_64628 + (e_64633 * 1.4))), Value(5.8)}), listed({Value((a2_64628 + 8.5)), Value(9.2)}), listed({Value(((a2_64628 + 17.0) - (e_64633 * 1.4))), Value(5.8)})})}; invoke(t141501, NM(2), SITE(95940), t141502, uint32_t(1)); }); });
} }
(void)({ const Value t141503 = P14_64625; ({ const Value t141504[] = {t_64631, w_64626, Value(Jmax(1.0, (0.12 * num(get(P14_64625, NM(235), SITE(95941))))))}; invoke(t141503, NM(246), SITE(95942), t141504, uint32_t(3)); }); });
}
} }
(void)({ const Value t141505 = P14_64625; ({ const Value t141506[] = {Value(28.0), Value(0.0), Value(5.0), Value(1.2), w_64626}; invoke(t141505, NM(82), SITE(95943), t141506, uint32_t(5)); }); });
(void)({ const Value t141507 = P14_64625; ({ const Value t141508[] = {Value(28.4), Value(1.2), Value(4.2), Value(0.8), w_64626}; invoke(t141507, NM(82), SITE(95944), t141508, uint32_t(5)); }); });
(void)({ const Value t141509 = P14_64625; ({ const Value t141510[] = {Value((-29.0)), Value(0.0), Value(1.2), Value(2.2), listed({Value(70.0), Value(130.0), Value(160.0)})}; invoke(t141509, NM(82), SITE(95945), t141510, uint32_t(5)); }); });
(void)({ const Value t141511[] = {K_64622, i_64623, Value((num(get(i_64623, NM(108), SITE(95946))) - 1.0)), listed({listed({Value((-10.0)), TX(1284), element(G.PAINT_2052, 2.0)}), listed({Value(20.0), TX(1284), element(G.PAINT_2052, 0.0), Value((-1.0))})})}; call(G.cars2_2049, undefined, t141511, uint32_t(4)); });
(void)({ const Value t141512[] = {K_64622, i_64623, Value((num(get(i_64623, NM(108), SITE(95947))) - 1.0)), listed({listed({Value(4.0), made(SHAPE(1299), {TX(625), Value(3.0), TX(7388), Value(1.0)})}), listed({Value(9.0), made(SHAPE(1299), {TX(625), Value(3.0), TX(7388), Value((-1.0))})}), listed({Value(26.0), made(SHAPE(1647), {TX(7770), Value(3.0), TX(7771), Value(1.0)})})})}; call(G.people3_2048, undefined, t141512, uint32_t(4)); });
return undefined;
}
// showgirls 67571
Value w10580(const Call& c) { Globals& G = *now_; (void)c;     Value K_65440 = c[0]; Value q2_65441 = c[1]; Value T4_65442 = c[2]; 
if (less(get(get(K_65440, NM(120), SITE(97301)), NM(103), SITE(97302)), Value(0.3), 1)) {
return undefined;
}
Value P14_65443 = f126(K_65440, T4_65442, undefined); Value c2_65444 = ({ Value t143663 = listed({listed({Value(214.0), Value(60.0), Value(110.0)}), listed({Value(80.0), Value(150.0), Value(190.0)}), listed({Value(236.0), Value(190.0), Value(70.0)})}); element(t143663, Jmod(std::fabs(num(get(q2_65441, NM(110), SITE(97303)))), 3.0)); }); double sw_65445 = (0.1 * std::sin((num(get(K_65440, NM(123), SITE(97304))) * 2.0)));
for (Walk t143664(listed({Value((-1.0)), Value(1.0)})); t143664.next();) { Value a2_65446 = t143664.now();
{
{ double e_65447 = 0.0;
for (; (e_65447 < 7.0); (e_65447 = (e_65447 + 1.0))) {
{
double u_65448 = ((-1.3) + ((e_65447 * 2.6) / 6.0));
(void)({ const Value t143666 = P14_65443; ({ const Value t143667[] = {listed({listed({listed({a2_65446, Value(1.4)}), listed({add(a2_65446, Value((std::sin(u_65448) * 0.62))), Value((1.45 + (std::cos(u_65448) * 0.72)))}), listed({add(a2_65446, Value((std::sin(u_65448) * (0.95 + (sw_65445 * 0.3))))), Value((1.35 + (std::cos(u_65448) * 1.1)))})})}), c2_65444, Value(Jmax(2.0, (0.22 * num(get(T4_65442, NM(235), SITE(97305))))))}; invoke(t143666, NM(246), SITE(97306), t143667, uint32_t(3)); }); });
}
} }
(void)({ const Value t143668 = K_65440; ({ const Value t143669[] = {add(get(q2_65441, NM(77), SITE(97307)), a2_65446), get(q2_65441, NM(108), SITE(97308)), ({ Obj* t143670 = object(5); copyInto(t143670, ({ const Value t143671 = K_65440; ({ const Value t143672[] = {add(get(q2_65441, NM(110), SITE(97309)), a2_65446)}; invoke(t143671, NM(353), SITE(97310), t143672, uint32_t(1)); }); })); t143670->put(NM(130), ({ const Value t143673 = K_65440; ({ const Value t143674[] = {c2_65444}; invoke(t143673, NM(233), SITE(97311), t143674, uint32_t(1)); }); })); t143670->put(NM(131), TX(7809)); t143670->put(NM(113), ((std::sin(num(add(Value((num(get(K_65440, NM(123), SITE(97312))) * 0.6)), a2_65446))) > 0.3) ? TX(959) : TX(61))); t143670->put(NM(114), Value((-num(a2_65446)))); Value{t143670}; })}; invoke(t143668, NM(125), SITE(97313), t143669, uint32_t(3)); }); });
(void)({ const Value t143675 = P14_65443; ({ const Value t143676[] = {listed({listed({listed({a2_65446, Value(1.86)}), listed({Value((num(a2_65446) - 0.1)), Value(2.4)})}), listed({listed({a2_65446, Value(1.86)}), listed({add(a2_65446, Value(0.12)), Value(2.42)})}), listed({listed({a2_65446, Value(1.86)}), listed({add(a2_65446, Value(0.02)), Value(2.5)})})}), c2_65444, Value(Jmax(1.6, (0.1 * num(get(T4_65442, NM(235), SITE(97314))))))}; invoke(t143675, NM(246), SITE(97315), t143676, uint32_t(3)); }); });
}
}
(void)({ const Value t143677[] = {K_65440, q2_65441, Value(4.0), made(SHAPE(210), {TX(624), Value((-1.0))}), Value(3.0)}; call(G.one4_2068, undefined, t143677, uint32_t(5)); });
(void)({ const Value t143678[] = {K_65440, q2_65441, Value(0.0), made(SHAPE(1288), {Value(1.0), TX(959)}), Value(4.0)}; call(G.one4_2068, undefined, t143678, uint32_t(5)); });
return undefined;
}
// hardhats 68104
Value w10640(const Call& c) { Globals& G = *now_; (void)c;     Value K_65752 = c[0]; Value q2_65753 = c[1]; Value T4_65754 = c[2]; 
(void)({ const Value t144452[] = {K_65752, q2_65753, Value((-4.4)), TX(1284), Value(5.6), TX(2097)}; call(G.lying2_2073, undefined, t144452, uint32_t(6)); });
{ double e_65755 = 0.0;
for (; (e_65755 < 4.0); (e_65755 = (e_65755 + 1.0))) {
(void)({ const Value t144454[] = {K_65752, q2_65753, Value((0.4 + (e_65755 * 1.1))), made(SHAPE(1696), {Value((truthy(double(i32(e_65755) & i32(1.0))) ? (-1.0) : 1.0)), Value(4.0), ({ Value t144455 = listed({TX(7863), TX(7771), TX(7860), TX(7863)}); element(t144455, e_65755); }), ({ Value t144456 = listed({TX(7860), TX(7861)}); element(t144456, double(i32(e_65755) & i32(1.0))); }), ((e_65755 == 1.0) ? TX(623) : ({ 0.0; undefined; })), ((e_65755 == 3.0) ? TX(59) : ({ 0.0; undefined; }))}), Value(e_65755)}; call(G.one4_2068, undefined, t144454, uint32_t(5)); });
} }
return undefined;
}
// beehives 68314
Value w10665(const Call& c) { Globals& G = *now_; (void)c;     Value K_65899 = c[0]; Value q2_65900 = c[1]; Value T4_65901 = c[2]; 
Value P14_65902 = f126(K_65899, T4_65901, undefined);
{ double e_65903 = 0.0;
for (; (e_65903 < 6.0); (e_65903 = (e_65903 + 1.0))) {
{
double a2_65904 = ((-3.4) + (e_65903 * 1.15)); double h4_65905 = (2.0 + double(i32(num(({ double t144814 = (e_65903 * 7.0); add(Value(t144814), get(q2_65900, NM(110), SITE(97998))); }))) & i32(1.0)));
{ double r_65906 = 0.0;
for (; (r_65906 < h4_65905); (r_65906 = (r_65906 + 1.0))) {
(void)({ const Value t144816 = P14_65902; ({ const Value t144817[] = {Value(a2_65904), Value((0.15 + (r_65906 * 0.42))), Value(0.8), Value(0.42), ({ Value t144819 = listed({listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(170.0), Value(190.0), Value(196.0)}), listed({Value(232.0), Value(214.0), Value(160.0)})}); element(t144819, Jmod(({ double t144818 = e_65903; (t144818 + r_65906); }), 3.0)); })}; invoke(t144816, NM(82), SITE(97999), t144817, uint32_t(5)); }); });
} }
(void)({ const Value t144820 = P14_65902; ({ const Value t144821[] = {Value((a2_65904 - 0.05)), Value((0.15 + (h4_65905 * 0.42))), Value(0.9), Value(0.08), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t144820, NM(82), SITE(98000), t144821, uint32_t(5)); }); });
}
} }
if (truthy(({ const Value t144822[] = {K_65899}; call(G.out5_2065, undefined, t144822, uint32_t(1)); }))) {
{
(void)({ const Value t144823[] = {K_65899, q2_65900, Value(4.6), made(SHAPE(1671), {Value((-1.0)), TX(7879), TX(7879), Value(2.0), TX(7879), TX(625)})}; call(G.one4_2068, undefined, t144823, uint32_t(4)); });
{ double e_65907 = 0.0;
for (; (e_65907 < 8.0); (e_65907 = (e_65907 + 1.0))) {
(void)({ const Value t144825 = P14_65902; ({ const Value t144826[] = {Value(({ double t144829 = ((-2.6) + (5.0 * num(({ const Value t144827[] = {Value(e_65907), Value(2.0)}; call(G.hash_226, undefined, t144827, uint32_t(2)); })))); (t144829 + (0.4 * std::sin(({ double t144828 = (num(get(K_65899, NM(123), SITE(98001))) * 3.0); (t144828 + (e_65907 * 2.0)); })))); })), Value(({ double t144832 = (1.5 + (0.7 * num(({ const Value t144830[] = {Value(e_65907), Value(3.0)}; call(G.hash_226, undefined, t144830, uint32_t(2)); })))); (t144832 + (0.3 * std::sin(({ double t144831 = (num(get(K_65899, NM(123), SITE(98002))) * 4.0); (t144831 + e_65907); })))); })), Value(0.035), listed({Value(110.0), Value(84.0), Value(40.0)}), Value(false)}; invoke(t144825, NM(231), SITE(98003), t144826, uint32_t(5)); }); });
} }
}
}
return undefined;
}
// javelinas 68392
Value w10672(const Call& c) { Globals& G = *now_; (void)c;     Value K_65944 = c[0]; Value q2_65945 = c[1]; Value T4_65946 = c[2]; 
(void)({ const Value t144984[] = {K_65944, q2_65945, TX(1299), Value((4.0 + double(i32((num(({ const Value t144985 = T4_65946; ({ const Value t144986[] = {Value(1.0)}; invoke(t144985, NM(126), SITE(98119), t144986, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(6.0), made(SHAPE(1705), {listed({TX(7880), TX(7881)}), Value(0.72), TX(7882)})}; call(G.flock_2078, undefined, t144984, uint32_t(6)); });
return undefined;
}
// watchtower 68914
Value w10721(const Call& c) { Globals& G = *now_; (void)c;     Value K_66284 = c[0]; Value i_66285 = c[1]; Value T4_66286 = c[2]; 
Value P14_66287 = ({ const Value t145902[] = {K_66284, ({ const Value t145903[] = {K_66284, i_66285, T4_66286}; call(G.atRoad_2086, undefined, t145903, uint32_t(3)); })}; call(G.kit4_2084, undefined, t145902, uint32_t(2)); }); Value q2_66288 = listed({Value(176.0), Value(140.0), Value(106.0)}); double H6_66289 = 20.6; Value c2_66290 = get(K_66284, NM(128), SITE(98661)); Value prof_66291 = listed({listed({Value((-4.7)), Value(0.0)}), listed({Value((-4.4)), Value(4.0)}), listed({Value((-4.0)), Value(12.0)}), listed({Value((-3.9)), Value(H6_66289)}), listed({Value(3.9), Value(H6_66289)}), listed({Value(4.0), Value(12.0)}), listed({Value(4.4), Value(4.0)}), listed({Value(4.7), Value(0.0)})});
(void)({ const Value t145904 = P14_66287; ({ const Value t145905[] = {listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(5.2)}), listed({Value(16.0), Value(5.2)}), listed({Value(16.8), Value(0.0)})}), listed({Value(168.0), Value(132.0), Value(100.0)})}; invoke(t145904, NM(245), SITE(98662), t145905, uint32_t(2)); }); });
(void)({ const Value t145906 = P14_66287; ({ const Value t145907[] = {listed({listed({Value(3.6), Value(5.0)}), listed({Value(4.0), Value(5.8)}), listed({Value(16.4), Value(5.8)}), listed({Value(16.6), Value(5.0)})}), ({ const Value t145908 = P14_66287; ({ const Value t145909[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; invoke(t145908, NM(249), SITE(98663), t145909, uint32_t(1)); }); })}; invoke(t145906, NM(245), SITE(98664), t145907, uint32_t(2)); }); });
{ double e_66292 = 0.0;
for (; (e_66292 < 5.0); (e_66292 = (e_66292 + 1.0))) {
(void)({ const Value t145911 = P14_66287; ({ const Value t145912[] = {Value((6.0 + (e_66292 * 2.3))), Value(4.6), Value(0.2), listed({Value(96.0), Value(74.0), Value(56.0)})}; invoke(t145911, NM(231), SITE(98665), t145912, uint32_t(4)); }); });
} }
(void)({ const Value t145913 = P14_66287; ({ const Value t145914[] = {Value(7.0), Value(1.4), Value(3.0), Value(1.0), Value(3.0), Value(0.0), Value(1.3), Value(1.5), get(i_66285, NM(106), SITE(98666)), made(SHAPE(427), {Value(1.0)})}; invoke(t145913, NM(254), SITE(98667), t145914, uint32_t(10)); }); });
(void)({ const Value t145915 = P14_66287; ({ const Value t145916[] = {prof_66291, q2_66288}; invoke(t145915, NM(245), SITE(98668), t145916, uint32_t(2)); }); });
(void)({ const Value t145917 = c2_66290; invoke(t145917, NM(31), SITE(98669), nullptr, uint32_t(0)); });
(void)({ const Value t145918 = P14_66287; ({ const Value t145919[] = {prof_66291}; invoke(t145918, NM(244), SITE(98670), t145919, uint32_t(1)); }); });
(void)({ const Value t145920 = c2_66290; invoke(t145920, NM(290), SITE(98671), nullptr, uint32_t(0)); });
{ double y_66293 = 0.0; double j_66294 = 0.0;
for (; (y_66293 < H6_66289); (void)(y_66293 = (y_66293 + 0.52)), (j_66294 = (j_66294 + 1.0))) {
{
double x_66295 = ((-5.0) + (0.4 * num(({ const Value t145922[] = {Value(j_66294), Value(1.0)}; call(G.hash_226, undefined, t145922, uint32_t(2)); }))));
while ((x_66295 < 5.0)) {
{
double w_66296 = (0.5 + (0.9 * num(({ const Value t145923[] = {Value(j_66294), Value(double(i32((x_66295 * 10.0)) | i32(0.0)))}; call(G.hash_226, undefined, t145923, uint32_t(2)); })))); Value v_66297 = ({ const Value t145924[] = {Value(j_66294), Value(double(i32((x_66295 * 7.0)) | i32(0.0))), Value(3.0)}; call(G.hash_226, undefined, t145924, uint32_t(3)); });
if (less(v_66297, Value(0.66), 0)) {
{
(void)({ const Value t145925 = P14_66287; ({ const Value t145926[] = {Value(x_66295), Value(y_66293), Value((w_66296 - 0.06)), Value(0.46), (less(v_66297, Value(0.2), 0) ? listed({Value(148.0), Value(108.0), Value(80.0)}) : (less(v_66297, Value(0.42), 0) ? listed({Value(196.0), Value(162.0), Value(126.0)}) : listed({Value(166.0), Value(126.0), Value(94.0)}))), Value(false)}; invoke(t145925, NM(82), SITE(98672), t145926, uint32_t(6)); }); });
}
}
(void)(x_66295 = (x_66295 + w_66296));
}
}
}
} }
(void)({ const Value t145927 = P14_66287; ({ const Value t145928[] = {({ const Value t145929 = global(NM(154), SITE(98673)); ({ const Value t145930[] = {made(SHAPE(11), {Value(40.0)}), Value(function(w10722, "", 2, {}, 2))}; invoke(t145929, NM(100), SITE(98674), t145930, uint32_t(2)); }); }), ({ const Value t145931 = K_66284; ({ const Value t145932[] = {get(get(K_66284, NM(171), SITE(98675)), NM(78), SITE(98676)), Value(0.3)}; invoke(t145931, NM(233), SITE(98677), t145932, uint32_t(2)); }); }), Value(0.7)}; invoke(t145927, NM(246), SITE(98678), t145928, uint32_t(3)); }); });
(void)({ const Value t145933 = c2_66290; invoke(t145933, NM(38), SITE(98679), nullptr, uint32_t(0)); });
(void)({ const Value t145934 = P14_66287; ({ const Value t145935[] = {Value((-4.3)), Value((H6_66289 - 0.3)), Value(8.6), Value(1.2), listed({Value(186.0), Value(150.0), Value(116.0)})}; invoke(t145934, NM(82), SITE(98680), t145935, uint32_t(5)); }); });
for (Walk t145936(listed({listed({Value((-1.0)), Value(0.0), Value(1.6), Value(2.6)}), listed({Value((-2.4)), Value(5.0), Value(0.7), Value(1.4)}), listed({Value(1.4), Value(7.6), Value(0.8), Value(1.5)}), listed({Value((-0.6)), Value(10.6), Value(0.8), Value(1.3)}), listed({Value(2.2), Value(12.0), Value(0.6), Value(1.2)})})); t145936.next();) { const Value t145937 = listOf(t145936.now()); Value a2_66300 = element(t145937, 0.0); Value b_66301 = element(t145937, 1.0); Value w_66302 = element(t145937, 2.0); Value h4_66303 = element(t145937, 3.0);
(void)({ const Value t145938 = P14_66287; ({ const Value t145939[] = {a2_66300, b_66301, w_66302, h4_66303, ({ const Value t145940 = K_66284; ({ const Value t145941[] = {({ const Value t145942 = K_66284; ({ const Value t145943[] = {({ const Value t145944 = get(K_66284, NM(171), SITE(98681)); ({ const Value t145945[] = {listed({Value(58.0), Value(48.0), Value(44.0)})}; invoke(t145944, NM(267), SITE(98682), t145945, uint32_t(1)); }); }), G.WARM4_394, Value((0.7 * num(({ const Value t145946 = get(K_66284, NM(171), SITE(98683)); ({ const Value t145947[] = {({ const Value t145948[] = {b_66301, Value(1.0)}; call(G.hash_226, undefined, t145948, uint32_t(2)); }), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t145946, NM(101), SITE(98684), t145947, uint32_t(4)); }); }))))}; invoke(t145942, NM(234), SITE(98685), t145943, uint32_t(3)); }); })}; invoke(t145940, NM(233), SITE(98686), t145941, uint32_t(1)); }); })}; invoke(t145938, NM(82), SITE(98687), t145939, uint32_t(5)); }); });
}
{ double e_66304 = 0.0;
for (; (e_66304 < 5.0); (e_66304 = (e_66304 + 1.0))) {
(void)({ const Value t145950 = P14_66287; ({ const Value t145951[] = {Value(((-3.4) + (e_66304 * 1.45))), Value(16.6), Value(1.0), Value(1.9), ({ const Value t145952 = K_66284; ({ const Value t145953[] = {({ const Value t145954 = K_66284; ({ const Value t145955[] = {({ const Value t145956 = get(K_66284, NM(171), SITE(98688)); ({ const Value t145957[] = {listed({Value(70.0), Value(80.0), Value(86.0)})}; invoke(t145956, NM(267), SITE(98689), t145957, uint32_t(1)); }); }), G.WARM4_394, Value((0.7 * num(({ const Value t145958 = get(K_66284, NM(171), SITE(98690)); ({ const Value t145959[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t145958, NM(101), SITE(98691), t145959, uint32_t(4)); }); }))))}; invoke(t145954, NM(234), SITE(98692), t145955, uint32_t(3)); }); })}; invoke(t145952, NM(233), SITE(98693), t145953, uint32_t(1)); }); })}; invoke(t145950, NM(82), SITE(98694), t145951, uint32_t(5)); }); });
} }
(void)({ const Value t145960 = P14_66287; ({ const Value t145961[] = {Value((-9.5)), Value(0.0), Value(4.4), TX(109), Value(2.0)}; invoke(t145960, NM(261), SITE(98695), t145961, uint32_t(5)); }); });
(void)({ const Value t145962 = P14_66287; ({ const Value t145963[] = {Value(21.0), Value(0.0), Value(5.0), TX(109), Value(5.0)}; invoke(t145962, NM(261), SITE(98696), t145963, uint32_t(5)); }); });
(void)({ const Value t145964[] = {K_66284, i_66285, Value((num(get(i_66285, NM(108), SITE(98697))) - 0.6)), listed({listed({Value((-6.4)), made(SHAPE(187), {Value(1.0), TX(624)})}), listed({Value(1.2), made(SHAPE(183), {Value((-1.0))})}), listed({Value(9.0), made(SHAPE(183), {Value(1.0)})}), listed({Value(10.0), made(SHAPE(1596), {Value((-1.0)), Value(2.0), TX(7867)})})})}; call(G.people4_2087, undefined, t145964, uint32_t(4)); });
(void)({ const Value t145965[] = {K_66284, i_66285, Value((num(get(i_66285, NM(108), SITE(98698))) - 0.4)), listed({listed({Value(27.0), TX(2056), TX(1963)}), listed({Value(33.0), TX(312), TX(7790), Value(1.0), Value(7.0)})})}; call(G.cars3_2088, undefined, t145965, uint32_t(4)); });
return undefined;
}
// set5 69733
Value w10759(const Call& c) { (void)c;     Value n3_66447 = c[0]; Value f3_66448 = c[1]; 
return ({ const Value t146260 = global(NM(154), SITE(98901)); ({ const Value t146261[] = {made(SHAPE(11), {n3_66447}), Value(function(w10760, "", 2, {f3_66448}, 2))}; invoke(t146260, NM(100), SITE(98902), t146261, uint32_t(2)); }); });
}
// roofbags 70188
Value w10833(const Call& c) { Globals& G = *now_; (void)c;     Value c2_66761 = c[0]; Value a2_66762 = c[1]; Value b_66763 = c[2]; Value y_66764 = c[3]; 
Value x_66765 = a2_66762;
{ double i_66766 = 0.0;
for (; ({ Value t146683 = x_66765; less(t146683, Value((num(b_66763) - 0.3)), 0); }); (i_66766 = (i_66766 + 1.0))) {
{
double w_66767 = (0.42 + (0.4 * num(({ const Value t146684[] = {Value(i_66766), Value(5.0)}; call(G.hash_226, undefined, t146684, uint32_t(2)); })))); double h4_66768 = (0.26 + (0.34 * num(({ const Value t146685[] = {Value(i_66766), Value(6.0)}; call(G.hash_226, undefined, t146685, uint32_t(2)); }))));
(void)({ const Value t146686 = c2_66761; ({ const Value t146687[] = {x_66765, add(y_66764, Value(0.05)), Value(Jmin(w_66767, (num(b_66763) - num(x_66765)))), Value(h4_66768)}; invoke(t146686, NM(214), SITE(99016), t146687, uint32_t(4)); }); });
if (less(({ const Value t146688[] = {Value(i_66766), Value(7.0)}; call(G.hash_226, undefined, t146688, uint32_t(2)); }), Value(0.4), 0)) {
(void)({ const Value t146689 = c2_66761; ({ const Value t146690[] = {add(x_66765, Value(0.06)), add(add(y_66764, Value(0.05)), Value(h4_66768)), Value((w_66767 * 0.6)), Value(0.2)}; invoke(t146689, NM(214), SITE(99017), t146690, uint32_t(4)); }); });
}
(void)(x_66765 = add(x_66765, Value((w_66767 + 0.03))));
}
} }
(void)({ const Value t146691 = c2_66761; ({ const Value t146692[] = {a2_66762, add(y_66764, Value(0.05))}; invoke(t146691, NM(166), SITE(99018), t146692, uint32_t(2)); }); });
(void)({ const Value t146693 = c2_66761; ({ const Value t146694[] = {b_66763, add(y_66764, Value(0.05))}; invoke(t146693, NM(165), SITE(99019), t146694, uint32_t(2)); }); });
return Value(true);
}
// nest 71078
Value w10974(const Call& c) { Globals& G = *now_; (void)c;     Value K_67442 = c[0]; Value i_67443 = c[1]; Value T4_67444 = c[2]; 
if (!truthy(({ const Value t148420[] = {K_67442, i_67443, Value((-9.0)), Value(9.0)}; call(G.wide2_2182, undefined, t148420, uint32_t(4)); }))) {
return undefined;
}
Value P14_67445 = ({ const Value t148421[] = {K_67442, i_67443, T4_67444}; call(G.at5_2181, undefined, t148421, uint32_t(3)); });
(void)({ Value t148424 = get(i_67443, NM(77), SITE(100126)); Value t148425 = get(i_67443, NM(108), SITE(100127)); double t148426 = (10.0 + (2.0 * num(({ const Value t148422 = T4_67444; ({ const Value t148423[] = {Value(1.0)}; invoke(t148422, NM(126), SITE(100128), t148423, uint32_t(1)); }); })))); Value t148427 = get(i_67443, NM(106), SITE(100129)); f2608(K_67442, TX(1972), t148424, t148425, Value(t148426), t148427, get(T4_67444, NM(240), SITE(100130)), undefined, undefined); });
(void)({ Value t148428 = get(T4_67444, NM(240), SITE(100131)); f2618(K_67442, P14_67445, t148428, (-0.9), 4.4, 2.7, 2.0, get(i_67443, NM(106), SITE(100132))); });
if (less(({ const Value t148429 = T4_67444; ({ const Value t148430[] = {Value(2.0)}; invoke(t148429, NM(126), SITE(100133), t148430, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ Value t148431 = get(T4_67444, NM(240), SITE(100134)); f2618(K_67442, P14_67445, t148431, 3.0, 4.9, 1.3, 1.1, add(get(i_67443, NM(106), SITE(100135)), Value(1.0))); });
}
if (less(({ const Value t148432 = T4_67444; ({ const Value t148433[] = {Value(3.0)}; invoke(t148432, NM(126), SITE(100136), t148433, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t148434[] = {K_67442, ({ const Value t148435[] = {K_67442, get(i_67443, NM(106), SITE(100137)), Value(0.0)}; call(G.day10_2144, undefined, t148435, uint32_t(3)); }), Value(function(w10975, "", 0, {K_67442, i_67443}, 2))}; call(G.show_2146, undefined, t148434, uint32_t(3)); });
}
return undefined;
}
// sandtown 71564
Value w11019(const Call& c) { Globals& G = *now_; (void)c;     Value K_67740 = c[0]; Value i_67741 = c[1]; Value T4_67742 = c[2]; 
if (!truthy(({ const Value t149465[] = {K_67740, i_67741, Value((-40.0)), Value(40.0)}; call(G.wide2_2182, undefined, t149465, uint32_t(4)); }))) {
return undefined;
}
Value sandc_67743 = ({ const Value t149466 = K_67740; ({ const Value t149467[] = {({ const Value t149468 = K_67740; ({ const Value t149469[] = {get(i_67741, NM(108), SITE(100863)), ({ const Value t149470 = get(K_67740, NM(171), SITE(100864)); ({ const Value t149471[] = {listed({Value(212.0), Value(162.0), Value(118.0)})}; invoke(t149470, NM(267), SITE(100865), t149471, uint32_t(1)); }); })}; invoke(t149468, NM(284), SITE(100866), t149469, uint32_t(2)); }); })}; invoke(t149466, NM(233), SITE(100867), t149467, uint32_t(1)); }); });
{ double e_67744 = 0.0;
for (; (e_67744 < 4.0); (e_67744 = (e_67744 + 1.0))) {
{
Value P14_67745 = ({ const Value t149473[] = {K_67740, i_67741, T4_67742, Value(((-30.0) + (e_67744 * 17.0)))}; call(G.at5_2181, undefined, t149473, uint32_t(4)); }); double up6_67746 = Jmod(e_67744, 2.0); double w_67747 = (9.0 + (3.0 * num(({ const Value t149474 = T4_67742; ({ const Value t149475[] = {Value(e_67744)}; invoke(t149474, NM(126), SITE(100868), t149475, uint32_t(1)); }); })))); double h4_67748 = (3.6 + (up6_67746 * 3.2)); Value wall4_67749 = ({ const Value t149476 = T4_67742; ({ const Value t149477[] = {({ Value t149478 = listed({listed({Value(214.0), Value(184.0), Value(146.0)}), listed({Value(196.0), Value(168.0), Value(140.0)}), listed({Value(220.0), Value(200.0), Value(168.0)}), listed({Value(204.0), Value(160.0), Value(128.0)})}); element(t149478, e_67744); })}; invoke(t149476, NM(240), SITE(100869), t149477, uint32_t(1)); }); });
(void)({ const Value t149479 = P14_67745; ({ const Value t149480[] = {Value(0.0), Value(0.0), Value(w_67747), Value(h4_67748), wall4_67749}; invoke(t149479, NM(82), SITE(100870), t149480, uint32_t(5)); }); });
(void)({ const Value t149481 = P14_67745; ({ const Value t149482[] = {listed({listed({Value((-0.4)), Value(h4_67748)}), listed({Value((w_67747 * 0.24)), Value((h4_67748 + 2.4))}), listed({Value((w_67747 * 0.5)), Value((h4_67748 + 2.2))}), listed({Value((w_67747 * 0.56)), Value((h4_67748 + 1.1))}), listed({Value((w_67747 * 0.7)), Value((h4_67748 + 2.3))}), listed({Value((w_67747 + 0.4)), Value(h4_67748)})}), ({ const Value t149483 = T4_67742; ({ const Value t149484[] = {listed({Value(140.0), Value(96.0), Value(80.0)})}; invoke(t149483, NM(240), SITE(100871), t149484, uint32_t(1)); }); })}; invoke(t149481, NM(245), SITE(100872), t149482, uint32_t(2)); }); });
{ double q2_67751 = 0.0;
for (; (q2_67751 < 3.0); (q2_67751 = (q2_67751 + 1.0))) {
{ double u_67752 = 0.0;
for (; (u_67752 <= up6_67746); (u_67752 = (u_67752 + 1.0))) {
(void)({ const Value t149487 = P14_67745; ({ const Value t149488[] = {Value((w_67747 * (0.12 + (0.3 * q2_67751)))), Value((1.2 + (u_67752 * 3.2))), Value(1.1), Value(1.6), ({ const Value t149489 = T4_67742; ({ const Value t149490[] = {listed({Value(54.0), Value(46.0), Value(46.0)})}; invoke(t149489, NM(240), SITE(100873), t149490, uint32_t(1)); }); })}; invoke(t149487, NM(82), SITE(100874), t149488, uint32_t(5)); }); });
} }
} }
Value l_67750 = listed({listed({Value((-3.0)), Value((-0.2))})});
{ double q2_67753 = 0.0;
for (; (q2_67753 <= 10.0); (q2_67753 = (q2_67753 + 1.0))) {
(void)({ const Value t149492 = l_67750; ({ const Value t149493[] = {listed({Value(((-3.0) + ((q2_67753 * (w_67747 + 5.0)) / 10.0))), Value(Jmax(0.0, ({ double t149498 = ({ double t149496 = (1.2 + (1.3 * num(({ const Value t149494 = T4_67742; ({ const Value t149495[] = {Value((e_67744 + 20.0))}; invoke(t149494, NM(126), SITE(100875), t149495, uint32_t(1)); }); })))); (t149496 * Jpow(std::sin(((q2_67753 / 10.0) * M_PI)), 0.8)); }); (t149498 * (0.7 + (0.5 * std::sin(({ double t149497 = (q2_67753 * 0.9); (t149497 + e_67744); }))))); })))})}; invoke(t149492, NM(2), SITE(100876), t149493, uint32_t(1)); }); });
} }
(void)({ const Value t149499 = l_67750; ({ const Value t149500[] = {listed({Value((w_67747 + 2.0)), Value((-0.2))})}; invoke(t149499, NM(2), SITE(100877), t149500, uint32_t(1)); }); });
(void)({ const Value t149501 = P14_67745; ({ const Value t149502[] = {l_67750, sandc_67743, Value(false)}; invoke(t149501, NM(245), SITE(100878), t149502, uint32_t(3)); }); });
}
} }
return undefined;
}
// r 71999
Value f11030(double n3_67807, Value i_67797) { Globals& G = *now_; 
return ({ const Value t149705[] = {get(i_67797, NM(106), SITE(101016)), Value(n3_67807)}; call(G.hash_226, undefined, t149705, uint32_t(2)); });
}
// function 72020
Value w11031(const Call& c) { (void)c;     Value a2_67812 = c[0]; 
return listed({listed({Value((num(a2_67812) * 0.5)), Value(6.5)}), listed({a2_67812, Value(2.9)})});
}
// shoes 72451
Value w11099(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68030 = c[0]; 
const Value t150277 = S37_68030; needObject(t150277); Value P14_68031 = get(t150277, NM(633), SITE(101379)); Value mat5_68032 = get(t150277, NM(240), SITE(101380)); Value r_68033 = get(t150277, NM(126), SITE(101381));
(void)({ const Value t150278 = P14_68031; ({ const Value t150279[] = {listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-1.9)), Value(0.5)}), listed({Value(1.9), Value(0.5)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t150280[] = {listed({Value(64.0), Value(96.0), Value(140.0)})}; call(mat5_68032, undefined, t150280, uint32_t(1)); })}; invoke(t150278, NM(245), SITE(101382), t150279, uint32_t(2)); }); });
(void)({ const Value t150281 = S37_68030; ({ const Value t150282[] = {Value(function(w11100, "", 0, {P14_68031, mat5_68032, S37_68030}, 2))}; invoke(t150281, NM(1034), SITE(101383), t150282, uint32_t(1)); }); });
(void)({ const Value t150283[] = {S37_68030, Value((-0.7))}; call(G.seller_2218, undefined, t150283, uint32_t(2)); });
(void)({ const Value t150284[] = {S37_68030, listed({Value(1.2)})}; call(G.buyers_2219, undefined, t150284, uint32_t(2)); });
if (less(({ const Value t150285[] = {Value(9.0)}; call(r_68033, undefined, t150285, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t150286[] = {S37_68030, Value(1.6), ({ const Value t150287 = S37_68030; ({ const Value t150288[] = {G.CLOTHS_2204, Value(2.0)}; invoke(t150287, NM(919), SITE(101384), t150288, uint32_t(2)); }); })}; call(G.sunshade_6264, undefined, t150286, uint32_t(3)); });
}
return undefined;
}
// mats 72610
Value w11120(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68102 = c[0]; 
const Value t150522 = S37_68102; needObject(t150522); Value P14_68103 = get(t150522, NM(633), SITE(101510)); Value mat5_68104 = get(t150522, NM(240), SITE(101511));
{ double e_68105 = 0.0;
for (; (e_68105 < 5.0); (e_68105 = (e_68105 + 1.0))) {
{
double x_68106 = ((-1.8) + (e_68105 * 0.5)); double h4_68107 = (1.5 + (0.3 * num(({ const Value t150524 = S37_68102; ({ const Value t150525[] = {Value((10.0 + e_68105))}; invoke(t150524, NM(126), SITE(101512), t150525, uint32_t(1)); }); }))));
(void)({ const Value t150526 = P14_68103; ({ const Value t150527[] = {listed({listed({Value((x_68106 - 0.17)), Value(0.0)}), listed({Value((x_68106 - 0.13)), Value(h4_68107)}), listed({Value((x_68106 + 0.15)), Value(h4_68107)}), listed({Value((x_68106 + 0.19)), Value(0.0)})}), ({ const Value t150528[] = {({ Value t150530 = listed({listed({Value(212.0), Value(184.0), Value(126.0)}), listed({Value(190.0), Value(96.0), Value(66.0)}), listed({Value(222.0), Value(200.0), Value(146.0)}), listed({Value(110.0), Value(122.0), Value(92.0)})}); element(t150530, Jmod(num(({ double t150529 = e_68105; add(Value(t150529), get(S37_68102, NM(110), SITE(101513))); })), 4.0)); })}; call(mat5_68104, undefined, t150528, uint32_t(1)); })}; invoke(t150526, NM(245), SITE(101514), t150527, uint32_t(2)); }); });
}
} }
(void)({ const Value t150531 = S37_68102; ({ const Value t150532[] = {Value(function(w11121, "", 0, {P14_68103, mat5_68104, S37_68102}, 2))}; invoke(t150531, NM(1034), SITE(101515), t150532, uint32_t(1)); }); });
(void)({ const Value t150533[] = {S37_68102, Value(0.4)}; call(G.seller_2218, undefined, t150533, uint32_t(2)); });
(void)({ const Value t150534[] = {S37_68102, listed({Value(3.0)})}; call(G.buyers_2219, undefined, t150534, uint32_t(2)); });
return undefined;
}
// basketboats 74940
Value w11286(const Call& c) { Globals& G = *now_; (void)c;     Value K_69321 = c[0]; Value q2_69322 = c[1]; Value T4_69323 = c[2]; 
Value P14_69324 = ({ const Value t153873[] = {K_69321, get(T4_69323, NM(7), SITE(103679)), get(T4_69323, NM(8), SITE(103680)), get(T4_69323, NM(235), SITE(103681)), get(T4_69323, NM(239), SITE(103682))}; call(G.pen5_2241, undefined, t153873, uint32_t(5)); }); Value f3_69325 = get(T4_69323, NM(161), SITE(103683)); double n3_69326 = (3.0 + double(i32((num(({ const Value t153874 = T4_69323; ({ const Value t153875[] = {Value(1.0)}; invoke(t153874, NM(126), SITE(103684), t153875, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const double t153876 = 0.9; set(get(K_69321, NM(128), SITE(103685)), NM(162), Value(t153876), SITE(103686)); t153876; });
{ double j_69327 = 0.0;
for (; (j_69327 < n3_69326); (j_69327 = (j_69327 + 1.0))) {
{
double a2_69328 = ((j_69327 - (n3_69326 / 2.0)) * 2.6);
(void)({ const Value t153878 = P14_69324; ({ const Value t153879[] = {listed({listed({Value((a2_69328 - 1.05)), Value(0.0)}), listed({Value((a2_69328 - 1.0)), Value(0.82), Value(a2_69328), Value(0.85)}), listed({Value((a2_69328 + 1.0)), Value(0.82), Value((a2_69328 + 1.05)), Value(0.0)})}), ({ const Value t153880[] = {listed({Value(172.0), Value(136.0), Value(92.0)})}; call(f3_69325, undefined, t153880, uint32_t(1)); })}; invoke(t153878, NM(481), SITE(103687), t153879, uint32_t(2)); }); });
if (less(get(T4_69323, NM(235), SITE(103688)), Value(3.4), 1)) {
for (Walk t153881(listed({Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6)})); t153881.next();) { Value u_69329 = t153881.now();
(void)({ const Value t153882 = P14_69324; ({ const Value t153883[] = {listed({listed({add(Value(a2_69328), u_69329), Value(0.02)}), listed({Value((a2_69328 + (num(u_69329) * 0.7))), Value(0.5), Value((a2_69328 + (num(u_69329) * 0.3))), Value(0.82)})}), null, ({ const Value t153884 = K_69321; ({ const Value t153885[] = {G.BLACK11_2233, Value(0.2)}; invoke(t153884, NM(233), SITE(103689), t153885, uint32_t(2)); }); })}; invoke(t153882, NM(481), SITE(103690), t153883, uint32_t(3)); }); });
}
}
}
} }
{
Value X_69330 = ({ Value t153886 = add(get(q2_69322, NM(77), SITE(103691)), Value(7.0)); add(t153886, Value((3.0 * std::sin((num(get(K_69321, NM(123), SITE(103692))) * 0.1))))); }); const Value t153888 = listOf(({ const Value t153887[] = {K_69321, X_69330, get(q2_69322, NM(108), SITE(103693))}; call(G.foot4_2283, undefined, t153887, uint32_t(3)); })); Value x_69331 = element(t153888, 0.0); Value y_69332 = element(t153888, 1.0); Value m3_69333 = element(t153888, 2.0); Value Q2_69334 = ({ const Value t153889[] = {K_69321, x_69331, y_69332, m3_69333, get(T4_69323, NM(239), SITE(103694))}; call(G.pen5_2241, undefined, t153889, uint32_t(5)); });
(void)({ const Value t153890 = K_69321; ({ const Value t153891[] = {X_69330, get(q2_69322, NM(108), SITE(103695)), ({ Obj* t153892 = object(3); copyInto(t153892, ({ const Value t153893 = K_69321; ({ const Value t153894[] = {get(q2_69322, NM(110), SITE(103696))}; invoke(t153893, NM(353), SITE(103697), t153894, uint32_t(1)); }); })); t153892->put(NM(111), Value((num(get(K_69321, NM(123), SITE(103698))) * 2.4))); t153892->put(NM(114), Value(((std::cos((num(get(K_69321, NM(123), SITE(103699))) * 0.1)) > 0.0) ? 1.0 : (-1.0)))); Value{t153892}; })}; invoke(t153890, NM(125), SITE(103700), t153891, uint32_t(3)); }); });
(void)({ const Value t153895 = Q2_69334; ({ const Value t153896[] = {listed({listed({Value((-1.05)), Value(1.3)}), listed({Value((-1.0)), Value(2.2), Value(0.0), Value(2.2)}), listed({Value(1.0), Value(2.2), Value(1.05), Value(1.3)})}), ({ const Value t153897[] = {listed({Value(180.0), Value(144.0), Value(98.0)})}; call(f3_69325, undefined, t153897, uint32_t(1)); })}; invoke(t153895, NM(481), SITE(103701), t153896, uint32_t(2)); }); });
}
return undefined;
}
// netmenders 74967
Value w11288(const Call& c) { Globals& G = *now_; (void)c;     Value K_69344 = c[0]; Value q2_69345 = c[1]; Value T4_69346 = c[2]; 
Value P14_69347 = ({ const Value t153913[] = {K_69344, get(T4_69346, NM(7), SITE(103717)), get(T4_69346, NM(8), SITE(103718)), get(T4_69346, NM(235), SITE(103719)), get(T4_69346, NM(239), SITE(103720))}; call(G.pen5_2241, undefined, t153913, uint32_t(5)); });
(void)({ const Value t153914 = P14_69347; ({ const Value t153915[] = {listed({listed({Value((-1.6)), Value(0.1)}), listed({Value(0.0), Value(1.1), Value(1.8), Value(0.1)})}), ({ const Value t153916 = T4_69346; ({ const Value t153917[] = {listed({Value(92.0), Value(146.0), Value(150.0)})}; invoke(t153916, NM(161), SITE(103721), t153917, uint32_t(1)); }); })}; invoke(t153914, NM(481), SITE(103722), t153915, uint32_t(2)); }); });
if (less(get(T4_69346, NM(235), SITE(103723)), Value(3.0), 1)) {
{
Value l_69348 = Value(array());
{ double e_69352 = 1.0;
for (; (e_69352 < 14.0); (e_69352 = (e_69352 + 1.0))) {
{
double a2_69353 = ((-1.6) + (e_69352 * 0.243)); Value b_69354 = ({ const Value t153919[] = {Value((a2_69353 + 0.5)), Value((-1.6)), Value(1.8)}; call(G.clamp4_222, undefined, t153919, uint32_t(3)); }); Value d_69355 = ({ const Value t153920[] = {Value((a2_69353 - 0.5)), Value((-1.6)), Value(1.8)}; call(G.clamp4_222, undefined, t153920, uint32_t(3)); });
(void)({ const Value t153921 = l_69348; ({ const Value t153922[] = {listed({listed({Value(a2_69353), Value(0.1)}), listed({Value((num(add(Value(a2_69353), b_69354)) / 2.0)), Value(Jmin(f11289((num(add(Value(a2_69353), b_69354)) / 2.0)), 0.55))})}), listed({listed({Value(a2_69353), Value(0.1)}), listed({Value((num(add(Value(a2_69353), d_69355)) / 2.0)), Value(Jmin(f11289((num(add(Value(a2_69353), d_69355)) / 2.0)), 0.55))})})}; invoke(t153921, NM(2), SITE(103724), t153922, uint32_t(2)); }); });
}
} }
(void)({ const Value t153923 = P14_69347; ({ const Value t153924[] = {l_69348, ({ const Value t153925 = K_69344; ({ const Value t153926[] = {G.BLACK11_2233, Value(0.22)}; invoke(t153925, NM(233), SITE(103725), t153926, uint32_t(2)); }); }), Value(0.6)}; invoke(t153923, NM(246), SITE(103726), t153924, uint32_t(3)); }); });
}
}
for (Walk t153927(listed({Value((-2.2)), Value(2.3)})); t153927.next();) { Value a2_69356 = t153927.now();
(void)({ const Value t153928[] = {K_69344, add(get(q2_69345, NM(77), SITE(103727)), a2_69356), get(q2_69345, NM(108), SITE(103728)), ({ Value t153929 = get(q2_69345, NM(110), SITE(103729)); add(t153929, Value((less(a2_69356, Value(0.0), 1) ? 1.0 : 0.0))); }), made(SHAPE(4), {TX(866), Value((less(a2_69356, Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.farmer_2285, undefined, t153928, uint32_t(5)); });
}
return undefined;
}
// function 75308
Value w11304(const Call& c) { (void)c;   const Value a2_69434 = c.fn->held_()[0];  const Value t154204 = listOf(c[0]); Value x_69436 = element(t154204, 0.0); Value y_69437 = element(t154204, 1.0); 
return listed({({ Value t154205 = add(a2_69434, Value(0.1)); add(t154205, Value((num(x_69436) * 3.4))); }), Value((0.5 + (num(y_69437) * 3.2)))});
}
// S7 75339
Value w11309(const Call& c) { (void)c;     Value w_69458 = c[0]; Value d_69459 = c[1]; Value h4_69460 = c[2]; Value at14_69461 = c[3]; Value m3_69462 = restArgs(c, 4); 
return made(SHAPE(1786), {listed({w_69458, d_69459, h4_69460}), at14_69461, m3_69462});
}
// caravan 78461
Value w11527(const Call& c) { Globals& G = *now_; (void)c;     Value K_71050 = c[0]; Value q2_71051 = c[1]; Value T4_71052 = c[2]; 
double dir_71053 = (less(({ const Value t158879 = T4_71052; ({ const Value t158880[] = {Value(1.0)}; invoke(t158879, NM(126), SITE(106664), t158880, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t158882 = listOf(({ const Value t158881[] = {K_71050, T4_71052, Value(0.9), Value(36.0)}; call(G.pace2_2378, undefined, t158881, uint32_t(4)); })); Value u_71054 = element(t158882, 0.0); Value a2_71055 = element(t158882, 1.0); double n3_71056 = (3.0 + double(i32((num(({ const Value t158883 = T4_71052; ({ const Value t158884[] = {Value(2.0)}; invoke(t158883, NM(126), SITE(106665), t158884, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value f3_71057 = get(T4_71052, NM(161), SITE(106666));
(void)({ const Value t158885[] = {K_71050, a2_71055, Value(function(w11528, "", 0, {K_71050, q2_71051, Value(dir_71053), u_71054, Value(n3_71056), T4_71052, f3_71057}, 2))}; call(G.faded_2379, undefined, t158885, uint32_t(3)); });
return undefined;
}
// eve 78654
Value w11556(const Call& c) { (void)c;     Value e_71210 = c[0]; 
return Value((less(get(e_71210, NM(203), SITE(106947)), Value(0.35), 1) && less(get(get(e_71210, NM(120), SITE(106948)), NM(103), SITE(106949)), Value(0.2), 0)));
}
// species 79412
Value w11596(const Call& c) { (void)c;     Value r_71338 = c[0]; 
return (less(r_71338, Value(0.56), 0) ? listed({TX(8129), Value(1.0), Value(2.6)}) : (less(r_71338, Value(0.7), 0) ? listed({TX(7988), Value(1.2), Value(2.6)}) : (less(r_71338, Value(0.84), 0) ? listed({TX(88), Value(0.8), Value(1.8)}) : listed({TX(110), Value(0.6), Value(2.0)}))));
}
// function 80439
Value w11685(const Call& c) { (void)c;     Value e_71622 = c[0]; 
return Value(less(get(e_71622, NM(203), SITE(107415)), Value(0.4), 0));
}
// function 82193
Value w11801(const Call& c) { (void)c;     Value __72175 = c[0]; Value e_72176 = c[1]; 
return listed({add(Value((-9.5)), e_72176), Value(3.35)});
}
// function 82349
Value w11815(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_72277 = c.fn->held_()[0]; const Value w_72278 = c.fn->held_()[1]; const Value h4_72279 = c.fn->held_()[2];  Value u_72280 = c[0]; 
return listed({listed({Value((num(a2_72277) - (num(w_72278) * num(({ const Value t161794[] = {Value(0.6), Value(0.16), u_72280}; call(G.mix3_223, undefined, t161794, uint32_t(3)); }))))), Value((num(({ const Value t161795[] = {Value(2.6), Value(5.6), u_72280}; call(G.mix3_223, undefined, t161795, uint32_t(3)); })) * num(h4_72279)))}), listed({add(a2_72277, Value((num(w_72278) * num(({ const Value t161796[] = {Value(0.6), Value(0.16), u_72280}; call(G.mix3_223, undefined, t161796, uint32_t(3)); }))))), Value((num(({ const Value t161797[] = {Value(2.6), Value(5.6), u_72280}; call(G.mix3_223, undefined, t161797, uint32_t(3)); })) * num(h4_72279)))})});
}
// cropduster 83262
Value w11906(const Call& c) { Globals& G = *now_; (void)c;     Value K_72949 = c[0]; Value q2_72950 = c[1]; Value T4_72951 = c[2]; 
const Value t163864 = K_72949; needObject(t163864); Value c2_72952 = get(t163864, NM(128), SITE(109636)); Value D9_72953 = ({ const Value t163865[] = {({ Value t163868 = get(K_72949, NM(123), SITE(109637)); add(t163868, Value((num(({ const Value t163866 = T4_72951; ({ const Value t163867[] = {Value(1.0)}; invoke(t163866, NM(126), SITE(109638), t163867, uint32_t(1)); }); })) * 60.0))); })}; call(G.duster_2039, undefined, t163865, uint32_t(1)); }); Value z_72954 = ({ Value t163869 = get(q2_72950, NM(108), SITE(109639)); add(t163869, get(D9_72953, NM(854), SITE(109640))); }); double m3_72955 = ({ Value t163870 = get(K_72949, NM(181), SITE(109641)); (num(t163870) / num(add(z_72954, get(K_72949, NM(285), SITE(109642))))); }); Value x_72956 = ({ const Value t163871 = K_72949; ({ const Value t163872[] = {({ Value t163873 = get(q2_72950, NM(77), SITE(109643)); add(t163873, get(D9_72953, NM(7), SITE(109644))); }), z_72954}; invoke(t163871, NM(296), SITE(109645), t163872, uint32_t(2)); }); }); Value y_72957 = ({ const Value t163874 = K_72949; ({ const Value t163875[] = {({ Value t163877 = ({ const Value t163876[] = {K_72949, get(q2_72950, NM(77), SITE(109646)), z_72954}; call(G.floorOf_2040, undefined, t163876, uint32_t(3)); }); add(t163877, get(D9_72953, NM(635), SITE(109647))); }), z_72954}; invoke(t163874, NM(297), SITE(109648), t163875, uint32_t(2)); }); }); Value k_72958 = ({ const Value t163878[] = {get(D9_72953, NM(182), SITE(109649)), Value(0.3)}; call(G.broad_2038, undefined, t163878, uint32_t(2)); }); Value g0_72959 = get(c2_72952, NM(45), SITE(109650));
if ((less(x_72956, Value((num(get(get(K_72949, NM(82), SITE(109651)), NM(7), SITE(109652))) - (60.0 * m3_72955))), 0) || less(x_72956, add(get(K_72949, NM(300), SITE(109653)), Value((60.0 * m3_72955))), 1))) {
return undefined;
}
if (less(get(D9_72953, NM(1189), SITE(109654)), Value(0.02), 1)) {
{
Value P15_72961 = ({ const Value t163879[] = {K_72949, x_72956, y_72957, Value((m3_72955 * 1.3)), get(T4_72951, NM(239), SITE(109655)), k_72958}; call(G.pen5_2241, undefined, t163879, uint32_t(6)); }); Value g_72962 = ({ const Value t163880 = c2_72952; ({ const Value t163881[] = {x_72956, Value(0.0), ({ const Value t163882 = P15_72961; ({ const Value t163883[] = {Value((-46.0))}; invoke(t163882, NM(83), SITE(109656), t163883, uint32_t(1)); }); }), Value(0.0)}; invoke(t163880, NM(265), SITE(109657), t163881, uint32_t(4)); }); });
(void)({ const Value t163884 = g_72962; ({ const Value t163885[] = {Value(0.0), ({ const Value t163886 = K_72949; ({ const Value t163887[] = {({ const Value t163888 = K_72949; ({ const Value t163889[] = {get(get(K_72949, NM(171), SITE(109658)), NM(274), SITE(109659)), G.WHITE15_2468, Value((0.5 * num(get(get(K_72949, NM(171), SITE(109660)), NM(263), SITE(109661)))))}; invoke(t163888, NM(234), SITE(109662), t163889, uint32_t(3)); }); }), Value((0.5 * num(get(D9_72953, NM(1189), SITE(109663)))))}; invoke(t163886, NM(233), SITE(109664), t163887, uint32_t(2)); }); })}; invoke(t163884, NM(43), SITE(109665), t163885, uint32_t(2)); }); });
(void)({ const Value t163890 = g_72962; ({ const Value t163891[] = {Value(1.0), ({ const Value t163892 = K_72949; ({ const Value t163893[] = {get(get(K_72949, NM(171), SITE(109666)), NM(274), SITE(109667)), Value(0.0)}; invoke(t163892, NM(233), SITE(109668), t163893, uint32_t(2)); }); })}; invoke(t163890, NM(43), SITE(109669), t163891, uint32_t(2)); }); });
(void)({ const Value t163894 = g_72962; set(c2_72952, NM(25), t163894, SITE(109670)); t163894; });
(void)({ const Value t163895 = c2_72952; invoke(t163895, NM(159), SITE(109671), nullptr, uint32_t(0)); });
(void)({ const Value t163896 = c2_72952; ({ const Value t163897[] = {({ const Value t163898 = P15_72961; ({ const Value t163899[] = {Value((-3.0))}; invoke(t163898, NM(83), SITE(109672), t163899, uint32_t(1)); }); }), ({ const Value t163900 = P15_72961; ({ const Value t163901[] = {Value(0.0)}; invoke(t163900, NM(241), SITE(109673), t163901, uint32_t(1)); }); })}; invoke(t163896, NM(166), SITE(109674), t163897, uint32_t(2)); }); });
(void)({ const Value t163902 = c2_72952; ({ const Value t163903[] = {({ const Value t163904 = P15_72961; ({ const Value t163905[] = {Value((-46.0))}; invoke(t163904, NM(83), SITE(109675), t163905, uint32_t(1)); }); }), ({ const Value t163906 = P15_72961; ({ const Value t163907[] = {Value((-1.0))}; invoke(t163906, NM(241), SITE(109676), t163907, uint32_t(1)); }); })}; invoke(t163902, NM(165), SITE(109677), t163903, uint32_t(2)); }); });
(void)({ const Value t163908 = c2_72952; ({ const Value t163909[] = {({ const Value t163910 = P15_72961; ({ const Value t163911[] = {Value((-46.0))}; invoke(t163910, NM(83), SITE(109678), t163911, uint32_t(1)); }); }), ({ const Value t163912 = P15_72961; ({ const Value t163913[] = {Value((-4.0))}; invoke(t163912, NM(241), SITE(109679), t163913, uint32_t(1)); }); })}; invoke(t163908, NM(165), SITE(109680), t163909, uint32_t(2)); }); });
(void)({ const Value t163914 = c2_72952; invoke(t163914, NM(164), SITE(109681), nullptr, uint32_t(0)); });
(void)({ const Value t163915 = c2_72952; invoke(t163915, NM(161), SITE(109682), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t163916 = c2_72952; invoke(t163916, NM(31), SITE(109683), nullptr, uint32_t(0)); });
(void)({ const Value t163917 = c2_72952; ({ const Value t163918[] = {x_72956, y_72957}; invoke(t163917, NM(180), SITE(109684), t163918, uint32_t(2)); }); });
(void)({ const Value t163919 = c2_72952; ({ const Value t163920[] = {Value(({ double t163921 = (less(k_72958, Value(0.0), 0) ? 1.0 : (-1.0)); (t163921 * num(get(D9_72953, NM(3011), SITE(109685)))); }))}; invoke(t163919, NM(556), SITE(109686), t163920, uint32_t(1)); }); });
Value P14_72960 = ({ const Value t163922[] = {K_72949, Value(0.0), Value(0.0), Value((m3_72955 * 1.3)), get(T4_72951, NM(239), SITE(109687)), k_72958}; call(G.pen5_2241, undefined, t163922, uint32_t(6)); });
(void)({ const double t163923 = 0.9; set(c2_72952, NM(162), Value(t163923), SITE(109688)); t163923; });
(void)({ const Value t163924 = P14_72960; ({ const Value t163925[] = {listed({listed({Value((-4.0)), Value(0.5)}), listed({Value((-4.4)), Value(1.6)}), listed({Value((-3.7)), Value(1.6)}), listed({Value((-3.0)), Value(0.8)}), listed({Value(0.4), Value(1.2)}), listed({Value(1.8), Value(1.0), Value(2.3), Value(0.3)}), listed({Value(1.0), Value((-0.3)), Value((-4.0)), Value(0.5)})}), ({ const Value t163926 = T4_72951; ({ const Value t163927[] = {listed({Value(226.0), Value(182.0), Value(66.0)})}; invoke(t163926, NM(161), SITE(109689), t163927, uint32_t(1)); }); })}; invoke(t163924, NM(481), SITE(109690), t163925, uint32_t(2)); }); });
(void)({ const Value t163928 = P14_72960; ({ const Value t163929[] = {listed({listed({listed({Value((-0.9)), Value(2.0)}), listed({Value(1.4), Value(2.1)})}), listed({listed({Value((-1.2)), Value(0.1)}), listed({Value(1.1), Value(0.2)})})}), ({ const Value t163930 = T4_72951; ({ const Value t163931[] = {listed({Value(226.0), Value(182.0), Value(66.0)})}; invoke(t163930, NM(161), SITE(109691), t163931, uint32_t(1)); }); }), Value(Jmax(1.6, (0.26 * m3_72955)))}; invoke(t163928, NM(246), SITE(109692), t163929, uint32_t(3)); }); });
(void)({ const Value t163932 = P14_72960; ({ const Value t163933[] = {listed({listed({listed({Value((-0.6)), Value(0.1)}), listed({Value((-0.4)), Value(2.0)})}), listed({listed({Value(0.8), Value(0.2)}), listed({Value(1.0), Value(2.0)})}), listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.8), Value((-0.7))})}), listed({listed({Value(2.4), Value((-0.6))}), listed({Value(2.4), Value(1.2)})})}), get(T4_72951, NM(239), SITE(109693))}; invoke(t163932, NM(246), SITE(109694), t163933, uint32_t(2)); }); });
(void)({ const Value t163934 = c2_72952; invoke(t163934, NM(38), SITE(109695), nullptr, uint32_t(0)); });
return undefined;
}
// wallart 84621
Value w11984(const Call& c) { Globals& G = *now_; (void)c;     Value K_73400 = c[0]; Value i_73401 = c[1]; Value T4_73402 = c[2]; 
Value P14_73403 = ({ const Value t165080[] = {K_73400, i_73401, T4_73402}; call(G.PT3_2544, undefined, t165080, uint32_t(3)); }); Value mat5_73404 = ({ const Value t165081[] = {K_73400}; call(G.near6_2238, undefined, t165081, uint32_t(1)); }); double k_73405 = Jmod(num(get(i_73401, NM(106), SITE(110358))), 3.0); Value bg_73406 = element(listed({listed({Value(92.0), Value(160.0), Value(168.0)}), listed({Value(236.0), Value(170.0), Value(104.0)}), listed({Value(196.0), Value(108.0), Value(128.0)})}), k_73405);
(void)({ const Value t165082 = P14_73403; ({ const Value t165083[] = {Value((-21.0)), Value(0.0), Value(42.0), Value(7.0), ({ const Value t165084[] = {bg_73406}; call(mat5_73404, undefined, t165084, uint32_t(1)); })}; invoke(t165082, NM(82), SITE(110359), t165083, uint32_t(5)); }); });
(void)({ const Value t165085 = P14_73403; ({ const Value t165086[] = {Value((-21.3)), Value(6.9), Value(42.6), Value(0.4), ({ const Value t165087[] = {G.CREAM3_2542}; call(mat5_73404, undefined, t165087, uint32_t(1)); })}; invoke(t165085, NM(82), SITE(110360), t165086, uint32_t(5)); }); });

(void)({ const Value t165088 = P14_73403; ({ Arr* t165089 = array(2); t165089->push(listed({listed({Value((-21.0)), Value(0.0)}), listed({Value((-21.0)), Value(2.2)}), listed({Value((-10.0)), Value(3.0)}), listed({Value(2.0), Value(1.8)}), listed({Value(12.0), Value(2.6)}), listed({Value(21.0), Value(1.6)}), listed({Value(21.0), Value(0.0)})})); spread(t165089, f11985(({ const Value t165090 = K_73400; ({ const Value t165091[] = {bg_73406, listed({Value(40.0), Value(60.0), Value(90.0)}), Value(0.5)}; invoke(t165090, NM(234), SITE(110361), t165091, uint32_t(3)); }); }), false, mat5_73404)); const Value t165089r = invoke(t165088, NM(245), SITE(110362), t165089->a, uint32_t(t165089->n)); keep(t165089); t165089r; }); });
(void)({ const Value t165092 = P14_73403; ({ Arr* t165093 = array(4); t165093->push(Value(12.0)); t165093->push(Value(4.6)); t165093->push(Value(1.7)); spread(t165093, f11985(listed({Value(248.0), Value(222.0), Value(130.0)}), false, mat5_73404)); const Value t165093r = invoke(t165092, NM(231), SITE(110363), t165093->a, uint32_t(t165093->n)); keep(t165093); t165093r; }); });
for (Walk t165094(listed({listed({Value((-18.0)), Value(6.0)}), listed({Value((-15.4)), Value(4.6)}), listed({Value(17.6), Value(5.6)})})); t165094.next();) { const Value t165095 = listOf(t165094.now()); Value x_73410 = element(t165095, 0.0); Value h4_73411 = element(t165095, 1.0);
(void)({ double t165097 = double(i32(num(add(get(i_73401, NM(106), SITE(110364)), x_73410))) & i32(1023.0)); f2912(K_73400, P14_73403, x_73410, h4_73411, Value(t165097), ({ const Value t165096[] = {listed({Value(42.0), Value(82.0), Value(74.0)})}; call(mat5_73404, undefined, t165096, uint32_t(1)); }), undefined); });
}
(void)({ const Value t165098 = P14_73403; ({ Arr* t165099 = array(4); t165099->push(Value((-4.4))); t165099->push(Value(5.2)); t165099->push(Value(1.0)); spread(t165099, f11985(listed({Value(128.0), Value(84.0), Value(62.0)}), false, mat5_73404)); const Value t165099r = invoke(t165098, NM(231), SITE(110365), t165099->a, uint32_t(t165099->n)); keep(t165099); t165099r; }); });
(void)({ const Value t165100 = P14_73403; ({ Arr* t165101 = array(2); t165101->push(listed({listed({Value((-6.2)), Value(0.0)}), listed({Value((-6.0)), Value(3.4)}), listed({Value((-4.9)), Value(4.3)}), listed({Value((-3.6)), Value(4.3)}), listed({Value((-2.4)), Value(3.2)}), listed({Value((-2.2)), Value(0.0)})})); spread(t165101, f11985(listed({Value(240.0), Value(236.0), Value(222.0)}), false, mat5_73404)); const Value t165101r = invoke(t165100, NM(245), SITE(110366), t165101->a, uint32_t(t165101->n)); keep(t165101); t165101r; }); });
(void)({ const Value t165102 = P14_73403; ({ Arr* t165103 = array(2); t165103->push(listed({listed({Value((-5.6)), Value(5.8)}), listed({Value((-3.2)), Value(5.8)}), listed({Value((-3.4)), Value(6.4)}), listed({Value((-5.2)), Value(6.5)})})); spread(t165103, f11985(listed({Value(236.0), Value(206.0), Value(130.0)}), false, mat5_73404)); const Value t165103r = invoke(t165102, NM(245), SITE(110367), t165103->a, uint32_t(t165103->n)); keep(t165103); t165103r; }); });
(void)({ const Value t165104 = P14_73403; ({ Arr* t165105 = array(2); t165105->push(listed({listed({Value((-3.4)), Value(5.0)}), listed({Value((-1.4)), Value(5.2)}), listed({Value(0.6), Value(6.3)}), listed({Value(0.6), Value(3.7)}), listed({Value((-1.4)), Value(4.8)})})); spread(t165105, f11985(listed({Value(236.0), Value(190.0), Value(80.0)}), false, mat5_73404)); const Value t165105r = invoke(t165104, NM(245), SITE(110368), t165105->a, uint32_t(t165105->n)); keep(t165105); t165105r; }); });
(void)({ const Value t165106 = P14_73403; ({ const Value t165107[] = {listed({listed({listed({Value((-3.0)), Value(3.0)}), listed({Value((-1.4)), Value(4.7)})})}), ({ const Value t165108[] = {listed({Value(240.0), Value(236.0), Value(222.0)})}; call(mat5_73404, undefined, t165108, uint32_t(1)); }), Value(Jmax(2.0, (0.7 * num(get(P14_73403, NM(235), SITE(110369))))))}; invoke(t165106, NM(246), SITE(110370), t165107, uint32_t(3)); }); });
{ double e_73412 = 0.0;
for (; (e_73412 < 3.0); (e_73412 = (e_73412 + 1.0))) {
{
double x_73413 = (5.0 + (e_73412 * 2.3)); double y_73414 = (1.2 + (double(i32(e_73412) & i32(1.0)) * 0.8));
(void)({ const Value t165110 = P14_73403; ({ Arr* t165111 = array(2); t165111->push(listed({listed({Value((x_73413 - 1.0)), Value(y_73414)}), listed({Value(x_73413), Value((y_73414 + 0.9)), Value((x_73413 + 1.0)), Value(y_73414)}), listed({Value(x_73413), Value((y_73414 - 0.7)), Value((x_73413 - 1.0)), Value(y_73414)})})); spread(t165111, f11985(({ Value t165112 = G.LOUD_2577; element(t165112, Jmod((e_73412 + k_73405), 8.0)); }), false, mat5_73404)); const Value t165111r = invoke(t165110, NM(481), SITE(110371), t165111->a, uint32_t(t165111->n)); keep(t165111); t165111r; }); });
(void)({ const Value t165113 = P14_73403; ({ Arr* t165114 = array(2); t165114->push(listed({listed({Value((x_73413 - 0.9)), Value(y_73414)}), listed({Value((x_73413 - 1.6)), Value((y_73414 + 0.5))}), listed({Value((x_73413 - 1.6)), Value((y_73414 - 0.4))})})); spread(t165114, f11985(({ Value t165115 = G.LOUD_2577; element(t165115, Jmod((e_73412 + k_73405), 8.0)); }), false, mat5_73404)); const Value t165114r = invoke(t165113, NM(245), SITE(110372), t165114->a, uint32_t(t165114->n)); keep(t165114); t165114r; }); });
}
} }
if (truthy(({ const Value t165116[] = {K_73400}; call(G.day13_2548, undefined, t165116, uint32_t(1)); }))) {
{
(void)({ const Value t165117 = P14_73403; ({ const Value t165118[] = {({ Arr* t165119 = array(3); t165119->push(listed({listed({Value(19.0), Value(0.0)}), listed({Value(18.2), Value(5.0)})})); t165119->push(listed({listed({Value(19.7), Value(0.0)}), listed({Value(18.9), Value(5.0)})})); spread(t165119, ({ const Value t165120 = global(NM(154), SITE(110373)); ({ const Value t165121[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w11986, "", 2, {}, 2))}; invoke(t165120, NM(100), SITE(110374), t165121, uint32_t(2)); }); })); Value{t165119}; }), ({ const Value t165122[] = {listed({Value(206.0), Value(206.0), Value(198.0)})}; call(mat5_73404, undefined, t165122, uint32_t(1)); }), Value(1.2)}; invoke(t165117, NM(246), SITE(110375), t165118, uint32_t(3)); }); });
(void)({ const Value t165123[] = {K_73400, P14_73403, Value(18.8), Value(3.2), ({ const Value t165124[] = {listed({Value(212.0), Value(122.0), Value(66.0)})}; call(mat5_73404, undefined, t165124, uint32_t(1)); }), ({ const Value t165125[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_73404, undefined, t165125, uint32_t(1)); }), Value(0.0)}; call(G.body_2553, undefined, t165123, uint32_t(7)); });
}
}
(void)({ const Value t165126 = P14_73403; ({ const Value t165127[] = {Value((-21.0)), Value(0.0), Value(42.0), Value(0.5), ({ const Value t165128[] = {listed({Value(150.0), Value(146.0), Value(138.0)})}; call(mat5_73404, undefined, t165128, uint32_t(1)); }), Value(false)}; invoke(t165126, NM(82), SITE(110376), t165127, uint32_t(6)); }); });
return undefined;
}
// function 85417
Value w12063(const Call& c) { (void)c;     Value x_73974 = c[0]; 
return f12061(listed({listed({x_73974, Value(0.4)}), listed({x_73974, Value(13.0)})}));
}
// park4 85943
bool f12112(Value q2_74304, Value sd_74300) { Globals& G = *now_; 
return less(({ const Value t167961[] = {sd_74300, Value(2700.0), q2_74304}; call(G.hash_226, undefined, t167961, uint32_t(3)); }), Value(0.74), 1);
}
// species 86429
Value w12162(const Call& c) { (void)c;     Value r_74464 = c[0]; 
return (less(r_74464, Value(0.34), 0) ? listed({TX(8367), Value(6.0), Value(13.0)}) : (less(r_74464, Value(0.6), 0) ? listed({TX(2059), Value(4.0), Value(9.0)}) : (less(r_74464, Value(0.84), 0) ? listed({TX(8400), Value(1.4), Value(2.4)}) : listed({TX(2095), Value(2.0), Value(4.0)}))));
}
// function 86921
Value w12195(const Call& c) { (void)c;     Value e_74497 = c[0]; 
return Value(less(get(get(e_74497, NM(120), SITE(112115)), NM(103), SITE(112116)), Value(0.3), 0));
}
// r 87890
Value f12289(double i_74889, Value sd_74883) { Globals& G = *now_; 
return ({ const Value t168969[] = {sd_74883, Value(8.0), Value(i_74889)}; call(G.hash_226, undefined, t168969, uint32_t(3)); });
}
// domePlace 88915
Value w12415(const Call& c) { Globals& G = *now_; (void)c;     Value w_75475 = c[0]; Value d_75476 = c[1]; 
return ({ const Value t170274[] = {w_75475, add(TX(5765), Value(Jround(num(get(d_75476, NM(77), SITE(113233)))))), Value(function(w12416, "", 0, {d_75476, w_75475}, 2))}; call(G.remember_2746, undefined, t170274, uint32_t(3)); });
}
// seen 91036
Value w12486(const Call& c) { Globals& G = *now_; (void)c;     Value K_75650 = c[0]; 
return ({ const Value t170574 = ({ const Value t170573[] = {get(K_75650, NM(119), SITE(113464)), Value((num(get(K_75650, NM(117), SITE(113465))) - 30.0)), add(get(K_75650, NM(118), SITE(113466)), Value(30.0))}; call(G.locksNear_2649, undefined, t170573, uint32_t(3)); }); ({ const Value t170575[] = {Value(function(w12487, "", 1, {K_75650}, 2))}; invoke(t170574, NM(52), SITE(113467), t170575, uint32_t(1)); }); });
}
// function 91706
Value w12530(const Call& c) { (void)c;   const double k_75827 = num(c.fn->held_()[0]); const Value B12_75824 = c.fn->held_()[1];  Value q2_75828 = c[0]; 
return listed({Value((num(element(q2_75828, 0.0)) * k_75827)), Value((num(element(q2_75828, 1.0)) * k_75827)), Value(({ Value t170986 = element(q2_75828, 2.0); (num(t170986) * (k_75827 + (0.06 * num(get(B12_75824, NM(115), SITE(113644)))))); }))});
}
// glass 92346
Value w12569(const Call& c) { Globals& G = *now_; (void)c;     Value K_76130 = c[0]; Value i_76131 = c[1]; Value B12_76132 = c[2]; Value T4_76133 = c[3]; Value P14_76134 = c[4]; Value mat5_76135 = c[5]; 
const Value t171996 = K_76130; needObject(t171996); Value L3_76136 = get(t171996, NM(171), SITE(114250)); Value c2_76137 = get(t171996, NM(128), SITE(114251)); Value sd_76138 = ({ const Value t171997 = get(i_76131, NM(106), SITE(114252)); truthy(t171997) ? t171997 : Value(1.0); }); Value WOOD7_76139 = listed({Value(186.0), Value(144.0), Value(96.0)});
for (Walk t171998(listed({listed({Value(((-6.4) + (2.0 * num(({ const Value t172000[] = {sd_76138, Value(1.0)}; call(G.hash_226, undefined, t172000, uint32_t(2)); }))))), Value(9.6), Value(2.1)}), listed({Value((6.2 - (2.0 * num(({ const Value t172001[] = {sd_76138, Value(2.0)}; call(G.hash_226, undefined, t172001, uint32_t(2)); }))))), Value(8.6), Value(1.7)})})); t171998.next();) { const Value t171999 = listOf(t171998.now()); Value x_76140 = element(t171999, 0.0); Value h4_76141 = element(t171999, 1.0); Value r_76142 = element(t171999, 2.0);
{
(void)({ const Value t172002 = P14_76134; ({ const Value t172003[] = {listed({listed({listed({x_76140, Value(4.8)}), listed({add(x_76140, Value(0.1)), Value((num(h4_76141) - num(r_76142)))})}), listed({listed({x_76140, Value(6.0)}), listed({Value((num(x_76140) - (num(r_76142) * 0.5))), Value((num(h4_76141) - (num(r_76142) * 0.7)))})}), listed({listed({x_76140, Value(6.3)}), listed({add(x_76140, Value((num(r_76142) * 0.5))), Value((num(h4_76141) - (num(r_76142) * 0.5)))})})}), ({ const Value t172004[] = {listed({Value(112.0), Value(88.0), Value(64.0)})}; call(mat5_76135, undefined, t172004, uint32_t(1)); }), Value((0.16 * num(get(P14_76134, NM(235), SITE(114253)))))}; invoke(t172002, NM(246), SITE(114254), t172003, uint32_t(3)); }); });
{ double e_76143 = 0.0;
for (; (e_76143 < 3.0); (e_76143 = (e_76143 + 1.0))) {
{
(void)({ const Value t172006 = c2_76137; invoke(t172006, NM(159), SITE(114255), nullptr, uint32_t(0)); });
{ double q2_76144 = 0.0;
for (; (q2_76144 < 6.0); (q2_76144 = (q2_76144 + 1.0))) {
{
double a2_76145 = ({ double t172008 = (q2_76144 * 1.05); (t172008 + e_76143); }); double R3_76146 = (num(r_76142) * (0.42 + (0.16 * num(({ const Value t172009[] = {sd_76138, Value(q2_76144), Value(e_76143)}; call(G.hash_226, undefined, t172009, uint32_t(3)); }))))); Value u_76147 = add(x_76140, Value(((std::cos(a2_76145) * num(r_76142)) * 0.72))); double v_76148 = ({ double t172010 = (num(h4_76141) - 0.3); (t172010 + ((std::sin(a2_76145) * num(r_76142)) * 0.5)); });
(void)({ const Value t172011 = c2_76137; ({ const Value t172012[] = {({ Value t172015 = ({ const Value t172013 = P14_76134; ({ const Value t172014[] = {u_76147}; invoke(t172013, NM(83), SITE(114256), t172014, uint32_t(1)); }); }); add(t172015, Value((R3_76146 * num(get(P14_76134, NM(235), SITE(114257)))))); }), ({ const Value t172016 = P14_76134; ({ const Value t172017[] = {Value(v_76148)}; invoke(t172016, NM(241), SITE(114258), t172017, uint32_t(1)); }); })}; invoke(t172011, NM(166), SITE(114259), t172012, uint32_t(2)); }); });
(void)({ const Value t172018 = c2_76137; ({ const Value t172019[] = {({ const Value t172020 = P14_76134; ({ const Value t172021[] = {u_76147}; invoke(t172020, NM(83), SITE(114260), t172021, uint32_t(1)); }); }), ({ const Value t172022 = P14_76134; ({ const Value t172023[] = {Value(v_76148)}; invoke(t172022, NM(241), SITE(114261), t172023, uint32_t(1)); }); }), Value((R3_76146 * num(get(P14_76134, NM(235), SITE(114262))))), Value(0.0), Value(G.TAU51_2855)}; invoke(t172018, NM(175), SITE(114263), t172019, uint32_t(5)); }); });
}
} }
(void)({ const Value t172026 = ({ const Value t172024[] = {({ Value t172025 = G.LEAF4_2863; element(t172025, e_76143); })}; call(mat5_76135, undefined, t172024, uint32_t(1)); }); set(c2_76137, NM(25), t172026, SITE(114264)); t172026; });
(void)({ const Value t172027 = c2_76137; invoke(t172027, NM(161), SITE(114265), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t172028[] = {K_76130, P14_76134, Value((-10.4)), Value(10.6), Value(4.75), Value(0.8), sd_76138, mat5_76135, Value(34.0)}; call(G.leaves_2870, undefined, t172028, uint32_t(9)); });
(void)({ const Value t172029 = P14_76134; ({ const Value t172030[] = {Value((-9.7)), Value(0.0), Value(19.6), Value(4.5), ({ const Value t172031[] = {listed({Value(206.0), Value(204.0), Value(190.0)})}; call(mat5_76135, undefined, t172031, uint32_t(1)); })}; invoke(t172029, NM(82), SITE(114266), t172030, uint32_t(5)); }); });
(void)({ const Value t172032 = T4_76133; ({ const Value t172033[] = {B12_76132}; invoke(t172032, NM(419), SITE(114267), t172033, uint32_t(1)); }); });
(void)({ const Value t172034 = P14_76134; ({ const Value t172035[] = {Value((-10.6)), Value(4.2), Value(21.4), Value(0.6), ({ const Value t172036[] = {WOOD7_76139}; call(mat5_76135, undefined, t172036, uint32_t(1)); })}; invoke(t172034, NM(82), SITE(114268), t172035, uint32_t(5)); }); });
(void)({ const Value t172037 = P14_76134; ({ const Value t172038[] = {listed({listed({listed({Value((-10.6)), Value(4.5)}), listed({Value(10.8), Value(4.5)})})}), null, Value(0.5)}; invoke(t172037, NM(246), SITE(114269), t172038, uint32_t(3)); }); });
for (Walk t172039(listed({Value((-9.6)), Value((-0.55)), Value(2.2), Value(9.5)})); t172039.next();) { Value x_76149 = t172039.now();
(void)({ const Value t172040 = P14_76134; ({ const Value t172041[] = {Value((num(x_76149) - 0.14)), Value(0.0), Value(0.28), Value(4.2), ({ const Value t172042[] = {({ const Value t172043 = WOOD7_76139; ({ const Value t172044[] = {Value(function(w12570, "", 1, {}, 2))}; invoke(t172043, NM(16), SITE(114270), t172044, uint32_t(1)); }); })}; call(mat5_76135, undefined, t172042, uint32_t(1)); })}; invoke(t172040, NM(82), SITE(114271), t172041, uint32_t(5)); }); });
}
{ double e_76151 = 0.0;
for (; (e_76151 < 7.0); (e_76151 = (e_76151 + 1.0))) {
(void)({ const Value t172046[] = {K_76130, P14_76134, ({ double t172048 = ((-10.2) + (e_76151 * 3.4)); add(Value(t172048), ({ const Value t172047[] = {sd_76138, Value(e_76151), Value(6.0)}; call(G.hash_226, undefined, t172047, uint32_t(3)); })); }), Value(4.7), Value((0.4 + (1.0 * num(({ const Value t172049[] = {sd_76138, Value(e_76151), Value(7.0)}; call(G.hash_226, undefined, t172049, uint32_t(3)); }))))), add(sd_76138, Value(e_76151)), mat5_76135}; call(G.vine_2871, undefined, t172046, uint32_t(7)); });
} }
(void)({ const Value t172050 = P14_76134; ({ const Value t172051[] = {Value((-7.4)), Value(3.45), Value(6.2), Value(0.68), ({ const Value t172052[] = {listed({Value(58.0), Value(72.0), Value(66.0)})}; call(mat5_76135, undefined, t172052, uint32_t(1)); })}; invoke(t172050, NM(82), SITE(114272), t172051, uint32_t(5)); }); });
(void)({ const Value t172053[] = {K_76130, P14_76134, ({ const Value t172054[] = {i_76131, get(G.NAMES7_2867, NM(266), SITE(114273))}; call(G.pickOf_2866, undefined, t172054, uint32_t(2)); }), Value((-4.3)), Value(3.56), Value(0.56), ({ const Value t172055[] = {i_76131, listed({G.MINT_2860, G.AMBER2_2859, G.CYAN_2858}), Value(2.0)}; call(G.pickOf_2866, undefined, t172055, uint32_t(3)); })}; call(G.neonText2_2244, undefined, t172053, uint32_t(7)); });
(void)({ const Value t172056 = P14_76134; ({ const Value t172057[] = {Value(3.6), Value(3.45), Value(4.6), Value(0.68), ({ const Value t172058[] = {listed({Value(58.0), Value(72.0), Value(66.0)})}; call(mat5_76135, undefined, t172058, uint32_t(1)); })}; invoke(t172056, NM(82), SITE(114274), t172057, uint32_t(5)); }); });
(void)({ const Value t172059[] = {K_76130, P14_76134, TX(8538), Value(5.9), Value(3.6), Value(0.42), G.WARM19_2856}; call(G.neonText2_2244, undefined, t172059, uint32_t(7)); });
{ double e_76152 = 0.0;
for (; (e_76152 < 8.0); (e_76152 = (e_76152 + 1.0))) {
(void)({ const Value t172061 = P14_76134; ({ const Value t172062[] = {listed({listed({Value((10.4 + (e_76152 * 0.75))), Value(3.5)}), listed({Value((11.15 + (e_76152 * 0.75))), Value(3.5)}), listed({Value((11.25 + (e_76152 * 0.8))), Value(2.7)}), listed({Value((10.45 + (e_76152 * 0.8))), Value(2.7)})}), ({ const Value t172063[] = {(truthy(double(i32(e_76152) & i32(1.0))) ? listed({Value(236.0), Value(230.0), Value(216.0)}) : get(T4_76133, NM(867), SITE(114275)))}; call(mat5_76135, undefined, t172063, uint32_t(1)); })}; invoke(t172061, NM(245), SITE(114276), t172062, uint32_t(2)); }); });
} }
for (Walk t172064(listed({Value(10.5), Value(16.3)})); t172064.next();) { Value x_76153 = t172064.now();
(void)({ const Value t172065 = P14_76134; ({ const Value t172066[] = {x_76153, Value(0.0), Value(0.12), Value(3.5), ({ const Value t172067[] = {WOOD7_76139}; call(mat5_76135, undefined, t172067, uint32_t(1)); })}; invoke(t172065, NM(82), SITE(114277), t172066, uint32_t(5)); }); });
}
(void)({ const Value t172068 = P14_76134; ({ const Value t172069[] = {Value(11.4), Value(0.7), Value(1.3), Value(0.08), ({ const Value t172070[] = {WOOD7_76139}; call(mat5_76135, undefined, t172070, uint32_t(1)); })}; invoke(t172068, NM(82), SITE(114278), t172069, uint32_t(5)); }); });
(void)({ const Value t172071 = P14_76134; ({ const Value t172072[] = {Value(12.0), Value(0.0), Value(0.1), Value(0.7), ({ const Value t172073[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; call(mat5_76135, undefined, t172073, uint32_t(1)); })}; invoke(t172071, NM(82), SITE(114279), t172072, uint32_t(5)); }); });
(void)({ const Value t172074 = P14_76134; ({ const Value t172075[] = {Value(14.0), Value(0.7), Value(1.3), Value(0.08), ({ const Value t172076[] = {WOOD7_76139}; call(mat5_76135, undefined, t172076, uint32_t(1)); })}; invoke(t172074, NM(82), SITE(114280), t172075, uint32_t(5)); }); });
(void)({ const Value t172077 = P14_76134; ({ const Value t172078[] = {Value(14.6), Value(0.0), Value(0.1), Value(0.7), ({ const Value t172079[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; call(mat5_76135, undefined, t172079, uint32_t(1)); })}; invoke(t172077, NM(82), SITE(114281), t172078, uint32_t(5)); }); });
(void)({ const Value t172080[] = {K_76130, P14_76134, Value((-17.0)), Value((-10.6)), Value(0.0), Value(0.75), add(sd_76138, Value(3.0)), mat5_76135, Value(14.0)}; call(G.leaves_2870, undefined, t172080, uint32_t(9)); });
{
double x_76154 = (-13.6);
(void)({ const Value t172081 = P14_76134; ({ const Value t172082[] = {Value((x_76154 - 1.6)), Value(0.0), Value(3.2), Value(0.55), ({ const Value t172083[] = {listed({Value(190.0), Value(184.0), Value(170.0)})}; call(mat5_76135, undefined, t172083, uint32_t(1)); })}; invoke(t172081, NM(82), SITE(114282), t172082, uint32_t(5)); }); });
(void)({ const Value t172086 = ({ const Value t172084 = K_76130; ({ const Value t172085[] = {listed({Value(214.0), Value(234.0), Value(240.0)}), Value(0.7)}; invoke(t172084, NM(233), SITE(114283), t172085, uint32_t(2)); }); }); set(c2_76137, NM(158), t172086, SITE(114284)); t172086; });
(void)({ const double t172087 = Jmax(1.0, (0.05 * num(get(P14_76134, NM(235), SITE(114285))))); set(c2_76137, NM(162), Value(t172087), SITE(114286)); t172087; });
(void)({ const Value t172088 = c2_76137; invoke(t172088, NM(159), SITE(114287), nullptr, uint32_t(0)); });
for (Walk t172089(listed({Value((-1.0)), Value(1.0)})); t172089.next();) { Value s2_76155 = t172089.now();
for (Walk t172090(listed({Value(0.5), Value(1.1)})); t172090.next();) { Value w_76156 = t172090.now();
{
(void)({ const Value t172091 = c2_76137; ({ const Value t172092[] = {({ const Value t172093 = P14_76134; ({ const Value t172094[] = {Value(x_76154)}; invoke(t172093, NM(83), SITE(114288), t172094, uint32_t(1)); }); }), ({ const Value t172095 = P14_76134; ({ const Value t172096[] = {Value(1.9)}; invoke(t172095, NM(241), SITE(114289), t172096, uint32_t(1)); }); })}; invoke(t172091, NM(166), SITE(114290), t172092, uint32_t(2)); }); });
(void)({ const Value t172097 = c2_76137; ({ const Value t172098[] = {({ const Value t172099 = P14_76134; ({ const Value t172100[] = {Value((x_76154 + ((num(s2_76155) * num(w_76156)) * 0.6)))}; invoke(t172099, NM(83), SITE(114291), t172100, uint32_t(1)); }); }), ({ const Value t172101 = P14_76134; ({ const Value t172102[] = {Value((3.1 + (0.06 * std::sin(num(add(Value((num(get(K_76130, NM(123), SITE(114292))) * 5.0)), w_76156))))))}; invoke(t172101, NM(241), SITE(114293), t172102, uint32_t(1)); }); }), ({ const Value t172103 = P14_76134; ({ const Value t172104[] = {Value((x_76154 + (num(s2_76155) * num(w_76156))))}; invoke(t172103, NM(83), SITE(114294), t172104, uint32_t(1)); }); }), ({ const Value t172105 = P14_76134; ({ const Value t172106[] = {Value(0.6)}; invoke(t172105, NM(241), SITE(114295), t172106, uint32_t(1)); }); })}; invoke(t172097, NM(212), SITE(114296), t172098, uint32_t(4)); }); });
}
}
}
(void)({ const Value t172107 = c2_76137; invoke(t172107, NM(163), SITE(114297), nullptr, uint32_t(0)); });
}
(void)({ const Value t172108[] = {K_76130, P14_76134, listed({listed({Value((-9.4)), Value(4.0)}), listed({Value((-6.0)), Value(4.0)}), listed({Value((-1.0)), Value(4.0)}), listed({Value(3.0), Value(4.0)}), listed({Value(9.3), Value(4.0)}), listed({Value(11.0), Value(3.3)}), listed({Value(13.4), Value(3.3)}), listed({Value(15.8), Value(3.3)})}), G.WARM19_2856, Value(1.0), Value(1.5)}; call(G.lampRow_2292, undefined, t172108, uint32_t(6)); });
return undefined;
}
// glass 92439
Value w12575(const Call& c) { Globals& G = *now_; (void)c;     Value K_76186 = c[0]; Value i_76187 = c[1]; Value B12_76188 = c[2]; Value T4_76189 = c[3]; Value P14_76190 = c[4]; Value mat5_76191 = c[5]; Value F6_76192 = c[6]; 
const Value t172210 = K_76186; needObject(t172210); Value c2_76193 = get(t172210, NM(128), SITE(114357)); Value L3_76194 = get(t172210, NM(171), SITE(114358)); Value H6_76195 = Value(function(w12576, "H6", 1, {}, 2)); double n3_76196 = 14.0;
for (Walk t172211(listed({Value((-11.9)), Value(11.9)})); t172211.next();) { Value a2_76200 = t172211.now();
{
double y_76201 = (f12576(Value((num(a2_76200) / 14.0))) - 0.1);
(void)({ const Value t172212 = P14_76190; ({ const Value t172213[] = {listed({listed({Value((num(a2_76200) - 0.2)), Value(0.0)}), listed({Value((num(a2_76200) - 0.16)), Value((y_76201 - 1.6))}), listed({Value((num(a2_76200) - 0.3)), Value((y_76201 - 0.5)), Value((num(a2_76200) - 1.9)), Value(y_76201)}), listed({add(a2_76200, Value(1.9)), Value(y_76201)}), listed({add(a2_76200, Value(0.3)), Value((y_76201 - 0.5)), add(a2_76200, Value(0.16)), Value((y_76201 - 1.6))}), listed({add(a2_76200, Value(0.2)), Value(0.0)})}), ({ const Value t172214[] = {listed({Value(186.0), Value(144.0), Value(96.0)})}; call(mat5_76191, undefined, t172214, uint32_t(1)); })}; invoke(t172212, NM(481), SITE(114359), t172213, uint32_t(2)); }); });
}
}
(void)({ const Value t172215 = c2_76193; invoke(t172215, NM(159), SITE(114360), nullptr, uint32_t(0)); });
{ double e_76202 = 0.0;
for (; (e_76202 <= n3_76196); (e_76202 = (e_76202 + 1.0))) {
(void)({ const Value t172217 = c2_76193; ({ const Value t172218[] = {({ const Value t172219 = B12_76188; ({ const Value t172220[] = {Value(((((e_76202 / n3_76196) * 2.0) - 1.0) * 14.0))}; invoke(t172219, NM(83), SITE(114361), t172220, uint32_t(1)); }); }), ({ const Value t172221 = B12_76188; ({ const Value t172222[] = {Value(f12576(Value((((e_76202 / n3_76196) * 2.0) - 1.0))))}; invoke(t172221, NM(241), SITE(114362), t172222, uint32_t(1)); }); })}; invoke(t172217, NM(165), SITE(114363), t172218, uint32_t(2)); }); });
} }
{ double e_76203 = n3_76196;
for (; (e_76203 >= 0.0); (e_76203 = (e_76203 - 1.0))) {
(void)({ const Value t172224 = c2_76193; ({ const Value t172225[] = {({ const Value t172226 = F6_76192; ({ const Value t172227[] = {Value(((((e_76203 / n3_76196) * 2.0) - 1.0) * 14.0))}; invoke(t172226, NM(83), SITE(114364), t172227, uint32_t(1)); }); }), ({ const Value t172228 = F6_76192; ({ const Value t172229[] = {Value(f12576(Value((((e_76203 / n3_76196) * 2.0) - 1.0))))}; invoke(t172228, NM(241), SITE(114365), t172229, uint32_t(1)); }); })}; invoke(t172224, NM(165), SITE(114366), t172225, uint32_t(2)); }); });
} }
(void)({ const Value t172230 = c2_76193; invoke(t172230, NM(164), SITE(114367), nullptr, uint32_t(0)); });
(void)({ const Value t172237 = ({ const Value t172231 = K_76186; ({ const Value t172232[] = {({ const Value t172233 = K_76186; ({ const Value t172234[] = {({ const Value t172235 = T4_76189; ({ const Value t172236[] = {listed({Value(176.0), Value(192.0), Value(186.0)})}; invoke(t172235, NM(633), SITE(114368), t172236, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(196.0)}), Value((0.5 * num(get(L3_76194, NM(203), SITE(114369)))))}; invoke(t172233, NM(234), SITE(114370), t172234, uint32_t(3)); }); }), Value(0.62)}; invoke(t172231, NM(233), SITE(114371), t172232, uint32_t(2)); }); }); set(c2_76193, NM(25), t172237, SITE(114372)); t172237; });
(void)({ const Value t172238 = c2_76193; invoke(t172238, NM(161), SITE(114373), nullptr, uint32_t(0)); });
(void)({ const Value t172240 = ({ const Value t172239[] = {listed({Value(176.0), Value(134.0), Value(88.0)})}; call(mat5_76191, undefined, t172239, uint32_t(1)); }); set(c2_76193, NM(158), t172240, SITE(114374)); t172240; });
(void)({ const double t172241 = Jmax(1.0, (0.1 * num(get(P14_76190, NM(235), SITE(114375))))); set(c2_76193, NM(162), Value(t172241), SITE(114376)); t172241; });
(void)({ const Value t172242 = c2_76193; invoke(t172242, NM(159), SITE(114377), nullptr, uint32_t(0)); });
{ double e_76204 = 0.0;
for (; (e_76204 <= n3_76196); (e_76204 = (e_76204 + 1.0))) {
{
double u_76205 = (((e_76204 / n3_76196) * 2.0) - 1.0);
(void)({ const Value t172244 = c2_76193; ({ const Value t172245[] = {({ const Value t172246 = B12_76188; ({ const Value t172247[] = {Value((u_76205 * 14.0))}; invoke(t172246, NM(83), SITE(114378), t172247, uint32_t(1)); }); }), ({ const Value t172248 = B12_76188; ({ const Value t172249[] = {Value(f12576(Value(u_76205)))}; invoke(t172248, NM(241), SITE(114379), t172249, uint32_t(1)); }); })}; invoke(t172244, NM(166), SITE(114380), t172245, uint32_t(2)); }); });
(void)({ const Value t172250 = c2_76193; ({ const Value t172251[] = {({ const Value t172252 = F6_76192; ({ const Value t172253[] = {Value((u_76205 * 14.0))}; invoke(t172252, NM(83), SITE(114381), t172253, uint32_t(1)); }); }), ({ const Value t172254 = F6_76192; ({ const Value t172255[] = {Value(f12576(Value(u_76205)))}; invoke(t172254, NM(241), SITE(114382), t172255, uint32_t(1)); }); })}; invoke(t172250, NM(165), SITE(114383), t172251, uint32_t(2)); }); });
}
} }
(void)({ const Value t172256 = c2_76193; invoke(t172256, NM(163), SITE(114384), nullptr, uint32_t(0)); });
Value top2_76197 = Value(array()); Value low9_76198 = Value(array());
{ double e_76206 = 0.0;
for (; (e_76206 <= n3_76196); (e_76206 = (e_76206 + 1.0))) {
{
double u_76207 = (((e_76206 / n3_76196) * 2.0) - 1.0);
(void)({ const Value t172258 = top2_76197; ({ const Value t172259[] = {listed({Value((u_76207 * 14.4)), Value((f12576(Value(u_76207)) + 0.5))})}; invoke(t172258, NM(2), SITE(114385), t172259, uint32_t(1)); }); });
(void)({ const Value t172260 = low9_76198; ({ const Value t172261[] = {listed({Value((u_76207 * 14.4)), Value((f12576(Value(u_76207)) - 0.06))})}; invoke(t172260, NM(974), SITE(114386), t172261, uint32_t(1)); }); });
}
} }
{ double e_76208 = 0.0;
for (; (e_76208 < n3_76196); (e_76208 = (e_76208 + 1.0))) {
{
double u_76209 = ((((e_76208 + 0.5) / n3_76196) * 2.0) - 1.0);
(void)({ const Value t172263[] = {K_76186, P14_76190, Value(((u_76209 * 14.4) - 1.0)), Value(((u_76209 * 14.4) + 1.0)), Value((f12576(Value(u_76209)) + 0.4)), Value(0.5), ({ double t172265 = e_76208; add(Value(t172265), ({ const Value t172264 = get(i_76187, NM(106), SITE(114387)); truthy(t172264) ? t172264 : Value(1.0); })); }), mat5_76191, Value(4.0)}; call(G.leaves_2870, undefined, t172263, uint32_t(9)); });
}
} }
(void)({ const Value t172266 = P14_76190; ({ const Value t172267[] = {({ Arr* t172268 = array(2); spread(t172268, top2_76197); spread(t172268, low9_76198); Value{t172268}; }), ({ const Value t172269[] = {listed({Value(196.0), Value(154.0), Value(104.0)})}; call(mat5_76191, undefined, t172269, uint32_t(1)); })}; invoke(t172266, NM(245), SITE(114388), t172267, uint32_t(2)); }); });
(void)({ const Value t172270[] = {K_76186, B12_76188, H6_76195, Value(14.0), G.WARM19_2856}; call(G.lampsUnder_2874, undefined, t172270, uint32_t(5)); });
return undefined;
}
// function 94021
Value w12715(const Call& c) { (void)c;     Value v_76845 = c[0]; 
return Value(double(i32(num(v_76845)) >> (u32(3.0) & 31)));
}
// function 94349
Value w12761(const Call& c) { (void)c;   const Value c2_77156 = c.fn->held_()[0]; const Value at14_77159 = c.fn->held_()[1];  Value p_77165 = c[0]; Value i_77166 = c[1]; 
return ({ const Value t174269 = c2_77156; const Value t174270 = element(t174269, (truthy(i_77166) ? TX(102) : TX(103))); ({ Arr* t174271 = array(1); spread(t174271, ({ const Value t174272[] = {p_77165}; call(at14_77159, undefined, t174272, uint32_t(1)); })); const Value t174271r = call(t174270, t174269, t174271->a, uint32_t(t174271->n)); keep(t174271); t174271r; }); });
}
// nightly 94937
Value w12790(const Call& c) { Globals& G = *now_; (void)c;     Value K_77337 = c[0]; Value x_77338 = c[1]; Value y_77339 = c[2]; Value w_77340 = c[3]; Value h4_77341 = c[4]; Value cw_77342 = c[5]; Value ch2_77343 = c[6]; Value seed2_77344 = c[7]; Value t174554 = c[8]; if (t174554.undef()) t174554 = Value(1.0); Value al_77345 = t174554; 
double n3_77346 = (num(({ const Value t174555[] = {K_77337}; call(G.eve3_2965, undefined, t174555, uint32_t(1)); })) * num(al_77345));
if ((((n3_77346 < 0.03) || less(w_77340, Value(1.0), 0)) || less(h4_77341, Value(1.0), 0))) {
return undefined;
}
double u_77347 = ((double(i32((num(({ const Value t174556[] = {seed2_77344, Value(71.0)}; call(G.hash_226, undefined, t174556, uint32_t(2)); })) * 5.0)) | i32(0.0)) / 5.0) + 0.1); double v_77348 = ((double(i32((num(({ const Value t174557[] = {seed2_77344, Value(72.0)}; call(G.hash_226, undefined, t174557, uint32_t(2)); })) * 5.0)) | i32(0.0)) / 5.0) + 0.1); double want_77351 = (num(cw_77342) * 2.2); double px3_77352 = ((want_77351 > 10.0) ? 14.0 : ((want_77351 > 5.0) ? 7.0 : 4.0)); Value t_77353 = ({ const Value t174558[] = {K_77337, Value(px3_77352), Value(f12792(({ double t174560 = (0.45 * num(({ const Value t174559[] = {K_77337}; call(G.eve3_2965, undefined, t174559, uint32_t(1)); }))); Jmax(t174560, num(f12791(u_77347, 0.75, K_77337))); }))), Value(f12792((num(f12791(v_77348, 0.35, K_77337)) * 0.95))), Value(((u_77347 < 0.5) ? f12792((num(f12791(v_77348, 0.55, K_77337)) * 0.8)) : 0.0))}; call(G.nightTex_3033, undefined, t174558, uint32_t(5)); });
if (!truthy(t_77353)) {
return undefined;
}
const Value t174561 = K_77337; needObject(t174561); Value c2_77354 = get(t174561, NM(128), SITE(115650)); double sx_77355 = (num(cw_77342) / px3_77352); double sy_77356 = (num(ch2_77343) / px3_77352); double ox_77357 = (num(({ const Value t174562[] = {Value((num(seed2_77344) * 5.0)), Value(16.0)}; call(G.mod2_3019, undefined, t174562, uint32_t(2)); })) * px3_77352); double oy_77358 = (num(({ const Value t174563[] = {Value((num(seed2_77344) * 11.0)), Value(32.0)}; call(G.mod2_3019, undefined, t174563, uint32_t(2)); })) * px3_77352);
(void)({ const Value t174564 = c2_77354; invoke(t174564, NM(31), SITE(115651), nullptr, uint32_t(0)); });
(void)({ const Value t174565 = c2_77354; const Value t174567 = get(t174565, NM(45), SITE(115652)); const double t174568 = (num(t174567) * n3_77346); set(t174565, NM(45), Value(t174568), SITE(115653)); t174568; });
(void)({ const Value t174569 = c2_77354; ({ const Value t174570[] = {x_77338, y_77339}; invoke(t174569, NM(180), SITE(115654), t174570, uint32_t(2)); }); });
(void)({ const Value t174571 = c2_77354; ({ const Value t174572[] = {Value(sx_77355), Value(sy_77356)}; invoke(t174571, NM(155), SITE(115655), t174572, uint32_t(2)); }); });
(void)({ const Value t174573 = c2_77354; ({ const Value t174574[] = {Value((-ox_77357)), Value((-oy_77358))}; invoke(t174573, NM(180), SITE(115656), t174574, uint32_t(2)); }); });
(void)({ const Value t174575 = t_77353; set(c2_77354, NM(25), t174575, SITE(115657)); t174575; });
(void)({ const Value t174576 = c2_77354; ({ const Value t174577[] = {Value(ox_77357), Value(oy_77358), Value((num(w_77340) / sx_77355)), Value((num(h4_77341) / sy_77356))}; invoke(t174576, NM(44), SITE(115658), t174577, uint32_t(4)); }); });
(void)({ const Value t174578 = c2_77354; invoke(t174578, NM(38), SITE(115659), nullptr, uint32_t(0)); });
return undefined;
}
// pair 95464
Value w12799(const Call& c) { (void)c;     Value K_77377 = c[0]; Value X_77378 = c[1]; Value G16_77379 = c[2]; Value p_77380 = c[3]; Value q2_77381 = c[4]; 
if (({ Value t174600 = add(X_77378, Value((num(G16_77379) / 2.0))); less(t174600, get(K_77377, NM(77), SITE(115674)), 0); })) {
{
(void)call(p_77380, undefined, nullptr, uint32_t(0));
(void)call(q2_77381, undefined, nullptr, uint32_t(0));
}
} else {
{
(void)call(q2_77381, undefined, nullptr, uint32_t(0));
(void)call(p_77380, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// pick7 96410
Value f12848(double q2_77626, Value seed2_77614) { Globals& G = *now_; 
return ({ Value t175017 = G.BAND_2952; element(t175017, ({ const Value t175016[] = {add(Value((q2_77626 * 5.0)), seed2_77614), Value(8.0)}; call(G.mod2_3019, undefined, t175016, uint32_t(2)); })); });
}
// frogs 98504
Value w12991(const Call& c) { Globals& G = *now_; (void)c;     Value K_78634 = c[0]; Value q2_78635 = c[1]; Value T4_78636 = c[2]; 
const Value t177936 = K_78634; needObject(t177936); Value c2_78637 = get(t177936, NM(128), SITE(117398)); Value L3_78638 = get(t177936, NM(171), SITE(117399));
{ double e_78639 = 0.0;
for (; (e_78639 < 5.0); (e_78639 = (e_78639 + 1.0))) {
{
Value u_78640 = ({ Value t177938 = get(K_78634, NM(123), SITE(117400)); double t177939 = e_78639; f58(t177938, 0.35, t177939, Value(5.0), get(q2_78635, NM(110), SITE(117401))); }); Value m3_78641 = get(T4_78636, NM(235), SITE(117402)); const Value t177944 = listOf(({ const Value t177940 = T4_78636; ({ const Value t177941[] = {({ Value t177943 = get(q2_78635, NM(77), SITE(117403)); add(t177943, Value(((num(({ const Value t177942[] = {get(q2_78635, NM(110), SITE(117404)), Value(e_78639)}; call(G.hash_226, undefined, t177942, uint32_t(2)); })) - 0.5) * 14.0))); })}; invoke(t177940, NM(53), SITE(117405), t177941, uint32_t(1)); }); })); Value x_78642 = element(t177944, 0.0); Value y_78643 = element(t177944, 1.0);
(void)({ const Value t177949 = ({ const Value t177945 = K_78634; ({ const Value t177946[] = {({ const Value t177947 = K_78634; ({ const Value t177948[] = {get(L3_78638, NM(274), SITE(117406)), G.WHITE23_2945, Value(0.3)}; invoke(t177947, NM(234), SITE(117407), t177948, uint32_t(3)); }); }), Value((0.35 * (1.0 - num(u_78640))))}; invoke(t177945, NM(233), SITE(117408), t177946, uint32_t(2)); }); }); set(c2_78637, NM(158), t177949, SITE(117409)); t177949; });
(void)({ const double t177950 = 0.8; set(c2_78637, NM(162), Value(t177950), SITE(117410)); t177950; });
(void)({ const Value t177951 = c2_78637; invoke(t177951, NM(159), SITE(117411), nullptr, uint32_t(0)); });
(void)({ const Value t177952 = c2_78637; ({ const Value t177953[] = {x_78642, y_78643, Value(((0.1 + (0.6 * num(u_78640))) * num(m3_78641))), Value(((0.02 + (0.09 * num(u_78640))) * num(m3_78641))), Value(0.0), Value(0.0), Value(G.TAU53_2944)}; invoke(t177952, NM(160), SITE(117412), t177953, uint32_t(7)); }); });
(void)({ const Value t177954 = c2_78637; invoke(t177954, NM(163), SITE(117413), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// FAR7 101252
Value w13212(const Call& c) { Globals& G = *now_; (void)c;     Value p_79724 = c[0]; 
return ({ const Value t180430[] = {Value((18.0 * ({ double t180434 = ({ Value t180431 = element(p_79724, 3.0); (num(t180431) - num(element(p_79724, 0.0))); }); double t180435 = ({ Value t180432 = element(p_79724, 4.0); (num(t180432) - num(element(p_79724, 1.0))); }); Jhypot({t180434, t180435, ({ Value t180433 = element(p_79724, 5.0); (num(t180433) - num(element(p_79724, 2.0))); })}); }))), Value(180.0), Value(1500.0)}; call(G.clamp4_222, undefined, t180430, uint32_t(3)); });
}
// sh3 101616
Value f13260(Value c3_80010, double k_80011) { 
return ({ const Value t180892 = c3_80010; ({ const Value t180893[] = {Value(function(w13261, "", 1, {Value(k_80011)}, 2))}; invoke(t180892, NM(16), SITE(119249), t180893, uint32_t(1)); }); });
}
// tent 102968
Value w13316(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80314 = c[0]; Value d_80315 = c[1]; Value w_80316 = c[2]; Value c2_80317 = c[3]; Value t181270 = c[4]; if (t181270.undef()) t181270 = Value(3.0); Value deep4_80318 = t181270; 
(void)({ const Value t181271 = self; ({ const Value t181272[] = {X_80314, d_80315}; invoke(t181271, NM(53), SITE(119470), t181272, uint32_t(2)); }); });
for (Walk t181273(listed({add(X_80314, Value(0.05)), Value((num(add(X_80314, w_80316)) - 0.05))})); t181273.next();) { Value q2_80319 = t181273.now();
for (Walk t181274(listed({d_80315, add(d_80315, deep4_80318)})); t181274.next();) { Value e_80320 = t181274.now();
(void)({ const Value t181275 = self; ({ const Value t181276[] = {q2_80319, e_80320, Value(0.0), Value(2.15), Value(0.05), get(G.C2_3308, NM(1699), SITE(119471))}; invoke(t181275, NM(460), SITE(119472), t181276, uint32_t(6)); }); });
}
}
(void)({ const Value t181277 = self; ({ const Value t181278[] = {Value((num(X_80314) - 0.1)), add(add(X_80314, w_80316), Value(0.1)), Value((num(d_80315) - 0.1)), add(d_80315, Value((num(deep4_80318) / 2.0))), Value(2.15), Value(2.95), c2_80317}; invoke(t181277, NM(418), SITE(119473), t181278, uint32_t(7)); }); });
(void)({ const Value t181279 = self; ({ const Value t181280[] = {Value((num(X_80314) - 0.1)), add(add(X_80314, w_80316), Value(0.1)), add(add(d_80315, deep4_80318), Value(0.1)), add(d_80315, Value((num(deep4_80318) / 2.0))), Value(2.15), Value(2.95), ({ const Value t181281[] = {c2_80317, Value(0.8)}; call(G.dim6_3307, undefined, t181281, uint32_t(2)); })}; invoke(t181279, NM(418), SITE(119474), t181280, uint32_t(7)); }); });
(void)({ const Value t181282 = self; ({ const Value t181283[] = {Value((num(X_80314) - 0.1)), add(add(X_80314, w_80316), Value(0.1)), Value(1.95), Value(2.16), Value((num(d_80315) - 0.1)), ({ const Value t181284[] = {c2_80317, Value(0.88)}; call(G.dim6_3307, undefined, t181284, uint32_t(2)); })}; invoke(t181282, NM(341), SITE(119475), t181283, uint32_t(6)); }); });
for (Walk t181285(listed({Value((num(X_80314) - 0.1)), add(add(X_80314, w_80316), Value(0.1))})); t181285.next();) { Value q2_80321 = t181285.now();
(void)({ const Value t181286 = self; ({ const Value t181287[] = {listed({listed({q2_80321, Value(2.15), Value((num(d_80315) - 0.1))}), listed({q2_80321, Value(2.15), add(add(d_80315, deep4_80318), Value(0.1))}), listed({q2_80321, Value(2.95), add(d_80315, Value((num(deep4_80318) / 2.0)))}), listed({q2_80321, Value(2.95), add(d_80315, Value((num(deep4_80318) / 2.0)))})}), ({ const Value t181288[] = {c2_80317, Value(0.7)}; call(G.dim6_3307, undefined, t181288, uint32_t(2)); })}; invoke(t181286, NM(644), SITE(119476), t181287, uint32_t(2)); }); });
}
return undefined;
}
// q2 103451
Value f13362(double t_80693, Value X_80683, double lean5_80686, Value h4_80685) { 
return add(X_80683, Value(((((lean5_80686 * num(h4_80685)) * 0.3) * t_80693) * t_80693)));
}
// seamOn 104967
Value w13459(const Call& c) { (void)c;     Value f3_81241 = c[0]; 
return Value(Jmin(0.8, Jmax(0.56, (0.52 / num(f3_81241)))));
}
// list 105129
Value w13462(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_81253 = c[0]; Value K_81254 = c[1]; Value st4_81255 = c[2]; Value s2_81256 = c[3]; 
Value out10_81257 = Value(array()); const Value t183786 = A3_81253; needObject(t183786); Value T4_81258 = get(t183786, NM(1433), SITE(120692)); Value w_81259 = get(t183786, NM(4), SITE(120693)); Value l_81260 = Value(array());
for (Walk t183787(({ const Value t183788 = get(get(A3_81253, NM(1668), SITE(120694)), NM(197), SITE(120695)); invoke(t183788, NM(1296), SITE(120696), nullptr, uint32_t(0)); })); t183787.next();) { Value q2_81261 = t183787.now();
for (Walk t183789(get(q2_81261, NM(440), SITE(120697))); t183789.next();) { Value i_81262 = t183789.now();
if (truthy(({ const Value t183797 = ({ const Value t183795 = ({ const Value t183793 = ({ Value t183791; t183791 = ({ const Value t183792 = i_81262; if (t183792.none()) goto L183790; get(t183792, NM(790), SITE(120698)); }); L183790: t183791; }); !truthy(t183793) ? t183793 : Value(!truthy(get(get(i_81262, NM(790), SITE(120699)), NM(505), SITE(120700)))); }); !truthy(t183795) ? t183795 : Value(({ Value t183794 = get(i_81262, NM(83), SITE(120701)); less(t183794, Value((num(s2_81256) - 100.0)), 1); })); }); !truthy(t183797) ? t183797 : Value(({ Value t183796 = get(i_81262, NM(83), SITE(120702)); less(t183796, add(s2_81256, Value(G.FAR8_3348)), 0); })); }))) {
(void)({ const Value t183798 = l_81260; ({ const Value t183799[] = {i_81262}; invoke(t183798, NM(2), SITE(120703), t183799, uint32_t(1)); }); });
}
}
}
(void)({ const Value t183800 = l_81260; ({ const Value t183801[] = {Value(function(w13463, "", 2, {s2_81256}, 2))}; invoke(t183800, NM(67), SITE(120704), t183801, uint32_t(1)); }); });
for (Walk t183802(l_81260); t183802.next();) { const Value t183803 = t183802.now(); needObject(t183803); Value X_81265 = get(t183803, NM(83), SITE(120705)); Value v_81266 = get(t183803, NM(790), SITE(120706));
{
if (({ Value t183804 = lengthOf(out10_81257, SITE(120707)); less(t183804, Value(G.MOST11_3349), 1); })) {
break;
}
Value q2_81267 = made(SHAPE(1964), {get(v_81266, NM(77), SITE(120708)), get(v_81266, NM(108), SITE(120709)), get(v_81266, NM(110), SITE(120710)), get(v_81266, NM(64), SITE(120711)), get(v_81266, NM(1384), SITE(120712)), Value(function(w13464, "r", 1, {w_81259, v_81266}, 2))}); double turn5_81268 = (truthy(({ const bool t183805 = less(get(v_81266, NM(84), SITE(120713)), Value(0.0), 0); t183805 ? Value(t183805) : get(v_81266, NM(1384), SITE(120714)); })) ? 1.0 : (-1.0));
double n3_81269 = 0.0;
for (Walk t183806(({ const Value t183808 = K_81254; ({ const Value t183809[] = {q2_81267}; invoke(t183808, NM(1477), SITE(120715), t183809, uint32_t(1)); }); })); t183806.next();) { const Value t183807 = listOf(t183806.now()); Value kind3_81271 = element(t183807, 0.0); Value x_81272 = element(t183807, 1.0); Value z_81273 = element(t183807, 2.0); Value o_81274 = element(t183807, 3.0); Value a2_81275 = element(t183807, 4.0);
{
if (equal(kind3_81271, TX(1851))) {
continue;
}
Value id_81276 = glue({TX(4830), get(v_81266, NM(110), SITE(120716)), TX(488), Value(double(i32(num(get(v_81266, NM(77), SITE(120717)))) | i32(0.0))), TX(488), get(v_81266, NM(84), SITE(120718)), TX(488), Value(({ const double t183810 = n3_81269; n3_81269 = (t183810 + 1.0); t183810; }))}); double d_81277 = ((num(x_81272) - num(get(v_81266, NM(77), SITE(120719)))) * turn5_81268); Value X12_81278 = add(X_81265, Value(d_81277));
if (((less(a2_81275, Value(0.35), 0) || less(X12_81278, Value((num(s2_81256) - 4.0)), 0)) || less(X12_81278, add(s2_81256, Value(G.FAR8_3348)), 1))) {
continue;
}
double across2_81279 = (less(get(v_81266, NM(84), SITE(120722)), Value(0.0), 0) ? (num(get(v_81266, NM(108), SITE(120720))) - num(z_81273)) : (num(z_81273) - num(get(v_81266, NM(108), SITE(120721))))); double foot8_81280 = f3895(v_81266, d_81277, across2_81279);
Value B12_81281 = ({ const bool t183815 = !equal(kind3_81271, TX(1816)); !t183815 ? Value(t183815) : ({ const Value t183814 = ({ Value t183812; t183812 = ({ const Value t183813 = get(get(w_81259, NM(78), SITE(120723)), NM(1016), SITE(120724)); if (t183813.none()) goto L183811; element(t183813, kind3_81271); }); L183811: t183812; }); truthy(t183814) ? t183814 : element(G.BEASTS_952, kind3_81271); }); }); Value k_81282 = ({ const Value t183816 = get(o_81274, NM(135), SITE(120725)); truthy(t183816) ? t183816 : Value(1.0); }); double up6_81283 = (truthy(B12_81281) ? ((({ Value t183818 = ({ const Value t183817 = get(B12_81281, NM(1001), SITE(120726)); truthy(t183817) ? t183817 : Value(0.0); }); Jmax(num(t183818), (num(get(B12_81281, NM(428), SITE(120727))) * 1.35)); }) * num(k_81282)) + 0.3) : (2.55 * num(k_81282))); double wide4_81284 = (truthy(B12_81281) ? ((({ Value t183820 = ({ const Value t183819 = get(B12_81281, NM(299), SITE(120728)); truthy(t183819) ? t183819 : Value(0.0); }); Jmax(Jmax(num(t183820), num(get(B12_81281, NM(428), SITE(120729)))), 0.5); }) * 2.4) * num(k_81282)) : (equal(get(o_81274, NM(57), SITE(120730)), TX(73)) ? 3.0 : 2.3)); Value p_81285 = ({ const Value t183821 = T4_81258; ({ const Value t183822[] = {X12_81278, Value(object())}; invoke(t183821, NM(53), SITE(120731), t183822, uint32_t(2)); }); });
(void)({ const Value t183823 = out10_81257; ({ const Value t183824[] = {made(SHAPE(1965), {id_81276, X12_81278, ({ const Value t183825[] = {({ Obj* t183826 = object(2); copyInto(t183826, p_81285); copyInto(t183826, ({ const Value t183827 = T4_81258; ({ const Value t183828[] = {X12_81278, Value(object())}; invoke(t183827, NM(981), SITE(120732), t183828, uint32_t(2)); }); })); Value{t183826}; }), add(get(v_81266, NM(394), SITE(120733)), Value(across2_81279))}; call(G.bow2_3193, undefined, t183825, uint32_t(2)); }), Value(foot8_81280), get(K_81254, NM(77), SITE(120734)), get(v_81266, NM(108), SITE(120735)), Value(wide4_81284), Value(up6_81283), Value(0.25), Value(true), Value(function(w13465, "paint", 0, {K_81254, B12_81281, kind3_81271, v_81266, o_81274}, 2))})}; invoke(t183823, NM(2), SITE(120736), t183824, uint32_t(1)); }); });
}
}
}
}
return out10_81257;
}
// florida 105465
Value w13477(const Call& c) { Globals& G = *now_; (void)c;     Value R3_81330 = c[0]; 
return ({ Arr* t183871 = array(2); spread(t183871, (truthy(get(R3_81330, NM(3038), SITE(120767))) ? listed({listed({Value(95.0), Value(88.0), Value(108.0), Value(120.0)})}) : Value(array()))); spread(t183871, (truthy(get(R3_81330, NM(1570), SITE(120768))) ? G.FARS_3367 : Value(array()))); Value{t183871}; });
}
// plain 105831
Value w13534(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_81583 = c[0]; 
if (truthy(get(t_81583, NM(76), SITE(121160)))) {
return t_81583;
}
Value q2_81584 = ({ const Value t184377 = ({ const Value t184376 = self; Value t184375 = get(t184376, NM(140), SITE(121161)); if (!truthy(t184375)) { t184375 = construct(global(NM(3134), SITE(121163)), nullptr, uint32_t(0)); set(t184376, NM(140), t184375, SITE(121162)); } t184375; }); ({ const Value t184378[] = {t_81583}; invoke(t184377, NM(176), SITE(121164), t184378, uint32_t(1)); }); });
if (!truthy(q2_81584)) {
(void)({ const Value t184379 = get(self, NM(140), SITE(121165)); ({ const Value t184380[] = {t_81583, (q2_81584 = ({ const Value t184381 = global(NM(50), SITE(121166)); ({ const Value t184382[] = {({ const Value t184383 = global(NM(50), SITE(121167)); ({ const Value t184384[] = {t_81583}; invoke(t184383, NM(1488), SITE(121168), t184384, uint32_t(1)); }); }), made(SHAPE(1971), {Value(array()), Value(Jmod(Jround(num(get(t_81583, NM(77), SITE(121169)))), 3.0))})}; invoke(t184381, NM(427), SITE(121170), t184382, uint32_t(2)); }); }))}; invoke(t184379, NM(179), SITE(121171), t184380, uint32_t(2)); }); });
}
return q2_81584;
}
// function 106456
Value w13691(const Call& c) { (void)c;   const Value o_82420 = c.fn->held_()[0];  Value f3_82427 = c[0]; 
return Value((num(({ const Value t185594[] = {f3_82427}; call(o_82420, undefined, t185594, uint32_t(1)); })) - 0.7));
}
// free 106651
Value w13746(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_82677 = c.fn->held_()[0];   
return ({ const Value t185891 = get(self, NM(312), SITE(122080)); ({ const Value t185892[] = {t_82677}; invoke(t185891, NM(928), SITE(122081), t185892, uint32_t(1)); }); });
}
// japan 110182
Value w13928(const Call& c) { (void)c;     Value c2_83375 = c[0]; 
double mid5_83376 = (num(({ Value t187261 = get(c2_83375, NM(98), SITE(123170)); add(t187261, get(c2_83375, NM(75), SITE(123171))); })) / 2.0); Value l_83377 = Value(array());
if (truthy(get(get(c2_83375, NM(90), SITE(123172)), NM(1640), SITE(123173)))) {
(void)({ const Value t187262 = l_83377; ({ const Value t187263[] = {listed({Value(mid5_83376), Value(800.0), listed({Value(150.0), Value(350.0), Value(1.4)}), Value(function(w13929, "", 1, {Value(mid5_83376)}, 2))})}; invoke(t187262, NM(2), SITE(123174), t187263, uint32_t(1)); }); });
}
if (truthy(get(get(c2_83375, NM(90), SITE(123175)), NM(1650), SITE(123176)))) {
(void)({ const Value t187264 = l_83377; ({ const Value t187265[] = {listed({Value(mid5_83376), Value(1700.0), listed({Value(120.0), Value(660.0), Value(0.8)}), Value(function(w13930, "", 1, {Value(mid5_83376)}, 2))})}; invoke(t187264, NM(2), SITE(123177), t187265, uint32_t(1)); }); });
}
if (truthy(get(get(c2_83375, NM(90), SITE(123178)), NM(1651), SITE(123179)))) {
{
Value X_83380 = ({ Value t187267 = get(c2_83375, NM(98), SITE(123180)); add(t187267, Value((({ Value t187266 = get(c2_83375, NM(75), SITE(123181)); (num(t187266) - num(get(c2_83375, NM(98), SITE(123182)))); }) * 0.46))); });
(void)({ const Value t187268 = l_83377; ({ const Value t187269[] = {listed({X_83380, Value(880.0), listed({Value(1540.0), Value(140.0), Value(0.75)}), Value(function(w13931, "", 1, {X_83380}, 2)), Value(0.0)})}; invoke(t187268, NM(2), SITE(123183), t187269, uint32_t(1)); }); });
}
}
return l_83377;
}
// function 110450
Value w13945(const Call& c) { Globals& G = *now_; (void)c;   const Value who4_83424 = c.fn->held_()[0]; const Value gl_83418 = c.fn->held_()[1];   
double w_83425 = 96.0; Value c2_83426 = ({ const Value t187402 = global(NM(5), SITE(123308)); ({ const Value t187403[] = {TX(18)}; invoke(t187402, NM(39), SITE(123309), t187403, uint32_t(1)); }); });
(void)({ const double t187404 = (G.FANS_3286 * w_83425); set(c2_83426, NM(27), Value(t187404), SITE(123310)); t187404; });
(void)({ const double t187405 = ((G.FRAMES_3287 * 2.0) * w_83425); set(c2_83426, NM(40), Value(t187405), SITE(123311)); t187405; });
(void)({ Value t187408 = ({ const Value t187406 = c2_83426; ({ const Value t187407[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t187406, NM(41), SITE(123312), t187407, uint32_t(2)); }); }); f3816(t187408, w_83425, Value(function(w13946, "", 1, {}, 2)), who4_83424); });
Value t_83427 = ({ const Value t187409 = gl_83418; ({ const Value t187410[] = {get(c2_83426, NM(27), SITE(123313)), get(c2_83426, NM(40), SITE(123314))}; invoke(t187409, NM(1321), SITE(123315), t187410, uint32_t(2)); }); });
(void)({ const Value t187411 = gl_83418; ({ const Value t187412[] = {t_83427, c2_83426}; invoke(t187411, NM(161), SITE(123316), t187412, uint32_t(2)); }); });
return t_83427;
}
// function 110916
Value w14031(const Call& c) { (void)c;     Value v_83856 = c[0]; Value i2_83857 = c[1]; 
return add(v_83856, Value((num(i2_83857) * 7.0)));
}
// function 110940
Value w14035(const Call& c) { (void)c;     Value v_83874 = c[0]; 
return Value((num(v_83874) * 0.8));
}
// function 111334
Value w14123(const Call& c) { (void)c;   const Value X_84298 = c.fn->held_()[0];  Value q3_84321 = c[0]; 
return Value((equal(get(q3_84321, NM(56), SITE(124899)), TX(316)) && (({ double t189190 = std::fabs((num(X_84298) - num(get(q3_84321, NM(77), SITE(124900))))); Jmin(t189190, std::fabs((num(X_84298) - num(get(q3_84321, NM(75), SITE(124901)))))); }) < 36.0)));
}
// relight 111511
Value w14154(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)f4233(self);
for (Walk t189543(({ const Value t189544 = get(self, NM(197), SITE(125263)); invoke(t189544, NM(1296), SITE(125264), nullptr, uint32_t(0)); })); t189543.next();) { Value q2_84522 = t189543.now();
for (Walk t189545(get(q2_84522, NM(440), SITE(125265))); t189545.next();) { Value i_84523 = t189545.now();
if (truthy(get(i_84523, NM(860), SITE(125266)))) {
(void)({ const Value t189549 = ({ const bool t189548 = !equal(get(i_84523, NM(56), SITE(125267)), TX(664)); t189548 ? Value(t189548) : ({ const Value t189546 = get(self, NM(325), SITE(125268)); ({ const Value t189547[] = {i_84523}; invoke(t189546, NM(2361), SITE(125269), t189547, uint32_t(1)); }); }); }); set(i_84523, NM(385), t189549, SITE(125270)); t189549; });
}
}
}
for (Walk t189550(({ const Value t189551 = get(self, NM(455), SITE(125271)); invoke(t189551, NM(1296), SITE(125272), nullptr, uint32_t(0)); })); t189550.next();) { Value q2_84524 = t189550.now();
if (truthy(get(q2_84524, NM(860), SITE(125273)))) {
(void)({ const bool t189552 = true; set(q2_84524, NM(385), Value(t189552), SITE(125274)); t189552; });
}
}
return undefined;
}
// land 111862
Value w14191(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value out10_84778 = c.fn->held_()[0]; const Value sg_84781 = c.fn->held_()[1];  Value X_84797 = c[0]; Value o_84798 = c[1]; 
Value p_84799 = ({ const Value t190234 = self; ({ const Value t190235[] = {X_84797, out10_84778}; invoke(t190234, NM(173), SITE(126182), t190235, uint32_t(2)); }); });
return (({ double t190238 = (num(o_84798) * num(sg_84781)); less(Value(t190238), add((less(sg_84781, Value(0.0), 0) ? get(p_84799, NM(1665), SITE(126185)) : get(p_84799, NM(1666), SITE(126186))), Value(1.0)), 0); }) ? get(p_84799, NM(200), SITE(126183)) : ({ const Value t190236 = self; ({ const Value t190237[] = {p_84799, sg_84781, Value(std::fabs(num(o_84798))), X_84797}; invoke(t190236, NM(1166), SITE(126184), t190237, uint32_t(4)); }); }));
}
// shell2 113931
Value w14323(const Call& c) { Globals& G = *now_; (void)c;     Value s2_85498 = c[0]; 
Value d_85499 = ({ const Value t191749 = G.shells_3632; ({ const Value t191750[] = {s2_85498}; invoke(t191749, NM(176), SITE(127516), t191750, uint32_t(1)); }); });
if (!truthy(d_85499)) {
(void)({ const Value t191751 = G.shells_3632; ({ const Value t191752[] = {s2_85498, (d_85499 = add(add(TX(1643), ({ const Value t191761 = ({ const Value t191759 = ({ Arr* t191753 = array(2); spread(t191753, s2_85498); spread(t191753, ({ const Value t191757 = ({ const Value t191756 = ({ const Value t191754 = s2_85498; ({ const Value t191755[] = {Value(0.0), (truthy(element(element(s2_85498, (num(lengthOf(s2_85498, SITE(127517))) - 1.0)), 0.0)) ? ({ 0.0; undefined; }) : Value((-1.0)))}; invoke(t191754, NM(211), SITE(127518), t191755, uint32_t(2)); }); }); invoke(t191756, NM(201), SITE(127519), nullptr, uint32_t(0)); }); ({ const Value t191758[] = {Value(function(w14324, "", 1, {}, 2))}; invoke(t191757, NM(16), SITE(127520), t191758, uint32_t(1)); }); })); Value{t191753}; }); ({ const Value t191760[] = {Value(function(w14325, "", 1, {}, 2))}; invoke(t191759, NM(16), SITE(127521), t191760, uint32_t(1)); }); }); ({ const Value t191762[] = {TX(2502)}; invoke(t191761, NM(17), SITE(127522), t191762, uint32_t(1)); }); })), TX(2503)))}; invoke(t191751, NM(179), SITE(127523), t191752, uint32_t(2)); }); });
}
return d_85499;
}
// inside9 113937
Value w14326(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85503 = c[0]; Value d_85504 = c[1]; Value draw4_85505 = c[2]; 
Value p_85506 = ({ const Value t191766 = G.clips_3634; ({ const Value t191767[] = {d_85504}; invoke(t191766, NM(176), SITE(127525), t191767, uint32_t(1)); }); });
if (!truthy(p_85506)) {
(void)({ const Value t191768 = G.clips_3634; ({ const Value t191769[] = {d_85504, (p_85506 = ({ const Value t191770[] = {d_85504}; construct(global(NM(369), SITE(127526)), t191770, uint32_t(1)); }))}; invoke(t191768, NM(179), SITE(127527), t191769, uint32_t(2)); }); });
}
(void)({ const Value t191771 = get(P14_85503, NM(128), SITE(127528)); invoke(t191771, NM(31), SITE(127529), nullptr, uint32_t(0)); });
(void)({ const Value t191772 = get(P14_85503, NM(128), SITE(127530)); ({ const Value t191773[] = {p_85506}; invoke(t191772, NM(290), SITE(127531), t191773, uint32_t(1)); }); });
(void)call(draw4_85505, undefined, nullptr, uint32_t(0));
(void)({ const Value t191774 = get(P14_85503, NM(128), SITE(127532)); invoke(t191774, NM(38), SITE(127533), nullptr, uint32_t(0)); });
return undefined;
}
// wipe2 114022
Value w14333(const Call& c) { (void)c;     Value P14_85531 = c[0]; Value y_85532 = c[1]; Value l_85533 = c[2]; Value t191810 = c[3]; if (t191810.undef()) t191810 = Value(true); Value two7_85534 = t191810; 
(void)({ const Value t191811 = P14_85531; ({ const Value t191812[] = {glue({TX(1643), Value(((-num(l_85533)) * 0.1)), TX(1), y_85532, TX(2502), Value(((-num(l_85533)) * 0.96)), TX(1), add(y_85532, Value(4.0))}), Value(1.0), TX(1424), Value(0.9)}; invoke(t191811, NM(183), SITE(127548), t191812, uint32_t(4)); }); });
if (truthy(two7_85534)) {
(void)({ const Value t191813 = P14_85531; ({ const Value t191814[] = {glue({TX(1643), Value((num(l_85533) * 0.9)), TX(1), y_85532, TX(2502), Value((num(l_85533) * 0.12)), TX(1), add(y_85532, Value(4.4))}), Value(1.0), TX(1424), Value(0.9)}; invoke(t191813, NM(183), SITE(127549), t191814, uint32_t(4)); }); });
}
return undefined;
}
// function 115675
Value w14449(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85815 = c.fn->held_()[0];   
for (Walk t193505(listed({Value((-66.0)), Value((-34.0)), Value(14.0), Value(46.0)})); t193505.next();) { Value x_85817 = t193505.now();
(void)({ const Value t193506 = P14_85815; ({ const Value t193507[] = {({ const Value t193508[] = {x_85817, Value(210.0), add(x_85817, Value(22.0)), Value(246.0), Value(6.0)}; call(G.bx_3628, undefined, t193508, uint32_t(5)); }), listed({Value(22.0), Value(27.0), Value(31.0)}), Value(0.8)}; invoke(t193506, NM(181), SITE(128025), t193507, uint32_t(3)); }); });
}
return undefined;
}
// back 117394
Value w14586(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86124 = c[0]; 
(void)({ const Value t195197[] = {P14_86124, ({ const Value t195198[] = {Value(236.0), Value(74.0), Value(292.0), Value(72.0), Value(9.0), Value(0.0), Value(1.0)}; call(G.pan2_3630, undefined, t195198, uint32_t(7)); }), Value(236.0), Value(292.0), Value(2.4)}; call(G.one6_3671, undefined, t195197, uint32_t(5)); });
(void)({ const Value t195199[] = {P14_86124, ({ const Value t195200[] = {Value(236.0), Value(74.0), Value(292.0), Value(72.0), Value(9.0)}; call(G.pan2_3630, undefined, t195200, uint32_t(5)); }), Value(function(w14587, "", 0, {P14_86124}, 2))}; call(G.inside9_3635, undefined, t195199, uint32_t(3)); });
(void)({ const Value t195201[] = {P14_86124, Value((-86.0)), Value(86.0), Value(92.0), Value(150.0), Value(9.0)}; call(G.vents2_3691, undefined, t195201, uint32_t(6)); });
(void)({ const Value t195202 = P14_86124; ({ const Value t195203[] = {({ const Value t195204[] = {Value((-98.0)), Value(84.0), Value(98.0), Value(222.0), Value(5.0)}; call(G.bx_3628, undefined, t195204, uint32_t(5)); }), Value(0.7), TX(2505), Value(0.7)}; invoke(t195202, NM(183), SITE(128531), t195203, uint32_t(4)); }); });
(void)({ const Value t195205[] = {P14_86124, listed({listed({Value(106.0), Value(98.0)}), listed({Value(121.0), Value(98.0)}), listed({Value(121.0), Value(158.0)}), listed({Value(106.0), Value(158.0)})}), TX(9042), Value(true), Value(3.0)}; call(G.lam_6673, undefined, t195205, uint32_t(5)); });
(void)({ const Value t195206[] = {P14_86124, Value(36.0), Value(66.0), TX(1446), Value(126.0), Value(121.0)}; call(G.bump2_6676, undefined, t195206, uint32_t(6)); });
(void)({ const Value t195207 = P14_86124; ({ const Value t195208[] = {Value(0.0), Value(74.0), Value(30.5), Value(14.0)}; invoke(t195207, NM(573), SITE(128532), t195208, uint32_t(4)); }); });
(void)({ const Value t195209 = P14_86124; ({ const Value t195210[] = {TX(1421), ({ const Value t195211[] = {Value((-14.0)), Value(342.0), Value(14.0), Value(345.0), Value(1.0)}; call(G.bx_3628, undefined, t195211, uint32_t(5)); })}; invoke(t195209, NM(257), SITE(128533), t195210, uint32_t(2)); }); });
for (Walk t195212(listed({Value((-12.0)), Value(0.0), Value(12.0)})); t195212.next();) { Value x_86125 = t195212.now();
(void)({ const Value t195213 = P14_86124; ({ const Value t195214[] = {({ const Value t195215[] = {Value((num(x_86125) - 4.0)), Value(349.0), add(x_86125, Value(4.0)), Value(352.4), Value(1.0)}; call(G.bx_3628, undefined, t195215, uint32_t(5)); }), TX(45)}; invoke(t195213, NM(181), SITE(128534), t195214, uint32_t(2)); }); });
}
(void)({ const Value t195216[] = {P14_86124, Value(108.0), Value(340.0)}; call(G.tops_3707, undefined, t195216, uint32_t(3)); });
(void)({ const Value t195217[] = {P14_86124, Value(60.0), Value(88.0), Value(226.0), Value(356.0), Value(7.0), TX(2549)}; call(G.rungs_3672, undefined, t195217, uint32_t(7)); });
(void)({ const Value t195218[] = {P14_86124, Value((-84.0)), Value(33.0), Value(5.0)}; call(G.pipe2_3643, undefined, t195218, uint32_t(4)); });
(void)({ const Value t195219 = P14_86124; ({ const Value t195220[] = {({ const Value t195221[] = {Value(100.0), Value(44.0), Value(118.0), Value(47.0), Value(1.0)}; call(G.bx_3628, undefined, t195221, uint32_t(5)); }), TX(8814)}; invoke(t195219, NM(96), SITE(128535), t195220, uint32_t(2)); }); });
(void)({ const Value t195222 = P14_86124; ({ const Value t195223[] = {({ const Value t195224[] = {Value((-14.0)), Value(316.0), Value(14.0), Value(324.0), Value(2.0)}; call(G.bx_3628, undefined, t195224, uint32_t(5)); }), TX(1424), Value(0.7)}; invoke(t195222, NM(181), SITE(128536), t195223, uint32_t(3)); }); });
return undefined;
}
// mooncar 118049
Value w14621(const Call& c) { (void)c;     Value q2_86262 = c[0]; 
return f4579(({ Obj* t196155 = object(4); t196155->put(NM(135), Value(0.7)); t196155->put(NM(655), Value(100.0)); copyInto(t196155, q2_86262); t196155->put(NM(1615), ({ Obj* t196156 = object(2); t196156->put(NM(1034), listed({TX(7984), TX(9116)})); copyInto(t196156, ({ const Value t196157 = get(q2_86262, NM(1615), SITE(128863)); truthy(t196157) ? t196157 : Value(object()); })); Value{t196156}; })); Value{t196155}; }));
}
// moonface 118371
Value w14647(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86304 = c[0]; Value w_86305 = c[1]; Value v_86306 = c[2]; Value y_86307 = c[3]; Value foot8_86308 = c[4]; 
(void)f4585(P14_86304, v_86306, TX(12), made(SHAPE(2075), {Value((num(element(v_86306, 1.0)) * 0.5)), ({ const Value t196437[] = {element(v_86306, 0.0), element(v_86306, 2.0), Value(0.48)}; call(G.I_3626, undefined, t196437, uint32_t(3)); }), Value(1.25), Value(0.0), Value(3.4)}));
(void)({ const Value t196438 = P14_86304; ({ const Value t196439[] = {({ const Value t196440[] = {Value((num(element(v_86306, 1.0)) * 0.2)), Value((num(element(v_86306, 2.0)) - 14.0)), Value(((num(element(v_86306, 1.0)) * 0.2) + 22.0)), Value((num(element(v_86306, 2.0)) - 9.0)), Value(1.0)}; call(G.bx_3628, undefined, t196440, uint32_t(5)); }), TX(1424), Value(0.5)}; invoke(t196438, NM(96), SITE(128951), t196439, uint32_t(3)); }); });
Value d_86309 = ({ const Value t196441[] = {y_86307, Value((num(w_86305) - 14.0)), add(y_86307, Value(15.0)), Value((num(w_86305) - 11.0)), Value(6.0)}; call(G.pan2_3630, undefined, t196441, uint32_t(5)); });
(void)({ const Value t196442 = P14_86304; ({ const Value t196443[] = {d_86309, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t196442, NM(181), SITE(128952), t196443, uint32_t(2)); }); });
(void)({ const Value t196444 = P14_86304; ({ const Value t196445[] = {d_86309, Value(0.6), TX(1424), Value(0.8)}; invoke(t196444, NM(183), SITE(128953), t196445, uint32_t(4)); }); });
(void)({ const Value t196446[] = {P14_86304, TX(180), ({ const Value t196447[] = {Value((num(w_86305) - 52.0)), add(y_86307, Value(3.4)), Value((num(w_86305) - 18.0)), add(y_86307, Value(11.6)), Value(3.0)}; call(G.bx_3628, undefined, t196447, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196446, uint32_t(3)); });
(void)({ const Value t196448[] = {P14_86304, TX(1857), ({ const Value t196449[] = {Value((num(w_86305) - 66.0)), add(y_86307, Value(3.4)), Value((num(w_86305) - 57.0)), add(y_86307, Value(11.6)), Value(2.0)}; call(G.bx_3628, undefined, t196449, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196448, uint32_t(3)); });
(void)({ const Value t196450[] = {P14_86304, foot8_86308, add(foot8_86308, Value(24.0)), TX(2532), Value((num(w_86305) - 2.0)), Value((num(w_86305) - 8.0))}; call(G.bump2_6676, undefined, t196450, uint32_t(6)); });
return undefined;
}
// lid 118634
Value w14673(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86367 = c[0]; 
(void)({ const Value t196734 = P14_86367; ({ const Value t196735[] = {({ const Value t196736[] = {Value((-28.0)), Value(60.0), Value(28.0), Value(65.0)}; call(G.bx_3628, undefined, t196736, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196734, NM(181), SITE(129036), t196735, uint32_t(3)); }); });
return undefined;
}
// nose 118873
Value w14698(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86413 = c[0]; 
for (Walk t196991(listed({Value(0.0), Value(46.0), Value(92.0)})); t196991.next();) { Value x_86414 = t196991.now();
(void)({ const Value t196992 = P14_86413; ({ const Value t196993[] = {({ const Value t196994[] = {listed({Value((num(x_86414) - (truthy(x_86414) ? 5.0 : 0.0))), Value(121.0)}), listed({add(x_86414, Value(5.0)), Value(121.0)}), listed({Value(((num(x_86414) * 1.24) + 5.0)), Value(246.0)}), listed({Value(({ double t196995 = (num(x_86414) * 1.24); (t196995 - (truthy(x_86414) ? 5.0 : 0.0)); })), Value(246.0)})}; call(G.pp_3627, undefined, t196994, uint32_t(4)); }), TX(1416)}; invoke(t196992, NM(96), SITE(129108), t196993, uint32_t(2)); }); });
}
(void)({ const Value t196996 = P14_86413; ({ const Value t196997[] = {({ const Value t196998[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx_3628, undefined, t196998, uint32_t(5)); }), TX(1355)}; invoke(t196996, NM(181), SITE(129109), t196997, uint32_t(2)); }); });
(void)({ const Value t196999 = P14_86413; ({ const Value t197000[] = {({ const Value t197001[] = {Value(28.0), Value(64.0), Value(42.0), Value(112.0)}; call(G.bx_3628, undefined, t197001, uint32_t(4)); }), TX(2510)}; invoke(t196999, NM(96), SITE(129110), t197000, uint32_t(2)); }); });
return undefined;
}
// dash 119834
Value w14741(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86651 = c[0]; 
Value TOP13_86652 = TX(9593); Value SHINY_86653 = listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(0.55), listed({Value(44.0), Value(48.0), Value(51.0)})}), listed({Value(0.8), listed({Value(92.0), Value(99.0), Value(104.0)})}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)})})});
(void)({ const Value t198918 = P14_86651; ({ const Value t198919[] = {({ const Value t198920[] = {add(TOP13_86652, TX(9594))}; call(G.s_3757, undefined, t198920, uint32_t(1)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t198918, NM(181), SITE(129763), t198919, uint32_t(2)); }); });
(void)({ const Value t198921 = P14_86651; ({ const Value t198922[] = {({ const Value t198923[] = {add(TOP13_86652, TX(9595))}; call(G.s_3757, undefined, t198923, uint32_t(1)); }), Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)})})}; invoke(t198921, NM(236), SITE(129764), t198922, uint32_t(4)); }); });
(void)({ const Value t198924 = P14_86651; ({ const Value t198925[] = {({ const Value t198926[] = {TX(9596)}; call(G.s_3757, undefined, t198926, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.7)}; invoke(t198924, NM(183), SITE(129765), t198925, uint32_t(4)); }); });
(void)({ const Value t198927 = P14_86651; ({ const Value t198928[] = {({ const Value t198929[] = {TX(9597)}; call(G.s_3757, undefined, t198929, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t198927, NM(181), SITE(129766), t198928, uint32_t(2)); }); });
(void)({ const Value t198930 = P14_86651; ({ const Value t198931[] = {({ const Value t198932[] = {TX(9598)}; call(G.s_3757, undefined, t198932, uint32_t(1)); }), Value(0.4), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.5)}; invoke(t198930, NM(183), SITE(129767), t198931, uint32_t(4)); }); });
for (Walk t198933(listed({Value((-60.0))})); t198933.next();) { Value x_86656 = t198933.now();
{
Value V3_86657 = ({ const Value t198934[] = {glue({Value((num(x_86656) - 7.0)), TX(9599), add(x_86656, Value(6.4)), TX(9600), add(x_86656, Value(7.4)), TX(9238), add(x_86656, Value(5.0)), TX(9601), Value((num(x_86656) - 6.0)), TX(9602)})}; call(G.s_3757, undefined, t198934, uint32_t(1)); });
(void)({ const Value t198935 = P14_86651; ({ const Value t198936[] = {V3_86657, TX(1424)}; invoke(t198935, NM(181), SITE(129768), t198936, uint32_t(2)); }); });
(void)({ const Value t198937 = P14_86651; ({ const Value t198938[] = {V3_86657, Value(0.5), listed({Value(96.0), Value(103.0), Value(108.0)}), Value(0.8)}; invoke(t198937, NM(183), SITE(129769), t198938, uint32_t(4)); }); });
{ double i_86658 = 0.0;
for (; (i_86658 < 8.0); (i_86658 = (i_86658 + 1.0))) {
(void)({ const Value t198940 = P14_86651; ({ const Value t198941[] = {glue({TX(1643), Value((num(x_86656) - 6.0)), TX(1), ({ const Value t198942[] = {Value(((-28.0) - (i_86658 * 2.2)))}; call(G.n2_3755, undefined, t198942, uint32_t(1)); }), TX(2502), add(x_86656, Value(6.4)), TX(1), ({ const Value t198943[] = {Value(((-27.0) - (i_86658 * 2.2)))}; call(G.n2_3755, undefined, t198943, uint32_t(1)); })}), Value(0.8), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.95)}; invoke(t198940, NM(183), SITE(129770), t198941, uint32_t(4)); }); });
} }
}
}
for (Walk t198944(listed({TX(9603), TX(9604)})); t198944.next();) { Value q2_86659 = t198944.now();
{
(void)({ const Value t198945 = P14_86651; ({ const Value t198946[] = {({ const Value t198947[] = {q2_86659}; call(G.s_3757, undefined, t198947, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t198945, NM(181), SITE(129771), t198946, uint32_t(2)); }); });
(void)({ const Value t198948 = P14_86651; ({ const Value t198949[] = {({ const Value t198950[] = {q2_86659}; call(G.s_3757, undefined, t198950, uint32_t(1)); }), Value((equal(element(q2_86659, 0.0), TX(1372)) ? (-49.0) : 27.0)), Value((equal(element(q2_86659, 0.0), TX(1372)) ? (-40.0) : 38.0)), SHINY_86653}; invoke(t198948, NM(1804), SITE(129772), t198949, uint32_t(4)); }); });
(void)({ const Value t198951 = P14_86651; ({ const Value t198952[] = {({ const Value t198953[] = {q2_86659}; call(G.s_3757, undefined, t198953, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.8)}; invoke(t198951, NM(183), SITE(129773), t198952, uint32_t(4)); }); });
}
}
(void)({ const Value t198954 = P14_86651; ({ const Value t198955[] = {({ const Value t198956[] = {Value((-35.6)), Value((-46.0)), Value(13.0), Value(9.4), Value(1.4)}; call(G.box5_3761, undefined, t198956, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t198954, NM(181), SITE(129774), t198955, uint32_t(2)); }); });
(void)({ const Value t198957 = P14_86651; ({ const Value t198958[] = {({ const Value t198959[] = {Value((-35.6)), Value((-46.0)), Value(13.0), Value(9.4), Value(1.4)}; call(G.box5_3761, undefined, t198959, uint32_t(5)); }), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t198957, NM(183), SITE(129775), t198958, uint32_t(4)); }); });
(void)({ const Value t198960 = P14_86651; ({ const Value t198961[] = {({ const Value t198962[] = {Value((-37.4)), Value((-46.0)), Value(3.5)}; call(G.ring3_3760, undefined, t198962, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t198960, NM(181), SITE(129776), t198961, uint32_t(2)); }); });
(void)({ const Value t198963 = P14_86651; ({ const Value t198964[] = {({ const Value t198965[] = {Value((-37.4)), Value((-46.0)), Value(3.5)}; call(G.ring3_3760, undefined, t198965, uint32_t(3)); }), Value(0.5), listed({Value(130.0), Value(137.0), Value(141.0)}), Value(0.8)}; invoke(t198963, NM(183), SITE(129777), t198964, uint32_t(4)); }); });
(void)({ const Value t198966 = P14_86651; ({ const Value t198967[] = {TX(9605), Value(0.9), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(1.0)}; invoke(t198966, NM(183), SITE(129778), t198967, uint32_t(4)); }); });
for (Walk t198968(listed({Value((-43.6)), Value((-46.0)), Value((-48.4))})); t198968.next();) { Value y_86660 = t198968.now();
(void)({ const Value t198969 = P14_86651; ({ const Value t198970[] = {({ const Value t198971[] = {Value((-31.0)), y_86660, Value(2.6), Value(1.7), Value(0.3)}; call(G.box5_3761, undefined, t198971, uint32_t(5)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t198969, NM(181), SITE(129779), t198970, uint32_t(2)); }); });
}
Value H6_86654 = ({ const Value t198972[] = {TX(9606)}; call(G.m_3758, undefined, t198972, uint32_t(1)); });
(void)({ const Value t198973 = P14_86651; ({ const Value t198974[] = {H6_86654, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t198973, NM(181), SITE(129780), t198974, uint32_t(2)); }); });
(void)({ const Value t198975 = P14_86651; ({ const Value t198976[] = {H6_86654, Value((-30.0)), Value((-12.4)), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.85)})})}; invoke(t198975, NM(236), SITE(129781), t198976, uint32_t(4)); }); });
(void)({ const Value t198977 = P14_86651; ({ const Value t198978[] = {H6_86654, Value(0.4), TX(1424), Value(0.8)}; invoke(t198977, NM(183), SITE(129782), t198978, uint32_t(4)); }); });
(void)({ const Value t198979 = P14_86651; ({ const Value t198980[] = {({ const Value t198981[] = {TX(9607)}; call(G.m_3758, undefined, t198981, uint32_t(1)); }), Value(0.28), listed({Value(196.0), Value(200.0), Value(202.0)}), Value(0.5)}; invoke(t198979, NM(183), SITE(129783), t198980, uint32_t(4)); }); });
(void)({ const Value t198982 = P14_86651; ({ const Value t198983[] = {({ const Value t198984[] = {TX(9608)}; call(G.m_3758, undefined, t198984, uint32_t(1)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t198982, NM(181), SITE(129784), t198983, uint32_t(2)); }); });
for (Walk t198985(listed({Value((-1.0)), Value(1.0)})); t198985.next();) { Value k_86661 = t198985.now();
{
Value T4_86662 = ({ const Value t198986[] = {add(({ const Value t198989 = ({ const Value t198987 = listed({TX(9609), TX(9610), TX(9611), TX(9612), TX(9613), TX(9614), TX(9615), TX(9616), TX(9617), TX(9618)}); ({ const Value t198988[] = {Value(function(w14742, "", 1, {k_86661}, 2))}; invoke(t198987, NM(16), SITE(129785), t198988, uint32_t(1)); }); }); ({ const Value t198990[] = {TX(197)}; invoke(t198989, NM(17), SITE(129786), t198990, uint32_t(1)); }); }), TX(9507))}; call(G.s_3757, undefined, t198986, uint32_t(1)); });
(void)({ const Value t198991 = P14_86651; ({ const Value t198992[] = {T4_86662, listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t198991, NM(181), SITE(129787), t198992, uint32_t(2)); }); });
(void)({ const Value t198993 = P14_86651; ({ const Value t198994[] = {T4_86662, Value(1.0), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t198993, NM(183), SITE(129788), t198994, uint32_t(4)); }); });
(void)({ const Value t198995 = P14_86651; ({ const Value t198996[] = {T4_86662, Value(0.65), TX(2549), Value(1.0)}; invoke(t198995, NM(183), SITE(129789), t198996, uint32_t(4)); }); });
(void)({ const Value t198997 = P14_86651; ({ const Value t198998[] = {T4_86662, Value(0.22), TX(1575), Value(0.7)}; invoke(t198997, NM(183), SITE(129790), t198998, uint32_t(4)); }); });
}
}
(void)({ const Value t198999 = P14_86651; ({ const Value t199000[] = {({ const Value t199001[] = {TX(9619)}; call(G.m_3758, undefined, t199001, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t198999, NM(181), SITE(129791), t199000, uint32_t(2)); }); });
(void)({ const Value t199002 = P14_86651; ({ const Value t199003[] = {({ const Value t199004[] = {TX(9619)}; call(G.m_3758, undefined, t199004, uint32_t(1)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.8)}; invoke(t199002, NM(183), SITE(129792), t199003, uint32_t(4)); }); });
(void)({ const Value t199005 = P14_86651; ({ const Value t199006[] = {({ const Value t199007[] = {TX(9620)}; call(G.m_3758, undefined, t199007, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t199005, NM(181), SITE(129793), t199006, uint32_t(2)); }); });
for (Walk t199008(listed({Value(42.0), Value(57.0)})); t199008.next();) { Value x_86666 = t199008.now();
{
(void)({ const Value t199009 = P14_86651; ({ const Value t199010[] = {({ const Value t199011[] = {x_86666, Value((-25.0)), Value(13.6), Value(7.4), Value(1.2)}; call(G.box5_3761, undefined, t199011, uint32_t(5)); }), TX(1424)}; invoke(t199009, NM(181), SITE(129794), t199010, uint32_t(2)); }); });
(void)({ const Value t199012 = P14_86651; ({ const Value t199013[] = {({ const Value t199014[] = {x_86666, Value((-25.0)), Value(13.6), Value(7.4), Value(1.2)}; call(G.box5_3761, undefined, t199014, uint32_t(5)); }), Value(0.4), listed({Value(110.0), Value(117.0), Value(122.0)}), Value(0.8)}; invoke(t199012, NM(183), SITE(129795), t199013, uint32_t(4)); }); });
{ double i_86667 = 0.0;
for (; (i_86667 < 4.0); (i_86667 = (i_86667 + 1.0))) {
(void)({ const Value t199016 = P14_86651; ({ const Value t199017[] = {glue({TX(1643), Value((num(x_86666) - 6.0)), TX(1), ({ const Value t199018[] = {Value(((-27.6) + (i_86667 * 1.75)))}; call(G.n2_3755, undefined, t199018, uint32_t(1)); }), TX(9621)}), Value(0.7), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.95)}; invoke(t199016, NM(183), SITE(129796), t199017, uint32_t(4)); }); });
} }
(void)({ const Value t199019 = P14_86651; ({ const Value t199020[] = {glue({TX(1643), x_86666, TX(9622)}), Value(0.6), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.9)}; invoke(t199019, NM(183), SITE(129797), t199020, uint32_t(4)); }); });
}
}
Value S37_86655 = ({ const Value t199021[] = {TX(9623)}; call(G.s_3757, undefined, t199021, uint32_t(1)); });
(void)({ const Value t199022 = P14_86651; ({ const Value t199023[] = {S37_86655, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t199022, NM(181), SITE(129798), t199023, uint32_t(2)); }); });
(void)({ const Value t199024 = P14_86651; ({ const Value t199025[] = {S37_86655, Value(0.7), listed({Value(146.0), Value(153.0), Value(158.0)}), Value(0.85)}; invoke(t199024, NM(183), SITE(129799), t199025, uint32_t(4)); }); });
(void)({ const Value t199026 = P14_86651; ({ const Value t199027[] = {({ const Value t199028[] = {Value(49.5), Value((-36.4)), Value(23.0), Value(10.4), Value(0.6)}; call(G.box5_3761, undefined, t199028, uint32_t(5)); }), listed({Value(16.0), Value(26.0), Value(38.0)})}; invoke(t199026, NM(181), SITE(129800), t199027, uint32_t(2)); }); });
(void)({ const Value t199029 = P14_86651; ({ const Value t199030[] = {({ const Value t199031[] = {Value(49.5), Value((-36.4)), Value(23.0), Value(10.4), Value(0.6)}; call(G.box5_3761, undefined, t199031, uint32_t(5)); }), Value((-42.0)), Value((-31.0)), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), listed({Value(150.0), Value(176.0), Value(196.0)}), Value(0.22)})})}; invoke(t199029, NM(236), SITE(129801), t199030, uint32_t(4)); }); });
for (Walk t199032(({ const Value t199034 = listed({Value((-37.8)), Value((-35.6)), Value((-33.4))}); invoke(t199034, NM(51), SITE(129802), nullptr, uint32_t(0)); })); t199032.next();) { const Value t199033 = listOf(t199032.now()); Value i_86668 = element(t199033, 0.0); Value y_86669 = element(t199033, 1.0);
(void)({ const Value t199035 = P14_86651; ({ const Value t199036[] = {glue({TX(9624), y_86669, TX(2506), element(listed({Value(12.0), Value(8.0), Value(10.0)}), i_86668)}), Value(0.5), listed({Value(176.0), Value(196.0), Value(208.0)}), Value(0.6)}; invoke(t199035, NM(183), SITE(129803), t199036, uint32_t(4)); }); });
}
(void)({ const Value t199037 = P14_86651; ({ const Value t199038[] = {({ const Value t199039[] = {Value(56.4), Value((-36.4)), Value(2.6)}; call(G.ring3_3760, undefined, t199039, uint32_t(3)); }), listed({Value(60.0), Value(92.0), Value(116.0)}), Value(0.6)}; invoke(t199037, NM(181), SITE(129804), t199038, uint32_t(3)); }); });
(void)({ const Value t199040 = P14_86651; ({ const Value t199041[] = {({ const Value t199042[] = {Value(49.5), Value((-45.2)), Value(2.5)}; call(G.ring3_3760, undefined, t199042, uint32_t(3)); }), listed({Value(54.0), Value(58.0), Value(61.0)})}; invoke(t199040, NM(181), SITE(129805), t199041, uint32_t(2)); }); });
(void)({ const Value t199043 = P14_86651; ({ const Value t199044[] = {({ const Value t199045[] = {Value(49.5), Value((-45.2)), Value(2.5)}; call(G.ring3_3760, undefined, t199045, uint32_t(3)); }), Value(0.7), TX(2549), Value(1.0)}; invoke(t199043, NM(183), SITE(129806), t199044, uint32_t(4)); }); });
for (Walk t199046(listed({Value(39.4), Value(43.8), Value(55.2), Value(59.6)})); t199046.next();) { Value x_86670 = t199046.now();
for (Walk t199047(listed({Value((-44.0)), Value((-46.6))})); t199047.next();) { Value y_86671 = t199047.now();
(void)({ const Value t199048 = P14_86651; ({ const Value t199049[] = {({ const Value t199050[] = {x_86670, y_86671, Value(3.8), Value(1.8), Value(0.3)}; call(G.box5_3761, undefined, t199050, uint32_t(5)); }), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t199048, NM(181), SITE(129807), t199049, uint32_t(2)); }); });
}
}
(void)({ const Value t199051 = P14_86651; ({ const Value t199052[] = {({ const Value t199053[] = {TX(9625)}; call(G.s_3757, undefined, t199053, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t199051, NM(181), SITE(129808), t199052, uint32_t(2)); }); });
for (Walk t199054(listed({Value(41.0), Value(50.0), Value(59.0)})); t199054.next();) { Value x_86672 = t199054.now();
{
(void)({ const Value t199055 = P14_86651; ({ const Value t199056[] = {({ const Value t199057[] = {x_86672, Value((-53.6)), Value(3.0)}; call(G.ring3_3760, undefined, t199057, uint32_t(3)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t199055, NM(181), SITE(129809), t199056, uint32_t(2)); }); });
(void)({ const Value t199058 = P14_86651; ({ const Value t199059[] = {({ const Value t199060[] = {x_86672, Value((-53.6)), Value(2.8)}; call(G.ring3_3760, undefined, t199060, uint32_t(3)); }), Value(0.9), TX(2549), Value(0.95)}; invoke(t199058, NM(183), SITE(129810), t199059, uint32_t(4)); }); });
(void)({ const Value t199061 = P14_86651; ({ const Value t199062[] = {glue({TX(1643), x_86672, TX(9626)}), Value(0.5), listed({Value(214.0), Value(58.0), Value(44.0)}), Value(0.9)}; invoke(t199061, NM(183), SITE(129811), t199062, uint32_t(4)); }); });
}
}
{ double x_86673 = 39.0;
for (; (x_86673 < 63.0); (void)(x_86673 = (x_86673 + 4.0))) {
(void)({ const Value t199064 = P14_86651; ({ const Value t199065[] = {({ const Value t199066[] = {Value(x_86673), Value((-57.4)), Value(3.0), Value(1.0), Value(0.2)}; call(G.box5_3761, undefined, t199066, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t199064, NM(181), SITE(129812), t199065, uint32_t(2)); }); });
} }
(void)({ const Value t199067 = P14_86651; ({ const Value t199068[] = {({ const Value t199069[] = {TX(9627)}; call(G.s_3757, undefined, t199069, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t199067, NM(181), SITE(129813), t199068, uint32_t(2)); }); });
(void)({ const Value t199070 = P14_86651; ({ const Value t199071[] = {({ const Value t199072[] = {Value(50.0), Value((-75.0)), Value(12.4), Value(6.6)}; call(G.ring3_3760, undefined, t199072, uint32_t(4)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t199070, NM(181), SITE(129814), t199071, uint32_t(2)); }); });
(void)({ const Value t199073 = P14_86651; ({ const Value t199074[] = {({ const Value t199075[] = {Value(50.0), Value((-75.0)), Value(12.4), Value(6.6)}; call(G.ring3_3760, undefined, t199075, uint32_t(4)); }), Value(0.5), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.8)}; invoke(t199073, NM(183), SITE(129815), t199074, uint32_t(4)); }); });
(void)({ const Value t199076 = P14_86651; ({ const Value t199077[] = {({ const Value t199078[] = {Value(50.0), Value((-75.0)), Value(9.4), Value(4.8)}; call(G.ring3_3760, undefined, t199078, uint32_t(4)); }), Value((-80.0)), Value((-70.0)), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)})}), listed({Value(0.5), listed({Value(186.0), Value(192.0), Value(196.0)})}), listed({Value(1.0), listed({Value(228.0), Value(232.0), Value(234.0)})})})}; invoke(t199076, NM(236), SITE(129816), t199077, uint32_t(4)); }); });
for (Walk t199079(listed({Value(45.4), Value(50.0), Value(54.6)})); t199079.next();) { Value x_86674 = t199079.now();
(void)({ const Value t199080 = P14_86651; ({ const Value t199081[] = {glue({TX(1643), x_86674, TX(9628)}), Value(1.1), TX(1424), Value(1.0)}; invoke(t199080, NM(183), SITE(129817), t199081, uint32_t(4)); }); });
}
(void)({ const Value t199082 = P14_86651; ({ const Value t199083[] = {TX(9629), Value(1.1), TX(1424), Value(1.0)}; invoke(t199082, NM(183), SITE(129818), t199083, uint32_t(4)); }); });
(void)({ const Value t199084 = P14_86651; ({ const Value t199085[] = {TX(9630), Value(1.1), TX(1424), Value(1.0)}; invoke(t199084, NM(183), SITE(129819), t199085, uint32_t(4)); }); });
(void)({ const Value t199086 = P14_86651; ({ const Value t199087[] = {({ const Value t199088[] = {TX(9631)}; call(G.s_3757, undefined, t199088, uint32_t(1)); }), Value(48.8), Value(51.2), listed({listed({Value(0.0), listed({Value(84.0), Value(91.0), Value(96.0)})}), listed({Value(0.35), TX(1575)}), listed({Value(0.7), listed({Value(150.0), Value(158.0), Value(163.0)})}), listed({Value(1.0), listed({Value(70.0), Value(77.0), Value(82.0)})})})}; invoke(t199086, NM(1804), SITE(129820), t199087, uint32_t(4)); }); });
(void)({ const Value t199089 = P14_86651; ({ const Value t199090[] = {({ const Value t199091[] = {Value(50.0), Value((-63.4)), Value(5.4), Value(7.6), Value(1.2)}; call(G.box5_3761, undefined, t199091, uint32_t(5)); }), Value(47.3), Value(52.7), listed({listed({Value(0.0), listed({Value(74.0), Value(81.0), Value(86.0)})}), listed({Value(0.3), TX(1575)}), listed({Value(0.6), listed({Value(168.0), Value(176.0), Value(181.0)})}), listed({Value(1.0), listed({Value(64.0), Value(71.0), Value(76.0)})})})}; invoke(t199089, NM(1804), SITE(129821), t199090, uint32_t(4)); }); });
for (Walk t199092(listed({Value((-61.4)), Value((-65.2))})); t199092.next();) { Value y_86675 = t199092.now();
(void)({ const Value t199093 = P14_86651; ({ const Value t199094[] = {glue({TX(9632), y_86675, TX(9633)}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t199093, NM(183), SITE(129822), t199094, uint32_t(4)); }); });
}
(void)({ const Value t199095 = P14_86651; ({ const Value t199096[] = {({ const Value t199097[] = {Value(50.0), Value((-59.7)), Value(2.6), Value(0.7)}; call(G.ring3_3760, undefined, t199097, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t199095, NM(181), SITE(129823), t199096, uint32_t(2)); }); });
(void)({ const Value t199098 = P14_86651; ({ const Value t199099[] = {({ const Value t199100[] = {TX(9416)}; call(G.s_3757, undefined, t199100, uint32_t(1)); }), TX(1424)}; invoke(t199098, NM(181), SITE(129824), t199099, uint32_t(2)); }); });
(void)({ const Value t199101 = P14_86651; ({ const Value t199102[] = {({ const Value t199103[] = {TX(9505)}; call(G.s_3757, undefined, t199103, uint32_t(1)); }), TX(1424)}; invoke(t199101, NM(181), SITE(129825), t199102, uint32_t(2)); }); });
(void)({ const Value t199104 = P14_86651; ({ const Value t199105[] = {({ const Value t199106[] = {TX(9506)}; call(G.s_3757, undefined, t199106, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t199104, NM(181), SITE(129826), t199105, uint32_t(2)); }); });
return undefined;
}
// function 119865
Value w14742(const Call& c) { (void)c;   const Value k_86661 = c.fn->held_()[0];  Value t_86663 = c[0]; 
const Value t199111 = listOf(({ const Value t199109 = ({ const Value t199107 = t_86663; ({ const Value t199108[] = {TX(1)}; invoke(t199107, NM(20), SITE(129827), t199108, uint32_t(1)); }); }); ({ const Value t199110[] = {global(NM(1043), SITE(129828))}; invoke(t199109, NM(16), SITE(129829), t199110, uint32_t(1)); }); })); Value a2_86664 = element(t199111, 0.0); Value b_86665 = element(t199111, 1.0);
return glue({Value((num(a2_86664) * num(k_86661))), TX(1), b_86665});
}
// pane5 121154
Value w14798(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87054 = c[0]; Value frame5_87055 = c[1]; Value glass3_87056 = c[2]; Value y02_87057 = c[3]; Value y12_87058 = c[4]; 
(void)({ const Value t201578 = P14_87054; ({ const Value t201579[] = {frame5_87055, TX(1424)}; invoke(t201578, NM(181), SITE(130688), t201579, uint32_t(2)); }); });
(void)({ const Value t201580 = P14_87054; ({ const Value t201581[] = {glass3_87056, y02_87057, y12_87058, listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.45), TX(1410)}), listed({Value(1.0), G.PANE_3790})})}; invoke(t201580, NM(236), SITE(130689), t201581, uint32_t(4)); }); });
return undefined;
}
// function 124667
Value w14943(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_87821 = c.fn->held_()[0];  const Value t208283 = listOf(c[0]); Value c2_87823 = element(t208283, 0.0); Value x_87824 = element(t208283, 1.0); Value i_87825 = c[1]; 
(void)({ const Value t208284 = P14_87821; ({ const Value t208285[] = {glue({TX(1643), x_87824, TX(11369)}), Value(0.5), TX(2532), Value(0.7)}; invoke(t208284, NM(183), SITE(133057), t208285, uint32_t(4)); }); });
(void)({ const Value t208286 = P14_87821; ({ const Value t208287[] = {({ const Value t208288[] = {x_87824, Value(((-22.2) - (Jmod(num(i_87825), 2.0) * 0.6))), Value(1.2), Value(1.8), Value(0.3)}; call(G.box7_3836, undefined, t208288, uint32_t(5)); }), c2_87823}; invoke(t208286, NM(181), SITE(133058), t208287, uint32_t(2)); }); });
return undefined;
}
// dash 125278
Value w14987(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88068 = c[0]; 
(void)({ const Value t209322[] = {P14_88068, TX(11571), Value((-27.0)), Value((-14.4))}; call(G.lid3_3879, undefined, t209322, uint32_t(4)); });
(void)({ const Value t209323 = P14_88068; ({ const Value t209324[] = {TX(11572), TX(1424)}; invoke(t209323, NM(181), SITE(133474), t209324, uint32_t(2)); }); });
(void)({ const Value t209325 = P14_88068; ({ const Value t209326[] = {TX(11573), Value((-39.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(1.0), listed({Value(20.0), Value(22.0), Value(24.0)})})})}; invoke(t209325, NM(236), SITE(133475), t209326, uint32_t(4)); }); });
(void)({ const Value t209327[] = {P14_88068, Value((-55.0)), Value((-33.6)), Value(19.0), Value(6.8), Value(5.0)}; call(G.vent5_3876, undefined, t209327, uint32_t(6)); });
(void)({ const Value t209328 = P14_88068; ({ const Value t209329[] = {TX(11574), Value(0.5), TX(1424), Value(0.8)}; invoke(t209328, NM(183), SITE(133476), t209329, uint32_t(4)); }); });
(void)({ const Value t209330[] = {P14_88068, Value((-48.0)), Value((-42.0)), Value(2.6)}; call(G.knob_3877, undefined, t209330, uint32_t(4)); });
(void)({ const Value t209331 = P14_88068; ({ const Value t209332[] = {TX(11575), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t209331, NM(181), SITE(133477), t209332, uint32_t(2)); }); });
(void)({ const Value t209333 = P14_88068; ({ const Value t209334[] = {TX(11576), Value(0.4), listed({Value(80.0), Value(84.0), Value(88.0)}), Value(0.6)}; invoke(t209333, NM(183), SITE(133478), t209334, uint32_t(4)); }); });
(void)({ const Value t209335[] = {P14_88068, Value(29.0), Value((-30.6)), Value(16.0), Value(6.0), Value(4.0)}; call(G.vent5_3876, undefined, t209335, uint32_t(6)); });
(void)({ const Value t209336[] = {P14_88068, Value(46.0), Value((-30.8)), Value(16.0), Value(6.0), Value(4.0)}; call(G.vent5_3876, undefined, t209336, uint32_t(6)); });
(void)({ const Value t209337 = P14_88068; ({ const Value t209338[] = {({ const Value t209339[] = {Value(29.4), Value((-39.0)), Value(20.0), Value(5.6), Value(0.5)}; call(G.rr_3867, undefined, t209339, uint32_t(5)); }), TX(1424)}; invoke(t209337, NM(181), SITE(133479), t209338, uint32_t(2)); }); });
(void)({ const Value t209340 = P14_88068; ({ const Value t209341[] = {({ const Value t209342[] = {Value(31.0), Value((-36.4)), Value(9.0), Value(2.0), Value(0.3)}; call(G.rr_3867, undefined, t209342, uint32_t(5)); }), listed({Value(70.0), Value(42.0), Value(24.0)}), Value(0.8)}; invoke(t209340, NM(181), SITE(133480), t209341, uint32_t(3)); }); });
(void)({ const Value t209343 = P14_88068; ({ const Value t209344[] = {({ const Value t209345[] = {Value(51.0), Value((-39.0)), Value(10.6), Value(5.6), Value(0.5)}; call(G.rr_3867, undefined, t209345, uint32_t(5)); }), TX(1424)}; invoke(t209343, NM(181), SITE(133481), t209344, uint32_t(2)); }); });
for (Walk t209346(listed({Value(53.0), Value(55.6), Value(58.2)})); t209346.next();) { Value x_88069 = t209346.now();
for (Walk t209347(listed({Value((-37.8)), Value((-35.6))})); t209347.next();) { Value y_88070 = t209347.now();
(void)({ const Value t209348 = P14_88068; ({ const Value t209349[] = {({ const Value t209350[] = {x_88069, y_88070, Value(1.8), Value(1.3), Value(0.2)}; call(G.rr_3867, undefined, t209350, uint32_t(5)); }), listed({Value(74.0), Value(78.0), Value(82.0)})}; invoke(t209348, NM(181), SITE(133482), t209349, uint32_t(2)); }); });
}
}
for (Walk t209351(listed({Value(33.6), Value(45.0), Value(56.4)})); t209351.next();) { Value x_88071 = t209351.now();
(void)({ const Value t209352[] = {P14_88068, x_88071, Value((-44.6)), Value(2.8)}; call(G.knob_3877, undefined, t209352, uint32_t(4)); });
}
(void)({ const Value t209353 = P14_88068; ({ const Value t209354[] = {TX(11577), Value(0.5), TX(1424), Value(0.8)}; invoke(t209353, NM(183), SITE(133483), t209354, uint32_t(4)); }); });
(void)({ const Value t209355[] = {P14_88068, Value(69.0), Value((-36.4)), Value(10.0), Value(6.0), Value(5.0)}; call(G.vent5_3876, undefined, t209355, uint32_t(6)); });
(void)({ const Value t209356[] = {P14_88068, Value(34.0), Value(17.6)}; call(G.mirror8_3880, undefined, t209356, uint32_t(3)); });
return undefined;
}
// rear 127372
Value w15070(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88577 = c[0]; 
Value D9_88578 = ({ const Value t212882[] = {G.B38_3912}; call(G.sym_3833, undefined, t212882, uint32_t(1)); });
(void)({ const Value t212883 = P14_88577; ({ const Value t212884[] = {Value(64.0), Value(34.0), Value(16.4)}; invoke(t212883, NM(539), SITE(134855), t212884, uint32_t(3)); }); });
(void)({ const Value t212885[] = {P14_88577, Value(106.0), Value(14.0), Value(40.0)}; call(G.under7_3839, undefined, t212885, uint32_t(4)); });
for (Walk t212886(listed({Value((-11.0)), Value(11.0)})); t212886.next();) { Value x_88585 = t212886.now();
{
(void)({ const Value t212887 = P14_88577; ({ const Value t212888[] = {({ const Value t212889[] = {x_88585, Value(25.0), Value(7.0), Value(15.0), Value(3.0)}; call(G.box7_3836, undefined, t212889, uint32_t(5)); }), Value(17.0), Value(33.0), listed({listed({Value(0.0), listed({Value(52.0), Value(55.0), Value(57.0)})}), listed({Value(0.6), listed({Value(112.0), Value(116.0), Value(118.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(76.0)})})})}; invoke(t212887, NM(236), SITE(134856), t212888, uint32_t(4)); }); });
}
}
(void)({ const Value t212890 = P14_88577; ({ const Value t212891[] = {D9_88578}; invoke(t212890, NM(181), SITE(134857), t212891, uint32_t(1)); }); });
(void)({ const Value t212892[] = {P14_88577, D9_88578, Value(82.8), Value(30.0), Value(122.2)}; call(G.round11_3837, undefined, t212892, uint32_t(5)); });
(void)({ const Value t212893[] = {P14_88577, D9_88578, Value(62.0), Value(74.0), Value(84.0), TX(1355), Value(0.34)}; call(G.band4_3838, undefined, t212893, uint32_t(7)); });
(void)({ const Value t212894 = P14_88577; ({ const Value t212895[] = {TX(12289), Value(84.0), Value(110.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.6), TX(1416), Value(0.34)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t212894, NM(1806), SITE(134858), t212895, uint32_t(4)); }); });
(void)({ const Value t212896 = P14_88577; ({ const Value t212897[] = {TX(12290), Value(0.5), TX(1416), Value(0.5)}; invoke(t212896, NM(1805), SITE(134859), t212897, uint32_t(4)); }); });
(void)({ const Value t212898 = P14_88577; ({ const Value t212899[] = {TX(12291), listed({Value(34.0), Value(42.0), Value(47.0)})}; invoke(t212898, NM(96), SITE(134860), t212899, uint32_t(2)); }); });
(void)({ const Value t212900 = P14_88577; ({ const Value t212901[] = {TX(12292), Value(0.7), TX(1423), Value(0.95)}; invoke(t212900, NM(1805), SITE(134861), t212901, uint32_t(4)); }); });
Value K_88579 = TX(12293);
(void)({ const Value t212902 = P14_88577; ({ const Value t212903[] = {({ const Value t212904[] = {K_88579}; call(G.sym_3833, undefined, t212904, uint32_t(1)); }), Value(66.0), Value(109.0), listed({listed({Value(0.0), TX(1355), Value(0.34)}), listed({Value(0.4), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t212902, NM(236), SITE(134862), t212903, uint32_t(4)); }); });
(void)({ const Value t212905 = P14_88577; ({ const Value t212906[] = {({ const Value t212907[] = {K_88579}; call(G.sym_3833, undefined, t212907, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t212905, NM(183), SITE(134863), t212906, uint32_t(4)); }); });
Value W8_88580 = ({ const Value t212908[] = {TX(12294)}; call(G.sym_3833, undefined, t212908, uint32_t(1)); }); Value V3_88581 = ({ const Value t212909[] = {TX(12295)}; call(G.sym_3833, undefined, t212909, uint32_t(1)); });
(void)({ const Value t212910[] = {P14_88577, W8_88580, V3_88581, Value(88.0), Value(107.0), listed({listed({Value(25.0), Value(92.0), Value(20.0), Value(8.0)})})}; call(G.pane6_3840, undefined, t212910, uint32_t(6)); });
(void)({ const Value t212911 = P14_88577; ({ const Value t212912[] = {W8_88580, Value(0.9), TX(1423), Value(0.95)}; invoke(t212911, NM(183), SITE(134864), t212912, uint32_t(4)); }); });
(void)({ const Value t212913 = P14_88577; ({ const Value t212914[] = {W8_88580, Value(0.25), TX(2505), Value(0.5)}; invoke(t212913, NM(183), SITE(134865), t212914, uint32_t(4)); }); });
for (Walk t212915(listed({Value((-10.0)), Value(10.0)})); t212915.next();) { Value x_88586 = t212915.now();
(void)({ const Value t212916 = P14_88577; ({ const Value t212917[] = {({ const Value t212918[] = {x_88586, Value(72.6), Value(14.0), Value(1.0), Value(0.3)}; call(G.box7_3836, undefined, t212918, uint32_t(5)); }), TX(1423), Value((less(x_88586, Value(0.0), 0) ? 0.9 : 0.0))}; invoke(t212916, NM(181), SITE(134866), t212917, uint32_t(3)); }); });
}
Value R3_88582 = TX(12296);
(void)({ const Value t212919 = P14_88577; ({ const Value t212920[] = {R3_88582, TX(1424)}; invoke(t212919, NM(181), SITE(134867), t212920, uint32_t(2)); }); });
(void)({ const Value t212921 = P14_88577; ({ const Value t212922[] = {R3_88582, Value(45.0), Value(58.0), listed({listed({Value(0.0), TX(1446), Value(0.55)}), listed({Value(0.6), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.8)})})}; invoke(t212921, NM(236), SITE(134868), t212922, uint32_t(4)); }); });
(void)({ const Value t212923 = P14_88577; ({ const Value t212924[] = {R3_88582, Value(0.4), TX(2505), Value(0.7)}; invoke(t212923, NM(183), SITE(134869), t212924, uint32_t(4)); }); });
(void)({ const Value t212925 = P14_88577; ({ const Value t212926[] = {Value(0.0), Value(51.2), Value(45.0), Value(10.0)}; invoke(t212925, NM(573), SITE(134870), t212926, uint32_t(4)); }); });
(void)({ const Value t212927 = P14_88577; ({ const Value t212928[] = {({ const Value t212929[] = {Value(0.0), Value(43.0), Value(7.0), Value(3.0), Value(1.2)}; call(G.box7_3836, undefined, t212929, uint32_t(5)); }), TX(1423)}; invoke(t212927, NM(181), SITE(134871), t212928, uint32_t(2)); }); });
(void)({ const Value t212930 = P14_88577; ({ const Value t212931[] = {TX(2524), ({ const Value t212932[] = {Value(0.0), Value(43.0), Value(5.6), Value(2.0), Value(0.8)}; call(G.box7_3836, undefined, t212932, uint32_t(5)); })}; invoke(t212930, NM(257), SITE(134872), t212931, uint32_t(2)); }); });
Value L3_88583 = TX(12297);
(void)({ const Value t212933 = P14_88577; ({ const Value t212934[] = {L3_88583, TX(1423)}; invoke(t212933, NM(96), SITE(134873), t212934, uint32_t(2)); }); });
(void)({ const Value t212935 = P14_88577; ({ const Value t212936[] = {L3_88583, Value(0.4), TX(2505), Value(0.75)}; invoke(t212935, NM(1805), SITE(134874), t212936, uint32_t(4)); }); });
(void)({ const Value t212937 = P14_88577; ({ const Value t212938[] = {TX(46), TX(12298), listed({Value(164.0), Value(24.0), Value(24.0)})}; invoke(t212937, NM(257), SITE(134875), t212938, uint32_t(3)); }); });
(void)({ const Value t212939 = P14_88577; ({ const Value t212940[] = {TX(1857), TX(12299), listed({Value(226.0), Value(122.0), Value(40.0)})}; invoke(t212939, NM(257), SITE(134876), t212940, uint32_t(3)); }); });
(void)({ const Value t212941 = P14_88577; ({ const Value t212942[] = {({ const Value t212943[] = {Value(37.6), Value(57.8), Value(3.0)}; call(G.ell_3835, undefined, t212943, uint32_t(3)); }), listed({Value(150.0), Value(22.0), Value(22.0)})}; invoke(t212941, NM(96), SITE(134877), t212942, uint32_t(2)); }); });
(void)({ const Value t212944 = P14_88577; ({ const Value t212945[] = {({ const Value t212946[] = {Value(37.6), Value(57.8), Value(3.0)}; call(G.ell_3835, undefined, t212946, uint32_t(3)); }), Value(0.3), TX(2532), Value(0.8)}; invoke(t212944, NM(1805), SITE(134878), t212945, uint32_t(4)); }); });
(void)({ const Value t212947 = P14_88577; ({ const Value t212948[] = {({ const Value t212949[] = {Value(36.8), Value(58.8), Value(1.0), Value(0.7)}; call(G.ell_3835, undefined, t212949, uint32_t(4)); }), TX(1575), Value(0.4)}; invoke(t212947, NM(96), SITE(134879), t212948, uint32_t(3)); }); });
{ double x_88587 = 44.0;
for (; (x_88587 < 63.0); (void)(x_88587 = (x_88587 + 1.5))) {
(void)({ const Value t212951 = P14_88577; ({ const Value t212952[] = {glue({TX(1643), Value(x_88587), TX(12300), Value(x_88587), TX(12062)}), Value(0.18), TX(1424), Value(0.3)}; invoke(t212951, NM(1805), SITE(134880), t212952, uint32_t(4)); }); });
} }
Value U2_88584 = TX(12301);
(void)({ const Value t212953 = P14_88577; ({ const Value t212954[] = {U2_88584, TX(1423)}; invoke(t212953, NM(96), SITE(134881), t212954, uint32_t(2)); }); });
(void)({ const Value t212955 = P14_88577; ({ const Value t212956[] = {U2_88584, Value(49.0), Value(56.0), listed({listed({Value(0.0), TX(2505), Value(0.7)}), listed({Value(0.3), TX(2532), Value(0.5)}), listed({Value(0.6), TX(1575), Value(0.8)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t212955, NM(1806), SITE(134882), t212956, uint32_t(4)); }); });
(void)({ const Value t212957 = P14_88577; ({ const Value t212958[] = {U2_88584, Value(0.4), TX(2505), Value(0.7)}; invoke(t212957, NM(1805), SITE(134883), t212958, uint32_t(4)); }); });
(void)({ const Value t212959[] = {P14_88577, Value(27.6), Value(45.6), Value(60.0)}; call(G.horn_3914, undefined, t212959, uint32_t(4)); });
(void)({ const Value t212960 = P14_88577; ({ const Value t212961[] = {TX(12302), Value(28.0), Value(49.0), listed({listed({Value(0.0), TX(1766), Value(0.4)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t212960, NM(1806), SITE(134884), t212961, uint32_t(4)); }); });
for (Walk t212962(listed({Value((-11.0)), Value(11.0)})); t212962.next();) { Value x_88588 = t212962.now();
(void)({ const Value t212963 = P14_88577; ({ const Value t212964[] = {x_88588, Value(35.4), Value(4.4), Value(4.4), Value(true)}; invoke(t212963, NM(743), SITE(134885), t212964, uint32_t(5)); }); });
}
return undefined;
}
// dash 129342
Value w15134(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89045 = c[0]; 
(void)({ const Value t216551 = P14_89045; ({ const Value t216552[] = {({ const Value t216553[] = {Value(28.0), Value(21.0), Value(20.0), Value(6.4), Value(2.2)}; call(G.box6_3787, undefined, t216553, uint32_t(5)); }), TX(1424)}; invoke(t216551, NM(181), SITE(136208), t216552, uint32_t(2)); }); });
(void)({ const Value t216554 = P14_89045; ({ const Value t216555[] = {({ const Value t216556[] = {Value(29.2), Value(22.2), Value(17.6), Value(4.0), Value(1.2)}; call(G.box6_3787, undefined, t216556, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t216554, NM(236), SITE(136209), t216555, uint32_t(4)); }); });
(void)({ const Value t216557 = P14_89045; ({ const Value t216558[] = {({ const Value t216559[] = {Value(36.8), Value(27.0), Value(2.2), Value(20.0)}; call(G.box6_3787, undefined, t216559, uint32_t(4)); }), TX(1424)}; invoke(t216557, NM(181), SITE(136210), t216558, uint32_t(2)); }); });
Value F6_89046 = listed({Value(66.0), Value(68.0), Value(76.0)}); Value d_89047 = ({ const Value t216560[] = {TX(13004)}; call(G.shut_3784, undefined, t216560, uint32_t(1)); });
(void)({ const Value t216561 = P14_89045; ({ const Value t216562[] = {d_89047, F6_89046}; invoke(t216561, NM(181), SITE(136211), t216562, uint32_t(2)); }); });
(void)({ const Value t216563 = P14_89045; ({ const Value t216564[] = {d_89047, Value((-52.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(37.0), Value(42.0)})}), listed({Value(0.45), listed({Value(58.0), Value(60.0), Value(67.0)})}), listed({Value(0.75), listed({Value(80.0), Value(82.0), Value(90.0)})}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(139.0)})})})}; invoke(t216563, NM(236), SITE(136212), t216564, uint32_t(4)); }); });
Value H6_89048 = ({ const Value t216565[] = {TX(13005)}; call(G.shut_3784, undefined, t216565, uint32_t(1)); });
(void)({ const Value t216566 = P14_89045; ({ const Value t216567[] = {H6_89048, F6_89046}; invoke(t216566, NM(181), SITE(136213), t216567, uint32_t(2)); }); });
(void)({ const Value t216568 = P14_89045; ({ const Value t216569[] = {H6_89048, Value((-46.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(41.0), Value(46.0)})}), listed({Value(0.6), listed({Value(66.0), Value(68.0), Value(75.0)})}), listed({Value(1.0), listed({Value(138.0), Value(141.0), Value(149.0)})})})}; invoke(t216568, NM(236), SITE(136214), t216569, uint32_t(4)); }); });
(void)({ const Value t216570 = P14_89045; ({ const Value t216571[] = {({ const Value t216572[] = {TX(13006)}; call(G.run4_3785, undefined, t216572, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.5)}; invoke(t216570, NM(183), SITE(136215), t216571, uint32_t(4)); }); });
(void)({ const Value t216573 = P14_89045; ({ const Value t216574[] = {({ const Value t216575[] = {TX(13007)}; call(G.shut_3784, undefined, t216575, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t216573, NM(181), SITE(136216), t216574, uint32_t(2)); }); });
(void)({ const Value t216576 = P14_89045; ({ const Value t216577[] = {({ const Value t216578[] = {TX(13008)}; call(G.shut_3784, undefined, t216578, uint32_t(1)); }), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t216576, NM(181), SITE(136217), t216577, uint32_t(2)); }); });
(void)({ const Value t216579 = P14_89045; ({ const Value t216580[] = {({ const Value t216581[] = {TX(13009)}; call(G.run4_3785, undefined, t216581, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t216579, NM(183), SITE(136218), t216580, uint32_t(4)); }); });
(void)({ const Value t216582 = P14_89045; ({ const Value t216583[] = {({ const Value t216584[] = {Value(33.4), Value((-42.0)), Value(2.8)}; call(G.ov2_3786, undefined, t216584, uint32_t(3)); }), TX(1424)}; invoke(t216582, NM(181), SITE(136219), t216583, uint32_t(2)); }); });
(void)({ const Value t216585 = P14_89045; ({ const Value t216586[] = {({ const Value t216587[] = {Value(33.4), Value((-42.0)), Value(1.5)}; call(G.ov2_3786, undefined, t216587, uint32_t(3)); }), TX(1423)}; invoke(t216585, NM(181), SITE(136220), t216586, uint32_t(2)); }); });
(void)({ const Value t216588 = P14_89045; ({ const Value t216589[] = {({ const Value t216590[] = {Value(29.0), Value((-47.0)), Value(1.5)}; call(G.ov2_3786, undefined, t216590, uint32_t(3)); }), listed({Value(22.0), Value(23.0), Value(25.0)})}; invoke(t216588, NM(181), SITE(136221), t216589, uint32_t(2)); }); });
for (Walk t216591(listed({Value(45.0), Value(55.4), Value(65.8)})); t216591.next();) { Value x_89050 = t216591.now();
(void)({ const Value t216592 = P14_89045; ({ const Value t216593[] = {({ const Value t216594[] = {x_89050, Value((-34.0)), Value(5.0)}; call(G.ov2_3786, undefined, t216594, uint32_t(3)); }), listed({Value(24.0), Value(25.0), Value(28.0)})}; invoke(t216592, NM(181), SITE(136222), t216593, uint32_t(2)); }); });
}
for (Walk t216595(listed({listed({Value(48.0), listed({Value(214.0), Value(178.0), Value(40.0)})}), listed({Value(55.6), listed({Value(60.0), Value(108.0), Value(190.0)})})})); t216595.next();) { const Value t216596 = listOf(t216595.now()); Value x_89051 = element(t216596, 0.0); Value c2_89052 = element(t216596, 1.0);
{
(void)({ const Value t216597 = P14_89045; ({ const Value t216598[] = {({ const Value t216599[] = {Value((num(x_89051) - 2.8)), Value((-46.6)), Value(5.6), Value(5.6), Value(0.4)}; call(G.box6_3787, undefined, t216599, uint32_t(5)); }), listed({Value(18.0), Value(19.0), Value(20.0)})}; invoke(t216597, NM(181), SITE(136223), t216598, uint32_t(2)); }); });
(void)({ const Value t216600 = P14_89045; ({ const Value t216601[] = {({ const Value t216602[] = {x_89051, Value((-43.8)), Value(1.9)}; call(G.ov2_3786, undefined, t216602, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t216600, NM(181), SITE(136224), t216601, uint32_t(2)); }); });
(void)({ const Value t216603 = P14_89045; ({ const Value t216604[] = {glue({TX(1643), Value((num(x_89051) - 2.1)), TX(13010), Value((num(x_89051) - 0.6)), TX(13011)}), Value(0.5), c2_89052, Value(1.0)}; invoke(t216603, NM(183), SITE(136225), t216604, uint32_t(4)); }); });
}
}
(void)({ const Value t216605 = P14_89045; ({ const Value t216606[] = {({ const Value t216607[] = {Value(62.0), Value((-43.8)), Value(0.8)}; call(G.ov2_3786, undefined, t216607, uint32_t(3)); }), listed({Value(178.0), Value(24.0), Value(24.0)})}; invoke(t216605, NM(181), SITE(136226), t216606, uint32_t(2)); }); });
Value G16_89049 = ({ const Value t216608[] = {Value(76.0), Value((-46.4)), Value(46.0), Value(17.0), Value(1.2)}; call(G.box6_3787, undefined, t216608, uint32_t(5)); });
(void)({ const Value t216609 = P14_89045; ({ const Value t216610[] = {G16_89049, listed({Value(62.0), Value(64.0), Value(71.0)})}; invoke(t216609, NM(181), SITE(136227), t216610, uint32_t(2)); }); });
(void)({ const Value t216611 = P14_89045; ({ const Value t216612[] = {G16_89049, Value(0.5), TX(1424), Value(0.75)}; invoke(t216611, NM(183), SITE(136228), t216612, uint32_t(4)); }); });
for (Walk t216613(listed({Value(78.0), Value(120.0)})); t216613.next();) { Value x_89053 = t216613.now();
for (Walk t216614(listed({Value((-44.6)), Value((-31.4))})); t216614.next();) { Value y_89054 = t216614.now();
(void)({ const Value t216615 = P14_89045; ({ const Value t216616[] = {({ const Value t216617[] = {x_89053, y_89054, Value(0.7)}; call(G.ov2_3786, undefined, t216617, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t216615, NM(181), SITE(136229), t216616, uint32_t(2)); }); });
}
}
for (Walk t216618(listed({Value(66.0), Value(96.0)})); t216618.next();) { Value x_89055 = t216618.now();
{
(void)({ const Value t216619 = P14_89045; ({ const Value t216620[] = {({ const Value t216621[] = {x_89055, Value((-26.8)), Value(7.0), Value(1.3)}; call(G.ov2_3786, undefined, t216621, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t216619, NM(181), SITE(136230), t216620, uint32_t(2)); }); });
(void)({ const Value t216622 = P14_89045; ({ const Value t216623[] = {({ const Value t216624[] = {x_89055, Value((-26.8)), Value(7.0), Value(1.3)}; call(G.ov2_3786, undefined, t216624, uint32_t(4)); }), Value(0.35), listed({Value(120.0), Value(124.0), Value(130.0)}), Value(0.8)}; invoke(t216622, NM(183), SITE(136231), t216623, uint32_t(4)); }); });
}
}
for (Walk t216625(listed({Value(45.0), Value(54.6), Value(64.2)})); t216625.next();) { Value x_89056 = t216625.now();
{
(void)({ const Value t216626 = P14_89045; ({ const Value t216627[] = {({ const Value t216628[] = {x_89056, Value((-55.0)), Value(4.4)}; call(G.ov2_3786, undefined, t216628, uint32_t(3)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t216626, NM(181), SITE(136232), t216627, uint32_t(2)); }); });
(void)({ const Value t216629 = P14_89045; ({ const Value t216630[] = {({ const Value t216631[] = {x_89056, Value((-55.0)), Value(4.4)}; call(G.ov2_3786, undefined, t216631, uint32_t(3)); }), Value(0.5), listed({Value(82.0), Value(86.0), Value(90.0)}), Value(0.8)}; invoke(t216629, NM(183), SITE(136233), t216630, uint32_t(4)); }); });
(void)({ const Value t216632 = P14_89045; ({ const Value t216633[] = {({ const Value t216634[] = {x_89056, Value((-55.0)), Value(3.2)}; call(G.ov2_3786, undefined, t216634, uint32_t(3)); }), TX(1424)}; invoke(t216632, NM(181), SITE(136234), t216633, uint32_t(2)); }); });
for (Walk t216635(listed({Value((-56.4)), Value((-55.0)), Value((-53.6))})); t216635.next();) { Value y_89057 = t216635.now();
(void)({ const Value t216636 = P14_89045; ({ const Value t216637[] = {glue({TX(1643), Value((num(x_89056) - 2.6)), TX(1), y_89057, TX(9242), add(x_89056, Value(2.6))}), Value(0.6), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.9)}; invoke(t216636, NM(183), SITE(136235), t216637, uint32_t(4)); }); });
}
}
}
(void)({ const Value t216638 = P14_89045; ({ const Value t216639[] = {({ const Value t216640[] = {TX(13012)}; call(G.shut_3784, undefined, t216640, uint32_t(1)); }), Value((-74.0)), Value((-62.0)), listed({listed({Value(0.0), listed({Value(26.0), Value(27.0), Value(30.0)})}), listed({Value(1.0), listed({Value(64.0), Value(66.0), Value(73.0)})})})}; invoke(t216638, NM(236), SITE(136236), t216639, uint32_t(4)); }); });
(void)({ const Value t216641 = P14_89045; ({ const Value t216642[] = {({ const Value t216643[] = {Value(37.0), Value((-70.0)), Value(13.0), Value(5.4), Value(0.8)}; call(G.box6_3787, undefined, t216643, uint32_t(5)); }), TX(2531)}; invoke(t216641, NM(181), SITE(136237), t216642, uint32_t(2)); }); });
for (Walk t216644(listed({Value(40.0), Value(43.4), Value(46.8)})); t216644.next();) { Value x_89058 = t216644.now();
(void)({ const Value t216645 = P14_89045; ({ const Value t216646[] = {glue({TX(1643), x_89058, TX(13013)}), Value(1.0), TX(1424), Value(1.0)}; invoke(t216645, NM(183), SITE(136238), t216646, uint32_t(4)); }); });
}
(void)({ const Value t216647 = P14_89045; ({ const Value t216648[] = {TX(13014), Value(1.0), TX(1423), Value(1.0)}; invoke(t216647, NM(183), SITE(136239), t216648, uint32_t(4)); }); });
(void)({ const Value t216649 = P14_89045; ({ const Value t216650[] = {({ const Value t216651[] = {Value(44.3), Value((-53.0)), Value(2.5)}; call(G.ov2_3786, undefined, t216651, uint32_t(3)); }), Value((-55.6)), Value((-50.4)), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)})})})}; invoke(t216649, NM(236), SITE(136240), t216650, uint32_t(4)); }); });
(void)({ const Value t216652 = P14_89045; ({ const Value t216653[] = {({ const Value t216654[] = {Value((-47.0)), Value((-46.0)), Value(13.0), Value(3.6), Value(0.4)}; call(G.box6_3787, undefined, t216654, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t216652, NM(181), SITE(136241), t216653, uint32_t(2)); }); });
{ double k_89059 = 0.0;
for (; (k_89059 < 4.0); (k_89059 = (k_89059 + 1.0))) {
(void)({ const Value t216656 = P14_89045; ({ const Value t216657[] = {({ const Value t216658[] = {Value(((-46.4) + (k_89059 * 3.1))), Value((-45.4)), Value(2.6), Value(2.4), Value(0.3)}; call(G.box6_3787, undefined, t216658, uint32_t(5)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t216656, NM(181), SITE(136242), t216657, uint32_t(2)); }); });
} }
return undefined;
}
// function 131521
Value w15344(const Call& c) { (void)c;   const Value n3_90093 = c.fn->held_()[0]; Box* on13_90096 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value up6_90095 = c.fn->held_()[2]; const Value q2_90094 = c.fn->held_()[3];  Value e_90097 = c[0]; 
for (Walk t220124(get(e_90097, NM(629), SITE(137604))); t220124.next();) { Value m3_90098 = t220124.now();
{
if (equal(element(m3_90098, 0.0), TX(205))) {
(void)(on13_90096->v = Value(equal(element(m3_90098, 1.0), n3_90093)));
} else {
if (truthy(on13_90096->v)) {
{
if (truthy(up6_90095)) {
(void)({ const bool t220125 = true; set(m3_90098, NM(635), Value(t220125), SITE(137605)); t220125; });
}
(void)({ const Value t220126 = q2_90094; ({ const Value t220127[] = {m3_90098}; invoke(t220126, NM(2), SITE(137606), t220127, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// function 131955
Value w15394(const Call& c) { Globals& G = *now_; (void)c;   const Value K_90206 = c.fn->held_()[0]; const Value g_90233 = c.fn->held_()[1];   
return f1517(K_90206, ({ Value t220678 = get(g_90233, NM(77), SITE(138120)); (num(t220678) - G.SIGN2_1214); }), g_90233);
}
// one8 134484
Value f15619(Value i_91654, Value gl_91646, Value lit6_91642) { 
(void)({ const Value t224403 = gl_91646; ({ const Value t224404[] = {get(i_91654, NM(122), SITE(141348))}; invoke(t224403, NM(919), SITE(141349), t224404, uint32_t(1)); }); });
(void)({ const Value t224405 = gl_91646; ({ const Value t224406[] = {TX(3002), (truthy(({ const Value t224409 = get(i_91654, NM(204), SITE(141351)); !truthy(t224409) ? t224409 : Value(less(element(get(i_91654, NM(204), SITE(141352)), 0.0), Value(0.0), 3)); })) ? ({ const Value t224407 = lit6_91642; ({ const Value t224408[] = {Value(function(w15620, "", 2, {i_91654}, 2))}; invoke(t224407, NM(16), SITE(141350), t224408, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}))}; invoke(t224405, NM(179), SITE(141353), t224406, uint32_t(2)); }); });
(void)({ const Value t224410 = gl_91646; ({ const Value t224411[] = {get(i_91654, NM(444), SITE(141354))}; invoke(t224410, NM(307), SITE(141355), t224411, uint32_t(1)); }); });
return undefined;
}
// all6 134503
Value f15623(Value edge5_91652, Value gl_91646, Value O2_91643, Value lit6_91642) { 
for (Walk t224422(edge5_91652); t224422.next();) { Value q2_91664 = t224422.now();
{
(void)({ const Value t224423 = gl_91646; ({ const Value t224424[] = {TX(2491), ({ const Value t224425[] = {q2_91664}; call(O2_91643, undefined, t224425, uint32_t(1)); })}; invoke(t224423, NM(179), SITE(141362), t224424, uint32_t(2)); }); });
for (Walk t224426(get(q2_91664, NM(440), SITE(141363))); t224426.next();) { Value i_91665 = t224426.now();
if (truthy(({ Value t224428; t224428 = ({ const Value t224429 = i_91665; if (t224429.none()) goto L224427; get(t224429, NM(444), SITE(141364)); }); L224427: t224428; }))) {
(void)f15619(i_91665, gl_91646, lit6_91642);
}
}
}
}
return undefined;
}
// also 135623
Value w15731(const Call& c) { (void)c;     Value P14_92289 = c[0]; Value near13_92290 = c[1]; Value far7_92291 = c[2]; 
Value r_92292 = listed({Value(80.4), Value((-29.0))});
(void)({ const Value t226138 = P14_92289; ({ const Value t226139[] = {({ const Value t226140 = far7_92291; ({ const Value t226141[] = {({ const Value t226144 = ({ const Value t226142 = far7_92291; ({ const Value t226143[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t226142, NM(15), SITE(142491), t226143, uint32_t(3)); }); }); ({ const Value t226145[] = {Value(function(w15732, "", 2, {r_92292}, 2))}; invoke(t226144, NM(16), SITE(142492), t226145, uint32_t(1)); }); })}; invoke(t226140, NM(221), SITE(142493), t226141, uint32_t(1)); }); }), TX(2549)}; invoke(t226138, NM(181), SITE(142494), t226139, uint32_t(2)); }); });
(void)({ const Value t226146 = P14_92289; ({ const Value t226147[] = {({ const Value t226148 = far7_92291; ({ const Value t226149[] = {({ const Value t226152 = ({ const Value t226150 = far7_92291; ({ const Value t226151[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t226150, NM(15), SITE(142495), t226151, uint32_t(3)); }); }); ({ const Value t226153[] = {Value(function(w15733, "", 2, {r_92292}, 2))}; invoke(t226152, NM(16), SITE(142496), t226153, uint32_t(1)); }); })}; invoke(t226148, NM(221), SITE(142497), t226149, uint32_t(1)); }); }), TX(1424)}; invoke(t226146, NM(181), SITE(142498), t226147, uint32_t(2)); }); });
for (Walk t226154(listed({Value((-1.5)), Value(0.0), Value(1.5)})); t226154.next();) { Value y_92297 = t226154.now();
(void)({ const Value t226155 = P14_92289; ({ const Value t226156[] = {({ const Value t226157 = far7_92291; ({ const Value t226158[] = {listed({listed({Value(({ Value t226159 = element(r_92292, 0.0); (num(t226159) - std::sqrt((9.6 - (num(y_92297) * num(y_92297))))); })), add(element(r_92292, 1.0), y_92297)}), listed({({ Value t226160 = element(r_92292, 0.0); add(t226160, Value(std::sqrt((9.6 - (num(y_92297) * num(y_92297)))))); }), add(element(r_92292, 1.0), y_92297)})}), Value(false)}; invoke(t226157, NM(221), SITE(142499), t226158, uint32_t(2)); }); }), Value(0.4), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t226155, NM(183), SITE(142500), t226156, uint32_t(4)); }); });
}
return undefined;
}
// noise2 137389
Value w15868(const Call& c) { Globals& G = *now_; (void)c;     Value u_92808 = c[0]; Value s2_92809 = c[1]; 
double i_92810 = std::floor(num(u_92808)); double f3_92811 = (num(u_92808) - i_92810); Value a2_92812 = ({ const Value t228206[] = {add(Value((i_92810 * 7919.0)), s2_92809)}; call(G.grain_4194, undefined, t228206, uint32_t(1)); }); Value b_92813 = ({ const Value t228207[] = {add(Value(((i_92810 + 1.0) * 7919.0)), s2_92809)}; call(G.grain_4194, undefined, t228207, uint32_t(1)); });
return add(a2_92812, Value(((((num(b_92813) - num(a2_92812)) * f3_92811) * f3_92811) * (3.0 - (2.0 * f3_92811)))));
}
// look 137695
Value w15900(const Call& c) { Globals& G = *now_; (void)c;     Value o_92972 = c[0]; Value u_92973 = c[1]; 
return ({ const Value t228451[] = {o_92972, Value(G.STAND2_4228), Value((4.0 + std::sin((num(u_92973) * 1.1)))), Value((20.0 + (8.0 * num(({ const Value t228452[] = {Value((num(u_92973) - 0.5))}; call(G.ease9_4208, undefined, t228452, uint32_t(1)); }))))), TX(762), TX(762)}; call(G.pose2_4244, undefined, t228451, uint32_t(6)); });
}
// function 139847
Value w16044(const Call& c) { (void)c;     Value h4_93898 = c[0]; 
return h4_93898;
}
// hex11 140227
Value w16071(const Call& c) { (void)c;     Value s2_94045 = c[0]; 
Value q2_94046 = ({ const Value t231905 = regex(TX(13380), "i"); ({ const Value t231906[] = {({ const Value t231907 = s2_94045; truthy(t231907) ? t231907 : TX(2); })}; invoke(t231905, NM(229), SITE(146835), t231906, uint32_t(1)); }); });
return (truthy(q2_94046) ? ({ const Value t231908 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t231909[] = {Value(function(w16072, "", 1, {q2_94046}, 2))}; invoke(t231908, NM(16), SITE(146836), t231909, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// start 140333
Value w16080(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_94079 = c[0]; 
Value C5_94080 = get(self, NM(128), SITE(146999)); Value L3_94081 = ({ const Value t232054 = ({ const Value t232053 = construct(G.Loose_3486, nullptr, uint32_t(0)); set(self, NM(509), t232053, SITE(147000)); t232053; }); set(self, NM(94), t232054, SITE(147001)); t232054; });
(void)({ const Value t232055 = self; invoke(t232055, NM(178), SITE(147002), nullptr, uint32_t(0)); });
(void)({ const Value t232057 = ({ const Value t232056 = L3_94081; set(self, NM(509), t232056, SITE(147003)); t232056; }); set(self, NM(94), t232057, SITE(147004)); t232057; });
(void)({ const Value t232058 = global(NM(50), SITE(147005)); ({ const Value t232059[] = {L3_94081, made(SHAPE(2214), {made(SHAPE(2215), {get(C5_94080, NM(182), SITE(147006)), Value(({ Value t232060 = get(C5_94080, NM(359), SITE(147007)); (num(t232060) - num(get(C5_94080, NM(555), SITE(147008)))); })), Value(0.0), get(C5_94080, NM(126), SITE(147009)), Value(({ double t232061 = (num(get(C5_94080, NM(58), SITE(147010))) / 2.0); (t232061 - num(get(C5_94080, NM(555), SITE(147011)))); })), Value(({ double t232062 = ((-num(get(C5_94080, NM(58), SITE(147012)))) / 2.0); (t232062 - num(get(C5_94080, NM(555), SITE(147013)))); }))}), get(C5_94080, NM(56), SITE(147014)), Value((num(get(C5_94080, NM(58), SITE(147015))) / 2.0)), Value((-0.4))})}; invoke(t232058, NM(427), SITE(147016), t232059, uint32_t(2)); }); });
(void)({ const Value t232063 = get(q2_94079, NM(56), SITE(147017)); set(self, NM(56), t232063, SITE(147018)); t232063; });
(void)({ const double t232064 = 0.0; set(self, NM(122), Value(t232064), SITE(147019)); t232064; });
(void)({ const Value t232066 = ({ Obj* t232065 = object(4); t232065->put(NM(12), Value(1000000000.0)); t232065->put(NM(300), Value(1000000000.0)); t232065->put(NM(398), Value(1000000000.0)); copyInto(t232065, q2_94079); Value{t232065}; }); set(self, NM(554), t232066, SITE(147020)); t232066; });
Value n3_94082 = ({ const Value t232067 = get(q2_94079, NM(106), SITE(147021)); !t232067.none() ? t232067 : Value(1.0); });
(void)({ const Value t232070 = ({ const Value t232068 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t232069[] = {Value(function(w16081, "", 1, {n3_94082}, 2))}; invoke(t232068, NM(16), SITE(147022), t232069, uint32_t(1)); }); }); set(self, NM(106), t232070, SITE(147023)); t232070; });
if ((std::fabs(num(element(get(self, NM(106), SITE(147024)), 0.0))) < 0.25)) {
(void)({ Value t232072 = get(self, NM(106), SITE(147026)); ({ const double t232071 = (less(element(get(self, NM(106), SITE(147025)), 0.0), Value(0.0), 0) ? (-0.25) : 0.25); put(t232072, Value(0.0), Value(t232071)); t232071; }); });
}
double v_94083 = (num(get(q2_94079, NM(1830), SITE(147027))) / 3.6);
(void)({ const Value t232074 = ({ const Value t232073[] = {Value((num(get(q2_94079, NM(1830), SITE(147028))) / 130.0)), Value(0.08), Value(1.6)}; call(G.clamp19_4282, undefined, t232073, uint32_t(3)); }); set(self, NM(1307), t232074, SITE(147029)); t232074; });
(void)({ const Value t232075 = made(SHAPE(2216), {Value(0.0), Value(0.0), Value(0.0), Value(v_94083), Value(0.0), Value(0.0), Value((equal(get(q2_94079, NM(56), SITE(147030)), TX(13769)) ? 0.55 : 0.0)), Value((equal(get(q2_94079, NM(56), SITE(147031)), TX(13769)) ? 1.5 : 0.0)), Value(0.0)}); set(self, NM(235), t232075, SITE(147032)); t232075; });
Value m3_94084 = get(self, NM(235), SITE(147033)); double way3_94085 = (less(element(get(self, NM(106), SITE(147034)), 0.0), Value(0.0), 1) ? 1.0 : (-1.0));
if (equal(get(q2_94079, NM(56), SITE(147035)), TX(2633))) {
{
(void)({ const Value t232077 = ({ const Value t232076[] = {get(q2_94079, NM(1830), SITE(147036)), get(C5_94080, NM(56), SITE(147037))}; call(G.blow_3481, undefined, t232076, uint32_t(2)); }); set(self, NM(1080), t232077, SITE(147038)); t232077; });
}
}
if (equal(get(q2_94079, NM(56), SITE(147039)), TX(4985))) {
{
(void)({ const double t232079 = (way3_94085 * num(({ const Value t232078[] = {Value((1.1 + (v_94083 * 0.055))), Value(1.2), Value(3.4)}; call(G.clamp19_4282, undefined, t232078, uint32_t(3)); }))); set(m3_94084, NM(4), Value(t232079), SITE(147040)); t232079; });
(void)({ const double t232080 = ((way3_94085 * v_94083) * 0.05); set(m3_94084, NM(3493), Value(t232080), SITE(147041)); t232080; });
}
}
if (equal(get(q2_94079, NM(56), SITE(147042)), TX(1078))) {
{
double s2_94087 = (({ Value t232081 = get(q2_94079, NM(12), SITE(147043)); less(t232081, get(q2_94079, NM(300), SITE(147044)), 0); }) ? (-1.0) : 1.0);
(void)({ const double t232082 = (s2_94087 * 0.1); set(m3_94084, NM(95), Value(t232082), SITE(147045)); t232082; });
(void)({ const double t232083 = ((s2_94087 * v_94083) * 0.1); set(m3_94084, NM(3493), Value(t232083), SITE(147046)); t232083; });
}
}
if (equal(get(q2_94079, NM(56), SITE(147047)), TX(1110))) {
{ double i_94088 = 0.0;
for (; (i_94088 < 16.0); (i_94088 = (i_94088 + 1.0))) {
(void)({ const Value t232085 = L3_94081; ({ const Value t232086[] = {Value(3.0), ({ Value t232088 = get(C5_94080, NM(1916), SITE(147048)); add(t232088, Value(((num(({ const Value t232087[] = {Value(i_94088)}; call(G.rand_4288, undefined, t232087, uint32_t(1)); })) - 0.5) * 0.8))); }), Value((num(get(C5_94080, NM(182), SITE(147049))) * 0.5)), Value(((v_94083 + (num(({ const Value t232089[] = {Value((i_94088 + 50.0))}; call(G.rand_4288, undefined, t232089, uint32_t(1)); })) * 4.0)) - 2.0)), Value((0.5 + (2.0 * num(({ const Value t232090[] = {Value((i_94088 + 90.0))}; call(G.rand_4288, undefined, t232090, uint32_t(1)); }))))), add(Value(1.4), ({ const Value t232091[] = {Value((i_94088 + 20.0))}; call(G.rand_4288, undefined, t232091, uint32_t(1)); })), Value(1.2)}; invoke(t232085, NM(795), SITE(147050), t232086, uint32_t(7)); }); });
} }
}
if (equal(get(q2_94079, NM(56), SITE(147051)), TX(1110))) {
{
(void)({ const Value t232092 = L3_94081; ({ const Value t232093[] = {get(G.BIT_3475, NM(715), SITE(147052)), get(C5_94080, NM(1916), SITE(147053)), Value(0.4), Value((v_94083 * 0.9)), Value(2.5), Value(0.2), Value(0.05)}; invoke(t232092, NM(3160), SITE(147054), t232093, uint32_t(7)); }); });
{ double i_94089 = 0.0;
for (; (i_94089 < 6.0); (i_94089 = (i_94089 + 1.0))) {
(void)({ const Value t232095 = L3_94081; ({ const Value t232096[] = {get(G.BIT_3475, NM(3161), SITE(147055)), get(C5_94080, NM(1916), SITE(147056)), Value(0.4), Value((v_94083 * (0.6 + (0.4 * num(({ const Value t232097[] = {Value(i_94089)}; call(G.rand_4288, undefined, t232097, uint32_t(1)); })))))), Value(((4.0 * num(({ const Value t232098[] = {Value((i_94089 + 9.0))}; call(G.rand_4288, undefined, t232098, uint32_t(1)); }))) - 1.0)), Value(0.05), Value(0.03)}; invoke(t232095, NM(3160), SITE(147057), t232096, uint32_t(7)); }); });
} }
}
}
if (equal(get(q2_94079, NM(56), SITE(147058)), TX(6746))) {
{ double i_94090 = 0.0;
for (; (i_94090 < 9.0); (i_94090 = (i_94090 + 1.0))) {
(void)({ const Value t232100 = L3_94081; ({ const Value t232101[] = {get(G.BIT_3475, NM(1169), SITE(147059)), get(C5_94080, NM(555), SITE(147060)), Value(0.3), Value((v_94083 * (0.4 + (0.5 * num(({ const Value t232102[] = {Value(i_94090)}; call(G.rand_4288, undefined, t232102, uint32_t(1)); })))))), Value((1.0 + (4.0 * num(({ const Value t232103[] = {Value((i_94090 + 5.0))}; call(G.rand_4288, undefined, t232103, uint32_t(1)); }))))), Value((0.1 + (0.4 * Jpow(num(({ const Value t232104[] = {Value((i_94090 + 7.0))}; call(G.rand_4288, undefined, t232104, uint32_t(1)); })), 2.0)))), Value(0.05)}; invoke(t232100, NM(3160), SITE(147061), t232101, uint32_t(7)); }); });
} }
}
return undefined;
}
// smoke 140732
Value w16104(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_94396 = c[0]; Value q2_94397 = c[1]; Value L3_94398 = c[2]; 
Value S37_94399 = ({ Value t232749; t232749 = ({ const Value t232750 = get(self, NM(509), SITE(147608)); if (t232750.none()) goto L232748; get(t232750, NM(601), SITE(147609)); }); L232748: t232749; });
if (!truthy(S37_94399)) {
return undefined;
}
Value C5_94400 = get(A3_94396, NM(2875), SITE(147610)); double wide4_94401 = (num(get(get(self, NM(128), SITE(147611)), NM(4), SITE(147612))) * 0.42);
{ double i_94402 = 0.0;
for (; ({ double t232752 = i_94402; less(Value(t232752), lengthOf(S37_94399, SITE(147613)), 0); }); (void)(i_94402 = (i_94402 + 9.0))) {
if (less(element(S37_94399, (i_94402 + 4.0)), Value(0.0), 1)) {
{
double n3_94403 = (i_94402 / 9.0); Value ty_94404 = element(S37_94399, (i_94402 + 6.0)); Value M7_94405 = element(G.SM_3470, ty_94404); double f3_94406 = ({ Value t232753 = element(S37_94399, (i_94402 + 5.0)); (num(t232753) / num(element(S37_94399, (i_94402 + 4.0)))); });
bool thick_94407 = (equal(ty_94404, Value(5.0)) && equal(get(self, NM(56), SITE(147614)), TX(2633))); bool dense_94408 = ((equal(ty_94404, Value(1.0)) || equal(ty_94404, Value(3.0))) && equal(get(self, NM(56), SITE(147615)), TX(1110)));
if (less(element(S37_94399, (i_94402 + 5.0)), Value(0.04), 0)) {
(void)({ Value t232755 = get(self, NM(519), SITE(147618)); ({ const Value t232754 = get(get(self, NM(221), SITE(147616)), NM(84), SITE(147617)); put(t232755, Value(n3_94403), t232754); t232754; }); });
}
Value r_94409 = ({ Value t232758 = element(M7_94405, 2.0); add(t232758, Value(({ double t232757 = (({ Value t232756 = element(M7_94405, 3.0); (num(t232756) - num(element(M7_94405, 2.0))); }) * std::sqrt(f3_94406)); (t232757 * num(element(S37_94399, (i_94402 + 7.0)))); }))); }); double h4_94410 = std::fabs(std::sin(num(add(Value((n3_94403 * 12.9)), element(S37_94399, (i_94402 + 8.0)))))); Value side7_94411 = ({ Value t232759 = element(get(self, NM(519), SITE(147619)), n3_94403); add(t232759, Value(((equal(ty_94404, Value(0.0)) || equal(ty_94404, Value(5.0))) ? ((truthy(double(i32(n3_94403) & i32(1.0))) ? 1.0 : (-1.0)) * ((wide4_94401 + ((h4_94410 - 0.5) * 0.3)) + ((f3_94406 * h4_94410) * 1.1))) : ((h4_94410 - 0.5) * (0.5 + (1.6 * f3_94406)))))); }); Value p_94412 = ({ const Value t232760 = self; ({ const Value t232761[] = {A3_94396, q2_94397, element(S37_94399, i_94402), side7_94411, Value(({ double t232762 = (num(r_94409) * (thick_94407 ? 1.6 : 1.1)); Jmax(t232762, num(element(S37_94399, (i_94402 + 1.0)))); }))}; invoke(t232760, NM(53), SITE(147620), t232761, uint32_t(5)); }); }); Value c2_94413 = ({ const Value t232763[] = {({ const Value t232764 = element(M7_94405, 0.0); ({ const Value t232765[] = {Value(1.0)}; invoke(t232764, NM(211), SITE(147622), t232765, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(1106), SITE(147621)), undefined, t232763, uint32_t(2)); });
double near13_94414 = (!truthy(get(A3_94396, NM(3313), SITE(147627))) ? ({ double t232770 = ({ double t232767 = ({ Value t232766 = element(p_94412, 0.0); (num(t232766) - num(element(get(A3_94396, NM(805), SITE(147623)), 0.0))); }); (t232767 * num(element(get(A3_94396, NM(1670), SITE(147624)), 0.0))); }); (t232770 + ({ double t232769 = ({ Value t232768 = element(p_94412, 2.0); (num(t232768) - num(element(get(A3_94396, NM(805), SITE(147625)), 2.0))); }); (t232769 * num(element(get(A3_94396, NM(1670), SITE(147626)), 2.0))); })); }) : 9.0);
if ((near13_94414 < 0.9)) {
continue;
}
(void)({ const Value t232771 = C5_94400; ({ const Value t232772[] = {element(p_94412, 0.0), element(p_94412, 1.0), element(p_94412, 2.0), Value((num(r_94409) * (thick_94407 ? 1.9 : (dense_94408 ? 1.7 : 1.25)))), ({ const Value t232773 = L3_94398; ({ const Value t232774[] = {listed({Value(double(i32(num(c2_94413)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(c2_94413)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(c2_94413)) & i32(255.0)))})}; invoke(t232773, NM(267), SITE(147628), t232774, uint32_t(1)); }); }), Value(({ double t232778 = (((num(element(M7_94405, 6.0)) * ((thick_94407 || dense_94408) ? 0.95 : 0.55)) * Jpow((1.0 - f3_94406), 1.1)) * Jmin(1.0, (f3_94406 * 9.0))); (t232778 * ((near13_94414 < 3.0) ? ({ Value t232777 = ({ const Value t232775[] = {Value(((near13_94414 - 0.9) / 0.9))}; call(G.clamp19_4282, undefined, t232775, uint32_t(1)); }); (num(t232777) / num(({ const Value t232776[] = {Value(((near13_94414 - 0.6) / 2.4))}; call(G.clamp19_4282, undefined, t232776, uint32_t(1)); }))); }) : 1.0)); }))}; invoke(t232771, NM(709), SITE(147629), t232772, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// function 142282
Value w16276(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value t2_95062 = c.fn->held_()[0]; Box* was_95063 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
Value now4_95064 = ({ Value t234861 = add(get(t2_95062, NM(3516), SITE(149738)), TX(2489)); add(t234861, get(t2_95062, NM(3562), SITE(149739))); });
if (truthy(({ const bool t234862 = !equal(now4_95064, was_95063->v); !t234862 ? Value(t234862) : get(t2_95062, NM(3516), SITE(149740)); }))) {
{
(void)(was_95063->v = now4_95064);
(void)({ const Value t234863 = self; invoke(t234863, NM(84), SITE(149741), nullptr, uint32_t(0)); });
(void)({ Value t234865; t234865 = ({ const Value t234868 = ({ const Value t234866 = get(self, NM(74), SITE(149742)); ({ const Value t234867[] = {TX(13849)}; invoke(t234866, NM(2369), SITE(149743), t234867, uint32_t(1)); }); }); if (t234868.none()) goto L234864; ({ const Value t234869[] = {made(SHAPE(2260), {TX(13850), TX(11)})}; invoke(t234868, NM(3558), SITE(149744), t234869, uint32_t(1)); }); }); L234864: t234865; });
}
}
return undefined;
}
// side 142373
Value w16287(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t234964 = c[0]; if (t234964.undef()) t234964 = ({ const Value t234965 = get(self, NM(82), SITE(149842)); ({ const Value t234966[] = {TX(13952)}; invoke(t234965, NM(2369), SITE(149843), t234966, uint32_t(1)); }); }); Value el2_95084 = t234964; Value t234967 = c[1]; if (t234967.undef()) t234967 = get(self, NM(110), SITE(149844)); Value i_95085 = t234967; 
Value p_95086 = ({ const Value t234968 = el2_95084; !truthy(t234968) ? t234968 : f4759(el2_95084, i_95085, made(SHAPE(2262), {Value(50.0), Value(true), Value(function(w16288, "again", 0, {self}, 2))})); });
if (!truthy(p_95086)) {
return undefined;
}
const Value t234969 = p_95086; needObject(t234969); Value x_95087 = get(t234969, NM(7), SITE(149845)); Value k_95088 = get(t234969, NM(135), SITE(149846)); Value w_95089 = get(t234969, NM(4), SITE(149847)); Value h4_95090 = get(t234969, NM(182), SITE(149848)); Value a2_95091 = get(t234969, NM(95), SITE(149849)); Value q2_95092 = get(t234969, NM(554), SITE(149850)); Value l_95093 = get(t234969, NM(183), SITE(149851)); double x02_95094 = ({ double t234970 = ((num(w_95089) - ((num(q2_95092) - num(l_95093)) * num(k_95088))) / 2.0); (t234970 - (num(l_95093) * num(k_95088))); }); double y_95095 = (num(h4_95090) - 19.0); bool ft_95096 = less(get(G.U_21, NM(135), SITE(149852)), Value(1.0), 0);
(void)({ const Value t234971 = get(G.C_30, NM(1502), SITE(149853)); set(x_95087, NM(158), t234971, SITE(149854)); t234971; });
double A3_95098 = (x02_95094 + (num(get(element(get(a2_95091, NM(583), SITE(149855)), 0.0), NM(7), SITE(149856))) * num(k_95088))); double B12_95099 = (x02_95094 + (num(get(({ Value t234972 = get(a2_95091, NM(583), SITE(149857)); element(t234972, (num(lengthOf(get(a2_95091, NM(583), SITE(149858)), SITE(149859))) - 1.0)); }), NM(7), SITE(149860))) * num(k_95088)));
(void)({ const double t234973 = 1.0; set(x_95087, NM(162), Value(t234973), SITE(149861)); t234973; });
if ((B12_95099 > A3_95098)) {
{
(void)({ const Value t234974 = x_95087; invoke(t234974, NM(159), SITE(149862), nullptr, uint32_t(0)); });
for (Walk t234975(listed({Value(A3_95098), Value(B12_95099)})); t234975.next();) { Value p2_95104 = t234975.now();
{
(void)({ const Value t234976 = x_95087; ({ const Value t234977[] = {p2_95104, Value((y_95095 + 3.0))}; invoke(t234976, NM(166), SITE(149863), t234977, uint32_t(2)); }); });
(void)({ const Value t234978 = x_95087; ({ const Value t234979[] = {p2_95104, Value((y_95095 + 14.0))}; invoke(t234978, NM(165), SITE(149864), t234979, uint32_t(2)); }); });
}
}
(void)({ const Value t234980 = x_95087; ({ const Value t234981[] = {Value(A3_95098), Value((y_95095 + 9.0))}; invoke(t234980, NM(166), SITE(149865), t234981, uint32_t(2)); }); });
(void)({ const Value t234982 = x_95087; ({ const Value t234983[] = {Value(B12_95099), Value((y_95095 + 9.0))}; invoke(t234982, NM(165), SITE(149866), t234983, uint32_t(2)); }); });
(void)({ const Value t234984 = x_95087; invoke(t234984, NM(163), SITE(149867), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t234986 = ({ const Value t234985[] = {Value(12.0)}; call(G.F_31, undefined, t234985, uint32_t(1)); }); set(x_95087, NM(24), t234986, SITE(149868)); t234986; });
(void)({ const Value t234987 = TX(11); set(x_95087, NM(28), t234987, SITE(149869)); t234987; });
Value s2_95100 = f16289(({ const Value t234991 = ({ const Value t234988[] = {i_95085}; call(G.base8_4319, undefined, t234988, uint32_t(1)); }); truthy(t234991) ? t234991 : Value(std::fabs(({ Value t234990 = get(({ Value t234989 = get(a2_95091, NM(583), SITE(149870)); element(t234989, (num(lengthOf(get(a2_95091, NM(583), SITE(149871)), SITE(149872))) - 1.0)); }), NM(7), SITE(149873)); (num(t234990) - num(get(element(get(a2_95091, NM(583), SITE(149874)), 0.0), NM(7), SITE(149875)))); }))); }), ft_95096); Value tw_95101 = add(get(({ const Value t234992 = x_95087; ({ const Value t234993[] = {s2_95100}; invoke(t234992, NM(26), SITE(149876), t234993, uint32_t(1)); }); }), NM(27), SITE(149877)), Value(10.0));
if ((B12_95099 > A3_95098)) {
{
(void)({ const Value t234994 = x_95087; ({ const Value t234995[] = {Value((((A3_95098 + B12_95099) / 2.0) - (num(tw_95101) / 2.0))), Value((y_95095 + 2.0)), tw_95101, Value(15.0)}; invoke(t234994, NM(1771), SITE(149878), t234995, uint32_t(4)); }); });
(void)({ const Value t234996 = get(G.C_30, NM(250), SITE(149879)); set(x_95087, NM(25), t234996, SITE(149880)); t234996; });
(void)({ const Value t234997 = x_95087; ({ const Value t234998[] = {s2_95100, Value(((A3_95098 + B12_95099) / 2.0)), Value((y_95095 + 13.0))}; invoke(t234997, NM(29), SITE(149881), t234998, uint32_t(3)); }); });
}
}
(void)({ const Value t234999 = get(G.C_30, NM(250), SITE(149882)); set(x_95087, NM(25), t234999, SITE(149883)); t234999; });
(void)({ const Value t235000 = TX(9); set(x_95087, NM(28), t235000, SITE(149884)); t235000; });
(void)({ const Value t235001 = x_95087; ({ const Value t235002[] = {glue({f16289(({ const Value t235004 = ({ const Value t235003[] = {i_95085}; call(G.long_4318, undefined, t235003, uint32_t(1)); }); truthy(t235004) ? t235004 : lengthOf(a2_95091, SITE(149885)); }), ft_95096), TX(13953)}), Value((num(w_95089) - 4.0)), Value(12.0)}; invoke(t235001, NM(29), SITE(149886), t235002, uint32_t(3)); }); });
(void)({ const Value t235005 = TX(12); set(x_95087, NM(28), t235005, SITE(149887)); t235005; });
Value c2_95102 = element(get(get(self, NM(3527), SITE(149888)), NM(1391), SITE(149889)), i_95085);
if (truthy(get(c2_95102, NM(395), SITE(149890)))) {
(void)({ const Value t235006 = x_95087; ({ const Value t235007[] = {get(c2_95102, NM(395), SITE(149891)), Value(4.0), Value(12.0)}; invoke(t235006, NM(29), SITE(149892), t235007, uint32_t(3)); }); });
}
return undefined;
}
// saw 142429
Value w16295(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(2313), SITE(149976)))) {
return undefined;
}
Value c2_95120 = ({ Value t235070 = get(get(self, NM(3527), SITE(149977)), NM(1391), SITE(149978)); element(t235070, get(self, NM(110), SITE(149979))); }); Value car3_95121 = ({ const Value t235071 = self; invoke(t235071, NM(930), SITE(149980), nullptr, uint32_t(0)); });
(void)({ const Value t235072 = get(self, NM(2313), SITE(149981)); ({ const Value t235073[] = {car3_95121, get(car3_95121, NM(1865), SITE(149982)), get(car3_95121, NM(2306), SITE(149983)), get(({ Value t235074 = get(c2_95120, NM(1337), SITE(149984)); element(t235074, get(get(get(self, NM(3527), SITE(149985)), NM(3551), SITE(149986)), NM(1337), SITE(149987))); }), NM(1862), SITE(149988))}; invoke(t235072, NM(307), SITE(149989), t235073, uint32_t(4)); }); });
return undefined;
}
// hush 143419
Value w16384(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t236220(({ Arr* t236221 = array(1); spread(t236221, get(self, NM(1358), SITE(151058))); Value{t236221}; })); t236220.next();) { Value v_95382 = t236220.now();
(void)({ const Value t236222 = self; ({ const Value t236223[] = {v_95382, Value(0.15)}; invoke(t236222, NM(913), SITE(151059), t236223, uint32_t(2)); }); });
}
(void)({ const Value t236224 = Value(array()); set(self, NM(445), t236224, SITE(151060)); t236224; });
if (truthy(get(self, NM(571), SITE(151061)))) {
{
(void)({ const Value t236225 = self; ({ const Value t236226[] = {get(self, NM(571), SITE(151062)), Value(0.0), Value(0.15), Value(true)}; invoke(t236225, NM(984), SITE(151063), t236226, uint32_t(4)); }); });
(void)({ const Value t236227 = null; set(self, NM(571), t236227, SITE(151064)); t236227; });
}
}
for (Keys t236228(get(self, NM(490), SITE(151065))); t236228.next();) { Value k_95383 = t236228.now();
if (truthy(get(element(get(self, NM(490), SITE(151066)), k_95383), NM(96), SITE(151067)))) {
{
(void)({ const Value t236229 = self; ({ const Value t236230[] = {get(element(get(self, NM(490), SITE(151068)), k_95383), NM(96), SITE(151069)), Value(0.0), Value(0.15), Value(true)}; invoke(t236229, NM(984), SITE(151070), t236230, uint32_t(4)); }); });
(void)({ const Value t236231 = null; set(element(get(self, NM(490), SITE(151071)), k_95383), NM(96), t236231, SITE(151072)); t236231; });
}
}
}
return undefined;
}
// function 143729
Value w16427(const Call& c) { (void)c;     Value e_95509 = c[0]; 
return Value(({ double t236705 = (({ double t236704 = ({ Value t236701 = ({ const Value t236697 = e_95509; ({ const Value t236698[] = {TX(1854), TX(1799), TX(14001), TX(52)}; invoke(t236697, NM(53), SITE(151520), t236698, uint32_t(4)); }); }); (num(t236701) * num(({ const Value t236699 = e_95509; ({ const Value t236700[] = {Value((-3.0)), Value(3.0)}; invoke(t236699, NM(377), SITE(151521), t236700, uint32_t(2)); }); }))); }); (t236704 * num(({ const Value t236702 = e_95509; ({ const Value t236703[] = {Value(94.0), Value(202.0)}; invoke(t236702, NM(395), SITE(151522), t236703, uint32_t(2)); }); }))); }) * 0.8); (t236705 * double(less(get(e_95509, NM(182), SITE(151523)), Value(1500.0), 0))); }));
}
// function 143860
Value w16549(const Call& c) { Globals& G = *now_; (void)c;     Value e_95631 = c[0]; 
return Value(({ double t237595 = (({ double t237594 = (truthy(({ const Value t237592 = ({ const Value t237589 = e_95631; ({ const Value t237590[] = {TX(1854)}; invoke(t237589, NM(53), SITE(151952), t237590, uint32_t(1)); }); }); truthy(t237592) ? t237592 : ({ const Value t237591[] = {e_95631, TX(1907), TX(1908)}; call(G.at12_4391, undefined, t237591, uint32_t(3)); }); })) ? 1.0 : 0.0); (t237594 * num(({ const Value t237593[] = {e_95631, Value(3.0), Value(6.0)}; call(G.airy_4396, undefined, t237593, uint32_t(3)); }))); }) * 0.6); (t237595 * double(less(get(e_95631, NM(182), SITE(151953)), Value(2000.0), 0))); }));
}
// function 143918
Value w16604(const Call& c) { Globals& G = *now_; (void)c;     Value e_95686 = c[0]; 
return Value((({ double t238005 = ({ Value t238004 = ({ const Value t238002 = get(e_95686, NM(1620), SITE(152139)); truthy(t238002) ? t238002 : ({ const Value t238001[] = {e_95686, TX(2022), TX(6574)}; call(G.at12_4391, undefined, t238001, uint32_t(3)); }); }); (num(t238004) * num(({ const Value t238003[] = {get(e_95686, NM(273), SITE(152140)), Value(1.0), Value(4.0)}; call(G.up3_4389, undefined, t238003, uint32_t(3)); }))); }); (t238005 * double(less(get(e_95686, NM(104), SITE(152141)), Value((-2.0)), 1))); }) * 0.9));
}
// function 143933
Value w16620(const Call& c) { Globals& G = *now_; (void)c;     Value e_95705 = c[0]; 
return ({ const Value t238085[] = {get(e_95705, NM(104), SITE(152183)), Value(0.0), Value(4.0)}; call(G.up3_4389, undefined, t238085, uint32_t(3)); });
}
// function 144032
Value w16660(const Call& c) { (void)c;     Value e_95750 = c[0]; 
return Value((({ double t238251 = ({ Value t238249 = ({ const Value t238245 = e_95750; ({ const Value t238246[] = {Value(285.0), Value(325.0), Value(8.0)}; invoke(t238245, NM(395), SITE(152246), t238246, uint32_t(3)); }); }); (num(t238249) * num(({ const Value t238247 = e_95750; ({ const Value t238248[] = {TX(205), TX(14005), TX(1799)}; invoke(t238247, NM(53), SITE(152247), t238248, uint32_t(3)); }); }))); }); (t238251 * num(({ Value t238250 = get(e_95750, NM(263), SITE(152248)); add(t238250, get(e_95750, NM(3665), SITE(152249))); }))); }) * 0.7));
}
// function 144074
Value w16699(const Call& c) { (void)c;     Value e_95789 = c[0]; 
return Value((({ Value t238537 = ({ const Value t238533 = e_95789; ({ const Value t238534[] = {TX(1903)}; invoke(t238533, NM(53), SITE(152405), t238534, uint32_t(1)); }); }); (num(t238537) * num(({ const Value t238535 = e_95789; ({ const Value t238536[] = {Value((-1.0)), Value(5.0)}; invoke(t238535, NM(377), SITE(152406), t238536, uint32_t(2)); }); }))); }) * 1.6));
}
// C6 145168
Value w16908(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* q2_96347 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_96349 = c[0]; Value w_96350 = c[1]; Value d_96351 = c[2]; 
if (truthy(({ const bool t240971 = !equal(get(self, NM(78), SITE(154451)), TX(1577)); t240971 ? Value(t240971) : ({ const Value t240969 = k_96349; ({ const Value t240970[] = {TX(687)}; invoke(t240969, NM(354), SITE(154452), t240970, uint32_t(1)); }); }); }))) {
(void)({ const Value t240972 = self; ({ const Value t240973[] = {k_96349, w_96350, Value((num(d_96351) - 3.0)), made(SHAPE(2278), {get(q2_96347->v, NM(84), SITE(154453)), Value(0.3)})}; invoke(t240972, NM(3623), SITE(154454), t240973, uint32_t(4)); }); });
}
return undefined;
}
// function 145288
Value w16923(const Call& c) { (void)c;   const Value g_96392 = c.fn->held_()[0]; const Value s2_96391 = c.fn->held_()[1];   
{ try {
(void)({ const Value t241116 = g_96392; invoke(t241116, NM(3563), SITE(154593), nullptr, uint32_t(0)); });
(void)({ const Value t241117 = s2_96391; invoke(t241117, NM(3563), SITE(154594), nullptr, uint32_t(0)); });
}
 catch (Thrown& t241115) { (void)t241115; 
} }
return undefined;
}
// function 146368
Value w17058(const Call& c) { (void)c;     Value a2_96907 = c[0]; const Value t242740 = listOf(c[1]); Value c2_96908 = element(t242740, 1.0); 
return add(a2_96907, element(c2_96908, 1.0));
}
// function 146400
Value w17063(const Call& c) { (void)c;   const Value lim9_96916 = c.fn->held_()[0];  Value c2_96934 = c[0]; 
return Value(({ Value t242826 = get(c2_96934, NM(1041), SITE(156154)); less(t242826, add(lim9_96916, Value(0.001)), 2); }));
}
// function 146887
Value w17149(const Call& c) { (void)c;   const Value n3_97172 = c.fn->held_()[0];  Value m3_97173 = c[0]; Value kw_97174 = c[1]; Value i_97175 = c[2]; 
Value v_97176 = (truthy(n3_97172) ? Value(({ double t243529 = ((num(kw_97174) * 30000.0) / M_PI); (t243529 / (num(i_97175) * 100.0)); })) : kw_97174);
return ((less(i_97175, Value(3.0), 1) && less(v_97176, element(m3_97173, 1.0), 1)) ? listed({Value((num(i_97175) * 100.0)), v_97176}) : m3_97173);
}
// function 148073
Value w17240(const Call& c) { (void)c;   const Value w_97714 = c.fn->held_()[0];  Value v_97715 = c[0]; Value i_97716 = c[1]; 
return Value(Jmax(num(v_97715), num(element(w_97714, i_97716))));
}
// lamp8 148174
Value f17253(Value q2_97827, Value L3_97751, Value lit6_97755, double hazy2_97759) { Globals& G = *now_; 
return ({ const Value t245525[] = {({ const Value t245526[] = {({ const Value t245527[] = {({ const Value t245528 = L3_97751; ({ const Value t245529[] = {({ const Value t245530[] = {q2_97827, Value(0.86)}; call(G.dim11_4489, undefined, t245530, uint32_t(2)); })}; invoke(t245528, NM(267), SITE(158443), t245529, uint32_t(1)); }); }), q2_97827, lit6_97755}; call(G.mixc2_1629, undefined, t245527, uint32_t(3)); }), get(L3_97751, NM(274), SITE(158444)), Value(hazy2_97759)}; call(G.mixc2_1629, undefined, t245526, uint32_t(3)); })}; call(G.css2_1628, undefined, t245525, uint32_t(1)); });
}
// lies 148499
Value w17296(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_98109 = c[0]; Value S37_98110 = c[1]; 
Value M7_98111 = get(self, NM(3786), SITE(158879));
if (((!truthy(M7_98111) || !equal(get(M7_98111, NM(1746), SITE(158880)), S37_98110)) || ({ Value t246044 = get(M7_98111, NM(1632), SITE(158881)); !equal(t246044, get(self, NM(1632), SITE(158882))); }))) {
{
(void)(M7_98111 = ({ const Value t246045 = construct(global(NM(396), SITE(158883)), nullptr, uint32_t(0)); set(self, NM(3786), t246045, SITE(158884)); t246045; }));
(void)({ const Value t246046 = S37_98110; set(M7_98111, NM(1746), t246046, SITE(158885)); t246046; });
(void)({ Value t246048 = M7_98111; ({ const Value t246047 = get(self, NM(1632), SITE(158886)); set(t246048, NM(1632), t246047, SITE(158887)); t246047; }); });
}
}
Value l_98112 = ({ const Value t246049 = M7_98111; ({ const Value t246050[] = {n3_98109}; invoke(t246049, NM(176), SITE(158888), t246050, uint32_t(1)); }); });
if (!truthy(l_98112)) {
{
if (less(get(M7_98111, NM(177), SITE(158889)), Value(40.0), 1)) {
(void)({ const Value t246051 = M7_98111; invoke(t246051, NM(178), SITE(158890), nullptr, uint32_t(0)); });
}
(void)({ const Value t246052 = M7_98111; ({ const Value t246053[] = {n3_98109, (l_98112 = ({ const Value t246056 = ({ double t246054 = (num(n3_98109) * 50.0); double t246055 = ((num(n3_98109) * 50.0) + 50.0); f3825(S37_98110, Value(t246054), Value(t246055), get(self, NM(1632), SITE(158891))); }); ({ const Value t246057[] = {Value(function(w17297, "", 1, {n3_98109}, 2))}; invoke(t246056, NM(52), SITE(158892), t246057, uint32_t(1)); }); }))}; invoke(t246052, NM(179), SITE(158893), t246053, uint32_t(2)); }); });
}
}
return l_98112;
}
// ink 148520
Value f17301(Value q2_98140, Value L3_98123, Value K_98118) { Globals& G = *now_; 
return ({ const Value t246138[] = {({ const Value t246139[] = {({ const Value t246140 = L3_98123; ({ const Value t246141[] = {q2_98140}; invoke(t246140, NM(267), SITE(158962), t246141, uint32_t(1)); }); }), q2_98140, Value((0.4 * num(get(K_98118, NM(204), SITE(158963)))))}; call(G.mixc2_1629, undefined, t246139, uint32_t(3)); })}; call(G.css2_1628, undefined, t246138, uint32_t(1)); });
}
Value w17301(const Call& c) { (void)c; const Value L3_98123 = c.fn->held_()[0]; const Value K_98118 = c.fn->held_()[1]; return Value(f17301(c[0], L3_98123, K_98118)); }
// wish 148693
Value w17322(const Call& c) { (void)c;     Value D9_98238 = c[0]; Value side7_98239 = c[1]; Value over21_98240 = c[2]; Value hand7_98241 = c[3]; 
if (truthy(({ const bool t246291 = !truthy(D9_98238); t246291 ? Value(t246291) : get(D9_98238, NM(431), SITE(159096)); }))) {
return null;
}
if (truthy(({ const bool t246292 = less(side7_98239, Value(0.0), 0); !t246292 ? Value(t246292) : get(D9_98238, NM(363), SITE(159097)); }))) {
return Value(true);
}
if ((less(side7_98239, Value(0.0), 1) && !truthy(over21_98240))) {
{
if ((!truthy(get(D9_98238, NM(363), SITE(159098))) && (equal(get(get(D9_98238, NM(441), SITE(159099)), NM(520), SITE(159100)), TX(205)) || equal(get(get(D9_98238, NM(441), SITE(159101)), NM(520), SITE(159102)), TX(206))))) {
return Value(true);
}
if (truthy(({ const Value t246293 = get(D9_98238, NM(363), SITE(159103)); truthy(t246293) ? t246293 : hand7_98241; }))) {
return Value(false);
}
}
}
return null;
}
// step 149212
Value w17357(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t246932 = c[0]; needObject(t246932); Value world_98424 = get(t246932, NM(119), SITE(159736)); Value here3_98425 = get(t246932, NM(120), SITE(159737)); Value pos_98426 = get(t246932, NM(1755), SITE(159738)); Value v_98427 = get(t246932, NM(167), SITE(159739)); Value t246933 = get(t246932, NM(359), SITE(159740)); if (t246933.undef()) t246933 = Value(1.3); Value front6_98428 = t246933; Value t246934 = get(t246932, NM(2413), SITE(159741)); if (t246934.undef()) t246934 = Value(0.016); Value dt_98429 = t246934; Value T4_98430 = get(t246932, NM(586), SITE(159742)); Value t246935 = get(t246932, NM(332), SITE(159743)); if (t246935.undef()) t246935 = Value(0.0); Value white2_98431 = t246935; Value t246936 = get(t246932, NM(488), SITE(159744)); if (t246936.undef()) t246936 = Value(0.0); Value wet7_98432 = t246936; Value t246937 = get(t246932, NM(854), SITE(159745)); if (t246937.undef()) t246937 = Value(false); Value off3_98433 = t246937; Value t246938 = get(t246932, NM(79), SITE(159746)); if (t246938.undef()) t246938 = null; Value exit_98434 = t246938; Value send2_98435 = c[1]; 
if ((Jmod(num(get(self, NM(115), SITE(159747))), 240.0) == 239.0)) {
(void)({ const Value t246939 = Value(object()); set(self, NM(2039), t246939, SITE(159748)); t246939; });
}
Value say5_98436 = Value(function(w17358, "say5", 2, {send2_98435, self}, 2)); Value made4_98437 = get(here3_98425, NM(66), SITE(159749)); bool slabs2_98438 = (equal(made4_98437, TX(32)) && ({ Value t246940 = get(here3_98425, NM(484), SITE(159750)); !equal(t246940, ({ 0.0; undefined; })); })); Value away3_98439 = ({ const Value t246941 = off3_98433; truthy(t246941) ? t246941 : Value((less(get(T4_98430, NM(924), SITE(159751)), Value((-0.6)), 0) && (std::fabs(num(v_98427)) < 3.0))); });
(void)({ const Value t246942[] = {Value(110.0), (slabs2_98438 ? Value(1.0) : ({ const Value t246943 = element(G.GROUND_4518, made4_98437); !t246943.none() ? t246943 : Value(0.0); }))}; call(say5_98436, undefined, t246942, uint32_t(2)); });
Value at14_98440 = add(pos_98426, front6_98428); bool calm2_98441 = (((((!slabs2_98438 && !truthy(away3_98439)) && less(white2_98431, Value(0.4), 0)) && !equal(made4_98437, TX(28))) && !equal(made4_98437, TX(194))) && (std::fabs(num(v_98427)) > 2.0));
if (((({ Value t246944 = get(self, NM(187), SITE(159752)); !equal(t246944, ({ 0.0; undefined; })); }) && less(at14_98440, get(self, NM(187), SITE(159753)), 3)) && !truthy(get(self, NM(858), SITE(159754))))) {
(void)({ const bool t246946 = ({ const bool t246945 = true; set(self, NM(293), Value(t246945), SITE(159755)); t246945; }); set(self, NM(858), Value(t246946), SITE(159756)); t246946; });
}
if ((({ Value t246947 = get(self, NM(187), SITE(159757)); !equal(t246947, ({ 0.0; undefined; })); }) && ((less(at14_98440, add(get(self, NM(187), SITE(159758)), Value(14.0)), 1) || less(at14_98440, Value((num(get(self, NM(187), SITE(159759))) - 60.0)), 0)) || !calm2_98441))) {
(void)({ const Value t246948 = ({ 0.0; undefined; }); set(self, NM(187), t246948, SITE(159760)); t246948; });
}
if ((((calm2_98441 && ({ Value t246949 = get(self, NM(187), SITE(159761)); equal(t246949, ({ 0.0; undefined; })); })) && less(v_98427, Value(0.0), 1)) && !less(get(self, NM(458), SITE(159762)), Value(0.0), 1))) {
{
Value e_98451 = element(({ const Value t246951 = ({ const Value t246950[] = {world_98424}; call(G.ageOf_1365, undefined, t246950, uint32_t(1)); }); ({ const Value t246952[] = {add(at14_98440, Value(1.0)), ({ Value t246953 = add(at14_98440, Value(4.0)); add(t246953, Value((num(v_98427) * 0.2))); })}; invoke(t246951, NM(3028), SITE(159763), t246952, uint32_t(2)); }); }), 0.0);
if (!equal(e_98451, ({ 0.0; undefined; }))) {
{
(void)({ const Value t246954 = e_98451; set(self, NM(187), t246954, SITE(159764)); t246954; });
(void)({ const bool t246955 = false; set(self, NM(858), Value(t246955), SITE(159765)); t246955; });
(void)({ const double t246956 = 9.0; set(self, NM(458), Value(t246956), SITE(159766)); t246956; });
(void)({ const Value t246957[] = {Value(111.0), Value(40.0)}; call(say5_98436, undefined, t246957, uint32_t(2)); });
(void)({ const Value t246958[] = {Value(112.0), Value((num(e_98451) - num(at14_98440)))}; call(send2_98435, undefined, t246958, uint32_t(2)); });
}
}
}
}
(void)({ const double t246960 = Jmax(0.0, (num(({ const Value t246959 = get(self, NM(458), SITE(159767)); truthy(t246959) ? t246959 : Value(0.0); })) - num(dt_98429))); set(self, NM(458), Value(t246960), SITE(159768)); t246960; });
(void)({ const Value t246961[] = {Value(111.0), Value((slabs2_98438 ? G.JOINT2_4521 : (({ Value t246962 = get(self, NM(187), SITE(159769)); !equal(t246962, ({ 0.0; undefined; })); }) ? 40.0 : 0.0)))}; call(say5_98436, undefined, t246961, uint32_t(2)); });
if ((slabs2_98438 && (({ Value t246963 = get(self, NM(484), SITE(159770)); !equal(t246963, get(here3_98425, NM(484), SITE(159771))); }) || (Jmod(num(get(self, NM(115), SITE(159772))), 90.0) == 0.0)))) {
{
double x_98452 = ({ Value t246964 = add(pos_98426, front6_98428); (num(t246964) - num(get(here3_98425, NM(484), SITE(159773)))); });
(void)({ const Value t246965[] = {Value(112.0), Value(({ double t246968 = G.JOINT2_4521; (t246968 - ({ double t246967 = ({ double t246966 = Jmod(x_98452, G.JOINT2_4521); (t246966 + G.JOINT2_4521); }); Jmod(t246967, G.JOINT2_4521); })); }))}; call(send2_98435, undefined, t246965, uint32_t(2)); });
}
}
{
Value j_98453 = (slabs2_98438 ? Value(std::floor(({ double t246970 = ({ Value t246969 = add(pos_98426, front6_98428); (num(t246969) - num(get(here3_98425, NM(484), SITE(159774)))); }); (t246970 / G.JOINT2_4521); }))) : ({ 0.0; undefined; }));
if (((!equal(j_98453, ({ 0.0; undefined; })) && ({ Value t246971 = get(self, NM(1110), SITE(159775)); !equal(t246971, ({ 0.0; undefined; })); })) && !equal(j_98453, get(self, NM(1110), SITE(159776))))) {
(void)({ const bool t246972 = true; set(self, NM(293), Value(t246972), SITE(159777)); t246972; });
}
(void)({ const Value t246973 = j_98453; set(self, NM(1110), t246973, SITE(159778)); t246973; });
}
(void)({ const Value t246974 = (slabs2_98438 ? get(here3_98425, NM(484), SITE(159779)) : ({ 0.0; undefined; })); set(self, NM(484), t246974, SITE(159780)); t246974; });
({ const Value t246975 = self; const Value t246977 = get(t246975, NM(115), SITE(159781)); const double t246978 = (num(t246977) + 1.0); set(t246975, NM(115), Value(t246978), SITE(159782)); t246978; });
Value wide4_98442 = (truthy(({ const Value t246979 = away3_98439; !truthy(t246979) ? t246979 : exit_98434; })) ? get(exit_98434, NM(1288), SITE(159783)) : Value(0.0)); Value out10_98443 = (less(wide4_98442, Value(0.0), 1) ? wide4_98442 : (truthy(({ const Value t246986 = ({ const Value t246985 = away3_98439; truthy(t246985) ? t246985 : get(here3_98425, NM(485), SITE(159786)); }); truthy(t246986) ? t246986 : get(here3_98425, NM(453), SITE(159787)); })) ? Value(0.0) : ({ const Value t246980[] = {Value((num(({ const Value t246984 = ({ Value t246982; t246982 = ({ const Value t246983 = get(T4_98430, NM(833), SITE(159784)); if (t246983.none()) goto L246981; get(t246983, NM(1291), SITE(159785)); }); L246981: t246982; }); truthy(t246984) ? t246984 : Value(0.0); })) / 0.9))}; call(G.clamp25_4520, undefined, t246980, uint32_t(1)); }))); Value kind3_98444 = (less(out10_98443, Value(0.0), 1) ? ({ const Value t246987[] = {world_98424, pos_98426, made(SHAPE(1573), {white2_98431, wet7_98432})}; call(G.verge2_6164, undefined, t246987, uint32_t(3)); }) : get(self, NM(56), SITE(159788)));
if (less(out10_98443, Value(0.0), 1)) {
{
(void)({ const Value t246988 = kind3_98444; set(self, NM(56), t246988, SITE(159789)); t246988; });
(void)({ const Value t246989[] = {Value(113.0), ({ const Value t246990 = element(G.BESIDE3_4519, kind3_98444); !t246990.none() ? t246990 : Value(4.0); })}; call(say5_98436, undefined, t246989, uint32_t(2)); });
}
}
(void)({ const Value t246991[] = {Value(114.0), Value((Jround((num(out10_98443) * 20.0)) / 20.0))}; call(say5_98436, undefined, t246991, uint32_t(2)); });
Value across2_98445 = (truthy(({ const Value t246993 = exit_98434; !truthy(t246993) ? t246993 : Value((std::fabs(num(get(exit_98434, NM(606), SITE(159792)))) > 0.5)); })) ? get(exit_98434, NM(606), SITE(159790)) : (truthy(away3_98439) ? Value(0.0) : ({ const Value t246992 = get(T4_98430, NM(2756), SITE(159791)); truthy(t246992) ? t246992 : Value(0.0); }))); double a2_98446 = ((std::fabs(num(v_98427)) < 8.0) ? 0.0 : std::fabs(num(across2_98445)));
(void)({ const Value t246994[] = {Value(115.0), Value(((a2_98446 < 2.0) ? 0.0 : (Jround((a2_98446 * 4.0)) / 4.0)))}; call(say5_98436, undefined, t246994, uint32_t(2)); });
{
Value to_98454 = ({ const Value t246995[] = {Value((num((truthy(({ const Value t246997 = exit_98434; !truthy(t246997) ? t246997 : Value((std::fabs(num(get(exit_98434, NM(606), SITE(159795)))) > 0.5)); })) ? get(exit_98434, NM(606), SITE(159793)) : Value((truthy(away3_98439) ? 0.0 : (-num(({ const Value t246996 = get(T4_98430, NM(2756), SITE(159794)); truthy(t246996) ? t246996 : Value(0.0); }))))))) * 0.0075)), Value((-0.07)), Value(0.07)}; call(G.clamp25_4520, undefined, t246995, uint32_t(3)); });
{ double q2_98455 = Jmin(0.1, num(dt_98429));
for (; (q2_98455 > 0.0); (void)(q2_98455 = (q2_98455 - 0.008))) {
{
double h4_98456 = Jmin(0.008, q2_98455);
(void)({ const Value t246999 = self; const Value t247001 = get(t246999, NM(3796), SITE(159796)); const Value t247002 = add(t247001, Value((({ double t247003 = (110.0 * (num(to_98454) - num(get(self, NM(639), SITE(159797))))); (t247003 - (9.0 * num(get(self, NM(3796), SITE(159798))))); }) * h4_98456))); set(t246999, NM(3796), t247002, SITE(159799)); t247002; });
(void)({ const Value t247004 = self; const Value t247006 = get(t247004, NM(639), SITE(159800)); const Value t247007 = add(t247006, Value((num(get(self, NM(3796), SITE(159801))) * h4_98456))); set(t247004, NM(639), t247007, SITE(159802)); t247007; });
}
} }
}
(void)({ const Value t247010 = ({ const Value t247008[] = {Value(({ double t247009 = (num(out10_98443) * ((equal(kind3_98444, TX(1746)) || equal(kind3_98444, TX(1744))) ? 0.6 : 1.0)); (t247009 + ((equal(made4_98437, TX(28)) || equal(made4_98437, TX(194))) ? 0.3 : 0.0)); }))}; call(G.clamp25_4520, undefined, t247008, uint32_t(1)); }); set(self, NM(2217), t247010, SITE(159803)); t247010; });
return self;
}
// function 149343
Value w17368(const Call& c) { (void)c;   const Value s0_98473 = c.fn->held_()[0]; const Value type_98470 = c.fn->held_()[1];  Value i_98480 = c[0]; 
return Value((({ Value t247097 = get(i_98480, NM(77), SITE(159889)); less(t247097, Value((num(s0_98473) - 400.0)), 1); }) && ((equal(get(i_98480, NM(56), SITE(159890)), TX(316)) || equal(get(i_98480, NM(56), SITE(159891)), TX(52))) || (equal(type_98470, TX(495)) && equal(get(i_98480, NM(56), SITE(159892)), TX(47))))));
}
// shine 149933
Value w17427(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(258), SITE(161061))) ? (less(get(get(self, NM(258), SITE(161056)), NM(450), SITE(161057)), Value(0.3), 1) || less(get(get(self, NM(258), SITE(161058)), NM(428), SITE(161059)), Value(0.05), 1)) : !!truthy(get(self, NM(203), SITE(161060)))));
}
// function 150366
Value w17481(const Call& c) { (void)c;     Value q2_98913 = c[0]; 
return ({ const Value t248708[] = {q2_98913, Value(900.0)}; call(global(NM(1030), SITE(161902)), undefined, t248708, uint32_t(2)); });
}
// draw 150437
Value w17491(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98935 = c[0]; 
Value c2_98936 = get(self, NM(128), SITE(161955)); Value x_98937 = get(self, NM(7), SITE(161956)); Value w_98938 = get(c2_98936, NM(3516), SITE(161957)); Value h4_98939 = get(c2_98936, NM(3562), SITE(161958)); double d_98940 = Jmin(3.0, num(({ const Value t248766 = global(NM(1112), SITE(161959)); truthy(t248766) ? t248766 : Value(1.0); })));
if ((!truthy(w_98938) || !truthy(h4_98939))) {
return undefined;
}
double W8_98941 = Jround((num(w_98938) * d_98940)); double H6_98942 = Jround((num(h4_98939) * d_98940));
if ((!equal(get(c2_98936, NM(27), SITE(161960)), Value(W8_98941)) || !equal(get(c2_98936, NM(40), SITE(161961)), Value(H6_98942)))) {
{
(void)({ const double t248767 = W8_98941; set(c2_98936, NM(27), Value(t248767), SITE(161962)); t248767; });
(void)({ const double t248768 = H6_98942; set(c2_98936, NM(40), Value(t248768), SITE(161963)); t248768; });
}
}
Value m3_98943 = f4802(t_98935); double S37_98944 = ({ double t248769 = (num(w_98938) / 128.0); Jmin(t248769, (num(h4_98939) / 172.0)); });
(void)({ const Value t248770 = x_98937; ({ const Value t248771[] = {Value(d_98940), Value(0.0), Value(0.0), Value(d_98940), Value(0.0), Value(0.0)}; invoke(t248770, NM(1039), SITE(161964), t248771, uint32_t(6)); }); });
(void)({ const Value t248772 = x_98937; ({ const Value t248773[] = {Value(0.0), Value(0.0), w_98938, h4_98939}; invoke(t248772, NM(1771), SITE(161965), t248773, uint32_t(4)); }); });
(void)({ const Value t248774 = x_98937; ({ const Value t248775[] = {Value((num(w_98938) / 2.0)), Value(((num(h4_98939) / 2.0) + (4.0 * S37_98944)))}; invoke(t248774, NM(180), SITE(161966), t248775, uint32_t(2)); }); });
(void)({ const Value t248776 = x_98937; ({ const Value t248777[] = {Value(S37_98944), Value(S37_98944)}; invoke(t248776, NM(155), SITE(161967), t248777, uint32_t(2)); }); });
for (Walk t248778(listed({Value((-1.0)), Value(1.0)})); t248778.next();) { Value s2_98959 = t248778.now();
{
bool on13_98960 = equal(get(m3_98943, NM(84), SITE(161968)), s2_98959);
(void)({ const Value t248779 = (on13_98960 ? TX(14319) : TX(14320)); set(x_98937, NM(158), t248779, SITE(161969)); t248779; });
(void)({ const double t248780 = 3.0; set(x_98937, NM(162), Value(t248780), SITE(161970)); t248780; });
(void)({ const Value t248781 = TX(82); set(x_98937, NM(157), t248781, SITE(161971)); t248781; });
(void)({ const Value t248782 = TX(82); set(x_98937, NM(156), t248782, SITE(161972)); t248782; });
double a0_98961 = (((-M_PI) / 2.0) + (num(s2_98959) * 0.22)); double a1_98962 = (((-M_PI) / 2.0) + (num(s2_98959) * 0.74)); double r_98963 = 82.0;
(void)({ const Value t248783 = x_98937; invoke(t248783, NM(159), SITE(161973), nullptr, uint32_t(0)); });
(void)({ const Value t248784 = x_98937; ({ const Value t248785[] = {Value(0.0), Value(0.0), Value(r_98963), Value(a0_98961), Value(a1_98962), Value(less(s2_98959, Value(0.0), 0))}; invoke(t248784, NM(175), SITE(161974), t248785, uint32_t(6)); }); });
(void)({ const Value t248786 = x_98937; invoke(t248786, NM(163), SITE(161975), nullptr, uint32_t(0)); });
double ex_98964 = (std::cos(a1_98962) * r_98963); double ey_98965 = (std::sin(a1_98962) * r_98963); double ux_98966 = ((-std::sin(a1_98962)) * num(s2_98959)); double uy_98967 = (std::cos(a1_98962) * num(s2_98959));
(void)({ const Value t248787 = x_98937; invoke(t248787, NM(159), SITE(161976), nullptr, uint32_t(0)); });
(void)({ const Value t248788 = x_98937; ({ const Value t248789[] = {Value(((ex_98964 - (ux_98966 * 8.0)) - (uy_98967 * 6.0))), Value(((ey_98965 - (uy_98967 * 8.0)) + (ux_98966 * 6.0)))}; invoke(t248788, NM(166), SITE(161977), t248789, uint32_t(2)); }); });
(void)({ const Value t248790 = x_98937; ({ const Value t248791[] = {Value(ex_98964), Value(ey_98965)}; invoke(t248790, NM(165), SITE(161978), t248791, uint32_t(2)); }); });
(void)({ const Value t248792 = x_98937; ({ const Value t248793[] = {Value(((ex_98964 - (ux_98966 * 8.0)) + (uy_98967 * 6.0))), Value(((ey_98965 - (uy_98967 * 8.0)) - (ux_98966 * 6.0)))}; invoke(t248792, NM(165), SITE(161979), t248793, uint32_t(2)); }); });
(void)({ const Value t248794 = x_98937; invoke(t248794, NM(163), SITE(161980), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t248795 = x_98937; ({ const Value t248796[] = {Value(((num(get(m3_98943, NM(363), SITE(161981))) * M_PI) / 180.0))}; invoke(t248795, NM(556), SITE(161982), t248796, uint32_t(1)); }); });
double pw_98945 = 66.0; double ph_98946 = 132.0;
(void)({ const Value t248797 = TX(14321); set(x_98937, NM(25), t248797, SITE(161983)); t248797; });
(void)f17492(4.5, 9.0, x_98937, pw_98945, ph_98946);
(void)({ const Value t248798 = x_98937; invoke(t248798, NM(161), SITE(161984), nullptr, uint32_t(0)); });
(void)({ const Value t248799 = TX(5785); set(x_98937, NM(25), t248799, SITE(161985)); t248799; });
(void)f17492(3.0, 9.0, x_98937, pw_98945, ph_98946);
(void)({ const Value t248800 = x_98937; invoke(t248800, NM(161), SITE(161986), nullptr, uint32_t(0)); });
(void)({ const Value t248801 = x_98937; invoke(t248801, NM(31), SITE(161987), nullptr, uint32_t(0)); });
(void)f17492(0.0, 9.0, x_98937, pw_98945, ph_98946);
(void)({ const Value t248802 = x_98937; invoke(t248802, NM(290), SITE(161988), nullptr, uint32_t(0)); });
double top2_98948 = (-22.0); double foot8_98949 = (ph_98946 / 2.0);
Value g_98953 = ({ const Value t248803 = x_98937; ({ const Value t248804[] = {Value(0.0), Value(((-ph_98946) / 2.0)), Value(0.0), Value(top2_98948)}; invoke(t248803, NM(265), SITE(161989), t248804, uint32_t(4)); }); });
(void)({ const Value t248805 = g_98953; ({ const Value t248806[] = {Value(0.0), TX(14322)}; invoke(t248805, NM(43), SITE(161990), t248806, uint32_t(2)); }); });
(void)({ const Value t248807 = g_98953; ({ const Value t248808[] = {Value(1.0), TX(14323)}; invoke(t248807, NM(43), SITE(161991), t248808, uint32_t(2)); }); });
(void)({ const Value t248809 = g_98953; set(x_98937, NM(25), t248809, SITE(161992)); t248809; });
(void)({ const Value t248810 = x_98937; ({ const Value t248811[] = {Value(((-pw_98945) / 2.0)), Value(((-ph_98946) / 2.0)), Value(pw_98945), Value((((ph_98946 / 2.0) + top2_98948) + 1.0))}; invoke(t248810, NM(44), SITE(161993), t248811, uint32_t(4)); }); });
(void)({ const Value t248812 = TX(14324); set(x_98937, NM(25), t248812, SITE(161994)); t248812; });
(void)({ const Value t248813 = x_98937; ({ const Value t248814[] = {Value(((-pw_98945) / 2.0)), Value(top2_98948), Value(pw_98945), Value((foot8_98949 - top2_98948))}; invoke(t248813, NM(44), SITE(161995), t248814, uint32_t(4)); }); });
(void)({ const Value t248815 = TX(14325); set(x_98937, NM(25), t248815, SITE(161996)); t248815; });
(void)({ const Value t248816 = x_98937; invoke(t248816, NM(159), SITE(161997), nullptr, uint32_t(0)); });
(void)({ const Value t248817 = x_98937; ({ const Value t248818[] = {Value(((-pw_98945) / 2.0)), Value((top2_98948 + 1.0))}; invoke(t248817, NM(166), SITE(161998), t248818, uint32_t(2)); }); });
{ double i_98974 = 0.0;
for (; (i_98974 <= 12.0); (i_98974 = (i_98974 + 1.0))) {
(void)({ const Value t248820 = x_98937; ({ const Value t248821[] = {Value((((-pw_98945) / 2.0) + ((i_98974 * pw_98945) / 12.0))), Value(({ double t248822 = ((top2_98948 - 3.0) - (2.4 * std::sin(((i_98974 * 1.3) + 0.6)))); (t248822 - (1.6 * std::sin((i_98974 * 2.9)))); }))}; invoke(t248820, NM(165), SITE(161999), t248821, uint32_t(2)); }); });
} }
(void)({ const Value t248823 = x_98937; ({ const Value t248824[] = {Value((pw_98945 / 2.0)), Value((top2_98948 + 1.0))}; invoke(t248823, NM(165), SITE(162000), t248824, uint32_t(2)); }); });
(void)({ const Value t248825 = x_98937; invoke(t248825, NM(161), SITE(162001), nullptr, uint32_t(0)); });
(void)({ const Value t248826 = TX(14326); set(x_98937, NM(25), t248826, SITE(162002)); t248826; });
(void)({ const Value t248827 = x_98937; invoke(t248827, NM(159), SITE(162003), nullptr, uint32_t(0)); });
(void)({ const Value t248828 = x_98937; ({ const Value t248829[] = {Value(f17494(Value(0.0), 0.0, m3_98943)), Value(top2_98948)}; invoke(t248828, NM(166), SITE(162004), t248829, uint32_t(2)); }); });
(void)({ const Value t248830 = x_98937; ({ const Value t248831[] = {Value(f17494(Value(1.0), 0.0, m3_98943)), Value(top2_98948)}; invoke(t248830, NM(165), SITE(162005), t248831, uint32_t(2)); }); });
(void)({ const Value t248832 = x_98937; ({ const Value t248833[] = {Value(f17494(Value(1.0), 1.0, m3_98943)), Value(foot8_98949)}; invoke(t248832, NM(165), SITE(162006), t248833, uint32_t(2)); }); });
(void)({ const Value t248834 = x_98937; ({ const Value t248835[] = {Value(f17494(Value(0.0), 1.0, m3_98943)), Value(foot8_98949)}; invoke(t248834, NM(165), SITE(162007), t248835, uint32_t(2)); }); });
(void)({ const Value t248836 = x_98937; invoke(t248836, NM(161), SITE(162008), nullptr, uint32_t(0)); });
(void)({ const Value t248837 = TX(14327); set(x_98937, NM(25), t248837, SITE(162009)); t248837; });
for (Walk t248838(listed({Value(0.02), Value(0.98)})); t248838.next();) { Value u_98975 = t248838.now();
{
(void)({ const Value t248839 = x_98937; invoke(t248839, NM(159), SITE(162010), nullptr, uint32_t(0)); });
(void)({ const Value t248840 = x_98937; ({ const Value t248841[] = {Value(f17494(u_98975, 0.0, m3_98943)), Value(top2_98948)}; invoke(t248840, NM(166), SITE(162011), t248841, uint32_t(2)); }); });
(void)({ const Value t248842 = x_98937; ({ const Value t248843[] = {Value(f17494(add(u_98975, Value(0.022)), 0.0, m3_98943)), Value(top2_98948)}; invoke(t248842, NM(165), SITE(162012), t248843, uint32_t(2)); }); });
(void)({ const Value t248844 = x_98937; ({ const Value t248845[] = {Value(f17494(add(u_98975, Value(0.022)), 1.0, m3_98943)), Value(foot8_98949)}; invoke(t248844, NM(165), SITE(162013), t248845, uint32_t(2)); }); });
(void)({ const Value t248846 = x_98937; ({ const Value t248847[] = {Value(f17494(u_98975, 1.0, m3_98943)), Value(foot8_98949)}; invoke(t248846, NM(165), SITE(162014), t248847, uint32_t(2)); }); });
(void)({ const Value t248848 = x_98937; invoke(t248848, NM(161), SITE(162015), nullptr, uint32_t(0)); });
}
}
{ double i_98976 = 0.0;
for (; (i_98976 < 7.0); (i_98976 = (i_98976 + 1.0))) {
{
double z_98977 = ({ double t248850 = (i_98976 + 1.0); (t248850 - Jmod((num(t_98935) * 1.9), 1.0)); }); double a2_98978 = (1.0 / (1.0 + (z_98977 * 1.15))); double b_98979 = (1.0 / (1.0 + ((z_98977 + 0.42) * 1.15)));
if ((a2_98978 <= 0.0)) {
continue;
}
double v0_98980 = Jmin(1.0, (a2_98978 * 1.32)); double v1_98981 = Jmin(1.0, (b_98979 * 1.32));
if ((v0_98980 <= v1_98981)) {
continue;
}
(void)({ const Value t248851 = x_98937; invoke(t248851, NM(159), SITE(162016), nullptr, uint32_t(0)); });
(void)({ const Value t248852 = x_98937; ({ const Value t248853[] = {Value(f17494(Value(0.489), v1_98981, m3_98943)), f17495(v1_98981, top2_98948, foot8_98949)}; invoke(t248852, NM(166), SITE(162017), t248853, uint32_t(2)); }); });
(void)({ const Value t248854 = x_98937; ({ const Value t248855[] = {Value(f17494(Value(0.511), v1_98981, m3_98943)), f17495(v1_98981, top2_98948, foot8_98949)}; invoke(t248854, NM(165), SITE(162018), t248855, uint32_t(2)); }); });
(void)({ const Value t248856 = x_98937; ({ const Value t248857[] = {Value(f17494(Value(0.511), v0_98980, m3_98943)), f17495(v0_98980, top2_98948, foot8_98949)}; invoke(t248856, NM(165), SITE(162019), t248857, uint32_t(2)); }); });
(void)({ const Value t248858 = x_98937; ({ const Value t248859[] = {Value(f17494(Value(0.489), v0_98980, m3_98943)), f17495(v0_98980, top2_98948, foot8_98949)}; invoke(t248858, NM(165), SITE(162020), t248859, uint32_t(2)); }); });
(void)({ const Value t248860 = x_98937; invoke(t248860, NM(161), SITE(162021), nullptr, uint32_t(0)); });
}
} }
double v_98954 = 0.72; double cw_98955 = 25.0; double cx_98956 = f17494(Value((0.28 + (0.44 * num(get(m3_98943, NM(519), SITE(162022)))))), v_98954, m3_98943); Value cy_98957 = f17495(v_98954, top2_98948, foot8_98949); double lean5_98958 = (num(({ double t248867 = ({ double t248865 = ({ Value t248863 = ({ const Value t248861[] = {Value(1.15), Value(1.6), Value(Jmod(num(t_98935), G.ROUND_4546))}; call(G.ease12_4544, undefined, t248861, uint32_t(3)); }); (num(t248863) - num(({ const Value t248862[] = {Value(1.6), Value(2.05), Value(Jmod(num(t_98935), G.ROUND_4546))}; call(G.ease12_4544, undefined, t248862, uint32_t(3)); }))); }); (t248865 - num(({ const Value t248864[] = {Value(4.65), Value(5.1), Value(Jmod(num(t_98935), G.ROUND_4546))}; call(G.ease12_4544, undefined, t248864, uint32_t(3)); }))); }); add(Value(t248867), ({ const Value t248866[] = {Value(5.1), Value(5.55), Value(Jmod(num(t_98935), G.ROUND_4546))}; call(G.ease12_4544, undefined, t248866, uint32_t(3)); })); })) * 0.06);
(void)({ const Value t248868 = x_98937; ({ const Value t248869[] = {Value(cx_98956), cy_98957}; invoke(t248868, NM(180), SITE(162023), t248869, uint32_t(2)); }); });
(void)({ const Value t248870 = TX(6402); set(x_98937, NM(25), t248870, SITE(162024)); t248870; });
(void)({ const Value t248871 = x_98937; invoke(t248871, NM(159), SITE(162025), nullptr, uint32_t(0)); });
(void)({ const Value t248872 = x_98937; ({ const Value t248873[] = {Value(0.0), Value(0.5), Value((cw_98955 * 0.56)), Value(2.2), Value(0.0), Value(0.0), Value(G.TAU67_4543)}; invoke(t248872, NM(160), SITE(162026), t248873, uint32_t(7)); }); });
(void)({ const Value t248874 = x_98937; invoke(t248874, NM(161), SITE(162027), nullptr, uint32_t(0)); });
(void)({ const Value t248875 = x_98937; ({ const Value t248876[] = {Value((-lean5_98958))}; invoke(t248875, NM(556), SITE(162028), t248876, uint32_t(1)); }); });
(void)({ const Value t248877 = TX(5182); set(x_98937, NM(25), t248877, SITE(162029)); t248877; });
(void)({ const Value t248878 = x_98937; ({ const Value t248879[] = {Value(((-cw_98955) * 0.47)), Value((-5.0)), Value(5.0), Value(5.4)}; invoke(t248878, NM(44), SITE(162030), t248879, uint32_t(4)); }); });
(void)({ const Value t248880 = x_98937; ({ const Value t248881[] = {Value(((cw_98955 * 0.47) - 5.0)), Value((-5.0)), Value(5.0), Value(5.4)}; invoke(t248880, NM(44), SITE(162031), t248881, uint32_t(4)); }); });
(void)({ const Value t248882 = TX(14328); set(x_98937, NM(25), t248882, SITE(162032)); t248882; });
(void)({ const Value t248883 = x_98937; invoke(t248883, NM(159), SITE(162033), nullptr, uint32_t(0)); });
(void)({ const Value t248884 = x_98937; ({ const Value t248885[] = {Value(((-cw_98955) / 2.0)), Value((-12.0)), Value(cw_98955), Value(9.4), Value(2.4)}; invoke(t248884, NM(1508), SITE(162034), t248885, uint32_t(5)); }); });
(void)({ const Value t248886 = x_98937; invoke(t248886, NM(161), SITE(162035), nullptr, uint32_t(0)); });
(void)({ const Value t248887 = x_98937; invoke(t248887, NM(159), SITE(162036), nullptr, uint32_t(0)); });
(void)({ const Value t248888 = x_98937; ({ const Value t248889[] = {Value(((-cw_98955) * 0.38)), Value((-11.5))}; invoke(t248888, NM(166), SITE(162037), t248889, uint32_t(2)); }); });
(void)({ const Value t248890 = x_98937; ({ const Value t248891[] = {Value(((-cw_98955) * 0.27)), Value((-18.4))}; invoke(t248890, NM(165), SITE(162038), t248891, uint32_t(2)); }); });
(void)({ const Value t248892 = x_98937; ({ const Value t248893[] = {Value((cw_98955 * 0.27)), Value((-18.4))}; invoke(t248892, NM(165), SITE(162039), t248893, uint32_t(2)); }); });
(void)({ const Value t248894 = x_98937; ({ const Value t248895[] = {Value((cw_98955 * 0.38)), Value((-11.5))}; invoke(t248894, NM(165), SITE(162040), t248895, uint32_t(2)); }); });
(void)({ const Value t248896 = x_98937; invoke(t248896, NM(161), SITE(162041), nullptr, uint32_t(0)); });
(void)({ const Value t248897 = TX(14329); set(x_98937, NM(25), t248897, SITE(162042)); t248897; });
(void)({ const Value t248898 = x_98937; invoke(t248898, NM(159), SITE(162043), nullptr, uint32_t(0)); });
(void)({ const Value t248899 = x_98937; ({ const Value t248900[] = {Value(((-cw_98955) * 0.31)), Value((-12.0))}; invoke(t248899, NM(166), SITE(162044), t248900, uint32_t(2)); }); });
(void)({ const Value t248901 = x_98937; ({ const Value t248902[] = {Value(((-cw_98955) * 0.235)), Value((-17.3))}; invoke(t248901, NM(165), SITE(162045), t248902, uint32_t(2)); }); });
(void)({ const Value t248903 = x_98937; ({ const Value t248904[] = {Value((cw_98955 * 0.235)), Value((-17.3))}; invoke(t248903, NM(165), SITE(162046), t248904, uint32_t(2)); }); });
(void)({ const Value t248905 = x_98937; ({ const Value t248906[] = {Value((cw_98955 * 0.31)), Value((-12.0))}; invoke(t248905, NM(165), SITE(162047), t248906, uint32_t(2)); }); });
(void)({ const Value t248907 = x_98937; invoke(t248907, NM(161), SITE(162048), nullptr, uint32_t(0)); });
(void)({ const Value t248908 = TX(14330); set(x_98937, NM(25), t248908, SITE(162049)); t248908; });
(void)({ const Value t248909 = x_98937; ({ const Value t248910[] = {Value((((-cw_98955) / 2.0) + 1.0)), Value((-5.6)), Value((cw_98955 - 2.0)), Value(2.6)}; invoke(t248909, NM(44), SITE(162050), t248910, uint32_t(4)); }); });
(void)({ const Value t248911 = TX(14331); set(x_98937, NM(25), t248911, SITE(162051)); t248911; });
(void)({ const Value t248912 = x_98937; ({ const Value t248913[] = {Value(((-cw_98955) * 0.46)), Value((-10.4)), Value(5.4), Value(2.5)}; invoke(t248912, NM(44), SITE(162052), t248913, uint32_t(4)); }); });
(void)({ const Value t248914 = x_98937; ({ const Value t248915[] = {Value(((cw_98955 * 0.46) - 5.4)), Value((-10.4)), Value(5.4), Value(2.5)}; invoke(t248914, NM(44), SITE(162053), t248915, uint32_t(4)); }); });
(void)({ const Value t248916 = TX(14332); set(x_98937, NM(25), t248916, SITE(162054)); t248916; });
(void)({ const Value t248917 = x_98937; ({ const Value t248918[] = {Value((-3.0)), Value((-8.6)), Value(6.0), Value(2.0)}; invoke(t248917, NM(44), SITE(162055), t248918, uint32_t(4)); }); });
(void)({ const Value t248919 = x_98937; invoke(t248919, NM(38), SITE(162056), nullptr, uint32_t(0)); });
return undefined;
}
// hit 150817
Value w17535(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_99064 = c[0]; Value s2_99065 = c[1]; Value w_99066 = c[2]; Value t249229 = c[3]; if (t249229.undef()) t249229 = Value(0.0); Value after_99067 = t249229; 
(void)({ const Value t249230 = get(self, NM(2780), SITE(162328)); ({ const Value t249231[] = {made(SHAPE(2442), {({ Value t249232 = get(self, NM(830), SITE(162329)); add(t249232, Value((num(after_99067) / 1000.0))); }), ({ Value t249233 = get(self, NM(830), SITE(162330)); add(t249233, Value((num(add(after_99067, ms_99064)) / 1000.0))); }), s2_99065, w_99066})}; invoke(t249230, NM(2), SITE(162331), t249231, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(2780), SITE(162332)), SITE(162333)), Value(12.0), 1)) {
(void)({ const Value t249234 = get(self, NM(2780), SITE(162334)); invoke(t249234, NM(242), SITE(162335), nullptr, uint32_t(0)); });
}
return undefined;
}
// lasting 150838
Value w17538(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99069 = c[0]; Value dt_99070 = c[1]; Value road6_99071 = c[2]; 
Box* s2_99072 = box(Value(0.0)); Box* w_99073 = box(Value(0.0));
double v_99075 = std::fabs(num(({ const Value t249252 = get(t_99069, NM(1830), SITE(162347)); truthy(t249252) ? t249252 : Value(0.0); }))); Value beat3_99076 = Value(function(w17540, "beat3", 1, {self}, 2));
if ((less(get(t_99069, NM(2391), SITE(162348)), Value(0.0), 1) && !less(get(t_99069, NM(2322), SITE(162349)), Value(0.0), 1))) {
(void)f17539((truthy(({ const Value t249253[] = {Value(5.0)}; call(beat3_99076, undefined, t249253, uint32_t(1)); })) ? 0.22 : 0.08), 0.12, s2_99072, w_99073);
}
double slip3_99077 = std::fabs(num(({ const Value t249254 = get(t_99069, NM(1994), SITE(162350)); truthy(t249254) ? t249254 : Value(0.0); })));
if ((((slip3_99077 > 0.12) && (std::fabs(num(({ const Value t249255 = get(t_99069, NM(2551), SITE(162351)); truthy(t249255) ? t249255 : Value(0.0); }))) > (v_99075 + 4.0))) && less(get(t_99069, NM(2647), SITE(162352)), Value(0.1), 1))) {
(void)({ double t249258 = (0.1 + (0.22 * num(({ const Value t249256[] = {Value(slip3_99077)}; call(G.clamp28_4562, undefined, t249256, uint32_t(1)); })))); f17539(t249258, (0.22 + (0.5 * num(({ const Value t249257[] = {Value(slip3_99077)}; call(G.clamp28_4562, undefined, t249257, uint32_t(1)); })))), s2_99072, w_99073); });
}
if (less(get(t_99069, NM(2398), SITE(162353)), Value(0.0), 1)) {
(void)({ double t249261 = (truthy(({ const Value t249259[] = {Value(12.0)}; call(beat3_99076, undefined, t249259, uint32_t(1)); })) ? 0.42 : 0.08); f17539(t249261, (truthy(({ const Value t249260[] = {Value(12.0)}; call(beat3_99076, undefined, t249260, uint32_t(1)); })) ? 0.5 : 0.1), s2_99072, w_99073); });
} else {
if ((less(get(t_99069, NM(977), SITE(162354)), Value(0.0), 1) && (v_99075 > 5.0))) {
(void)f17539(0.38, 0.3, s2_99072, w_99073);
}
}
{
double c2_99081 = (1.0 - num(({ const Value t249262 = get(t_99069, NM(1919), SITE(162355)); !t249262.none() ? t249262 : Value(1.0); }))); Value x_99082 = ({ const Value t249263[] = {Value((c2_99081 * 1.15))}; call(G.clamp28_4562, undefined, t249263, uint32_t(1)); }); double grip_99083 = Jpow((1.0 - ({ double t249264 = (num(x_99082) * num(x_99082)); (t249264 * (3.0 - (2.0 * num(x_99082)))); })), 1.5); bool half5_99084 = (((less(get(t_99069, NM(2322), SITE(162356)), Value(0.0), 1) && !equal(({ const Value t249265 = get(t_99069, NM(35), SITE(162357)); truthy(t249265) ? t249265 : Value(0.0); }), Value(0.0))) && (c2_99081 > 0.3)) && (c2_99081 < 0.8));
if (truthy(({ const Value t249267 = ({ const bool t249266 = half5_99084; !t249266 ? Value(t249266) : get(self, NM(470), SITE(162358)); }); !truthy(t249267) ? t249267 : Value((grip_99083 > 0.03)); }))) {
{
(void)({ const bool t249268 = false; set(self, NM(470), Value(t249268), SITE(162359)); t249268; });
(void)({ const Value t249269 = self; ({ const Value t249270[] = {Value(45.0), Value(0.2), Value(0.28)}; invoke(t249269, NM(858), SITE(162360), t249270, uint32_t(3)); }); });
}
}
if ((c2_99081 > 0.8)) {
(void)({ const bool t249271 = true; set(self, NM(470), Value(t249271), SITE(162361)); t249271; });
}
if ((half5_99084 && (less(get(t_99069, NM(3864), SITE(162362)), Value(0.0), 1) || (v_99075 < 8.0)))) {
{
double r_99085 = (0.75 + (0.25 * std::sin((num(get(self, NM(830), SITE(162363))) * 73.0))));
(void)f17539((0.05 * r_99085), ((0.1 + (0.22 * num(({ const Value t249272[] = {Value((grip_99083 * 3.0))}; call(G.clamp28_4562, undefined, t249272, uint32_t(1)); })))) * r_99085), s2_99072, w_99073);
}
}
}
if ((less(get(t_99069, NM(1846), SITE(162364)), Value(0.0), 1) && less(get(t_99069, NM(2322), SITE(162365)), Value(0.0), 1))) {
(void)f17539(0.1, (truthy(({ const Value t249273[] = {Value(14.0)}; call(beat3_99076, undefined, t249273, uint32_t(1)); })) ? 0.42 : 0.1), s2_99072, w_99073);
}
if ((less(get(t_99069, NM(2071), SITE(162366)), Value(0.0), 1) && (v_99075 > 4.0))) {
{
Value f3_99086 = ({ const Value t249274[] = {Value((v_99075 / 7.0)), Value(2.0), Value(14.0)}; call(G.clamp28_4562, undefined, t249274, uint32_t(3)); });
(void)f17539((truthy(({ const Value t249275[] = {f3_99086}; call(beat3_99076, undefined, t249275, uint32_t(1)); })) ? 0.6 : 0.15), 0.25, s2_99072, w_99073);
}
}
if (truthy(road6_99071)) {
{
double q2_99087 = ({ Value t249279 = ({ const Value t249276[] = {({ const Value t249277 = get(road6_99071, NM(2217), SITE(162367)); truthy(t249277) ? t249277 : Value(0.0); })}; call(G.clamp28_4562, undefined, t249276, uint32_t(1)); }); (num(t249279) * num(({ const Value t249278[] = {Value((v_99075 / 35.0))}; call(G.clamp28_4562, undefined, t249278, uint32_t(1)); }))); });
if ((q2_99087 > 0.04)) {
{
double r_99088 = (0.7 + ({ double t249280 = (0.3 * std::sin((num(get(self, NM(830), SITE(162368))) * 41.0))); (t249280 * std::sin((num(get(self, NM(830), SITE(162369))) * 27.3))); }));
(void)f17539(((0.42 * q2_99087) * r_99088), ((0.3 * q2_99087) * r_99088), s2_99072, w_99073);
}
}
if (truthy(({ const Value t249282 = ({ const Value t249281 = get(road6_99071, NM(293), SITE(162370)); !truthy(t249281) ? t249281 : Value((v_99075 > 15.0)); }); !truthy(t249282) ? t249282 : Value((v_99075 < 150.0)); }))) {
(void)({ const Value t249283 = self; ({ const Value t249284[] = {Value(35.0), Value(0.14), Value(0.2)}; invoke(t249283, NM(858), SITE(162371), t249284, uint32_t(3)); }); });
}
if (less(get(road6_99071, NM(1703), SITE(162372)), Value(0.0), 1)) {
{
(void)({ const Value t249285 = self; ({ const Value t249286[] = {Value((70.0 + (90.0 * num(get(road6_99071, NM(1703), SITE(162373)))))), Value((0.35 + (0.5 * num(get(road6_99071, NM(1703), SITE(162374)))))), Value((0.3 + (0.4 * num(get(road6_99071, NM(1703), SITE(162375))))))}; invoke(t249285, NM(858), SITE(162376), t249286, uint32_t(3)); }); });
(void)({ const Value t249287 = self; ({ const Value t249288[] = {Value(60.0), Value((0.12 + (0.2 * num(get(road6_99071, NM(1703), SITE(162377)))))), Value(0.1), Value(210.0)}; invoke(t249287, NM(858), SITE(162378), t249288, uint32_t(4)); }); });
(void)({ const double t249289 = 0.0; set(road6_99071, NM(1703), Value(t249289), SITE(162379)); t249289; });
}
}
}
}
return listed({s2_99072->v, w_99073->v});
}
// tease 151606
Value w17574(const Call& c) { (void)c;      
return TX(14414);
}
// lines 151646
Value w17588(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14471)}), listed({TX(3169), TX(14472), TX(14473)}), listed({TX(14385), TX(14474), TX(14475)}), listed({TX(3169), TX(14476), TX(14477)}), listed({TX(2886), TX(14478), TX(14479)}), listed({TX(3169), TX(14480), TX(6407)}), listed({TX(2), TX(14481)}), listed({TX(3169), TX(14482), TX(14483)}), listed({TX(3169), TX(14484), TX(14473)})});
}
// ask 151685
Value w17597(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(14513), TX(14514), TX(14515)}), listed({TX(2783), TX(14516), TX(14517)})})});
}
// then 151832
Value w17643(const Call& c) { (void)c;     Value x_99201 = c[0]; Value k_99202 = c[1]; 
return (equal(k_99202, TX(2957)) ? listed({listed({TX(2), TX(14699)}), listed({TX(1392), TX(14684)}), listed({TX(2960), TX(14700), TX(14570)}), listed({TX(2960), TX(14701), TX(14570)}), listed({TX(2), TX(14702)})}) : ({ Arr* t249421 = array(5); spread(t249421, (equal(k_99202, TX(3335)) ? listed({listed({TX(2960), TX(14703), TX(14704)})}) : listed({listed({TX(2), TX(14705)})}))); t249421->push(listed({TX(1392), TX(14706)})); t249421->push(listed({TX(2), TX(14707)})); t249421->push(listed({TX(2), TX(14708), TX(14709)})); spread(t249421, (truthy(get(get(x_99201, NM(181), SITE(162529)), NM(74), SITE(162530))) ? listed({listed({TX(1392), TX(14710)}), listed({TX(2), TX(14711)}), listed({TX(2), TX(14712)}), listed({TX(1392), TX(14713)}), listed({TX(2960), TX(14714), TX(14715)}), listed({TX(2), TX(14716)})}) : listed({listed({TX(1392), TX(14710)}), listed({TX(2), TX(14717)}), listed({TX(1392), TX(14718)}), listed({TX(2), TX(14719)}), listed({TX(1392), TX(14720)}), listed({TX(2960), TX(14721), TX(2057)}), listed({TX(2), TX(14722)})}))); Value{t249421}; }));
}
// then 152031
Value w17711(const Call& c) { (void)c;     Value x_99259 = c[0]; Value k_99260 = c[1]; 
return (equal(k_99260, TX(2957)) ? listed({listed({TX(1392), TX(14943)}), listed({TX(2973), TX(14944), TX(14945)}), listed({TX(2973), TX(14946), TX(14947)}), listed({TX(2), TX(14948)}), listed({TX(2973), TX(14949), TX(14950)})}) : ({ Arr* t249461 = array(4); t249461->push(listed({TX(1392), TX(14943)})); spread(t249461, (equal(k_99260, TX(14938)) ? listed({listed({TX(2973), TX(14951), TX(4760)}), listed({TX(2), TX(14952)})}) : Value(array()))); t249461->push(listed({TX(2973), TX(14953), TX(14954)})); t249461->push(listed({TX(2), TX(14955)})); Value{t249461}; }));
}
// act 152315
Value w17782(const Call& c) { (void)c;     Value x_99345 = c[0]; Value k_99346 = c[1]; Value D9_99347 = c[2]; 
(void)({ Value t249535 = get(x_99345, NM(181), SITE(162754)); ({ const double t249534 = (truthy(({ const Value t249533 = get(get(x_99345, NM(181), SITE(162752)), NM(2002), SITE(162753)); truthy(t249533) ? t249533 : Value(!equal(k_99346, TX(2482))); })) ? 1.0 : 0.0); set(t249535, NM(2002), Value(t249534), SITE(162755)); t249534; }); });
if (!equal(k_99346, TX(2482))) {
(void)({ const Value t249536 = D9_99347; ({ const Value t249537[] = {get(x_99345, NM(77), SITE(162756))}; invoke(t249536, NM(2087), SITE(162757), t249537, uint32_t(1)); }); });
}
return undefined;
}
// function 152385
Value w17804(const Call& c) { Globals& G = *now_; (void)c;     Value x_99355 = c[0]; 
return Value(!truthy(({ const Value t249541[] = {x_99355, TX(2960)}; call(G.out7_4592, undefined, t249541, uint32_t(2)); })));
}
// function 153428
Value w17994(const Call& c) { Globals& G = *now_; (void)c;     Value q2_99682 = c[0]; 
return ({ const Value t250083 = ({ const Value t250082[] = {q2_99682}; call(G.q4_4769, undefined, t250082, uint32_t(1)); }); !truthy(t250083) ? t250083 : get(q2_99682, NM(122), SITE(163156)); });
}
// function 153546
Value w18016(const Call& c) { (void)c;     Value x_99721 = c[0]; Value y_99722 = c[1]; 
return Value((num(x_99721) - num(y_99722)));
}
// text 153601
Value w18032(const Call& c) { (void)c;      
return TX(15390);
}
// ok 153609
Value w18048(const Call& c) { (void)c;     Value s2_99744 = c[0]; 
return ({ const Value t250182 = get(s2_99744, NM(1391), SITE(163242)); ({ const Value t250183[] = {Value(function(w18049, "", 1, {s2_99744}, 2))}; invoke(t250182, NM(55), SITE(163243), t250183, uint32_t(1)); }); });
}
// ok 153618
Value w18087(const Call& c) { (void)c;     Value s2_99768 = c[0]; 
return Value(less(get(s2_99768, NM(885), SITE(163291)), Value(900.0), 1));
}
// week 153749
Value w18105(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99789 = c[0]; 
(void)({ const Value t250270[] = {s2_99789}; call(G.free2_4792, undefined, t250270, uint32_t(1)); });
Value l_99790 = f5062(s2_99789);
for (Walk t250271(get(l_99790, NM(2090), SITE(163316))); t250271.next();) { Value id_99791 = t250271.now();
(void)({ const Value t250272 = G.A2_4795; ({ const Value t250273[] = {s2_99789, id_99791}; invoke(t250272, NM(1978), SITE(163317), t250273, uint32_t(2)); }); });
}
{ double k_99792 = 0.0;
for (; ({ double t250275 = k_99792; less(Value(t250275), get(l_99790, NM(2024), SITE(163318)), 0); }); (k_99792 = (k_99792 + 1.0))) {
(void)({ const Value t250276 = G.A2_4795; ({ const Value t250277[] = {s2_99789}; invoke(t250276, NM(242), SITE(163319), t250277, uint32_t(1)); }); });
} }
(void)f5152(s2_99789);
return undefined;
}
// fieldOf 154834
Value w18239(const Call& c) { (void)c;     Value e_100147 = c[0]; Value id_100148 = c[1]; 
return ({ Value t251597; t251597 = ({ const Value t251598 = get(e_100147, NM(2107), SITE(164331)); if (t251598.none()) goto L251596; element(t251598, id_100148); }); L251596: t251597; });
}
// function 155846
Value w18384(const Call& c) { (void)c;   const Value c2_100436 = c.fn->held_()[0]; const Value now4_100437 = c.fn->held_()[1]; const Value s2_100434 = c.fn->held_()[2];  Value p_100441 = c[0]; Value n3_100442 = c[1]; 
return f18383(n3_100442, get(p_100441, NM(115), SITE(165634)), c2_100436, now4_100437, s2_100434);
}
// order 155848
Value w18387(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100446 = c[0]; Box* i_100447 = box(c[1]); 
if (looseEqual(i_100447->v, null)) {
return made(SHAPE(2542), {TX(16047), TX(16048), TX(16049), listed({TX(3634)}), ({ const Value t252880 = ({ const Value t252878 = ({ const Value t252876 = ({ const Value t252874 = ({ const Value t252872 = global(NM(50), SITE(165638)); ({ const Value t252873[] = {G.CARS4_4615}; invoke(t252872, NM(442), SITE(165639), t252873, uint32_t(1)); }); }); ({ const Value t252875[] = {global(NM(1043), SITE(165640))}; invoke(t252874, NM(16), SITE(165641), t252875, uint32_t(1)); }); }); ({ const Value t252877[] = {Value(function(w18388, "", 1, {s2_100446}, 2))}; invoke(t252876, NM(52), SITE(165642), t252877, uint32_t(1)); }); }); ({ const Value t252879[] = {Value(function(w18389, "", 2, {}, 2))}; invoke(t252878, NM(67), SITE(165643), t252879, uint32_t(1)); }); }); ({ const Value t252881[] = {Value(function(w18390, "", 1, {s2_100446}, 2))}; invoke(t252880, NM(16), SITE(165644), t252881, uint32_t(1)); }); })});
}
(void)(i_100447->v = Value(num(i_100447->v)));
Value p_100448 = ({ const Value t252882[] = {s2_100446, i_100447->v}; call(G.newPrice_4696, undefined, t252882, uint32_t(2)); });
return made(SHAPE(2539), {TX(16047), glue({TX(16050), ({ const Value t252883[] = {i_100447->v}; call(G.carName_4621, undefined, t252883, uint32_t(1)); })}), glue({({ const Value t252884[] = {p_100448}; call(G.money_4604, undefined, t252884, uint32_t(1)); }), TX(16051)}), i_100447->v, Value(0.0), listed({TX(16047)}), listed({made(SHAPE(2540), {i_100447->v, TX(2), ({ const Value t252886 = ({ Value t252885 = G.PAINTS_1257; element(t252885, i_100447->v); }); ({ const Value t252887[] = {Value(function(w18391, "", 2, {Value(reinterpret_cast<uint64_t>(i_100447), 0), p_100448, s2_100446}, 2))}; invoke(t252886, NM(16), SITE(165645), t252887, uint32_t(1)); }); })})})});
}
// function 155849
Value w18389(const Call& c) { Globals& G = *now_; (void)c;     Value a2_100450 = c[0]; Value b_100451 = c[1]; 
return Value(({ Value t252892 = get(element(G.CARS4_4615, a2_100450), NM(2016), SITE(165647)); (num(t252892) - num(get(element(G.CARS4_4615, b_100451), NM(2016), SITE(165648)))); }));
}
// function 155858
Value w18400(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100458 = c.fn->held_()[0];  Value f3_100470 = c[0]; 
return get(({ const Value t253002[] = {f3_100470, get(c2_100458, NM(110), SITE(165798))}; call(G.faultOf_4647, undefined, t253002, uint32_t(2)); }), NM(64), SITE(165799));
}
// function 155867
Value w18407(const Call& c) { Globals& G = *now_; (void)c;     const Value t253039 = listOf(c[0]); Value k_100480 = element(t253039, 0.0); Value m3_100481 = element(t253039, 1.0); 
const Value t253042 = listOf(({ const Value t253040 = k_100480; ({ const Value t253041[] = {TX(2801)}; invoke(t253040, NM(20), SITE(165839), t253041, uint32_t(1)); }); })); Value i_100482 = element(t253042, 0.0); Value d_100483 = element(t253042, 1.0);
return glue({({ const Value t253043[] = {Value(num(i_100482))}; call(G.carName_4621, undefined, t253043, uint32_t(1)); }), TX(2680), (equal(d_100483, TX(1408)) ? TX(3471) : TX(3472)), TX(2680), ({ const Value t253044[] = {get(m3_100481, NM(2052), SITE(165840)), Value(3.0)}; call(G.sec5_4606, undefined, t253044, uint32_t(2)); })});
}
// title 156201
Value w18478(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_100660 = get(get(get(self, NM(3527), SITE(166464)), NM(601), SITE(166465)), NM(1784), SITE(166466));
return (truthy(get(r_100660, NM(412), SITE(166487))) ? (truthy(({ Value t253564; t253564 = ({ const Value t253565 = get(r_100660, NM(1615), SITE(166469)); if (t253565.none()) goto L253563; get(t253565, NM(1939), SITE(166470)); }); L253563: t253564; })) ? get(get(r_100660, NM(1615), SITE(166467)), NM(1939), SITE(166468)) : TX(16177)) : (truthy(get(get(r_100660, NM(336), SITE(166485)), NM(1983), SITE(166486))) ? glue({TX(16178), get(get(get(r_100660, NM(336), SITE(166471)), NM(1983), SITE(166472)), NM(64), SITE(166473)), (truthy(get(get(r_100660, NM(336), SITE(166481)), NM(857), SITE(166482))) ? ({ const Value t253566 = self; ({ const Value t253567[] = {get(r_100660, NM(336), SITE(166474))}; invoke(t253566, NM(457), SITE(166475), t253567, uint32_t(1)); }); }) : (truthy(get(get(r_100660, NM(336), SITE(166479)), NM(2054), SITE(166480))) ? glue({TX(16179), ({ const Value t253568 = get(get(r_100660, NM(336), SITE(166476)), NM(2054), SITE(166477)); ({ const Value t253569[] = {Value(2.0)}; invoke(t253568, NM(174), SITE(166478), t253569, uint32_t(1)); }); })}) : TX(2)))}) : add(get(get(r_100660, NM(336), SITE(166483)), NM(263), SITE(166484)), TX(16180))));
}
// LIVE 156282
Value w18494(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE5_4900;
}
// mixc13 156457
Value w18501(const Call& c) { (void)c;     Value a2_100697 = c[0]; Value b_100698 = c[1]; Value u_100699 = c[2]; 
return ({ const Value t253700 = a2_100697; ({ const Value t253701[] = {Value(function(w18502, "", 2, {b_100698, u_100699}, 2))}; invoke(t253700, NM(16), SITE(166666), t253701, uint32_t(1)); }); });
}
// function 157321
Value w18584(const Call& c) { (void)c;     Value c2_100935 = c[0]; 
return ({ const Value t254295 = c2_100935; ({ const Value t254296[] = {TX(3782), Value(function(w18585, "", 1, {c2_100935}, 2))}; invoke(t254295, NM(2212), SITE(167241), t254296, uint32_t(2)); }); });
}
// function 157358
Value w18598(const Call& c) { (void)c;     Value c2_100960 = c[0]; 
if (truthy(({ Value t254356; t254356 = ({ const Value t254357 = get(get(c2_100960, NM(77), SITE(167326)), NM(1445), SITE(167327)); if (t254357.none()) goto L254355; ({ const Value t254358[] = {TX(3906)}; invoke(t254357, NM(277), SITE(167328), t254358, uint32_t(1)); }); }); L254355: t254356; }))) {
return undefined;
}
(void)({ const Value t254359 = get(c2_100960, NM(1493), SITE(167329)); ({ const Value t254360[] = {get(c2_100960, NM(7), SITE(167330)), made(SHAPE(2572), {Value((1200.0 + (900.0 * std::sin((num(get(c2_100960, NM(122), SITE(167331))) * 0.8))))), Value(6000.0), Value(1.0)})}; invoke(t254359, NM(3771), SITE(167332), t254360, uint32_t(2)); }); });
return undefined;
}
// covered 157508
Value w18638(const Call& c) { Globals& G = *now_; (void)c;      
return G.covered_4975;
}
// function 158297
Value w18729(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101228 = c.fn->held_()[0];  Value p_101229 = c[0]; 
return ({ const Value t255041[] = {p_101229, get(c2_101228, NM(122), SITE(167771)), made(SHAPE(2575), {get(get(c2_101228, NM(77), SITE(167772)), NM(363), SITE(167773))})}; call(G.lathe_4970, undefined, t255041, uint32_t(3)); });
}
// function 160169
Value w19013(const Call& c) { (void)c;   const Value x_101848 = c.fn->held_()[0];  Value p_101852 = c[0]; 
return ({ const Value t256737 = p_101852; ({ const Value t256738[] = {Value((num(x_101848) - 0.56)), Value(0.0), Value(function(w19014, "", 1, {}, 2))}; invoke(t256737, NM(431), SITE(169077), t256738, uint32_t(3)); }); });
}
// function 160765
Value w19114(const Call& c) { (void)c;     Value m3_102141 = c[0]; 
return listed({Value((num(element(m3_102141, 1.0)) / 100.0)), Value((num(element(m3_102141, 2.0)) / 100.0))});
}
// S21 161568
Value w19182(const Call& c) { Globals& G = *now_; (void)c;     Value t_102306 = c[0]; Value a2_102307 = c[1]; Value b_102308 = c[2]; 
return ({ const Value t257901[] = {Value(({ double t257902 = (num(t_102306) - num(a2_102307)); (t257902 / (num(b_102308) - num(a2_102307))); }))}; call(G.ease18_5144, undefined, t257901, uint32_t(1)); });
}
// function 162428
Value w19263(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102511 = c[0]; 
const Value t258268 = c2_102511; needObject(t258268); Value P14_102512 = get(t258268, NM(633), SITE(170061)); double x_102513 = (num(element(get(P14_102512, NM(258), SITE(170062)), 0.0)) - 0.25); Value w_102514 = ({ const Value t258269[] = {TX(2884), get(P14_102512, NM(447), SITE(170063)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4929, t258269, uint32_t(3)); });
(void)({ const Value t258272 = ({ const Value t258270 = w_102514; ({ const Value t258271[] = {Value(x_102513), Value(1.15), made(SHAPE(104), {TX(626)})}; invoke(t258270, NM(918), SITE(170064), t258271, uint32_t(3)); }); }); ({ const Value t258273[] = {Value(1.0)}; invoke(t258272, NM(644), SITE(170065), t258273, uint32_t(1)); }); });
Value t0_102515 = get(w_102514, NM(122), SITE(170066));
(void)({ const Value t258280 = ({ const Value t258278 = ({ const Value t258276 = ({ const Value t258274 = w_102514; ({ const Value t258275[] = {TX(790), Value(1.8), made(SHAPE(2635), {Value(1.0)})}; invoke(t258274, NM(922), SITE(170067), t258275, uint32_t(3)); }); }); ({ const Value t258277[] = {TX(762), Value(2.6), made(SHAPE(104), {TX(626)})}; invoke(t258276, NM(922), SITE(170068), t258277, uint32_t(3)); }); }); ({ const Value t258279[] = {get(P14_102512, NM(447), SITE(170069)), Value(1.15), made(SHAPE(104), {TX(626)})}; invoke(t258278, NM(918), SITE(170070), t258279, uint32_t(3)); }); }); invoke(t258280, NM(75), SITE(170071), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_102514, NM(122), SITE(170072)), listed({listed({add(t0_102515, Value(2.2)), TX(2884), TX(16689)})}), ({ const Value t258281 = listed({Value(0.462), Value(1.386)}); ({ const Value t258282[] = {Value(function(w19264, "", 1, {t0_102515}, 2))}; invoke(t258281, NM(16), SITE(170073), t258282, uint32_t(1)); }); }), Value(function(w19265, "at", 1, {w_102514, t0_102515, Value(x_102513)}, 2))});
}
// function 162647
Value w19334(const Call& c) { (void)c;      
return Value(1.0);
}
// function 162656
Value w19341(const Call& c) { Globals& G = *now_; (void)c;     Value r_102701 = c[0]; 
return listed({r_102701, ({ const Value t258747 = get(element(G.OWN9_5127, r_102701), NM(3962), SITE(170445)); truthy(t258747) ? t258747 : Value(array()); })});
}
// function 163880
Value w19499(const Call& c) { (void)c;   const Value f3_103170 = c.fn->held_()[0];  Value p2_103171 = c[0]; 
return ({ const Value t260549 = p2_103171; ({ const Value t260550[] = {TX(1391), Value(0.0), Value(0.0), Value((0.13 + (0.07 * num(f3_103170)))), glue({TX(16517), Value((1.0 - num(f3_103170))), TX(21)})}; invoke(t260549, NM(122), SITE(172184), t260550, uint32_t(5)); }); });
}
// function 163893
Value w19501(const Call& c) { (void)c;   const Value S37_103114 = c.fn->held_()[0];  Value m4_103176 = c[0]; 
return ({ const bool t260555 = ({ Value t260551 = get(m4_103176, NM(909), SITE(172186)); equal(t260551, get(S37_103114, NM(909), SITE(172187))); }); t260555 ? Value(t260555) : ({ const bool t260554 = equal(get(S37_103114, NM(909), SITE(172188)), TX(3315)); !t260554 ? Value(t260554) : ({ const Value t260552 = regex(TX(16751), ""); ({ const Value t260553[] = {get(m4_103176, NM(909), SITE(172189))}; invoke(t260552, NM(210), SITE(172190), t260553, uint32_t(1)); }); }); }); });
}
// function 163975
Value w19515(const Call& c) { Globals& G = *now_; (void)c;     Value p2_103248 = c[0]; 
(void)({ const Value t260729[] = {p2_103248}; call(G.brick_1557, undefined, t260729, uint32_t(1)); });
(void)({ const Value t260730 = p2_103248; ({ const Value t260731[] = {Value(0.04), Value(0.065), Value(function(w19516, "", 1, {}, 2))}; invoke(t260730, NM(431), SITE(172400), t260731, uint32_t(3)); }); });
return undefined;
}
// job 164098
Value w19549(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_103298 = c[0]; Value was_103299 = c[1]; Value next3_103300 = c[2]; 
Value gone2_103301 = ({ const Value t260922 = get(was_103299, NM(1391), SITE(172569)); ({ const Value t260923[] = {Value(function(w19550, "", 1, {next3_103300}, 2))}; invoke(t260922, NM(355), SITE(172570), t260923, uint32_t(1)); }); }); Value m3_103302 = get(get(self, NM(360), SITE(172571)), NM(2626), SITE(172572));
if (truthy(({ const Value t260924 = gone2_103301; !truthy(t260924) ? t260924 : Value(!truthy(get(m3_103302, NM(457), SITE(172573)))); }))) {
{
(void)({ const Value t260926 = made(SHAPE(1043), {get(gone2_103301, NM(110), SITE(172574)), ({ const Value t260925[] = {gone2_103301}; call(G.coatOf_4694, undefined, t260925, uint32_t(1)); })}); set(m3_103302, NM(457), t260926, SITE(172575)); t260926; });
(void)({ const Value t260927 = get(self, NM(360), SITE(172576)); invoke(t260927, NM(31), SITE(172577), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t260934 = ({ const Value t260929 = ({ const bool t260928 = equal(element(a2_103298, 0.0), TX(2415)); !t260928 ? Value(t260928) : get(was_103299, NM(1994), SITE(172578)); }); !truthy(t260929) ? t260929 : Value(!truthy(get(get(was_103299, NM(1994), SITE(172579)), NM(412), SITE(172580)))); }); !truthy(t260934) ? t260934 : ({ Value t260931; t260931 = ({ const Value t260932 = get(get(was_103299, NM(1994), SITE(172581)), NM(1913), SITE(172582)); if (t260932.none()) goto L260930; ({ const Value t260933[] = {Value(function(w19552, "", 1, {}, 2))}; invoke(t260932, NM(55), SITE(172583), t260933, uint32_t(1)); }); }); L260930: t260931; }); }))) {
{
(void)({ const Value t260935 = (truthy(get(get(was_103299, NM(1994), SITE(172590)), NM(2123), SITE(172591))) ? TX(16772) : (truthy(get(get(was_103299, NM(1994), SITE(172588)), NM(2008), SITE(172589))) ? glue({get(get(was_103299, NM(1994), SITE(172584)), NM(2008), SITE(172585)), TX(16773), (less(get(get(was_103299, NM(1994), SITE(172586)), NM(2008), SITE(172587)), Value(1.0), 1) ? TX(7893) : TX(2))}) : TX(16774))); set(m3_103302, NM(1271), t260935, SITE(172592)); t260935; });
(void)({ const Value t260936 = get(self, NM(360), SITE(172593)); invoke(t260936, NM(31), SITE(172594), nullptr, uint32_t(0)); });
}
}
Value own8_103303 = ({ const Value t260937 = self; ({ const Value t260938[] = {a2_103298, was_103299, next3_103300}; invoke(t260937, NM(1835), SITE(172595), t260938, uint32_t(3)); }); });
if (!equal(own8_103303, ({ 0.0; undefined; }))) {
return own8_103303;
}
Value id_103304 = (equal(element(a2_103298, 0.0), TX(2630)) ? element(a2_103298, 2.0) : element(a2_103298, 1.0)); Value b_103305 = ({ const Value t260939 = get(was_103299, NM(1391), SITE(172596)); ({ const Value t260940[] = {Value(function(w19553, "", 1, {id_103304}, 2))}; invoke(t260939, NM(355), SITE(172597), t260940, uint32_t(1)); }); }); Value c2_103306 = ({ const Value t260941 = get(next3_103300, NM(1391), SITE(172598)); ({ const Value t260942[] = {Value(function(w19554, "", 1, {id_103304}, 2))}; invoke(t260941, NM(355), SITE(172599), t260942, uint32_t(1)); }); }); Value spare4_103307 = ({ const bool t260946 = equal(element(a2_103298, 0.0), TX(2865)); !t260946 ? Value(t260946) : ({ Value t260944; t260944 = ({ const Value t260945 = b_103305; if (t260945.none()) goto L260943; get(t260945, NM(1915), SITE(172600)); }); L260943: t260944; }); }); Value act5_103308 = (truthy(spare4_103307) ? f5861(listed({TX(625), id_103304, get(get(b_103305, NM(1915), SITE(172601)), NM(85), SITE(172602))})) : f5861(a2_103298));
if ((!truthy(act5_103308) || !truthy(c2_103306))) {
return null;
}
Value who4_103309 = (truthy(spare4_103307) ? TX(2880) : ({ const Value t260948 = ({ const Value t260947[] = {a2_103298}; call(G.whoFor_5165, undefined, t260947, uint32_t(1)); }); truthy(t260948) ? t260948 : null; })); Value room8_103310 = ({ const Value t260949 = self; ({ const Value t260950[] = {who4_103309}; invoke(t260949, NM(53), SITE(172603), t260950, uint32_t(1)); }); });
return ({ const Value t260951 = self; ({ const Value t260952[] = {next3_103300, id_103304, room8_103310, act5_103308, made(SHAPE(2680), {(equal(element(a2_103298, 0.0), TX(2630)) ? element(a2_103298, 1.0) : element(a2_103298, 2.0)), (equal(element(a2_103298, 0.0), TX(766)) ? ({ const Value t260953[] = {b_103305}; call(G.coatOf_4694, undefined, t260953, uint32_t(1)); }) : ({ 0.0; undefined; })), (equal(element(a2_103298, 0.0), TX(4534)) ? Value(num(element(a2_103298, 2.0))) : ({ 0.0; undefined; })), ((equal(who4_103309, TX(2880)) && !equal(({ const Value t260954[] = {room8_103310}; call(G.HOST_5219, undefined, t260954, uint32_t(1)); }), who4_103309)) ? who4_103309 : null), Value((equal(who4_103309, TX(2884)) && ({ Value t260957 = ({ const Value t260955[] = {c2_103306}; call(G.loose2_5225, undefined, t260955, uint32_t(1)); }); less(t260957, ({ const Value t260956[] = {b_103305}; call(G.loose2_5225, undefined, t260956, uint32_t(1)); }), 1); }))), Value(function(w19555, "engine", 1, {next3_103300, c2_103306, self}, 2))})}; invoke(t260951, NM(890), SITE(172604), t260952, uint32_t(5)); }); });
}
// function 164962
Value w19693(const Call& c) { (void)c;   const Value look7_103650 = c.fn->held_()[0]; const Value m3_103649 = c.fn->held_()[1]; const Value T4_103651 = c.fn->held_()[2];  Value x_103652 = c[0]; Value k_103653 = c[1]; 
return f523(x_103652, Value(0.0), Value(0.0), k_103653, ({ Obj* t261779 = object(3); copyInto(t261779, look7_103650); copyInto(t261779, m3_103649); t261779->put(NM(123), T4_103651); Value{t261779}; }));
}
// tree4 164993
Value w19701(const Call& c) { (void)c;     Value p_103694 = c[0]; Value x_103695 = c[1]; Value y_103696 = c[2]; Value h4_103697 = c[3]; Value R3_103698 = c[4]; 
Box* arm3_103699 = box();
arm3_103699->v = Value(function(w19702, "arm3", 5, {p_103694, Value(reinterpret_cast<uint64_t>(arm3_103699), 0), R3_103698}, 2));
(void)({ const Value t261828[] = {x_103695, y_103696, Value((num(h4_103697) * 0.3)), Value((M_PI / 2.0)), Value((num(h4_103697) * 0.032))}; call(arm3_103699->v, undefined, t261828, uint32_t(5)); });
return undefined;
}
// bale 165217
Value f19722(double a2_103822, double y_103823, Value p_103800, Value R3_103802) { 
(void)({ const Value t262162 = p_103800; ({ const Value t262163[] = {Value(a2_103822), Value(y_103823), Value(0.92), Value(0.46), ({ const Value t262164 = p_103800; ({ const Value t262165[] = {Value(0.0), Value((y_103823 + 0.46)), Value(0.0), Value(y_103823), listed({Value(0.0), TX(16931)}), listed({Value(1.0), TX(16932)})}; invoke(t262164, NM(236), SITE(173449), t262165, uint32_t(6)); }); }), Value(1.0), Value(0.04)}; invoke(t262162, NM(126), SITE(173450), t262163, uint32_t(7)); }); });
{ double i_103824 = 0.0;
for (; (i_103824 < 26.0); (i_103824 = (i_103824 + 1.0))) {
{
double u_103825 = ((a2_103822 + 0.05) + (num(call(R3_103802, undefined, nullptr, uint32_t(0))) * 0.74)); double v_103826 = ((y_103823 + 0.05) + (num(call(R3_103802, undefined, nullptr, uint32_t(0))) * 0.36));
(void)({ const Value t262167 = p_103800; ({ const Value t262168[] = {listed({listed({Value(u_103825), Value(v_103826)}), listed({Value((u_103825 + 0.1)), Value((v_103826 + (0.03 * (num(call(R3_103802, undefined, nullptr, uint32_t(0))) - 0.5))))})}), TX(16933), Value(0.008)}; invoke(t262167, NM(183), SITE(173451), t262168, uint32_t(3)); }); });
}
} }
for (Walk t262169(listed({Value(0.26), Value(0.66)})); t262169.next();) { Value q2_103827 = t262169.now();
(void)({ const Value t262170 = p_103800; ({ const Value t262171[] = {listed({listed({add(Value(a2_103822), q2_103827), Value(y_103823)}), listed({add(Value(a2_103822), q2_103827), Value((y_103823 + 0.46))})}), TX(4068), Value(0.012)}; invoke(t262170, NM(183), SITE(173452), t262171, uint32_t(3)); }); });
}
return undefined;
}
// function 165260
Value w19728(const Call& c) { Globals& G = *now_; (void)c;   const double jolt_103853 = num(c.fn->held_()[0]); const Value car3_103849 = c.fn->held_()[1]; const double door4_103855 = num(c.fn->held_()[2]); const bool sat_103856 = truthy(c.fn->held_()[3]); const Value c2_103845 = c.fn->held_()[4];  Value x_103857 = c[0]; Value k_103858 = c[1]; 
double f3_103859 = Jmax(1.0, (52.0 / num(k_103858))); double K_103860 = (num(k_103858) * f3_103859);
(void)({ const Value t262220 = x_103857; ({ const Value t262221[] = {Value(0.0), Value(((-jolt_103853) * num(k_103858)))}; invoke(t262220, NM(180), SITE(173483), t262221, uint32_t(2)); }); });
(void)({ const Value t262222 = x_103857; ({ const Value t262223[] = {Value((1.0 / f3_103859)), Value((1.0 / f3_103859))}; invoke(t262222, NM(155), SITE(173484), t262223, uint32_t(2)); }); });
(void)({ const Value t262224 = car3_103849; ({ const Value t262225[] = {x_103857, made(SHAPE(2233), {Value(function(w19729, "X", 1, {Value(K_103860)}, 2)), Value(0.0), Value(K_103860), Value((60.0 * K_103860)), Value((12.0 * K_103860))}), made(SHAPE(2703), {({ const Value t262226[] = {Value(door4_103855)}; call(G.clamp46_5285, undefined, t262226, uint32_t(1)); }), Value(sat_103856), get(c2_103845, NM(101), SITE(173485))})}; invoke(t262224, NM(307), SITE(173486), t262225, uint32_t(3)); }); });
return undefined;
}
// way 165602
Value w19771(const Call& c) { Globals& G = *now_; (void)c;     Value c2_104048 = c[0]; 
Value t_104049 = get(c2_104048, NM(122), SITE(173784)); Value A3_104050 = ({ Value t262744 = G.ART_1315; element(t262744, get(get(get(c2_104048, NM(217), SITE(173785)), NM(1960), SITE(173786)), NM(110), SITE(173787))); }); double wb_104051 = ({ Value t262745 = get(element(get(A3_104050, NM(583), SITE(173788)), 1.0), NM(7), SITE(173789)); (num(t262745) - num(get(element(get(A3_104050, NM(583), SITE(173790)), 0.0), NM(7), SITE(173791)))); }); double X12_104052 = ({ Value t262748 = ({ Value t262746 = add(get(G.TRUCK2_5332, NM(999), SITE(173792)), Value(wb_104051)); add(t262746, get(element(get(A3_104050, NM(583), SITE(173793)), 0.0), NM(7), SITE(173794))); }); (num(t262748) - (num(({ Value t262747 = get(A3_104050, NM(534), SITE(173795)); add(t262747, get(A3_104050, NM(532), SITE(173796))); })) / 2.0)); }); double X02_104053 = ((X12_104052 - (num(get(c2_104048, NM(167), SITE(173797))) / 2.0)) - 9.0); Value u_104054 = ({ const Value t262749[] = {Value(({ double t262751 = (num(t_104049) - G.COME_5327); (t262751 / ({ double t262750 = G.STOP2_5328; (t262750 - G.COME_5327); })); }))}; call(G.clamp46_5285, undefined, t262749, uint32_t(1)); }); Value v_104055 = ({ const Value t262752[] = {Value(({ double t262754 = (num(t_104049) - G.GO4_5330); (t262754 / ({ double t262753 = G.OFF2_5331; (t262753 - G.GO4_5330); })); }))}; call(G.clamp46_5285, undefined, t262752, uint32_t(1)); }); Value X_104056 = (less(t_104049, Value(G.GO4_5330), 0) ? ({ const Value t262755[] = {Value(X02_104053), Value(X12_104052), Value((1.0 - Jpow((1.0 - num(u_104054)), 2.3)))}; call(G.mix34_5286, undefined, t262755, uint32_t(3)); }) : Value((X12_104052 + ({ double t262756 = ((num(get(c2_104048, NM(167), SITE(173798))) / 2.0) + 6.0); (t262756 * Jpow(num(v_104055), 2.1)); })))); double lift6_104057 = ((0.34 * (1.0 - num(({ const Value t262757[] = {t_104049, Value((G.STOP2_5328 + 0.35)), Value(G.DOWN2_5329)}; call(G.st_5288, undefined, t262757, uint32_t(3)); })))) + 0.09); double arm3_104058 = ({ double t262759 = (lift6_104057 * (less(t_104049, Value(G.DOWN2_5329), 0) ? 1.0 : 1.0)); (t262759 + (0.12 * num(({ const Value t262758[] = {t_104049, Value((G.GO4_5330 - 0.5)), Value((G.GO4_5330 + 0.3))}; call(G.st_5288, undefined, t262758, uint32_t(3)); })))); });
return made(SHAPE(2704), {A3_104050, Value(wb_104051), X_104056, Value(X12_104052), Value(X02_104053), Value(arm3_104058), Value(Jmax(0.0, (lift6_104057 - 0.09))), Value(less(t_104049, Value(G.DOWN2_5329), 1)), Value((less(t_104049, Value(G.COME_5327), 1) && less(t_104049, Value((G.OFF2_5331 + 0.2)), 0)))});
}
// function 165715
Value w19792(const Call& c) { (void)c;   const Value f3_104115 = c.fn->held_()[0];  Value __104116 = c[0]; Value i_104117 = c[1]; 
return ({ const Value t262877[] = {Value((num(i_104117) / 69.0))}; call(f3_104115, undefined, t262877, uint32_t(1)); });
}
// count 166887
Value w19937(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value fresh4_104729 = c[0]; 
Value v_104730 = (truthy(get(self, NM(923), SITE(175329))) ? element(({ const Value t264534[] = {get(get(self, NM(633), SITE(175324)), NM(2104), SITE(175325)), get(self, NM(122), SITE(175326))}; call(G.last2_5386, undefined, t264534, uint32_t(2)); }), 1.0) : get(get(self, NM(217), SITE(175327)), NM(939), SITE(175328)));
if (truthy(({ const Value t264536 = ({ const Value t264535 = fresh4_104729; truthy(t264535) ? t264535 : Value(!equal(v_104730, get(self, NM(2340), SITE(175330)))); }); truthy(t264536) ? t264536 : Value(!truthy(get(self, NM(923), SITE(175331)))); }))) {
(void)({ Value t264538; t264538 = ({ const Value t264539 = get(self, NM(3527), SITE(175332)); const Value t264540 = get(t264539, NM(2278), SITE(175333)); if (t264540.none()) goto L264537; ({ const Value t264541[] = {({ const Value t264542 = v_104730; set(self, NM(2340), t264542, SITE(175334)); t264542; })}; call(t264540, t264539, t264541, uint32_t(1)); }); }); L264537: t264538; });
}
return undefined;
}
// counter 167585
Value w20032(const Call& c) { Globals& G = *now_; (void)c;     Value p_105173 = c[0]; Value w_105174 = c[1]; Value y02_105175 = c[2]; Value y12_105176 = c[3]; 
(void)({ const Value t265582 = p_105173; ({ const Value t265583[] = {Value((-0.1)), y02_105175, add(w_105174, Value(0.2)), Value(((num(y12_105176) - num(y02_105175)) + 0.1)), TX(17292), Value(0.0)}; invoke(t265582, NM(126), SITE(175969), t265583, uint32_t(6)); }); });
for (Walk t265584(listed({Value(1.2), Value(1.56)})); t265584.next();) { Value y_105177 = t265584.now();
{
(void)({ const Value t265585 = p_105173; ({ const Value t265586[] = {Value(0.2), y_105177, Value(2.3), Value(0.03), TX(17293)}; invoke(t265585, NM(126), SITE(175970), t265586, uint32_t(5)); }); });
{ double i_105178 = 0.0;
for (; (i_105178 < 15.0); (i_105178 = (i_105178 + 1.0))) {
(void)({ const Value t265588 = p_105173; ({ const Value t265589[] = {Value((0.25 + (i_105178 * 0.15))), add(y_105177, Value(0.03)), Value(0.11), Value((0.15 + (0.1 * num(({ const Value t265590[] = {Value(double(i32((num(y_105177) * 9.0)) | i32(0.0))), Value(i_105178), Value(2.0)}; call(G.hash_226, undefined, t265590, uint32_t(3)); }))))), ({ Value t265592 = listed({TX(17280), TX(17281), TX(16544), TX(17282), TX(3856), TX(17283)}); element(t265592, double(i32((num(({ const Value t265591[] = {Value(i_105178), Value(double(i32((num(y_105177) * 5.0)) | i32(0.0)))}; call(G.hash_226, undefined, t265591, uint32_t(2)); })) * 6.0)) | i32(0.0))); }), G.INK20_5413, Value(0.01)}; invoke(t265588, NM(126), SITE(175971), t265589, uint32_t(7)); }); });
} }
}
}
(void)({ const Value t265593 = p_105173; ({ const Value t265594[] = {Value(3.5), Value(0.99), Value(function(w20033, "", 1, {}, 2))}; invoke(t265593, NM(431), SITE(175972), t265594, uint32_t(3)); }); });
return undefined;
}
// function 168727
Value w20217(const Call& c) { Globals& G = *now_; (void)c;   const double W8_105672 = num(c.fn->held_()[0]); const double H6_105673 = num(c.fn->held_()[1]);  Value p3_105682 = c[0]; 
(void)({ const Value t267049 = p3_105682; ({ const Value t267050[] = {TX(17494), Value((W8_105672 / 2.0)), Value((H6_105673 - 0.052)), Value(0.026), TX(17495)}; invoke(t267049, NM(122), SITE(176536), t267050, uint32_t(5)); }); });
for (Walk t267051(listed({Value(0.02), Value(0.19), Value(0.36)})); t267051.next();) { Value a2_105683 = t267051.now();
(void)({ const Value t267052[] = {p3_105682, a2_105683, Value((H6_105673 - 0.075)), Value(0.14), Value(27.0)}; call(G.lines3_5447, undefined, t267052, uint32_t(5)); });
}
return undefined;
}
// flagline 169205
Value w20260(const Call& c) { Globals& G = *now_; (void)c;     Value p_105850 = c[0]; Value a2_105851 = c[1]; Value y02_105852 = c[2]; Value y12_105853 = c[3]; 
{ double i_105854 = 0.0;
for (; (i_105854 < 6.0); (i_105854 = (i_105854 + 1.0))) {
(void)({ const Value t267371 = p_105850; ({ const Value t267372[] = {listed({listed({add(a2_105851, Value((truthy(double(i32(i_105854) & i32(1.0))) ? 0.0 : 0.09))), ({ const Value t267373[] = {y02_105852, y12_105853, Value((i_105854 / 6.0))}; call(G.mix39_5470, undefined, t267373, uint32_t(3)); })}), listed({({ Value t267374 = add(a2_105851, Value(0.09)); add(t267374, Value((truthy(double(i32(i_105854) & i32(1.0))) ? 0.0 : 0.09))); }), ({ const Value t267375[] = {y02_105852, y12_105853, Value((i_105854 / 6.0))}; call(G.mix39_5470, undefined, t267375, uint32_t(3)); })}), listed({({ Value t267376 = add(a2_105851, Value(0.09)); add(t267376, Value((truthy(double(i32(i_105854) & i32(1.0))) ? 0.0 : 0.09))); }), ({ const Value t267377[] = {y02_105852, y12_105853, Value(((i_105854 + 1.0) / 6.0))}; call(G.mix39_5470, undefined, t267377, uint32_t(3)); })}), listed({add(a2_105851, Value((truthy(double(i32(i_105854) & i32(1.0))) ? 0.0 : 0.09))), ({ const Value t267378[] = {y02_105852, y12_105853, Value(((i_105854 + 1.0) / 6.0))}; call(G.mix39_5470, undefined, t267378, uint32_t(3)); })})}), TX(17560), Value(0.0)}; invoke(t267371, NM(221), SITE(176765), t267372, uint32_t(3)); }); });
} }
return undefined;
}
// SHED 169382
Value w20295(const Call& c) { (void)c;     Value wet7_105993 = c[0]; 
return made(SHAPE(2769), {listed({Value(3.3), Value(2.46), Value(0.26), Value(2.0)}), Value(6.1), Value(0.5), (truthy(wet7_105993) ? listed({Value(142.0), Value(140.0), Value(146.0)}) : listed({Value(176.0), Value(166.0), Value(152.0)})), listed({listed({Value(3.3), Value(1.7), Value(2.9), Value(2.1), listed({Value(255.0), Value(228.0), Value(176.0)}), Value(0.55)}), listed({Value(0.95), Value(1.1), Value(1.2), Value(1.4), (truthy(wet7_105993) ? listed({Value(160.0), Value(180.0), Value(200.0)}) : listed({Value(255.0), Value(236.0), Value(190.0)})), Value(0.3)})}), (truthy(wet7_105993) ? listed({listed({Value(0.0), TX(6955), Value((-12.0)), Value(0.2), Value(0.6)}), listed({Value(5.0), TX(1760), Value((-18.0)), Value(0.2), Value(0.9)})}) : listed({listed({Value(0.8), TX(4403), Value((-10.0)), Value(0.6)}), listed({Value(3.0), TX(17613), Value((-18.0)), Value(0.1), Value(0.8)})})), Value(function(w20296, "back", 3, {wet7_105993}, 2)), Value(function(w20297, "live", 3, {wet7_105993}, 2)), Value(function(w20299, "over", 1, {}, 2))});
}
// kiosk 169680
Value w20348(const Call& c) { (void)c;     Value q2_106126 = c[0]; 
return made(SHAPE(2773), {listed({Value(0.75), Value(0.5), Value(0.34)}), Value(5.4), Value(0.5), listed({Value(224.0), Value(210.0), Value(190.0)}), listed({listed({Value(2.9), Value(1.7), Value(1.7), Value(1.2), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.35)})}), listed({listed({Value(0.5), TX(4593), Value((-20.0)), Value(0.2), Value(0.9)}), listed({Value(1.6), TX(4403), Value((-9.0)), Value(0.6)}), listed({Value(3.2), TX(4726), Value((-17.0)), Value(0.1), Value(0.9)})}), Value(function(w20349, "back", 3, {}, 2)), Value(function(w20351, "live", 3, {}, 2))});
}
// salt 170257
Value w20445(const Call& c) { (void)c;      
return made(SHAPE(2822), {Value(7.4), Value(0.7), listed({Value(252.0), Value(246.0), Value(236.0)}), listed({listed({Value(1.0), TX(4726), Value((-20.0)), Value(0.1), Value(0.9)})}), Value(function(w20446, "back", 3, {}, 2)), Value(function(w20447, "live", 3, {}, 2))});
}
// function 170852
Value w20561(const Call& c) { Globals& G = *now_; (void)c;     Value p_106719 = c[0]; Value w_106720 = c[1]; Value h4_106721 = c[2]; 
(void)({ const Value t269760[] = {p_106719, w_106720, h4_106721, TX(5235)}; call(G.speck2_5522, undefined, t269760, uint32_t(4)); });
(void)({ const Value t269761 = p_106719; ({ const Value t269762[] = {Value((-0.1)), Value((num(h4_106721) * 0.7)), add(w_106720, Value(0.2)), Value((num(h4_106721) * 0.1)), TX(17965), Value(0.0)}; invoke(t269761, NM(126), SITE(177853), t269762, uint32_t(6)); }); });
return undefined;
}
// function 171255
Value w20650(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106991 = c[0]; 
(void)({ const Value t270377 = p2_106991; ({ const Value t270378[] = {Value(0.0), Value((-0.02)), Value(0.02), Value(0.0), TX(1661), Value(0.005)}; invoke(t270377, NM(112), SITE(178152), t270378, uint32_t(6)); }); });
(void)({ const Value t270379 = p2_106991; ({ const Value t270380[] = {Value(0.0), Value((-0.04)), Value(function(w20651, "", 1, {}, 2)), Value(0.25)}; invoke(t270379, NM(431), SITE(178153), t270380, uint32_t(4)); }); });
(void)({ const Value t270381 = p2_106991; ({ const Value t270382[] = {listed({listed({Value((-0.004)), Value((-0.03))}), listed({Value((-0.03)), Value((-0.09))})}), TX(17303), Value(0.005)}; invoke(t270381, NM(183), SITE(178154), t270382, uint32_t(3)); }); });
(void)({ const Value t270383 = p2_106991; ({ const Value t270384[] = {Value((-0.056)), Value((-0.15)), Value(0.05), Value(0.062), TX(17911), G.INK21_5468, Value(0.006), Value(0.002)}; invoke(t270383, NM(126), SITE(178155), t270384, uint32_t(8)); }); });
(void)({ const Value t270385 = p2_106991; ({ const Value t270386[] = {TX(4600), Value((-0.031)), Value((-0.136)), Value(0.034), TX(17591)}; invoke(t270385, NM(122), SITE(178156), t270386, uint32_t(5)); }); });
return undefined;
}
// function 171257
Value w20651(const Call& c) { Globals& G = *now_; (void)c;     Value p3_106992 = c[0]; 
(void)({ const Value t270387 = p3_106992; ({ const Value t270388[] = {Value(0.0), Value((-0.022)), Value(0.024), TX(16817), G.INK21_5468, Value(0.002)}; invoke(t270387, NM(112), SITE(178157), t270388, uint32_t(6)); }); });
(void)({ const Value t270389 = p3_106992; ({ const Value t270390[] = {Value(0.0), Value((-0.016)), Value(0.007), TX(18054), G.INK21_5468, Value(0.001)}; invoke(t270389, NM(112), SITE(178158), t270390, uint32_t(6)); }); });
(void)({ const Value t270391 = p3_106992; ({ const Value t270392[] = {listed({listed({Value((-0.008)), Value((-0.044))}), listed({Value(0.008), Value((-0.044))}), listed({Value(0.008), Value((-0.118))}), listed({Value(0.0), Value((-0.126))}), listed({Value((-0.008)), Value((-0.118))})}), TX(16817), G.INK21_5468, Value(0.0018)}; invoke(t270391, NM(221), SITE(178159), t270392, uint32_t(4)); }); });
for (Walk t270393(listed({Value((-0.075)), Value((-0.092)), Value((-0.106))})); t270393.next();) { Value b_106993 = t270393.now();
(void)({ const Value t270394 = p3_106992; ({ const Value t270395[] = {listed({listed({Value(0.008), b_106993}), listed({Value(0.016), Value((num(b_106993) - 0.004))}), listed({Value(0.008), Value((num(b_106993) - 0.009))})}), TX(16817), G.INK21_5468, Value(0.0014)}; invoke(t270394, NM(221), SITE(178160), t270395, uint32_t(4)); }); });
}
return undefined;
}
// talk 171366
Value w20668(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_107028 = c[0]; Value t_107029 = c[1]; 
return Value((equal(get(self, NM(909), SITE(178264)), who4_107028) && less(t_107029, get(self, NM(871), SITE(178265)), 0)));
}
// open 171551
Value w20689(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_107112 = c[0]; 
Value S37_107113 = ({ const Value t270799 = ({ const Value t270797 = get(self, NM(3527), SITE(178545)); ({ const Value t270798[] = {id_107112}; invoke(t270797, NM(1989), SITE(178546), t270798, uint32_t(1)); }); }); set(self, NM(601), t270799, SITE(178547)); t270799; });
(void)({ const Value t270800 = id_107112; set(self, NM(49), t270800, SITE(178548)); t270800; });
(void)({ const bool t270801 = true; set(self, NM(101), Value(t270801), SITE(178549)); t270801; });
(void)({ const bool t270802 = false; set(self, NM(2340), Value(t270802), SITE(178550)); t270802; });
(void)({ const Value t270803 = Value(array()); set(self, NM(1615), t270803, SITE(178551)); t270803; });
(void)({ const Value t270805 = ({ const Value t270804 = get(S37_107113, NM(246), SITE(178552)); invoke(t270804, NM(211), SITE(178553), nullptr, uint32_t(0)); }); set(self, NM(246), t270805, SITE(178554)); t270805; });
(void)({ const Value t270806 = get(S37_107113, NM(517), SITE(178555)); set(self, NM(517), t270806, SITE(178556)); t270806; });
(void)({ const Value t270807 = get(S37_107113, NM(179), SITE(178557)); set(self, NM(179), t270807, SITE(178558)); t270807; });
(void)({ Value t270809 = get(self, NM(1939), SITE(178560)); ({ const Value t270808 = get(S37_107113, NM(1939), SITE(178559)); set(t270809, NM(2317), t270808, SITE(178561)); t270808; }); });
(void)({ Value t270811; t270811 = ({ const Value t270812 = get(get(self, NM(3527), SITE(178562)), NM(2158), SITE(178563)); if (t270812.none()) goto L270810; ({ const Value t270813[] = {({ const Value t270814[] = {({ const Value t270817 = ({ const Value t270815 = get(S37_107113, NM(246), SITE(178564)); ({ const Value t270816[] = {Value(function(w20690, "", 1, {}, 2))}; invoke(t270815, NM(52), SITE(178565), t270816, uint32_t(1)); }); }); ({ const Value t270818[] = {Value(function(w20691, "", 1, {}, 2))}; invoke(t270817, NM(16), SITE(178566), t270818, uint32_t(1)); }); })}; construct(global(NM(454), SITE(178567)), t270814, uint32_t(1)); })}; invoke(t270812, NM(570), SITE(178568), t270813, uint32_t(1)); }); }); L270810: t270811; });
(void)({ const Value t270819 = TX(2); set(get(self, NM(2088), SITE(178569)), NM(2351), t270819, SITE(178570)); t270819; });
(void)({ const Value t270820 = TX(2); set(self, NM(1200), t270820, SITE(178571)); t270820; });
(void)({ const bool t270821 = false; set(get(self, NM(7), SITE(178572)), NM(952), Value(t270821), SITE(178573)); t270821; });
(void)({ const Value t270822 = get(self, NM(82), SITE(178574)); ({ const Value t270823[] = {TX(4822), get(S37_107113, NM(1939), SITE(178575))}; invoke(t270822, NM(2356), SITE(178576), t270823, uint32_t(2)); }); });
(void)({ const Value t270824 = get(get(self, NM(324), SITE(178577)), NM(18), SITE(178578)); ({ const Value t270825[] = {TX(18080)}; invoke(t270824, NM(232), SITE(178579), t270825, uint32_t(1)); }); });
(void)({ const Value t270826 = get(self, NM(324), SITE(178580)); ({ const Value t270827[] = {get(self, NM(82), SITE(178581))}; invoke(t270826, NM(2346), SITE(178582), t270827, uint32_t(1)); }); });
(void)({ Value t270829; t270829 = ({ const Value t270830 = get(get(self, NM(3527), SITE(178583)), NM(902), SITE(178584)); if (t270830.none()) goto L270828; invoke(t270830, NM(3968), SITE(178585), nullptr, uint32_t(0)); }); L270828: t270829; });
(void)({ const Value t270831 = self; ({ const Value t270832[] = {get(self, NM(1393), SITE(178586)), S37_107113}; invoke(t270831, NM(448), SITE(178587), t270832, uint32_t(2)); }); });
(void)({ const Value t270833 = self; invoke(t270833, NM(494), SITE(178588), nullptr, uint32_t(0)); });
(void)({ const Value t270834 = self; invoke(t270834, NM(2514), SITE(178589), nullptr, uint32_t(0)); });
return undefined;
}
// pits 172246
Value w20831(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107371 = c[0]; 
Value e_107372 = get(get(self, NM(77), SITE(179879)), NM(2035), SITE(179880)); Value out10_107373 = listed({({ const Value t272017 = self; invoke(t272017, NM(2073), SITE(179881), nullptr, uint32_t(0)); })}); Value main_107374 = ({ const Value t272022 = ({ const Value t272020 = ({ const Value t272018 = get(v_107371, NM(1956), SITE(179882)); ({ const Value t272019[] = {Value(function(w20832, "", 1, {}, 2))}; invoke(t272018, NM(52), SITE(179883), t272019, uint32_t(1)); }); }); ({ const Value t272021[] = {Value(function(w20833, "", 1, {}, 2))}; invoke(t272020, NM(472), SITE(179884), t272021, uint32_t(1)); }); }); ({ const Value t272023[] = {Value(function(w20834, "", 1, {}, 2))}; invoke(t272022, NM(355), SITE(179885), t272023, uint32_t(1)); }); });
if (truthy(get(v_107371, NM(37), SITE(179886)))) {
(void)({ const Value t272024 = out10_107373; ({ const Value t272025[] = {glue({TX(18214), ({ const Value t272026[] = {get(v_107371, NM(37), SITE(179887))}; call(G.h3_5544, undefined, t272026, uint32_t(1)); }), TX(2649)})}; invoke(t272024, NM(2), SITE(179888), t272025, uint32_t(1)); }); });
}
Value say5_107375 = (truthy(({ const Value t272029 = ({ const Value t272027 = listed({TX(3333), TX(3342), TX(3344)}); ({ const Value t272028[] = {get(e_107372, NM(1756), SITE(179891))}; invoke(t272027, NM(277), SITE(179892), t272028, uint32_t(1)); }); }); truthy(t272029) ? t272029 : get(e_107372, NM(2114), SITE(179893)); })) ? get(e_107372, NM(2114), SITE(179889)) : get(e_107372, NM(2113), SITE(179890)));
if (truthy(({ const Value t272030 = say5_107375; !truthy(t272030) ? t272030 : get(e_107372, NM(2100), SITE(179894)); }))) {
{
(void)({ const Value t272031 = out10_107373; ({ const Value t272032[] = {({ const Value t272033 = self; ({ const Value t272034[] = {get(e_107372, NM(2100), SITE(179895)), say5_107375}; invoke(t272033, NM(207), SITE(179896), t272034, uint32_t(2)); }); })}; invoke(t272031, NM(2), SITE(179897), t272032, uint32_t(1)); }); });
(void)({ Value t272036; t272036 = ({ const Value t272037 = get(get(self, NM(3527), SITE(179898)), NM(2158), SITE(179899)); if (t272037.none()) goto L272035; ({ const Value t272038[] = {TX(6732), get(e_107372, NM(2100), SITE(179900)), say5_107375}; invoke(t272037, NM(1113), SITE(179901), t272038, uint32_t(3)); }); }); L272035: t272036; });
}
}
(void)({ const Value t272039 = out10_107373; ({ const Value t272040[] = {({ const Value t272041 = self; ({ const Value t272042[] = {({ const Value t272043 = get(v_107371, NM(1836), SITE(179902)); ({ const Value t272044[] = {Value(function(w20835, "", 1, {}, 2))}; invoke(t272043, NM(52), SITE(179903), t272044, uint32_t(1)); }); })}; invoke(t272041, NM(1836), SITE(179904), t272042, uint32_t(1)); }); })}; invoke(t272039, NM(2), SITE(179905), t272040, uint32_t(1)); }); });
if (truthy(({ const Value t272045 = listed({TX(3333), TX(3342), TX(3344)}); ({ const Value t272046[] = {get(e_107372, NM(1756), SITE(179906))}; invoke(t272045, NM(277), SITE(179907), t272046, uint32_t(1)); }); }))) {
{
Value l_107382 = get(element(get(v_107371, NM(1956), SITE(179908)), 0.0), NM(1953), SITE(179909)); Value m3_107383 = ({ const Value t272049 = ({ const Value t272047 = l_107382; ({ const Value t272048[] = {Value(function(w20836, "", 1, {}, 2))}; invoke(t272047, NM(355), SITE(179910), t272048, uint32_t(1)); }); }); truthy(t272049) ? t272049 : element(l_107382, 0.0); }); Value o_107384 = ({ const Value t272050 = l_107382; ({ const Value t272051[] = {Value(function(w20837, "", 1, {m3_107383}, 2))}; invoke(t272050, NM(52), SITE(179911), t272051, uint32_t(1)); }); });
return made(SHAPE(2882), {get(v_107371, NM(1939), SITE(179912)), get(e_107372, NM(64), SITE(179913)), ({ const Value t272052 = out10_107373; ({ const Value t272053[] = {TX(2)}; invoke(t272052, NM(17), SITE(179914), t272053, uint32_t(1)); }); }), ({ Value t272062 = ({ const Value t272056 = ({ const Value t272054 = o_107384; ({ const Value t272055[] = {Value(function(w20838, "", 1, {self}, 2))}; invoke(t272054, NM(16), SITE(179915), t272055, uint32_t(1)); }); }); ({ const Value t272057[] = {TX(2)}; invoke(t272056, NM(17), SITE(179916), t272057, uint32_t(1)); }); }); add(t272062, ({ const Value t272058 = self; ({ const Value t272059[] = {m3_107383, ((equal(element(get(m3_107383, NM(922), SITE(179918)), 0.0), TX(3335)) && !truthy(({ const Value t272060 = regex(TX(1), ""); ({ const Value t272061[] = {get(m3_107383, NM(476), SITE(179919))}; invoke(t272060, NM(210), SITE(179920), t272061, uint32_t(1)); }); }))) ? TX(2) : get(m3_107383, NM(476), SITE(179917)))}; invoke(t272058, NM(1962), SITE(179921), t272059, uint32_t(2)); }); })); })});
}
}
Value foot8_107376 = TX(2);
Value home2_107377 = ({ const Value t272065 = ({ const Value t272063 = get(v_107371, NM(1956), SITE(179922)); ({ const Value t272064[] = {Value(function(w20839, "", 1, {}, 2))}; invoke(t272063, NM(472), SITE(179923), t272064, uint32_t(1)); }); }); ({ const Value t272066[] = {Value(function(w20840, "", 1, {}, 2))}; invoke(t272065, NM(355), SITE(179924), t272066, uint32_t(1)); }); });
for (Walk t272067(get(v_107371, NM(1956), SITE(179925))); t272067.next();) { Value g_107390 = t272067.now();
{
if (truthy(get(g_107390, NM(2054), SITE(179926)))) {
{
(void)({ const Value t272069 = self; Value t272068 = get(t272069, NM(2054), SITE(179927)); if (t272068.none()) { t272068 = ({ const Value t272073 = get(({ const Value t272072 = ({ const Value t272070 = get(g_107390, NM(1953), SITE(179929)); ({ const Value t272071[] = {Value(function(w20841, "", 1, {}, 2))}; invoke(t272070, NM(355), SITE(179930), t272071, uint32_t(1)); }); }); truthy(t272072) ? t272072 : Value(object()); }), NM(2054), SITE(179931)); !t272073.none() ? t272073 : get(get(g_107390, NM(2054), SITE(179932)), NM(495), SITE(179933)); }); set(t272069, NM(2054), t272068, SITE(179928)); } t272068; });
Value q2_107392 = get(self, NM(2054), SITE(179934)); Value near13_107393 = ({ const Value t272074 = get(g_107390, NM(1953), SITE(179935)); ({ const Value t272075[] = {Value(function(w20842, "", 2, {q2_107392}, 2))}; invoke(t272074, NM(498), SITE(179936), t272075, uint32_t(1)); }); });
(void)({ const Value t272076 = out10_107373; ({ const Value t272077[] = {glue({TX(18230), get(g_107390, NM(101), SITE(179937)), TX(18195), ({ const Value t272078[] = {get(g_107390, NM(37), SITE(179938))}; call(G.h3_5544, undefined, t272078, uint32_t(1)); }), TX(18231), ({ const Value t272079 = q2_107392; ({ const Value t272080[] = {Value(2.0)}; invoke(t272079, NM(174), SITE(179939), t272080, uint32_t(1)); }); }), TX(18232), ({ const Value t272083 = ({ const Value t272081 = get(g_107390, NM(1953), SITE(179940)); ({ const Value t272082[] = {Value(function(w20843, "", 1, {q2_107392}, 2))}; invoke(t272081, NM(16), SITE(179941), t272082, uint32_t(1)); }); }); ({ const Value t272084[] = {TX(2)}; invoke(t272083, NM(17), SITE(179942), t272084, uint32_t(1)); }); }), TX(18233), ({ const Value t272085[] = {get(near13_107393, NM(476), SITE(179943))}; call(G.h3_5544, undefined, t272085, uint32_t(1)); }), TX(18234)})}; invoke(t272076, NM(2), SITE(179944), t272077, uint32_t(1)); }); });
(void)(foot8_107376 = glue({TX(18235), (truthy(main_107374) ? TX(18236) : TX(4790)), TX(18237), ({ const Value t272086 = q2_107392; ({ const Value t272087[] = {Value(2.0)}; invoke(t272086, NM(174), SITE(179945), t272087, uint32_t(1)); }); }), TX(15534), get(g_107390, NM(101), SITE(179946)), TX(13917), (truthy(main_107374) ? ({ const Value t272088 = self; ({ const Value t272089[] = {main_107374, TX(18238)}; invoke(t272088, NM(1962), SITE(179947), t272089, uint32_t(2)); }); }) : TX(2))}));
continue;
}
}
if (!looseEqual(get(g_107390, NM(110), SITE(179948)), null)) {
{
(void)({ const Value t272090 = out10_107373; ({ const Value t272091[] = {glue({TX(18239), ({ const Value t272092[] = {g_107390}; call(G.pic_5537, undefined, t272092, uint32_t(1)); }), TX(18240), ({ const Value t272093[] = {get(g_107390, NM(1939), SITE(179949))}; call(G.h3_5544, undefined, t272093, uint32_t(1)); }), TX(18195), ({ const Value t272094[] = {get(g_107390, NM(37), SITE(179950))}; call(G.h3_5544, undefined, t272094, uint32_t(1)); }), TX(18234)})}; invoke(t272090, NM(2), SITE(179951), t272091, uint32_t(1)); }); });
continue;
}
}
Value l_107391 = ({ const Value t272095 = get(g_107390, NM(1953), SITE(179952)); ({ const Value t272096[] = {Value(function(w20844, "", 1, {main_107374, home2_107377}, 2))}; invoke(t272095, NM(52), SITE(179953), t272096, uint32_t(1)); }); });
if (truthy(get(g_107390, NM(2117), SITE(179954)))) {
{
(void)({ const Value t272097 = out10_107373; ({ const Value t272098[] = {({ const Value t272099 = self; ({ const Value t272100[] = {TX(2732), TX(18241), TX(2), TX(2), Value(function(w20845, "", 0, {l_107391, self}, 2))}; invoke(t272099, NM(4043), SITE(179955), t272100, uint32_t(5)); }); })}; invoke(t272097, NM(2), SITE(179956), t272098, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const Value t272106 = get(g_107390, NM(1939), SITE(179957)); !truthy(t272106) ? t272106 : ({ const Value t272105 = lengthOf(l_107391, SITE(179958)); truthy(t272105) ? t272105 : ({ const Value t272104 = ({ const Value t272103 = get(g_107390, NM(37), SITE(179959)); !truthy(t272103) ? t272103 : ({ const Value t272101 = get(g_107390, NM(1953), SITE(179960)); ({ const Value t272102[] = {main_107374}; invoke(t272101, NM(277), SITE(179961), t272102, uint32_t(1)); }); }); }); !truthy(t272104) ? t272104 : Value(less(lengthOf(get(v_107371, NM(1956), SITE(179962)), SITE(179963)), Value(5.0), 0)); }); }); }))) {
(void)({ const Value t272107 = out10_107373; ({ const Value t272108[] = {({ const Value t272109 = self; ({ const Value t272110[] = {g_107390, l_107391}; invoke(t272109, NM(82), SITE(179964), t272110, uint32_t(2)); }); })}; invoke(t272107, NM(2), SITE(179965), t272108, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t272111 = !truthy(foot8_107376); !t272111 ? Value(t272111) : main_107374; }))) {
(void)(foot8_107376 = ({ const Value t272112 = self; ({ const Value t272113[] = {main_107374}; invoke(t272112, NM(1962), SITE(179966), t272113, uint32_t(1)); }); }));
}
return made(SHAPE(2882), {get(v_107371, NM(1939), SITE(179967)), ({ const Value t272114[] = {get(self, NM(77), SITE(179968))}; call(G.dayOf3_4849, undefined, t272114, uint32_t(1)); }), ({ Value t272119 = ({ const Value t272115 = out10_107373; ({ const Value t272116[] = {TX(2)}; invoke(t272115, NM(17), SITE(179969), t272116, uint32_t(1)); }); }); add(t272119, (truthy(home2_107377) ? glue({TX(18184), ({ const Value t272117 = self; ({ const Value t272118[] = {home2_107377}; invoke(t272117, NM(1380), SITE(179970), t272118, uint32_t(1)); }); }), TX(2694)}) : TX(2))); }), foot8_107376});
}
// function 172336
Value w20871(const Call& c) { (void)c;     Value l_107475 = c[0]; Value k_107476 = c[1]; 
return glue({TX(2700), add(k_107476, Value(1.0)), TX(2701), (equal(get(l_107475, NM(1019), SITE(180180)), TX(3338)) ? TX(15823) : TX(18331)), (truthy(get(l_107475, NM(2054), SITE(180183))) ? glue({TX(18332), ({ const Value t272306 = get(l_107475, NM(2054), SITE(180181)); ({ const Value t272307[] = {Value(2.0)}; invoke(t272306, NM(174), SITE(180182), t272307, uint32_t(1)); }); })}) : TX(2)), (less(get(l_107475, NM(1471), SITE(180184)), Value(0.0), 0) ? TX(18333) : TX(2)), TX(2701), (looseEqual(get(l_107475, NM(2052), SITE(180187)), null) ? TX(3421) : ({ const Value t272308 = get(l_107475, NM(2052), SITE(180185)); ({ const Value t272309[] = {Value(3.0)}; invoke(t272308, NM(174), SITE(180186), t272309, uint32_t(1)); }); })), TX(2702)});
}
// function 172351
Value w20881(const Call& c) { (void)c;     Value g_107495 = c[0]; 
return ({ Value t272356; t272356 = ({ const Value t272357 = get(g_107495, NM(74), SITE(180233)); if (t272357.none()) goto L272355; lengthOf(t272357, SITE(180234)); }); L272355: t272356; });
}
// function 172354
Value w20889(const Call& c) { Globals& G = *now_; (void)c;     Value r_107502 = c[0]; 
return glue({TX(18342), (truthy(element(r_107502, 3.0)) ? TX(633) : TX(2)), TX(18356), element(r_107502, 0.0), TX(2701), ({ const Value t272389[] = {element(r_107502, 1.0)}; call(G.h3_5544, undefined, t272389, uint32_t(1)); }), TX(2701), element(r_107502, 2.0), TX(2702)});
}
// under11 172580
Value w20937(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(G.S36_5584, NM(1784), SITE(180564))) ? TX(2) : ({ const Value t272726 = ({ Value t272724; t272724 = get(({ const Value t272725 = G.place8_5587; if (t272725.none()) goto L272723; get(t272725, NM(364), SITE(180562)); }), NM(193), SITE(180563)); L272723: t272724; }); truthy(t272726) ? t272726 : TX(2); }));
}
// function 173919
Value w21098(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273709 = get(G.S36_5584, NM(1784), SITE(181514)); truthy(t273709) ? t273709 : f6068(TX(192), undefined); });
}
void endOf33() {}
extern const Place PLACES33[] = {{(const void*)f234, "alpsview.js:14 Y"},
{(const void*)w269, "window.js:22 function"},
{(const void*)w301, "road.js:10 function"},
{(const void*)f303, "road.js:18 road"},
{(const void*)w307, "road.js:64 trend"},
{(const void*)f308, "road.js:65 run9"},
{(const void*)w338, "road.js:138 function"},
{(const void*)w341, "road.js:138 function"},
{(const void*)f408, "road.js:170 blend4"}, {(const void*)w408, "road.js:170 blend4"},
{(const void*)w451, "road.js:230 function"},
{(const void*)f523, "figure.js:145 figure"},
{(const void*)w564, "figure.js:206 cup"},
{(const void*)f761, "stationroom.js:10 layout"},
{(const void*)f857, "restplace.js:38 warm15"}, {(const void*)w857, "restplace.js:38 warm15"},
{(const void*)f886, "restplace.js:79 table2"},
{(const void*)w956, "stationlocal.js:80 function"},
{(const void*)g958, "stationlocal.js:84 function"}, {(const void*)w958, "stationlocal.js:84 function"},
{(const void*)w968, "stationlocal.js:92 function"},
{(const void*)w977, "stationlocal.js:97 function"},
{(const void*)g996, "stationlocal.js:112 function"}, {(const void*)w996, "stationlocal.js:112 function"},
{(const void*)w999, "stationlocal.js:113 stop"},
{(const void*)g1019, "stationlocal.js:123 function"}, {(const void*)w1019, "stationlocal.js:123 function"},
{(const void*)w1084, "stationlocal.js:161 function"},
{(const void*)g1088, "stationlocal.js:166 function"}, {(const void*)w1088, "stationlocal.js:166 function"},
{(const void*)g1094, "stationwild.js:10 panic"}, {(const void*)w1094, "stationwild.js:10 panic"},
{(const void*)w1152, "stationwild.js:33 function"},
{(const void*)g1193, "stationwild.js:55 function"}, {(const void*)w1193, "stationwild.js:55 function"},
{(const void*)g1246, "stationrest.js:35 toilet"}, {(const void*)w1246, "stationrest.js:35 toilet"},
{(const void*)g1256, "stationrest.js:49 function"}, {(const void*)w1256, "stationrest.js:49 function"},
{(const void*)g1272, "stationrest.js:55 function"}, {(const void*)w1272, "stationrest.js:55 function"},
{(const void*)g1342, "stationmoonrest.js:31 function"}, {(const void*)w1342, "stationmoonrest.js:31 function"},
{(const void*)g1343, "stationmoonrest.js:32 function"}, {(const void*)w1343, "stationmoonrest.js:32 function"},
{(const void*)g1431, "stationmoon.js:30 function"}, {(const void*)w1431, "stationmoon.js:30 function"},
{(const void*)g1455, "stationmoon.js:35 function"}, {(const void*)w1455, "stationmoon.js:35 function"},
{(const void*)w1506, "africabeasts.js:102 function"},
{(const void*)w1573, "carart.js:1189 function"},
{(const void*)f1667, "carart.js:1411 grade"},
{(const void*)w1690, "carart.js:1473 function"},
{(const void*)w1850, "roadpaint.js:27 function"},
{(const void*)w1899, "roadpaint.js:74 function"},
{(const void*)f2063, "roadview.js:437 W8"},
{(const void*)f2094, "roadview.js:498 pt"},
{(const void*)w2214, "roadview.js:744 function"},
{(const void*)f2405, "nevadaview.js:77 outline3"},
{(const void*)w2422, "nevadaview.js:119 function"},
{(const void*)f2428, "nevadaview.js:129 wash2"},
{(const void*)f2593, "rider.js:3 rider5"},
{(const void*)w2690, "africamarket.js:66 function"},
{(const void*)w2700, "africamarket.js:91 function"},
{(const void*)w2783, "asiaplaces.js:33 function"},
{(const void*)f2814, "asiaplaces.js:103 town2"},
{(const void*)f2871, "africaplaces.js:106 street3"},
{(const void*)f2956, "floridaplaces.js:70 state4"},
{(const void*)w2975, "floridaplaces.js:116 function"},
{(const void*)w2995, "grains.js:7 fly2"},
{(const void*)w3131, "mooncity.js:128 function"},
{(const void*)f3172, "mooncity.js:180 r"},
{(const void*)w3261, "moonsky.js:80 function"},
{(const void*)w3407, "japankit.js:170 function"},
{(const void*)w3552, "japantowns.js:23 function"},
{(const void*)f3582, "japansights.js:46 stationfront"}, {(const void*)w3582, "japansights.js:46 stationfront"},
{(const void*)f3602, "japansights.js:84 cranes"}, {(const void*)w3602, "japansights.js:84 cranes"},
{(const void*)w3762, "borewall.js:52 function"},
{(const void*)f3802, "fans.js:31 css12"},
{(const void*)w3875, "mend.js:15 function"},
{(const void*)f4015, "form3.js:126 wall4"}, {(const void*)w4015, "form3.js:126 wall4"},
{(const void*)w4029, "form3.js:131 function"},
{(const void*)w4266, "tokyo.js:35 function"},
{(const void*)f4377, "solid.js:19 deep4"},
{(const void*)w4378, "solid.js:20 at"},
{(const void*)f4412, "solid.js:48 put_"},
{(const void*)w4563, "traffic.js:28 function"},
{(const void*)w4747, "order.js:10 function"},
{(const void*)w4764, "ground.js:28 function"},
{(const void*)f4769, "ground.js:34 t"},
{(const void*)w4794, "radio.js:25 function"},
{(const void*)w4904, "builder.js:57 idle"},
{(const void*)w5014, "career.js:360 function"},
{(const void*)w5018, "career.js:363 pjob"},
{(const void*)w5141, "career.js:839 function"},
{(const void*)w5161, "career.js:886 work"},
{(const void*)w5252, "shoprudy.js:31 function"},
{(const void*)w5260, "shoprudy.js:34 function"},
{(const void*)w5275, "shoprudy.js:39 function"},
{(const void*)w5453, "shopdrive.js:37 function"},
{(const void*)w5519, "shophome.js:64 function"},
{(const void*)w5623, "shopshed.js:193 function"},
{(const void*)w5675, "shopshed.js:254 function"},
{(const void*)w5755, "shoppaint.js:52 function"},
{(const void*)w5768, "shopacts.js:23 function"},
{(const void*)w5868, "shoplife.js:73 function"},
{(const void*)w5921, "shopdeal.js:113 function"},
{(const void*)w6000, "storyart.js:152 function"},
{(const void*)f6046, "main.js:210 pedal"},
{(const void*)w6177, "draw.js:125 function"},
{(const void*)w6249, "draw.js:267 function"},
{(const void*)w6294, "dials2.js:75 back"},
{(const void*)w6475, "dials.js:77 disc"},
{(const void*)w6489, "dials.js:88 bowl"},
{(const void*)w6512, "dials.js:129 toward"},
{(const void*)f6640, "dials.js:387 hole5"},
{(const void*)w6669, "dials.js:421 X"},
{(const void*)w7001, "motion.js:95 open"},
{(const void*)w7165, "germanyview.js:69 stall"},
{(const void*)w7173, "germanyview.js:83 mirror2"},
{(const void*)w7227, "germanchurches.js:61 heartOf"},
{(const void*)w7423, "germanysights.js:62 function"},
{(const void*)w7426, "germanysights.js:69 altfarm"},
{(const void*)w7435, "germanysights.js:83 fairycastle"},
{(const void*)w7565, "germanyland.js:171 function"},
{(const void*)w7628, "germanylittles.js:65 cranes"},
{(const void*)w7643, "germanylittles.js:91 function"},
{(const void*)w7645, "germanylittles.js:94 lookout"},
{(const void*)w7649, "germanylittles.js:99 combine"},
{(const void*)w7714, "roadcars.js:15 function"},
{(const void*)w7763, "roadhorn.js:66 soon2"},
{(const void*)w7765, "roadhorn.js:68 function"},
{(const void*)w7830, "roadclose.js:18 gate"},
{(const void*)w7839, "roadclose.js:49 function"},
{(const void*)w7849, "roadclose.js:76 thin"},
{(const void*)w7904, "roadroom.js:57 most"},
{(const void*)w7990, "traffic.js:29 thin"},
{(const void*)w8016, "traffic.js:99 beasts"},
{(const void*)w8108, "figure.js:78 punch"},
{(const void*)w8164, "figure.js:135 steady"},
{(const void*)w8300, "roadyard.js:66 function"},
{(const void*)w8310, "stationroom.js:5 ease3"},
{(const void*)w8317, "stationroom.js:23 locked"},
{(const void*)f8334, "stationroom.js:46 most"},
{(const void*)w8364, "roadstop.js:99 shop"},
{(const void*)w8482, "stationplays.js:14 bark"},
{(const void*)w8501, "stationplays.js:81 function"},
{(const void*)g8558, "stationplays.js:114 function"}, {(const void*)w8558, "stationplays.js:114 function"},
{(const void*)w8636, "stationlife.js:105 x"},
{(const void*)w8709, "stationlife.js:189 room_"},
{(const void*)w8719, "stationlife.js:200 function"},
{(const void*)w8724, "stationlife.js:206 way"},
{(const void*)w8741, "stationlife.js:223 at14"},
{(const void*)w8746, "stationlife.js:228 function"},
{(const void*)w8771, "stationlife.js:258 stream"},
{(const void*)w8831, "roadsky.js:47 startle"},
{(const void*)w8897, "bodylight.js:6 run3"},
{(const void*)w9013, "carart.js:1343 function"},
{(const void*)w9026, "shopwrecks.js:1 pen"},
{(const void*)w9173, "roadage.js:137 bite"},
{(const void*)w9336, "wild.js:12 when"},
{(const void*)w9451, "weatherview.js:83 function"},
{(const void*)w9539, "shopthings.js:95 function"},
{(const void*)w9542, "shopthings.js:100 bench"},
{(const void*)w9545, "shopthings.js:103 function"},
{(const void*)w9559, "shopthings.js:116 jacket"},
{(const void*)w9638, "shopwrecks.js:107 state"},
{(const void*)w9661, "roaddust.js:16 constructor"},
{(const void*)w9716, "light.js:155 frac3"},
{(const void*)w9752, "roadview.js:68 height"},
{(const void*)w9785, "roadview.js:124 topOf"},
{(const void*)w9902, "alpsvillage.js:32 function"},
{(const void*)w9934, "alpsland.js:14 dolomites"},
{(const void*)w10157, "nevadaview.js:200 planes"},
{(const void*)w10212, "nevadaview.js:275 nap"},
{(const void*)w10345, "nevadaregions.js:47 function"},
{(const void*)w10384, "nevadasights.js:10 hidden"},
{(const void*)w10441, "nevadasights.js:77 framing"},
{(const void*)w10580, "nevadalittles.js:78 showgirls"},
{(const void*)w10640, "nevadalittles.js:145 hardhats"},
{(const void*)w10665, "nevadalittles.js:176 beehives"},
{(const void*)w10672, "nevadalittles.js:187 javelinas"},
{(const void*)w10721, "nevadacity.js:93 watchtower"},
{(const void*)w10759, "africaplants.js:3 set5"},
{(const void*)w10833, "africahouses.js:58 roofbags"},
{(const void*)w10974, "africaview.js:35 nest"},
{(const void*)w11019, "africaview.js:76 sandtown"},
{(const void*)f11030, "africaview.js:158 r"},
{(const void*)w11031, "africaview.js:160 function"},
{(const void*)w11099, "africamarket.js:28 shoes"},
{(const void*)w11120, "africamarket.js:44 mats"},
{(const void*)w11286, "asiaview.js:360 basketboats"},
{(const void*)w11288, "asiaview.js:363 netmenders"},
{(const void*)w11304, "asiaview.js:420 function"},
{(const void*)w11309, "asiaview.js:427 S7"},
{(const void*)w11527, "africaplaces.js:213 caravan"},
{(const void*)w11556, "africa.js:9 eve"},
{(const void*)w11596, "africa.js:120 species"},
{(const void*)w11685, "asiabazaar.js:81 function"},
{(const void*)w11801, "floridaview.js:167 function"},
{(const void*)w11815, "floridaview.js:185 function"},
{(const void*)w11906, "floridaview.js:287 cropduster"},
{(const void*)w11984, "floridaplaces.js:167 wallart"},
{(const void*)w12063, "floridaplaces.js:240 function"},
{(const void*)f12112, "floridacity.js:7 park4"},
{(const void*)w12162, "florida.js:45 species"},
{(const void*)w12195, "florida.js:99 function"},
{(const void*)f12289, "moonstamp.js:68 r"},
{(const void*)w12415, "mooncity.js:16 domePlace"},
{(const void*)w12486, "moonlockview.js:13 seen"},
{(const void*)w12530, "moonlockview.js:125 function"},
{(const void*)w12569, "moonstation.js:48 glass"},
{(const void*)w12575, "moonstation.js:66 glass"},
{(const void*)w12715, "japankit.js:47 function"},
{(const void*)w12761, "japankit.js:116 function"},
{(const void*)w12790, "japantokyo.js:35 nightly"},
{(const void*)w12799, "japantokyo.js:151 pair"},
{(const void*)f12848, "japansights.js:26 pick7"},
{(const void*)w12991, "japanlittles.js:73 frogs"},
{(const void*)w13212, "steam.js:2 FAR7"},
{(const void*)f13260, "rails.js:74 sh3"},
{(const void*)w13316, "sites.js:52 tent"},
{(const void*)f13362, "sites.js:116 q2"},
{(const void*)w13459, "mend.js:8 seamOn"},
{(const void*)w13462, "alive.js:10 list"},
{(const void*)w13477, "backs.js:7 florida"},
{(const void*)w13534, "moon.js:30 plain"},
{(const void*)w13691, "moon.js:157 function"},
{(const void*)w13746, "moon.js:182 free"},
{(const void*)w13928, "skyline.js:10 japan"},
{(const void*)w13945, "scene.js:29 function"},
{(const void*)w14031, "scene.js:118 function"},
{(const void*)w14035, "scene.js:122 function"},
{(const void*)w14123, "scene.js:197 function"},
{(const void*)w14154, "scene.js:241 relight"},
{(const void*)w14191, "scene.js:295 land"},
{(const void*)w14323, "traffic.js:15 shell2"},
{(const void*)w14326, "traffic.js:16 inside9"},
{(const void*)w14333, "traffic.js:41 wipe2"},
{(const void*)w14449, "traffic.js:279 function"},
{(const void*)w14586, "traffic.js:510 back"},
{(const void*)w14621, "traffic.js:587 mooncar"},
{(const void*)w14647, "traffic.js:628 moonface"},
{(const void*)w14673, "traffic.js:657 lid"},
{(const void*)w14698, "traffic.js:675 nose"},
{(const void*)w14741, "eight.js:352 dash"},
{(const void*)w14742, "eight.js:362 function"},
{(const void*)w14798, "young.js:20 pane5"},
{(const void*)w14943, "street.js:416 function"},
{(const void*)w14987, "icons.js:103 dash"},
{(const void*)w15070, "cars3.js:168 rear"},
{(const void*)w15134, "cars2.js:310 dash"},
{(const void*)w15344, "mirror.js:5 function"},
{(const void*)w15394, "herd.js:19 function"},
{(const void*)f15619, "view.js:87 one8"},
{(const void*)f15623, "view.js:90 all6"},
{(const void*)w15731, "eight.js:8 also"},
{(const void*)w15868, "heat.js:4 noise2"},
{(const void*)w15900, "scene.js:128 look"},
{(const void*)w16044, "scene.js:617 function"},
{(const void*)w16071, "crash.js:9 hex11"},
{(const void*)w16080, "crash.js:32 start"},
{(const void*)w16104, "crash.js:109 smoke"},
{(const void*)w16276, "garage.js:62 function"},
{(const void*)w16287, "garage.js:74 side"},
{(const void*)w16295, "garage.js:87 saw"},
{(const void*)w16384, "crowd.js:251 hush"},
{(const void*)w16427, "surroundlife.js:15 function"},
{(const void*)w16549, "surroundlife.js:143 function"},
{(const void*)w16604, "surroundlife.js:199 function"},
{(const void*)w16620, "surroundlife.js:208 function"},
{(const void*)w16660, "surround.js:49 function"},
{(const void*)w16699, "surround.js:90 function"},
{(const void*)w16908, "station.js:107 C6"},
{(const void*)w16923, "station.js:133 function"},
{(const void*)w17058, "announcer.js:70 function"},
{(const void*)w17063, "announcer.js:79 function"},
{(const void*)w17149, "stage.js:75 function"},
{(const void*)w17240, "venue.js:92 function"},
{(const void*)f17253, "venue.js:108 lamp8"},
{(const void*)w17296, "venue.js:161 lies"},
{(const void*)f17301, "venue.js:164 ink"}, {(const void*)w17301, "venue.js:164 ink"},
{(const void*)w17322, "roaddock.js:17 wish"},
{(const void*)w17357, "roadfeel.js:9 step"},
{(const void*)w17368, "tour.js:26 function"},
{(const void*)w17427, "tour.js:156 shine"},
{(const void*)w17481, "tilt.js:15 function"},
{(const void*)w17491, "hello.js:22 draw"},
{(const void*)w17535, "rumble.js:11 hit"},
{(const void*)w17538, "rumble.js:16 lasting"},
{(const void*)w17574, "story.js:61 tease"},
{(const void*)w17588, "story.js:87 lines"},
{(const void*)w17597, "story.js:106 ask"},
{(const void*)w17643, "story.js:190 then"},
{(const void*)w17711, "story.js:305 then"},
{(const void*)w17782, "story.js:425 act"},
{(const void*)w17804, "story.js:462 function"},
{(const void*)w17994, "career.js:407 function"},
{(const void*)w18016, "career.js:464 function"},
{(const void*)w18032, "career.js:488 text"},
{(const void*)w18048, "career.js:493 ok"},
{(const void*)w18087, "career.js:502 ok"},
{(const void*)w18105, "career.js:550 week"},
{(const void*)w18239, "career.js:736 fieldOf"},
{(const void*)w18384, "career.js:1036 function"},
{(const void*)w18387, "career.js:1038 order"},
{(const void*)w18389, "career.js:1039 function"},
{(const void*)w18400, "career.js:1044 function"},
{(const void*)w18407, "career.js:1047 function"},
{(const void*)w18478, "careerrun.js:96 title"},
{(const void*)w18494, "shoprudy.js:1 LIVE"},
{(const void*)w18501, "shopyard.js:4 mixc13"},
{(const void*)w18584, "shopmarta.js:36 function"},
{(const void*)w18598, "shopmarta.js:43 function"},
{(const void*)w18638, "shopollie.js:1 covered"},
{(const void*)w18729, "shopollie.js:106 function"},
{(const void*)w19013, "shophome.js:135 function"},
{(const void*)w19114, "shopshed.js:101 function"},
{(const void*)w19182, "shopacts.js:8 S21"},
{(const void*)w19263, "shoplife.js:32 function"},
{(const void*)w19334, "shoplife.js:57 function"},
{(const void*)w19341, "shoplife.js:61 function"},
{(const void*)w19499, "shop.js:96 function"},
{(const void*)w19501, "shop.js:98 function"},
{(const void*)w19515, "shop.js:112 function"},
{(const void*)w19549, "shopview.js:33 job"},
{(const void*)w19693, "firstplaces.js:12 function"},
{(const void*)w19701, "firstplaces.js:18 tree4"},
{(const void*)f19722, "firstplaces.js:69 bale"},
{(const void*)w19728, "firstplaces.js:80 function"},
{(const void*)w19771, "firstplaces.js:154 way"},
{(const void*)w19792, "firstevening.js:29 function"},
{(const void*)w19937, "tin.js:73 count"},
{(const void*)w20032, "weekcard.js:47 counter"},
{(const void*)w20217, "weekcard.js:191 function"},
{(const void*)w20260, "storyart.js:29 flagline"},
{(const void*)w20295, "storyart.js:62 SHED"},
{(const void*)w20348, "storyart.js:96 kiosk"},
{(const void*)w20445, "storyart.js:142 salt"},
{(const void*)w20561, "storyart.js:200 function"},
{(const void*)w20650, "storyart.js:230 function"},
{(const void*)w20651, "storyart.js:230 function"},
{(const void*)w20668, "storyart.js:254 talk"},
{(const void*)w20689, "storyview.js:42 open"},
{(const void*)w20831, "careerview.js:196 pits"},
{(const void*)w20871, "careerview.js:243 function"},
{(const void*)w20881, "careerview.js:251 function"},
{(const void*)w20889, "careerview.js:252 function"},
{(const void*)w20937, "main.js:38 under11"},
{(const void*)w21098, "main.js:301 function"},
{(const void*)endOf33, nullptr}};
extern const size_t PLACED33 = sizeof PLACES33 / sizeof(Place);
