#include "game.hpp"
// shiftPoints 101
Value f1(Value dyno_7007, Value ratios_7008, Value redline_7009, Value limiter_7010) { Globals& G = *now_; if (missing(limiter_7010)) limiter_7010 = Value(1.0); 
Value out10_7011 = Value(array()); double top2_7012 = (num(redline_7009) * Jmin((num(limiter_7010) * 0.975), 1.02));
{ double g_7013 = 0.0;
for (; ({ double t2 = (g_7013 + 1.0); less(Value(t2), lengthOf(ratios_7008, SITE(0)), 0); }); (g_7013 = (g_7013 + 1.0))) {
{
double step4_7014 = ({ Value t3 = element(ratios_7008, (g_7013 + 1.0)); (num(t3) / num(element(ratios_7008, g_7013))); });
double best2_7015 = 0.0;
{ double r_7016 = (num(redline_7009) * 0.5);
for (; (r_7016 < top2_7012); (void)(r_7016 = ({ double t4 = r_7016; (t4 + (num(redline_7009) * 0.005)); }))) {
if (({ Value t8 = ({ const Value t6[] = {get(dyno_7007, NM(0), SITE(1)), get(dyno_7007, NM(1), SITE(2)), Value(r_7016)}; call(G.at_22, undefined, t6, uint32_t(3)); }); less(t8, Value((num(({ const Value t7[] = {get(dyno_7007, NM(0), SITE(3)), get(dyno_7007, NM(1), SITE(4)), Value((r_7016 * step4_7014))}; call(G.at_22, undefined, t7, uint32_t(3)); })) * step4_7014)), 1); })) {
(void)(best2_7015 = 0.0);
} else {
(void)({ Value t9 = Value(best2_7015); if (!truthy(t9)) { t9 = Value(r_7016); best2_7015 = num(t9); } t9; });
}
} }
(void)({ const Value t10 = out10_7011; ({ const Value t11[] = {Value(Jround(({ const double t12 = best2_7015; truthy(t12) ? t12 : top2_7012; })))}; invoke(t10, NM(2), SITE(5), t11, uint32_t(1)); }); });
}
} }
return out10_7011;
}
// function 11458
Value w181(const Call& c) { (void)c;   const Value k_8422 = c.fn->held_()[0]; const Value b_8401 = c.fn->held_()[1]; const Value W8_8421 = c.fn->held_()[2];   
Value l_8440 = Value(array()); double n3_8441 = (truthy(get(k_8422, NM(336), SITE(1491))) ? 110.0 : 64.0);
{ double e_8442 = (-n3_8441);
for (; (e_8442 <= n3_8441); (e_8442 = (e_8442 + 1.0))) {
{
Value X_8443 = ({ Value t2230 = get(b_8401, NM(77), SITE(1492)); add(t2230, Value((({ double t2229 = (e_8442 / n3_8441); (t2229 * num(get(b_8401, NM(345), SITE(1493)))); }) * 0.9999))); }); Value S37_8444 = ({ const Value t2231 = W8_8421; ({ const Value t2232[] = {b_8401, X_8443}; invoke(t2231, NM(347), SITE(1494), t2232, uint32_t(2)); }); });
if (truthy(S37_8444)) {
(void)({ const Value t2233 = l_8440; ({ const Value t2234[] = {listed({X_8443, element(S37_8444, 0.0), element(S37_8444, 1.0)})}; invoke(t2233, NM(2), SITE(1495), t2234, uint32_t(1)); }); });
}
}
} }
return l_8440;
}
// road 18978
Value f303(Value seed2_9420_p, Value opt_9421) { Globals& G = *now_; if (missing(seed2_9420_p)) seed2_9420_p = Value(1.0); Box* seed2_9420 = box(seed2_9420_p); if (missing(opt_9421)) opt_9421 = Value(object()); 
Box* land_9422 = box();
Box* REG_9423 = box();
Box* JOURNEYS_9424 = box();
Box* NAMES13_9425 = box();
Box* day0_9428 = box();
Box* journeys9_9430 = box();
Box* levels_9431 = box();
Box* chapters_9432 = box();
Box* N8_9438 = box();
Box* wished_9444 = box();
Box* owners_9447 = box();
Box* here3_9459 = box();
Box* find2_9460 = box();
Box* EDGE6_9463 = box();
Box* blend4_9464 = box();
Box* of3_9474 = box();
Box* sky2_9475 = box();
Box* windAt_9478 = box();
Box* self2_9486 = box();
Box* build9_9456 = box();
build9_9456->v = Value(function(w304, "build9", 1, {Value(reinterpret_cast<uint64_t>(REG_9423), 0), Value(reinterpret_cast<uint64_t>(seed2_9420), 0), Value(reinterpret_cast<uint64_t>(NAMES13_9425), 0), Value(reinterpret_cast<uint64_t>(land_9422), 0), Value(reinterpret_cast<uint64_t>(N8_9438), 0), Value(reinterpret_cast<uint64_t>(journeys9_9430), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9424), 0), Value(reinterpret_cast<uint64_t>(levels_9431), 0), Value(reinterpret_cast<uint64_t>(wished_9444), 0), Value(reinterpret_cast<uint64_t>(owners_9447), 0)}, 0));
Value at14_9480 = Value(function(w361, "at14", 1, {Value(reinterpret_cast<uint64_t>(find2_9460), 0), Value(reinterpret_cast<uint64_t>(sky2_9475), 0), Value(reinterpret_cast<uint64_t>(windAt_9478), 0), Value(reinterpret_cast<uint64_t>(land_9422), 0), Value(reinterpret_cast<uint64_t>(self2_9486), 0), Value(reinterpret_cast<uint64_t>(here3_9459), 0), Value(reinterpret_cast<uint64_t>(seed2_9420), 0), Value(reinterpret_cast<uint64_t>(of3_9474), 0), Value(reinterpret_cast<uint64_t>(day0_9428), 0), Value(reinterpret_cast<uint64_t>(journeys9_9430), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9424), 0), Value(reinterpret_cast<uint64_t>(N8_9438), 0), Value(reinterpret_cast<uint64_t>(chapters_9432), 0), Value(reinterpret_cast<uint64_t>(build9_9456), 0), Value(reinterpret_cast<uint64_t>(blend4_9464), 0), Value(reinterpret_cast<uint64_t>(REG_9423), 0), Value(reinterpret_cast<uint64_t>(EDGE6_9463), 0)}, 0));
(void)(seed2_9420->v = Value(double(i32(std::floor(num(seed2_9420->v))) | i32(0.0))));
land_9422->v = ({ const Value t4282 = get(opt_9421, NM(78), SITE(2701)); truthy(t4282) ? t4282 : G.europe_655; }); REG_9423->v = get(land_9422->v, NM(392), SITE(2702)); JOURNEYS_9424->v = get(land_9422->v, NM(393), SITE(2703)); NAMES13_9425->v = get(land_9422->v, NM(387), SITE(2704));
(void)({ const Value t4283[] = {land_9422->v}; call(G.known_247, undefined, t4283, uint32_t(1)); });
double lat2_9427 = ({ Value t4286 = ({ const Value t4285 = ({ const Value t4284 = get(opt_9421, NM(394), SITE(2705)); !t4284.none() ? t4284 : get(land_9422->v, NM(394), SITE(2706)); }); !t4285.none() ? t4285 : Value(47.0); }); (num(t4286) * G.RAD2_658); }); day0_9428->v = ({ const Value t4287 = get(opt_9421, NM(263), SITE(2707)); !t4287.none() ? t4287 : Value(285.0); }); Value year_9429 = ({ const Value t4288 = get(opt_9421, NM(395), SITE(2708)); !t4288.none() ? t4288 : Value(2026.0); });
journeys9_9430->v = construct(global(NM(396), SITE(2709)), nullptr, uint32_t(0)); levels_9431->v = construct(global(NM(396), SITE(2710)), nullptr, uint32_t(0)); chapters_9432->v = construct(global(NM(396), SITE(2711)), nullptr, uint32_t(0));




N8_9438->v = Value(16.0);


wished_9444->v = Value(function(w378, "wished", 1, {Value(reinterpret_cast<uint64_t>(seed2_9420), 0), Value(reinterpret_cast<uint64_t>(REG_9423), 0), Value(reinterpret_cast<uint64_t>(journeys9_9430), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9424), 0)}, 2));


owners_9447->v = construct(global(NM(396), SITE(2712)), nullptr, uint32_t(0));






here3_9459->v = null;
find2_9460->v = Value(function(w405, "find2", 1, {Value(reinterpret_cast<uint64_t>(here3_9459), 0), Value(reinterpret_cast<uint64_t>(journeys9_9430), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9424), 0), Value(reinterpret_cast<uint64_t>(seed2_9420), 0), Value(reinterpret_cast<uint64_t>(N8_9438), 0), Value(reinterpret_cast<uint64_t>(chapters_9432), 0), Value(reinterpret_cast<uint64_t>(build9_9456), 0)}, 2));

Value height_9462 = Value(function(w407, "height", 1, {Value(reinterpret_cast<uint64_t>(find2_9460), 0), Value(reinterpret_cast<uint64_t>(here3_9459), 0), Value(reinterpret_cast<uint64_t>(journeys9_9430), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9424), 0), Value(reinterpret_cast<uint64_t>(seed2_9420), 0), Value(reinterpret_cast<uint64_t>(N8_9438), 0), Value(reinterpret_cast<uint64_t>(chapters_9432), 0), Value(reinterpret_cast<uint64_t>(build9_9456), 0)}, 2));
EDGE6_9463->v = Value(2500.0);
blend4_9464->v = Value(function(w408, "blend4", 1, {Value(reinterpret_cast<uint64_t>(find2_9460), 0), Value(reinterpret_cast<uint64_t>(EDGE6_9463), 0), Value(reinterpret_cast<uint64_t>(here3_9459), 0), Value(reinterpret_cast<uint64_t>(journeys9_9430), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9424), 0), Value(reinterpret_cast<uint64_t>(seed2_9420), 0), Value(reinterpret_cast<uint64_t>(N8_9438), 0), Value(reinterpret_cast<uint64_t>(chapters_9432), 0), Value(reinterpret_cast<uint64_t>(build9_9456), 0)}, 2));

Value across2_9467 = Value(function(w411, "across2", 1, {Value(reinterpret_cast<uint64_t>(find2_9460), 0), Value(reinterpret_cast<uint64_t>(here3_9459), 0), Value(reinterpret_cast<uint64_t>(journeys9_9430), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9424), 0), Value(reinterpret_cast<uint64_t>(seed2_9420), 0), Value(reinterpret_cast<uint64_t>(N8_9438), 0), Value(reinterpret_cast<uint64_t>(chapters_9432), 0), Value(reinterpret_cast<uint64_t>(build9_9456), 0), Value(reinterpret_cast<uint64_t>(land_9422), 0), Value(reinterpret_cast<uint64_t>(REG_9423), 0)}, 2));
Value tops2_9468 = Value(function(w412, "tops2", 2, {Value(reinterpret_cast<uint64_t>(find2_9460), 0), Value(reinterpret_cast<uint64_t>(here3_9459), 0), Value(reinterpret_cast<uint64_t>(journeys9_9430), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9424), 0), Value(reinterpret_cast<uint64_t>(seed2_9420), 0), Value(reinterpret_cast<uint64_t>(N8_9438), 0), Value(reinterpret_cast<uint64_t>(chapters_9432), 0), Value(reinterpret_cast<uint64_t>(build9_9456), 0)}, 2));
Value laneEnds_9469 = Value(function(w413, "laneEnds", 2, {Value(reinterpret_cast<uint64_t>(find2_9460), 0), Value(reinterpret_cast<uint64_t>(here3_9459), 0), Value(reinterpret_cast<uint64_t>(journeys9_9430), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9424), 0), Value(reinterpret_cast<uint64_t>(seed2_9420), 0), Value(reinterpret_cast<uint64_t>(N8_9438), 0), Value(reinterpret_cast<uint64_t>(chapters_9432), 0), Value(reinterpret_cast<uint64_t>(build9_9456), 0), Value(reinterpret_cast<uint64_t>(land_9422), 0), Value(reinterpret_cast<uint64_t>(REG_9423), 0)}, 2));
Value regionOf_9470 = Value(function(w416, "regionOf", 1, {Value(reinterpret_cast<uint64_t>(REG_9423), 0), Value(reinterpret_cast<uint64_t>(find2_9460), 0), Value(reinterpret_cast<uint64_t>(here3_9459), 0), Value(reinterpret_cast<uint64_t>(journeys9_9430), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9424), 0), Value(reinterpret_cast<uint64_t>(seed2_9420), 0), Value(reinterpret_cast<uint64_t>(N8_9438), 0), Value(reinterpret_cast<uint64_t>(chapters_9432), 0), Value(reinterpret_cast<uint64_t>(build9_9456), 0)}, 2));
Value made4_9471 = Value(function(w417, "made4", 1, {Value(reinterpret_cast<uint64_t>(find2_9460), 0), Value(reinterpret_cast<uint64_t>(here3_9459), 0), Value(reinterpret_cast<uint64_t>(journeys9_9430), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9424), 0), Value(reinterpret_cast<uint64_t>(seed2_9420), 0), Value(reinterpret_cast<uint64_t>(N8_9438), 0), Value(reinterpret_cast<uint64_t>(chapters_9432), 0), Value(reinterpret_cast<uint64_t>(build9_9456), 0)}, 2));
Value lanes2_9472 = Value(function(w418, "lanes2", 1, {across2_9467, Value(reinterpret_cast<uint64_t>(find2_9460), 0), Value(reinterpret_cast<uint64_t>(here3_9459), 0), Value(reinterpret_cast<uint64_t>(journeys9_9430), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9424), 0), Value(reinterpret_cast<uint64_t>(seed2_9420), 0), Value(reinterpret_cast<uint64_t>(N8_9438), 0), Value(reinterpret_cast<uint64_t>(chapters_9432), 0), Value(reinterpret_cast<uint64_t>(build9_9456), 0), Value(reinterpret_cast<uint64_t>(land_9422), 0), Value(reinterpret_cast<uint64_t>(REG_9423), 0)}, 2));
Value blind_9473 = Value(function(w419, "blind", 1, {Value(reinterpret_cast<uint64_t>(find2_9460), 0), Value(reinterpret_cast<uint64_t>(here3_9459), 0), Value(reinterpret_cast<uint64_t>(journeys9_9430), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9424), 0), Value(reinterpret_cast<uint64_t>(seed2_9420), 0), Value(reinterpret_cast<uint64_t>(N8_9438), 0), Value(reinterpret_cast<uint64_t>(chapters_9432), 0), Value(reinterpret_cast<uint64_t>(build9_9456), 0)}, 2));
of3_9474->v = Value(function(w420, "of3", 2, {Value(reinterpret_cast<uint64_t>(blend4_9464), 0), Value(reinterpret_cast<uint64_t>(REG_9423), 0), Value(reinterpret_cast<uint64_t>(find2_9460), 0), Value(reinterpret_cast<uint64_t>(EDGE6_9463), 0), Value(reinterpret_cast<uint64_t>(here3_9459), 0), Value(reinterpret_cast<uint64_t>(journeys9_9430), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9424), 0), Value(reinterpret_cast<uint64_t>(seed2_9420), 0), Value(reinterpret_cast<uint64_t>(N8_9438), 0), Value(reinterpret_cast<uint64_t>(chapters_9432), 0), Value(reinterpret_cast<uint64_t>(build9_9456), 0)}, 2));
sky2_9475->v = Value(function(w421, "sky2", 2, {Value(reinterpret_cast<uint64_t>(seed2_9420), 0), Value(reinterpret_cast<uint64_t>(of3_9474), 0), Value(reinterpret_cast<uint64_t>(day0_9428), 0), Value(reinterpret_cast<uint64_t>(blend4_9464), 0), Value(reinterpret_cast<uint64_t>(REG_9423), 0), Value(reinterpret_cast<uint64_t>(find2_9460), 0), Value(reinterpret_cast<uint64_t>(EDGE6_9463), 0), Value(reinterpret_cast<uint64_t>(here3_9459), 0), Value(reinterpret_cast<uint64_t>(journeys9_9430), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9424), 0), Value(reinterpret_cast<uint64_t>(N8_9438), 0), Value(reinterpret_cast<uint64_t>(chapters_9432), 0), Value(reinterpret_cast<uint64_t>(build9_9456), 0)}, 2));


windAt_9478->v = Value(function(w430, "windAt", 2, {Value(reinterpret_cast<uint64_t>(of3_9474), 0), Value(reinterpret_cast<uint64_t>(seed2_9420), 0), Value(reinterpret_cast<uint64_t>(blend4_9464), 0), Value(reinterpret_cast<uint64_t>(REG_9423), 0), Value(reinterpret_cast<uint64_t>(find2_9460), 0), Value(reinterpret_cast<uint64_t>(EDGE6_9463), 0), Value(reinterpret_cast<uint64_t>(here3_9459), 0), Value(reinterpret_cast<uint64_t>(journeys9_9430), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9424), 0), Value(reinterpret_cast<uint64_t>(N8_9438), 0), Value(reinterpret_cast<uint64_t>(chapters_9432), 0), Value(reinterpret_cast<uint64_t>(build9_9456), 0)}, 2));

Value step4_9481 = Value(function(w433, "step4", 1, {at14_9480, Value(reinterpret_cast<uint64_t>(find2_9460), 0), Value(reinterpret_cast<uint64_t>(sky2_9475), 0), Value(reinterpret_cast<uint64_t>(windAt_9478), 0), Value(reinterpret_cast<uint64_t>(land_9422), 0), Value(reinterpret_cast<uint64_t>(self2_9486), 0), Value(reinterpret_cast<uint64_t>(here3_9459), 0), Value(reinterpret_cast<uint64_t>(seed2_9420), 0), Value(reinterpret_cast<uint64_t>(of3_9474), 0), Value(reinterpret_cast<uint64_t>(day0_9428), 0), Value(reinterpret_cast<uint64_t>(journeys9_9430), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9424), 0), Value(reinterpret_cast<uint64_t>(N8_9438), 0), Value(reinterpret_cast<uint64_t>(chapters_9432), 0), Value(reinterpret_cast<uint64_t>(build9_9456), 0), Value(reinterpret_cast<uint64_t>(blend4_9464), 0), Value(reinterpret_cast<uint64_t>(REG_9423), 0), Value(reinterpret_cast<uint64_t>(EDGE6_9463), 0)}, 2));

Value list5_9483 = Value(function(w435, "list5", 3, {Value(reinterpret_cast<uint64_t>(land_9422), 0), Value(reinterpret_cast<uint64_t>(find2_9460), 0), Value(reinterpret_cast<uint64_t>(here3_9459), 0), Value(reinterpret_cast<uint64_t>(journeys9_9430), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9424), 0), Value(reinterpret_cast<uint64_t>(seed2_9420), 0), Value(reinterpret_cast<uint64_t>(N8_9438), 0), Value(reinterpret_cast<uint64_t>(chapters_9432), 0), Value(reinterpret_cast<uint64_t>(build9_9456), 0)}, 2));
Value ahead3_9484 = Value(function(w438, "ahead3", 2, {list5_9483, Value(reinterpret_cast<uint64_t>(land_9422), 0), Value(reinterpret_cast<uint64_t>(find2_9460), 0), Value(reinterpret_cast<uint64_t>(here3_9459), 0), Value(reinterpret_cast<uint64_t>(journeys9_9430), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9424), 0), Value(reinterpret_cast<uint64_t>(seed2_9420), 0), Value(reinterpret_cast<uint64_t>(N8_9438), 0), Value(reinterpret_cast<uint64_t>(chapters_9432), 0), Value(reinterpret_cast<uint64_t>(build9_9456), 0)}, 2));
Value profile2_9485 = Value(function(w440, "profile2", 3, {height_9462, Value(reinterpret_cast<uint64_t>(find2_9460), 0), Value(reinterpret_cast<uint64_t>(here3_9459), 0), Value(reinterpret_cast<uint64_t>(journeys9_9430), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9424), 0), Value(reinterpret_cast<uint64_t>(seed2_9420), 0), Value(reinterpret_cast<uint64_t>(N8_9438), 0), Value(reinterpret_cast<uint64_t>(chapters_9432), 0), Value(reinterpret_cast<uint64_t>(build9_9456), 0)}, 2));
self2_9486->v = made(SHAPE(44), {seed2_9420->v, land_9422->v, Value(lat2_9427), day0_9428->v, year_9429, at14_9480, step4_9481, height_9462, list5_9483, ahead3_9484, profile2_9485, blend4_9464->v, lanes2_9472, of3_9474->v, find2_9460->v, Value(function(w441, "seek", 2, {Value(reinterpret_cast<uint64_t>(journeys9_9430), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9424), 0), Value(reinterpret_cast<uint64_t>(seed2_9420), 0)}, 2)), across2_9467, blind_9473, tops2_9468, made4_9471, laneEnds_9469, regionOf_9470, Value(function(w442, "z", 2, {across2_9467, Value(reinterpret_cast<uint64_t>(find2_9460), 0), Value(reinterpret_cast<uint64_t>(here3_9459), 0), Value(reinterpret_cast<uint64_t>(journeys9_9430), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9424), 0), Value(reinterpret_cast<uint64_t>(seed2_9420), 0), Value(reinterpret_cast<uint64_t>(N8_9438), 0), Value(reinterpret_cast<uint64_t>(chapters_9432), 0), Value(reinterpret_cast<uint64_t>(build9_9456), 0), Value(reinterpret_cast<uint64_t>(land_9422), 0), Value(reinterpret_cast<uint64_t>(REG_9423), 0)}, 2)), Value(function(w443, "lanesEach", 1, {across2_9467, Value(reinterpret_cast<uint64_t>(find2_9460), 0), Value(reinterpret_cast<uint64_t>(here3_9459), 0), Value(reinterpret_cast<uint64_t>(journeys9_9430), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9424), 0), Value(reinterpret_cast<uint64_t>(seed2_9420), 0), Value(reinterpret_cast<uint64_t>(N8_9438), 0), Value(reinterpret_cast<uint64_t>(chapters_9432), 0), Value(reinterpret_cast<uint64_t>(build9_9456), 0), Value(reinterpret_cast<uint64_t>(land_9422), 0), Value(reinterpret_cast<uint64_t>(REG_9423), 0)}, 2)), Value(function(w444, "wires", 1, {Value(reinterpret_cast<uint64_t>(find2_9460), 0), Value(reinterpret_cast<uint64_t>(here3_9459), 0), Value(reinterpret_cast<uint64_t>(journeys9_9430), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9424), 0), Value(reinterpret_cast<uint64_t>(seed2_9420), 0), Value(reinterpret_cast<uint64_t>(N8_9438), 0), Value(reinterpret_cast<uint64_t>(chapters_9432), 0), Value(reinterpret_cast<uint64_t>(build9_9456), 0)}, 2)), windAt_9478->v, sky2_9475->v, Value(function(w446, "heading", 1, {Value(reinterpret_cast<uint64_t>(find2_9460), 0), Value(reinterpret_cast<uint64_t>(here3_9459), 0), Value(reinterpret_cast<uint64_t>(journeys9_9430), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9424), 0), Value(reinterpret_cast<uint64_t>(seed2_9420), 0), Value(reinterpret_cast<uint64_t>(N8_9438), 0), Value(reinterpret_cast<uint64_t>(chapters_9432), 0), Value(reinterpret_cast<uint64_t>(build9_9456), 0)}, 2)), Value(function(w447, "sky", 1, {year_9429, Value(reinterpret_cast<uint64_t>(day0_9428), 0), Value(lat2_9427)}, 2))});
return self2_9486->v;
}
// keep4 18983
Value f363(Value map_9802, Value k_9803, Value make6_9804, double max12_9805) { 
Value v_9806 = ({ const Value t4998 = map_9802; ({ const Value t4999[] = {k_9803}; invoke(t4998, NM(176), SITE(3154), t4999, uint32_t(1)); }); });
if (!truthy(v_9806)) {
{
if (less(get(map_9802, NM(177), SITE(3155)), Value(max12_9805), 3)) {
(void)({ const Value t5000 = map_9802; ({ const Value t5001[] = {get(({ const Value t5003 = ({ const Value t5002 = map_9802; invoke(t5002, NM(442), SITE(3156), nullptr, uint32_t(0)); }); invoke(t5003, NM(494), SITE(3157), nullptr, uint32_t(0)); }), NM(495), SITE(3158))}; invoke(t5000, NM(496), SITE(3159), t5001, uint32_t(1)); }); });
}
(void)({ const Value t5004 = map_9802; ({ const Value t5005[] = {k_9803, (v_9806 = ({ const Value t5006[] = {k_9803}; call(make6_9804, undefined, t5006, uint32_t(1)); }))}; invoke(t5004, NM(179), SITE(3160), t5005, uint32_t(2)); }); });
}
}
return v_9806;
}
// function 18992
Value w365(const Call& c) { (void)c;     Value __9809 = c[0]; Value i_9810 = c[1]; 
return i_9810;
}
// function 20309
Value w481(const Call& c) { (void)c;     Value x_10351 = c[0]; 
return x_10351;
}
// lit6 24557
Value f516(double a3_10658, Value col_10659, Value fire4_10640, Value line8_10641, Value c2_10619, Value css12_10620, Value K_10609, double g_10626) { if (missing(col_10659)) col_10659 = fire4_10640; 
double y02_10660 = f512(add(line8_10641, Value(420.0)), K_10609, g_10626); double y12_10661 = Jmax((y02_10660 + 3.0), f512(Value((num(line8_10641) - 420.0)), K_10609, g_10626)); Value q2_10662 = ({ const Value t6936 = c2_10619; ({ const Value t6937[] = {Value(0.0), Value(y02_10660), Value(0.0), Value(y12_10661)}; invoke(t6936, NM(265), SITE(4737), t6937, uint32_t(4)); }); });
(void)({ const Value t6938 = q2_10662; ({ const Value t6939[] = {Value(0.0), ({ const Value t6940[] = {col_10659, Value(a3_10658)}; call(css12_10620, undefined, t6940, uint32_t(2)); })}; invoke(t6938, NM(43), SITE(4738), t6939, uint32_t(2)); }); });
(void)({ const Value t6941 = q2_10662; ({ const Value t6942[] = {Value(1.0), ({ const Value t6943[] = {col_10659, Value(0.0)}; call(css12_10620, undefined, t6943, uint32_t(2)); })}; invoke(t6941, NM(43), SITE(4739), t6942, uint32_t(2)); }); });
return q2_10662;
}
// function 25157
Value w537(const Call& c) { (void)c;   const Value c2_10809 = c.fn->held_()[0];  Value q2_10898 = c[0]; Value i_10899 = c[1]; 
return ({ const Value t7359 = c2_10809; const Value t7360 = element(t7359, (truthy(i_10899) ? TX(102) : TX(103))); ({ const Value t7361[] = {element(q2_10898, 0.0), element(q2_10898, 1.0)}; call(t7360, t7359, t7361, uint32_t(2)); }); });
}
// loot 25734
Value w596(const Call& c) { (void)c;   const Value disc_10981 = c.fn->held_()[0]; const Value x_10985 = c.fn->held_()[1]; const Value y_10986 = c.fn->held_()[2]; const Value tint4_10977 = c.fn->held_()[3]; const Value line8_10978 = c.fn->held_()[4]; const Value c2_10974 = c.fn->held_()[5]; const Value w_10975 = c.fn->held_()[6];   
(void)({ const Value t7933[] = {add(x_10985, Value(0.04)), Value((num(y_10986) - 0.2)), Value(0.17), ({ const Value t7934[] = {TX(377)}; call(tint4_10977, undefined, t7934, uint32_t(1)); })}; call(disc_10981, undefined, t7933, uint32_t(4)); });
(void)({ Value t7936 = listed({listed({add(x_10985, Value(0.02)), Value((num(y_10986) - 0.04))}), listed({add(x_10985, Value(0.06)), add(y_10986, Value(0.02))})}); f556(t7936, 0.05, ({ const Value t7935[] = {TX(377)}; call(tint4_10977, undefined, t7935, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
return undefined;
}
// neck 26303
Value f657(Value N8_11133, Value W8_11127, Value C5_11128, Value q2_11072, bool young_11077, Value eat_11105, Value R3_11121, Value crest2_11135, Box* c2_11066) { Globals& G = *now_; 
double dx_11194 = ({ Value t8641 = element(N8_11133, 0.0); (num(t8641) - (num(({ Value t8640 = element(W8_11127, 0.0); add(t8640, element(C5_11128, 0.0)); })) / 2.0)); }); double dy_11195 = ({ Value t8643 = element(N8_11133, 1.0); (num(t8643) - (num(({ Value t8642 = element(W8_11127, 1.0); add(t8642, element(C5_11128, 1.0)); })) / 2.0)); }); Value d_11196 = ({ const Value t8645 = ({ const Value t8644[] = {Value(dx_11194), Value(dy_11195)}; call(G.hypot3_873, undefined, t8644, uint32_t(2)); }); truthy(t8645) ? t8645 : Value(1.0); }); double ux_11197 = ((-dy_11195) / num(d_11196)); double uy_11198 = (dx_11194 / num(d_11196)); double w_11199 = (num(get(q2_11072, NM(779), SITE(5612))) * (young_11077 ? 1.05 : 1.0)); Value a2_11200 = listed({add(element(N8_11133, 0.0), Value((ux_11197 * w_11199))), add(element(N8_11133, 1.0), Value((uy_11198 * w_11199)))}); Value b_11201 = listed({Value((num(element(N8_11133, 0.0)) - (ux_11197 * w_11199))), Value((num(element(N8_11133, 1.0)) - (uy_11198 * w_11199)))}); double ar_11202 = (truthy(get(q2_11072, NM(566), SITE(5613))) ? ((-0.5) * (1.0 - num(eat_11105))) : (less(eat_11105, Value(0.5), 1) ? 0.1 : (-0.07))); Value W22_11203 = ({ const Value t8646[] = {Value((num(element(get(q2_11072, NM(770), SITE(5614)), 0.0)) - 0.2)), Value((num(element(get(q2_11072, NM(770), SITE(5615)), 1.0)) - 0.075))}; call(R3_11121, undefined, t8646, uint32_t(2)); }); Value I2_11204 = ({ const Value t8647[] = {Value((num(element(get(q2_11072, NM(770), SITE(5616)), 0.0)) - 0.1)), element(get(q2_11072, NM(771), SITE(5617)), 1.0)}; call(R3_11121, undefined, t8647, uint32_t(2)); });
(void)({ const Value t8648 = element(W22_11203, 0.0); put(crest2_11135, Value(0.0), t8648); t8648; });
(void)({ const Value t8649 = element(W22_11203, 1.0); put(crest2_11135, Value(1.0), t8649); t8649; });
(void)({ const Value t8652 = ({ Value t8651 = ({ const Value t8650[] = {element(W8_11127, 0.0), element(a2_11200, 0.0), Value(0.42)}; call(G.mix3_221, undefined, t8650, uint32_t(3)); }); add(t8651, Value((((ux_11197 * ar_11202) * num(d_11196)) * 0.5))); }); put(crest2_11135, Value(2.0), t8652); t8652; });
(void)({ const Value t8656 = ({ Value t8655 = ({ Value t8654 = ({ const Value t8653[] = {element(W8_11127, 1.0), element(a2_11200, 1.0), Value(0.42)}; call(G.mix3_221, undefined, t8653, uint32_t(3)); }); add(t8654, Value((((uy_11198 * ar_11202) * num(d_11196)) * 0.5))); }); add(t8655, Value((truthy(get(q2_11072, NM(566), SITE(5618))) ? ((-0.28) * (1.0 - num(eat_11105))) : 0.0))); }); put(crest2_11135, Value(3.0), t8656); t8656; });
(void)({ const Value t8657 = element(a2_11200, 0.0); put(crest2_11135, Value(4.0), t8657); t8657; });
(void)({ const Value t8658 = element(a2_11200, 1.0); put(crest2_11135, Value(5.0), t8658); t8658; });
(void)({ const Value t8659 = c2_11066->v; ({ const Value t8660[] = {element(W22_11203, 0.0), element(W22_11203, 1.0)}; invoke(t8659, NM(166), SITE(5619), t8660, uint32_t(2)); }); });
(void)({ const Value t8661 = c2_11066->v; ({ const Value t8662[] = {element(crest2_11135, 2.0), element(crest2_11135, 3.0), element(a2_11200, 0.0), element(a2_11200, 1.0)}; invoke(t8661, NM(212), SITE(5620), t8662, uint32_t(4)); }); });
(void)({ const Value t8663 = c2_11066->v; ({ const Value t8664[] = {element(b_11201, 0.0), element(b_11201, 1.0)}; invoke(t8663, NM(165), SITE(5621), t8664, uint32_t(2)); }); });
(void)({ const Value t8665 = c2_11066->v; ({ const Value t8666[] = {Value((num(({ const Value t8667[] = {element(C5_11128, 0.0), element(b_11201, 0.0), Value(0.45)}; call(G.mix3_221, undefined, t8667, uint32_t(3)); })) - (ux_11197 * 0.03))), ({ Value t8669 = ({ const Value t8668[] = {element(C5_11128, 1.0), element(b_11201, 1.0), Value(0.45)}; call(G.mix3_221, undefined, t8668, uint32_t(3)); }); add(t8669, Value((truthy(get(q2_11072, NM(566), SITE(5622))) ? ((-0.3) * (1.0 - num(eat_11105))) : 0.03))); }), element(C5_11128, 0.0), element(C5_11128, 1.0)}; invoke(t8665, NM(212), SITE(5623), t8666, uint32_t(4)); }); });
(void)({ const Value t8670 = c2_11066->v; ({ const Value t8671[] = {Value((num(element(C5_11128, 0.0)) - 0.02)), Value((num(element(C5_11128, 1.0)) - 0.12)), Value((num(element(C5_11128, 0.0)) - 0.16)), Value((num(element(C5_11128, 1.0)) - 0.15))}; invoke(t8670, NM(212), SITE(5624), t8671, uint32_t(4)); }); });
(void)({ const Value t8672 = c2_11066->v; ({ const Value t8673[] = {element(I2_11204, 0.0), element(I2_11204, 1.0)}; invoke(t8672, NM(165), SITE(5625), t8673, uint32_t(2)); }); });
(void)({ const Value t8674 = c2_11066->v; invoke(t8674, NM(164), SITE(5626), nullptr, uint32_t(0)); });
return undefined;
}
// at14 26378
Value f663(double t_11236, Value l_11229) { 
double u_11237 = (1.0 - t_11236);
if (equal(lengthOf(l_11229, SITE(5694)), Value(3.0))) {
return listed({Value(({ double t8794 = ({ double t8793 = ((u_11237 * u_11237) * num(element(element(l_11229, 0.0), 0.0))); (t8793 + (((2.0 * u_11237) * t_11236) * num(element(element(l_11229, 1.0), 0.0)))); }); (t8794 + ((t_11236 * t_11236) * num(element(element(l_11229, 2.0), 0.0)))); })), Value(({ double t8796 = ({ double t8795 = ((u_11237 * u_11237) * num(element(element(l_11229, 0.0), 1.0))); (t8795 + (((2.0 * u_11237) * t_11236) * num(element(element(l_11229, 1.0), 1.0)))); }); (t8796 + ((t_11236 * t_11236) * num(element(element(l_11229, 2.0), 1.0)))); }))});
}
return listed({Value(({ double t8799 = ({ double t8798 = ({ double t8797 = (((u_11237 * u_11237) * u_11237) * num(element(element(l_11229, 0.0), 0.0))); (t8797 + ((((3.0 * u_11237) * u_11237) * t_11236) * num(element(element(l_11229, 1.0), 0.0)))); }); (t8798 + ((((3.0 * u_11237) * t_11236) * t_11236) * num(element(element(l_11229, 2.0), 0.0)))); }); (t8799 + (((t_11236 * t_11236) * t_11236) * num(element(element(l_11229, 3.0), 0.0)))); })), Value(({ double t8802 = ({ double t8801 = ({ double t8800 = (((u_11237 * u_11237) * u_11237) * num(element(element(l_11229, 0.0), 1.0))); (t8800 + ((((3.0 * u_11237) * u_11237) * t_11236) * num(element(element(l_11229, 1.0), 1.0)))); }); (t8801 + ((((3.0 * u_11237) * t_11236) * t_11236) * num(element(element(l_11229, 2.0), 1.0)))); }); (t8802 + (((t_11236 * t_11236) * t_11236) * num(element(element(l_11229, 3.0), 1.0)))); }))});
}
// function 26567
Value w667(const Call& c) { (void)c;     Value l_11284 = c[0]; 
return get(l_11284, NM(337), SITE(5838));
}
// lines 30209
Value w816(const Call& c) { (void)c; Value self = c.self;  const Value c2_12408 = c.fn->held_()[0]; const Value css12_12410 = c.fn->held_()[1]; const Value mixc16_12411 = c.fn->held_()[2]; const Value line8_12416 = c.fn->held_()[3];  Value p_12440 = c[0]; Value t12826 = c[1]; if (t12826.undef()) t12826 = Value(0.8); Value w_12441 = t12826; Value t12827 = c[2]; if (t12827.undef()) t12827 = Value(0.7); Value al_12442 = t12827; Value col_12443 = c[3]; 
(void)({ const Value t12828 = c2_12408; invoke(t12828, NM(159), SITE(8219), nullptr, uint32_t(0)); });
for (Walk t12829(p_12440); t12829.next();) { Value l_12444 = t12829.now();
(void)({ const Value t12830 = l_12444; ({ const Value t12831[] = {Value(function(w817, "", 2, {c2_12408, self}, 2))}; invoke(t12830, NM(21), SITE(8220), t12831, uint32_t(1)); }); });
}
(void)({ const Value t12835 = ({ const Value t12832[] = {({ const Value t12834 = col_12443; truthy(t12834) ? t12834 : ({ const Value t12833[] = {line8_12416, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc16_12411, undefined, t12833, uint32_t(3)); }); }), al_12442}; call(css12_12410, undefined, t12832, uint32_t(2)); }); set(c2_12408, NM(158), t12835, SITE(8221)); t12835; });
(void)({ const Value t12836 = w_12441; set(c2_12408, NM(162), t12836, SITE(8222)); t12836; });
(void)({ const Value t12837 = c2_12408; invoke(t12837, NM(163), SITE(8223), nullptr, uint32_t(0)); });
return undefined;
}
// function 31864
Value w977(const Call& c) { (void)c;     Value S37_13018 = c[0]; 
return ({ Obj* t14911 = object(4); copyInto(t14911, ({ const Value t14912 = S37_13018; ({ const Value t14913[] = {({ const Value t14914 = S37_13018; ({ const Value t14915[] = {TX(672), TX(886), TX(718)}; invoke(t14914, NM(919), SITE(9487), t14915, uint32_t(3)); }); })}; invoke(t14912, NM(909), SITE(9488), t14913, uint32_t(1)); }); })); t14911->put(NM(141), Value(1.0)); t14911->put(NM(140), Value(1.0)); t14911->put(NM(667), Value(1.0)); Value{t14911}; });
}
// wild 32634
Value f1101(Value P14_13279) { Globals& G = *now_; 
(void)({ const Value t16535[] = {TX(1068), Value(2.0), made(SHAPE(217), {G.NM_1108, TX(678), Value(1.0), TX(40)}), Value(function(w1102, "", 1, {}, 0))}; call(P14_13279, undefined, t16535, uint32_t(4)); });
(void)({ const Value t16536[] = {TX(1069), Value(2.0), made(SHAPE(218), {G.NM_1108, listed({TX(62), TX(669), TX(678)}), Value(5.0)}), Value(function(w1103, "", 1, {}, 0))}; call(P14_13279, undefined, t16536, uint32_t(4)); });
(void)({ const Value t16537[] = {TX(1070), Value(2.0), made(SHAPE(218), {G.NM_1108, listed({TX(62), TX(669), TX(678)}), Value(4.0)}), Value(function(w1110, "", 1, {}, 0))}; call(P14_13279, undefined, t16537, uint32_t(4)); });
(void)({ const Value t16538[] = {TX(1071), Value(2.0), made(SHAPE(218), {G.NM_1108, listed({TX(62), TX(678), TX(669)}), Value(4.0)}), Value(function(w1112, "", 1, {}, 0))}; call(P14_13279, undefined, t16538, uint32_t(4)); });
(void)({ const Value t16539[] = {TX(1072), Value(2.0), made(SHAPE(219), {G.NM_1108, listed({TX(62), TX(669), TX(678)}), Value(5.0), Value(function(w1120, "when", 1, {}, 2))}), Value(function(w1121, "", 1, {}, 0))}; call(P14_13279, undefined, t16539, uint32_t(4)); });
(void)({ const Value t16540[] = {TX(1073), Value(2.0), made(SHAPE(218), {G.NM_1108, listed({TX(678), TX(62), TX(669)}), Value(6.0)}), Value(function(w1122, "", 1, {}, 0))}; call(P14_13279, undefined, t16540, uint32_t(4)); });
(void)({ const Value t16541[] = {TX(1074), Value(2.0), made(SHAPE(218), {G.NM_1108, listed({TX(62), TX(669)}), Value(4.0)}), Value(function(w1124, "", 1, {}, 0))}; call(P14_13279, undefined, t16541, uint32_t(4)); });
(void)({ const Value t16542[] = {TX(1075), Value(2.0), made(SHAPE(218), {G.NM_1108, listed({TX(62), TX(678)}), Value(3.0)}), Value(function(w1125, "", 1, {}, 0))}; call(P14_13279, undefined, t16542, uint32_t(4)); });
(void)({ const Value t16543[] = {TX(1076), Value(2.0), made(SHAPE(218), {G.NM_1108, listed({TX(62), TX(678), TX(669)}), Value(7.0)}), Value(function(w1126, "", 1, {}, 0))}; call(P14_13279, undefined, t16543, uint32_t(4)); });
(void)({ const Value t16544[] = {TX(1077), Value(2.0), made(SHAPE(220), {G.NM_1108, TX(1078), Value(4.0), TX(40)}), Value(function(w1130, "", 1, {}, 0))}; call(P14_13279, undefined, t16544, uint32_t(4)); });
(void)({ const Value t16545[] = {TX(1079), Value(2.0), made(SHAPE(221), {G.NM_1108, listed({TX(678), TX(669), TX(62)}), Value(6.0), Value(false)}), Value(function(w1131, "", 1, {}, 0))}; call(P14_13279, undefined, t16545, uint32_t(4)); });
(void)({ const Value t16546[] = {TX(1080), Value(2.0), made(SHAPE(217), {G.NM_1108, TX(678), Value(1.0), TX(40)}), Value(function(w1132, "", 1, {}, 0))}; call(P14_13279, undefined, t16546, uint32_t(4)); });
(void)({ const Value t16547[] = {TX(1081), Value(2.0), made(SHAPE(222), {G.NM_1108, TX(678), Value(1.0), TX(40), Value(true)}), Value(function(w1133, "", 1, {}, 0))}; call(P14_13279, undefined, t16547, uint32_t(4)); });
(void)({ const Value t16548[] = {TX(1082), Value(2.0), made(SHAPE(217), {G.NM_1108, TX(678), Value(1.0), TX(40)}), Value(function(w1135, "", 1, {}, 0))}; call(P14_13279, undefined, t16548, uint32_t(4)); });
(void)({ const Value t16549[] = {TX(1083), Value(2.0), made(SHAPE(174), {listed({TX(34), TX(33)}), listed({TX(669), TX(678), TX(62)}), Value(5.0), Value(true)}), Value(function(w1136, "", 1, {}, 0))}; call(P14_13279, undefined, t16549, uint32_t(4)); });
(void)({ const Value t16550[] = {TX(1084), Value(2.0), made(SHAPE(223), {G.NM_1108, listed({TX(662), TX(62), TX(669)}), Value(4.0), Value(true)}), Value(function(w1142, "", 1, {}, 0))}; call(P14_13279, undefined, t16550, uint32_t(4)); });
(void)({ const Value t16551[] = {TX(1085), Value(2.0), made(SHAPE(218), {G.NM_1108, listed({TX(678), TX(62)}), Value(4.0)}), Value(function(w1145, "", 1, {}, 0))}; call(P14_13279, undefined, t16551, uint32_t(4)); });
(void)({ const Value t16552[] = {TX(1086), Value(2.0), made(SHAPE(224), {listed({TX(33), TX(35)}), listed({TX(62), TX(662), TX(669)}), Value(4.0), Value(true), Value(true)}), Value(function(w1146, "", 1, {}, 0))}; call(P14_13279, undefined, t16552, uint32_t(4)); });
(void)({ const Value t16553[] = {TX(1087), Value(3.0), made(SHAPE(225), {G.NM_1108, TX(62), Value(1.0), TX(40), TX(1088), Value(true)}), Value(function(w1154, "", 1, {}, 0))}; call(P14_13279, undefined, t16553, uint32_t(4)); });
(void)({ const Value t16554[] = {TX(1089), Value(3.0), made(SHAPE(225), {G.NM_1108, TX(678), Value(1.0), TX(40), TX(1088), Value(true)}), Value(function(w1174, "", 1, {}, 0))}; call(P14_13279, undefined, t16554, uint32_t(4)); });
(void)({ const Value t16555[] = {TX(1090), Value(3.0), made(SHAPE(226), {G.NM_1108, listed({TX(669), TX(678), TX(62)}), Value(6.0), TX(1091)}), Value(function(w1177, "", 1, {}, 0))}; call(P14_13279, undefined, t16555, uint32_t(4)); });
(void)({ const Value t16556[] = {TX(1092), Value(3.0), made(SHAPE(227), {G.NM_1108, TX(678), Value(1.0), TX(40), TX(1088)}), Value(function(w1178, "", 1, {}, 0))}; call(P14_13279, undefined, t16556, uint32_t(4)); });
(void)({ const Value t16557[] = {TX(1093), Value(3.0), made(SHAPE(227), {G.NM_1108, TX(62), Value(1.0), TX(40), TX(1088)}), Value(function(w1179, "", 1, {}, 0))}; call(P14_13279, undefined, t16557, uint32_t(4)); });
(void)({ const Value t16558[] = {TX(1094), Value(3.0), made(SHAPE(226), {G.NM_1108, listed({TX(678), TX(62), TX(669)}), Value(5.0), TX(1088)}), Value(function(w1181, "", 1, {}, 0))}; call(P14_13279, undefined, t16558, uint32_t(4)); });
(void)({ const Value t16559[] = {TX(1095), Value(3.0), made(SHAPE(226), {G.NM_1108, listed({TX(62), TX(678)}), Value(5.0), TX(1088)}), Value(function(w1182, "", 1, {}, 0))}; call(P14_13279, undefined, t16559, uint32_t(4)); });
(void)({ const Value t16560[] = {TX(1096), Value(3.0), made(SHAPE(227), {G.NM_1108, TX(699), Value(1.0), TX(40), TX(1088)}), Value(function(w1183, "", 1, {}, 0))}; call(P14_13279, undefined, t16560, uint32_t(4)); });
(void)({ const Value t16561[] = {TX(1097), Value(3.0), made(SHAPE(102), {listed({TX(53)}), listed({TX(62), TX(678)}), Value(6.0)}), Value(function(w1185, "", 1, {}, 0))}; call(P14_13279, undefined, t16561, uint32_t(4)); });
(void)({ const Value t16562[] = {TX(1098), Value(3.0), made(SHAPE(174), {listed({TX(53)}), listed({TX(678), TX(62)}), Value(7.0), Value(false)}), Value(function(w1190, "", 1, {}, 0))}; call(P14_13279, undefined, t16562, uint32_t(4)); });
(void)({ const Value t16563[] = {TX(1099), Value(3.0), made(SHAPE(122), {listed({TX(53)}), TX(699), Value(1.0)}), Value(function(w1198, "", 1, {}, 0))}; call(P14_13279, undefined, t16563, uint32_t(4)); });
(void)({ const Value t16564[] = {TX(1100), Value(3.0), made(SHAPE(228), {listed({TX(33)}), TX(62), Value(1.0), TX(40), Value(12.0)}), Value(function(w1205, "", 1, {}, 0))}; call(P14_13279, undefined, t16564, uint32_t(4)); });
(void)({ const Value t16565[] = {TX(1101), Value(3.0), made(SHAPE(102), {listed({TX(33)}), listed({TX(678), TX(62)}), Value(6.0)}), Value(function(w1209, "", 1, {}, 0))}; call(P14_13279, undefined, t16565, uint32_t(4)); });
(void)({ const Value t16566[] = {TX(1102), Value(3.0), made(SHAPE(102), {listed({TX(42), TX(34)}), listed({TX(662), TX(62), TX(669)}), Value(6.0)}), Value(function(w1211, "", 1, {}, 0))}; call(P14_13279, undefined, t16566, uint32_t(4)); });
(void)({ const Value t16567[] = {TX(1103), Value(3.0), made(SHAPE(102), {listed({TX(34), TX(35), TX(42), TX(53)}), listed({TX(678), TX(62)}), Value(7.0)}), Value(function(w1214, "", 1, {}, 0))}; call(P14_13279, undefined, t16567, uint32_t(4)); });
(void)({ const Value t16568[] = {TX(1104), Value(3.0), made(SHAPE(174), {listed({TX(70), TX(653)}), listed({TX(62), TX(678)}), Value(7.0), Value(false)}), Value(function(w1217, "", 1, {}, 0))}; call(P14_13279, undefined, t16568, uint32_t(4)); });
(void)({ const Value t16569[] = {TX(1105), Value(3.0), made(SHAPE(148), {listed({TX(70)}), TX(678), Value(1.0), TX(40)}), Value(function(w1223, "", 1, {}, 0))}; call(P14_13279, undefined, t16569, uint32_t(4)); });
(void)({ const Value t16570[] = {TX(1106), Value(3.0), made(SHAPE(122), {listed({TX(70)}), listed({TX(678), TX(662), TX(669)}), Value(1.0)}), Value(function(w1228, "", 1, {}, 0))}; call(P14_13279, undefined, t16570, uint32_t(4)); });
(void)({ const Value t16571[] = {TX(311), Value(3.0), made(SHAPE(229), {G.NM_1108, TX(678), Value(1.0), TX(1088), Value(true)}), Value(function(w1231, "", 1, {}, 0))}; call(P14_13279, undefined, t16571, uint32_t(4)); });
(void)({ const Value t16572[] = {TX(1107), Value(3.0), made(SHAPE(179), {listed({TX(55)}), listed({TX(678), TX(62)}), Value(5.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1237, "", 1, {}, 0))}; call(P14_13279, undefined, t16572, uint32_t(4)); });
return undefined;
}
// function 33542
Value w1203(const Call& c) { (void)c;   const Value S37_13508 = c.fn->held_()[0];  Value a2_13514 = c[0]; 
return ({ const Value t18558 = Value(function(w1204, "", 0, {S37_13508, a2_13514}, 0)); call(t18558, undefined, nullptr, uint32_t(0)); });
}
// function 34040
static Sleeper g1258(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13647 = c[0]; 
Value a2_13648 = ({ const Value t19460 = S37_13647; ({ const Value t19461[] = {({ const Value t19462 = S37_13647; ({ const Value t19463[] = {TX(689), TX(672), TX(886)}; invoke(t19462, NM(919), SITE(12577), t19463, uint32_t(3)); }); }), ({ const Value t19464 = S37_13647; ({ const Value t19465[] = {TX(12), TX(9)}; invoke(t19464, NM(919), SITE(12578), t19465, uint32_t(2)); }); })}; invoke(t19460, NM(920), SITE(12579), t19461, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19466 = a2_13648; ({ const Value t19467[] = {add(get(G.WC_1083, NM(96), SITE(12580)), Value(0.85)), get(G.Z_1125, NM(341), SITE(12581))}; invoke(t19466, NM(918), SITE(12582), t19467, uint32_t(2)); }); })});
(void)({ const double t19468 = (-1.0); set(a2_13648, NM(114), Value(t19468), SITE(12583)); t19468; });
(void)(co_await Each{({ const Value t19469 = a2_13648; ({ const Value t19470[] = {TX(180), Value(2.0)}; invoke(t19469, NM(922), SITE(12584), t19470, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19471 = a2_13648; ({ const Value t19472[] = {TX(675), ({ const Value t19473 = S37_13647; ({ const Value t19474[] = {Value(7.0), Value(12.0)}; invoke(t19473, NM(115), SITE(12585), t19474, uint32_t(2)); }); }), made(SHAPE(104), {TX(764)})}; invoke(t19471, NM(922), SITE(12586), t19472, uint32_t(3)); }); })});
(void)({ const Value t19475 = S37_13647; ({ const Value t19476[] = {TX(983), Value((-26.0)), a2_13648}; invoke(t19475, NM(902), SITE(12587), t19476, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19477 = a2_13648; ({ const Value t19478[] = {TX(788), Value(1.8)}; invoke(t19477, NM(922), SITE(12588), t19478, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19479 = a2_13648; ({ const Value t19480[] = {TX(692), Value(1.6), made(SHAPE(104), {TX(781)})}; invoke(t19479, NM(922), SITE(12589), t19480, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19481 = a2_13648; invoke(t19481, NM(924), SITE(12590), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1258(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1258(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// r 36799
Value f1465(Value n3_14269, Value P14_14254) { Globals& G = *now_; 
return ({ const Value t23196[] = {({ const Value t23197 = get(P14_14254, NM(106), SITE(15008)); truthy(t23197) ? t23197 : Value(1.0); }), n3_14269}; call(G.hash_224, undefined, t23196, uint32_t(2)); });
}
// head6 39369
Value f1500(Value f3_14546, Value c2_14489, Value q2_14495, double turn5_14514, double bob_14508) { 
return f1499(Value(function(w1501, "", 0, {c2_14489, q2_14495, Value(turn5_14514), f3_14546}, 2)), c2_14489, bob_14508);
}
// tube 41137
Value f1548(Value q2_14954, Value d_14955, double s2_14956, Value slab2_14957, double dim12_14958) { Globals& G = *now_; if (missing(slab2_14957)) slab2_14957 = Value(1.0); if (missing(dim12_14958)) dim12_14958 = 1.0; 
Value m3_14959 = ({ const Value t24709 = G.kept3_1239; ({ const Value t24710[] = {q2_14954}; invoke(t24709, NM(176), SITE(16208), t24710, uint32_t(1)); }); });
if (({ Value t24711 = m3_14959; !equal(t24711, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t24712 = G.kept3_1239; ({ const Value t24713[] = {q2_14954}; invoke(t24712, NM(496), SITE(16209), t24713, uint32_t(1)); }); });
(void)({ const Value t24714 = G.kept3_1239; ({ const Value t24715[] = {q2_14954, m3_14959}; invoke(t24714, NM(179), SITE(16210), t24715, uint32_t(2)); }); });
return m3_14959;
}
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
double x02_14960 = (num(element(get(d_14955, NM(503), SITE(16211)), 0.0)) - 45.0); double high4_14961 = ({ double t24718 = ({ Value t24717 = ({ const Value t24716 = get(d_14955, NM(1001), SITE(16212)); truthy(t24716) ? t24716 : Value(0.0); }); Jmax(num(t24717), num(get(d_14955, NM(428), SITE(16213)))); }); (t24718 + (truthy(get(d_14955, NM(769), SITE(16214))) ? 160.0 : 25.0)); }); double W8_14962 = std::ceil((((num(element(get(d_14955, NM(503), SITE(16215)), 1.0)) - x02_14960) + 45.0) * s2_14956)); double H6_14963 = std::ceil(((high4_14961 + 25.0) * s2_14956)); Value c2_14964 = ({ const Value t24719 = global(NM(5), SITE(16216)); ({ const Value t24720[] = {TX(18)}; invoke(t24719, NM(39), SITE(16217), t24720, uint32_t(1)); }); });
(void)({ const double t24721 = W8_14962; set(c2_14964, NM(27), Value(t24721), SITE(16218)); t24721; });
(void)({ const double t24722 = H6_14963; set(c2_14964, NM(40), Value(t24722), SITE(16219)); t24722; });
Value x_14965 = ({ const Value t24723 = c2_14964; ({ const Value t24724[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t24723, NM(41), SITE(16220), t24724, uint32_t(2)); }); });
(void)({ const Value t24725 = x_14965; ({ const Value t24726[] = {Value(s2_14956), Value(0.0), Value(0.0), Value((-s2_14956)), Value(((-x02_14960) * s2_14956)), Value((high4_14961 * s2_14956))}; invoke(t24725, NM(1039), SITE(16221), t24726, uint32_t(6)); }); });
(void)({ const Value t24727 = TX(1357); set(x_14965, NM(25), t24727, SITE(16222)); t24727; });
(void)({ const Value t24728 = x_14965; ({ const Value t24729[] = {q2_14954}; invoke(t24728, NM(161), SITE(16223), t24729, uint32_t(1)); }); });
Value M7_14966 = get(({ const Value t24730 = x_14965; ({ const Value t24731[] = {Value(0.0), Value(0.0), Value(W8_14962), Value(H6_14963)}; invoke(t24730, NM(1040), SITE(16224), t24731, uint32_t(4)); }); }), NM(629), SITE(16225));
double a2_14967 = W8_14962; double b_14968 = 0.0; double t_14969 = H6_14963; double e_14970 = 0.0;
{ double y_14982 = 0.0;
for (; (y_14982 < H6_14963); (y_14982 = (y_14982 + 1.0))) {
{ double z_14983 = 0.0;
for (; (z_14983 < W8_14962); (z_14983 = (z_14983 + 1.0))) {
if (less(element(M7_14966, ((({ double t24734 = (y_14982 * W8_14962); (t24734 + z_14983); }) * 4.0) + 3.0)), Value(20.0), 1)) {
{
if (({ double t24735 = z_14983; (t24735 < a2_14967); })) {
(void)(a2_14967 = z_14983);
}
if (({ double t24736 = z_14983; (t24736 > b_14968); })) {
(void)(b_14968 = z_14983);
}
if (({ double t24737 = y_14982; (t24737 < t_14969); })) {
(void)(t_14969 = y_14982);
}
(void)(e_14970 = y_14982);
}
}
} }
} }
if ((({ double t24738 = b_14968; (t24738 <= a2_14967); }) || ({ double t24739 = e_14970; (t24739 <= t_14969); }))) {
{
(void)({ const Value t24740 = G.kept3_1239; ({ const Value t24741[] = {q2_14954, null}; invoke(t24740, NM(179), SITE(16226), t24741, uint32_t(2)); }); });
return null;
}
}
double w_14971 = (({ double t24742 = b_14968; (t24742 - a2_14967); }) + 1.0); double h4_14972 = (({ double t24743 = e_14970; (t24743 - t_14969); }) + 1.0); Value F6_14973 = ({ const Value t24744[] = {Value((w_14971 * h4_14972))}; construct(global(NM(510), SITE(16227)), t24744, uint32_t(1)); }); Value G16_14974 = ({ const Value t24745[] = {Value((w_14971 * h4_14972))}; construct(global(NM(510), SITE(16228)), t24745, uint32_t(1)); }); Value row7_14975 = ({ const Value t24746[] = {Value(w_14971)}; construct(global(NM(510), SITE(16229)), t24746, uint32_t(1)); }); double n3_14976 = Jmax(1.0, Jround((1.2 * s2_14956)));
{ double z_14984 = 0.0;
for (; (z_14984 < w_14971); (z_14984 = (z_14984 + 1.0))) {
{ double y_14985 = 0.0;
for (; (y_14985 < h4_14972); (y_14985 = (y_14985 + 1.0))) {
{
if (less(element(M7_14966, ((({ double t24751 = ({ double t24750 = (({ double t24749 = y_14985; (t24749 + t_14969); }) * W8_14962); (t24750 + z_14984); }); (t24751 + a2_14967); }) * 4.0) + 3.0)), Value(100.0), 2)) {
continue;
}
double k_14986 = y_14985;
while (((k_14986 < h4_14972) && less(element(M7_14966, ((({ double t24754 = ({ double t24753 = (({ double t24752 = k_14986; (t24752 + t_14969); }) * W8_14962); (t24753 + z_14984); }); (t24754 + a2_14967); }) * 4.0) + 3.0)), Value(100.0), 1))) {
(k_14986 = (k_14986 + 1.0));
}
double l_14987 = ({ double t24755 = k_14986; (t24755 - y_14985); }); Value one8_14988 = ({ const Value t24756[] = {Value(((l_14987 / s2_14956) / 7.0)), Value(0.25), Value(1.0)}; call(G.clamp7_1232, undefined, t24756, uint32_t(3)); });
{ double j_14989 = y_14985;
for (; ({ double t24758 = j_14989; (t24758 < k_14986); }); (j_14989 = (j_14989 + 1.0))) {
{
double u_14990 = (1.0 - ((2.0 * (({ double t24759 = j_14989; (t24759 - y_14985); }) + 0.5)) / l_14987));
(void)({ double t24763 = ({ double t24761 = (j_14989 * w_14971); (t24761 + z_14984); }); ({ const double t24762 = ({ double t24760 = ((num(one8_14988) * ((u_14990 > 0.0) ? 82.0 : 74.0)) * Jsign(u_14990)); (t24760 * Jpow(std::fabs(u_14990), (1.15 * num(slab2_14957)))); }); put(F6_14973, Value(t24763), Value(t24762)); t24762; }); });
(void)({ const double t24765 = 1.0; put(G16_14974, Value(({ double t24764 = (j_14989 * w_14971); (t24764 + z_14984); })), Value(t24765)); t24765; });
}
} }
(void)(y_14985 = k_14986);
}
} }
} }
{ double y_14991 = 0.0;
for (; (y_14991 < h4_14972); (y_14991 = (y_14991 + 1.0))) {
{
Value f3_14992 = ({ const Value t24767 = F6_14973; ({ const Value t24768[] = {Value((y_14991 * w_14971)), Value(((y_14991 * w_14971) + w_14971))}; invoke(t24767, NM(286), SITE(16230), t24768, uint32_t(2)); }); }); Value g_14993 = ({ const Value t24769 = G16_14974; ({ const Value t24770[] = {Value((y_14991 * w_14971)), Value(((y_14991 * w_14971) + w_14971))}; invoke(t24769, NM(286), SITE(16231), t24770, uint32_t(2)); }); });
(void)({ const Value t24771 = row7_14975; ({ const Value t24772[] = {f3_14992}; invoke(t24771, NM(179), SITE(16232), t24772, uint32_t(1)); }); });
(void)({ const Value t24773[] = {row7_14975, Value(w_14971), Value((2.0 * n3_14976))}; call(G.blur_1238, undefined, t24773, uint32_t(3)); });
(void)({ const Value t24774 = f3_14992; ({ const Value t24775[] = {row7_14975}; invoke(t24774, NM(179), SITE(16233), t24775, uint32_t(1)); }); });
(void)({ const Value t24776 = row7_14975; ({ const Value t24777[] = {g_14993}; invoke(t24776, NM(179), SITE(16234), t24777, uint32_t(1)); }); });
(void)({ const Value t24778[] = {row7_14975, Value(w_14971), Value((2.0 * n3_14976))}; call(G.blur_1238, undefined, t24778, uint32_t(3)); });
{ double z_14994 = 0.0;
for (; (z_14994 < w_14971); (z_14994 = (z_14994 + 1.0))) {
(void)({ double t24782 = z_14994; ({ const double t24781 = (less(element(row7_14975, z_14994), Value(0.02), 1) ? ({ Value t24780 = element(f3_14992, z_14994); (num(t24780) / num(element(row7_14975, z_14994))); }) : 0.0); put(f3_14992, Value(t24782), Value(t24781)); t24781; }); });
} }
}
} }
Value light4_14977 = ({ const Value t24783[] = {Value(w_14971), Value(h4_14972)}; construct(global(NM(1033), SITE(16235)), t24783, uint32_t(2)); }); Value shade8_14978 = ({ const Value t24784[] = {Value(w_14971), Value(h4_14972)}; construct(global(NM(1033), SITE(16236)), t24784, uint32_t(2)); }); Value L3_14979 = get(light4_14977, NM(629), SITE(16237)); Value D9_14980 = get(shade8_14978, NM(629), SITE(16238));
{ double y_14995 = 0.0;
for (; (y_14995 < h4_14972); (y_14995 = (y_14995 + 1.0))) {
{ double z_14996 = 0.0;
for (; (z_14996 < w_14971); (z_14996 = (z_14996 + 1.0))) {
{
Value A3_14997 = element(M7_14966, ((({ double t24789 = ({ double t24788 = (({ double t24787 = y_14995; (t24787 + t_14969); }) * W8_14962); (t24788 + z_14996); }); (t24789 + a2_14967); }) * 4.0) + 3.0)); double k_14998 = (({ double t24790 = (y_14995 * w_14971); (t24790 + z_14996); }) * 4.0);
if (!truthy(A3_14997)) {
continue;
}
const Value t24793 = listOf(({ const Value t24791[] = {element(F6_14973, ({ double t24792 = (y_14995 * w_14971); (t24792 + z_14996); })), Value(dim12_14958)}; call(G.lamp2_1245, undefined, t24791, uint32_t(2)); })); Value p_14999 = element(t24793, 0.0); Value q3_15000 = element(t24793, 1.0);
(void)({ const double t24796 = ({ const double t24795 = ({ const double t24794 = 255.0; put(L3_14979, Value((k_14998 + 2.0)), Value(t24794)); t24794; }); put(L3_14979, Value((k_14998 + 1.0)), Value(t24795)); t24795; }); put(L3_14979, Value(k_14998), Value(t24796)); t24796; });
(void)({ const double t24797 = (num(A3_14997) * num(p_14999)); put(L3_14979, Value((k_14998 + 3.0)), Value(t24797)); t24797; });
(void)({ const double t24798 = 3.0; put(D9_14980, Value(k_14998), Value(t24798)); t24798; });
(void)({ const double t24799 = 5.0; put(D9_14980, Value((k_14998 + 1.0)), Value(t24799)); t24799; });
(void)({ const double t24800 = 8.0; put(D9_14980, Value((k_14998 + 2.0)), Value(t24800)); t24800; });
(void)({ const double t24801 = (num(A3_14997) * num(q3_15000)); put(D9_14980, Value((k_14998 + 3.0)), Value(t24801)); t24801; });
}
} }
} }

(void)(m3_14959 = made(SHAPE(292), {f1549(light4_14977, w_14971, h4_14972), f1549(shade8_14978, w_14971, h4_14972), Value((x02_14960 + (a2_14967 / s2_14956))), Value((high4_14961 - (t_14969 / s2_14956))), Value((w_14971 / s2_14956)), Value((h4_14972 / s2_14956)), Value(1.0)}));
(void)({ const Value t24802 = G.kept3_1239; ({ const Value t24803[] = {q2_14954, m3_14959}; invoke(t24802, NM(179), SITE(16239), t24803, uint32_t(2)); }); });
(void)call(G.room_1242, undefined, nullptr, uint32_t(0));
return m3_14959;
}
// curve7 44205
Value f1575(Value pts3_15216, Value loop2_15217, Value go4_15166, Value p_15156) { 
Value n3_15218 = lengthOf(pts3_15216, SITE(16591));
if (!truthy(n3_15218)) {
return undefined;
}
Value m3_15220 = (truthy(loop2_15217) ? n3_15218 : Value((num(n3_15218) - 1.0)));

Value s2_15222 = element(pts3_15216, 0.0);
if (truthy(({ const Value t25273 = loop2_15217; !truthy(t25273) ? t25273 : get(s2_15222, NM(126), SITE(16592)); }))) {
{
Value e_15230 = f1576((num(n3_15218) - 1.0), loop2_15217, pts3_15216, n3_15218); double f3_15231 = ({ double t25276 = ({ Value t25274 = get(s2_15222, NM(8), SITE(16593)); (num(t25274) - num(get(e_15230, NM(8), SITE(16594)))); }); std::atan2(t25276, ({ Value t25275 = get(s2_15222, NM(7), SITE(16595)); (num(t25275) - num(get(e_15230, NM(7), SITE(16596)))); })); }); double g_15232 = (({ double t25279 = ({ Value t25277 = get(f1576(1.0, loop2_15217, pts3_15216, n3_15218), NM(8), SITE(16597)); (num(t25277) - num(get(s2_15222, NM(8), SITE(16598)))); }); std::atan2(t25279, ({ Value t25278 = get(f1576(1.0, loop2_15217, pts3_15216, n3_15218), NM(7), SITE(16599)); (num(t25278) - num(get(s2_15222, NM(7), SITE(16600)))); })); }) - f3_15231);
(void)({ Arr* t25280 = array(1); spread(t25280, ({ Value t25289 = f1576(1.0, loop2_15217, pts3_15216, n3_15218); f1577(s2_15222, t25289, ({ double t25287 = (num(get(s2_15222, NM(126), SITE(16601))) * std::fabs(std::tan((std::atan2(std::sin(g_15232), std::cos(g_15232)) / 2.0)))); double t25288 = (0.5 * ({ double t25283 = ({ Value t25281 = get(f1576(1.0, loop2_15217, pts3_15216, n3_15218), NM(7), SITE(16602)); (num(t25281) - num(get(s2_15222, NM(7), SITE(16603)))); }); Jhypot(t25283, ({ Value t25282 = get(f1576(1.0, loop2_15217, pts3_15216, n3_15218), NM(8), SITE(16604)); (num(t25282) - num(get(s2_15222, NM(8), SITE(16605)))); })); })); Jmin(Jmin(t25287, t25288), (0.5 * ({ double t25286 = ({ Value t25284 = get(e_15230, NM(7), SITE(16606)); (num(t25284) - num(get(s2_15222, NM(7), SITE(16607)))); }); Jhypot(t25286, ({ Value t25285 = get(e_15230, NM(8), SITE(16608)); (num(t25285) - num(get(s2_15222, NM(8), SITE(16609)))); })); }))); })); })); const Value t25280r = call(go4_15166, undefined, t25280->a, uint32_t(t25280->n)); keep(t25280); t25280r; });
}
} else {
(void)({ const Value t25290[] = {get(s2_15222, NM(7), SITE(16610)), get(s2_15222, NM(8), SITE(16611))}; call(go4_15166, undefined, t25290, uint32_t(2)); });
}
double i_15223 = 0.0;
if (truthy(({ const Value t25294 = ({ const Value t25291 = loop2_15217; !truthy(t25291) ? t25291 : Value(!truthy(get(s2_15222, NM(128), SITE(16612)))); }); !truthy(t25294) ? t25294 : Value(!truthy(({ const Value t25292 = pts3_15216; ({ const Value t25293[] = {Value(function(w1578, "", 1, {}, 2))}; invoke(t25292, NM(55), SITE(16613), t25293, uint32_t(1)); }); }))); }))) {
{
(void)f1568(p_15156, ({ Arr* t25295 = array(2); spread(t25295, pts3_15216); t25295->push(s2_15222); Value{t25295}; }), Value(true));
return undefined;
}
}
if (truthy(({ const Value t25296 = loop2_15217; !truthy(t25296) ? t25296 : Value(!truthy(get(s2_15222, NM(128), SITE(16614)))); }))) {
{
while (!truthy(get(element(pts3_15216, i_15223), NM(128), SITE(16615)))) {
(i_15223 = (i_15223 + 1.0));
}
(void)({ const Value t25297 = p_15156; ({ const Value t25298[] = {get(element(pts3_15216, i_15223), NM(7), SITE(16616)), get(element(pts3_15216, i_15223), NM(8), SITE(16617))}; invoke(t25297, NM(166), SITE(16618), t25298, uint32_t(2)); }); });
}
}
{ Value e_15234 = add(Value(i_15223), m3_15220);
for (; less(Value(i_15223), e_15234, 0); ) {
{
Value a2_15235 = f1576(i_15223, loop2_15217, pts3_15216, n3_15218); Value b_15236 = f1576((i_15223 + 1.0), loop2_15217, pts3_15216, n3_15218); Value nxt_15237 = (truthy(({ const Value t25300 = loop2_15217; truthy(t25300) ? t25300 : Value(less(Value((i_15223 + 2.0)), n3_15218, 0)); })) ? f1576((i_15223 + 2.0), loop2_15217, pts3_15216, n3_15218) : null);
if (truthy(get(b_15236, NM(96), SITE(16619)))) {
{
(void)f1569(p_15156, a2_15235, b_15236);
(i_15223 = (i_15223 + 1.0));
continue;
}
}
if (truthy(({ const Value t25301 = get(a2_15235, NM(128), SITE(16620)); !truthy(t25301) ? t25301 : get(b_15236, NM(128), SITE(16621)); }))) {
{
if (truthy(({ const Value t25302 = get(b_15236, NM(126), SITE(16622)); !truthy(t25302) ? t25302 : nxt_15237; }))) {
{
double f3_15239 = ({ double t25305 = ({ Value t25303 = get(b_15236, NM(8), SITE(16623)); (num(t25303) - num(get(a2_15235, NM(8), SITE(16624)))); }); std::atan2(t25305, ({ Value t25304 = get(b_15236, NM(7), SITE(16625)); (num(t25304) - num(get(a2_15235, NM(7), SITE(16626)))); })); });
double g_15240 = (({ double t25308 = ({ Value t25306 = get(nxt_15237, NM(8), SITE(16627)); (num(t25306) - num(get(b_15236, NM(8), SITE(16628)))); }); std::atan2(t25308, ({ Value t25307 = get(nxt_15237, NM(7), SITE(16629)); (num(t25307) - num(get(b_15236, NM(7), SITE(16630)))); })); }) - f3_15239);
(void)(g_15240 = ({ double t25309 = std::sin(g_15240); std::atan2(t25309, std::cos(g_15240)); }));
double m4_15241 = ({ double t25317 = ({ Value t25310 = get(b_15236, NM(126), SITE(16631)); (num(t25310) * std::fabs(std::tan((g_15240 / 2.0)))); }); double t25318 = (0.5 * ({ double t25313 = ({ Value t25311 = get(b_15236, NM(7), SITE(16632)); (num(t25311) - num(get(a2_15235, NM(7), SITE(16633)))); }); Jhypot(t25313, ({ Value t25312 = get(b_15236, NM(8), SITE(16634)); (num(t25312) - num(get(a2_15235, NM(8), SITE(16635)))); })); })); Jmin(Jmin(t25317, t25318), (0.5 * ({ double t25316 = ({ Value t25314 = get(nxt_15237, NM(7), SITE(16636)); (num(t25314) - num(get(b_15236, NM(7), SITE(16637)))); }); Jhypot(t25316, ({ Value t25315 = get(nxt_15237, NM(8), SITE(16638)); (num(t25315) - num(get(b_15236, NM(8), SITE(16639)))); })); }))); }); const Value t25319 = listOf(f1577(b_15236, a2_15235, m4_15241)); Value x_15242 = element(t25319, 0.0); Value y_15243 = element(t25319, 1.0); const Value t25320 = listOf(f1577(b_15236, nxt_15237, m4_15241)); Value u_15244 = element(t25320, 0.0); Value v_15245 = element(t25320, 1.0);
(void)({ const Value t25321 = p_15156; ({ const Value t25322[] = {x_15242, y_15243}; invoke(t25321, NM(165), SITE(16640), t25322, uint32_t(2)); }); });
(void)({ Value t25323 = made(SHAPE(79), {x_15242, y_15243}); f1569(p_15156, t25323, made(SHAPE(299), {u_15244, v_15245, Value(std::tan((g_15240 / 4.0)))})); });
}
} else {
(void)({ const Value t25324 = p_15156; ({ const Value t25325[] = {get(b_15236, NM(7), SITE(16641)), get(b_15236, NM(8), SITE(16642))}; invoke(t25324, NM(165), SITE(16643), t25325, uint32_t(2)); }); });
}
(i_15223 = (i_15223 + 1.0));
continue;
}
}
Value run10_15238 = listed({a2_15235});
do {
(void)({ const Value t25326 = run10_15238; ({ const Value t25327[] = {f1576((i_15223 = (i_15223 + 1.0)), loop2_15217, pts3_15216, n3_15218)}; invoke(t25326, NM(2), SITE(16644), t25327, uint32_t(1)); }); });
} while ((less(Value(i_15223), e_15234, 0) && !truthy(get(f1576(i_15223, loop2_15217, pts3_15216, n3_15218), NM(128), SITE(16645)))));
(void)f1568(p_15156, run10_15238, undefined);
}
} }
return undefined;
}
// level2 48241
double f1727(double q2_16654) { 
return ((q2_16654 < 0.86) ? 0.0 : ((q2_16654 < 1.2) ? 1.2 : ((q2_16654 < 1.7) ? 1.7 : 2.4)));
}
// pace 49129
Value f1758(Value world_16959, Value kind3_16960, Value t_16961) { Globals& G = *now_; 
if (!equal(kind3_16960, Value(4.0))) {
return ({ const Value t29119 = element(G.RATES_1466, kind3_16960); !t29119.none() ? t29119 : Value(1.0); });
}
double day17_16962 = std::floor((num(t_16961) / 24.0)); double h4_16963 = (num(t_16961) - (day17_16962 * 24.0)); Value m3_16964 = ({ const Value t29120 = G.SUNS_1467; ({ const Value t29121[] = {world_16959}; invoke(t29120, NM(176), SITE(19062), t29121, uint32_t(1)); }); }); const Value t29127 = listOf((equal(({ Value t29125; t29125 = ({ const Value t29126 = m3_16964; if (t29126.none()) goto L29124; get(t29126, NM(263), SITE(19064)); }); L29124: t29125; }), Value(day17_16962)) ? get(m3_16964, NM(183), SITE(19063)) : ({ const Value t29122 = Value(function(w1759, "", 1, {world_16959, Value(day17_16962)}, 2)); ({ const Value t29123[] = {f1753(world_16959, day17_16962, 2.0)}; call(t29122, undefined, t29123, uint32_t(1)); }); }))); Value a2_16965 = element(t29127, 0.0); Value b_16966 = element(t29127, 1.0);
if ((equal(a2_16965, null) || equal(b_16966, null))) {
return Value(72.0);
}
Value night11_16967 = add(Value((24.0 - num(b_16966))), a2_16965);
return Value(((less(Value(h4_16963), b_16966, 1) || less(Value(h4_16963), a2_16965, 0)) ? (num(night11_16967) * 6.0) : 30.0));
}
// e0 53078
double f1861(Value X_17679, Value world_17655, Value noise3_17664, Value sd_17668, Value calm2_17674) { Globals& G = *now_; 
return ({ double t30602 = ({ double t30600 = (num(({ const Value t30596[] = {({ const Value t30597 = world_17655; ({ const Value t30598[] = {X_17679}; invoke(t30597, NM(116), SITE(19906), t30598, uint32_t(1)); }); })}; call(G.nearOf_237, undefined, t30596, uint32_t(1)); })) - 0.25); (t30600 - (0.55 * num(({ const Value t30599[] = {sd_17668, Value(1741.0), Value((num(X_17679) / 7.0))}; call(noise3_17664, undefined, t30599, uint32_t(3)); })))); }); (t30602 - ((0.3 * num(({ const Value t30601[] = {sd_17668, Value(1742.0), Value((num(X_17679) / 1.9))}; call(noise3_17664, undefined, t30601, uint32_t(3)); }))) * num(calm2_17674))); });
}
Value w1861(const Call& c) { (void)c; const Value world_17655 = c.fn->held_()[0]; const Value noise3_17664 = c.fn->held_()[1]; const Value sd_17668 = c.fn->held_()[2]; const Value calm2_17674 = c.fn->held_()[3]; return Value(f1861(c[0], world_17655, noise3_17664, sd_17668, calm2_17674)); }
// max12 53207
double f1883(Value k_17816, Value M7_17728, Value Q2_17727) { 
double n3_17817 = 0.0;
{ double i_17818 = 0.0;
for (; less(Value(i_17818), M7_17728, 2); (void)(i_17818 = (i_17818 + 8.0))) {
(void)(n3_17817 = ({ double t30797 = n3_17817; Jmax(t30797, num(element(element(Q2_17727, i_17818), k_17816))); }));
} }
return std::ceil((n3_17817 - 0.02));
}
// function 53212
Value w1884(const Call& c) { Globals& G = *now_; (void)c;   const Value Q2_17727 = c.fn->held_()[0];  Value i_17819 = c[0]; 
return Value((({ Value t30799 = ({ const Value t30798[] = {element(Q2_17727, i_17819)}; call(G.farOf_238, undefined, t30798, uint32_t(1)); }); (num(t30799) - num(get(element(Q2_17727, i_17819), NM(337), SITE(20027)))); }) - 0.35));
}
// cirrus 55323
Value f1981(Value deg_18889, Value tan_18890, Box* time_18582, Value st4_18570, Box* k_18587, Box* dz_18580, Box* f3_18588, Box* s2_18590, Box* carX_18598, Value box10_18568, Box* right_18602, Value world_18569, Box* L3_18624, Box* PX_18603, Box* yh_18600, Box* c2_18567, Box* here3_18595) { Globals& G = *now_; 
double z_18891 = 34000.0; double G16_18892 = 9000.0; double drift_18893 = ({ double t33542 = (num(time_18582->v) * 9.0); (t33542 + (num(get(st4_18570, NM(122), SITE(21694))) * 14000.0)); }); double more7_18894 = (2.0 + std::ceil(((({ double t33543 = ((210.0 * num(k_18587->v)) / 11.0); (t33543 * num(add(Value(z_18891), dz_18580->v))); }) / num(f3_18588->v)) / G16_18892))); double a2_18895 = (std::floor((({ Value t33545 = add(s2_18590->v, Value(drift_18893)); (num(t33545) - (({ double t33544 = (num(carX_18598->v) - num(get(box10_18568, NM(7), SITE(21695)))); (t33544 * num(add(Value(z_18891), dz_18580->v))); }) / num(f3_18588->v))); }) / G16_18892)) - more7_18894); double b_18896 = (std::ceil((num(({ Value t33547 = add(s2_18590->v, Value(drift_18893)); add(t33547, Value((({ double t33546 = (num(right_18602->v) - num(carX_18598->v)); (t33546 * num(add(Value(z_18891), dz_18580->v))); }) / num(f3_18588->v)))); })) / G16_18892)) + more7_18894); double lean5_18897 = (0.06 + (0.1 * num(({ const Value t33548[] = {get(world_18569, NM(106), SITE(21696)), Value(920.0), Value(std::floor((num(get(st4_18570, NM(122), SITE(21697))) / 24.0)))}; call(G.hash_224, undefined, t33548, uint32_t(3)); }))));
{ Box* i_18898 = box(Value(a2_18895));
for (bool t33549 = false;; t33549 = true) { if (t33549) { i_18898 = box(i_18898->v); (i_18898->v = Value((num(i_18898->v) + 1.0)));
 } if (!less(i_18898->v, Value(b_18896), 2)) break;
{ Box* j_18899 = box(Value(0.0));
for (bool t33550 = false;; t33550 = true) { if (t33550) { j_18899 = box(j_18899->v); (j_18899->v = Value((num(j_18899->v) + 1.0)));
 } if (!less(j_18899->v, Value(4.0), 0)) break;
{
Value come_18901 = ({ const Value t33551[] = {Value((({ double t33552 = (num(get(L3_18624->v, NM(428), SITE(21698))) * 1.1); (t33552 - num(f1982(0.0, world_18569, i_18898, j_18899))); }) / 0.25))}; call(G.clamp4_220, undefined, t33551, uint32_t(1)); });
if (less(come_18901, Value(0.0), 2)) {
continue;
}
Value X_18902 = f2216(Value(((num(({ Value t33553 = i_18898->v; add(t33553, f1982(1.0, world_18569, i_18898, j_18899)); })) * G16_18892) - drift_18893)), Value(z_18891), carX_18598, s2_18590, f3_18588, dz_18580); double Y2_18903 = (num(yh_18600->v) - ({ double t33554 = (num(yh_18600->v) - num(get(box10_18568, NM(8), SITE(21699)))); (t33554 * (0.34 + (0.62 * num(f1982(2.0, world_18569, i_18898, j_18899))))); })); double W8_18904 = (((60.0 + (150.0 * num(f1982(3.0, world_18569, i_18898, j_18899)))) * num(k_18587->v)) / 11.0);
if ((({ Value t33555 = add(X_18902, Value(W8_18904)); less(t33555, get(box10_18568, NM(7), SITE(21700)), 0); }) || less(Value((num(X_18902) - W8_18904)), right_18602->v, 1))) {
continue;
}
const Value t33561 = listOf(({ const Value t33556 = L3_18624->v; ({ const Value t33557[] = {({ const Value t33558[] = {({ const Value t33559[] = {X_18902, get(box10_18568, NM(7), SITE(21701)), right_18602->v}; call(G.clamp4_220, undefined, t33559, uint32_t(3)); })}; call(tan_18890, undefined, t33558, uint32_t(1)); }), ({ const Value t33560[] = {Value(Y2_18903)}; call(deg_18889, undefined, t33560, uint32_t(1)); }), Value(1.0)}; invoke(t33556, NM(186), SITE(21702), t33557, uint32_t(3)); }); })); Value rim4_18905 = element(t33561, 1.0); Value g_18906 = ({ const Value t33562 = c2_18567->v; ({ const Value t33563[] = {Value((num(X_18902) - W8_18904)), Value(0.0), add(X_18902, Value(W8_18904)), Value(0.0)}; invoke(t33562, NM(265), SITE(21703), t33563, uint32_t(4)); }); }); double A4_18907 = ({ double t33569 = ({ double t33566 = ({ double t33565 = ({ double t33564 = (0.2 * num(come_18901)); (t33564 * (0.5 + (0.5 * num(f1982(4.0, world_18569, i_18898, j_18899))))); }); (t33565 * (1.0 - (0.6 * num(get(L3_18624->v, NM(326), SITE(21704)))))); }); (t33566 * (1.0 - num(get(L3_18624->v, NM(1147), SITE(21705))))); }); (t33569 * (1.0 - num(({ const Value t33567[] = {({ const Value t33568 = get(here3_18595->v, NM(189), SITE(21706)); truthy(t33568) ? t33568 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_223, undefined, t33567, uint32_t(3)); })))); });
(void)({ const Value t33570 = g_18906; ({ const Value t33571[] = {Value(0.0), ({ const Value t33572[] = {rim4_18905, Value(0.0)}; call(G.css2_1625, undefined, t33572, uint32_t(2)); })}; invoke(t33570, NM(43), SITE(21707), t33571, uint32_t(2)); }); });
(void)({ const Value t33573 = g_18906; ({ const Value t33574[] = {Value(0.35), ({ const Value t33575[] = {rim4_18905, Value(A4_18907)}; call(G.css2_1625, undefined, t33575, uint32_t(2)); })}; invoke(t33573, NM(43), SITE(21708), t33574, uint32_t(2)); }); });
(void)({ const Value t33576 = g_18906; ({ const Value t33577[] = {Value(0.6), ({ const Value t33578[] = {rim4_18905, Value((A4_18907 * 0.7))}; call(G.css2_1625, undefined, t33578, uint32_t(2)); })}; invoke(t33576, NM(43), SITE(21709), t33577, uint32_t(2)); }); });
(void)({ const Value t33579 = g_18906; ({ const Value t33580[] = {Value(1.0), ({ const Value t33581[] = {rim4_18905, Value(0.0)}; call(G.css2_1625, undefined, t33581, uint32_t(2)); })}; invoke(t33579, NM(43), SITE(21710), t33580, uint32_t(2)); }); });
(void)({ const Value t33582 = g_18906; set(c2_18567->v, NM(158), t33582, SITE(21711)); t33582; });
{ double e_18909 = 0.0;
for (; (e_18909 < 4.0); (e_18909 = (e_18909 + 1.0))) {
{
double o_18910 = ((({ double t33584 = (e_18909 - 1.5); (t33584 * (1.6 + (3.0 * num(f1982(5.0, world_18569, i_18898, j_18899))))); }) * num(k_18587->v)) / 14.0); double h0_18911 = ((W8_18904 * lean5_18897) * (0.6 + (0.8 * num(({ const Value t33585[] = {get(world_18569, NM(106), SITE(21712)), Value(928.0), ({ double t33586 = (num(i_18898->v) * 9.0); add(Value(t33586), j_18899->v); }), Value(e_18909)}; call(G.hash_224, undefined, t33585, uint32_t(4)); })))));
(void)({ Value t33590 = c2_18567->v; ({ const double t33589 = (((0.7 + (1.7 * num(({ const Value t33587[] = {get(world_18569, NM(106), SITE(21713)), Value(929.0), ({ double t33588 = (num(i_18898->v) * 9.0); add(Value(t33588), j_18899->v); }), Value(e_18909)}; call(G.hash_224, undefined, t33587, uint32_t(4)); })))) * num(k_18587->v)) / 14.0); set(t33590, NM(162), Value(t33589), SITE(21714)); t33589; }); });
(void)({ const Value t33591 = c2_18567->v; invoke(t33591, NM(159), SITE(21715), nullptr, uint32_t(0)); });
(void)({ const Value t33592 = c2_18567->v; ({ const Value t33593[] = {Value((num(X_18902) - W8_18904)), Value(((Y2_18903 + (o_18910 * 0.5)) + (h0_18911 * 0.4)))}; invoke(t33592, NM(166), SITE(21716), t33593, uint32_t(2)); }); });
(void)({ const Value t33594 = c2_18567->v; ({ const Value t33595[] = {Value((num(X_18902) - (W8_18904 * 0.1))), Value((Y2_18903 + o_18910)), add(X_18902, Value(W8_18904)), Value(((Y2_18903 + (o_18910 * 1.7)) - h0_18911))}; invoke(t33594, NM(212), SITE(21717), t33595, uint32_t(4)); }); });
(void)({ const Value t33596 = c2_18567->v; invoke(t33596, NM(163), SITE(21718), nullptr, uint32_t(0)); });
}
} }
}
} }
} }
return undefined;
}
// fronts14 56259
Value f2028(Box* f3_18588, Box* dz_18580, Box* s2_18590, Box* carX_18598, Value box10_18568, Box* right_18602, Box* smear_18667, Value world_18569, Box* near13_18709, Box* clearOf_18716, Box* PX_18603, Box* PY_18604, Box* line8_18662, Box* c2_18567, Box* L3_18624, Box* hour_18642, Box* win3_18646, Box* yh_18600, Box* H0_18597, Value st4_18570, Box* keep4_18677, Box* big3_18670, Box* turn5_18584, Box* sunX_18609, Box* view10_18605, Box* along3_18778, Box* inTunnel_18683, Box* land_18585, Box* v_18577, Box* vel_18576, Box* k_18587, Box* bot_18601, Box* X02_18701, Box* X12_18702, Box* pale2_18661, Box* white2_18618, Box* here3_18595, Box* here__18622, Box* time_18582, Box* sky2_18606, Box* lamps3_18637, Box* lampK_18634, Box* glare_18641, Box* thick_18643, Box* dew_18669, Box* doy_18613, Box* sunEl_18607, Box* bare6_18615, Box* autumn2_18614, Box* snow2_18616, Box* ra_18619, Box* rb_18620, Box* rt_18621, Box* RG_18581, Box* now4_18648, Box* own8_18575, Box* len2_18586, Box* water5_18682, Box* seaNow_18691, Box* FARS2_18696, Box* motor_18697, Box* tone3_18666, Box* across2_18737, Box* airy2_18664, Box* frost_18656, Box* dry6_18657, Box* ground5_18659, Box* rock3_18660, Box* ride5_18815, Box* veh_18817, Box* folk3_18771, Box* lives_18767, Box* herd_18775, Box* animal_18773, Box* stroll2_18772, Box* looks_18770, Box* dust2_18776, Box* blinkOn_18777, Box* headlamp_18819, Box* kit__18673) { Globals& G = *now_; 
double z_19282 = 60.0; double m3_19283 = (num(f3_18588->v) / num(add(Value(z_19282), dz_18580->v))); double G16_19284 = 17.0; double a2_19285 = std::floor((((num(s2_18590->v) - ((num(carX_18598->v) - num(get(box10_18568, NM(7), SITE(22232)))) / m3_19283)) - 30.0) / G16_19284)); double b_19286 = std::ceil((num(add(add(s2_18590->v, Value(((num(right_18602->v) - num(carX_18598->v)) / m3_19283))), Value(12.0))) / G16_19284)); double blur3_19287 = (num(smear_18667->v) * m3_19283);
{ Box* i_19288 = box(Value(a2_19285));
for (bool t34521 = false;; t34521 = true) { if (t34521) { i_19288 = box(i_19288->v); (i_19288->v = Value((num(i_19288->v) + 1.0)));
 } if (!less(i_19288->v, Value(b_19286), 2)) break;
{
double X_19289 = (num(i_19288->v) * G16_19284); Value t_19291 = ({ const Value t34522[] = {made(SHAPE(386), {world_18569, near13_18709->v}), Value(X_19289)}; call(G.homeAt_308, undefined, t34522, uint32_t(2)); });
if (((!truthy(t_19291) || less(f2029(0.0, world_18569, i_19288), Value(0.66), 1)) || !f2268(Value((X_19289 + 8.0)), Value(24.0), near13_18709))) {
continue;
}
double W8_19292 = ((10.0 + (6.0 * num(f2029(1.0, world_18569, i_19288)))) * m3_19283); double fl_19293 = (1.0 + double(i32((num(f2029(2.0, world_18569, i_19288)) * 3.0)) | i32(0.0))); double H6_19294 = (((fl_19293 * 2.9) + 0.8) * m3_19283); Value x_19295 = f2216(Value(X_19289), Value(z_19282), carX_18598, s2_18590, f3_18588, dz_18580); double y_19296 = (f2217(({ const Value t34523 = world_18569; ({ const Value t34524[] = {Value((X_19289 + 7.0))}; invoke(t34523, NM(40), SITE(22233), t34524, uint32_t(1)); }); }), Value(z_19282), yh_18600, H0_18597, f3_18588, dz_18580) + 2.0); Value gable_19297 = f2029(3.0, world_18569, i_19288); double roof4_19298 = (less(gable_19297, Value(0.75), 0) ? ((2.2 + (2.4 * num(f2029(4.0, world_18569, i_19288)))) * m3_19283) : (0.5 * m3_19283)); Value wall4_19299 = ({ Value t34525 = listed({listed({Value(158.0), Value(146.0), Value(124.0)}), listed({Value(140.0), Value(132.0), Value(122.0)}), listed({Value(150.0), Value(116.0), Value(96.0)}), listed({Value(170.0), Value(166.0), Value(152.0)}), listed({Value(126.0), Value(132.0), Value(134.0)})}); element(t34525, double(i32((num(f2029(5.0, world_18569, i_19288)) * 5.0)) | i32(0.0))); }); Value ink_19300 = ({ const Value t34526[] = {line8_18662->v, Value(0.55)}; call(G.css2_1625, undefined, t34526, uint32_t(2)); });
(void)({ const Value t34527 = ink_19300; set(c2_18567->v, NM(158), t34527, SITE(22234)); t34527; });
(void)({ const double t34528 = 1.0; set(c2_18567->v, NM(162), Value(t34528), SITE(22235)); t34528; });
if (truthy(({ const Value t34529 = get(get(world_18569, NM(78), SITE(22236)), NM(384), SITE(22237)); !truthy(t34529) ? t34529 : Value(less(f2029(9.0, world_18569, i_19288), Value(0.42), 0)); }))) {
{
(void)({ const Value t34530 = get(world_18569, NM(78), SITE(22238)); ({ const Value t34531[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673), x_19295, Value(y_19296), Value(m3_19283), made(SHAPE(387), {Value((7.4 + (2.0 * num(f2029(1.0, world_18569, i_19288))))), Value(2.0), ({ Value t34532 = get(world_18569, NM(106), SITE(22239)); add(t34532, Value((num(i_19288->v) * 7.0))); })})}; invoke(t34530, NM(384), SITE(22240), t34531, uint32_t(5)); }); });
continue;
}
}
(void)({ const Value t34533 = c2_18567->v; invoke(t34533, NM(159), SITE(22241), nullptr, uint32_t(0)); });
(void)({ const Value t34534 = c2_18567->v; ({ const Value t34535[] = {x_19295, Value((y_19296 - H6_19294)), Value(W8_19292), Value(H6_19294)}; invoke(t34534, NM(214), SITE(22242), t34535, uint32_t(4)); }); });
(void)({ Value t34541 = c2_18567->v; ({ const Value t34540 = ({ const Value t34536[] = {({ const Value t34537[] = {({ const Value t34538 = L3_18624->v; ({ const Value t34539[] = {wall4_19299}; invoke(t34538, NM(267), SITE(22243), t34539, uint32_t(1)); }); }), get(L3_18624->v, NM(78), SITE(22244)), Value(0.2)}; call(G.mixc2_1626, undefined, t34537, uint32_t(3)); })}; call(G.css2_1625, undefined, t34536, uint32_t(1)); }); set(t34541, NM(25), t34540, SITE(22245)); t34540; }); });
(void)({ const Value t34542 = c2_18567->v; invoke(t34542, NM(161), SITE(22246), nullptr, uint32_t(0)); });
(void)({ const Value t34543 = c2_18567->v; invoke(t34543, NM(163), SITE(22247), nullptr, uint32_t(0)); });
(void)({ const Value t34544 = c2_18567->v; invoke(t34544, NM(159), SITE(22248), nullptr, uint32_t(0)); });
if (less(gable_19297, Value(0.3), 0)) {
{
(void)({ const Value t34545 = c2_18567->v; ({ const Value t34546[] = {Value((num(x_19295) - (0.4 * m3_19283))), Value((y_19296 - H6_19294))}; invoke(t34545, NM(166), SITE(22249), t34546, uint32_t(2)); }); });
(void)({ const Value t34547 = c2_18567->v; ({ const Value t34548[] = {add(x_19295, Value((W8_19292 / 2.0))), Value(((y_19296 - H6_19294) - (roof4_19298 * 1.3)))}; invoke(t34547, NM(165), SITE(22250), t34548, uint32_t(2)); }); });
(void)({ const Value t34549 = c2_18567->v; ({ const Value t34550[] = {add(add(x_19295, Value(W8_19292)), Value((0.4 * m3_19283))), Value((y_19296 - H6_19294))}; invoke(t34549, NM(165), SITE(22251), t34550, uint32_t(2)); }); });
}
} else {
if (less(gable_19297, Value(0.75), 0)) {
{
(void)({ const Value t34551 = c2_18567->v; ({ const Value t34552[] = {Value((num(x_19295) - (0.4 * m3_19283))), Value((y_19296 - H6_19294))}; invoke(t34551, NM(166), SITE(22252), t34552, uint32_t(2)); }); });
(void)({ const Value t34553 = c2_18567->v; ({ const Value t34554[] = {add(x_19295, Value((0.9 * m3_19283))), Value(((y_19296 - H6_19294) - roof4_19298))}; invoke(t34553, NM(165), SITE(22253), t34554, uint32_t(2)); }); });
(void)({ const Value t34555 = c2_18567->v; ({ const Value t34556[] = {Value((num(add(x_19295, Value(W8_19292))) - (0.9 * m3_19283))), Value(((y_19296 - H6_19294) - roof4_19298))}; invoke(t34555, NM(165), SITE(22254), t34556, uint32_t(2)); }); });
(void)({ const Value t34557 = c2_18567->v; ({ const Value t34558[] = {add(add(x_19295, Value(W8_19292)), Value((0.4 * m3_19283))), Value((y_19296 - H6_19294))}; invoke(t34557, NM(165), SITE(22255), t34558, uint32_t(2)); }); });
Value q2_19305 = add(x_19295, Value((W8_19292 * 0.72)));
(void)({ const Value t34559 = c2_18567->v; ({ const Value t34560[] = {q2_19305, Value(((y_19296 - H6_19294) - (roof4_19298 * 0.8)))}; invoke(t34559, NM(166), SITE(22256), t34560, uint32_t(2)); }); });
(void)({ const Value t34561 = c2_18567->v; ({ const Value t34562[] = {q2_19305, Value((((y_19296 - H6_19294) - roof4_19298) - (1.0 * m3_19283)))}; invoke(t34561, NM(165), SITE(22257), t34562, uint32_t(2)); }); });
(void)({ const Value t34563 = c2_18567->v; ({ const Value t34564[] = {add(q2_19305, Value((0.8 * m3_19283))), Value((((y_19296 - H6_19294) - roof4_19298) - (1.0 * m3_19283)))}; invoke(t34563, NM(165), SITE(22258), t34564, uint32_t(2)); }); });
(void)({ const Value t34565 = c2_18567->v; ({ const Value t34566[] = {add(q2_19305, Value((0.8 * m3_19283))), Value(((y_19296 - H6_19294) - (roof4_19298 * 0.8)))}; invoke(t34565, NM(165), SITE(22259), t34566, uint32_t(2)); }); });
}
} else {
(void)({ const Value t34567 = c2_18567->v; ({ const Value t34568[] = {Value((num(x_19295) - (0.2 * m3_19283))), Value(((y_19296 - H6_19294) - roof4_19298)), Value((W8_19292 + (0.4 * m3_19283))), Value(roof4_19298)}; invoke(t34567, NM(214), SITE(22260), t34568, uint32_t(4)); }); });
}
}
(void)({ const Value t34569 = c2_18567->v; invoke(t34569, NM(164), SITE(22261), nullptr, uint32_t(0)); });
(void)({ Value t34575 = c2_18567->v; ({ const Value t34574 = ({ const Value t34570[] = {({ const Value t34571[] = {({ const Value t34572 = L3_18624->v; ({ const Value t34573[] = {(less(gable_19297, Value(0.75), 0) ? listed({Value(128.0), Value(78.0), Value(62.0)}) : listed({Value(104.0), Value(106.0), Value(108.0)}))}; invoke(t34572, NM(377), SITE(22262), t34573, uint32_t(1)); }); }), get(L3_18624->v, NM(78), SITE(22263)), Value(0.2)}; call(G.mixc2_1626, undefined, t34571, uint32_t(3)); })}; call(G.css2_1625, undefined, t34570, uint32_t(1)); }); set(t34575, NM(25), t34574, SITE(22264)); t34574; }); });
(void)({ const Value t34576 = c2_18567->v; invoke(t34576, NM(161), SITE(22265), nullptr, uint32_t(0)); });
(void)({ const Value t34577 = c2_18567->v; invoke(t34577, NM(163), SITE(22266), nullptr, uint32_t(0)); });
double nw_19301 = Jmax(2.0, Jround(((W8_19292 / m3_19283) / 3.0))); bool shopF_19302 = less(f2029(6.0, world_18569, i_19288), Value(0.4), 0); double open__19303 = ({ double t34581 = ({ Value t34580 = ({ const Value t34578[] = {get(L3_18624->v, NM(352), SITE(22267)), f2029(8.0, world_18569, i_19288), Value(3.0), Value((-2.0)), Value(0.5)}; call(G.lampAt_1661, undefined, t34578, uint32_t(5)); }); (num(t34580) * (1.0 - (0.8 * num(({ const Value t34579[] = {hour_18642->v, add(Value(22.0), f2029(9.0, world_18569, i_19288)), add(Value(22.1), f2029(9.0, world_18569, i_19288))}; call(G.ease_223, undefined, t34579, uint32_t(3)); }))))); }); (t34581 * (less(hour_18642->v, add(Value(5.0), f2029(9.0, world_18569, i_19288)), 0) ? 0.2 : 1.0)); });
{ double u_19306 = 0.0;
for (; (u_19306 < fl_19293); (u_19306 = (u_19306 + 1.0))) {
{ double j_19307 = 0.0;
for (; (j_19307 < nw_19301); (j_19307 = (j_19307 + 1.0))) {
{
double wx_19308 = (num(add(x_19295, Value(((W8_19292 * (j_19307 + 0.5)) / nw_19301)))) - (0.55 * m3_19283)); double wy_19309 = (y_19296 - (((u_19306 * 2.9) + 2.3) * m3_19283)); Value on13_19310 = ({ const Value t34584[] = {({ const Value t34585[] = {i_19288->v, Value(j_19307), Value((u_19306 + 7.0))}; call(G.hash_224, undefined, t34585, uint32_t(3)); }), ({ const Value t34586[] = {i_19288->v, Value(j_19307), Value((u_19306 + 8.0))}; call(G.hash_224, undefined, t34586, uint32_t(3)); })}; call(win3_18646->v, undefined, t34584, uint32_t(2)); });
if ((!truthy(u_19306) && shopF_19302)) {
continue;
}
(void)({ Value t34593 = c2_18567->v; ({ const Value t34592 = ({ const Value t34587[] = {({ const Value t34588[] = {({ const Value t34589[] = {({ const Value t34590 = L3_18624->v; ({ const Value t34591[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t34590, NM(267), SITE(22268), t34591, uint32_t(1)); }); }), get(L3_18624->v, NM(78), SITE(22269)), Value(0.3)}; call(G.mixc2_1626, undefined, t34589, uint32_t(3)); }), G.WARM8_1698, Value((0.85 * num(on13_19310)))}; call(G.mixc2_1626, undefined, t34588, uint32_t(3)); })}; call(G.css2_1625, undefined, t34587, uint32_t(1)); }); set(t34593, NM(25), t34592, SITE(22270)); t34592; }); });
(void)({ const Value t34594 = c2_18567->v; ({ const Value t34595[] = {Value(wx_19308), Value(wy_19309), Value((1.1 * m3_19283)), Value((1.35 * m3_19283))}; invoke(t34594, NM(44), SITE(22271), t34595, uint32_t(4)); }); });
if (truthy(({ const bool t34596 = (blur3_19287 < 9.0); !t34596 ? Value(t34596) : Value(u_19306); }))) {
(void)({ const Value t34597 = c2_18567->v; ({ const Value t34598[] = {Value(wx_19308), Value(wy_19309), Value((1.1 * m3_19283)), Value((1.35 * m3_19283))}; invoke(t34597, NM(361), SITE(22272), t34598, uint32_t(4)); }); });
}
}
} }
} }
if (shopF_19302) {
{
(void)({ Value t34604 = c2_18567->v; ({ const Value t34603 = ({ const Value t34599[] = {({ const Value t34600[] = {({ const Value t34601 = L3_18624->v; ({ const Value t34602[] = {listed({Value(84.0), Value(98.0), Value(106.0)})}; invoke(t34601, NM(267), SITE(22273), t34602, uint32_t(1)); }); }), G.WARM8_1698, Value((0.55 * open__19303))}; call(G.mixc2_1626, undefined, t34600, uint32_t(3)); })}; call(G.css2_1625, undefined, t34599, uint32_t(1)); }); set(t34604, NM(25), t34603, SITE(22274)); t34603; }); });
(void)({ const Value t34605 = c2_18567->v; ({ const Value t34606[] = {add(x_19295, Value((0.6 * m3_19283))), Value((y_19296 - (2.4 * m3_19283))), Value((W8_19292 - (1.2 * m3_19283))), Value((2.0 * m3_19283))}; invoke(t34605, NM(44), SITE(22275), t34606, uint32_t(4)); }); });
(void)({ Value t34612 = c2_18567->v; ({ const Value t34611 = ({ const Value t34607[] = {({ const Value t34608 = L3_18624->v; ({ const Value t34609[] = {({ Value t34610 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)})}); element(t34610, double(i32((num(f2029(7.0, world_18569, i_19288)) * 3.0)) | i32(0.0))); })}; invoke(t34608, NM(267), SITE(22276), t34609, uint32_t(1)); }); })}; call(G.css2_1625, undefined, t34607, uint32_t(1)); }); set(t34612, NM(25), t34611, SITE(22277)); t34611; }); });
(void)({ const Value t34613 = c2_18567->v; invoke(t34613, NM(159), SITE(22278), nullptr, uint32_t(0)); });
(void)({ const Value t34614 = c2_18567->v; ({ const Value t34615[] = {add(x_19295, Value((0.4 * m3_19283))), Value((y_19296 - (2.9 * m3_19283)))}; invoke(t34614, NM(166), SITE(22279), t34615, uint32_t(2)); }); });
(void)({ const Value t34616 = c2_18567->v; ({ const Value t34617[] = {Value((num(add(x_19295, Value(W8_19292))) - (0.4 * m3_19283))), Value((y_19296 - (2.9 * m3_19283)))}; invoke(t34616, NM(165), SITE(22280), t34617, uint32_t(2)); }); });
(void)({ const Value t34618 = c2_18567->v; ({ const Value t34619[] = {add(x_19295, Value(W8_19292)), Value((y_19296 - (2.3 * m3_19283)))}; invoke(t34618, NM(165), SITE(22281), t34619, uint32_t(2)); }); });
(void)({ const Value t34620 = c2_18567->v; ({ const Value t34621[] = {x_19295, Value((y_19296 - (2.3 * m3_19283)))}; invoke(t34620, NM(165), SITE(22282), t34621, uint32_t(2)); }); });
(void)({ const Value t34622 = c2_18567->v; invoke(t34622, NM(161), SITE(22283), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
Value w2028(const Call& c) { (void)c; Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carX_18598 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_18568 = c.fn->held_()[4]; Box* right_18602 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* smear_18667 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value world_18569 = c.fn->held_()[7]; Box* near13_18709 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* clearOf_18716 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* line8_18662 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* hour_18642 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* win3_18646 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[18].b); const Value st4_18570 = c.fn->held_()[19]; Box* keep4_18677 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* big3_18670 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* turn5_18584 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* sunX_18609 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* view10_18605 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* along3_18778 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* inTunnel_18683 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* v_18577 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_18576 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_18587 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_18601 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X02_18701 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X12_18702 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* pale2_18661 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* white2_18618 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* here__18622 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* time_18582 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* sky2_18606 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lamps3_18637 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* lampK_18634 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* glare_18641 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* thick_18643 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* dew_18669 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* doy_18613 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sunEl_18607 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* bare6_18615 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* autumn2_18614 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* snow2_18616 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* ra_18619 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* rb_18620 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rt_18621 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* RG_18581 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* now4_18648 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* own8_18575 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* len2_18586 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* water5_18682 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* seaNow_18691 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* FARS2_18696 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* motor_18697 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across2_18737 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* frost_18656 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* dry6_18657 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_18660 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride5_18815 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_18817 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk3_18771 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_18767 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_18775 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_18773 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_18772 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_18770 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_18776 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_18777 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_18819 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__18673 = reinterpret_cast<Box*>(c.fn->held_()[79].b); return Value(f2028(f3_18588, dz_18580, s2_18590, carX_18598, box10_18568, right_18602, smear_18667, world_18569, near13_18709, clearOf_18716, PX_18603, PY_18604, line8_18662, c2_18567, L3_18624, hour_18642, win3_18646, yh_18600, H0_18597, st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, land_18585, v_18577, vel_18576, k_18587, bot_18601, X02_18701, X12_18702, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, kit__18673)); }
// function 56521
Value w2048(const Call& c) { (void)c;   const Value l_19426 = c.fn->held_()[0];  Value a2_19452 = c[0]; Value __19453 = c[1]; Value i_19454 = c[2]; 
return ((Jmod(num(i_19454), 5.0) == 3.0) ? Value(Jmax(num(a2_19452), num(element(l_19426, i_19454)))) : a2_19452);
}
// onGround 55005
Value f2223(Value X_20721, Value z_20722, Box* land_18585, Value world_18569) { Globals& G = *now_; 
return (less(z_20722, Value(53.0), 3) ? ({ const Value t38519 = land_18585->v; ({ const Value t38520[] = {X_20721, z_20722}; invoke(t38519, NM(53), SITE(24571), t38520, uint32_t(2)); }); }) : (less(z_20722, Value(45.0), 2) ? ({ const Value t38521 = world_18569; ({ const Value t38522[] = {X_20721}; invoke(t38521, NM(40), SITE(24572), t38522, uint32_t(1)); }); }) : ({ const Value t38523[] = {({ const Value t38524 = world_18569; ({ const Value t38525[] = {X_20721}; invoke(t38524, NM(40), SITE(24573), t38525, uint32_t(1)); }); }), ({ const Value t38526 = land_18585->v; ({ const Value t38527[] = {X_20721, Value(53.0)}; invoke(t38526, NM(53), SITE(24574), t38527, uint32_t(2)); }); }), Value(((num(z_20722) - 45.0) / 8.0))}; call(G.mix3_221, undefined, t38523, uint32_t(3)); })));
}
Value w2223(const Call& c) { (void)c; Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_18569 = c.fn->held_()[1]; return Value(f2223(c[0], c[1], land_18585, world_18569)); }
// function 55008
Value w2231(const Call& c) { Globals& G = *now_; (void)c;   Box* WX_18625 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_20732 = c[0]; Value i_20733 = c[1]; 
return ({ const Value t38536[] = {q2_20732, element(listed({Value(231.0), Value(235.0), Value(238.0)}), i_20733), (truthy(WX_18625->v) ? ({ const Value t38537[] = {({ const Value t38538 = get(here3_18595->v, NM(847), SITE(24583)); truthy(t38538) ? t38538 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_223, undefined, t38537, uint32_t(3)); }) : Value(0.0))}; call(G.mix3_221, undefined, t38536, uint32_t(3)); });
}
// function 57745
Value w2311(const Call& c) { (void)c;   const double M7_18703 = num(c.fn->held_()[0]); Box* X02_18701 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_18700 = num(c.fn->held_()[2]); const Value A3_18706 = c.fn->held_()[3]; Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value P14_18704 = c.fn->held_()[6]; Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* right_18602 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* bot_18601 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_18568 = c.fn->held_()[10]; Box* carX_18598 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[16].b);   
{ double i_21106 = 0.0;
for (; (i_21106 <= M7_18703); (i_21106 = (i_21106 + 1.0))) {
{
double X_21107 = num(add(X02_18701->v, Value((i_21106 * dX_18700)))); Value z_21108 = add(element(A3_18706, i_21106), Value(4.6)); Value x_21109 = f2216(Value(X_21107), z_21108, carX_18598, s2_18590, f3_18588, dz_18580); double y_21110 = f2217(element(P14_18704, i_21106), z_21108, yh_18600, H0_18597, f3_18588, dz_18580);
if (truthy(i_21106)) { (void)({ const Value t38916 = c2_18567->v; ({ const Value t38917[] = {x_21109, Value(y_21110)}; invoke(t38916, NM(165), SITE(24810), t38917, uint32_t(2)); }); });
 } else { (void)({ const Value t38918 = c2_18567->v; ({ const Value t38919[] = {x_21109, Value(y_21110)}; invoke(t38918, NM(166), SITE(24811), t38919, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t38920 = c2_18567->v; ({ const Value t38921[] = {add(right_18602->v, Value(20.0)), add(bot_18601->v, Value(2.0))}; invoke(t38920, NM(165), SITE(24812), t38921, uint32_t(2)); }); });
(void)({ const Value t38922 = c2_18567->v; ({ const Value t38923[] = {Value((num(get(box10_18568, NM(7), SITE(24813))) - 20.0)), add(bot_18601->v, Value(2.0))}; invoke(t38922, NM(165), SITE(24814), t38923, uint32_t(2)); }); });
(void)({ const Value t38924 = c2_18567->v; invoke(t38924, NM(164), SITE(24815), nullptr, uint32_t(0)); });
return undefined;
}
// hut3 60660
Value f2368(Value K_21417, Value x_21418, Value y_21419, Value m3_21420, Value o_21421) { Globals& G = *now_; 
const Value t39581 = K_21417; needObject(t39581); Value c2_21422 = get(t39581, NM(128), SITE(25337)); Value css12_21423 = get(t39581, NM(233), SITE(25338)); Value mixc16_21424 = get(t39581, NM(234), SITE(25339)); Value L3_21425 = get(t39581, NM(171), SITE(25340)); Value type_21427 = get(({ const Value t39582 = get(K_21417, NM(119), SITE(25341)); ({ const Value t39583[] = {get(o_21421, NM(83), SITE(25342)), Value(12.0)}; invoke(t39582, NM(53), SITE(25343), t39583, uint32_t(2)); }); }), NM(376), SITE(25344)); Value k_21428 = ({ const Value t39584 = element(G.HOUSE_1825, type_21427); !t39584.none() ? t39584 : Value(5.0); }); Value dim12_21429 = Value(function(w2370, "dim12", 1, {css12_21423, mixc16_21424, K_21417, o_21421, L3_21425}, 2)); Value X_21431 = Value(function(w2372, "X", 1, {x_21418, m3_21420}, 2)); Value Yb_21432 = Value(function(w2373, "Yb", 1, {y_21419, m3_21420}, 2));
(void)({ const Value t39589 = ({ const Value t39585[] = {({ const Value t39586[] = {get(K_21417, NM(48), SITE(25345)), get(L3_21425, NM(274), SITE(25346)), ({ const Value t39587 = K_21417; ({ const Value t39588[] = {get(o_21421, NM(108), SITE(25347))}; invoke(t39587, NM(292), SITE(25348), t39588, uint32_t(1)); }); })}; call(mixc16_21424, undefined, t39586, uint32_t(3)); }), Value((less(get(o_21421, NM(108), SITE(25349)), Value(1000.0), 1) ? 0.0 : 0.5))}; call(css12_21423, undefined, t39585, uint32_t(2)); }); set(c2_21422, NM(158), t39589, SITE(25350)); t39589; });
(void)({ const double t39590 = 0.7; set(c2_21422, NM(162), Value(t39590), SITE(25351)); t39590; });
Value walls2_21434 = Value(array()); Value WOOD7_21437 = ({ Value t39591 = listed({listed({Value(122.0), Value(84.0), Value(56.0)}), listed({Value(104.0), Value(74.0), Value(52.0)}), listed({Value(146.0), Value(104.0), Value(70.0)}), listed({Value(92.0), Value(70.0), Value(54.0)})}); element(t39591, double(i32((num(f2369(3.0, K_21417, o_21421)) * 4.0)) | i32(0.0))); }); double w_21438 = (9.0 + (4.0 * num(f2369(2.0, K_21417, o_21421))));
double W8_21439 = w_21438;
if (equal(k_21428, Value(0.0))) {
{
Value q2_21461 = ({ Value t39592 = listed({listed({Value(222.0), Value(178.0), Value(120.0)}), listed({Value(226.0), Value(196.0), Value(150.0)}), listed({Value(206.0), Value(142.0), Value(112.0)}), listed({Value(232.0), Value(214.0), Value(180.0)}), listed({Value(214.0), Value(160.0), Value(104.0)})}); element(t39592, double(i32((num(f2369(4.0, K_21417, o_21421)) * 5.0)) | i32(0.0))); });
(void)({ double t39593 = (W8_21439 = w_21438); double t39594 = (6.0 + (3.0 * double(less(f2369(5.0, K_21417, o_21421), Value(0.4), 0)))); f2376(0.0, t39593, t39594, 1.8, q2_21461, listed({Value(166.0), Value(98.0), Value(72.0)}), walls2_21434, dim12_21429, css12_21423, mixc16_21424, K_21417, o_21421, L3_21425, c2_21422, X_21431, Yb_21432, x_21418, m3_21420, y_21419); });
if (truthy(get(o_21421, NM(30), SITE(25352)))) {
{
(void)({ Value t39595 = listed({Value(226.0), Value(208.0), Value(196.0)}); f2376((w_21438 + 0.4), 7.0, 5.0, 1.4, t39595, listed({Value(166.0), Value(98.0), Value(72.0)}), walls2_21434, dim12_21429, css12_21423, mixc16_21424, K_21417, o_21421, L3_21425, c2_21422, X_21431, Yb_21432, x_21418, m3_21420, y_21419); });
(void)(W8_21439 = (W8_21439 + 7.0));
}
}
if ((less(f2369(6.0, K_21417, o_21421), Value(0.5), 0) && less(m3_21420, Value(0.5), 1))) {
(void)({ Value t39596 = listed({listed({Value((W8_21439 + 2.0)), Value(0.0)}), listed({Value((W8_21439 + 1.2)), Value(4.0)}), listed({Value((W8_21439 + 2.4)), Value(13.0)}), listed({Value((W8_21439 + 3.6)), Value(4.0)}), listed({Value((W8_21439 + 2.8)), Value(0.0)})}); f2374(t39596, f2370(listed({Value(48.0), Value(68.0), Value(48.0)}), css12_21423, mixc16_21424, K_21417, o_21421, L3_21425), c2_21422, X_21431, Yb_21432, x_21418, m3_21420, y_21419); });
}
}
} else {
if (equal(k_21428, Value(1.0))) {
{
(void)({ double t39598 = (W8_21439 = (w_21438 + 3.0)); Value t39599 = ({ Value t39597 = listed({listed({Value(228.0), Value(222.0), Value(206.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(214.0), Value(190.0), Value(168.0)})}); element(t39597, double(i32((num(f2369(4.0, K_21417, o_21421)) * 3.0)) | i32(0.0))); }); f2375(0.0, t39598, 7.4, 2.8, t39599, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_21434, dim12_21429, css12_21423, mixc16_21424, K_21417, o_21421, L3_21425, c2_21422, X_21431, Yb_21432, x_21418, m3_21420, y_21419); });
if (truthy(get(o_21421, NM(30), SITE(25353)))) {
(void)({ double t39600 = W8_21439; f2376(t39600, 12.0, 6.0, 2.4, WOOD7_21437, listed({Value(128.0), Value(118.0), Value(108.0)}), walls2_21434, dim12_21429, css12_21423, mixc16_21424, K_21417, o_21421, L3_21425, c2_21422, X_21431, Yb_21432, x_21418, m3_21420, y_21419); });
}
}
} else {
if (equal(k_21428, Value(2.0))) {
{
(void)({ double t39601 = (W8_21439 = (w_21438 * 0.7)); Value t39602 = listed({Value(150.0), Value(144.0), Value(134.0)}); f2375(0.0, t39601, 2.6, 2.0, t39602, listed({Value(116.0), Value(112.0), Value(108.0)}), undefined, walls2_21434, dim12_21429, css12_21423, mixc16_21424, K_21417, o_21421, L3_21425, c2_21422, X_21431, Yb_21432, x_21418, m3_21420, y_21419); });
}
} else {
if (equal(k_21428, Value(3.0))) {
{
(void)({ double t39603 = (W8_21439 = (w_21438 * 0.85)); Value t39604 = listed({Value(214.0), Value(206.0), Value(188.0)}); f2375(0.0, t39603, 5.0, 2.4, t39604, listed({Value(128.0), Value(112.0), Value(98.0)}), WOOD7_21437, walls2_21434, dim12_21429, css12_21423, mixc16_21424, K_21417, o_21421, L3_21425, c2_21422, X_21431, Yb_21432, x_21418, m3_21420, y_21419); });
if (truthy(get(o_21421, NM(30), SITE(25354)))) {
(void)({ double t39605 = (W8_21439 + 3.0); f2376(t39605, 11.0, 3.6, 2.6, WOOD7_21437, listed({Value(128.0), Value(112.0), Value(98.0)}), walls2_21434, dim12_21429, css12_21423, mixc16_21424, K_21417, o_21421, L3_21425, c2_21422, X_21431, Yb_21432, x_21418, m3_21420, y_21419); });
}
}
} else {
if (equal(k_21428, Value(4.0))) {
{
if (less(f2369(4.0, K_21417, o_21421), Value(0.5), 0)) {
(void)({ double t39606 = (W8_21439 = (w_21438 * 0.8)); Value t39607 = listed({Value(196.0), Value(184.0), Value(162.0)}); f2375(0.0, t39606, 7.0, 2.8, t39607, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_21434, dim12_21429, css12_21423, mixc16_21424, K_21417, o_21421, L3_21425, c2_21422, X_21431, Yb_21432, x_21418, m3_21420, y_21419); });
} else {
(void)({ double t39608 = (W8_21439 = (w_21438 * 0.8)); Value t39609 = listed({Value(200.0), Value(192.0), Value(176.0)}); Value t39610 = listed({Value(128.0), Value(118.0), Value(108.0)}); f2375(0.0, t39608, 6.4, 2.8, t39609, t39610, listed({Value(104.0), Value(76.0), Value(56.0)}), walls2_21434, dim12_21429, css12_21423, mixc16_21424, K_21417, o_21421, L3_21425, c2_21422, X_21431, Yb_21432, x_21418, m3_21420, y_21419); });
}
if (truthy(get(o_21421, NM(30), SITE(25355)))) {
(void)({ double t39611 = (W8_21439 + 1.0); Value t39612 = listed({Value(186.0), Value(174.0), Value(152.0)}); f2375(t39611, 6.0, 5.0, 2.4, t39612, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_21434, dim12_21429, css12_21423, mixc16_21424, K_21417, o_21421, L3_21425, c2_21422, X_21431, Yb_21432, x_21418, m3_21420, y_21419); });
}
}
} else {
{
(void)({ double t39613 = (W8_21439 = (w_21438 + 1.0)); Value t39614 = listed({Value(224.0), Value(216.0), Value(198.0)}); f2375(0.0, t39613, 6.0, 3.2, t39614, listed({Value(118.0), Value(86.0), Value(68.0)}), WOOD7_21437, walls2_21434, dim12_21429, css12_21423, mixc16_21424, K_21417, o_21421, L3_21425, c2_21422, X_21431, Yb_21432, x_21418, m3_21420, y_21419); });
if (truthy(get(o_21421, NM(30), SITE(25356)))) {
(void)({ double t39615 = W8_21439; f2376(t39615, 13.0, 4.8, 3.2, WOOD7_21437, listed({Value(118.0), Value(86.0), Value(68.0)}), walls2_21434, dim12_21429, css12_21423, mixc16_21424, K_21417, o_21421, L3_21425, c2_21422, X_21431, Yb_21432, x_21418, m3_21420, y_21419); });
}
}
}
}
}
}
}
if (less(m3_21420, Value(0.6), 1)) {
(void)({ const Value t39616[] = {c2_21422, walls2_21434, X_21431, Yb_21432, m3_21420, dim12_21429}; call(G.panes_605, undefined, t39616, uint32_t(6)); });
}
if (less(get(o_21421, NM(204), SITE(25357)), Value(0.01), 1)) {
{
Value s2_21462 = ({ const Value t39617[] = {Value((1.5 * num(m3_21420))), Value(1.0), Value(2.2)}; call(G.clamp4_220, undefined, t39617, uint32_t(3)); });
(void)({ const Value t39619 = ({ const Value t39618[] = {G.WARM4_392, get(o_21421, NM(204), SITE(25358))}; call(css12_21423, undefined, t39618, uint32_t(2)); }); set(c2_21422, NM(25), t39619, SITE(25359)); t39619; });
(void)({ const Value t39620 = c2_21422; ({ const Value t39621[] = {f2372(Value((W8_21439 * 0.2)), x_21418, m3_21420), Value(f2373(Value(2.6), y_21419, m3_21420)), s2_21462, Value((num(s2_21462) * 1.1))}; invoke(t39620, NM(44), SITE(25360), t39621, uint32_t(4)); }); });
if (less(f2369(8.0, K_21417, o_21421), Value(0.6), 0)) {
(void)({ const Value t39622 = c2_21422; ({ const Value t39623[] = {f2372(Value((W8_21439 * 0.62)), x_21418, m3_21420), Value(f2373(Value(2.6), y_21419, m3_21420)), s2_21462, Value((num(s2_21462) * 1.1))}; invoke(t39622, NM(44), SITE(25361), t39623, uint32_t(4)); }); });
}
if (less(f2369(9.0, K_21417, o_21421), Value(0.4), 0)) {
(void)({ const Value t39624 = c2_21422; ({ const Value t39625[] = {f2372(Value((W8_21439 * 0.4)), x_21418, m3_21420), Value(f2373(Value(5.0), y_21419, m3_21420)), s2_21462, s2_21462}; invoke(t39624, NM(44), SITE(25362), t39625, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w2368(const Call& c) { (void)c;  return Value(f2368(c[0], c[1], c[2], c[3], c[4])); }
// function 64021
Value w2463(const Call& c) { (void)c;     Value R3_22033 = c[0]; 
return Value((truthy(get(R3_22033, NM(47), SITE(26154))) ? 1.0 : 0.0));
}
// function 69287
Value w2590(const Call& c) { (void)c;   const Value K_22852 = c.fn->held_()[0];  Value X_22880 = c[0]; 
return listed({Value((num(X_22880) - num(get(K_22852, NM(77), SITE(27281))))), Value((({ double t42701 = f2587(X_22880, K_22852); (t42701 + f2585(X_22880, K_22852)); }) - 1.5))});
}
// fire2 70036
Value f2605(Value K_22967, Value P14_22968, double x_22969, double k_22970) { Globals& G = *now_; if (missing(k_22970)) k_22970 = 1.0; 
const Value t42879 = K_22967; needObject(t42879); Value c2_22971 = get(t42879, NM(128), SITE(27353)); Value L3_22972 = get(t42879, NM(171), SITE(27354)); Value time_22973 = get(t42879, NM(123), SITE(27355)); double t_22974 = ((num(time_22973) * 7.0) + (x_22969 * 3.0));
{
double a2_22975 = ((0.14 + (0.3 * num(get(L3_22972, NM(203), SITE(27356))))) * (0.85 + (0.15 * std::sin(t_22974))));
(void)({ const Value t42880 = c2_22971; invoke(t42880, NM(31), SITE(27357), nullptr, uint32_t(0)); });
(void)({ const Value t42881 = c2_22971; ({ const Value t42882[] = {({ const Value t42883 = P14_22968; ({ const Value t42884[] = {Value(x_22969)}; invoke(t42883, NM(83), SITE(27358), t42884, uint32_t(1)); }); }), ({ const Value t42885 = P14_22968; ({ const Value t42886[] = {Value(0.05)}; invoke(t42885, NM(241), SITE(27359), t42886, uint32_t(1)); }); })}; invoke(t42881, NM(180), SITE(27360), t42882, uint32_t(2)); }); });
(void)({ const Value t42887 = c2_22971; ({ const Value t42888[] = {Value(1.0), Value(0.13)}; invoke(t42887, NM(155), SITE(27361), t42888, uint32_t(2)); }); });
(void)({ const Value t42889[] = {K_22967, Value(0.0), Value(0.0), Value(((5.5 * k_22970) * num(get(P14_22968, NM(235), SITE(27362))))), listed({Value(255.0), Value(150.0), Value(60.0)}), Value(a2_22975)}; call(G.glow_1890, undefined, t42889, uint32_t(6)); });
(void)({ const Value t42890 = c2_22971; invoke(t42890, NM(38), SITE(27363), nullptr, uint32_t(0)); });
(void)({ const Value t42891[] = {K_22967, ({ const Value t42892 = P14_22968; ({ const Value t42893[] = {Value(x_22969)}; invoke(t42892, NM(83), SITE(27364), t42893, uint32_t(1)); }); }), ({ const Value t42894 = P14_22968; ({ const Value t42895[] = {Value((0.9 * k_22970))}; invoke(t42894, NM(241), SITE(27365), t42895, uint32_t(1)); }); }), Value(((1.5 * k_22970) * num(get(P14_22968, NM(235), SITE(27366))))), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((a2_22975 * 0.8))}; call(G.glow_1890, undefined, t42891, uint32_t(6)); });
}
(void)({ const Value t42896 = P14_22968; ({ const Value t42897[] = {listed({listed({listed({Value((x_22969 - (0.5 * k_22970))), Value(0.02)}), listed({Value((x_22969 + (0.4 * k_22970))), Value(0.2)})}), listed({listed({Value((x_22969 + (0.5 * k_22970))), Value(0.02)}), listed({Value((x_22969 - (0.35 * k_22970))), Value(0.2)})})}), ({ const Value t42898 = K_22967; ({ const Value t42899[] = {({ const Value t42900 = K_22967; ({ const Value t42901[] = {({ const Value t42902 = get(K_22967, NM(171), SITE(27367)); ({ const Value t42903[] = {listed({Value(84.0), Value(60.0), Value(48.0)})}; invoke(t42902, NM(267), SITE(27368), t42903, uint32_t(1)); }); }), get(get(K_22967, NM(171), SITE(27369)), NM(78), SITE(27370)), Value(0.2)}; invoke(t42900, NM(234), SITE(27371), t42901, uint32_t(3)); }); })}; invoke(t42898, NM(233), SITE(27372), t42899, uint32_t(1)); }); }), Value(Jmax(1.6, (0.12 * num(get(P14_22968, NM(235), SITE(27373))))))}; invoke(t42896, NM(246), SITE(27374), t42897, uint32_t(3)); }); });
for (Walk t42904(listed({listed({Value((-0.12)), Value(0.55), Value(0.16), listed({Value(255.0), Value(120.0), Value(40.0)})}), listed({Value(0.14), Value(0.7), Value(0.17), listed({Value(255.0), Value(146.0), Value(50.0)})}), listed({Value(0.02), Value(0.5), Value(0.1), listed({Value(255.0), Value(224.0), Value(140.0)})})})); t42904.next();) { const Value t42905 = listOf(t42904.now()); Value a2_22976 = element(t42905, 0.0); Value h4_22977 = element(t42905, 1.0); Value w_22978 = element(t42905, 2.0); Value col_22979 = element(t42905, 3.0);
{
double H6_22980 = ({ double t42906 = (num(h4_22977) * k_22970); (t42906 * (0.8 + (0.25 * std::sin((t_22974 + (num(a2_22976) * 30.0)))))); }); double W8_22981 = (num(w_22978) * k_22970);
(void)({ const Value t42907 = P14_22968; ({ const Value t42908[] = {listed({listed({Value((num(add(Value(x_22969), a2_22976)) - W8_22981)), Value(0.1)}), listed({Value((num(add(Value(x_22969), a2_22976)) - (W8_22981 * 0.7))), Value((H6_22980 * 0.5))}), listed({({ Value t42909 = add(Value(x_22969), a2_22976); add(t42909, Value((0.05 * std::sin(((t_22974 * 1.3) + (num(a2_22976) * 9.0)))))); }), Value((H6_22980 + 0.1))}), listed({add(add(Value(x_22969), a2_22976), Value((W8_22981 * 0.8))), Value((H6_22980 * 0.45))}), listed({add(add(Value(x_22969), a2_22976), Value(W8_22981)), Value(0.1)})}), ({ const Value t42910 = K_22967; ({ const Value t42911[] = {col_22979, Value(0.9)}; invoke(t42910, NM(233), SITE(27375), t42911, uint32_t(2)); }); }), Value(false)}; invoke(t42907, NM(245), SITE(27376), t42908, uint32_t(3)); }); });
}
}
if (less(get(L3_22972, NM(203), SITE(27377)), Value(0.01), 1)) {
{ double j_22982 = 0.0;
for (; (j_22982 < 5.0); (j_22982 = (j_22982 + 1.0))) {
{
Value u_22983 = f58(time_22973, 0.5, j_22982, Value(5.0), undefined);
(void)({ const Value t42916 = ({ const Value t42913 = K_22967; ({ const Value t42914[] = {listed({Value(255.0), Value(180.0), Value(90.0)}), Value(({ double t42915 = ((1.0 - num(u_22983)) * 0.8); (t42915 * num(get(L3_22972, NM(203), SITE(27378)))); }))}; invoke(t42913, NM(233), SITE(27379), t42914, uint32_t(2)); }); }); set(c2_22971, NM(25), t42916, SITE(27380)); t42916; });
(void)({ const Value t42917 = c2_22971; ({ const Value t42918[] = {({ const Value t42919 = P14_22968; ({ const Value t42920[] = {Value((x_22969 + (0.3 * std::sin(({ double t42921 = (j_22982 * 5.0); (t42921 + (num(u_22983) * 4.0)); })))))}; invoke(t42919, NM(83), SITE(27381), t42920, uint32_t(1)); }); }), ({ const Value t42922 = P14_22968; ({ const Value t42923[] = {Value((0.5 + ((num(u_22983) * 2.4) * k_22970)))}; invoke(t42922, NM(241), SITE(27382), t42923, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t42917, NM(44), SITE(27383), t42918, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// r 73473
Value f2743(double n3_24039, Value sd_23991, Value q2_24033, Box* e_24034) { Globals& G = *now_; 
return ({ const Value t45091[] = {sd_23991, Value((1944.0 + n3_24039)), element(q2_24033, 3.0), e_24034->v}; call(G.hash_224, undefined, t45091, uint32_t(4)); });
}
// function 73538
Value w2749(const Call& c) { (void)c;     Value q2_24110 = c[0]; 
return Value((truthy(get(q2_24110, NM(1292), SITE(28841))) ? 1.0 : 0.0));
}
// h4 75565
Value f2792(double X_24525, Value dx_24509, Value i0_24506, Value N8_24507, Value Y_24511) { Globals& G = *now_; 
Value u_24526 = ({ const Value t46241[] = {Value(((X_24525 / num(dx_24509)) - num(i0_24506))), Value(0.0), Value((num(N8_24507) - 1.001))}; call(G.clamp4_220, undefined, t46241, uint32_t(3)); }); double j_24527 = double(i32(num(u_24526)) | i32(0.0));
return ({ const Value t46242[] = {element(Y_24511, j_24527), element(Y_24511, (j_24527 + 1.0)), Value((num(u_24526) - j_24527))}; call(G.mix3_221, undefined, t46242, uint32_t(3)); });
}
// f3 77330
double f2844(double j_25001, Value D9_24973, Value sd_24968, Value n3_24955, Value i0_24957, Value dx_24960, Value z_24956, Value S37_24974) { Globals& G = *now_; 
return (less(element(D9_24973, j_25001), Value(40.0), 1) ? ({ double t47183 = (Jmax(0.0, (num(({ const Value t47181[] = {sd_24968, add(Value(2520.0), n3_24955), Value(({ double t47182 = (num(add(i0_24957, Value(j_25001))) * num(dx_24960)); (t47182 / (num(z_24956) * 0.021)); }))}; call(G.noise_225, undefined, t47181, uint32_t(3)); })) - 0.22)) * 46.0); (t47183 * num(element(S37_24974, j_25001))); }) : 0.0);
}
// floor6 88976
Value f3052(Value K_26854, Value Q2_26855, Value z_26856, Value col_26857, double drop3_26858) { Globals& G = *now_; if (missing(drop3_26858)) drop3_26858 = 0.0; 
if (truthy(get(K_26854, NM(1594), SITE(32258)))) {
return undefined;
}
const Value t51252 = listOf(({ const Value t51251[] = {K_26854, z_26856, Value(4.0)}; call(G.span3_2737, undefined, t51251, uint32_t(3)); })); Value x02_26859 = element(t51252, 0.0); Value x12_26860 = element(t51252, 1.0); double a2_26861 = Jmax(num(x02_26859), (num(({ const Value t51253 = Q2_26855; ({ const Value t51254[] = {z_26856}; invoke(t51253, NM(95), SITE(32259), t51254, uint32_t(1)); }); })) - 9.0)); double b_26862 = Jmin(num(x12_26860), num(add(({ const Value t51255 = Q2_26855; ({ const Value t51256[] = {z_26856}; invoke(t51255, NM(96), SITE(32260), t51256, uint32_t(1)); }); }), Value(9.0))));
if ((b_26862 <= a2_26861)) {
return undefined;
}
const Value t51257 = K_26854; needObject(t51257); Value c2_26863 = get(t51257, NM(128), SITE(32261)); double G16_26864 = Jmax(6.0, (num(z_26856) * 0.06));
(void)({ const Value t51258 = c2_26863; invoke(t51258, NM(159), SITE(32262), nullptr, uint32_t(0)); });

(void)({ const Value t51259 = c2_26863; ({ const Value t51260[] = {({ const Value t51261 = K_26854; ({ const Value t51262[] = {Value(a2_26861), z_26856}; invoke(t51261, NM(296), SITE(32263), t51262, uint32_t(2)); }); }), f3053(a2_26861, K_26854, Q2_26855, drop3_26858, z_26856)}; invoke(t51259, NM(166), SITE(32264), t51260, uint32_t(2)); }); });
{ double X_26868 = (std::ceil((a2_26861 / G16_26864)) * G16_26864);
for (; (X_26868 < b_26862); (void)(X_26868 = (X_26868 + G16_26864))) {
(void)({ const Value t51264 = c2_26863; ({ const Value t51265[] = {({ const Value t51266 = K_26854; ({ const Value t51267[] = {Value(X_26868), z_26856}; invoke(t51266, NM(296), SITE(32265), t51267, uint32_t(2)); }); }), f3053(X_26868, K_26854, Q2_26855, drop3_26858, z_26856)}; invoke(t51264, NM(165), SITE(32266), t51265, uint32_t(2)); }); });
} }
(void)({ const Value t51268 = c2_26863; ({ const Value t51269[] = {({ const Value t51270 = K_26854; ({ const Value t51271[] = {Value(b_26862), z_26856}; invoke(t51270, NM(296), SITE(32267), t51271, uint32_t(2)); }); }), f3053(b_26862, K_26854, Q2_26855, drop3_26858, z_26856)}; invoke(t51268, NM(165), SITE(32268), t51269, uint32_t(2)); }); });
double zb_26866 = Jmax(37.0, (num(z_26856) * 0.45));
(void)({ const Value t51272 = c2_26863; ({ const Value t51273[] = {({ Value t51278 = ({ const Value t51274 = K_26854; ({ const Value t51275[] = {Value(Jmin(b_26862, num(({ const Value t51276 = Q2_26855; ({ const Value t51277[] = {Value(zb_26866)}; invoke(t51276, NM(96), SITE(32269), t51277, uint32_t(1)); }); })))), Value(zb_26866)}; invoke(t51274, NM(296), SITE(32270), t51275, uint32_t(2)); }); }); add(t51278, Value((less(Value(b_26862), x12_26860, 0) ? 0.0 : 60.0))); }), add(get(K_26854, NM(294), SITE(32271)), Value(2.0))}; invoke(t51272, NM(165), SITE(32272), t51273, uint32_t(2)); }); });
(void)({ const Value t51279 = c2_26863; ({ const Value t51280[] = {Value(({ Value t51285 = ({ const Value t51281 = K_26854; ({ const Value t51282[] = {Value(Jmax(a2_26861, num(({ const Value t51283 = Q2_26855; ({ const Value t51284[] = {Value(zb_26866)}; invoke(t51283, NM(95), SITE(32273), t51284, uint32_t(1)); }); })))), Value(zb_26866)}; invoke(t51281, NM(296), SITE(32274), t51282, uint32_t(2)); }); }); (num(t51285) - (less(Value(a2_26861), x02_26859, 1) ? 0.0 : 60.0)); })), add(get(K_26854, NM(294), SITE(32275)), Value(2.0))}; invoke(t51279, NM(165), SITE(32276), t51280, uint32_t(2)); }); });
(void)({ const Value t51286 = c2_26863; invoke(t51286, NM(164), SITE(32277), nullptr, uint32_t(0)); });
(void)({ const Value t51289 = (equal(Value(kindOf(col_26857)), TX(100)) ? col_26857 : ({ const Value t51287 = K_26854; ({ const Value t51288[] = {col_26857}; invoke(t51287, NM(233), SITE(32278), t51288, uint32_t(1)); }); })); set(c2_26863, NM(25), t51289, SITE(32279)); t51289; });
(void)({ const Value t51290[] = {Value(function(w3054, "", 0, {c2_26863}, 2))}; call(G.plain_438, undefined, t51290, uint32_t(1)); });
return undefined;
}
// robots 89565
Value f3123(Value K_27258, Value Q2_27259, double z_27260, Value share6_27261) { Globals& G = *now_; 
if (truthy(get(K_27258, NM(1594), SITE(32866)))) {
return undefined;
}
const Value t52216 = K_27258; needObject(t52216); Value time_27262 = get(t52216, NM(123), SITE(32867)); double v_27263 = 1.9; double G16_27264 = 36.0; const Value t52218 = listOf(({ const Value t52217[] = {K_27258, Value(z_27260), Value(3.0)}; call(G.span3_2737, undefined, t52217, uint32_t(3)); })); Value x02_27265 = element(t52218, 0.0); Value x12_27266 = element(t52218, 1.0); double off3_27267 = (v_27263 * num(time_27262));
{ double i_27268 = (std::floor(((num(x02_27265) - off3_27267) / G16_27264)) - 1.0);
for (; ({ double t52220 = i_27268; (t52220 <= std::ceil(((num(x12_27266) - off3_27267) / G16_27264))); }); (i_27268 = (i_27268 + 1.0))) {
{
if (less(({ const Value t52221[] = {get(Q2_27259, NM(106), SITE(32868)), Value(7390.0), Value(i_27268)}; call(G.hash_224, undefined, t52221, uint32_t(3)); }), share6_27261, 1)) {
continue;
}
double X_27269 = ((i_27268 * G16_27264) + off3_27267);
if ((less(Value(X_27269), add(({ const Value t52222 = Q2_27259; ({ const Value t52223[] = {Value(z_27260)}; invoke(t52222, NM(95), SITE(32869), t52223, uint32_t(1)); }); }), Value(10.0)), 0) || (X_27269 > (num(({ const Value t52224 = Q2_27259; ({ const Value t52225[] = {Value(z_27260)}; invoke(t52224, NM(96), SITE(32870), t52225, uint32_t(1)); }); })) - 10.0)))) {
continue;
}
(void)({ const Value t52226 = K_27258; ({ const Value t52227[] = {made(SHAPE(477), {TX(2136), Value(double(i32(i_27268) & i32(7.0))), Value(X_27269), Value(1.0), Value(v_27263), Value(1.24), ({ Value t52228 = listed({TX(2137), TX(1322), TX(1328)}); element(t52228, Jmod(std::fabs(i_27268), 3.0)); }), Value(X_27269), Value(0.0)}), Value(z_27260), Value(function(w3124, "", 1, {K_27258}, 2))}; invoke(t52226, NM(1475), SITE(32871), t52227, uint32_t(3)); }); });
}
} }
return undefined;
}
// roof 91375
Value f3269(Value K_28347, Value q2_28348, double a2_28349, double b_28350) { Globals& G = *now_; 
const Value t54699 = K_28347; needObject(t54699); Value c2_28351 = get(t54699, NM(128), SITE(34386)); Value f3_28352 = get(t54699, NM(181), SITE(34387)); Value dz_28353 = get(t54699, NM(285), SITE(34388)); Value PX_28354 = get(t54699, NM(296), SITE(34389)); Value PY_28355 = get(t54699, NM(297), SITE(34390)); double m3_28356 = (num(f3_28352) / num(add(G.Z0_2803, dz_28353)));
{ Box* i_28361 = box(Value(std::floor((a2_28349 / G.P12_2811))));
for (bool t54700 = false;; t54700 = true) { if (t54700) { i_28361 = box(i_28361->v); (i_28361->v = Value((num(i_28361->v) + 1.0)));
 } if (!({ Value t54701 = i_28361->v; less(t54701, Value(std::ceil((b_28350 / G.P12_2811))), 2); })) break;
{
double X2_28362 = ({ Value t54702 = add(i_28361->v, Value(0.5)); (num(t54702) * G.P12_2811); });
if ((((X2_28362 - 6.0) < (num(get(q2_28348, NM(95), SITE(34391))) - 1.0)) || less(Value((X2_28362 + 6.0)), add(get(q2_28348, NM(96), SITE(34392)), Value(1.0)), 1))) {
continue;
}
(void)({ const Value t54703[] = {K_28347, glue({TX(2189), Value(Jmod((Jmod(num(i_28361->v), 6.0) + 6.0), 6.0))}), Value(12.1), Value(0.0), Value(3.2), ({ const Value t54704[] = {Value(X2_28362), G.Z0_2803}; call(PX_28354, undefined, t54704, uint32_t(2)); }), ({ const Value t54705[] = {Value((num(({ Value t54706 = f3270(Value(X2_28362), K_28347); add(t54706, Value(G.H3_2805)); })) - 0.04)), G.Z0_2803}; call(PY_28355, undefined, t54705, uint32_t(2)); }), Value(m3_28356), Value(function(w3271, "", 1, {Value(reinterpret_cast<uint64_t>(i_28361), 0)}, 2))}; call(G.lay_6355, undefined, t54703, uint32_t(9)); });
}
} }
Value X_28358 = ({ Value t54709 = add(get(q2_28348, NM(95), SITE(34393)), Value(52.0)); add(t54709, Value((30.0 * num(({ const Value t54707[] = {({ const Value t54708[] = {q2_28348}; call(G.sum2_2827, undefined, t54708, uint32_t(1)); }), Value(4.0)}; call(G.hash_224, undefined, t54707, uint32_t(2)); }))))); }); Value x_28359 = ({ const Value t54710[] = {X_28358, G.Z0_2803}; call(PX_28354, undefined, t54710, uint32_t(2)); });
if (((less(({ const Value t54711[] = {({ const Value t54712[] = {q2_28348}; call(G.sum2_2827, undefined, t54712, uint32_t(1)); }), Value(5.0)}; call(G.hash_224, undefined, t54711, uint32_t(2)); }), Value(0.7), 0) && less(x_28359, Value((num(get(get(K_28347, NM(82), SITE(34394)), NM(7), SITE(34395))) - 30.0)), 1)) && less(x_28359, add(get(K_28347, NM(300), SITE(34396)), Value(30.0)), 0))) {
{
(void)({ Value t54718 = ({ const Value t54713[] = {add(({ Value t54714 = f3270(X_28358, K_28347); add(t54714, Value(G.H3_2805)); }), Value(1.48)), G.Z0_2803}; call(PY_28355, undefined, t54713, uint32_t(2)); }); f3321(K_28347, x_28359, t54718, m3_28356, made(SHAPE(504), {({ const Value t54715 = K_28347; ({ const Value t54716[] = {G.BLACK17_2808, Value(0.6)}; invoke(t54715, NM(233), SITE(34397), t54716, uint32_t(2)); }); }), add(({ const Value t54717[] = {q2_28348}; call(G.sum2_2827, undefined, t54717, uint32_t(1)); }), Value(3.0)), TX(789), Value(1.0)})); });
double t_28364 = Jmod((num(get(K_28347, NM(123), SITE(34398))) * 1.7), 5.0);
if ((t_28364 < 1.6)) {
{
double s2_28365 = (0.4 + (0.6 * num(({ const Value t54719[] = {Value(std::floor((num(get(K_28347, NM(123), SITE(34399))) * 24.0))), Value(3.0)}; call(G.hash_224, undefined, t54719, uint32_t(2)); }))));
(void)({ const Value t54720[] = {K_28347, add(x_28359, Value((0.5 * m3_28356))), ({ const Value t54721[] = {add(({ Value t54722 = f3270(X_28358, K_28347); add(t54722, Value(G.H3_2805)); }), Value(1.8)), G.Z0_2803}; call(PY_28355, undefined, t54721, uint32_t(2)); }), Value((1.6 * m3_28356)), listed({Value(190.0), Value(220.0), Value(255.0)}), Value((0.7 * s2_28365))}; call(G.glow2_2239, undefined, t54720, uint32_t(6)); });
}
}
}
}
return undefined;
}
// edgeOf2 91604
Value f3289(Value K_28496, Value q2_28497, Value S37_28498, double k_28499) { Globals& G = *now_; 
Value X_28500 = element(get(q2_28497, NM(1584), SITE(34580)), k_28499); Value o_28501 = element(get(S37_28498, NM(112), SITE(34581)), k_28499); double m3_28502 = ({ Value t55097 = get(K_28496, NM(181), SITE(34582)); (num(t55097) / num(({ Value t55096 = G.Z0_2803; add(t55096, get(K_28496, NM(285), SITE(34583))); }))); }); const Value t55099 = ({ const Value t55098[] = {K_28496, X_28500}; call(G.quadOf_2831, undefined, t55098, uint32_t(2)); }); needObject(t55099); Value p_28503 = get(t55099, NM(221), SITE(34584)); Value P14_28504 = ({ Arr* t55100 = array(4); t55100->push(K_28496); spread(t55100, ({ const Value t55101[] = {G.Z0_2803, Value(0.0)}; call(p_28503, undefined, t55101, uint32_t(2)); })); t55100->push(Value(m3_28502)); t55100->push(({ const Value t55102 = K_28496; ({ const Value t55103[] = {G.BLACK17_2808, Value(0.7)}; invoke(t55102, NM(233), SITE(34585), t55103, uint32_t(2)); }); })); const Value t55100r = call(G.pen5_2238, undefined, t55100->a, uint32_t(t55100->n)); keep(t55100); t55100r; }); double up6_28505 = (G.HALF3_2806 * num(o_28501));
(void)({ const double t55104 = 0.9; set(get(K_28496, NM(128), SITE(34586)), NM(162), Value(t55104), SITE(34587)); t55104; });
if (((G.HALF3_2806 - up6_28505) > 0.03)) {
(void)f3275(K_28496, P14_28504, 0.0, (G.HALF3_2806 - up6_28505), 1.0);
}
if (({ double t55105 = (G.HALF3_2806 + up6_28505); (t55105 < G.H3_2805); })) {
(void)({ double t55107 = (G.HALF3_2806 + up6_28505); f3275(K_28496, P14_28504, t55107, ({ double t55106 = G.H3_2805; Jmin(t55106, (G.GATE_2637 + up6_28505)); }), (-1.0)); });
}
return undefined;
}
// function 92530
Value w3312(const Call& c) { (void)c;   const Value a2_28630 = c.fn->held_()[0]; const Value b_28631 = c.fn->held_()[1]; const double H6_28635 = num(c.fn->held_()[2]);  Value u_28638 = c[0]; 
return listed({listed({add(a2_28630, Value(((num(b_28631) - num(a2_28630)) * num(u_28638)))), Value(0.3)}), listed({add(a2_28630, Value(((num(b_28631) - num(a2_28630)) * num(u_28638)))), Value((H6_28635 - 0.12))})});
}
// r 92771
Value f3331(double q2_28812, Value sd_28759, Value n3_28732, Box* e_28800, Box* i_28799) { Globals& G = *now_; 
return ({ const Value t55851[] = {sd_28759, add(({ double t55852 = (3020.0 + (num(n3_28732) * 4.0)); add(Value(t55852), e_28800->v); }), Value((q2_28812 * 50.0))), i_28799->v}; call(G.hash_224, undefined, t55851, uint32_t(3)); });
}
// function 94638
Value w3396(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_29300 = c.fn->held_()[0];  Value e_29301 = c[0]; 
return listed({listed({Value(0.3), Value(7.0)}), listed({Value((0.3 + (0.5 * std::cos(num(add(a2_29300, Value(((num(e_29301) * G.TAU53_2941) / 3.0)))))))), Value((7.0 + (0.6 * std::sin(num(add(a2_29300, Value(((num(e_29301) * G.TAU53_2941) / 3.0))))))))})});
}
// h4 94656
Value f3402(double e_29361, Value R3_29329, Value land_29323, Value n3_29310, Value K_29309, Value i0_29312) { 
return ({ Value t56989 = get(R3_29329, NM(182), SITE(35759)); element(t56989, ({ const Value t56987 = land_29323; ({ const Value t56988[] = {n3_29310, get(K_29309, NM(181), SITE(35760)), add(i0_29312, Value(e_29361))}; invoke(t56987, NM(1380), SITE(35761), t56988, uint32_t(3)); }); })); });
}
// function 95356
Value w3464(const Call& c) { (void)c;   const Value a2_29832 = c.fn->held_()[0]; const Value w_29833 = c.fn->held_()[1]; const double n3_29845 = num(c.fn->held_()[2]); const double g_29842 = num(c.fn->held_()[3]); const double top2_29843 = num(c.fn->held_()[4]);  Value __29854 = c[0]; Value k_29855 = c[1]; 
return listed({listed({({ Value t58061 = add(a2_29832, Value(0.1)); add(t58061, Value(((num(k_29855) * (num(w_29833) - 0.2)) / n3_29845))); }), Value(g_29842)}), listed({({ Value t58062 = add(a2_29832, Value(0.1)); add(t58062, Value(((num(k_29855) * (num(w_29833) - 0.2)) / n3_29845))); }), Value(top2_29843)})});
}
// free4 95871
Value f3520(double p_30223, Value q2_30224, Value K_30204) { Globals& G = *now_; 
return ({ const Value t59076 = ({ const Value t59073 = ({ const Value t59066 = listed({TX(1911), TX(314), TX(2207), TX(2208), TX(2209), TX(1906)}); ({ const Value t59067[] = {({ Value t59069; t59069 = ({ const Value t59071 = ({ const Value t59070[] = {K_30204, Value(p_30223)}; call(G.lookAt2_3019, undefined, t59070, uint32_t(2)); }); if (t59071.none()) goto L59068; get(t59071, NM(91), SITE(36784)); }); L59068: t59069; })}; invoke(t59066, NM(277), SITE(36785), t59067, uint32_t(1)); }); }); !truthy(t59073) ? t59073 : ({ const Value t59072[] = {K_30204, q2_30224}; call(G.lookAt2_3019, undefined, t59072, uint32_t(2)); }); }); !truthy(t59076) ? t59076 : Value(!truthy(({ const Value t59074 = get(K_30204, NM(197), SITE(36786)); ({ const Value t59075[] = {Value(function(w3521, "", 1, {Value(p_30223), q2_30224}, 2))}; invoke(t59074, NM(55), SITE(36787), t59075, uint32_t(1)); }); }))); });
}
// centre 97949
Value w3623(const Call& c) { Globals& G = *now_; (void)c;     Value K_30988 = c[0]; const Value t61273 = c[1]; needObject(t61273); Value P14_30989 = get(t61273, NM(633), SITE(37839)); Value M7_30990 = get(t61273, NM(1302), SITE(37840)); Value X02_30991 = get(t61273, NM(117), SITE(37841)); Value dX_30992 = get(t61273, NM(1299), SITE(37842)); 
const Value t61274 = K_30988; needObject(t61274); Value c2_30993 = get(t61274, NM(128), SITE(37843)); Value L3_30994 = get(t61274, NM(171), SITE(37844)); Value css12_30995 = get(t61274, NM(233), SITE(37845)); Value mixc16_30996 = get(t61274, NM(234), SITE(37846)); Value PX_30997 = get(t61274, NM(296), SITE(37847)); Value PY_30998 = get(t61274, NM(297), SITE(37848)); double z_30999 = ({ double t61278 = ({ double t61275 = G.OURS_228; (t61275 + (G.LANE_227 / 2.0)); }); (t61278 + (num(get(({ const Value t61276 = get(K_30988, NM(119), SITE(37849)); ({ const Value t61277[] = {get(K_30988, NM(77), SITE(37850))}; invoke(t61276, NM(116), SITE(37851), t61277, uint32_t(1)); }); }), NM(1308), SITE(37852))) / 2.0)); }); Value col_31000 = ({ const Value t61279[] = {({ const Value t61280[] = {({ const Value t61281 = L3_30994; ({ const Value t61282[] = {listed({Value(232.0), Value(142.0), Value(38.0)})}; invoke(t61281, NM(267), SITE(37853), t61282, uint32_t(1)); }); }), listed({Value(255.0), Value(176.0), Value(70.0)}), Value((0.35 * num(({ const Value t61283[] = {K_30988}; call(G.eve3_2962, undefined, t61283, uint32_t(1)); }))))}; call(mixc16_30996, undefined, t61280, uint32_t(3)); }), Value((0.95 - (0.35 * num(({ const Value t61284[] = {Value(((num(get(K_30988, NM(332), SITE(37854))) - 0.3) * 2.0))}; call(G.clamp4_220, undefined, t61284, uint32_t(1)); })))))}; call(css12_30995, undefined, t61279, uint32_t(2)); });
Value on13_31001 = Value(false); bool any2_31002 = false;
(void)({ const Value t61285 = c2_30993; invoke(t61285, NM(159), SITE(37855), nullptr, uint32_t(0)); });
{ double i_31003 = 0.0;
for (; less(Value(i_31003), M7_30990, 2); (i_31003 = (i_31003 + 1.0))) {
{
Value X_31004 = add(X02_30991, Value((i_31003 * num(dX_30992)))); Value q2_31005 = ({ const Value t61294 = ({ const Value t61291 = ({ const Value t61287[] = {K_30988, X_31004}; call(G.solid2_3099, undefined, t61287, uint32_t(2)); }); !truthy(t61291) ? t61291 : ({ const Value t61288[] = {({ const Value t61289 = get(K_30988, NM(119), SITE(37856)); ({ const Value t61290[] = {X_31004}; invoke(t61289, NM(116), SITE(37857), t61290, uint32_t(1)); }); })}; call(G.plain6_3097, undefined, t61288, uint32_t(1)); }); }); !truthy(t61294) ? t61294 : ({ const Value t61292 = K_30988; ({ const Value t61293[] = {X_31004, Value(10.0)}; invoke(t61292, NM(305), SITE(37858), t61293, uint32_t(2)); }); }); });
if (truthy(q2_31005)) {
{
Value x_31006 = ({ const Value t61295[] = {X_31004, Value(z_30999)}; call(PX_30997, undefined, t61295, uint32_t(2)); }); Value y_31007 = ({ const Value t61296[] = {element(P14_30989, i_31003), Value(z_30999)}; call(PY_30998, undefined, t61296, uint32_t(2)); });
if (truthy(on13_31001)) { (void)({ const Value t61297 = c2_30993; ({ const Value t61298[] = {x_31006, y_31007}; invoke(t61297, NM(165), SITE(37859), t61298, uint32_t(2)); }); });
 } else { (void)({ const Value t61299 = c2_30993; ({ const Value t61300[] = {x_31006, y_31007}; invoke(t61299, NM(166), SITE(37860), t61300, uint32_t(2)); }); });
 }
(void)(any2_31002 = true);
}
}
(void)(on13_31001 = q2_31005);
}
} }
if (!any2_31002) {
return undefined;
}
(void)({ const Value t61305 = ({ const Value t61301[] = {(truthy(get(K_30988, NM(364), SITE(37863))) ? ({ const Value t61302[] = {({ const Value t61303 = L3_30994; ({ const Value t61304[] = {listed({Value(84.0), Value(86.0), Value(90.0)})}; invoke(t61303, NM(267), SITE(37861), t61304, uint32_t(1)); }); }), get(L3_30994, NM(78), SITE(37862)), Value(0.1)}; call(mixc16_30996, undefined, t61302, uint32_t(3)); }) : listed({Value(84.0), Value(86.0), Value(90.0)}))}; call(css12_30995, undefined, t61301, uint32_t(1)); }); set(c2_30993, NM(158), t61305, SITE(37864)); t61305; });
(void)({ const double t61306 = 2.4; set(c2_30993, NM(162), Value(t61306), SITE(37865)); t61306; });
(void)({ const Value t61307 = c2_30993; invoke(t61307, NM(163), SITE(37866), nullptr, uint32_t(0)); });
(void)({ const Value t61308 = col_31000; set(c2_30993, NM(158), t61308, SITE(37867)); t61308; });
(void)({ const double t61309 = 2.0; set(c2_30993, NM(162), Value(t61309), SITE(37868)); t61309; });
(void)({ const Value t61310 = c2_30993; invoke(t61310, NM(163), SITE(37869), nullptr, uint32_t(0)); });
return undefined;
}
// F6 101827
Value f3714(Value e_31765, Value C5_31738, Value sc_31730, Value m3_31734, Value dir_31735, Value out10_31732) { 
Value p_31766 = ({ const Value t62663 = C5_31738; ({ const Value t62664[] = {e_31765}; invoke(t62663, NM(176), SITE(38551), t62664, uint32_t(1)); }); });
if (!truthy(p_31766)) {
{
(void)(p_31766 = ({ const Value t62665 = sc_31730; ({ const Value t62666[] = {add(m3_31734, Value((num(dir_31735) * num(e_31765)))), out10_31732}; invoke(t62665, NM(173), SITE(38552), t62666, uint32_t(2)); }); }));
(void)({ const Value t62667 = C5_31738; ({ const Value t62668[] = {e_31765, p_31766}; invoke(t62667, NM(179), SITE(38553), t62668, uint32_t(2)); }); });
}
}
return p_31766;
}
// F6 102308
Value f3770(Value s2_32264, Value C5_32260, Value sc_32251, Value out10_32255) { 
Value p_32265 = ({ const Value t63411 = C5_32260; ({ const Value t63412[] = {s2_32264}; invoke(t63411, NM(176), SITE(38917), t63412, uint32_t(1)); }); });
if (!truthy(p_32265)) {
(void)({ const Value t63413 = C5_32260; ({ const Value t63414[] = {s2_32264, (p_32265 = ({ const Value t63415 = sc_32251; ({ const Value t63416[] = {s2_32264, out10_32255}; invoke(t63415, NM(173), SITE(38918), t63416, uint32_t(2)); }); }))}; invoke(t63413, NM(179), SITE(38919), t63414, uint32_t(2)); }); });
}
return p_32265;
}
Value w3770(const Call& c) { (void)c; const Value C5_32260 = c.fn->held_()[0]; const Value sc_32251 = c.fn->held_()[1]; const Value out10_32255 = c.fn->held_()[2]; return Value(f3770(c[0], C5_32260, sc_32251, out10_32255)); }
// bend3 102381
double f3784(Value z_32385, double turn5_32378) { Globals& G = *now_; 
return (less(z_32385, Value(60.0), 1) ? (((turn5_32378 * 9.0) * std::sin((std::log(num(z_32385)) * 3.4))) * num(({ const Value t63537[] = {z_32385, Value(60.0), Value(140.0)}; call(G.ease_223, undefined, t63537, uint32_t(3)); }))) : 0.0);
}
// patch5 104677
Value f3824(Value X_32659, Value o_32660, double l_32661, double w_32662, Value f3_32663, double k_32664, Value out10_32651) { if (missing(k_32664)) k_32664 = 0.0; 
return ({ const Value t64014 = out10_32651; ({ const Value t64015[] = {made(SHAPE(583), {listed({listed({X_32659, add(o_32660, Value(k_32664))}), listed({add(X_32659, Value((l_32661 * 0.3))), Value((num(o_32660) - (w_32662 * 0.1)))}), listed({add(X_32659, Value(l_32661)), add(o_32660, Value((k_32664 * 0.5)))}), listed({add(X_32659, Value((l_32661 * 0.85))), add(o_32660, Value((w_32662 * 0.9)))}), listed({add(X_32659, Value((l_32661 * 0.2))), add(o_32660, Value(w_32662))})}), f3_32663})}; invoke(t64014, NM(2), SITE(39238), t64015, uint32_t(1)); }); });
}
// function 104971
Value w3873(const Call& c) { (void)c;   const Value t_32956 = c.fn->held_()[0];  Value v_32957 = c[0]; 
return Value((128.0 * (1.0 + ((num(v_32957) - 1.0) * num(t_32956)))));
}
// apart3 107279
Value f3936(Value l_33494) { 
Value box10_33495 = ({ const Value t65522 = l_33494; ({ const Value t65523[] = {Value(function(w3937, "", 1, {}, 2))}; invoke(t65522, NM(16), SITE(40232), t65523, uint32_t(1)); }); }); double G16_33497 = 0.05;
Value by3_33499 = ({ const Value t65528 = ({ const Value t65526 = ({ const Value t65524 = l_33494; ({ const Value t65525[] = {Value(function(w3941, "", 2, {}, 2))}; invoke(t65524, NM(16), SITE(40233), t65525, uint32_t(1)); }); }); ({ const Value t65527[] = {Value(function(w3942, "", 1, {l_33494}, 2))}; invoke(t65526, NM(52), SITE(40234), t65527, uint32_t(1)); }); }); ({ const Value t65529[] = {Value(function(w3943, "", 2, {l_33494}, 2))}; invoke(t65528, NM(67), SITE(40235), t65529, uint32_t(1)); }); });
(void)({ const Value t65530 = by3_33499; ({ const Value t65531[] = {Value(function(w3944, "", 2, {l_33494, by3_33499, Value(G16_33497), box10_33495}, 2))}; invoke(t65530, NM(21), SITE(40236), t65531, uint32_t(1)); }); });
return undefined;
}
// function 107690
Value w4011(const Call& c) { (void)c;     Value a2_33844 = c[0]; Value b_33845 = c[1]; 
return Value(({ Value t66123 = element(a2_33844, 0.0); (num(t66123) - num(element(b_33845, 0.0))); }));
}
// function 108108
Value w4070(const Call& c) { (void)c;     Value s2_34215 = c[0]; 
return ({ Value t66683 = get(s2_34215, NM(96), SITE(41227)); add(t66683, get(s2_34215, NM(862), SITE(41228))); });
}
// stand5 108933
Value f4129(Value K_34585, Value l_34586) { Globals& G = *now_; 
if (less(get(K_34585, NM(77), SITE(41665)), Value(0.0), 1)) {
{
if (equal(get(K_34585, NM(115), SITE(41666)), Value((-1.0)))) {
(void)({ Value t67265 = get(K_34585, NM(181), SITE(41669)); ({ const double t67264 = ({ const double t67263 = 0.0; set(get(K_34585, NM(125), SITE(41667)), NM(54), Value(t67263), SITE(41668)); t67263; }); set(t67265, NM(54), Value(t67264), SITE(41670)); t67264; }); });
}
return undefined;
}
}
for (Walk t67266(l_34586); t67266.next();) { Value q2_34587 = t67266.now();
if (({ double t67268 = std::floor(({ Value t67267 = add(get(q2_34587, NM(83), SITE(41671)), Value(5.0)); (num(t67267) / G.G10_3303); })); equal(Value(t67268), get(K_34585, NM(115), SITE(41672))); })) {
{
Value i0_34588 = lengthOf(get(K_34585, NM(181), SITE(41673)), SITE(41674));
(void)({ const Value t67269 = q2_34587; ({ const Value t67270[] = {K_34585, q2_34587}; invoke(t67269, NM(448), SITE(41675), t67270, uint32_t(2)); }); });
if (truthy(get(q2_34587, NM(363), SITE(41676)))) {
(void)({ Value t67271 = get(q2_34587, NM(83), SITE(41677)); f4130(K_34585, i0_34588, t67271, get(q2_34587, NM(217), SITE(41678)), (-0.95)); });
}
}
}
}
return undefined;
}
// function 109480
Value w4176(const Call& c) { (void)c;   const Value seats2_34773 = c.fn->held_()[0]; const double a2_34758 = num(c.fn->held_()[1]); const Value b_34759 = c.fn->held_()[2]; const Value s2_34797 = c.fn->held_()[3]; const Value S37_34771 = c.fn->held_()[4]; const Value low9_34801 = c.fn->held_()[5]; const Value sc_34753 = c.fn->held_()[6]; const Value S03_34757 = c.fn->held_()[7]; const Value cache2_34760 = c.fn->held_()[8]; const Value out10_34755 = c.fn->held_()[9];  const Value t68013 = listOf(c[0]); Value X_34816 = element(t68013, 0.0); Value d_34817 = element(t68013, 1.0); Value y_34818 = element(t68013, 2.0); Value who4_34819 = element(t68013, 3.0); Value die2_34820 = element(t68013, 4.0); Value h4_34821 = element(t68013, 5.0); Value sit2_34822 = element(t68013, 6.0); 
if (f4188(X_34816, a2_34758, b_34759)) {
(void)({ const Value t68014 = seats2_34773; ({ const Value t68015[] = {listed({({ Value t68017 = f4172(d_34817, s2_34797); f4186(X_34816, t68017, ({ Value t68016 = (truthy(sit2_34822) ? Value((num(y_34818) - 0.46)) : y_34818); add(t68016, f4173((less(d_34817, Value(13.0), 0) ? listed({Value(0.0), Value(0.0)}) : listed({Value((Jround((num(X_34816) / 8.0)) * 8.0)), Value((Jround((num(d_34817) / 4.0)) * 4.0))})), S37_34771, low9_34801, a2_34758, b_34759, sc_34753, s2_34797, S03_34757, cache2_34760, out10_34755)); }), out10_34755, cache2_34760, sc_34753, S03_34757); }), who4_34819, die2_34820, h4_34821})}; invoke(t68014, NM(2), SITE(42073), t68015, uint32_t(1)); }); });
}
return undefined;
}
// steam2 109738
Value f4211(Value A3_35092, Value st4_35093) { Globals& G = *now_; 
Value m3_35094 = get(get(A3_35092, NM(4), SITE(42259)), NM(92), SITE(42260)); Value S37_35095 = ({ const Value t68283[] = {get(A3_35092, NM(4), SITE(42261))}; call(G.siteOf_3328, undefined, t68283, uint32_t(1)); });
if ((!equal(get(S37_35095, NM(483), SITE(42262)), TX(458)) || !truthy(get(st4_35093, NM(790), SITE(42263))))) {
return undefined;
}
if (!equal(get(A3_35092, NM(1760), SITE(42264)), m3_35094)) {
{
(void)({ const Value t68284 = m3_35094; set(A3_35092, NM(1760), t68284, SITE(42265)); t68284; });
(void)({ const Value t68285 = construct(global(NM(396), SITE(42266)), nullptr, uint32_t(0)); set(A3_35092, NM(1761), t68285, SITE(42267)); t68285; });
}
}
double n0_35096 = std::floor(({ double t68287 = (({ Value t68286 = get(st4_35093, NM(77), SITE(42268)); (num(t68286) - num(get(m3_35094, NM(77), SITE(42269)))); }) - 8.0); (t68287 / G.G12_3509); })); Value l_35097 = Value(array()); Value e_35098 = get(A3_35092, NM(805), SITE(42270)); Value L3_35099 = ({ Value t68289; t68289 = ({ const Value t68290 = get(A3_35092, NM(988), SITE(42271)); if (t68290.none()) goto L68288; get(t68290, NM(171), SITE(42272)); }); L68288: t68289; });
double made4_35101 = 0.0;
{ double n3_35108 = n0_35096;
for (; (n3_35108 < (n0_35096 + 4.0)); (n3_35108 = (n3_35108 + 1.0))) {
for (Walk t68292(listed({Value((-1.0)), Value(1.0)})); t68292.next();) { Value s2_35109 = t68292.now();
{
double k_35110 = ({ double t68293 = (n3_35108 * 2.0); (t68293 + double(less(s2_35109, Value(0.0), 1))); });
Value q2_35111 = ({ const Value t68294 = get(A3_35092, NM(1761), SITE(42273)); ({ const Value t68295[] = {Value(k_35110)}; invoke(t68294, NM(176), SITE(42274), t68295, uint32_t(1)); }); });
if (!truthy(q2_35111)) {
{
if (truthy(({ const double t68296 = made4_35101; made4_35101 = (t68296 + 1.0); t68296; }))) {
continue;
}
(void)({ const Value t68297 = get(A3_35092, NM(1761), SITE(42275)); ({ const Value t68298[] = {Value(k_35110), (q2_35111 = get(({ double t68299 = n3_35108; f3822(S37_35095, Value(t68299), s2_35109, get(m3_35094, NM(1703), SITE(42276)), MISSING); }), NM(1762), SITE(42277)))}; invoke(t68297, NM(179), SITE(42278), t68298, uint32_t(2)); }); });
}
}
for (Walk t68300(q2_35111); t68300.next();) { Value p_35112 = t68300.now();
for (Walk t68301(({ const Value t68303[] = {p_35112, get(st4_35093, NM(123), SITE(42279)), Value(0.0)}; call(G.puffs3_3326, undefined, t68303, uint32_t(3)); })); t68301.next();) { const Value t68302 = listOf(t68301.now()); Value dx_35113 = element(t68302, 0.0); Value y_35114 = element(t68302, 1.0); Value r_35115 = element(t68302, 2.0); Value a2_35116 = element(t68302, 3.0);
{
Value w_35117 = ({ const Value t68304 = get(A3_35092, NM(1432), SITE(42280)); ({ const Value t68305[] = {add(({ Value t68306 = get(m3_35094, NM(77), SITE(42281)); add(t68306, get(p_35112, NM(83), SITE(42282))); }), dx_35113), (less(s2_35109, Value(0.0), 0) ? Value(({ double t68307 = (G.EL2_3501 - 0.15); (t68307 - num(get(p_35112, NM(217), SITE(42283)))); })) : ({ double t68308 = (G.ER2_3502 + 0.15); add(Value(t68308), get(p_35112, NM(217), SITE(42284))); })), y_35114}; invoke(t68304, NM(826), SITE(42285), t68305, uint32_t(3)); }); });
(void)({ const Value t68309 = l_35097; ({ const Value t68310[] = {listed({Value(({ Value t68311 = element(w_35117, 0.0); (num(t68311) - num(element(e_35098, 0.0))); })), Value(({ Value t68312 = element(w_35117, 1.0); (num(t68312) - num(element(e_35098, 1.0))); })), Value(({ Value t68313 = element(w_35117, 2.0); (num(t68313) - num(element(e_35098, 2.0))); })), r_35115, f4212(get(p_35112, NM(128), SITE(42286)), L3_35099), a2_35116})}; invoke(t68309, NM(2), SITE(42287), t68310, uint32_t(1)); }); });
}
}
}
}
}
} }
if (!truthy(lengthOf(l_35097, SITE(42288)))) {
return undefined;
}
Value g_35102 = get(get(A3_35092, NM(312), SITE(42289)), NM(236), SITE(42290)); Value X_35103 = get(A3_35092, NM(1470), SITE(42291)); Value b_35104 = ({ const Value t68315 = A3_35092; Value t68314 = get(t68315, NM(1763), SITE(42292)); if (!truthy(t68314)) { t68314 = ({ const Value t68316[] = {Value(((9.0 * 6.0) * 160.0))}; construct(global(NM(510), SITE(42294)), t68316, uint32_t(1)); }); set(t68315, NM(1763), t68314, SITE(42293)); } t68314; });
double j_35105 = 0.0;
for (Walk t68317(({ const Value t68319 = l_35097; ({ const Value t68320[] = {Value(0.0), Value(160.0)}; invoke(t68319, NM(211), SITE(42295), t68320, uint32_t(2)); }); })); t68317.next();) { const Value t68318 = listOf(t68317.now()); Value x_35118 = element(t68318, 0.0); Value y_35119 = element(t68318, 1.0); Value z_35120 = element(t68318, 2.0); Value r_35121 = element(t68318, 3.0); Value c2_35122 = element(t68318, 4.0); Value a2_35123 = element(t68318, 5.0);
for (Walk t68321(G.CORNER2_3499); t68321.next();) { const Value t68322 = listOf(t68321.now()); Value u_35124 = element(t68322, 0.0); Value v_35125 = element(t68322, 1.0);
{
(void)({ double t68325 = ({ const double t68323 = j_35105; j_35105 = (t68323 + 1.0); t68323; }); ({ const Value t68324 = add(x_35118, Value(((num(element(X_35103, 0.0)) * num(u_35124)) * num(r_35121)))); put(b_35104, Value(t68325), t68324); t68324; }); });
(void)({ double t68328 = ({ const double t68326 = j_35105; j_35105 = (t68326 + 1.0); t68326; }); ({ const Value t68327 = add(y_35119, Value((num(v_35125) * num(r_35121)))); put(b_35104, Value(t68328), t68327); t68327; }); });
(void)({ double t68331 = ({ const double t68329 = j_35105; j_35105 = (t68329 + 1.0); t68329; }); ({ const Value t68330 = add(z_35120, Value(((num(element(X_35103, 2.0)) * num(u_35124)) * num(r_35121)))); put(b_35104, Value(t68331), t68330); t68330; }); });
(void)({ const Value t68333 = u_35124; put(b_35104, Value(({ const double t68332 = j_35105; j_35105 = (t68332 + 1.0); t68332; })), t68333); t68333; });
(void)({ const Value t68335 = v_35125; put(b_35104, Value(({ const double t68334 = j_35105; j_35105 = (t68334 + 1.0); t68334; })), t68335); t68335; });
(void)({ double t68338 = ({ const double t68336 = j_35105; j_35105 = (t68336 + 1.0); t68336; }); ({ const Value t68337 = element(c2_35122, 0.0); put(b_35104, Value(t68338), t68337); t68337; }); });
(void)({ double t68341 = ({ const double t68339 = j_35105; j_35105 = (t68339 + 1.0); t68339; }); ({ const Value t68340 = element(c2_35122, 1.0); put(b_35104, Value(t68341), t68340); t68340; }); });
(void)({ double t68344 = ({ const double t68342 = j_35105; j_35105 = (t68342 + 1.0); t68342; }); ({ const Value t68343 = element(c2_35122, 2.0); put(b_35104, Value(t68344), t68343); t68343; }); });
(void)({ const Value t68346 = a2_35123; put(b_35104, Value(({ const double t68345 = j_35105; j_35105 = (t68345 + 1.0); t68345; })), t68346); t68346; });
}
}
}
(void)({ const Value t68347 = g_35102; ({ const Value t68348[] = {get(g_35102, NM(1672), SITE(42296))}; invoke(t68347, NM(1673), SITE(42297), t68348, uint32_t(1)); }); });
(void)({ const Value t68349 = g_35102; ({ const Value t68350[] = {Value(false)}; invoke(t68349, NM(1674), SITE(42298), t68350, uint32_t(1)); }); });
(void)({ const Value t68351 = get(A3_35092, NM(312), SITE(42299)); ({ const Value t68352[] = {TX(2379)}; invoke(t68351, NM(599), SITE(42300), t68352, uint32_t(1)); }); });
(void)({ const Value t68353 = g_35102; ({ const Value t68354[] = {element(get(get(get(get(get(A3_35092, NM(312), SITE(42301)), NM(221), SITE(42302)), NM(857), SITE(42303)), NM(853), SITE(42304)), NM(53), SITE(42305)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t68353, NM(1675), SITE(42306), t68354, uint32_t(4)); }); });
(void)({ const Value t68355 = get(A3_35092, NM(312), SITE(42307)); ({ const Value t68356[] = {TX(2379), b_35104, Value(j_35105)}; invoke(t68355, NM(790), SITE(42308), t68356, uint32_t(3)); }); });
(void)({ const Value t68357 = g_35102; ({ const Value t68358[] = {Value(true)}; invoke(t68357, NM(1674), SITE(42309), t68358, uint32_t(1)); }); });
return undefined;
}
Value w4211(const Call& c) { (void)c;  return Value(f4211(c[0], c[1])); }
// deck2 110088
Value f4254(Value sc_35377, Value L3_35378, Value at14_35379, Value out10_35380, Value q2_35381) { Globals& G = *now_; 
Value w_35382 = get(sc_35377, NM(4), SITE(42638)); double S37_35383 = 34.0; double H6_35384 = 13.0; Value S03_35385 = get(out10_35380, NM(77), SITE(42639)); Value S110_35386 = add(S03_35385, get(out10_35380, NM(58), SITE(42640))); Value kept16_35387 = ({ const Value t68792 = sc_35377; Value t68791 = get(t68792, NM(1778), SITE(42641)); if (!truthy(t68791)) { t68791 = construct(global(NM(396), SITE(42643)), nullptr, uint32_t(0)); set(t68792, NM(1778), t68791, SITE(42642)); } t68791; });
Value runs5_35388 = ({ const Value t68793 = kept16_35387; ({ const Value t68794[] = {get(q2_35381, NM(95), SITE(42644))}; invoke(t68793, NM(176), SITE(42645), t68794, uint32_t(1)); }); });
if (!truthy(runs5_35388)) {
{
(void)(runs5_35388 = Value(array()));
Value list5_35389 = ({ const Value t68795 = w_35382; ({ const Value t68796[] = {Value((num(get(q2_35381, NM(95), SITE(42646))) - 200.0)), add(get(q2_35381, NM(96), SITE(42647)), Value(200.0))}; invoke(t68795, NM(74), SITE(42648), t68796, uint32_t(2)); }); }); Value K_35390 = made(SHAPE(626), {w_35382, Value(function(w4255, "clearOf", 2, {list5_35389}, 2))});
Value a2_35391 = null;
{ double X_35394 = (std::floor((num(get(q2_35381, NM(95), SITE(42649))) / S37_35383)) * S37_35383);
for (; ({ double t68798 = X_35394; less(Value(t68798), add(get(q2_35381, NM(96), SITE(42650)), Value(S37_35383)), 2); }); (void)(X_35394 = (X_35394 + S37_35383))) {
{
Value on13_35395 = ({ const Value t68799[] = {K_35390, Value((X_35394 + (S37_35383 / 2.0)))}; call(G.deckAt_3052, undefined, t68799, uint32_t(2)); });
if (truthy(({ const Value t68800 = on13_35395; !truthy(t68800) ? t68800 : Value(equal(a2_35391, null)); }))) {
(void)(a2_35391 = Value(X_35394));
}
if ((!truthy(on13_35395) && !equal(a2_35391, null))) {
{
if ((({ double t68801 = X_35394; (t68801 - num(a2_35391)); }) > 400.0)) {
(void)({ const Value t68802 = runs5_35388; ({ const Value t68803[] = {listed({a2_35391, Value(X_35394)})}; invoke(t68802, NM(2), SITE(42651), t68803, uint32_t(1)); }); });
}
(void)(a2_35391 = null);
}
}
}
} }
if (less(get(kept16_35387, NM(177), SITE(42652)), Value(20.0), 1)) {
(void)({ const Value t68804 = kept16_35387; invoke(t68804, NM(178), SITE(42653), nullptr, uint32_t(0)); });
}
(void)({ const Value t68805 = kept16_35387; ({ const Value t68806[] = {get(q2_35381, NM(95), SITE(42654)), runs5_35388}; invoke(t68805, NM(179), SITE(42655), t68806, uint32_t(2)); }); });
}
}
for (Walk t68807(runs5_35388); t68807.next();) { const Value t68808 = listOf(t68807.now()); Value a0_35396 = element(t68808, 0.0); Value b0_35397 = element(t68808, 1.0);
{
double x02_35398 = Jmax(num(a0_35396), num(S03_35385)); double x12_35399 = Jmin(num(b0_35397), num(S110_35386));
if (((x12_35399 - x02_35398) < 0.5)) {
continue;
}
Value hh_35400 = Value(function(w4256, "hh", 1, {Value(H6_35384), a0_35396, b0_35397}, 2)); Value near13_35401 = Value(function(w4257, "near13", 1, {hh_35400, Value(H6_35384), a0_35396, b0_35397}, 2)); Value far7_35402 = Value(function(w4258, "far7", 1, {}, 2)); Value low9_35403 = Value(function(w4259, "low9", 1, {hh_35400, Value(H6_35384), a0_35396, b0_35397}, 2)); Value P14_35404 = ({ const Value t68809[] = {sc_35377, out10_35380, Value(x02_35398), Value(x12_35399)}; call(G.cuts_3550, undefined, t68809, uint32_t(4)); });
{ double e_35409 = 0.0;
for (; ({ double t68811 = (e_35409 + 1.0); less(Value(t68811), lengthOf(P14_35404, SITE(42656)), 0); }); (e_35409 = (e_35409 + 1.0))) {
{
Value a2_35410 = element(P14_35404, e_35409); Value b_35411 = element(P14_35404, (e_35409 + 1.0)); Value up6_35413 = Value(function(w4261, "up6", 1, {hh_35400, Value(H6_35384), a0_35396, b0_35397}, 2));
(void)f4260(near13_35401, low9_35403, up6_35413, near13_35401, G.CEMENT2_3545, L3_35378, at14_35379, a2_35410, b_35411);
(void)({ Value t68813 = Value(function(w4262, "", 1, {near13_35401, hh_35400, Value(H6_35384), a0_35396, b0_35397}, 2)); f4260(near13_35401, up6_35413, up6_35413, t68813, ({ const Value t68812[] = {G.CEMENT2_3545, Value(1.08)}; call(G.sh_3548, undefined, t68812, uint32_t(2)); }), L3_35378, at14_35379, a2_35410, b_35411); });
(void)({ Value t68815 = Value(function(w4263, "", 1, {near13_35401, hh_35400, Value(H6_35384), a0_35396, b0_35397}, 2)); Value t68816 = Value(function(w4264, "", 1, {near13_35401, hh_35400, Value(H6_35384), a0_35396, b0_35397}, 2)); f4260(t68815, hh_35400, up6_35413, t68816, ({ const Value t68814[] = {G.CEMENT2_3545, Value(0.7)}; call(G.sh_3548, undefined, t68814, uint32_t(2)); }), L3_35378, at14_35379, a2_35410, b_35411); });
(void)f4260(near13_35401, hh_35400, hh_35400, far7_35402, listed({Value(96.0), Value(96.0), Value(98.0)}), L3_35378, at14_35379, a2_35410, b_35411);
(void)f4260(far7_35402, low9_35403, up6_35413, far7_35402, ({ const Value t68817[] = {G.CEMENT2_3545, Value(0.8)}; call(G.sh_3548, undefined, t68817, uint32_t(2)); }), L3_35378, at14_35379, a2_35410, b_35411);
if (((f4259(get(a2_35410, NM(77), SITE(42657)), hh_35400, H6_35384, a0_35396, b0_35397) > 0.0) || (f4259(get(b_35411, NM(77), SITE(42658)), hh_35400, H6_35384, a0_35396, b0_35397) > 0.0))) {
(void)f4260(near13_35401, low9_35403, low9_35403, far7_35402, ({ const Value t68818[] = {G.CEMENT2_3545, Value(0.46)}; call(G.sh_3548, undefined, t68818, uint32_t(2)); }), L3_35378, at14_35379, a2_35410, b_35411);
}
}
} }
{ double X_35423 = ((std::ceil((x02_35398 / S37_35383)) * S37_35383) + 0.0);
for (; (X_35423 < x12_35399); (void)(X_35423 = (X_35423 + S37_35383))) {
{
double h4_35424 = f4256(Value((X_35423 + (S37_35383 / 2.0))), H6_35384, a0_35396, b0_35397); Value p_35425 = ({ const Value t68820 = sc_35377; ({ const Value t68821[] = {Value(({ double t68822 = (num(S110_35386) - 0.1); Jmin(t68822, (X_35423 + (S37_35383 / 2.0))); })), out10_35380}; invoke(t68820, NM(173), SITE(42659), t68821, uint32_t(2)); }); }); double o_35426 = (f4258(p_35425) + 1.0);
if ((h4_35424 > 5.4)) {
{
(void)({ const Value t68823 = sc_35377; ({ const Value t68824[] = {L3_35378, p_35425, at14_35379, Value(o_35426), Value(1.9), Value((h4_35424 - 1.6)), Value(1.9), G.CEMENT2_3545}; invoke(t68823, NM(882), SITE(42660), t68824, uint32_t(8)); }); });
(void)({ const Value t68825 = sc_35377; ({ const Value t68826[] = {L3_35378, p_35425, at14_35379, Value(((({ double t68827 = f4257(p_35425, hh_35400, H6_35384, a0_35396, b0_35397); (t68827 + f4258(p_35425)); }) / 2.0) + 0.2)), Value(8.0), Value(1.1), Value(1.9), G.CEMENT2_3545, Value((h4_35424 - 2.7))}; invoke(t68825, NM(882), SITE(42661), t68826, uint32_t(9)); }); });
(void)({ const Value t68828 = sc_35377; ({ const Value t68829[] = {L3_35378, p_35425, at14_35379, Value(o_35426), Value(2.0), Value(1.5), Value(2.0), listed({Value(206.0), Value(180.0), Value(60.0)})}; invoke(t68828, NM(882), SITE(42662), t68829, uint32_t(8)); }); });
}
}
Value n3_35427 = ({ const Value t68830 = sc_35377; ({ const Value t68831[] = {Value(X_35423), out10_35380}; invoke(t68830, NM(173), SITE(42663), t68831, uint32_t(2)); }); }); double y_35428 = f4256(Value(X_35423), H6_35384, a0_35396, b0_35397); double z_35429 = (f4257(n3_35427, hh_35400, H6_35384, a0_35396, b0_35397) - 0.15);
(void)({ const Value t68832 = sc_35377; ({ const Value t68833[] = {L3_35378, n3_35427, at14_35379, Value(z_35429), Value(0.14), Value(7.4), Value(0.14), G.GREY4_3546, Value((y_35428 + 1.0))}; invoke(t68832, NM(882), SITE(42664), t68833, uint32_t(9)); }); });
(void)({ const Value t68834 = sc_35377; ({ const Value t68835[] = {L3_35378, n3_35427, at14_35379, Value((z_35429 + 0.7)), Value(1.5), Value(0.12), Value(0.14), G.GREY4_3546, Value((y_35428 + 8.3))}; invoke(t68834, NM(882), SITE(42665), t68835, uint32_t(9)); }); });
(void)({ const Value t68836 = get(out10_35380, NM(258), SITE(42666)); ({ const Value t68837[] = {made(SHAPE(572), {({ const Value t68838[] = {n3_35427, Value((z_35429 + 1.3)), add(add(get(n3_35427, NM(200), SITE(42667)), Value(y_35428)), Value(8.2))}; call(at14_35379, undefined, t68838, uint32_t(3)); }), Value(3.0), listed({Value(1.0), Value(0.84), Value(0.6)}), Value(0.5)})}; invoke(t68836, NM(2), SITE(42668), t68837, uint32_t(1)); }); });
}
} }
}
}
return undefined;
}
// quad2 110111
Value f4260(Value x_35414, Value ya_35415, Value y_35416, Value za_35417, Value col_35418, Value L3_35378, Value at14_35379, Value a2_35410, Value b_35411) { 
return ({ const Value t68844 = L3_35378; ({ const Value t68845[] = {({ const Value t68846[] = {a2_35410, ({ const Value t68847[] = {a2_35410}; call(x_35414, undefined, t68847, uint32_t(1)); }), ({ Value t68849 = get(a2_35410, NM(200), SITE(42672)); add(t68849, ({ const Value t68848[] = {get(a2_35410, NM(77), SITE(42673))}; call(ya_35415, undefined, t68848, uint32_t(1)); })); })}; call(at14_35379, undefined, t68846, uint32_t(3)); }), ({ const Value t68850[] = {b_35411, ({ const Value t68851[] = {b_35411}; call(x_35414, undefined, t68851, uint32_t(1)); }), ({ Value t68853 = get(b_35411, NM(200), SITE(42674)); add(t68853, ({ const Value t68852[] = {get(b_35411, NM(77), SITE(42675))}; call(ya_35415, undefined, t68852, uint32_t(1)); })); })}; call(at14_35379, undefined, t68850, uint32_t(3)); }), ({ const Value t68854[] = {b_35411, ({ const Value t68855[] = {b_35411}; call(za_35417, undefined, t68855, uint32_t(1)); }), ({ Value t68857 = get(b_35411, NM(200), SITE(42676)); add(t68857, ({ const Value t68856[] = {get(b_35411, NM(77), SITE(42677))}; call(y_35416, undefined, t68856, uint32_t(1)); })); })}; call(at14_35379, undefined, t68854, uint32_t(3)); }), ({ const Value t68858[] = {a2_35410, ({ const Value t68859[] = {a2_35410}; call(za_35417, undefined, t68859, uint32_t(1)); }), ({ Value t68861 = get(a2_35410, NM(200), SITE(42678)); add(t68861, ({ const Value t68860[] = {get(a2_35410, NM(77), SITE(42679))}; call(y_35416, undefined, t68860, uint32_t(1)); })); })}; call(at14_35379, undefined, t68858, uint32_t(3)); }), col_35418, Value(3.0)}; invoke(t68844, NM(1625), SITE(42680), t68845, uint32_t(6)); }); });
}
// function 112806
Value w4342(const Call& c) { (void)c;   const Value z_35860 = c.fn->held_()[0]; const double d_35861 = num(c.fn->held_()[1]); Box* y_35866 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value A3_35768 = c.fn->held_()[3]; const Value high4_35767 = c.fn->held_()[4]; const Value S37_35766 = c.fn->held_()[5];  Value e_35867 = c[0]; 
return Value(({ Value t69486 = f4328(add(z_35860, Value(((d_35861 * num(e_35867)) * 0.6))), A3_35768); f4327(t69486, f4329(y_35866->v, A3_35768), high4_35767, S37_35766); }));
}
// function 113029
Value w4384(const Call& c) { (void)c;     Value p_36084 = c[0]; 
return listed({Value((-num(element(p_36084, 0.0)))), element(p_36084, 1.0)});
}
// patch5 113420
Value f4453(Value poly2_36489, Value what_36490, Value sx_36491, Value own__36492, Value E2_36091, Box* trim_36093, Value bay4_36339, Value Hd_36121, double zH_36123, Value uH_36128, Value put6_36142, Value V3_36141, Value len2_36103, double kS_36105, double S37_36097, double sideY_36106, double TT_36099, double tw_36107, double kE_36109, double th2_36108) { 
if (!truthy(poly2_36489)) {
return undefined;
}
double s2_36493 = Jsign(num(sx_36491));
Value k_36494 = Value(0.0); Value f3_36495 = undefined; double mode_36496 = 0.0;
if (equal(what_36490, Value(3.0))) {
(void)(f3_36495 = Value(function(w4454, "f3", 1, {Value(kS_36105), Value(S37_36097), Value(sideY_36106), Value(TT_36099)}, 2)));
} else {
if (equal(what_36490, Value(1.0))) {
{
(void)(f3_36495 = Value(function(w4455, "f3", 1, {Value(tw_36107), Value(kE_36109), Value(S37_36097), Value(sideY_36106), Value(th2_36108), Value(TT_36099)}, 2)));
(void)(mode_36496 = 1.0);
}
} else {
if (equal(what_36490, Value(2.0))) {
{
(void)(f3_36495 = Value(function(w4456, "f3", 1, {Value(tw_36107), Value(kE_36109), Value(S37_36097), Value(sideY_36106), Value(th2_36108), Value(TT_36099)}, 2)));
(void)(mode_36496 = 2.0);
}
} else {
{
Value z_36500 = ({ const Value t70827 = poly2_36489; ({ const Value t70828[] = {Value(function(w4457, "", 1, {}, 2))}; invoke(t70827, NM(16), SITE(43777), t70828, uint32_t(1)); }); }); double zm_36501 = (num(({ Value t70833 = ({ const Value t70829 = global(NM(14), SITE(43778)); ({ Arr* t70830 = array(1); spread(t70830, z_36500); const Value t70830r = invoke(t70829, NM(287), SITE(43779), t70830->a, uint32_t(t70830->n)); keep(t70830); t70830r; }); }); add(t70833, ({ const Value t70831 = global(NM(14), SITE(43780)); ({ Arr* t70832 = array(1); spread(t70832, z_36500); const Value t70832r = invoke(t70831, NM(288), SITE(43781), t70832->a, uint32_t(t70832->n)); keep(t70832); t70832r; }); })); })) / 2.0); double y_36502 = ({ Value t70836 = ({ const Value t70834 = poly2_36489; ({ const Value t70835[] = {Value(function(w4458, "", 2, {}, 2)), Value(0.0)}; invoke(t70834, NM(498), SITE(43782), t70835, uint32_t(2)); }); }); (num(t70836) / num(lengthOf(poly2_36489, SITE(43783)))); });
(void)(k_36494 = ({ const Value t70841 = own__36492; truthy(t70841) ? t70841 : Value((less(Value(y_36502), ({ const Value t70840 = get(E2_36091, NM(268), SITE(43786)); truthy(t70840) ? t70840 : Value(0.0); }), 0) ? 3.0 : (truthy(({ const Value t70839 = trim_36093->v; !truthy(t70839) ? t70839 : Value(less(Value(y_36502), ({ const Value t70838 = ({ const Value t70837 = get(E2_36091, NM(497), SITE(43784)); truthy(t70837) ? t70837 : get(E2_36091, NM(655), SITE(43785)); }); truthy(t70838) ? t70838 : Value(90.0); }), 1)); })) ? 2.0 : 1.0))); }));
(void)(f3_36495 = Value(function(w4459, "f3", 0, {}, 2)));
if (truthy(({ const Value t70843 = ({ const Value t70842 = bay4_36339; !truthy(t70842) ? t70842 : Value((zm_36501 > (num(element(bay4_36339, 0.0)) - 2.0))); }); !truthy(t70843) ? t70843 : Value(less(Value(zm_36501), element(bay4_36339, 1.0), 0)); }))) {
(void)(k_36494 = Value(4.0));
}
if (truthy(({ const Value t70847 = ({ const Value t70844 = Hd_36121; !truthy(t70844) ? t70844 : Value(less(k_36494, Value(3.0), 0)); }); !truthy(t70847) ? t70847 : Value(less(({ const Value t70845 = global(NM(14), SITE(43787)); ({ Arr* t70846 = array(1); spread(t70846, z_36500); const Value t70846r = invoke(t70845, NM(287), SITE(43788), t70846->a, uint32_t(t70846->n)); keep(t70846); t70846r; }); }), Value((zH_36123 - 4.0)), 1)); }))) {
{
(void)(k_36494 = Value((truthy(({ const Value t70850 = trim_36093->v; !truthy(t70850) ? t70850 : Value(less(Value(y_36502), (truthy(({ const Value t70849 = get(get(E2_36091, NM(1279), SITE(43792)), NM(497), SITE(43793)); !truthy(t70849) ? t70849 : Value(less(element(get(element(poly2_36489, 0.0), NM(115), SITE(43794)), 1.0), Value(0.45), 1)); })) ? get(get(E2_36091, NM(1279), SITE(43789)), NM(497), SITE(43790)) : ({ const Value t70848 = get(E2_36091, NM(497), SITE(43791)); truthy(t70848) ? t70848 : Value(999.0); })), 1)); })) ? 2.0 : 1.0)));
(void)(f3_36495 = uH_36128);
}
}
}
}
}
}
{ double i_36506 = 1.0;
for (; ({ double t70852 = i_36506; (t70852 < (num(lengthOf(poly2_36489, SITE(43795))) - 1.0)); }); (i_36506 = (i_36506 + 1.0))) {
for (Walk t70853(((s2_36493 > 0.0) ? listed({element(poly2_36489, 0.0), element(poly2_36489, i_36506), element(poly2_36489, (i_36506 + 1.0))}) : listed({element(poly2_36489, (i_36506 + 1.0)), element(poly2_36489, i_36506), element(poly2_36489, 0.0)}))); t70853.next();) { Value q2_36507 = t70853.now();
(void)({ Value t70855 = get(q2_36507, NM(221), SITE(43796)); Value t70856 = ({ const Value t70854[] = {get(q2_36507, NM(221), SITE(43797))}; call(f3_36495, undefined, t70854, uint32_t(1)); }); Value t70857 = k_36494; double t70858 = mode_36496; f4420(t70855, t70856, t70857, Value(t70858), get(q2_36507, NM(115), SITE(43798)), V3_36141, len2_36103); });
}
} }
return undefined;
}
// function 113949
Value w4554(const Call& c) { (void)c;   const Value r_37084 = c.fn->held_()[0];  Value q2_37090 = c[0]; 
return ({ Arr* t71215 = array(2); spread(t71215, q2_37090); t71215->push(add(r_37084, Value(1.5))); Value{t71215}; });
}
// taxi 116066
Value f4585(Value P14_37193) { Globals& G = *now_; 
Value d_37194 = ({ const Value t71606[] = {Value(177.0), Value(26.0), Value(194.0), Value(18.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan2_3627, undefined, t71606, uint32_t(7)); });
(void)({ const Value t71607 = P14_37193; ({ const Value t71608[] = {({ const Value t71609[] = {Value((-24.0)), Value(172.0), Value(24.0), Value(178.0), Value(1.5)}; call(G.bx_3625, undefined, t71609, uint32_t(5)); }), TX(2510)}; invoke(t71607, NM(181), SITE(44143), t71608, uint32_t(2)); }); });
(void)({ const Value t71610 = P14_37193; ({ const Value t71611[] = {d_37194, listed({Value(226.0), Value(224.0), Value(208.0)})}; invoke(t71610, NM(181), SITE(44144), t71611, uint32_t(2)); }); });
(void)({ const Value t71612 = P14_37193; ({ const Value t71613[] = {d_37194, Value(177.0), Value(195.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t71612, NM(236), SITE(44145), t71613, uint32_t(4)); }); });
(void)({ const Value t71614 = P14_37193; ({ const Value t71615[] = {({ const Value t71616[] = {Value((-19.0)), Value(182.0), Value(19.0), Value(185.0), Value(1.0)}; call(G.bx_3625, undefined, t71616, uint32_t(5)); }), listed({Value(44.0), Value(74.0), Value(130.0)})}; invoke(t71614, NM(181), SITE(44146), t71615, uint32_t(2)); }); });
(void)({ const Value t71617 = P14_37193; ({ const Value t71618[] = {d_37194, Value(0.5), TX(1424), Value(0.6)}; invoke(t71617, NM(183), SITE(44147), t71618, uint32_t(4)); }); });
return undefined;
}
// fend 117507
Value f4608(Value P14_37338) { Globals& G = *now_; 
Value d_37339 = ({ const Value t72092[] = {listed({Value(68.0), Value(150.0), Value(2.0)}), listed({Value(116.0), Value(150.0), Value(4.0)}), listed({Value(116.0), Value(176.0), Value(12.0)}), listed({Value(74.0), Value(184.0), Value(8.0)})}; call(G.pp_3624, undefined, t72092, uint32_t(4)); });
(void)({ const Value t72093 = P14_37338; ({ const Value t72094[] = {d_37339, TX(1446)}; invoke(t72093, NM(96), SITE(44333), t72094, uint32_t(2)); }); });
(void)({ const Value t72095 = P14_37338; ({ const Value t72096[] = {d_37339, Value(150.0), Value(184.0), listed({listed({Value(0.0), G.SH_3633, Value(0.45)}), listed({Value(0.5), G.SH_3633, Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t72095, NM(1805), SITE(44334), t72096, uint32_t(4)); }); });
(void)({ const Value t72097 = P14_37338; ({ const Value t72098[] = {d_37339, Value(0.6), TX(2505), Value(0.7)}; invoke(t72097, NM(1804), SITE(44335), t72098, uint32_t(4)); }); });
return undefined;
}
// at14 141861
Value f4740(Value v_38252) { Globals& G = *now_; 
return (truthy(v_38252) ? glue({TX(2706), ({ const Value t73999[] = {v_38252}; call(G.th_4312, undefined, t73999, uint32_t(1)); }), TX(2674)}) : TX(2));
}
// function 141883
Value w4753(const Call& c) { (void)c;     Value g_38275 = c[0]; 
return lengthOf(get(g_38275, NM(1391), SITE(45579)), SITE(45580));
}
// function 151381
Value w4837(const Call& c) { (void)c;     Value f3_38749 = c[0]; 
return get(f3_38749, NM(477), SITE(46351));
}
// function 152673
Value w4970(const Call& c) { (void)c;     Value d_39121 = c[0]; 
return get(d_39121, NM(1860), SITE(47293));
}
// decide 153006
Value w4988(const Call& c) { (void)c;     Value me_39204 = c[0]; Value you_39205 = c[1]; Value t76106 = c[2]; if (t76106.undef()) t76106 = Value(object()); const Value t76107 = t76106; needObject(t76107); Value t76108 = get(t76107, NM(2052), SITE(47466)); if (t76108.undef()) t76108 = Value(false); Value bracket_39206 = t76108; Value t76109 = get(t76107, NM(926), SITE(47467)); if (t76109.undef()) t76109 = Value(0.0); Value lead_39207 = t76109; Value t76110 = get(t76107, NM(857), SITE(47468)); if (t76110.undef()) t76110 = Value(false); Value soft9_39208 = t76110; 
double w_39209 = (truthy(bracket_39206) ? ({ Value t76111 = get(me_39204, NM(2053), SITE(47469)); Jmax(num(t76111), num(get(you_39205, NM(2053), SITE(47470)))); }) : 0.0); double wa_39210 = (truthy(bracket_39206) ? (w_39209 - num(get(me_39204, NM(2053), SITE(47471)))) : Jmax(0.0, (-num(lead_39207)))); double wb_39211 = (truthy(bracket_39206) ? (w_39209 - num(get(you_39205, NM(2053), SITE(47472)))) : Jmax(0.0, num(lead_39207)));
if ((less(get(me_39204, NM(1470), SITE(47473)), Value(0.0), 0) || less(get(you_39205, NM(1470), SITE(47474)), Value(0.0), 0))) {
{
if ((less(get(me_39204, NM(1470), SITE(47475)), Value(0.0), 0) && less(get(you_39205, NM(1470), SITE(47476)), Value(0.0), 0))) {
return (({ Value t76114 = get(me_39204, NM(1470), SITE(47481)); less(t76114, get(you_39205, NM(1470), SITE(47482)), 1); }) ? f4990(true, TX(3037), ({ Value t76112 = get(me_39204, NM(1470), SITE(47477)); (num(t76112) - num(get(you_39205, NM(1470), SITE(47478)))); })) : f4990(false, TX(3037), ({ Value t76113 = get(me_39204, NM(1470), SITE(47479)); (num(t76113) - num(get(you_39205, NM(1470), SITE(47480)))); })));
}
return ({ bool t76116 = less(get(you_39205, NM(1470), SITE(47483)), Value(0.0), 0); f4990(t76116, TX(45), ({ Value t76115 = get(me_39204, NM(1470), SITE(47484)); Jmin(num(t76115), num(get(you_39205, NM(1470), SITE(47485)))); })); });
}
}
if (truthy(({ const Value t76117 = f4989(me_39204); truthy(t76117) ? t76117 : f4989(you_39205); }))) {
return f4990(!truthy(f4989(me_39204)), TX(2959), MISSING);
}
double gap3_39214 = ({ Value t76120 = ({ Value t76118 = add(Value(wb_39211), get(you_39205, NM(1470), SITE(47486))); add(t76118, get(you_39205, NM(2051), SITE(47487))); }); (num(t76120) - num(({ Value t76119 = add(Value(wa_39210), get(me_39204, NM(1470), SITE(47488))); add(t76119, get(me_39204, NM(2051), SITE(47489))); }))); });
if (truthy(({ const Value t76121 = bracket_39206; !truthy(t76121) ? t76121 : Value(!truthy(soft9_39208)); }))) {
{
double ba_39219 = ({ Value t76122 = get(me_39204, NM(2053), SITE(47490)); (num(t76122) - num(get(me_39204, NM(2051), SITE(47491)))); }); double bb_39220 = ({ Value t76123 = get(you_39205, NM(2053), SITE(47492)); (num(t76123) - num(get(you_39205, NM(2051), SITE(47493)))); });
if (((ba_39219 > 0.000001) && (bb_39220 > 0.000001))) {
return f4990((ba_39219 < bb_39220), TX(3038), (ba_39219 - bb_39220));
}
if ((ba_39219 > 0.000001)) {
return f4990(false, TX(3039), ba_39219);
}
if ((bb_39220 > 0.000001)) {
return f4990(true, TX(3039), bb_39220);
}
}
}
return f4990((gap3_39214 > 0.0), TX(512), gap3_39214);
}
// drawThem 154761
Value f5109(Value s2_39613, Value e_39614, Value vsYou_39615) { Globals& G = *now_; if (missing(vsYou_39615)) vsYou_39615 = Value(true); 
Value id_39616 = (truthy(vsYou_39615) ? get(e_39614, NM(2099), SITE(48733)) : get(e_39614, NM(2099), SITE(48734)));
if (truthy(get(e_39614, NM(2107), SITE(48735)))) {
{
double b_39620 = ({ Value t77528 = ({ Value t77526 = get(({ Value t77525 = G.T3_4615; element(t77525, get(e_39614, NM(2107), SITE(48736))); }), NM(1860), SITE(48737)); element(t77526, get(e_39614, NM(1337), SITE(48738))); }); (num(t77528) * num(({ const Value t77527[] = {s2_39613, e_39614, get(e_39614, NM(2107), SITE(48739)), get(e_39614, NM(1337), SITE(48740))}; call(G.flatK_4705, undefined, t77527, uint32_t(4)); }))); });
return made(SHAPE(793), {get(e_39614, NM(2107), SITE(48741)), ({ const Value t77529[] = {Value(Jmax(0.02, (0.12 + (0.04 * num(({ const Value t77530[] = {s2_39613}; call(G.bell4_4603, undefined, t77530, uint32_t(1)); }))))))}; call(G.r3_4597, undefined, t77529, uint32_t(1)); }), ({ const Value t77531[] = {Value((b_39620 * (1.01 + (0.012 * num(({ const Value t77532[] = {s2_39613}; call(G.bell4_4603, undefined, t77532, uint32_t(1)); }))))))}; call(G.r3_4597, undefined, t77531, uint32_t(1)); }), null});
}
}
Value f3_39617 = ({ const Value t77533[] = {e_39614, id_39616}; call(G.fieldOf_4824, undefined, t77533, uint32_t(2)); }); Value p_39618 = ({ const Value t77534[] = {s2_39613, id_39616}; call(G.person5_4718, undefined, t77534, uint32_t(2)); }); Value r_39619 = ({ const Value t77535[] = {s2_39613, id_39616, get(e_39614, NM(1337), SITE(48742)), made(SHAPE(794), {({ const Value t77536 = get(e_39614, NM(2052), SITE(48743)); !truthy(t77536) ? t77536 : Value(!truthy(get(e_39614, NM(857), SITE(48744)))); }), vsYou_39615, Value((truthy(f3_39617) ? ({ double t77547 = ({ double t77541 = ({ Value t77539 = ({ Value t77538 = get(({ Value t77537 = G.T3_4615; element(t77537, get(f3_39617, NM(110), SITE(48745))); }), NM(1860), SITE(48746)); element(t77538, get(e_39614, NM(1337), SITE(48747))); }); (num(t77539) * num(get(f3_39617, NM(135), SITE(48748)))); }); (t77541 * num(({ const Value t77540[] = {s2_39613, e_39614, get(f3_39617, NM(110), SITE(48749)), get(e_39614, NM(1337), SITE(48750))}; call(G.flatK_4705, undefined, t77540, uint32_t(4)); }))); }); (t77547 / ({ double t77546 = ({ Value t77544 = ({ Value t77543 = get(({ Value t77542 = G.T3_4615; element(t77542, get(p_39618, NM(110), SITE(48751))); }), NM(1860), SITE(48752)); element(t77543, get(e_39614, NM(1337), SITE(48753))); }); (num(t77544) * num(get(p_39618, NM(854), SITE(48754)))); }); (t77546 * num(({ const Value t77545[] = {s2_39613, e_39614, get(p_39618, NM(110), SITE(48755)), get(e_39614, NM(1337), SITE(48756))}; call(G.flatK_4705, undefined, t77545, uint32_t(4)); }))); })); }) : (truthy(get(e_39614, NM(236), SITE(48762))) ? (1.0 + ({ Value t77551 = ({ const Value t77548 = get(get(e_39614, NM(236), SITE(48757)), NM(381), SITE(48758)); truthy(t77548) ? t77548 : Value(0.0); }); (num(t77551) / num(({ Value t77550 = get(({ Value t77549 = G.T3_4615; element(t77549, get(p_39618, NM(110), SITE(48759))); }), NM(1860), SITE(48760)); element(t77550, get(e_39614, NM(1337), SITE(48761))); }))); })) : 1.0)))})}; call(G.theirRun_6768, undefined, t77535, uint32_t(4)); });
if (equal(get(e_39614, NM(56), SITE(48763)), TX(3256))) {
{
(void)({ const Value t77554 = ({ const Value t77552[] = {(less(get(r_39619, NM(1470), SITE(48767)), Value(0.0), 0) ? get(r_39619, NM(1470), SITE(48764)) : Value(({ Value t77553 = get(r_39619, NM(1470), SITE(48765)); (num(t77553) * num(get(e_39614, NM(1434), SITE(48766)))); })))}; call(G.r3_4597, undefined, t77552, uint32_t(1)); }); set(r_39619, NM(1470), t77554, SITE(48768)); t77554; });
}
}
if (((equal(get(e_39614, NM(56), SITE(48769)), TX(528)) && ({ Value t77556 = get(get(s2_39613, NM(1925), SITE(48770)), NM(2114), SITE(48771)); equal(t77556, ({ const Value t77555[] = {s2_39613}; call(G.stamp2_4713, undefined, t77555, uint32_t(1)); })); })) && equal(id_39616, TX(3322)))) {
(void)({ const bool t77557 = true; set(e_39614, NM(756), Value(t77557), SITE(48772)); t77557; });
}
return ({ Obj* t77558 = object(2); copyInto(t77558, r_39619); t77558->put(NM(110), (truthy(f3_39617) ? get(f3_39617, NM(110), SITE(48773)) : get(p_39618, NM(110), SITE(48774)))); Value{t77558}; });
}
// function 155362
Value w5156(const Call& c) { (void)c;     Value p_39833 = c[0]; 
return Value((less(get(p_39833, NM(2152), SITE(49942)), Value(2.0), 1) || less(get(p_39833, NM(929), SITE(49943)), Value(4.0), 0)));
}
// firstRace 155558
Value f5205(Value s2_39930) { Globals& G = *now_; 
Value d_39931 = f5175(s2_39930); Value c2_39932 = get(d_39931, NM(930), SITE(50286)); Value m3_39933 = ({ Value t79012 = element(get(get(element(get(d_39931, NM(2159), SITE(50287)), 1.0), NM(2006), SITE(50288)), NM(504), SITE(50289)), 1.0); f5084(s2_39930, t79012, (equal(get(s2_39930, NM(2026), SITE(50291)), c2_39932) ? TX(3290) : ({ Value t79010; t79010 = ({ const Value t79011 = c2_39932; if (t79011.none()) goto L79009; get(t79011, NM(49), SITE(50290)); }); L79009: t79010; }))); }); Value need3_39934 = (truthy(({ const Value t79013 = regex(TX(3657), ""); ({ const Value t79014[] = {get(m3_39933, NM(854), SITE(50293))}; invoke(t79013, NM(210), SITE(50294), t79014, uint32_t(1)); }); })) ? get(m3_39933, NM(1887), SITE(50292)) : Value(array())); Value it_39935 = glue({TX(3664), ({ const Value t79015[] = {({ Value t79017; t79017 = ({ const Value t79018 = c2_39932; if (t79018.none()) goto L79016; get(t79018, NM(110), SITE(50295)); }); L79016: t79017; })}; call(G.ride4_4625, undefined, t79015, uint32_t(1)); })});
return (truthy(lengthOf(need3_39934, SITE(50299))) ? glue({it_39935, TX(3665), ({ const Value t79021 = ({ const Value t79019 = need3_39934; ({ const Value t79020[] = {Value(function(w5206, "", 1, {}, 2))}; invoke(t79019, NM(16), SITE(50296), t79020, uint32_t(1)); }); }); ({ const Value t79022[] = {TX(3505)}; invoke(t79021, NM(17), SITE(50297), t79022, uint32_t(1)); }); }), TX(2680), ({ const Value t79023[] = {({ const Value t79024[] = {({ const Value t79025 = need3_39934; ({ const Value t79026[] = {Value(function(w5207, "", 1, {}, 2))}; invoke(t79025, NM(16), SITE(50298), t79026, uint32_t(1)); }); })}; call(G.sum3_4598, undefined, t79024, uint32_t(1)); })}; call(G.money_4599, undefined, t79023, uint32_t(1)); }), TX(2801)}) : glue({it_39935, TX(3666)}));
}
// function 156617
Value w5268(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40189 = c[0]; 
return ({ const Value t79641[] = {p2_40189}; call(G.radio_1534, undefined, t79641, uint32_t(1)); });
}
// ground4 156642
Value f5284(Value x_40205, Value V3_40206, Value P14_40207, Value s2_40208, Value p_40209, Value R3_40210) { Globals& G = *now_; 
const Value t79673 = V3_40206; needObject(t79673); Value k_40211 = get(t79673, NM(135), SITE(50721)); Value X_40212 = get(t79673, NM(83), SITE(50722)); Value g_40213 = get(t79673, NM(8), SITE(50723)); Value w_40214 = get(t79673, NM(4), SITE(50724)); Value h4_40215 = get(t79673, NM(182), SITE(50725)); const Value t79674 = listOf(get(P14_40207, NM(374), SITE(50726))); Value a2_40216 = element(t79674, 0.0); Value b_40217 = element(t79674, 1.0);
Value G16_40218 = ({ const Value t79675 = x_40205; ({ const Value t79676[] = {Value(0.0), g_40213, Value(0.0), h4_40215}; invoke(t79675, NM(265), SITE(50727), t79676, uint32_t(4)); }); });
(void)({ const Value t79677 = G16_40218; ({ const Value t79678[] = {Value(0.0), TX(3858)}; invoke(t79677, NM(43), SITE(50728), t79678, uint32_t(2)); }); });
(void)({ const Value t79679 = G16_40218; ({ const Value t79680[] = {Value(0.5), TX(3859)}; invoke(t79679, NM(43), SITE(50729), t79680, uint32_t(2)); }); });
(void)({ const Value t79681 = G16_40218; ({ const Value t79682[] = {Value(1.0), TX(3860)}; invoke(t79681, NM(43), SITE(50730), t79682, uint32_t(2)); }); });
(void)({ const Value t79683 = G16_40218; set(x_40205, NM(25), t79683, SITE(50731)); t79683; });
(void)({ const Value t79684 = x_40205; ({ const Value t79685[] = {Value(0.0), g_40213, w_40214, Value((num(h4_40215) - num(g_40213)))}; invoke(t79684, NM(44), SITE(50732), t79685, uint32_t(4)); }); });
{ double n3_40220 = double(i32(((num(w_40214) * (num(h4_40215) - num(g_40213))) / 46.0)) | i32(0.0));
for (; truthy(({ const double t79687 = n3_40220; n3_40220 = (t79687 - 1.0); t79687; })); ) {
{
(void)({ const Value t79689 = ({ Value t79688 = listed({TX(3861), TX(3862), TX(3863)}); element(t79688, Jmod(n3_40220, 3.0)); }); set(x_40205, NM(25), t79689, SITE(50733)); t79689; });
double r_40221 = (0.6 + (num(call(R3_40210, undefined, nullptr, uint32_t(0))) * 1.5));
(void)({ const Value t79690 = x_40205; ({ const Value t79691[] = {Value((num(call(R3_40210, undefined, nullptr, uint32_t(0))) * num(w_40214))), ({ Value t79693 = add(g_40213, Value((0.16 * num(k_40211)))); add(t79693, Value(({ Value t79692 = call(R3_40210, undefined, nullptr, uint32_t(0)); (num(t79692) * (num(h4_40215) - num(g_40213))); }))); }), Value((r_40221 * 1.7)), Value(r_40221)}; invoke(t79690, NM(44), SITE(50734), t79691, uint32_t(4)); }); });
}
} }
{ double n3_40222 = 0.0;
for (; (n3_40222 < 16.0); (n3_40222 = (n3_40222 + 1.0))) {
{
(void)({ const Value t79695 = glue({TX(85), Value(double(i32((120.0 + (num(call(R3_40210, undefined, nullptr, uint32_t(0))) * 40.0))) | i32(0.0))), TX(1), Value(double(i32((108.0 + (num(call(R3_40210, undefined, nullptr, uint32_t(0))) * 30.0))) | i32(0.0))), TX(3864)}); set(x_40205, NM(25), t79695, SITE(50735)); t79695; });
(void)({ const Value t79696 = x_40205; invoke(t79696, NM(159), SITE(50736), nullptr, uint32_t(0)); });
(void)({ const Value t79697 = x_40205; ({ const Value t79698[] = {Value((num(call(R3_40210, undefined, nullptr, uint32_t(0))) * num(w_40214))), add(g_40213, Value(((0.3 + (num(call(R3_40210, undefined, nullptr, uint32_t(0))) * 1.4)) * num(k_40211)))), Value(((0.02 + (num(call(R3_40210, undefined, nullptr, uint32_t(0))) * 0.05)) * num(k_40211))), Value(((0.015 + (num(call(R3_40210, undefined, nullptr, uint32_t(0))) * 0.025)) * num(k_40211))), call(R3_40210, undefined, nullptr, uint32_t(0)), Value(0.0), G.TAU68_4884}; invoke(t79697, NM(160), SITE(50737), t79698, uint32_t(7)); }); });
(void)({ const Value t79699 = x_40205; invoke(t79699, NM(161), SITE(50738), nullptr, uint32_t(0)); });
}
} }

(void)({ double t79700 = (num(a2_40216) - 0.75); f5285(Value(t79700), 0.52, Value(function(w5287, "", 1, {}, 2)), 0.3, MISSING, p_40209, X_40212, g_40213, k_40211); });
(void)({ double t79701 = (num(a2_40216) - 1.35); f5285(Value(t79701), 0.95, Value(function(w5288, "", 1, {}, 2)), 1.2, MISSING, p_40209, X_40212, g_40213, k_40211); });
(void)({ Value t79702 = add(b_40217, Value(0.55)); f5285(t79702, 0.66, Value(function(w5289, "", 1, {}, 2)), (-0.7), MISSING, p_40209, X_40212, g_40213, k_40211); });
(void)({ Value t79703 = add(b_40217, Value(1.3)); f5285(t79703, 1.12, Value(function(w5290, "", 1, {}, 2)), MISSING, MISSING, p_40209, X_40212, g_40213, k_40211); });
if (equal(get(s2_40208, NM(2171), SITE(50739)), TX(629))) {
(void)({ Value t79704 = add(b_40217, Value(0.95)); f5285(t79704, 0.4, Value(function(w5291, "", 1, {}, 2)), 1.1, MISSING, p_40209, X_40212, g_40213, k_40211); });
}
(void)(G16_40218 = ({ const Value t79705 = x_40205; ({ const Value t79706[] = {Value(0.0), g_40213, Value(0.0), add(g_40213, Value((0.16 * num(k_40211))))}; invoke(t79705, NM(265), SITE(50740), t79706, uint32_t(4)); }); }));
(void)({ const Value t79707 = G16_40218; ({ const Value t79708[] = {Value(0.0), TX(3865)}; invoke(t79707, NM(43), SITE(50741), t79708, uint32_t(2)); }); });
(void)({ const Value t79709 = G16_40218; ({ const Value t79710[] = {Value(1.0), TX(3866)}; invoke(t79709, NM(43), SITE(50742), t79710, uint32_t(2)); }); });
(void)({ const Value t79711 = G16_40218; set(x_40205, NM(25), t79711, SITE(50743)); t79711; });
(void)({ const Value t79712 = x_40205; ({ const Value t79713[] = {Value(0.0), g_40213, w_40214, Value((0.16 * num(k_40211)))}; invoke(t79712, NM(44), SITE(50744), t79713, uint32_t(4)); }); });
{ double n3_40239 = double(i32((num(w_40214) / 5.0)) | i32(0.0));
for (; truthy(({ const double t79715 = n3_40239; n3_40239 = (t79715 - 1.0); t79715; })); ) {
{
(void)({ const Value t79716 = (truthy(double(i32(n3_40239) & i32(1.0))) ? TX(3867) : TX(3868)); set(x_40205, NM(25), t79716, SITE(50745)); t79716; });
(void)({ const Value t79717 = x_40205; ({ const Value t79718[] = {Value((num(call(R3_40210, undefined, nullptr, uint32_t(0))) * num(w_40214))), ({ Value t79719 = add(g_40213, Value(2.0)); add(t79719, Value(((num(call(R3_40210, undefined, nullptr, uint32_t(0))) * 0.13) * num(k_40211)))); }), Value(1.6), Value(1.0)}; invoke(t79717, NM(44), SITE(50746), t79718, uint32_t(4)); }); });
}
} }
(void)({ const Value t79720 = TX(3869); set(x_40205, NM(25), t79720, SITE(50747)); t79720; });
(void)({ const Value t79721 = x_40205; ({ const Value t79722[] = {Value(0.0), g_40213, w_40214, Value(1.0)}; invoke(t79721, NM(44), SITE(50748), t79722, uint32_t(4)); }); });
(void)({ const Value t79723 = p_40209; ({ const Value t79724[] = {({ const Value t79725[] = {a2_40216}; call(X_40212, undefined, t79725, uint32_t(1)); }), g_40213, Value(function(w5292, "", 1, {b_40217, a2_40216}, 2))}; invoke(t79723, NM(53), SITE(50749), t79724, uint32_t(3)); }); });
return undefined;
}
// function 156701
Value w5293(const Call& c) { (void)c;     Value p3_40245 = c[0]; 
(void)({ const Value t79773 = p3_40245; ({ const Value t79774[] = {listed({listed({Value((-0.12)), Value(0.0)}), listed({Value(0.12), Value(0.0)}), listed({Value(0.15), Value(0.25)}), listed({Value((-0.15)), Value(0.25)})}), TX(3885)}; invoke(t79773, NM(221), SITE(50770), t79774, uint32_t(2)); }); });
(void)({ const Value t79775 = p3_40245; ({ const Value t79776[] = {Value(0.0), Value(0.25), Value(0.14), Value(0.0), Value(M_PI), TX(1697), Value(0.01)}; invoke(t79775, NM(175), SITE(50771), t79776, uint32_t(7)); }); });
return undefined;
}
// function 157186
Value w5315(const Call& c) { (void)c;     Value p2_40346 = c[0]; 
return undefined;
}
// function 157517
Value w5333(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_40415 = c.fn->held_()[0];  Value p2_40424 = c[0]; 
return ({ const Value t80121[] = {p2_40424, made(SHAPE(850), {get(G16_40415, NM(116), SITE(51037)), Value(1.0)})}; call(G.gearbox_1514, undefined, t80121, uint32_t(2)); });
}
// function 157549
Value w5345(const Call& c) { (void)c;   const Value t_40455 = c.fn->held_()[0];  Value q2_40463 = c[0]; 
return Value((less(t_40455, q2_40463, 0) ? 0.0 : std::exp(((-(num(t_40455) - num(q2_40463))) * 14.0))));
}
// function 158120
Value w5397(const Call& c) { (void)c;   const Value d_40635 = c.fn->held_()[0];  Value q2_40643 = c[0]; 
return Value((num(q2_40643) * (0.2 + (0.8 * num(d_40635)))));
}
// hot3 161011
double f5636(Value t_41393, double dies_41388) { Globals& G = *now_; 
return ({ double t82778 = (0.9 * num(({ const Value t82776[] = {t_41393, Value(2.6), Value(dies_41388)}; call(G.S19_5083, undefined, t82776, uint32_t(3)); }))); (t82778 * (1.0 - (0.75 * num(({ const Value t82777[] = {t_41393, Value(dies_41388), Value((dies_41388 + 5.0))}; call(G.S19_5083, undefined, t82777, uint32_t(3)); }))))); });
}
// fx 161021
Value w5643(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41395 = c.fn->held_()[0]; const double dies_41388 = num(c.fn->held_()[1]); const Value G16_41386 = c.fn->held_()[2]; const Value d_41384 = c.fn->held_()[3]; const double len2_41389 = num(c.fn->held_()[4]);  Value x_41407 = c[0]; Value V3_41408 = c[1]; 
if ((less(t_41395, Value(0.7), 1) && less(t_41395, Value((dies_41388 + 1.5)), 0))) {
(void)({ const Value t82809[] = {x_41407, V3_41408, G16_41386, get(d_41384, NM(110), SITE(52475)), t_41395, Value(5.0), listed({Value(196.0), Value(198.0), Value(200.0)}), Value((0.35 * (1.0 - num(({ const Value t82810[] = {t_41395, Value(dies_41388), Value((dies_41388 + 1.5))}; call(G.S19_5083, undefined, t82810, uint32_t(3)); })))))}; call(G.hazy_5099, undefined, t82809, uint32_t(8)); });
}
if (less(t_41395, Value(2.6), 1)) {
(void)({ const Value t82811[] = {x_41407, V3_41408, G16_41386, t_41395, Value(({ double t82814 = (0.55 * num(({ const Value t82812[] = {t_41395, Value(2.6), Value(5.0)}; call(G.S19_5083, undefined, t82812, uint32_t(3)); }))); (t82814 * (1.0 - (0.8 * num(({ const Value t82813[] = {t_41395, Value((dies_41388 + 2.0)), Value(len2_41389)}; call(G.S19_5083, undefined, t82813, uint32_t(3)); }))))); }))}; call(G.fumes2_5116, undefined, t82811, uint32_t(5)); });
}
return undefined;
}
// function 161048
Value w5655(const Call& c) { Globals& G = *now_; (void)c;   const Value u_41443 = c.fn->held_()[0]; const Value G16_41433 = c.fn->held_()[1]; const double x02_41438 = num(c.fn->held_()[2]); const double f3_41444 = num(c.fn->held_()[3]); const bool run9_41442 = truthy(c.fn->held_()[4]); const Value t_41441 = c.fn->held_()[5]; const double j_41447 = num(c.fn->held_()[6]);  Value p_41450 = c[0]; 
if (less(u_41443, Value(1.0), 0)) {
(void)({ const Value t82851 = p_41450; ({ const Value t82852[] = {({ const Value t82853[] = {Value((num(get(G16_41433, NM(534), SITE(52504))) - 0.2)), Value(x02_41438), Value(f3_41444)}; call(G.mix25_5078, undefined, t82853, uint32_t(3)); }), Value((num(({ const Value t82854[] = {Value(0.39), Value(0.0), Value(f3_41444)}; call(G.mix25_5078, undefined, t82854, uint32_t(3)); })) - 0.03)), Value(function(w5656, "", 1, {Value(run9_41442), t_41441}, 2)), Value(0.035)}; invoke(t82851, NM(431), SITE(52505), t82852, uint32_t(4)); }); });
} else {
(void)({ const Value t82855[] = {p_41450, Value(x02_41438), made(SHAPE(915), {Value(run9_41442), t_41441}), Value((j_41447 * 0.6))}; call(G.dropped_5110, undefined, t82855, uint32_t(4)); });
}
return undefined;
}
// at 161119
Value w5681(const Call& c) { Globals& G = *now_; (void)c;   const double half__41522 = num(c.fn->held_()[0]); const Value P14_41518 = c.fn->held_()[1]; const Value X_41520 = c.fn->held_()[2]; const double hit2_41521 = num(c.fn->held_()[3]);  Value t_41527 = c[0]; 
double dx_41528 = f5679(t_41527, hit2_41521); bool second2_41529 = less(t_41527, Value(half__41522), 1); double s2_41530 = (num(t_41527) - half__41522); Value up6_41531 = (second2_41529 ? ({ const Value t82997[] = {Value(s2_41530), Value(2.2), Value(4.2)}; call(G.S19_5083, undefined, t82997, uint32_t(3)); }) : Value(0.0)); bool off3_41532 = (s2_41530 > 3.8); Value lx2_41533 = (second2_41529 ? ({ Value t83001 = ({ const Value t82998[] = {add(get(P14_41518, NM(300), SITE(52625)), Value(2.4)), add(X_41520, Value(1.72)), ({ const Value t82999[] = {Value(s2_41530), Value(0.0), Value(2.0)}; call(G.S19_5083, undefined, t82999, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82998, uint32_t(3)); }); add(t83001, Value((num(({ const Value t83000[] = {Value(s2_41530), Value(4.8), Value(7.0)}; call(G.S19_5083, undefined, t83000, uint32_t(3)); })) * 2.6))); }) : Value(99.0)); Value M7_41534 = Value(array());
if (!second2_41529) {
{
if (less(t_41527, Value(3.8), 1)) {
(void)({ const Value t83002 = M7_41534; ({ const Value t83003[] = {({ Obj* t83004 = object(3); copyInto(t83004, ({ Value t83005 = listed({listed({Value(0.0), Value((num(X_41520) - 3.0)), TX(61)}), listed({Value(5.6), Value((num(X_41520) - 3.0)), TX(959)}), listed({Value(6.6), Value((num(X_41520) - 3.0)), TX(3934)})}); f5320(t_41527, TX(4423), t83005, Value(object())); })); t83004->put(NM(8), Value(0.0)); t83004->put(NM(114), Value((less(t_41527, Value(5.6), 0) ? 1.0 : 1.0))); Value{t83004}; })}; invoke(t83002, NM(2), SITE(52626), t83003, uint32_t(1)); }); });
}
(void)({ const Value t83006 = M7_41534; ({ const Value t83007[] = {({ Value t83008 = listed({listed({Value(0.0), add(X_41520, Value(1.5)), TX(61)}), listed({Value(2.2), add(X_41520, Value(1.5)), TX(926)}), listed({Value(4.2), add(X_41520, Value(1.5)), TX(61)}), listed({Value(5.4), add(X_41520, Value(1.3)), TX(762)})}); f5320(t_41527, TX(4424), t83008, made(SHAPE(183), {Value((-1.0))})); })}; invoke(t83006, NM(2), SITE(52627), t83007, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t83009 = M7_41534; ({ const Value t83010[] = {made(SHAPE(921), {TX(4424), Value((num(get(P14_41518, NM(128), SITE(52628))) - 1.9)), Value(1.0), TX(788), t_41527}), made(SHAPE(921), {TX(4423), Value((num(get(P14_41518, NM(128), SITE(52629))) - 1.2)), Value((-1.0)), TX(789), t_41527}), made(SHAPE(921), {TX(3315), Value((num(get(P14_41518, NM(128), SITE(52630))) - 2.8)), Value(1.0), TX(789), add(t_41527, Value(1.0))}), made(SHAPE(925), {TX(2776), add(lx2_41533, Value(1.25)), Value((-1.0)), TX(2201), t_41527, Value(0.72), Value(1.0), TX(4425)})}; invoke(t83009, NM(2), SITE(52631), t83010, uint32_t(4)); }); });
}
}
return made(SHAPE(926), {Value(1.0), made(SHAPE(927), {Value(dx_41528)}), M7_41534, listed({Value(function(w5682, "", 1, {X_41520, Value(dx_41528), t_41527, Value(off3_41532)}, 2))}), made(SHAPE(247), {up6_41531}), listed({Value(function(w5684, "", 1, {P14_41518, t_41527}, 2))}), listed({Value(function(w5685, "", 1, {Value(second2_41529), lx2_41533, t_41527, up6_41531, Value(off3_41532), P14_41518}, 2))}), Value(function(w5691, "fx", 2, {t_41527, Value(hit2_41521), X_41520}, 2))});
}
// function 161127
Value w5682(const Call& c) { (void)c;   const Value X_41520 = c.fn->held_()[0]; const double dx_41528 = num(c.fn->held_()[1]); const Value t_41527 = c.fn->held_()[2]; const bool off3_41532 = truthy(c.fn->held_()[3]);  Value p_41535 = c[0]; 
return ({ const Value t83011 = p_41535; ({ const Value t83012[] = {add(X_41520, Value(dx_41528)), Value((-0.04)), Value(function(w5683, "", 1, {t_41527, Value(off3_41532)}, 2))}; invoke(t83011, NM(431), SITE(52632), t83012, uint32_t(3)); }); });
}
// fx 161267
Value w5729(const Call& c) { Globals& G = *now_; (void)c;   const Value run9_41643 = c.fn->held_()[0]; const Value G16_41631 = c.fn->held_()[1]; const Value t_41642 = c.fn->held_()[2];  Value x_41652 = c[0]; Value V3_41653 = c[1]; 
if (truthy(run9_41643)) {
(void)({ const Value t83246[] = {x_41652, V3_41653, G16_41631, Value(19.0), t_41642, Value(9.0), (less(t_41642, Value(13.0), 0) ? listed({Value(150.0), Value(156.0), Value(170.0)}) : listed({Value(186.0), Value(190.0), Value(196.0)})), Value(0.75)}; call(G.hazy_5099, undefined, t83246, uint32_t(8)); });
}
return undefined;
}
// function 161273
Value w5732(const Call& c) { (void)c;   const Value d1_41659 = c.fn->held_()[0]; const Value d0_41658 = c.fn->held_()[1];  Value q2_41665 = c[0]; 
return Value(({ Value t83324 = get(q2_41665, NM(49), SITE(52828)); equal(t83324, ({ Value t83321; t83321 = ({ const Value t83323 = ({ const Value t83322 = d1_41659; truthy(t83322) ? t83322 : d0_41658; }); if (t83323.none()) goto L83320; get(t83323, NM(49), SITE(52829)); }); L83320: t83321; })); }));
}
// painter 161310
Value f5736(Value who4_41686, Value q2_41687, Value t_41688, double v_41689, Value more7_41690) { Globals& G = *now_; 
Value m3_41691 = ({ Obj* t83333 = object(9); t83333->put(NM(909), who4_41686); t83333->put(NM(7), Value(((({ Value t83334 = get(q2_41687, NM(7), SITE(52848)); (num(t83334) - G.GAP4_5131); }) - 0.115) - 0.42))); t83333->put(NM(114), Value(1.0)); t83333->put(NM(113), TX(766)); t83333->put(NM(122), t_41688); t83333->put(NM(57), TX(4461)); t83333->put(NM(111), Value((num(get(q2_41687, NM(7), SITE(52849))) / 0.42))); t83333->put(NM(634), Value((truthy(get(q2_41687, NM(635), SITE(52850))) ? 0.0 : 0.58))); copyInto(t83333, more7_41690); Value{t83333}; });
(void)({ const Value t83335 = made(SHAPE(941), {listed({Value(0.12), Value((-0.4))}), Value((truthy(get(q2_41687, NM(635), SITE(52851))) ? 0.06 : 1.15)), Value((truthy(get(q2_41687, NM(635), SITE(52852))) ? 0.0 : (-0.35)))}); set(m3_41691, NM(633), t83335, SITE(52853)); t83335; });
double h4_41692 = ((truthy(get(q2_41687, NM(635), SITE(52854))) ? 0.9 : 0.58) - 0.01); double a2_41693 = ((num(get(get(m3_41691, NM(633), SITE(52855)), NM(639), SITE(52856))) * 0.6) + 0.04); Value k_41694 = ({ const Value t83339 = ({ Value t83337; t83337 = ({ const Value t83338 = more7_41690; if (t83338.none()) goto L83336; get(t83338, NM(135), SITE(52857)); }); L83336: t83337; }); truthy(t83339) ? t83339 : Value(1.0); }); double sx_41695 = (std::sin(a2_41693) * 0.52); double sy_41696 = (h4_41692 + (std::cos(a2_41693) * 0.52));
(void)({ Value t83343 = get(m3_41691, NM(633), SITE(52861)); ({ const Value t83342 = listed({Value(((({ double t83341 = (({ Value t83340 = get(q2_41687, NM(7), SITE(52858)); (num(t83340) - G.GAP4_5131); }) - 0.115); (t83341 - num(get(m3_41691, NM(7), SITE(52859)))); }) / num(k_41694)) - sx_41695)), Value((((num(get(q2_41687, NM(8), SITE(52860))) - 0.03) / num(k_41694)) - sy_41696))}); set(t83343, NM(90), t83342, SITE(52862)); t83342; }); });
return m3_41691;
}
// function 161507
Value w5759(const Call& c) { Globals& G = *now_; (void)c;     Value n4_41840 = c[0]; 
return listed({Value((0.02 + (num(n4_41840) * G.NUT_5143))), TX(4497)});
}
// function 161723
Value w5822(const Call& c) { (void)c;   const Value hx7_42048 = c.fn->held_()[0]; const Value hy2_42049 = c.fn->held_()[1]; const Value t_42046 = c.fn->held_()[2];  Value p_42051 = c[0]; 
return ({ const Value t83960 = p_42051; ({ const Value t83961[] = {hx7_42048, hy2_42049, Value(function(w5823, "", 1, {t_42046}, 2)), Value(0.16)}; invoke(t83960, NM(431), SITE(53205), t83961, uint32_t(4)); }); });
}
// patch3 161796
Value f5834(Value c2_42093) { Globals& G = *now_; 
if (truthy(({ const Value t84031 = ({ const Value t84028 = G.NOSTEEL_5151; ({ const Value t84029[] = {({ const Value t84030[] = {get(get(c2_42093, NM(425), SITE(53249)), NM(110), SITE(53250))}; call(G.bodyOf_87, undefined, t84030, uint32_t(1)); })}; invoke(t84028, NM(57), SITE(53251), t84029, uint32_t(1)); }); }); truthy(t84031) ? t84031 : get(get(c2_42093, NM(425), SITE(53252)), NM(1133), SITE(53253)); }))) {
return f5831(c2_42093);
}
const Value t84032 = c2_42093; needObject(t84032); Value G16_42094 = get(t84032, NM(425), SITE(53254)); Value wx_42095 = add(get(G16_42094, NM(128), SITE(53255)), Value(0.1)); Value wy_42096 = add(get(G16_42094, NM(528), SITE(53256)), Value(0.07)); double mx_42097 = (num(wx_42095) - 0.62);
return made(SHAPE(848), {TX(458), listed({wx_42095, Value(0.8), Value(1.8)}), Value(4.6), listed({Value(0.5), Value(2.9)}), listed({listed({Value(0.25), get(c2_42093, NM(909), SITE(53257)), TX(458)})}), listed({listed({Value(0.5), TX(2139), Value(0.0), Value(0.5), Value(1.5)}), listed({Value(1.8), TX(2139), Value(0.0), Value(0.5), Value(3.0)}), listed({Value(3.4), TX(4524), Value(0.0), Value(0.5), Value(4.3)})}), Value(function(w5835, "at", 1, {wx_42095, c2_42093, Value(mx_42097), wy_42096}, 0))});
}
Value w5834(const Call& c) { (void)c;  return Value(f5834(c[0])); }
// swapBelow 161845
Value f5846(Value c2_42146, Value i1_42147, Value i2_42148) { Globals& G = *now_; 
const Value t84120 = c2_42146; needObject(t84120); Value G16_42149 = get(t84120, NM(425), SITE(53307)); Value d_42150 = ({ const Value t84121[] = {G16_42149}; call(G.side6_5148, undefined, t84121, uint32_t(1)); }); double up6_42151 = (equal(get(c2_42146, NM(909), SITE(53308)), TX(2886)) ? 1.62 : 0.0); double F6_42152 = (truthy(up6_42151) ? 0.0 : (-G.DEEP4_4889)); Value X_42153 = get(G16_42149, NM(1915), SITE(53309)); double y02_42154 = (up6_42151 + 0.22); double y12_42155 = (F6_42152 + 0.98); double s2_42156 = ({ const double t84122 = Jsign((num(get(G16_42149, NM(128), SITE(53310))) - num(X_42153))); truthy(t84122) ? t84122 : 1.0; }); Value mx_42157 = add(X_42153, Value((s2_42156 * 0.62))); Value far7_42158 = (less(d_42150, Value(0.0), 1) ? get(G16_42149, NM(532), SITE(53311)) : get(G16_42149, NM(534), SITE(53312))); double away3_42159 = 1.05;
return made(SHAPE(870), {TX(2742), listed({Value(3.75), Value(8.7)}), Value(function(w5847, "view", 1, {X_42153, Value(s2_42156), Value(up6_42151), G16_42149}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), get(c2_42146, NM(909), SITE(53313)), TX(2742)}), listed({Value(8.7), get(c2_42146, NM(909), SITE(53314)), TX(2750)}), listed({Value(11.3), get(c2_42146, NM(909), SITE(53315)), TX(4084)})}), ({ Arr* t84123 = array(8); t84123->push(listed({Value(0.02), TX(3932)})); t84123->push(listed({Value(0.96), TX(3933), Value(0.0), Value(0.5), Value(2.05)})); t84123->push(listed({Value(2.36), TX(3939), Value(0.0), Value(0.5), Value(3.54)})); t84123->push(listed({Value(3.86), TX(3939), Value(0.0), Value(0.5), Value(4.94)})); spread(t84123, ({ const Value t84124[] = {listed({Value(5.18), Value(5.64), Value(6.1)}), TX(204)}; call(G.cue_4923, undefined, t84124, uint32_t(2)); })); spread(t84123, ({ const Value t84125[] = {({ const Value t84126[] = {Value(6.72), Value(7.9)}; call(G.backs2_4919, undefined, t84126, uint32_t(2)); }), TX(3932)}; call(G.cue_4923, undefined, t84125, uint32_t(2)); })); t84123->push(listed({Value(7.95), TX(3933), Value((-2.0)), Value(0.5), Value(8.44)})); t84123->push(listed({Value(11.4), TX(791)})); Value{t84123}; }), listed({Value(9.7), Value(10.6)}), Value(function(w5848, "at", 1, {c2_42146, d_42150, G16_42149, far7_42158, Value(y02_42154), Value(y12_42155), Value(s2_42156), Value(away3_42159), mx_42157, Value(F6_42152), X_42153, Value(up6_42151), i1_42147, i2_42148}, 0))});
}
// send 175460
Value w6088(const Call& c) { Globals& G = *now_; (void)c;     Value k_43147 = c[0]; Value v_43148 = c[1]; 
return ({ const Value t87119 = G.host3_5560; ({ const Value t87120[] = {TX(2732), made(SHAPE(1052), {k_43147, v_43148})}; invoke(t87119, NM(2317), SITE(56193), t87120, uint32_t(2)); }); });
}
// function 12
Value w6104(const Call& c) { (void)c;   const Value no_43174 = c.fn->held_()[0];   
return made(SHAPE(1077), {Value(false), no_43174, no_43174});
}
// function 915
Value w6228(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_43587 = c.fn->held_()[0]; const Value w_43574 = c.fn->held_()[1]; const Value h4_43575 = c.fn->held_()[2];  Value n4_43589 = c[0]; Value i_43590 = c[1]; 
return ({ const Value t88432[] = {q2_43587, n4_43589, Value(((num(add(i_43590, Value(0.5))) / 4.0) * num(w_43574))), Value((num(h4_43575) - 5.0)), Value(11.0), get(G.C_30, NM(250), SITE(57482)), TX(11)}; call(G.label_52, undefined, t88432, uint32_t(7)); });
}
// val 989
Value f6243(Value d_43638, Value k_43624) { 
return (truthy(k_43624) ? get(d_43638, NM(1), SITE(57585)) : ({ const Value t88535 = get(d_43638, NM(1), SITE(57586)); ({ const Value t88536[] = {Value(function(w6244, "", 2, {d_43638}, 2))}; invoke(t88535, NM(16), SITE(57587), t88536, uint32_t(1)); }); }));
}
// back 1971
Value w6328(const Call& c) { (void)c; Value self = c.self;  const Value figured_43714 = c.fn->held_()[0]; const Value U2_43695 = c.fn->held_()[1]; const Value clk2_43684 = c.fn->held_()[2]; const Value TOP13_43706 = c.fn->held_()[3]; const Value bodyOf3_43696 = c.fn->held_()[4];  Value p_44191 = c[0]; Value S37_44192 = c[1]; Value D9_44193 = c[2]; 
Value W8_44194 = TX(5476); Value st4_44195 = made(SHAPE(1085), {Value(0.54), Value(0.13), Value(0.9)});
(void)({ const Value t89879 = p_44191; ({ const Value t89880[] = {row({-192.0, 78.0, -190.0, -16.0, -120.0, -52.0, -44.0, -84.0, 172.0, -88.0, 190.0, -72.0, 192.0, 78.0, 182.0, 90.0, -182.0, 90.0}), row({12.0, 26.0, 40.0, 40.0, 16.0, 16.0, 12.0, 10.0, 10.0}), ({ const Value t89881 = p_44191; ({ const Value t89882[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(90.0), TX(5477), TX(5341), TX(5420)}; invoke(t89881, NM(1062), SITE(58392), t89882, uint32_t(7)); }); }), TX(5185), Value(1.4)}; invoke(t89879, NM(278), SITE(58393), t89880, uint32_t(5)); }); });
(void)({ const Value t89883 = p_44191; ({ const Value t89884[] = {row({-184.0, 72.0, -182.0, -10.0, -116.0, -44.0, -42.0, -76.0, 168.0, -80.0, 182.0, -66.0, 184.0, 72.0, 176.0, 81.0, -176.0, 81.0}), row({9.0, 22.0, 36.0, 36.0, 12.0, 12.0, 9.0, 8.0, 8.0}), TX(5396), TX(5158), Value(1.2)}; invoke(t89883, NM(278), SITE(58394), t89884, uint32_t(5)); }); });
(void)({ const Value t89885[] = {p_44191, Value((-26.0)), Value(0.0), Value(60.0), f6255(D9_44193, TOP13_43706, bodyOf3_43696), made(SHAPE(1136), {Value((-128.0)), Value(128.0), Value(8.4), st4_44195, listed({Value(0.13), Value(0.08)}), listed({Value(2.2), Value(1.2)}), Value(0.71), Value(0.3)})}; call(figured_43714, undefined, t89885, uint32_t(6)); });
(void)({ const Value t89886 = p_44191; ({ const Value t89887[] = {get(U2_43695, NM(115), SITE(58395)), Value((-26.0)), Value(20.0), Value(6.8), W8_44194}; invoke(t89886, NM(596), SITE(58396), t89887, uint32_t(5)); }); });
(void)({ const Value t89888 = p_44191; ({ const Value t89889[] = {S37_44192, Value(56.0), made(SHAPE(1111), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.2), Value(0.0)}), listed({W8_44194, W8_44194, W8_44194}), TX(5478)})}; invoke(t89888, NM(2508), SITE(58397), t89889, uint32_t(3)); }); });
(void)({ const Value t89890 = p_44191; ({ const Value t89891[] = {S37_44192, get(S37_44192, NM(1097), SITE(58398)), get(S37_44192, NM(288), SITE(58399)), Value(57.0), Value(3.0), TX(5479)}; invoke(t89890, NM(901), SITE(58400), t89891, uint32_t(6)); }); });
(void)({ const Value t89892 = p_44191; ({ const Value t89893[] = {S37_44192, Value(39.0), Value(12.0), W8_44194, made(SHAPE(1112), {st4_44195, TX(5480)})}; invoke(t89892, NM(2509), SITE(58401), t89893, uint32_t(5)); }); });
(void)({ const Value t89894 = p_44191; ({ const Value t89895[] = {add(add(TX(5175), get(S37_44192, NM(2510), SITE(58402))), TX(2674)), Value(104.0), Value(26.0), Value(6.6), W8_44194, made(SHAPE(1115), {Value(46.0)})}; invoke(t89894, NM(596), SITE(58403), t89895, uint32_t(6)); }); });
for (Walk t89896(get(self, NM(1154), SITE(58404))); t89896.next();) { const Value t89897 = listOf(t89896.now()); Value X_44196 = element(t89897, 0.0); Value y_44197 = element(t89897, 1.0); Value a2_44198 = element(t89897, 2.0); Value b_44199 = element(t89897, 3.0); Value n3_44200 = element(t89897, 4.0);
{
{ double k_44201 = 0.0;
for (; (k_44201 <= 4.0); (k_44201 = (k_44201 + 1.0))) {
{
Value w_44202 = ({ const Value t89899[] = {Value((20.0 + (k_44201 * 22.5)))}; call(clk2_43684, undefined, t89899, uint32_t(1)); }); double c2_44203 = std::cos(num(w_44202)); double s2_44204 = std::sin(num(w_44202)); bool hot3_44205 = (equal(n3_44200, TX(5131)) ? (k_44201 == 4.0) : (k_44201 == 0.0));
(void)({ const Value t89900 = p_44191; ({ const Value t89901[] = {(hot3_44205 ? TX(5478) : W8_44194), Value((truthy(Jmod(k_44201, 2.0)) ? 1.1 : 2.2)), Value(((num(X_44196) - 12.0) + (c2_44203 * 38.0))), add(y_44197, Value((s2_44204 * 38.0))), Value(((num(X_44196) - 12.0) + (c2_44203 * 31.0))), add(y_44197, Value((s2_44204 * 31.0)))}; invoke(t89900, NM(48), SITE(58405), t89901, uint32_t(6)); }); });
}
} }
(void)({ const Value t89902 = p_44191; ({ const Value t89903[] = {(equal(n3_44200, TX(5131)) ? b_44199 : b_44199), add(X_44196, Value(8.0)), Value((num(y_44197) - 42.0)), Value(7.0), W8_44194, st4_44195}; invoke(t89902, NM(2507), SITE(58406), t89903, uint32_t(6)); }); });
(void)({ const Value t89904 = p_44191; ({ const Value t89905[] = {a2_44198, add(X_44196, Value(26.0)), add(y_44197, Value(24.0)), Value(7.0), W8_44194, st4_44195}; invoke(t89904, NM(2507), SITE(58407), t89905, uint32_t(6)); }); });
(void)({ const Value t89906 = p_44191; ({ const Value t89907[] = {n3_44200, Value((num(X_44196) - 6.0)), add(y_44197, Value(34.0)), Value(6.0), TX(5481), made(SHAPE(1115), {Value(34.0)})}; invoke(t89906, NM(596), SITE(58408), t89907, uint32_t(6)); }); });
}
}
(void)({ const Value t89908 = p_44191; ({ const Value t89909[] = {Value((-66.0)), Value(61.0), Value(80.0), Value(14.0), Value(2.0), TX(5482), TX(5185), Value(0.8)}; invoke(t89908, NM(82), SITE(58409), t89909, uint32_t(8)); }); });
return undefined;
}
// constructor 3882
Value w6454(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_45058 = c[0]; Value k_45059 = c[1]; 
(void)({ const Value t91874 = x_45058; set(self, NM(7), t91874, SITE(59542)); t91874; });
(void)({ const Value t91875 = k_45059; set(self, NM(135), t91875, SITE(59543)); t91875; });
return self;
}
// has9 4042
double f6468(Value k_45196, Value ch2_45187) { Globals& G = *now_; 
return (truthy(({ Value t92103; t92103 = ({ const Value t92104 = element(G.STAR_103, ch2_45187); if (t92104.none()) goto L92102; ({ const Value t92105[] = {k_45196}; invoke(t92104, NM(277), SITE(59701), t92105, uint32_t(1)); }); }); L92102: t92103; })) ? 1.0 : 0.0);
}
// rect 4118
Value w6475(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_45239 = c[0]; Value t_45240 = c[1]; Value w_45241 = c[2]; Value h4_45242 = c[3]; Value c2_45243 = c[4]; 
(void)({ const Value t92179 = c2_45243; set(get(self, NM(7), SITE(59751)), NM(25), t92179, SITE(59752)); t92179; });
(void)({ const Value t92180 = get(self, NM(7), SITE(59753)); ({ const Value t92181[] = {l_45239, t_45240, w_45241, h4_45242}; invoke(t92180, NM(44), SITE(59754), t92181, uint32_t(4)); }); });
return undefined;
}
// live 5264
Value w6592(const Call& c) { Globals& G = *now_; (void)c;     Value p_45842 = c[0]; Value S37_45843 = c[1]; Value D9_45844 = c[2]; Value v_45845 = c[3]; 
(void)({ const Value t93911 = p_45842; ({ const Value t93912[] = {get(v_45845, NM(35), SITE(60859)), Value((-19.0)), Value(62.5), Value(14.0), ({ const Value t93913 = v_45845; ({ const Value t93914[] = {TX(6026), TX(6036)}; invoke(t93913, NM(239), SITE(60860), t93914, uint32_t(2)); }); }), ({ Obj* t93915 = object(2); copyInto(t93915, G.AIR2_131); t93915->put(NM(2462), Value(15.0)); Value{t93915}; })}; invoke(t93911, NM(2507), SITE(60861), t93912, uint32_t(6)); }); });
(void)({ const Value t93916 = p_45842; ({ const Value t93917[] = {get(v_45845, NM(899), SITE(60862)), Value(10.0), Value(58.6), Value(11.0), TX(6026), ({ Obj* t93918 = object(2); copyInto(t93918, G.AIR2_131); t93918->put(NM(2462), Value(34.0)); Value{t93918}; })}; invoke(t93916, NM(2507), SITE(60863), t93917, uint32_t(6)); }); });
(void)({ const Value t93919 = p_45842; ({ const Value t93920[] = {get(v_45845, NM(2516), SITE(60864)), Value(10.0), Value(69.4), Value(5.6), TX(6027), made(SHAPE(1117), {Value(1.0), Value(34.0)})}; invoke(t93919, NM(37), SITE(60865), t93920, uint32_t(6)); }); });
(void)({ const Value t93921 = p_45842; ({ const Value t93922[] = {Value(0.0), Value(0.0), ({ const Value t93923 = p_45842; ({ const Value t93924[] = {S37_45843, get(v_45845, NM(0), SITE(60866))}; invoke(t93923, NM(1385), SITE(60867), t93924, uint32_t(2)); }); }), TX(5253), Value(72.0), Value(7.0), TX(6037), Value(15.0)}; invoke(t93921, NM(552), SITE(60868), t93922, uint32_t(8)); }); });
(void)({ const Value t93925 = p_45842; ({ const Value t93926[] = {Value(0.0), Value(0.0), Value(7.0), TX(6038)}; invoke(t93925, NM(231), SITE(60869), t93926, uint32_t(4)); }); });
(void)({ const Value t93927 = p_45842; ({ const Value t93928[] = {Value(0.0), Value(0.0), Value(7.0), Value(1.0), TX(6039)}; invoke(t93927, NM(47), SITE(60870), t93928, uint32_t(5)); }); });
return undefined;
}
// cell 5942
Value w6659(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46157 = c[0]; Value m3_46158 = c[1]; Value f3_46159 = c[2]; Value c2_46160 = c[3]; Value t94879 = c[4]; if (t94879.undef()) t94879 = Value(26.0); Value n3_46161 = t94879; 
const Value t94882 = listOf(({ const Value t94880 = self; ({ const Value t94881[] = {m3_46158, f3_46159}; invoke(t94880, NM(633), SITE(61478), t94881, uint32_t(2)); }); })); Value x_46162 = element(t94882, 0.0); Value y_46163 = element(t94882, 1.0); Value w_46164 = ({ const Value t94883[] = {Value(20.0), Value(9.0), f3_46159}; call(G.mix_98, undefined, t94883, uint32_t(3)); }); double h4_46165 = ((100.0 / num(n3_46161)) * 0.74);
(void)({ const Value t94884 = p_46157; ({ const Value t94885[] = {listed({Value((num(x_46162) - ({ double t94886 = (num(w_46164) / 2.0); (t94886 * (less(m3_46158, Value(0.0), 0) ? 1.0 : 1.0)); }))), add(y_46163, Value((h4_46165 / 2.0))), add(x_46162, Value((num(w_46164) / 2.0))), add(y_46163, Value((h4_46165 / 2.0))), Value(({ Value t94887 = add(x_46162, Value((num(w_46164) / 2.0))); (num(t94887) - ((num(m3_46158) * h4_46165) * 0.6)); })), Value((num(y_46163) - (h4_46165 / 2.0))), Value(({ double t94888 = (num(x_46162) - (num(w_46164) / 2.0)); (t94888 - ((num(m3_46158) * h4_46165) * 0.6)); })), Value((num(y_46163) - (h4_46165 / 2.0)))})}; invoke(t94884, NM(244), SITE(61479), t94885, uint32_t(1)); }); });
(void)({ const Value t94889 = c2_46160; set(get(p_46157, NM(7), SITE(61480)), NM(25), t94889, SITE(61481)); t94889; });
(void)({ const Value t94890 = get(p_46157, NM(7), SITE(61482)); invoke(t94890, NM(161), SITE(61483), nullptr, uint32_t(0)); });
return undefined;
}
// wear 6745
Value w6740(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_46557 = c[0]; Value a2_46558 = restArgs(c, 1); 
(void)({ const Value t96001 = x_46557; invoke(t96001, NM(31), SITE(62448), nullptr, uint32_t(0)); });
(void)({ const Value t96002 = TX(1871); set(x_46557, NM(33), t96002, SITE(62449)); t96002; });
(void)({ const double t96003 = (4.0 * num(get(get(self, NM(77), SITE(62450)), NM(217), SITE(62451)))); set(x_46557, NM(34), Value(t96003), SITE(62452)); t96003; });
(void)({ Arr* t96004 = array(2); t96004->push(x_46557); spread(t96004, a2_46558); const Value t96004r = call(G.wear_72, undefined, t96004->a, uint32_t(t96004->n)); keep(t96004); t96004r; });
(void)({ const Value t96005 = x_46557; invoke(t96005, NM(38), SITE(62453), nullptr, uint32_t(0)); });
return undefined;
}
// on 7130
Value w6790(const Call& c) { Globals& G = *now_; (void)c;     Value p_46770 = c[0]; Value v_46771 = c[1]; Value t_46772 = c[2]; Value c2_46773 = c[3]; Value D9_46774 = c[4]; 
Value I2_46775 = TX(6368); Value G16_46776 = TX(6369);
(void)({ const Value t96364 = p_46770; ({ const Value t96365[] = {get(v_46771, NM(899), SITE(62780)), Value((-0.6)), Value((-2.0)), Value(6.0), I2_46775, G16_46776, made(SHAPE(1195), {Value(3.0), Value(0.06)})}; invoke(t96364, NM(2515), SITE(62781), t96365, uint32_t(7)); }); });
(void)({ const Value t96366 = p_46770; ({ const Value t96367[] = {get(G.U_21, NM(115), SITE(62782)), Value(6.6), Value(2.1), Value(1.1), I2_46775}; invoke(t96366, NM(2553), SITE(62783), t96367, uint32_t(5)); }); });
(void)({ const Value t96368 = D9_46774; ({ const Value t96369[] = {p_46770, TX(6370), Value((-4.0)), Value(4.6), Value(1.9), I2_46775}; invoke(t96368, NM(1034), SITE(62784), t96369, uint32_t(6)); }); });
(void)({ const Value t96370 = D9_46774; ({ const Value t96371[] = {p_46770, TX(6352), Value(4.8), Value(4.6), Value(1.5), I2_46775}; invoke(t96370, NM(1034), SITE(62785), t96371, uint32_t(6)); }); });
return undefined;
}
// usual 8516
Value w6970(const Call& c) { Globals& G = *now_; (void)c;     Value land_47474 = c[0]; Value R3_47475 = c[1]; Value road6_47476 = c[2]; 
Value q2_47477 = ({ const Value t98153[] = {land_47474, R3_47475, road6_47476}; call(G.wantOf_248, undefined, t98153, uint32_t(3)); });
for (Keys t98154(q2_47477); t98154.next();) { Value k_47478 = t98154.now();
if (truthy(({ const bool t98155 = less(element(q2_47477, k_47478), Value(1.0), 3); !t98155 ? Value(t98155) : element(G.SHAPES_231, k_47478); }))) {
return ((equal(road6_47476, TX(52)) && equal(k_47478, TX(6454))) ? TX(2113) : k_47478);
}
}
return ((equal(road6_47476, TX(52)) && equal(get(land_47474, NM(49), SITE(64460)), TX(55))) ? TX(3614) : ({ const Value t98156 = element(G.USUAL_241, road6_47476); truthy(t98156) ? t98156 : TX(3614); }));
}
// pace 8804
Value w6990(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pos_47573 = c[0]; Value dt_47574 = c[1]; 
Value v_47575 = ((less(dt_47574, Value(0.0), 1) && !looseEqual(get(self, NM(2649), SITE(64686)), null)) ? ({ const Value t98442[] = {Value(((num(pos_47573) - num(get(self, NM(2649), SITE(64685)))) / num(dt_47574))), Value((-20.0)), Value(160.0)}; call(G.clamp4_220, undefined, t98442, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t98443 = pos_47573; set(self, NM(2649), t98443, SITE(64687)); t98443; });
(void)({ const Value t98448 = ({ Value t98447 = ({ const Value t98444 = get(self, NM(2045), SITE(64688)); truthy(t98444) ? t98444 : Value(0.0); }); add(t98447, Value(({ double t98446 = (num(v_47575) - num(({ const Value t98445 = get(self, NM(2045), SITE(64689)); truthy(t98445) ? t98445 : Value(0.0); }))); (t98446 * (1.0 - std::exp(((-num(dt_47574)) * 12.0)))); }))); }); set(self, NM(2045), t98448, SITE(64690)); t98448; });
return get(self, NM(2045), SITE(64691));
}
// sightOf 9698
Value w7050(const Call& c) { Globals& G = *now_; (void)c;     Value land_48009 = c[0]; Value what_48010 = c[1]; 
return ({ const Value t99127 = ({ Value t99125; t99125 = ({ const Value t99126 = element(G.OWN_348, land_48009); if (t99126.none()) goto L99124; element(t99126, what_48010); }); L99124: t99125; }); truthy(t99127) ? t99127 : element(G.SIGHTS_350, what_48010); });
}
// lo 11964
Value f7183(double X_48668, Value PY_48629, Value land_48627, Value n3_48615, Value f3_48635, double dx2_48661, double z2_48656) { 
return ({ const Value t100539[] = {({ Value t100543 = get(({ Value t100540 = get(land_48627, NM(611), SITE(66274)); element(t100540, add(n3_48615, Value(1.0))); }), NM(182), SITE(66275)); element(t100543, ({ const Value t100541 = land_48627; ({ const Value t100542[] = {add(n3_48615, Value(1.0)), f3_48635, Value(Jround((X_48668 / dx2_48661)))}; invoke(t100541, NM(1380), SITE(66276), t100542, uint32_t(3)); }); })); }), Value(z2_48656)}; call(PY_48629, undefined, t100539, uint32_t(2)); });
}
// function 13452
Value w7293(const Call& c) { (void)c;   const Value c2_49288 = c.fn->held_()[0]; const Value x_49282 = c.fn->held_()[1]; const Value m3_49284 = c.fn->held_()[2]; const Value y_49283 = c.fn->held_()[3];  const Value t102030 = listOf(c[0]); Value a2_49297 = element(t102030, 0.0); Value b_49298 = element(t102030, 1.0); Value i_49299 = c[1]; 
return ({ const Value t102031 = c2_49288; const Value t102032 = element(t102031, (truthy(i_49299) ? TX(102) : TX(103))); ({ const Value t102033[] = {f7290(a2_49297, x_49282, m3_49284), Value(f7291(b_49298, y_49283, m3_49284))}; call(t102032, t102031, t102033, uint32_t(2)); }); });
}
// refuge 13516
Value w7300(const Call& c) { Globals& G = *now_; (void)c;     Value K_49334 = c[0]; Value i_49335 = c[1]; Value T4_49336 = c[2]; 
const Value t102117 = K_49334; needObject(t102117); Value c2_49337 = get(t102117, NM(128), SITE(67259)); const Value t102118 = T4_49336; needObject(t102118); Value m3_49338 = get(t102118, NM(235), SITE(67260)); Value X_49339 = get(t102118, NM(83), SITE(67261)); Value y_49340 = get(t102118, NM(8), SITE(67262)); Value mat5_49341 = get(t102118, NM(240), SITE(67263)); double w_49342 = 17.0;
(void)({ const Value t102119 = get(T4_49336, NM(48), SITE(67264)); set(c2_49337, NM(158), t102119, SITE(67265)); t102119; });
(void)({ const double t102120 = 0.8; set(c2_49337, NM(162), Value(t102120), SITE(67266)); t102120; });

(void)({ Value t102122 = listed({listed({Value((-3.0)), Value((-4.0))}), listed({Value(0.0), Value(0.0)}), listed({Value(w_49342), Value(0.0)}), listed({Value((w_49342 + 4.0)), Value((-4.0))})}); f7301(t102122, ({ const Value t102121[] = {listed({Value(132.0), Value(128.0), Value(120.0)})}; call(mat5_49341, undefined, t102121, uint32_t(1)); }), c2_49337, X_49339, m3_49338, y_49340); });
(void)({ Value t102124 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.5)}), listed({Value(w_49342), Value(7.5)}), listed({Value(w_49342), Value(0.0)})}); f7301(t102124, ({ const Value t102123[] = {listed({Value(156.0), Value(148.0), Value(136.0)})}; call(mat5_49341, undefined, t102123, uint32_t(1)); }), c2_49337, X_49339, m3_49338, y_49340); });
(void)({ Value t102127 = listed({listed({Value((-1.0)), Value(7.3)}), listed({Value(2.0), Value(11.5)}), listed({Value((w_49342 - 2.0)), Value(11.5)}), listed({Value((w_49342 + 1.0)), Value(7.3)})}); f7301(t102127, (less(get(K_49334, NM(332), SITE(67267)), Value(0.3), 1) ? ({ const Value t102125[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_49341, undefined, t102125, uint32_t(1)); }) : ({ const Value t102126[] = {listed({Value(96.0), Value(92.0), Value(90.0)})}; call(mat5_49341, undefined, t102126, uint32_t(1)); })), c2_49337, X_49339, m3_49338, y_49340); });
{ double f3_49349 = 0.0;
for (; (f3_49349 < 2.0); (f3_49349 = (f3_49349 + 1.0))) {
{ double e_49350 = 0.0;
for (; (e_49350 < 6.0); (e_49350 = (e_49350 + 1.0))) {
{
(void)({ const Value t102141 = ({ const Value t102130 = K_49334; ({ const Value t102131[] = {({ const Value t102132[] = {K_49334, listed({Value(60.0), Value(70.0), Value(78.0)}), Value((0.9 * num(({ const Value t102133 = get(K_49334, NM(171), SITE(67268)); ({ const Value t102134[] = {({ const Value t102135 = T4_49336; ({ const Value t102136[] = {Value(4.0), Value(({ double t102137 = (e_49350 * 2.0); (t102137 + f3_49349); }))}; invoke(t102135, NM(126), SITE(67269), t102136, uint32_t(2)); }); }), ({ const Value t102138 = T4_49336; ({ const Value t102139[] = {Value(14.0), Value(({ double t102140 = (e_49350 * 2.0); (t102140 + f3_49349); }))}; invoke(t102138, NM(126), SITE(67270), t102139, uint32_t(2)); }); })}; invoke(t102133, NM(269), SITE(67271), t102134, uint32_t(2)); }); }))))}; call(G.lamp_546, undefined, t102132, uint32_t(3)); })}; invoke(t102130, NM(233), SITE(67272), t102131, uint32_t(1)); }); }); set(c2_49337, NM(25), t102141, SITE(67273)); t102141; });
(void)({ const Value t102142 = c2_49337; ({ const Value t102143[] = {add(X_49339, Value(((1.4 + (e_49350 * 2.7)) * num(m3_49338)))), Value((num(y_49340) - ((2.6 + (f3_49349 * 3.2)) * num(m3_49338)))), Value(Jmax(1.0, (1.1 * num(m3_49338)))), Value(Jmax(1.0, (1.3 * num(m3_49338))))}; invoke(t102142, NM(44), SITE(67274), t102143, uint32_t(4)); }); });
if (less(m3_49338, Value(1.0), 1)) {
{
(void)({ const Value t102145 = ({ const Value t102144[] = {listed({Value(176.0), Value(50.0), Value(44.0)})}; call(mat5_49341, undefined, t102144, uint32_t(1)); }); set(c2_49337, NM(25), t102145, SITE(67275)); t102145; });
(void)({ const Value t102146 = c2_49337; ({ const Value t102147[] = {add(X_49339, Value(((0.9 + (e_49350 * 2.7)) * num(m3_49338)))), Value((num(y_49340) - ((2.6 + (f3_49349 * 3.2)) * num(m3_49338)))), Value((0.45 * num(m3_49338))), Value((1.3 * num(m3_49338)))}; invoke(t102146, NM(44), SITE(67276), t102147, uint32_t(4)); }); });
}
}
}
} }
} }
(void)({ const Value t102149 = ({ const Value t102148[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(mat5_49341, undefined, t102148, uint32_t(1)); }); set(c2_49337, NM(25), t102149, SITE(67277)); t102149; });
if (less(m3_49338, Value(0.7), 1)) {
(void)({ const Value t102150 = c2_49337; ({ const Value t102151[] = {add(X_49339, Value((7.9 * num(m3_49338)))), Value((num(y_49340) - (2.3 * num(m3_49338)))), Value((1.3 * num(m3_49338))), Value((2.3 * num(m3_49338)))}; invoke(t102150, NM(44), SITE(67278), t102151, uint32_t(4)); }); });
}
(void)({ Value t102152 = add(X_49339, Value(((w_49342 + 2.5) * num(m3_49338)))); f230(K_49334, t102152, y_49340, Value(Jmax(num(m3_49338), 0.8)), 8.0, get(i_49335, NM(106), SITE(67279))); });
return undefined;
}
// function 13780
Value w7335(const Call& c) { (void)c;   const Value K_49524 = c.fn->held_()[0]; const Value i_49525 = c.fn->held_()[1]; const double w_49535 = num(c.fn->held_()[2]);  Value a2_49557 = c[0]; 
return Value((f7331(a2_49557, K_49524, i_49525, w_49535) - 1.5));
}
// snowman 14397
Value w7364(const Call& c) { Globals& G = *now_; (void)c;     Value K_49782 = c[0]; Value q2_49783 = c[1]; Value T4_49784 = c[2]; 
const Value t103429 = K_49782; needObject(t103429); Value c2_49785 = get(t103429, NM(128), SITE(68213)); Value css12_49786 = get(t103429, NM(233), SITE(68214)); Value L3_49787 = get(t103429, NM(171), SITE(68215)); const Value t103430 = T4_49784; needObject(t103430); Value x_49788 = get(t103430, NM(7), SITE(68216)); Value y_49789 = get(t103430, NM(8), SITE(68217)); Value m3_49790 = get(t103430, NM(235), SITE(68218));
(void)({ const Value t103431 = T4_49784; ({ const Value t103432[] = {x_49788, y_49789, Value(0.7)}; invoke(t103431, NM(315), SITE(68219), t103432, uint32_t(3)); }); });
(void)({ const Value t103436 = ({ const Value t103433[] = {({ const Value t103434 = K_49782; ({ const Value t103435[] = {get(L3_49787, NM(78), SITE(68220)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.22 + (0.7 * num(get(L3_49787, NM(263), SITE(68221))))))}; invoke(t103434, NM(234), SITE(68222), t103435, uint32_t(3)); }); })}; call(css12_49786, undefined, t103433, uint32_t(1)); }); set(c2_49785, NM(25), t103436, SITE(68223)); t103436; });
(void)({ const Value t103437 = get(T4_49784, NM(239), SITE(68224)); set(c2_49785, NM(158), t103437, SITE(68225)); t103437; });
(void)({ const double t103438 = 0.9; set(c2_49785, NM(162), Value(t103438), SITE(68226)); t103438; });
for (Walk t103439(listed({listed({Value(0.5), Value(0.55)}), listed({Value(1.25), Value(0.4)}), listed({Value(1.82), Value(0.27)})})); t103439.next();) { const Value t103440 = listOf(t103439.now()); Value b_49791 = element(t103440, 0.0); Value r_49792 = element(t103440, 1.0);
{
(void)({ const Value t103441 = c2_49785; invoke(t103441, NM(159), SITE(68227), nullptr, uint32_t(0)); });
(void)({ const Value t103442 = c2_49785; ({ const Value t103443[] = {x_49788, Value((num(y_49789) - (num(b_49791) * num(m3_49790)))), Value((num(r_49792) * num(m3_49790))), Value(0.0), Value(G.TAU11_537)}; invoke(t103442, NM(175), SITE(68228), t103443, uint32_t(5)); }); });
(void)({ const Value t103444 = c2_49785; invoke(t103444, NM(161), SITE(68229), nullptr, uint32_t(0)); });
(void)({ const Value t103445 = c2_49785; invoke(t103445, NM(163), SITE(68230), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t103448 = ({ const Value t103446 = T4_49784; ({ const Value t103447[] = {listed({Value(220.0), Value(116.0), Value(40.0)})}; invoke(t103446, NM(161), SITE(68231), t103447, uint32_t(1)); }); }); set(c2_49785, NM(25), t103448, SITE(68232)); t103448; });
(void)({ const Value t103449 = c2_49785; invoke(t103449, NM(159), SITE(68233), nullptr, uint32_t(0)); });
(void)({ const Value t103450 = c2_49785; ({ const Value t103451[] = {x_49788, Value((num(y_49789) - (1.86 * num(m3_49790))))}; invoke(t103450, NM(166), SITE(68234), t103451, uint32_t(2)); }); });
(void)({ const Value t103452 = c2_49785; ({ const Value t103453[] = {add(x_49788, Value((0.38 * num(m3_49790)))), Value((num(y_49789) - (1.8 * num(m3_49790))))}; invoke(t103452, NM(165), SITE(68235), t103453, uint32_t(2)); }); });
(void)({ const Value t103454 = c2_49785; ({ const Value t103455[] = {x_49788, Value((num(y_49789) - (1.77 * num(m3_49790))))}; invoke(t103454, NM(165), SITE(68236), t103455, uint32_t(2)); }); });
(void)({ const Value t103456 = c2_49785; invoke(t103456, NM(161), SITE(68237), nullptr, uint32_t(0)); });
(void)({ const Value t103457 = TX(286); set(c2_49785, NM(25), t103457, SITE(68238)); t103457; });
(void)({ const Value t103458 = c2_49785; ({ const Value t103459[] = {Value((num(x_49788) - (0.28 * num(m3_49790)))), Value((num(y_49789) - (2.14 * num(m3_49790)))), Value((0.56 * num(m3_49790))), Value((0.08 * num(m3_49790)))}; invoke(t103458, NM(44), SITE(68239), t103459, uint32_t(4)); }); });
(void)({ const Value t103460 = c2_49785; ({ const Value t103461[] = {Value((num(x_49788) - (0.2 * num(m3_49790)))), Value((num(y_49789) - (2.5 * num(m3_49790)))), Value((0.4 * num(m3_49790))), Value((0.38 * num(m3_49790)))}; invoke(t103460, NM(44), SITE(68240), t103461, uint32_t(4)); }); });
for (Walk t103462(listed({Value(1.15), Value(1.38)})); t103462.next();) { Value b_49793 = t103462.now();
(void)({ const Value t103463 = c2_49785; ({ const Value t103464[] = {add(x_49788, Value((0.02 * num(m3_49790)))), Value((num(y_49789) - (num(b_49793) * num(m3_49790)))), Value(1.5), Value(1.5)}; invoke(t103463, NM(44), SITE(68241), t103464, uint32_t(4)); }); });
}
if (less(get(get(K_49782, NM(171), SITE(68242)), NM(352), SITE(68243)), Value((-2.0)), 1)) {
{
(void)({ const Value t103465 = K_49782; ({ const Value t103466[] = {add(get(q2_49783, NM(77), SITE(68244)), Value(1.6)), get(q2_49783, NM(108), SITE(68245)), ({ const Value t103467[] = {K_49782, get(q2_49783, NM(110), SITE(68246)), made(SHAPE(4), {TX(625), Value((-1.0))})}; call(G.kid_555, undefined, t103467, uint32_t(3)); })}; invoke(t103465, NM(125), SITE(68247), t103466, uint32_t(3)); }); });
(void)({ const Value t103468 = K_49782; ({ const Value t103469[] = {Value((num(get(q2_49783, NM(77), SITE(68248))) - 1.5)), get(q2_49783, NM(108), SITE(68249)), ({ const Value t103470[] = {K_49782, add(get(q2_49783, NM(110), SITE(68250)), Value(1.0)), made(SHAPE(4), {TX(959), Value(1.0)})}; call(G.kid_555, undefined, t103470, uint32_t(3)); })}; invoke(t103468, NM(125), SITE(68251), t103469, uint32_t(3)); }); });
}
}
return undefined;
}
// species 17549
Value w7581(const Call& c) { (void)c;     Value r_51270 = c[0]; 
return (less(r_51270, Value(0.62), 0) ? listed({TX(105), Value(11.0), Value(21.0)}) : (less(r_51270, Value(0.82), 0) ? listed({TX(107), Value(10.0), Value(17.0)}) : (less(r_51270, Value(0.94), 0) ? listed({TX(82), Value(8.0), Value(14.0)}) : listed({TX(88), Value(1.5), Value(3.0)}))));
}
// useHorns 20776
Value w7734(const Call& c) { Globals& G = *now_; (void)c;     Value map_51959 = c[0]; 
return ({ const Value t109322 = global(NM(50), SITE(71929)); ({ const Value t109323[] = {G.number_739, map_51959}; invoke(t109322, NM(427), SITE(71930), t109323, uint32_t(2)); }); });
}
// function 20942
Value w7751(const Call& c) { (void)c;     Value a2_52029 = c[0]; Value b_52030 = c[1]; 
return Value(({ Value t109589 = get(a2_52029, NM(77), SITE(72215)); (num(t109589) - num(get(b_52030, NM(77), SITE(72216)))); }));
}
// rest 21574
Value w7812(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_52274 = c[0]; Value t_52275 = c[1]; 
Value T4_52276 = get(self, NM(830), SITE(72930)); Value S37_52277 = get(self, NM(2711), SITE(72931)); Value M7_52278 = get(self, NM(611), SITE(72932)); Value here3_52280 = ({ const Value t110266[] = {get(T4_52276, NM(183), SITE(72933))}; construct(global(NM(454), SITE(72934)), t110266, uint32_t(1)); }); Value drop3_52281 = Value(function(w7814, "drop3", 1, {M7_52278, t_52275, self}, 2));
for (Walk t110267(({ const Value t110268 = M7_52278; invoke(t110268, NM(442), SITE(72935), nullptr, uint32_t(0)); })); t110267.next();) { Value o_52285 = t110267.now();
if (truthy(({ const Value t110275 = ({ const Value t110274 = ({ const bool t110271 = !truthy(({ const Value t110269 = here3_52280; ({ const Value t110270[] = {o_52285}; invoke(t110269, NM(57), SITE(72936), t110270, uint32_t(1)); }); })); t110271 ? Value(t110271) : get(o_52285, NM(523), SITE(72937)); }); truthy(t110274) ? t110274 : ({ const Value t110272 = S37_52277; ({ const Value t110273[] = {o_52285}; invoke(t110272, NM(57), SITE(72938), t110273, uint32_t(1)); }); }); }); truthy(t110275) ? t110275 : Value((f7813(o_52285, T4_52276) > 470.0)); }))) {
(void)({ const Value t110276[] = {o_52285}; call(drop3_52281, undefined, t110276, uint32_t(1)); });
}
}
Value wait_52282 = ({ const Value t110279 = ({ const Value t110277 = get(T4_52276, NM(183), SITE(72939)); ({ const Value t110278[] = {Value(function(w7815, "", 1, {S37_52277, M7_52278, T4_52276}, 2))}; invoke(t110277, NM(52), SITE(72940), t110278, uint32_t(1)); }); }); ({ const Value t110280[] = {Value(function(w7816, "", 2, {T4_52276}, 2))}; invoke(t110279, NM(67), SITE(72941), t110280, uint32_t(1)); }); });
(void)({ const Value t110283 = ({ const Value t110281 = get(self, NM(12), SITE(72942)); ({ const Value t110282[] = {Value(function(w7817, "", 1, {out10_52274, t_52275, self}, 2))}; invoke(t110281, NM(52), SITE(72943), t110282, uint32_t(1)); }); }); set(self, NM(12), t110283, SITE(72944)); t110283; });
for (Walk t110284(wait_52282); t110284.next();) { Value o_52290 = t110284.now();
{
if (!truthy(lengthOf(get(self, NM(470), SITE(72945)), SITE(72946)))) {
{
Value far7_52291 = null;
for (Walk t110285(({ const Value t110286 = M7_52278; invoke(t110286, NM(442), SITE(72947), nullptr, uint32_t(0)); })); t110285.next();) { Value q2_52292 = t110285.now();
if ((!truthy(far7_52291) || ({ double t110287 = f7813(q2_52292, T4_52276); (t110287 > f7813(far7_52291, T4_52276)); }))) {
(void)(far7_52291 = q2_52292);
}
}
if (truthy(({ const Value t110289 = far7_52291; !truthy(t110289) ? t110289 : Value(({ double t110288 = f7813(far7_52291, T4_52276); (t110288 > (f7813(o_52290, T4_52276) + 40.0)); })); }))) {
(void)({ const Value t110290[] = {far7_52291}; call(drop3_52281, undefined, t110290, uint32_t(1)); });
}
break;
}
}
(void)({ const Value t110291 = M7_52278; ({ const Value t110292[] = {o_52290, ({ const Value t110293 = get(self, NM(470), SITE(72948)); invoke(t110293, NM(242), SITE(72949), nullptr, uint32_t(0)); })}; invoke(t110291, NM(179), SITE(72950), t110292, uint32_t(2)); }); });
}
}
for (Walk t110294(M7_52278); t110294.next();) { const Value t110295 = listOf(t110294.now()); Value o_52293 = element(t110295, 0.0); Value id_52294 = element(t110295, 1.0);
{
double full_52295 = ({ Value t110296 = get(o_52293, NM(594), SITE(72951)); (num(t110296) / Jmax(5.0, num(get(o_52293, NM(167), SITE(72952))))); }); Value pull2_52296 = ({ Value t110299 = ({ const Value t110297 = get(o_52293, NM(95), SITE(72953)); truthy(t110297) ? t110297 : Value(0.0); }); add(t110299, Value((full_52295 * Jpow(({ Value t110298 = get(o_52293, NM(167), SITE(72954)); (num(t110298) / num(get(o_52293, NM(13), SITE(72955)))); }), 3.0)))); });
(void)({ const Value t110300 = out10_52274; ({ const Value t110301[] = {made(SHAPE(1324), {id_52294, ({ const Value t110302[] = {o_52293}; call(G.rush_746, undefined, t110302, uint32_t(1)); }), Value(({ Value t110303 = get(o_52293, NM(77), SITE(72956)); (num(t110303) - num(get(T4_52276, NM(77), SITE(72957)))); })), ({ const Value t110304 = get(T4_52276, NM(1333), SITE(72958)); ({ const Value t110305[] = {o_52293}; invoke(t110304, NM(84), SITE(72959), t110305, uint32_t(1)); }); }), Value(({ Value t110306 = get(o_52293, NM(167), SITE(72960)); (num(t110306) * num(get(o_52293, NM(114), SITE(72961)))); })), ({ const Value t110307[] = {Value((num(pull2_52296) / full_52295)), Value(0.04), Value(1.0)}; call(G.clamp4_220, undefined, t110307, uint32_t(3)); })})}; invoke(t110300, NM(2), SITE(72962), t110301, uint32_t(1)); }); });
}
}
return undefined;
}
// flee 22893
Value w7942(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52975 = c[0]; Value r_52976 = c[1]; Value t_52977 = c[2]; Value why_52978 = c[3]; Value how_52979 = c[4]; 
Value T4_52980 = get(self, NM(830), SITE(74657)); Value S37_52981 = get(self, NM(601), SITE(74658)); bool first3_52982 = ({ Value t111939 = get(o_52975, NM(2730), SITE(74659)); equal(t111939, ({ 0.0; undefined; })); });
if (truthy(get(r_52976, NM(317), SITE(74660)))) {
{
Value q2_52984 = get(r_52976, NM(317), SITE(74661)); Value was_52985 = get(q2_52984, NM(2730), SITE(74662));
(void)({ const Value t111940 = ({ 0.0; undefined; }); set(q2_52984, NM(1993), t111940, SITE(74663)); t111940; });
(void)({ const double t111941 = 0.0; set(q2_52984, NM(2728), Value(t111941), SITE(74664)); t111941; });
(void)({ const Value t111944 = ({ const Value t111942 = S37_52981; ({ const Value t111943[] = {q2_52984, get(r_52976, NM(504), SITE(74665))}; invoke(t111942, NM(1993), SITE(74666), t111943, uint32_t(2)); }); }); set(q2_52984, NM(2730), t111944, SITE(74667)); t111944; });
(void)({ const Value t111945 = get(T4_52980, NM(833), SITE(74668)); ({ const Value t111946[] = {q2_52984, get(q2_52984, NM(2730), SITE(74669)), Value(1.1), Value(true)}; invoke(t111945, NM(1993), SITE(74670), t111946, uint32_t(4)); }); });
if (truthy(({ const bool t111947 = equal(was_52985, ({ 0.0; undefined; })); t111947 ? Value(t111947) : get(r_52976, NM(80), SITE(74671)); }))) {
{
({ const Value t111948 = get(self, NM(2277), SITE(74672)); const Value t111949 = (truthy(get(r_52976, NM(80), SITE(74673))) ? TX(6675) : TX(6676)); const Value t111950 = element(t111948, t111949); const double t111951 = (num(t111950) + 1.0); put(t111948, t111949, Value(t111951)); t111951; });
(void)({ const Value t111952 = self; ({ const Value t111953[] = {q2_52984, Value(G.LONG_749), TX(6674), Value(0.15)}; invoke(t111952, NM(2111), SITE(74674), t111953, uint32_t(4)); }); });
}
}
if (truthy(get(r_52976, NM(80), SITE(74675)))) {
(void)({ const Value t111954 = get(get(r_52976, NM(80), SITE(74676)), NM(854), SITE(74677)); set(q2_52984, NM(2772), t111954, SITE(74678)); t111954; });
}
(void)({ const Value t111955 = add(get(T4_52980, NM(123), SITE(74679)), Value(1.2)); set(q2_52984, NM(2773), t111955, SITE(74680)); t111955; });
(void)({ Value t111957; t111957 = ({ const Value t111958 = self; const Value t111959 = get(t111958, NM(1912), SITE(74681)); if (t111959.none()) goto L111956; ({ const Value t111960[] = {made(SHAPE(1348), {q2_52984, (truthy(get(r_52976, NM(80), SITE(74682))) ? Value(9.0) : t_52977), ({ const Value t111961 = get(r_52976, NM(80), SITE(74683)); truthy(t111961) ? t111961 : made(SHAPE(1349), {get(r_52976, NM(504), SITE(74684)), Value(false)}); }), (truthy(get(r_52976, NM(80), SITE(74685))) ? TX(6675) : TX(6676))})}; call(t111959, t111958, t111960, uint32_t(1)); }); }); L111956: t111957; });
}
}
Value l_52983 = ({ const Value t111962 = S37_52981; ({ const Value t111963[] = {o_52975, get(r_52976, NM(108), SITE(74686))}; invoke(t111962, NM(1993), SITE(74687), t111963, uint32_t(2)); }); });
(void)({ const Value t111964 = ({ 0.0; undefined; }); set(o_52975, NM(1993), t111964, SITE(74688)); t111964; });
(void)({ const double t111965 = 0.0; set(o_52975, NM(2728), Value(t111965), SITE(74689)); t111965; });
(void)({ const Value t111966 = l_52983; set(o_52975, NM(2730), t111966, SITE(74690)); t111966; });
(void)({ const Value t111967 = get(r_52976, NM(854), SITE(74691)); set(o_52975, NM(2772), t111967, SITE(74692)); t111967; });
(void)({ const Value t111968 = (truthy(get(r_52976, NM(1271), SITE(74694))) ? get(r_52976, NM(108), SITE(74693)) : ({ 0.0; undefined; })); set(o_52975, NM(2768), t111968, SITE(74695)); t111968; });
(void)({ const Value t111969 = get(T4_52980, NM(833), SITE(74696)); ({ const Value t111970[] = {o_52975, l_52983, Value(Jmax(0.7, Jmin(3.0, num(add(t_52977, Value(0.5)))))), Value(true)}; invoke(t111969, NM(1993), SITE(74697), t111970, uint32_t(4)); }); });
if ((((!truthy(get(r_52976, NM(854), SITE(74698))) && (std::fabs((num(l_52983) - Jround(num(l_52983)))) < 0.2)) && less(l_52983, Value((-0.2)), 1)) && less(l_52983, Value((num(({ const Value t111971[] = {get(o_52975, NM(554), SITE(74699)), get(o_52975, NM(114), SITE(74700))}; call(G.lanesOf_239, undefined, t111971, uint32_t(2)); })) - 0.5)), 0))) {
{
(void)({ const double t111972 = Jround(num(l_52983)); set(o_52975, NM(519), Value(t111972), SITE(74701)); t111972; });
(void)({ const double t111973 = 0.0; set(o_52975, NM(2302), Value(t111973), SITE(74702)); t111973; });
}
}
(void)({ Value t111975; t111975 = ({ const Value t111976 = self; const Value t111977 = get(t111976, NM(1912), SITE(74703)); if (t111977.none()) goto L111974; ({ const Value t111978[] = {made(SHAPE(1348), {o_52975, t_52977, r_52976, why_52978})}; call(t111977, t111976, t111978, uint32_t(1)); }); }); L111974: t111975; });
if (!first3_52982) {
return undefined;
}
({ const Value t111979 = get(self, NM(2277), SITE(74704)); const Value t111980 = why_52978; const Value t111981 = element(t111979, t111980); const double t111982 = (num(t111981) + 1.0); put(t111979, t111980, Value(t111982)); t111982; });
(void)({ const double t111983 = 1.0; set(self, NM(2216), Value(t111983), SITE(74705)); t111983; });
(void)({ const Value t111984 = why_52978; set(self, NM(1271), t111984, SITE(74706)); t111984; });
if (!equal(how_52979, ({ 0.0; undefined; }))) {
(void)({ const Value t111985 = self; ({ const Value t111986[] = {o_52975, how_52979, TX(6674)}; invoke(t111985, NM(2111), SITE(74707), t111986, uint32_t(3)); }); });
}
return undefined;
}
// add 23491
Value w7988(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_53245 = c[0]; Value dir_53246 = c[1]; Value p_53247 = c[2]; Value lane3_53248 = c[3]; Value art2_53249 = c[4]; Value who4_53250 = c[5]; Value prep_53251 = c[6]; 
const Value t112865 = listOf(({ const Value t112864 = who4_53250; truthy(t112864) ? t112864 : ({ const Value t112862 = self; ({ const Value t112863[] = {p_53247}; invoke(t112862, NM(919), SITE(75654), t112863, uint32_t(1)); }); }); })); Value k0_53252 = element(t112865, 0.0); Value f3_53253 = element(t112865, 2.0); Value load_53254 = element(t112865, 3.0); Value own8_53255 = ({ const Value t112867 = ({ const bool t112866 = equal(Value(kindOf(k0_53252)), TX(1754)); !t112866 ? Value(t112866) : art2_53249; }); !truthy(t112867) ? t112867 : element(get(art2_53249, NM(1397), SITE(75655)), k0_53252); }); Value k_53256 = (truthy(own8_53255) ? k0_53252 : (equal(Value(kindOf(k0_53252)), TX(1754)) ? element(G.PLAIN2_819, k0_53252) : k0_53252)); Value rear2_53257 = (equal(k_53256, TX(2572)) ? element(({ const Value t112868[] = {({ const Value t112869 = get(get(self, NM(830), SITE(75656)), NM(2792), SITE(75657)); truthy(t112869) ? t112869 : G.TRAILERS_828; }), ({ const Value t112870 = self; invoke(t112870, NM(1269), SITE(75658), nullptr, uint32_t(0)); })}; call(G.pick2_737, undefined, t112868, uint32_t(2)); }), 0.0) : (equal(k_53256, TX(313)) ? ({ Value t112872 = listed({TX(2058), TX(6680), TX(2056), TX(6681)}); element(t112872, double(i32((num(({ const Value t112871 = self; invoke(t112871, NM(1269), SITE(75659), nullptr, uint32_t(0)); })) * 4.0)) | i32(0.0))); }) : TX(2))); Value len2_53258 = (truthy(own8_53255) ? lengthOf(own8_53255, SITE(75660)) : get(f470(k_53256, rear2_53257), NM(58), SITE(75661))); bool slow5_53259 = ((equal(k_53256, TX(1969)) || equal(k_53256, TX(1798))) || equal(k_53256, TX(1799))); bool lit6_53260 = less(get(self, NM(203), SITE(75662)), Value(0.3), 1); bool wet7_53261 = (less(get(p_53247, NM(103), SITE(75663)), Value(0.3), 1) || less(get(p_53247, NM(104), SITE(75664)), Value(2.0), 0)); bool moto2_53262 = equal(get(p_53247, NM(412), SITE(75665)), TX(174)); Value q__53263 = ({ const Value t112873 = get(self, NM(4), SITE(75666)); ({ const Value t112874[] = {s2_53245}; invoke(t112873, NM(116), SITE(75667), t112874, uint32_t(1)); }); }); Value N8_53264 = ({ const Value t112875[] = {q__53263, dir_53246}; call(G.lanesOf_239, undefined, t112875, uint32_t(2)); });
if (((slow5_53259 && moto2_53262) || (equal(k_53256, TX(1969)) && (wet7_53261 || (lit6_53260 && less(({ const Value t112876 = self; invoke(t112876, NM(1269), SITE(75668), nullptr, uint32_t(0)); }), Value(0.8), 0)))))) {
return null;
}
Value c2_53265 = get(get(self, NM(830), SITE(75669)), NM(267), SITE(75670)); Value q0_53266 = ({ const Value t112880 = ({ Value t112878; t112878 = ({ const Value t112879 = get(get(self, NM(830), SITE(75671)), NM(1021), SITE(75672)); if (t112879.none()) goto L112877; element(t112879, k_53256); }); L112877: t112878; }); truthy(t112880) ? t112880 : element(G.COAT_760, k_53256); }); Value paint4_53267 = (truthy(({ const Value t112886 = global(NM(154), SITE(75677)); ({ const Value t112887[] = {q0_53266}; invoke(t112886, NM(1466), SITE(75678), t112887, uint32_t(1)); }); })) ? element(q0_53266, double(i32(({ Value t112882 = ({ const Value t112881 = self; invoke(t112881, NM(1269), SITE(75673), nullptr, uint32_t(0)); }); (num(t112882) * num(lengthOf(q0_53266, SITE(75674)))); })) | i32(0.0))) : ({ const Value t112885 = q0_53266; truthy(t112885) ? t112885 : element(c2_53265, double(i32(({ Value t112884 = ({ const Value t112883 = self; invoke(t112883, NM(1269), SITE(75675), nullptr, uint32_t(0)); }); (num(t112884) * num(lengthOf(c2_53265, SITE(75676)))); })) | i32(0.0))); })); Value o_53268 = made(SHAPE(1352), {k_53256, rear2_53257, Value(!!truthy(own8_53255)), dir_53246, s2_53245, len2_53258, Value((num(f3_53253) * (1.0 + ((slow5_53259 ? 0.1 : 0.13) * (num(({ const Value t112888 = self; invoke(t112888, NM(1269), SITE(75679), nullptr, uint32_t(0)); })) - 0.5))))), Value(0.0), lane3_53248, paint4_53267, (equal(k_53256, TX(313)) ? TX(273) : element(c2_53265, double(i32(({ Value t112890 = ({ const Value t112889 = self; invoke(t112889, NM(1269), SITE(75680), nullptr, uint32_t(0)); }); (num(t112890) * num(lengthOf(c2_53265, SITE(75681)))); })) | i32(0.0)))), (truthy(({ const Value t112895 = ({ const Value t112893 = ({ const Value t112891 = G.CAMP_759; ({ const Value t112892[] = {k_53256}; invoke(t112891, NM(57), SITE(75682), t112892, uint32_t(1)); }); }); !truthy(t112893) ? t112893 : get(get(self, NM(830), SITE(75683)), NM(1076), SITE(75684)); }); !truthy(t112895) ? t112895 : Value(less(({ const Value t112894 = self; invoke(t112894, NM(1269), SITE(75685), nullptr, uint32_t(0)); }), Value(0.45), 0)); })) ? TX(6682) : null), ({ const Value t112896 = G.CAMP_759; ({ const Value t112897[] = {k_53256}; invoke(t112896, NM(57), SITE(75686), t112897, uint32_t(1)); }); }), Value(0.0), TX(2), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value((num(({ const Value t112898 = self; invoke(t112898, NM(1269), SITE(75687), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(115), SITE(75688)), Value(0.0), null, Value(0.0), Value((num(({ const Value t112899 = self; invoke(t112899, NM(1269), SITE(75689), nullptr, uint32_t(0)); })) * 0.3)), Value(9.0), ({ 0.0; undefined; }), q__53263, Value(0.0)});
(void)({ Value t112900 = get(self, NM(830), SITE(75690)); f500(o_53268, k0_53252, t112900, get(self, NM(544), SITE(75691))); });
(void)({ const Value t112902 = ({ const Value t112901 = element(G.VOICE_763, k0_53252); truthy(t112901) ? t112901 : Value(0.0); }); set(o_53268, NM(1357), t112902, SITE(75692)); t112902; });
if (truthy(prep_53251)) {
(void)({ const Value t112903[] = {o_53268}; call(prep_53251, undefined, t112903, uint32_t(1)); });
} else {
if (truthy(({ const Value t112904 = self; ({ const Value t112905[] = {o_53268}; invoke(t112904, NM(2793), SITE(75693), t112905, uint32_t(1)); }); }))) {
{
{ double n3_53270 = 0.0;
for (; truthy(({ const bool t112909 = ((n3_53270 < 6.0) && !truthy(own8_53255)); !t112909 ? Value(t112909) : ({ const Value t112907 = self; ({ const Value t112908[] = {o_53268}; invoke(t112907, NM(2793), SITE(75694), t112908, uint32_t(1)); }); }); })); (n3_53270 = (n3_53270 + 1.0))) {
(void)({ const Value t112917 = ({ Value t112916 = (truthy(({ const Value t112910 = global(NM(154), SITE(75695)); ({ const Value t112911[] = {q0_53266}; invoke(t112910, NM(1466), SITE(75696), t112911, uint32_t(1)); }); })) ? q0_53266 : c2_53265); element(t112916, double(i32(({ Value t112915 = ({ const Value t112912 = self; invoke(t112912, NM(1269), SITE(75697), nullptr, uint32_t(0)); }); (num(t112915) * num(lengthOf((truthy(({ const Value t112913 = global(NM(154), SITE(75698)); ({ const Value t112914[] = {q0_53266}; invoke(t112913, NM(1466), SITE(75699), t112914, uint32_t(1)); }); })) ? q0_53266 : c2_53265), SITE(75700)))); })) | i32(0.0))); }); set(o_53268, NM(267), t112917, SITE(75701)); t112917; });
} }
if (truthy(({ const Value t112921 = ({ const Value t112918 = own8_53255; truthy(t112918) ? t112918 : Value(less(len2_53258, Value(5.6), 1)); }); !truthy(t112921) ? t112921 : ({ const Value t112919 = self; ({ const Value t112920[] = {o_53268}; invoke(t112919, NM(2793), SITE(75702), t112920, uint32_t(1)); }); }); }))) {
return null;
}
}
}
}
Value L3_53269 = ({ const Value t112927 = load_53254; truthy(t112927) ? t112927 : (equal(Value(kindOf(get(get(self, NM(830), SITE(75708)), NM(1436), SITE(75709)))), TX(111)) ? ({ const Value t112922 = get(self, NM(830), SITE(75703)); ({ const Value t112923[] = {k_53256, get(self, NM(939), SITE(75704))}; invoke(t112922, NM(1436), SITE(75705), t112923, uint32_t(2)); }); }) : ({ Value t112925; t112925 = ({ const Value t112926 = get(get(self, NM(830), SITE(75706)), NM(1436), SITE(75707)); if (t112926.none()) goto L112924; element(t112926, k_53256); }); L112924: t112925; })); });
if (truthy(({ const Value t112930 = L3_53269; !truthy(t112930) ? t112930 : Value(({ Value t112929 = ({ const Value t112928 = self; invoke(t112928, NM(1269), SITE(75710), nullptr, uint32_t(0)); }); less(t112929, element(L3_53269, 1.0), 0); })); }))) {
(void)({ const Value t112933 = element(({ const Value t112931[] = {element(L3_53269, 0.0), ({ const Value t112932 = self; invoke(t112932, NM(1269), SITE(75711), nullptr, uint32_t(0)); })}; call(G.pick2_737, undefined, t112931, uint32_t(2)); }), 0.0); set(o_53268, NM(570), t112933, SITE(75712)); t112933; });
}
(void)({ const Value t112936 = ({ const Value t112934 = self; ({ const Value t112935[] = {o_53268, s2_53245}; invoke(t112934, NM(2747), SITE(75713), t112935, uint32_t(2)); }); }); set(o_53268, NM(167), t112936, SITE(75714)); t112936; });
for (Walk t112937(({ const Value t112941 = ({ Value t112939; t112939 = ({ const Value t112940 = get(self, NM(72), SITE(75715)); if (t112940.none()) goto L112938; get(t112940, NM(183), SITE(75716)); }); L112938: t112939; }); truthy(t112941) ? t112941 : Value(array()); })); t112937.next();) { Value i_53271 = t112937.now();
{
double x_53272 = ((num(get(i_53271, NM(77), SITE(75717))) - num(s2_53245)) * num(dir_53246));
if (truthy(({ const bool t112948 = ((x_53272 > 0.0) && (x_53272 < ((({ Value t112942 = get(o_53268, NM(167), SITE(75718)); (num(t112942) * num(get(o_53268, NM(167), SITE(75719)))); }) / 4.0) + 25.0))); !t112948 ? Value(t112948) : ({ Value t112944; t112944 = ({ const Value t112947 = ({ const Value t112945 = get(get(self, NM(72), SITE(75720)), NM(470), SITE(75721)); ({ const Value t112946[] = {get(i_53271, NM(77), SITE(75722))}; invoke(t112945, NM(176), SITE(75723), t112946, uint32_t(1)); }); }); if (t112947.none()) goto L112943; get(t112947, NM(1097), SITE(75724)); }); L112943: t112944; }); }))) {
return null;
}
}
}
if ((((less(N8_53264, Value(2.0), 1) && !truthy(lane3_53248)) && !truthy(get(o_53268, NM(593), SITE(75725)))) && less(({ const Value t112949 = self; invoke(t112949, NM(1269), SITE(75726), nullptr, uint32_t(0)); }), Value(0.3), 0))) {
(void)({ const Value t112950 = (lane3_53248 = Value(1.0)); set(o_53268, NM(519), t112950, SITE(75727)); t112950; });
}
if (less(lane3_53248, N8_53264, 3)) {
(void)({ const Value t112951 = (lane3_53248 = Value((num(N8_53264) - 1.0))); set(o_53268, NM(519), t112951, SITE(75728)); t112951; });
}
(void)({ const Value t112954 = ({ const Value t112952 = self; ({ const Value t112953[] = {o_53268, lane3_53248, q__53263}; invoke(t112952, NM(447), SITE(75729), t112953, uint32_t(3)); }); }); set(o_53268, NM(53), t112954, SITE(75730)); t112954; });
(void)({ const Value t112955 = get(o_53268, NM(167), SITE(75731)); set(o_53268, NM(2313), t112955, SITE(75732)); t112955; });
if (!truthy(({ const Value t112956 = self; ({ const Value t112957[] = {o_53268}; invoke(t112956, NM(2749), SITE(75733), t112957, uint32_t(1)); }); }))) {
{
if (truthy(({ const bool t112958 = less(N8_53264, Value(2.0), 0); t112958 ? Value(t112958) : lane3_53248; }))) {
return null;
}
(void)({ const double t112959 = 1.0; set(o_53268, NM(519), Value(t112959), SITE(75734)); t112959; });
(void)({ const Value t112962 = ({ const Value t112960 = self; ({ const Value t112961[] = {o_53268, Value(1.0), q__53263}; invoke(t112960, NM(447), SITE(75735), t112961, uint32_t(3)); }); }); set(o_53268, NM(53), t112962, SITE(75736)); t112962; });
if (!truthy(({ const Value t112963 = self; ({ const Value t112964[] = {o_53268}; invoke(t112963, NM(2749), SITE(75737), t112964, uint32_t(1)); }); }))) {
return null;
}
}
}
(void)({ const Value t112965 = get(self, NM(183), SITE(75738)); ({ const Value t112966[] = {o_53268}; invoke(t112965, NM(2), SITE(75739), t112966, uint32_t(1)); }); });
return o_53268;
}
// stops 23806
Value w8011(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_53399 = c[0]; 
if ((less(get(self, NM(948), SITE(76221)), Value((-0.4)), 1) || less(v_53399, Value(((-num(get(self, NM(948), SITE(76222)))) * 3.5)), 1))) {
return Value(false);
}
Value q2_53400 = ({ const Value t113357 = self; invoke(t113357, NM(926), SITE(76223), nullptr, uint32_t(0)); });
return Value(!truthy(({ const Value t113360 = ({ const Value t113358 = q2_53400; !truthy(t113358) ? t113358 : Value(less(get(q2_53400, NM(167), SITE(76224)), Value(1.0), 1)); }); !truthy(t113360) ? t113360 : Value(({ Value t113359 = get(q2_53400, NM(217), SITE(76225)); less(t113359, Value((12.0 + (num(v_53399) * 4.0))), 0); })); })));
}
// eye 28725
Value w8219(const Call& c) { Globals& G = *now_; (void)c;     Value c2_54115 = c[0]; Value e_54116 = c[1]; Value m3_54117 = c[2]; Value o_54118 = c[3]; 
const Value t115193 = listOf(e_54116); Value X_54119 = element(t115193, 0.0); Value Y_54120 = element(t115193, 1.0); Value r_54121 = element(t115193, 2.0); Value T4_54122 = ({ Value t115196 = ({ const Value t115194 = get(o_54118, NM(123), SITE(77869)); truthy(t115194) ? t115194 : Value(0.0); }); add(t115196, Value((num(({ const Value t115195 = get(o_54118, NM(49), SITE(77870)); truthy(t115195) ? t115195 : Value(0.0); })) * 1.7))); }); double R3_54123 = Jmax(num(r_54121), (0.55 / num(m3_54117)));
(void)({ const Value t115197 = c2_54115; invoke(t115197, NM(159), SITE(77871), nullptr, uint32_t(0)); });
if ((Jmod(num(T4_54122), 4.3) < 0.13)) {
{
(void)({ const Value t115198 = c2_54115; ({ const Value t115199[] = {Value((num(X_54119) - R3_54123)), Y_54120}; invoke(t115198, NM(166), SITE(77872), t115199, uint32_t(2)); }); });
(void)({ const Value t115200 = c2_54115; ({ const Value t115201[] = {add(X_54119, Value(R3_54123)), Y_54120}; invoke(t115200, NM(165), SITE(77873), t115201, uint32_t(2)); }); });
(void)({ const Value t115202 = TX(6706); set(c2_54115, NM(158), t115202, SITE(77874)); t115202; });
(void)({ const double t115203 = (R3_54123 * 0.6); set(c2_54115, NM(162), Value(t115203), SITE(77875)); t115203; });
(void)({ const Value t115204 = c2_54115; invoke(t115204, NM(163), SITE(77876), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t115205 = c2_54115; ({ const Value t115206[] = {X_54119, Y_54120, Value(R3_54123), Value(0.0), Value(G.TAU18_947)}; invoke(t115205, NM(175), SITE(77877), t115206, uint32_t(5)); }); });
(void)({ const Value t115207 = TX(6706); set(c2_54115, NM(25), t115207, SITE(77878)); t115207; });
(void)({ const Value t115208 = c2_54115; invoke(t115208, NM(161), SITE(77879), nullptr, uint32_t(0)); });
if (((num(r_54121) * num(m3_54117)) > 1.1)) {
{
(void)({ const Value t115209 = c2_54115; invoke(t115209, NM(159), SITE(77880), nullptr, uint32_t(0)); });
(void)({ const Value t115210 = c2_54115; ({ const Value t115211[] = {add(X_54119, Value((num(r_54121) * 0.3))), add(Y_54120, Value((num(r_54121) * 0.35))), Value((num(r_54121) * 0.3)), Value(0.0), Value(G.TAU18_947)}; invoke(t115210, NM(175), SITE(77881), t115211, uint32_t(5)); }); });
(void)({ const Value t115212 = TX(527); set(c2_54115, NM(25), t115212, SITE(77882)); t115212; });
(void)({ const Value t115213 = c2_54115; invoke(t115213, NM(161), SITE(77883), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// x 29150
double f8240(Value i_54205, Value n3_54197, double m3_54199) { Globals& G = *now_; 
return ({ double t115344 = (({ Value t115343 = add(Value((num(n3_54197) * m3_54199)), i_54205); (num(t115343) - G.PAD_974); }) + 0.5); (t115344 * G.STEP3_973); });
}
// function 29234
Value w8257(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_54287 = c[0]; 
return ({ const Value t115518 = element(q2_54287, 2.0); !truthy(t115518) ? t115518 : ({ const Value t115516 = self; ({ const Value t115517[] = {element(q2_54287, 0.0)}; invoke(t115516, NM(1389), SITE(78117), t115517, uint32_t(1)); }); }); });
}
// function 30536
Value w8374(const Call& c) { Globals& G = *now_; (void)c;   const Value x_54661 = c.fn->held_()[0]; const Value len2_54646 = c.fn->held_()[1]; const Value lane3_54645 = c.fn->held_()[2]; const bool rest5_54650 = truthy(c.fn->held_()[3]);  const Value t116744 = listOf(c[0]); Value s2_54662 = element(t116744, 0.0); Value n3_54663 = element(t116744, 1.0); Value t116745 = element(t116744, 2.0); if (t116745.undef()) t116745 = Value(0.0); Value in__54664 = t116745; 
return Value((less(s2_54662, x_54661, 1) ? ({ double t116749 = (num(s2_54662) - num(x_54661)); (t116749 >= (({ double t116748 = (num(add(n3_54663, len2_54646)) / 2.0); (t116748 + ({ double t116747 = G.KEEP3_1002; Jmax(Jmax(t116747, num(add(({ const Value t116746[] = {len2_54646}; call(G.need_1023, undefined, t116746, uint32_t(1)); }), Value(0.15)))), num(in__54664)); })); }) - 0.01)); }) : (({ double t116754 = (num(x_54661) - num(s2_54662)); (t116754 >= ({ double t116753 = (num(add(n3_54663, len2_54646)) / 2.0); (t116753 + ({ Value t116752 = ({ const Value t116750[] = {len2_54646}; call(G.into_1021, undefined, t116750, uint32_t(1)); }); Jmax(num(t116752), num(add(({ const Value t116751[] = {n3_54663}; call(G.need_1023, undefined, t116751, uint32_t(1)); }), Value(0.15)))); })); })); }) && ((!equal(lane3_54645, TX(1108)) || rest5_54650) || less(len2_54646, Value(5.6), 0)))));
}
// gap 30560
Value w8385(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_54691 = c[0]; Value U2_54692 = c[1]; 
Value y_54693 = ({ const Value t116826[] = {Value(({ Value t116827 = get(g_54691, NM(77), SITE(79150)); (num(t116827) - num(get(get(self, NM(110), SITE(79151)), NM(77), SITE(79152)))); })), U2_54692}; call(G.lat_1005, undefined, t116826, uint32_t(2)); });
for (Walk t116828(({ Arr* t116829 = array(2); spread(t116829, get(self, NM(183), SITE(79153))); t116829->push(get(self, NM(846), SITE(79154))); Value{t116829}; })); t116828.next();) { Value o_54694 = t116828.now();
if (truthy(({ const Value t116833 = ({ const Value t116831 = ({ const Value t116830 = o_54694; !truthy(t116830) ? t116830 : Value(!equal(o_54694, g_54691)); }); !truthy(t116831) ? t116831 : Value((std::fabs(num(get(o_54694, NM(167), SITE(79155)))) > 0.4)); }); !truthy(t116833) ? t116833 : Value(({ Value t116832 = get(o_54694, NM(77), SITE(79156)); less(t116832, add(get(g_54691, NM(77), SITE(79157)), Value(1.0)), 0); })); }))) {
{
double w_54695 = ((num(({ Value t116836 = ({ const Value t116834[] = {o_54694}; call(G.width_1011, undefined, t116834, uint32_t(1)); }); add(t116836, ({ const Value t116835[] = {g_54691}; call(G.width_1011, undefined, t116835, uint32_t(1)); })); })) / 2.0) + 0.3); Value oy_54696 = ({ const Value t116837[] = {Value(({ Value t116838 = get(o_54694, NM(77), SITE(79158)); (num(t116838) - num(get(get(self, NM(110), SITE(79159)), NM(77), SITE(79160)))); })), get(o_54694, NM(854), SITE(79161))}; call(G.lat_1005, undefined, t116837, uint32_t(2)); });
if (truthy(({ const Value t116848 = ({ const bool t116843 = (std::fabs((num(oy_54696) - num(y_54693))) < w_54695); t116843 ? Value(t116843) : ({ const Value t116842 = get(o_54694, NM(504), SITE(79162)); !truthy(t116842) ? t116842 : Value((std::fabs((num(({ const Value t116839[] = {Value(({ Value t116840 = get(g_54691, NM(77), SITE(79163)); (num(t116840) - num(get(get(self, NM(110), SITE(79164)), NM(77), SITE(79165)))); })), ({ Value t116841 = G.YARD_1000; element(t116841, get(o_54694, NM(504), SITE(79166))); })}; call(G.lat_1005, undefined, t116839, uint32_t(2)); })) - num(y_54693))) < w_54695)); }); }); !truthy(t116848) ? t116848 : Value(({ double t116847 = ({ double t116846 = ({ Value t116844 = get(g_54691, NM(77), SITE(79167)); (num(t116844) - num(get(o_54694, NM(77), SITE(79168)))); }); (t116846 - (num(({ Value t116845 = get(g_54691, NM(58), SITE(79169)); add(t116845, get(o_54694, NM(58), SITE(79170))); })) / 2.0)); }); (t116847 < ((num(get(o_54694, NM(167), SITE(79171))) * 3.2) + 2.0)); })); }))) {
return Value(false);
}
}
}
}
return Value(true);
}
// function 31298
static Sleeper g8433(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_54894 = c.fn->held_()[0]; const double i_54905 = num(c.fn->held_()[1]); const Value o_54893 = c.fn->held_()[2]; const Value h4_54898 = c.fn->held_()[3];  
Value b_54906 = ({ const Value t117665 = S37_54894; ({ const Value t117666[] = {TX(684), ({ const Value t117667 = S37_54894; ({ const Value t117668[] = {TX(12), TX(9)}; invoke(t117667, NM(919), SITE(79969), t117668, uint32_t(2)); }); })}; invoke(t117665, NM(920), SITE(79970), t117666, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t117669 = b_54906; ({ const Value t117670[] = {add(add(get(S37_54894, NM(7), SITE(79971)), Value(1.5)), Value((Jmod(i_54905, 4.0) * 0.75))), get(S37_54894, NM(108), SITE(79972))}; invoke(t117669, NM(918), SITE(79973), t117670, uint32_t(2)); }); })});
(void)({ const double t117671 = (-1.0); set(b_54906, NM(114), Value(t117671), SITE(79974)); t117671; });
Value how_54907 = ({ const Value t117672 = S37_54894; ({ const Value t117673[] = {TX(974), TX(973), TX(736), TX(60), TX(976), TX(620), TX(975)}; invoke(t117672, NM(919), SITE(79975), t117673, uint32_t(7)); }); });
if (truthy(({ const bool t117674 = equal(how_54907, TX(736)); !t117674 ? Value(t117674) : get(o_54893, NM(915), SITE(79976)); }))) {
(void)({ const Value t117675 = S37_54894; ({ const Value t117676[] = {TX(732), Value((-26.0)), b_54906}; invoke(t117675, NM(902), SITE(79977), t117676, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t117677 = b_54906; ({ const Value t117678[] = {how_54907, ({ const Value t117679 = S37_54894; ({ const Value t117680[] = {Value(6.0), Value(18.0)}; invoke(t117679, NM(115), SITE(79978), t117680, uint32_t(2)); }); }), made(SHAPE(104), {(equal(how_54907, TX(620)) ? TX(59) : ({ 0.0; undefined; }))})}; invoke(t117677, NM(922), SITE(79979), t117678, uint32_t(3)); }); })});
if (truthy(({ const Value t117681 = S37_54894; ({ const Value t117682[] = {Value(0.6)}; invoke(t117681, NM(221), SITE(79980), t117682, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t117683 = b_54906; ({ const Value t117684[] = {add(get(h4_54898, NM(7), SITE(79981)), Value(0.5)), get(S37_54894, NM(108), SITE(79982))}; invoke(t117683, NM(918), SITE(79983), t117684, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t117685 = b_54906; ({ const Value t117686[] = {TX(788), Value(1.2), made(SHAPE(183), {Value((-1.0))})}; invoke(t117685, NM(922), SITE(79984), t117686, uint32_t(3)); }); })});
(void)({ const Value t117687 = S37_54894; ({ const Value t117688[] = {TX(951), Value((-22.0)), h4_54898}; invoke(t117687, NM(902), SITE(79985), t117688, uint32_t(3)); }); });
({ const Value t117689 = h4_54898; const Value t117691 = get(t117689, NM(2831), SITE(79986)); const double t117692 = (num(t117691) + 1.0); set(t117689, NM(2831), Value(t117692), SITE(79987)); t117692; });
}
}
if (truthy(({ const Value t117693 = S37_54894; ({ const Value t117694[] = {Value(0.4)}; invoke(t117693, NM(221), SITE(79988), t117694, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t117695 = b_54906; ({ const Value t117696[] = {TX(816), Value(1.3)}; invoke(t117695, NM(922), SITE(79989), t117696, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t117697 = b_54906; invoke(t117697, NM(924), SITE(79990), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8433(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8433(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33882
Value w8459(const Call& c) { (void)c;   const Value S37_54965 = c.fn->held_()[0]; const Value o_54964 = c.fn->held_()[1]; const Value from3_54968 = c.fn->held_()[2];  Value __54974 = c[0]; Value i_54975 = c[1]; 
Value a2_54976 = ({ const Value t118014 = S37_54965; ({ const Value t118015[] = {({ const Value t118016 = S37_54965; ({ const Value t118017[] = {({ const Value t118018 = get(o_54964, NM(909), SITE(80209)); truthy(t118018) ? t118018 : listed({TX(672), TX(886), TX(944), TX(721), TX(39), TX(671), TX(718)}); })}; invoke(t118016, NM(919), SITE(80210), t118017, uint32_t(1)); }); }), from3_54968}; invoke(t118014, NM(920), SITE(80211), t118015, uint32_t(2)); }); });
(void)({ const Value t118019 = a2_54976; const Value t118021 = get(t118019, NM(7), SITE(80212)); const double t118022 = (num(t118021) - ((num(get(a2_54976, NM(114), SITE(80213))) * num(i_54975)) * 0.9)); set(t118019, NM(7), Value(t118022), SITE(80214)); t118022; });
return a2_54976;
}
// out 37168
static Sleeper g8594(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t120374 = c[0]; if (t120374.undef()) t120374 = Value(0.0); Value side7_55380 = t120374; Value t120375 = c[1]; if (t120375.undef()) t120375 = Value(object()); Value o_55381 = t120375; 
{ double n3_55382 = 0.0;
for (; (n3_55382 < 3.0); (n3_55382 = (n3_55382 + 1.0))) {
{
const Value t120377 = listOf(get(get(self, NM(873), SITE(81932)), NM(322), SITE(81933))); Value a2_55383 = element(t120377, 0.0); Value b_55384 = element(t120377, 1.0); Value sd_55385 = ({ const Value t120379 = side7_55380; truthy(t120379) ? t120379 : Value((({ double t120378 = (num(get(self, NM(7), SITE(81934))) - num(a2_55383)); (t120378 < (num(b_55384) - num(get(self, NM(7), SITE(81935))))); }) ? (-1.0) : 1.0)); }); Value X02_55386 = (less(sd_55385, Value(0.0), 0) ? ({ const Value t120380[] = {Value((-75.0)), Value((num(a2_55383) - 2.5))}; call(G.max8_1161, undefined, t120380, uint32_t(2)); }) : ({ const Value t120381[] = {Value(75.0), add(b_55384, Value(2.5))}; call(G.min8_1160, undefined, t120381, uint32_t(2)); })); Value z0_55387 = ({ const Value t120382 = get(o_55381, NM(108), SITE(81936)); !t120382.none() ? t120382 : get(self, NM(108), SITE(81937)); });
Value X_55388 = X02_55386;
if (!truthy(get(self, NM(431), SITE(81938)))) {
{ double i_55389 = 0.0;
for (; truthy(({ const bool t120385 = (i_55389 < 6.0); !t120385 ? Value(t120385) : ({ const Value t120384[] = {get(self, NM(873), SITE(81939)), self, X_55388, z0_55387, made(SHAPE(1439), {Value(false)})}; call(G.touch_6086, undefined, t120384, uint32_t(5)); }); })); (i_55389 = (i_55389 + 1.0))) {
(void)(X_55388 = ({ Value t120386 = X_55388; add(t120386, Value((num(sd_55385) * 0.8))); }));
} }
}
(void)(co_await Each{({ const Value t120387 = self; ({ const Value t120388[] = {X_55388, ({ const Value t120389 = get(o_55381, NM(108), SITE(81940)); !t120389.none() ? t120389 : (truthy(get(self, NM(431), SITE(81943))) ? get(G.Z2_1168, NM(111), SITE(81941)) : get(self, NM(108), SITE(81942))); }), o_55381}; invoke(t120387, NM(918), SITE(81944), t120388, uint32_t(3)); }); })});
if ((({ Value t120390 = get(self, NM(7), SITE(81945)); less(t120390, Value((num(element(get(get(self, NM(873), SITE(81946)), NM(322), SITE(81947)), 0.0)) - 1.0)), 0); }) || ({ Value t120391 = get(self, NM(7), SITE(81948)); less(t120391, add(element(get(get(self, NM(873), SITE(81949)), NM(322), SITE(81950)), 1.0), Value(1.0)), 1); }))) {
break;
}
}
} }
(void)({ const bool t120392 = true; set(self, NM(928), Value(t120392), SITE(81951)); t120392; });
co_return undefined;
}
Value w8594(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8594(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// vac 37827
Value w8682(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(get(self, NM(939), SITE(82836)), NM(78), SITE(82837)), TX(55)) && !truthy(get(get(self, NM(939), SITE(82838)), NM(490), SITE(82839)))));
}
// hit2 37919
Value f8711(Value g_55754, Value u_55755, Value w_55756, Value P14_55752) { Globals& G = *now_; 
return ({ const Value t121600[] = {g_55754, add(u_55755, P14_55752), w_55756, Value(((num(({ const Value t121601[] = {g_55754}; call(G.width_1011, undefined, t121601, uint32_t(1)); })) / 2.0) + 0.02)), Value((less(get(g_55754, NM(855), SITE(83086)), Value(4.0), 1) ? 2.4 : 0.3))}; call(G.near3_1178, undefined, t121600, uint32_t(5)); });
}
// paraglider 38727
Value w8830(const Call& c) { Globals& G = *now_; (void)c;     Value c2_56469 = c[0]; Value x_56470 = c[1]; Value y_56471 = c[2]; Value m3_56472 = c[3]; Value d_56473 = c[4]; Value o_56474 = c[5]; 
double k_56475 = Jmax(num(m3_56472), 0.55); double R3_56476 = (5.0 * k_56475);
(void)({ const Value t122846 = ({ const Value t122843 = o_56474; ({ const Value t122844[] = {({ Value t122845 = G.HUES_1191; element(t122845, double(i32((num(get(o_56474, NM(990), SITE(83893))) * 5.0)) | i32(0.0))); })}; invoke(t122843, NM(173), SITE(83894), t122844, uint32_t(1)); }); }); set(c2_56469, NM(25), t122846, SITE(83895)); t122846; });
(void)({ const Value t122847 = get(o_56474, NM(239), SITE(83896)); set(c2_56469, NM(158), t122847, SITE(83897)); t122847; });
(void)({ const double t122848 = 0.6; set(c2_56469, NM(162), Value(t122848), SITE(83898)); t122848; });
(void)({ const Value t122849 = c2_56469; invoke(t122849, NM(159), SITE(83899), nullptr, uint32_t(0)); });
(void)({ const Value t122850 = c2_56469; ({ const Value t122851[] = {Value((num(x_56470) - R3_56476)), Value((num(y_56471) - (5.2 * k_56475)))}; invoke(t122850, NM(166), SITE(83900), t122851, uint32_t(2)); }); });
(void)({ const Value t122852 = c2_56469; ({ const Value t122853[] = {x_56470, Value((num(y_56471) - (10.4 * k_56475))), add(x_56470, Value(R3_56476)), Value((num(y_56471) - (5.2 * k_56475)))}; invoke(t122852, NM(212), SITE(83901), t122853, uint32_t(4)); }); });
(void)({ const Value t122854 = c2_56469; ({ const Value t122855[] = {x_56470, Value((num(y_56471) - (8.4 * k_56475))), Value((num(x_56470) - R3_56476)), Value((num(y_56471) - (5.2 * k_56475)))}; invoke(t122854, NM(212), SITE(83902), t122855, uint32_t(4)); }); });
(void)({ const Value t122856 = c2_56469; invoke(t122856, NM(161), SITE(83903), nullptr, uint32_t(0)); });
(void)({ const Value t122857 = c2_56469; invoke(t122857, NM(159), SITE(83904), nullptr, uint32_t(0)); });
for (Walk t122858(listed({Value((-0.9)), Value((-0.3)), Value(0.3), Value(0.9)})); t122858.next();) { Value e_56477 = t122858.now();
{
(void)({ const Value t122859 = c2_56469; ({ const Value t122860[] = {add(x_56470, Value((num(e_56477) * R3_56476))), Value((num(y_56471) - ((6.0 + (1.6 * (1.0 - std::fabs(num(e_56477))))) * k_56475)))}; invoke(t122859, NM(166), SITE(83905), t122860, uint32_t(2)); }); });
(void)({ const Value t122861 = c2_56469; ({ const Value t122862[] = {x_56470, y_56471}; invoke(t122861, NM(165), SITE(83906), t122862, uint32_t(2)); }); });
}
}
(void)({ const double t122863 = 0.5; set(c2_56469, NM(45), Value(t122863), SITE(83907)); t122863; });
(void)({ const Value t122864 = c2_56469; invoke(t122864, NM(163), SITE(83908), nullptr, uint32_t(0)); });
(void)({ const double t122865 = 1.0; set(c2_56469, NM(45), Value(t122865), SITE(83909)); t122865; });
(void)({ const Value t122866 = get(o_56474, NM(239), SITE(83910)); set(c2_56469, NM(25), t122866, SITE(83911)); t122866; });
(void)({ const Value t122867 = c2_56469; invoke(t122867, NM(159), SITE(83912), nullptr, uint32_t(0)); });
(void)({ const Value t122868 = c2_56469; ({ const Value t122869[] = {x_56470, Value((num(y_56471) - (0.3 * k_56475))), Value(Jmax(0.6, (0.17 * k_56475))), Value(0.0), Value(G.TAU20_1190)}; invoke(t122868, NM(175), SITE(83913), t122869, uint32_t(5)); }); });
(void)({ const Value t122870 = c2_56469; ({ const Value t122871[] = {Value((num(x_56470) - ((num(d_56473) * 0.1) * k_56475))), add(y_56471, Value((0.25 * k_56475))), Value(Jmax(0.7, (0.28 * k_56475))), Value(Jmax(1.0, (0.42 * k_56475))), Value(0.0), Value(0.0), Value(G.TAU20_1190)}; invoke(t122870, NM(160), SITE(83914), t122871, uint32_t(7)); }); });
(void)({ const Value t122872 = c2_56469; ({ const Value t122873[] = {x_56470, add(y_56471, Value((0.35 * k_56475))), Value(((num(d_56473) * 0.75) * k_56475)), Value(Jmax(0.6, (0.18 * k_56475)))}; invoke(t122872, NM(214), SITE(83915), t122873, uint32_t(4)); }); });
(void)({ const Value t122874 = c2_56469; invoke(t122874, NM(161), SITE(83916), nullptr, uint32_t(0)); });
return undefined;
}
// dots 38999
Value w8839(const Call& c) { Globals& G = *now_; (void)c;     Value x02_56535 = c[0]; Value x12_56536 = c[1]; Value y02_56537 = c[2]; Value y12_56538 = c[3]; Value g_56539 = c[4]; Value sd_56540 = c[5]; 
Value t_56541 = TX(2);
{ double j_56542 = 0.0; Value y_56543 = y02_56537;
for (; less(y_56543, y12_56538, 0); (void)(y_56543 = ({ Value t123230 = y_56543; add(t123230, Value((num(g_56539) * 0.8))); })), (j_56542 = (j_56542 + 1.0))) {
{ double i_56544 = 0.0; Value x_56545 = add(x02_56535, Value(((double(i32(j_56542) & i32(1.0)) * num(g_56539)) / 2.0)));
for (; less(x_56545, x12_56536, 0); (void)(x_56545 = add(x_56545, g_56539)), (i_56544 = (i_56544 + 1.0))) {
{
Value X_56546 = ({ Value t123235 = x_56545; add(t123235, Value(({ double t123234 = (num(g_56539) * 0.4); (t123234 * (num(({ const Value t123233[] = {sd_56540, Value(i_56544), Value(j_56542)}; call(G.hash_224, undefined, t123233, uint32_t(3)); })) - 0.5)); }))); }); Value Y_56547 = ({ Value t123238 = y_56543; add(t123238, Value(({ double t123237 = (num(g_56539) * 0.3); (t123237 * (num(({ const Value t123236[] = {sd_56540, Value(i_56544), Value(j_56542), Value(2.0)}; call(G.hash_224, undefined, t123236, uint32_t(4)); })) - 0.5)); }))); }); double r_56548 = (num(g_56539) * (0.2 + (0.1 * num(({ const Value t123239[] = {sd_56540, Value(i_56544), Value(j_56542), Value(3.0)}; call(G.hash_224, undefined, t123239, uint32_t(4)); })))));
(void)(t_56541 = ({ Value t123256 = t_56541; add(t123256, glue({TX(1643), ({ const Value t123240 = add(X_56546, Value(r_56548)); ({ const Value t123241[] = {Value(3.0)}; invoke(t123240, NM(174), SITE(84146), t123241, uint32_t(1)); }); }), TX(197), ({ const Value t123242 = Y_56547; ({ const Value t123243[] = {Value(3.0)}; invoke(t123242, NM(174), SITE(84147), t123243, uint32_t(1)); }); }), TX(1894), ({ const Value t123244 = X_56546; ({ const Value t123245[] = {Value(3.0)}; invoke(t123244, NM(174), SITE(84148), t123245, uint32_t(1)); }); }), TX(197), ({ const Value t123246 = add(Y_56547, Value((r_56548 * 0.8))); ({ const Value t123247[] = {Value(3.0)}; invoke(t123246, NM(174), SITE(84149), t123247, uint32_t(1)); }); }), TX(1894), ({ const Value t123248 = Value((num(X_56546) - r_56548)); ({ const Value t123249[] = {Value(3.0)}; invoke(t123248, NM(174), SITE(84150), t123249, uint32_t(1)); }); }), TX(197), ({ const Value t123250 = Y_56547; ({ const Value t123251[] = {Value(3.0)}; invoke(t123250, NM(174), SITE(84151), t123251, uint32_t(1)); }); }), TX(1894), ({ const Value t123252 = X_56546; ({ const Value t123253[] = {Value(3.0)}; invoke(t123252, NM(174), SITE(84152), t123253, uint32_t(1)); }); }), TX(197), ({ const Value t123254 = Value((num(Y_56547) - (r_56548 * 0.8))); ({ const Value t123255[] = {Value(3.0)}; invoke(t123254, NM(174), SITE(84153), t123255, uint32_t(1)); }); }), TX(3696)})); }));
}
} }
} }
return t_56541;
}
// function 41583
Value w8932(const Call& c) { (void)c;   const Value S37_56991 = c.fn->held_()[0];  Value q2_56992 = c[0]; Value n3_56993 = c[1]; 
return Value(!truthy(({ const Value t124092 = S37_56991; ({ const Value t124093[] = {n3_56993}; invoke(t124092, NM(57), SITE(84757), t124093, uint32_t(1)); }); })));
}
// arc 44525
Value w8951(const Call& c) { Globals& G = *now_; (void)c;   Box* ox_57045 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_57046 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_57041 = c.fn->held_()[2]; const Value B12_57043 = c.fn->held_()[3]; const Value P14_57044 = c.fn->held_()[4];  Value x_57072 = c[0]; Value y_57073 = c[1]; Value r_57074 = c[2]; Value a3_57075 = c[3]; Value b2_57076 = c[4]; Value cc_57077 = c[5]; 
double d_57078 = (num(b2_57076) - num(a3_57075));
if (truthy(({ const Value t124240 = cc_57077; !truthy(t124240) ? t124240 : Value((d_57078 > 0.0)); }))) {
(void)(d_57078 = ({ double t124241 = d_57078; (t124241 - G.TAU22_1284); }));
}
if ((!truthy(cc_57077) && (d_57078 < 0.0))) {
(void)(d_57078 = ({ double t124242 = d_57078; (t124242 + G.TAU22_1284); }));
}
{ double i_57079 = 0.0;
for (; (i_57079 <= 8.0); (i_57079 = (i_57079 + 1.0))) {
(void)({ Value t124248 = ({ Value t124245 = add(x_57072, ox_57045->v); add(t124245, Value((num(r_57074) * std::cos(num(add(a3_57075, Value((({ double t124244 = d_57078; (t124244 * i_57079); }) / 8.0)))))))); }); f8946(t124248, ({ Value t124247 = add(y_57073, oy_57046->v); add(t124247, Value((num(r_57074) * std::sin(num(add(a3_57075, Value((({ double t124246 = d_57078; (t124246 * i_57079); }) / 8.0)))))))); }), B12_57043, P14_57044); });
} }
(void)({ const Value t124249 = p_57041; ({ const Value t124250[] = {add(x_57072, ox_57045->v), add(y_57073, oy_57046->v), r_57074, a3_57075, b2_57076, cc_57077}; invoke(t124249, NM(175), SITE(84823), t124250, uint32_t(6)); }); });
return undefined;
}
// pen 46110
Value w9020(const Call& c) { Globals& G = *now_; (void)c;      
return G.pen3_1573;
}
// function 46465
Value w9150(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_57361 = num(c.fn->held_()[0]); const Value someLane_57375 = c.fn->held_()[1]; const Value on13_57384 = c.fn->held_()[2]; const Value area5_57367 = c.fn->held_()[3]; const Value j_57357 = c.fn->held_()[4]; const Value D9_57381 = c.fn->held_()[5]; const Value w_57359 = c.fn->held_()[6]; const Value free4_57369 = c.fn->held_()[7]; const Value N8_57362 = c.fn->held_()[8]; const Value out10_57358 = c.fn->held_()[9];  Value h4_57488 = c[0]; 
double X_57489 = (S03_57361 + ({ Value t125067 = ({ const Value t125066[] = {Value(0.0)}; call(h4_57488, undefined, t125066, uint32_t(1)); }); (num(t125067) * G.CELL7_1338); })); double o_57490 = ({ double t125073 = f9142(Value(X_57489), ({ const Value t125068[] = {Value(1.0)}; call(h4_57488, undefined, t125068, uint32_t(1)); }), w_57359); (t125073 + ({ double t125072 = ({ double t125070 = (less(({ const Value t125069[] = {Value(2.0)}; call(h4_57488, undefined, t125069, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t125070 * G.TRACK_255); }); (t125072 * (0.7 + (0.6 * num(({ const Value t125071[] = {Value(3.0)}; call(h4_57488, undefined, t125071, uint32_t(1)); }))))); })); }); double n3_57491 = (less(({ const Value t125074[] = {Value(4.0)}; call(h4_57488, undefined, t125074, uint32_t(1)); }), Value(0.3), 0) ? 2.0 : 1.0);
if (truthy(f9144(Value((X_57489 - 3.0)), Value((X_57489 + 5.0)), free4_57369, N8_57362))) {
{ double e_57492 = 0.0;
for (; (e_57492 < n3_57491); (e_57492 = (e_57492 + 1.0))) {
(void)({ Value t125090 = ({ const Value t125076 = self; ({ const Value t125077[] = {Value((X_57489 + ({ double t125079 = e_57492; (t125079 * (1.0 + (1.5 * num(({ const Value t125078[] = {Value(5.0)}; call(h4_57488, undefined, t125078, uint32_t(1)); }))))); }))), Value((o_57490 + (({ double t125081 = e_57492; (t125081 * (num(({ const Value t125080[] = {Value(6.0)}; call(h4_57488, undefined, t125080, uint32_t(1)); })) - 0.5)); }) * 1.2))), Value((0.28 + ({ double t125083 = (0.42 * num(({ const Value t125082[] = {Value(7.0)}; call(h4_57488, undefined, t125082, uint32_t(1)); }))); (t125083 / (1.0 + e_57492)); }))), Value((0.75 + (0.6 * num(({ const Value t125084[] = {Value(8.0)}; call(h4_57488, undefined, t125084, uint32_t(1)); }))))), ({ double t125088 = ({ double t125085 = (num(j_57357) * 7.0); (t125085 + (e_57492 * 3.0)); }); add(Value(t125088), ({ const Value t125086[] = {Value((num(({ const Value t125087[] = {Value(9.0)}; call(h4_57488, undefined, t125087, uint32_t(1)); })) * 900.0))}; call(G.floor4_1342, undefined, t125086, uint32_t(1)); })); })}; invoke(t125076, NM(1794), SITE(85305), t125077, uint32_t(5)); }); }); Value t125091 = add(D9_57381, Value((0.14 * num(({ const Value t125089[] = {Value(10.0)}; call(h4_57488, undefined, t125089, uint32_t(1)); }))))); f9132(t125090, t125091, made(SHAPE(1518), {Value(1.0), Value(0.8)}), out10_57358); });
} }
}
return undefined;
}
// function 46620
Value w9180(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_57660 = c[0]; Value u_57661 = c[1]; 
return (less(u_57661, Value(0.6), 0) ? Value(0.0) : ({ const Value t125426 = ({ const Value t125424 = self; ({ const Value t125425[] = {X_57660, Value((-1.0)), Value(0.0)}; invoke(t125424, NM(519), SITE(85388), t125425, uint32_t(3)); }); }); !t125426.none() ? t125426 : Value(0.0); }));
}
// rad 47287
Value w9247(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58246 = c[0]; Value ph_58247 = c[1]; Value r_58248 = c[2]; 
Value a2_58249 = ({ const Value t126171[] = {Value((-0.3)), Value(0.3)}; call(r_58248, undefined, t126171, uint32_t(2)); }); double ca_58250 = std::cos(num(a2_58249)); double sa_58251 = std::sin(num(a2_58249)); Value k_58252 = ({ const Value t126172[] = {Value(1.6), Value(2.4)}; call(r_58248, undefined, t126172, uint32_t(2)); }); Value s0_58253 = ({ const Value t126173[] = {s2_58246, Value(7.0)}; call(G.hash_224, undefined, t126173, uint32_t(2)); }); Value s1_58254 = ({ const Value t126174[] = {s2_58246, Value(8.0)}; call(G.hash_224, undefined, t126174, uint32_t(2)); }); double feather2_58255 = ({ Value t126176 = ({ const Value t126175[] = {Value(0.6), Value(1.3)}; call(r_58248, undefined, t126175, uint32_t(2)); }); (num(t126176) * (less(call(r_58248, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : (-1.0))); });
return Value(function(w9248, "", 3, {s0_58253, s1_58254, Value(sa_58251), Value(ca_58250), k_58252, s2_58246, ph_58247, Value(feather2_58255)}, 2));
}
// when 49150
Value w9333(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58686 = c[0]; 
return ({ const Value t127644[] = {get(q2_58686, NM(121), SITE(86852)), Value(0.55), Value(0.9)}; call(G.ease_223, undefined, t127644, uint32_t(3)); });
}
// function 49722
Value w9382(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_58867 = c.fn->held_()[0]; const double side7_58885 = num(c.fn->held_()[1]); const Value st4_58875 = c.fn->held_()[2]; const Value time_58870 = c.fn->held_()[3]; const Value P14_58872 = c.fn->held_()[4]; const Value snow2_58883 = c.fn->held_()[5];   
(void)({ const Value t128508 = c2_58867; ({ const Value t128509[] = {Value(({ double t128511 = ((side7_58885 * 0.35) * num(({ const Value t128510[] = {st4_58875, Value(0.42), Value(0.55)}; call(G.ease_223, undefined, t128510, uint32_t(3)); }))); (t128511 * std::fabs(std::sin((num(time_58870) * 2.2)))); }))}; invoke(t128508, NM(556), SITE(87486), t128509, uint32_t(1)); }); });
(void)({ const Value t128512 = c2_58867; invoke(t128512, NM(159), SITE(87487), nullptr, uint32_t(0)); });
for (Walk t128513(listed({Value((-1.6)), Value((-0.6)), Value(0.6), Value(1.6)})); t128513.next();) { Value X_58909 = t128513.now();
{
(void)({ const Value t128514 = c2_58867; ({ const Value t128515[] = {X_58909, Value(0.0)}; invoke(t128514, NM(166), SITE(87488), t128515, uint32_t(2)); }); });
(void)({ const Value t128516 = c2_58867; ({ const Value t128517[] = {Value((num(X_58909) * 0.95)), Value(0.82)}; invoke(t128516, NM(165), SITE(87489), t128517, uint32_t(2)); }); });
}
}
(void)({ const Value t128518 = c2_58867; invoke(t128518, NM(163), SITE(87490), nullptr, uint32_t(0)); });
(void)({ const Value t128520 = ({ const Value t128519[] = {listed({Value(64.0), Value(108.0), Value(160.0)})}; call(P14_58872, undefined, t128519, uint32_t(1)); }); set(c2_58867, NM(25), t128520, SITE(87491)); t128520; });
(void)({ const Value t128521 = c2_58867; invoke(t128521, NM(159), SITE(87492), nullptr, uint32_t(0)); });
(void)({ const Value t128522 = c2_58867; ({ const Value t128523[] = {Value(0.0), Value(0.86), Value(1.8), Value(0.12), Value(0.0), Value(0.0), Value(G.TAU26_1468)}; invoke(t128522, NM(160), SITE(87493), t128523, uint32_t(7)); }); });
(void)({ const Value t128524 = c2_58867; invoke(t128524, NM(161), SITE(87494), nullptr, uint32_t(0)); });
(void)({ const Value t128525 = snow2_58883; set(c2_58867, NM(25), t128525, SITE(87495)); t128525; });
(void)({ const Value t128526 = c2_58867; invoke(t128526, NM(161), SITE(87496), nullptr, uint32_t(0)); });
(void)({ const Value t128527 = c2_58867; invoke(t128527, NM(163), SITE(87497), nullptr, uint32_t(0)); });
return undefined;
}
// pieces 49861
Value w9390(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58953 = c[0]; Value A3_58954 = c[1]; 
Value out10_58955 = Value(array()); const Value t128713 = K_58953; needObject(t128713); Value here3_58956 = get(t128713, NM(120), SITE(87649)); Value world_58957 = get(t128713, NM(119), SITE(87650)); Value time_58958 = get(t128713, NM(123), SITE(87651));
if (truthy(get(here3_58956, NM(453), SITE(87652)))) {
return out10_58955;
}
for (Walk t128714(get(self, NM(183), SITE(87653))); t128714.next();) { Value e_58959 = t128714.now();
if (less(get(e_58959, NM(108), SITE(87654)), Value(45.0), 0)) {
(void)({ const Value t128715 = out10_58955; ({ const Value t128716[] = {listed({get(e_58959, NM(108), SITE(87655)), Value(function(w9391, "", 0, {K_58953, e_58959, self}, 2))})}; invoke(t128715, NM(2), SITE(87656), t128716, uint32_t(1)); }); });
}
}
for (Walk t128717(get(A3_58954, NM(979), SITE(87657))); t128717.next();) { Value o_58960 = t128717.now();
if (!truthy(get(o_58960, NM(854), SITE(87658)))) {
{
Value z_58961 = ({ const Value t128718 = A3_58954; ({ const Value t128719[] = {o_58960}; invoke(t128718, NM(1400), SITE(87659), t128719, uint32_t(1)); }); });
(void)({ const Value t128720 = out10_58955; ({ const Value t128721[] = {listed({Value((num(z_58961) - 0.015)), Value(function(w9392, "", 0, {K_58953, o_58960, z_58961, self}, 2))})}; invoke(t128720, NM(2), SITE(87660), t128721, uint32_t(1)); }); });
}
}
}
(void)({ const Value t128722 = self; ({ const Value t128723[] = {K_58953, out10_58955}; invoke(t128722, NM(2927), SITE(87661), t128723, uint32_t(2)); }); });
(void)({ const Value t128724 = self; ({ const Value t128725[] = {K_58953, out10_58955}; invoke(t128724, NM(2928), SITE(87662), t128725, uint32_t(2)); }); });
return out10_58955;
}
// function 50454
Value w9448(const Call& c) { (void)c;   const Value R3_59301 = c.fn->held_()[0];  Value i_59357 = c[0]; 
return add(element(get(R3_59301, NM(1386), SITE(88460)), i_59357), Value(0.55));
}
// look 50723
Value w9464(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59624 = c[0]; 
double m3_59625 = ({ Value t130059 = get(K_59624, NM(181), SITE(88827)); (num(t130059) / num(add(Value(30.0), get(K_59624, NM(285), SITE(88828))))); }); Value X_59626 = ({ Value t130064 = get(K_59624, NM(77), SITE(88829)); add(t130064, Value((({ Value t130063 = ({ Value t130060 = get(get(K_59624, NM(82), SITE(88830)), NM(7), SITE(88831)); add(t130060, Value((num(get(get(K_59624, NM(82), SITE(88832)), NM(4), SITE(88833))) / 2.0))); }); (num(t130063) - num(({ const Value t130061 = K_59624; ({ const Value t130062[] = {get(K_59624, NM(77), SITE(88834)), Value(30.0)}; invoke(t130061, NM(296), SITE(88835), t130062, uint32_t(2)); }); }))); }) / m3_59625))); }); Value own8_59627 = ({ const Value t130065 = get(get(K_59624, NM(121), SITE(88836)), NM(167), SITE(88837)); truthy(t130065) ? t130065 : Value(0.0); }); double d_59628 = ((({ Value t130067 = get(self, NM(2939), SITE(88840)); equal(t130067, ({ 0.0; undefined; })); }) || !less(get(self, NM(2414), SITE(88841)), Value(0.002), 1)) ? 0.0 : (({ double t130066 = (num(X_59626) - num(get(self, NM(2939), SITE(88838)))); (t130066 / num(get(self, NM(2414), SITE(88839)))); }) - num(own8_59627)));
(void)({ const Value t130068 = X_59626; set(self, NM(2939), t130068, SITE(88842)); t130068; });
(void)({ const Value t130073 = ((std::fabs(d_59628) > 25.0) ? Value(0.0) : ({ Value t130072 = ({ const Value t130069 = get(self, NM(926), SITE(88843)); truthy(t130069) ? t130069 : Value(0.0); }); add(t130072, Value(({ double t130071 = (d_59628 - num(({ const Value t130070 = get(self, NM(926), SITE(88844)); truthy(t130070) ? t130070 : Value(0.0); }))); (t130071 * Jmin(1.0, (num(get(self, NM(2414), SITE(88845))) * 10.0))); }))); })); set(self, NM(926), t130073, SITE(88846)); t130073; });
return undefined;
}
// ink 51096
Value w9489(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_60016 = c[0]; Value lw_60017 = c[1]; 
if (!truthy(s2_60016)) {
return undefined;
}
Value x_60018 = get(self, NM(7), SITE(89320));
(void)({ const Value t130659 = (equal(s2_60016, Value(1.0)) ? G.INK3_1489 : s2_60016); set(x_60018, NM(158), t130659, SITE(89321)); t130659; });
(void)({ const Value t130662 = ({ const Value t130660 = self; ({ const Value t130661[] = {lw_60017}; invoke(t130660, NM(4), SITE(89322), t130661, uint32_t(1)); }); }); set(x_60018, NM(162), t130662, SITE(89323)); t130662; });
(void)({ const Value t130663 = x_60018; invoke(t130663, NM(163), SITE(89324), nullptr, uint32_t(0)); });
return undefined;
}
// glow 51200
Value w9504(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60095 = c[0]; Value b_60096 = c[1]; Value r_60097 = c[2]; Value c2_60098 = c[3]; Value al_60099 = c[4]; Value t130760 = c[5]; if (t130760.undef()) t130760 = r_60097; Value q2_60100 = t130760; 
(void)f1760(get(self, NM(7), SITE(89392)), a2_60095, b_60096, r_60097, q2_60100, c2_60098, al_60099);
return undefined;
}
// creeper 51309
Value w9519(const Call& c) { (void)c;     Value p_60154 = c[0]; 
for (Walk t130909(listed({Value(0.1), Value(0.5), Value(0.92)})); t130909.next();) { Value a2_60155 = t130909.now();
(void)({ const Value t130910 = p_60154; ({ const Value t130911[] = {a2_60155, Value(0.028), Value(0.028), TX(210)}; invoke(t130910, NM(112), SITE(89486), t130911, uint32_t(4)); }); });
}
(void)({ const Value t130912 = p_60154; ({ const Value t130913[] = {Value(0.0), Value(0.055), Value(1.02), Value(0.035), TX(6993), Value(1.0), Value(0.015)}; invoke(t130912, NM(126), SITE(89487), t130913, uint32_t(7)); }); });
(void)({ const Value t130914 = p_60154; ({ const Value t130915[] = {Value(0.02), Value(0.09), Value(0.22), Value(0.045), TX(4121), Value(1.0), Value(0.02)}; invoke(t130914, NM(126), SITE(89488), t130915, uint32_t(7)); }); });
return undefined;
}
// plate2 51709
Value w9554(const Call& c) { (void)c;     Value p_60280 = c[0]; Value lines4_60281 = c[1]; Value t131396 = c[2]; if (t131396.undef()) t131396 = Value(object()); Value s2_60282 = t131396; 
Value w_60283 = ({ const Value t131397 = get(s2_60282, NM(4), SITE(89740)); truthy(t131397) ? t131397 : Value(0.74); }); Value h4_60284 = ({ const Value t131398 = get(s2_60282, NM(182), SITE(89741)); truthy(t131398) ? t131398 : Value(0.3); });
(void)({ const Value t131399 = p_60280; ({ const Value t131400[] = {Value(0.0), Value(0.0), w_60283, h4_60284, ({ const Value t131401 = get(s2_60282, NM(128), SITE(89742)); truthy(t131401) ? t131401 : TX(7075); }), ({ const Value t131402 = get(s2_60282, NM(206), SITE(89743)); truthy(t131402) ? t131402 : TX(7076); }), Value(0.015), Value(0.014)}; invoke(t131399, NM(126), SITE(89744), t131400, uint32_t(8)); }); });
for (Walk t131403(listed({Value(0.03), Value((num(w_60283) - 0.03))})); t131403.next();) { Value a2_60285 = t131403.now();
(void)({ const Value t131404 = p_60280; ({ const Value t131405[] = {a2_60285, Value((num(h4_60284) - 0.03)), Value(0.009), TX(7077), Value(0.0)}; invoke(t131404, NM(112), SITE(89745), t131405, uint32_t(5)); }); });
}
(void)({ const Value t131406 = lines4_60281; ({ const Value t131407[] = {Value(function(w9555, "", 1, {p_60280, w_60283}, 2))}; invoke(t131406, NM(21), SITE(89746), t131407, uint32_t(1)); }); });
return undefined;
}
// S6 53922
Value w9705(const Call& c) { (void)c;     Value u_60877 = c[0]; 
return Value(({ double t132575 = (num(u_60877) * num(u_60877)); (t132575 * (3.0 - (2.0 * num(u_60877)))); }));
}
// shore 54489
Value w9741(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_61015 = c[0]; Value z_61016 = c[1]; Value h4_61017 = c[2]; 
Value w_61018 = get(self, NM(4), SITE(90719));
if ((({ Value t132917 = get(self, NM(1141), SITE(90720)); equal(t132917, ({ 0.0; undefined; })); }) || (std::fabs((num(X_61015) - num(get(self, NM(1141), SITE(90721))))) > 2000.0))) {
{
(void)({ const Value t132918 = X_61015; set(self, NM(1141), t132918, SITE(90722)); t132918; });
Value l_61019 = ({ const Value t132919 = w_61018; ({ const Value t132920[] = {Value((num(X_61015) - 5200.0)), add(X_61015, Value(5200.0)), TX(172)}; invoke(t132919, NM(74), SITE(90723), t132920, uint32_t(3)); }); });
(void)({ const Value t132923 = ({ const Value t132921 = l_61019; ({ const Value t132922[] = {Value(function(w9742, "", 1, {}, 2))}; invoke(t132921, NM(52), SITE(90724), t132922, uint32_t(1)); }); }); set(self, NM(1574), t132923, SITE(90725)); t132923; });
(void)({ const Value t132926 = ({ const Value t132924 = l_61019; ({ const Value t132925[] = {Value(function(w9743, "", 1, {}, 2))}; invoke(t132924, NM(52), SITE(90726), t132925, uint32_t(1)); }); }); set(self, NM(178), t132926, SITE(90727)); t132926; });
}
}
if (truthy(({ const bool t132927 = less(z_61016, Value(620.0), 0); !t132927 ? Value(t132927) : get(get(w_61018, NM(78), SITE(90728)), NM(848), SITE(90729)); }))) {
for (Walk t132928(get(self, NM(1574), SITE(90730))); t132928.next();) { Value i_61022 = t132928.now();
{
double q2_61023 = (1.0 - num(({ const Value t132929[] = {Value(std::fabs((num(X_61015) - num(get(i_61022, NM(77), SITE(90731)))))), Value(330.0), Value(760.0)}; call(G.ease_223, undefined, t132929, uint32_t(3)); })));
if ((q2_61023 > 0.0)) {
(void)(h4_61017 = ({ const Value t132930[] = {h4_61017, Value(({ Value t132934 = h4_61017; Jmin(num(t132934), ({ double t132933 = (num(({ const Value t132931 = w_61018; ({ const Value t132932[] = {get(i_61022, NM(77), SITE(90732))}; invoke(t132931, NM(40), SITE(90733), t132932, uint32_t(1)); }); })) - 2.2); (t132933 - (num(z_61016) * 0.0155)); })); })), Value(q2_61023)}; call(G.mix3_221, undefined, t132930, uint32_t(3)); }));
}
}
}
}
return h4_61017;
}
// between 54575
Value w9748(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_61081 = c[0]; Value f3_61082 = c[1]; Value u_61083 = c[2]; 
double i_61084 = std::floor(num(u_61083)); Value r_61085 = element(get(self, NM(611), SITE(90833)), n3_61081); Value a2_61086 = ({ Value t133094 = get(r_61085, NM(182), SITE(90834)); element(t133094, ({ const Value t133092 = self; ({ const Value t133093[] = {n3_61081, f3_61082, Value(i_61084)}; invoke(t133092, NM(1380), SITE(90835), t133093, uint32_t(3)); }); })); }); Value b_61087 = ({ Value t133097 = get(r_61085, NM(182), SITE(90836)); element(t133097, ({ const Value t133095 = self; ({ const Value t133096[] = {n3_61081, f3_61082, Value((i_61084 + 1.0))}; invoke(t133095, NM(1380), SITE(90837), t133096, uint32_t(3)); }); })); });
return add(a2_61086, Value(({ double t133098 = (num(b_61087) - num(a2_61086)); (t133098 * (num(u_61083) - i_61084)); })));
}
// pine 54745
Value w9765(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61205 = c[0]; 
double b_61206 = (0.06 * (num(({ const Value t133305[] = {s2_61205, Value(1.0)}; call(G.hash_224, undefined, t133305, uint32_t(2)); })) - 0.3)); Value l_61207 = listed({listed({Value((-0.018)), Value(0.0)}), listed({Value(((-0.012) + b_61206)), Value(0.62)}), listed({Value((-0.26)), Value(0.66)}), listed({Value((-0.3)), Value(0.76)}), listed({Value((-0.17)), Value(0.88)}), listed({Value((-0.04)), Value(0.97)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.24), Value(0.9)}), listed({Value(0.31), Value(0.78)}), listed({Value(0.22), Value(0.67)}), listed({Value((0.018 + b_61206)), Value(0.64)}), listed({Value(0.02), Value(0.0)})});
(void)({ const Value t133306 = listed({listed({Value((-0.018)), Value(0.0)}), listed({Value(((-0.012) + b_61206)), Value(0.66)}), listed({Value((0.018 + b_61206)), Value(0.66)}), listed({Value(0.02), Value(0.0)})}); set(l_61207, NM(209), t133306, SITE(90976)); t133306; });
return l_61207;
}
// cypress 59269
Value w9803(const Call& c) { Globals& G = *now_; (void)c;     Value P14_61378 = c[0]; Value a2_61379 = c[1]; Value b_61380 = c[2]; Value h4_61381 = c[3]; Value t133640 = c[4]; if (t133640.undef()) t133640 = Value(0.0); Value n3_61382 = t133640; 
double w_61383 = (num(h4_61381) * (0.085 + (0.02 * double(i32(num(n3_61382)) & i32(1.0))))); double N8_61384 = (((num(h4_61381) * num(get(P14_61378, NM(235), SITE(91152)))) > 40.0) ? 14.0 : 6.0); Value L__61386 = Value(array()); Value R__61387 = Value(array());
{ double e_61389 = 0.0;
for (; (e_61389 <= N8_61384); (e_61389 = (e_61389 + 1.0))) {
{
double u_61390 = (e_61389 / N8_61384);
(void)({ const Value t133642 = L__61386; ({ const Value t133643[] = {listed({Value((num(a2_61379) - f9804(u_61390, w_61383, n3_61382))), add(b_61380, Value((num(h4_61381) * u_61390)))})}; invoke(t133642, NM(2), SITE(91153), t133643, uint32_t(1)); }); });
(void)({ const Value t133644 = R__61387; ({ const Value t133645[] = {listed({add(a2_61379, Value((f9804(u_61390, w_61383, n3_61382) * 0.97))), add(b_61380, Value((num(h4_61381) * u_61390)))})}; invoke(t133644, NM(974), SITE(91154), t133645, uint32_t(1)); }); });
}
} }
(void)({ const Value t133646 = P14_61378; ({ const Value t133647[] = {Value((num(a2_61379) - 0.16)), Value((num(b_61380) - 0.2)), Value(0.32), Value((num(h4_61381) * 0.06)), listed({Value(92.0), Value(74.0), Value(58.0)}), Value(false)}; invoke(t133646, NM(82), SITE(91155), t133647, uint32_t(6)); }); });
(void)({ const Value t133648 = P14_61378; ({ const Value t133649[] = {({ Arr* t133650 = array(2); spread(t133650, L__61386); spread(t133650, R__61387); Value{t133650}; }), ({ const Value t133651 = get(P14_61378, NM(988), SITE(91156)); ({ const Value t133652[] = {listed({Value(46.0), Value(66.0), Value(48.0)}), Value(0.4)}; invoke(t133651, NM(281), SITE(91157), t133652, uint32_t(2)); }); })}; invoke(t133648, NM(245), SITE(91158), t133649, uint32_t(2)); }); });
(void)({ const Value t133653 = P14_61378; ({ const Value t133654[] = {({ Arr* t133655 = array(3); t133655->push(listed({add(a2_61379, Value((w_61383 * 0.1))), add(b_61380, Value((num(h4_61381) * 0.97)))})); spread(t133655, R__61387); t133655->push(listed({add(a2_61379, Value((w_61383 * 0.1))), b_61380})); Value{t133655}; }), Value(0.16)}; invoke(t133653, NM(250), SITE(91159), t133654, uint32_t(2)); }); });
if (truthy(({ const Value t133656 = get(P14_61378, NM(243), SITE(91160)); !truthy(t133656) ? t133656 : Value(((num(h4_61381) * num(get(P14_61378, NM(235), SITE(91161)))) > 20.0)); }))) {
{ double e_61391 = 0.0;
for (; (e_61391 < 6.0); (e_61391 = (e_61391 + 1.0))) {
{
double u_61392 = ({ double t133659 = (0.28 + (0.125 * e_61391)); (t133659 + (0.05 * num(({ const Value t133658[] = {n3_61382, Value(e_61391), Value(7.0)}; call(G.hash_224, undefined, t133658, uint32_t(3)); })))); }); double q2_61393 = f9804(u_61392, w_61383, n3_61382); double d_61394 = (less(({ const Value t133660[] = {n3_61382, Value(e_61391), Value(8.0)}; call(G.hash_224, undefined, t133660, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t133661 = P14_61378; ({ const Value t133662[] = {listed({listed({Value((num(a2_61379) - (q2_61393 * d_61394))), add(b_61380, Value((num(h4_61381) * (u_61392 - 0.035))))}), listed({Value((num(a2_61379) - ((q2_61393 * 0.7) * d_61394))), add(b_61380, Value((num(h4_61381) * (u_61392 + 0.02))))}), listed({add(a2_61379, Value(((q2_61393 * 0.5) * d_61394))), add(b_61380, Value((num(h4_61381) * (u_61392 + 0.035))))}), listed({add(a2_61379, Value(((q2_61393 * 0.1) * d_61394))), add(b_61380, Value((num(h4_61381) * u_61392)))})}), get(P14_61378, NM(243), SITE(91162)), Value(false)}; invoke(t133661, NM(245), SITE(91163), t133662, uint32_t(3)); }); });
}
} }
}
if ((N8_61384 > 6.0)) {
{
Value l_61395 = Value(array()); Value d_61396 = Value(array());
{ double e_61397 = 0.0;
for (; (e_61397 < 26.0); (e_61397 = (e_61397 + 1.0))) {
{
double u_61398 = (0.05 + ((0.84 * num(({ double t133665 = e_61397; add(Value(t133665), ({ const Value t133664[] = {n3_61382, Value(e_61397), Value(6.0)}; call(G.hash_224, undefined, t133664, uint32_t(3)); })); }))) / 26.0)); Value x_61399 = add(a2_61379, Value(({ double t133667 = (f9804(u_61398, w_61383, n3_61382) * 1.5); (t133667 * (num(({ const Value t133666[] = {n3_61382, Value(e_61397), Value(7.0)}; call(G.hash_224, undefined, t133666, uint32_t(3)); })) - 0.5)); }))); double s2_61400 = (w_61383 * (0.16 + (0.14 * num(({ const Value t133668[] = {n3_61382, Value(e_61397), Value(8.0)}; call(G.hash_224, undefined, t133668, uint32_t(3)); })))));
(void)({ const Value t133669 = (truthy(double(i32(e_61397) & i32(1.0))) ? l_61395 : d_61396); ({ const Value t133670[] = {listed({listed({Value((num(x_61399) - s2_61400)), add(b_61380, Value((num(h4_61381) * u_61398)))}), listed({x_61399, add(add(b_61380, Value((num(h4_61381) * u_61398))), Value((s2_61400 * 1.1)))}), listed({add(x_61399, Value(s2_61400)), Value((num(add(b_61380, Value((num(h4_61381) * u_61398)))) - (s2_61400 * 0.2)))})})}; invoke(t133669, NM(2), SITE(91164), t133670, uint32_t(1)); }); });
}
} }
(void)({ const Value t133671 = P14_61378; ({ const Value t133672[] = {d_61396, ({ const Value t133673 = get(P14_61378, NM(988), SITE(91165)); ({ const Value t133674[] = {listed({Value(18.0), Value(28.0), Value(22.0)}), Value(0.4)}; invoke(t133673, NM(233), SITE(91166), t133674, uint32_t(2)); }); }), Value(Jmax(0.7, (0.07 * num(get(P14_61378, NM(235), SITE(91167))))))}; invoke(t133671, NM(246), SITE(91168), t133672, uint32_t(3)); }); });
(void)({ const Value t133675 = P14_61378; ({ const Value t133676[] = {l_61395, ({ const Value t133677 = get(P14_61378, NM(988), SITE(91169)); ({ const Value t133678[] = {({ const Value t133679 = get(get(P14_61378, NM(988), SITE(91170)), NM(171), SITE(91171)); ({ const Value t133680[] = {listed({Value(84.0), Value(108.0), Value(76.0)})}; invoke(t133679, NM(267), SITE(91172), t133680, uint32_t(1)); }); }), Value(0.4)}; invoke(t133677, NM(233), SITE(91173), t133678, uint32_t(2)); }); }), Value(Jmax(0.7, (0.07 * num(get(P14_61378, NM(235), SITE(91174))))))}; invoke(t133675, NM(246), SITE(91175), t133676, uint32_t(3)); }); });
}
}
return undefined;
}
// oldfort 59691
Value w9835(const Call& c) { Globals& G = *now_; (void)c;     Value K_61663 = c[0]; Value i_61664 = c[1]; Value T4_61665 = c[2]; 
Value P14_61666 = f126(K_61663, T4_61665, made(SHAPE(1274), {({ const Value t134390 = K_61663; ({ const Value t134391[] = {Value(0.7), get(T4_61665, NM(235), SITE(91572))}; invoke(t134390, NM(30), SITE(91573), t134391, uint32_t(2)); }); }), Value((less(({ const Value t134392 = T4_61665; ({ const Value t134393[] = {Value(1.0)}; invoke(t134392, NM(126), SITE(91574), t134393, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_61667 = listed({Value(150.0), Value(146.0), Value(136.0)});
(void)({ const Value t134394 = P14_61666; ({ const Value t134395[] = {listed({listed({Value((-46.0)), Value((-6.0))}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-30.0)), Value(12.0)}), listed({Value((-22.0)), Value(9.0)}), listed({Value((-14.0)), Value(13.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(8.0), Value(8.0)}), listed({Value(20.0), Value(11.0)}), listed({Value(38.0), Value(9.0)}), listed({Value(44.0), Value(3.0)}), listed({Value(50.0), Value((-6.0))})}), s2_61667}; invoke(t134394, NM(245), SITE(91575), t134395, uint32_t(2)); }); });
if (less(get(K_61663, NM(332), SITE(91576)), Value(0.3), 1)) {
(void)({ const Value t134396[] = {K_61663, P14_61666, listed({listed({Value((-46.0)), Value(4.0)}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-30.0)), Value(12.0)}), listed({Value((-22.0)), Value(9.0)}), listed({Value((-14.0)), Value(13.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(8.0), Value(8.0)}), listed({Value(20.0), Value(11.0)}), listed({Value(38.0), Value(9.0)}), listed({Value(44.0), Value(3.0)})}), Value(function(w9836, "", 1, {T4_61665}, 2))}; call(G.cap_552, undefined, t134396, uint32_t(4)); });
}
(void)({ const Value t134397 = P14_61666; ({ const Value t134398[] = {Value((-38.0)), Value(3.0), Value(9.0), Value(1.0), Value(8.0), Value(0.0), Value(3.0), Value(2.0), get(i_61664, NM(106), SITE(91577)), made(SHAPE(1279), {Value(1.0), Value(0.0), listed({Value(46.0), Value(44.0), Value(42.0)})})}; invoke(t134397, NM(254), SITE(91578), t134398, uint32_t(10)); }); });
for (Walk t134399(listed({Value((-34.0)), Value((-8.0)), Value(26.0)})); t134399.next();) { Value a2_61669 = t134399.now();
(void)({ const Value t134400 = P14_61666; ({ const Value t134401[] = {listed({listed({Value((num(a2_61669) - 4.0)), Value(11.0)}), listed({Value((num(a2_61669) - 3.0)), Value(14.0)}), listed({a2_61669, Value(15.0)}), listed({add(a2_61669, Value(3.0)), Value(14.0)}), listed({add(a2_61669, Value(4.0)), Value(11.0)})}), listed({Value(120.0), Value(88.0), Value(72.0)})}; invoke(t134400, NM(245), SITE(91579), t134401, uint32_t(2)); }); });
}
(void)({ const Value t134402 = P14_61666; ({ const Value t134403[] = {listed({listed({listed({Value((-44.0)), Value(5.0)}), listed({Value((-20.0)), Value(6.0)})}), listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(30.0), Value(6.0)})}), listed({listed({Value(6.0), Value(8.0)}), listed({Value(10.0), Value((-2.0))})})}), get(P14_61666, NM(239), SITE(91580)), Value(0.8)}; invoke(t134402, NM(246), SITE(91581), t134403, uint32_t(3)); }); });
(void)({ const Value t134404 = P14_61666; ({ const Value t134405[] = {listed({listed({listed({Value(12.0), Value(9.0)}), listed({Value(12.0), Value(17.0)})}), listed({listed({Value(10.2), Value(14.8)}), listed({Value(13.8), Value(14.8)})})}), listed({Value(110.0), Value(90.0), Value(72.0)}), Value(1.4)}; invoke(t134404, NM(246), SITE(91582), t134405, uint32_t(3)); }); });
return undefined;
}
// snowy 60115
Value w9871(const Call& c) { (void)c;     Value K_61943 = c[0]; 
return Value(less(get(K_61943, NM(332), SITE(92091)), Value(0.4), 1));
}
// h4 60124
Value f9875(Value q2_61962, Value T4_61957, Value p_61958) { Globals& G = *now_; 
return ({ const Value t135228[] = {({ double t135229 = (num(get(T4_61957, NM(236), SITE(92114))) * 7.0); add(Value(t135229), get(p_61958, NM(110), SITE(92115))); }), Value(double(i32(num(get(T4_61957, NM(108), SITE(92116)))) | i32(0.0))), q2_61962}; call(G.hash_224, undefined, t135228, uint32_t(3)); });
}
Value w9875(const Call& c) { (void)c; const Value T4_61957 = c.fn->held_()[0]; const Value p_61958 = c.fn->held_()[1]; return Value(f9875(c[0], T4_61957, p_61958)); }
// function 62139
Value w10103(const Call& c) { (void)c;   const Value f3_62918 = c.fn->held_()[0];  Value __62919 = c[0]; Value i_62920 = c[1]; 
return ({ const Value t137289[] = {add(i_62920, Value(1.0))}; call(f3_62918, undefined, t137289, uint32_t(1)); });
}
// function 63909
Value w10272(const Call& c) { (void)c;   const double lean5_63867 = num(c.fn->held_()[0]); const double y_63874 = num(c.fn->held_()[1]);  const Value t139892 = listOf(c[0]); Value a2_63875 = element(t139892, 0.0); Value b_63876 = element(t139892, 1.0); 
return listed({add(a2_63875, Value((lean5_63867 * y_63874))), b_63876});
}
// cells2 64513
Value w10307(const Call& c) { Globals& G = *now_; (void)c;     Value K_64004 = c[0]; Value type_64005 = c[1]; Value z_64006 = c[2]; Value G16_64007 = c[3]; Value key7_64008 = c[4]; Value f3_64009 = c[5]; 
double m3_64010 = ({ Value t140120 = get(K_64004, NM(181), SITE(95123)); (num(t140120) / num(add(z_64006, get(K_64004, NM(285), SITE(95124))))); }); Value sd_64011 = get(get(K_64004, NM(119), SITE(95125)), NM(106), SITE(95126)); Value xl_64012 = ({ const Value t140121 = K_64004; ({ const Value t140122[] = {get(K_64004, NM(77), SITE(95127)), z_64006}; invoke(t140121, NM(296), SITE(95128), t140122, uint32_t(2)); }); }); double a2_64013 = (std::floor((({ Value t140123 = get(K_64004, NM(77), SITE(95129)); (num(t140123) - ((num(xl_64012) - num(get(get(K_64004, NM(82), SITE(95130)), NM(7), SITE(95131)))) / m3_64010)); }) / num(G16_64007))) - 1.0); double b_64014 = std::ceil((num(({ Value t140124 = get(K_64004, NM(77), SITE(95132)); add(t140124, Value(((num(get(K_64004, NM(300), SITE(95133))) - num(xl_64012)) / m3_64010))); })) / num(G16_64007))); Value ink_64015 = ({ const Value t140125 = K_64004; ({ const Value t140126[] = {get(K_64004, NM(48), SITE(95134)), Value(0.75)}; invoke(t140125, NM(233), SITE(95135), t140126, uint32_t(2)); }); });
{ Box* i_64016 = box(Value(a2_64013));
for (bool t140127 = false;; t140127 = true) { if (t140127) { i_64016 = box(i_64016->v); (i_64016->v = Value((num(i_64016->v) + 1.0)));
 } if (!less(i_64016->v, Value(b_64014), 2)) break;
{
double X_64017 = (num(i_64016->v) * num(G16_64007)); Value t_64018 = ({ const Value t140128[] = {K_64004, Value(X_64017), add(Value(X_64017), G16_64007)}; call(G.homeAt_308, undefined, t140128, uint32_t(3)); });
if (truthy(({ const bool t140134 = ((!truthy(t_64018) || !equal(({ const Value t140129[] = {K_64004, t_64018}; call(G.typeOf_1983, undefined, t140129, uint32_t(2)); }), type_64005)) || !truthy(({ const Value t140130 = K_64004; ({ const Value t140131[] = {Value((X_64017 + (num(G16_64007) / 2.0))), Value(((num(G16_64007) / 2.0) + 18.0))}; invoke(t140130, NM(305), SITE(95136), t140131, uint32_t(2)); }); }))); t140134 ? Value(t140134) : ({ const Value t140132 = get(K_64004, NM(197), SITE(95137)); ({ const Value t140133[] = {Value(function(w10308, "", 1, {Value(X_64017), G16_64007}, 2))}; invoke(t140132, NM(55), SITE(95138), t140133, uint32_t(1)); }); }); }))) {
continue;
}
Value r_64019 = Value(function(w10309, "r", 1, {sd_64011, key7_64008, Value(reinterpret_cast<uint64_t>(i_64016), 0)}, 2)); Value x_64020 = ({ const Value t140135 = K_64004; ({ const Value t140136[] = {Value(X_64017), z_64006}; invoke(t140135, NM(296), SITE(95139), t140136, uint32_t(2)); }); }); Value y_64021 = add(({ const Value t140137 = K_64004; ({ const Value t140138[] = {({ const Value t140139 = get(K_64004, NM(119), SITE(95140)); ({ const Value t140140[] = {Value((X_64017 + (num(G16_64007) / 2.0)))}; invoke(t140139, NM(40), SITE(95141), t140140, uint32_t(1)); }); }), z_64006}; invoke(t140137, NM(297), SITE(95142), t140138, uint32_t(2)); }); }), Value(2.0));
Value on13_64022 = ({ const Value t140141[] = {K_64004, i_64016->v}; call(G.flick_1893, undefined, t140141, uint32_t(2)); });
(void)({ const Value t140142 = K_64004; ({ const Value t140143[] = {glue({type_64005, on13_64022, TX(115), i_64016->v}), x_64020, y_64021, Value(m3_64010), listed({Value((-4.0)), Value(26.0), add(G16_64007, Value(5.0)), Value(2.5)}), Value(function(w10310, "", 2, {f3_64009, r_64019, Value(reinterpret_cast<uint64_t>(i_64016), 0), Value(X_64017), on13_64022}, 2)), Value(function(w10311, "", 1, {x_64020, y_64021, Value(m3_64010), ink_64015, r_64019}, 2))}; invoke(t140142, NM(638), SITE(95143), t140143, uint32_t(7)); }); });
}
} }
return undefined;
}
// function 65284
Value w10353(const Call& c) { (void)c;   const Value K_64122 = c.fn->held_()[0]; const Value k_64123 = c.fn->held_()[1];  Value X_64124 = c[0]; 
return ({ const Value t140295 = get(K_64122, NM(119), SITE(95220)); ({ const Value t140296[] = {X_64124, Value(function(w10354, "", 1, {k_64123}, 2))}; invoke(t140295, NM(302), SITE(95221), t140296, uint32_t(2)); }); });
}
// function 65694
Value w10375(const Call& c) { Globals& G = *now_; (void)c;   const Value K_64184 = c.fn->held_()[0]; const Value i_64185 = c.fn->held_()[1]; const Value z_64186 = c.fn->held_()[2];  const Value t140340 = listOf(c[0]); Value d_64188 = element(t140340, 0.0); Value o_64189 = element(t140340, 1.0); Value e_64190 = c[1]; 
if (equal(get(o_64189, NM(113), SITE(95254)), TX(866))) {
(void)({ const Value t140341[] = {K_64184, add(get(i_64185, NM(77), SITE(95255)), d_64188), z_64186, ({ const Value t140342 = get(o_64189, NM(114), SITE(95256)); truthy(t140342) ? t140342 : Value(1.0); }), add(get(i_64185, NM(106), SITE(95257)), e_64190)}; call(G.chair_2059, undefined, t140341, uint32_t(5)); });
}
(void)({ const Value t140343 = K_64184; ({ const Value t140344[] = {add(get(i_64185, NM(77), SITE(95258)), d_64188), z_64186, ({ Obj* t140345 = object(2); copyInto(t140345, ({ const Value t140346 = K_64184; ({ const Value t140347[] = {({ Value t140348 = get(i_64185, NM(106), SITE(95259)); add(t140348, Value((num(e_64190) * 7.0))); })}; invoke(t140346, NM(353), SITE(95260), t140347, uint32_t(1)); }); })); copyInto(t140345, o_64189); Value{t140345}; })}; invoke(t140343, NM(125), SITE(95261), t140344, uint32_t(3)); }); });
return undefined;
}
// rooted 65711
Value w10379(const Call& c) { (void)c;     Value K_64209 = c[0]; Value i_64210 = c[1]; Value draw4_64211 = c[2]; 
const Value t140383 = K_64209; needObject(t140383); Value c2_64212 = get(t140383, NM(128), SITE(95281)); double z_64213 = Jmax(53.0, (num(get(i_64210, NM(108), SITE(95282))) - 3.0));
(void)({ const Value t140384 = c2_64212; invoke(t140384, NM(31), SITE(95283), nullptr, uint32_t(0)); });
(void)({ const Value t140385 = c2_64212; invoke(t140385, NM(159), SITE(95284), nullptr, uint32_t(0)); });
(void)({ const Value t140386 = c2_64212; ({ const Value t140387[] = {Value((num(get(get(K_64209, NM(82), SITE(95285)), NM(7), SITE(95286))) - 60.0)), Value((num(get(get(K_64209, NM(82), SITE(95287)), NM(8), SITE(95288))) - 10.0))}; invoke(t140386, NM(166), SITE(95289), t140387, uint32_t(2)); }); });
{ double x_64214 = (num(get(get(K_64209, NM(82), SITE(95290)), NM(7), SITE(95291))) - 60.0);
for (; ({ double t140389 = x_64214; less(Value(t140389), add(get(K_64209, NM(300), SITE(95292)), Value(60.0)), 2); }); (void)(x_64214 = (x_64214 + 12.0))) {
{
Value X_64215 = ({ Value t140395 = get(K_64209, NM(77), SITE(95293)); add(t140395, Value(({ double t140394 = ({ double t140392 = x_64214; (t140392 - num(({ const Value t140390 = K_64209; ({ const Value t140391[] = {get(K_64209, NM(77), SITE(95294)), Value(z_64213)}; invoke(t140390, NM(296), SITE(95295), t140391, uint32_t(2)); }); }))); }); (t140394 / ({ Value t140393 = get(K_64209, NM(181), SITE(95296)); (num(t140393) / num(add(Value(z_64213), get(K_64209, NM(285), SITE(95297))))); })); }))); });
(void)({ const Value t140396 = c2_64212; ({ const Value t140397[] = {Value(x_64214), add(({ const Value t140398 = K_64209; ({ const Value t140399[] = {({ const Value t140400 = get(K_64209, NM(78), SITE(95298)); ({ const Value t140401[] = {X_64215, Value(z_64213)}; invoke(t140400, NM(53), SITE(95299), t140401, uint32_t(2)); }); }), Value(z_64213)}; invoke(t140398, NM(297), SITE(95300), t140399, uint32_t(2)); }); }), Value(1.0))}; invoke(t140396, NM(165), SITE(95301), t140397, uint32_t(2)); }); });
}
} }
(void)({ const Value t140402 = c2_64212; ({ const Value t140403[] = {add(get(K_64209, NM(300), SITE(95302)), Value(60.0)), Value((num(get(get(K_64209, NM(82), SITE(95303)), NM(8), SITE(95304))) - 10.0))}; invoke(t140402, NM(165), SITE(95305), t140403, uint32_t(2)); }); });
(void)({ const Value t140404 = c2_64212; invoke(t140404, NM(164), SITE(95306), nullptr, uint32_t(0)); });
(void)({ const Value t140405 = c2_64212; invoke(t140405, NM(290), SITE(95307), nullptr, uint32_t(0)); });
(void)call(draw4_64211, undefined, nullptr, uint32_t(0));
(void)({ const Value t140406 = c2_64212; invoke(t140406, NM(38), SITE(95308), nullptr, uint32_t(0)); });
return undefined;
}
// silvercamp 65951
Value w10409(const Call& c) { Globals& G = *now_; (void)c;     Value K_64399 = c[0]; Value i_64400 = c[1]; Value T4_64401 = c[2]; 
Value P14_64402 = ({ const Value t140846[] = {K_64399, T4_64401}; call(G.kit3_2039, undefined, t140846, uint32_t(2)); });
(void)({ const Value t140847 = P14_64402; ({ const Value t140848[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(4.4)})}), listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(4.4)})}), listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.0), Value(4.4)})})}), get(P14_64402, NM(239), SITE(95527)), Value(1.2)}; invoke(t140847, NM(246), SITE(95528), t140848, uint32_t(3)); }); });
{ double j_64404 = 0.0;
for (; (j_64404 < 2.0); (j_64404 = (j_64404 + 1.0))) {
{ double e_64405 = 0.0;
for (; (e_64405 <= 10.0); (e_64405 = (e_64405 + 1.0))) {
{
double u_64406 = (e_64405 / 10.0); double a2_64407 = (((-20.0) + (j_64404 * 16.0)) + (16.0 * u_64406)); double b_64408 = (4.3 - (1.1 * std::sin((M_PI * u_64406))));
(void)({ const Value t140851 = P14_64402; ({ const Value t140852[] = {Value(a2_64407), Value(b_64408), Value(1.8), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.95), Value(0.5)}; invoke(t140851, NM(257), SITE(95529), t140852, uint32_t(6)); }); });
}
} }
} }
{ double e_64409 = 0.0;
for (; (e_64409 < 3.0); (e_64409 = (e_64409 + 1.0))) {
{
Value a2_64410 = ({ Value t140854 = listed({Value((-19.0)), Value((-4.0)), Value(9.6)}); element(t140854, e_64409); }); Value w_64411 = ({ Value t140855 = listed({Value(7.6), Value(6.4), Value(8.4)}); element(t140855, e_64409); }); Value q2_64412 = listed({Value(198.0), Value(204.0), Value(208.0)});
(void)({ const Value t140856 = P14_64402; ({ const Value t140857[] = {listed({listed({a2_64410, Value(0.6)}), listed({Value((num(a2_64410) - 0.1)), Value(1.8)}), listed({add(a2_64410, Value(0.7)), Value(2.7)}), listed({add(a2_64410, Value(1.8)), Value(2.95)}), listed({Value((num(add(a2_64410, w_64411)) - 1.6)), Value(2.95)}), listed({Value((num(add(a2_64410, w_64411)) - 0.5)), Value(2.6)}), listed({add(a2_64410, w_64411), Value(1.6)}), listed({Value((num(add(a2_64410, w_64411)) - 0.2)), Value(0.6)})}), q2_64412}; invoke(t140856, NM(245), SITE(95530), t140857, uint32_t(2)); }); });
(void)({ const Value t140858 = P14_64402; ({ const Value t140859[] = {listed({listed({add(a2_64410, Value(0.5)), Value(2.4)}), listed({add(a2_64410, Value(1.6)), Value(2.8)}), listed({Value((num(add(a2_64410, w_64411)) - 1.6)), Value(2.8)}), listed({Value((num(add(a2_64410, w_64411)) - 0.7)), Value(2.4)})}), listed({Value(230.0), Value(234.0), Value(236.0)}), Value(false)}; invoke(t140858, NM(245), SITE(95531), t140859, uint32_t(3)); }); });
(void)({ const Value t140860 = P14_64402; ({ const Value t140861[] = {listed({listed({listed({a2_64410, Value(1.1)}), listed({add(a2_64410, w_64411), Value(1.1)})}), listed({listed({add(a2_64410, Value(2.4)), Value(0.6)}), listed({add(a2_64410, Value(2.4)), Value(2.4)})}), listed({listed({add(a2_64410, Value(3.4)), Value(0.6)}), listed({add(a2_64410, Value(3.4)), Value(2.4)})}), listed({listed({add(a2_64410, Value(2.4)), Value(2.4)}), listed({add(a2_64410, Value(3.4)), Value(2.4)})})}), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.8)}; invoke(t140860, NM(246), SITE(95532), t140861, uint32_t(3)); }); });
(void)({ const Value t140862 = P14_64402; ({ const Value t140863[] = {add(a2_64410, Value(0.8)), Value(1.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.2), Value(0.8), ({ Value t140864 = get(i_64400, NM(106), SITE(95533)); add(t140864, Value(e_64409)); })}; invoke(t140862, NM(254), SITE(95534), t140863, uint32_t(9)); }); });
(void)({ const Value t140865 = P14_64402; ({ const Value t140866[] = {add(a2_64410, Value(4.0)), Value(1.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(0.8), add(({ Value t140867 = get(i_64400, NM(106), SITE(95535)); add(t140867, Value(e_64409)); }), Value(5.0))}; invoke(t140865, NM(254), SITE(95536), t140866, uint32_t(9)); }); });
(void)({ const Value t140868 = P14_64402; ({ const Value t140869[] = {add(a2_64410, Value((num(w_64411) * 0.5))), Value(0.4), Value(0.4), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t140868, NM(231), SITE(95537), t140869, uint32_t(4)); }); });
(void)({ const Value t140870 = P14_64402; ({ const Value t140871[] = {listed({listed({listed({add(a2_64410, w_64411), Value(0.7)}), listed({add(add(a2_64410, w_64411), Value(1.3)), Value(0.6)})})}), get(P14_64402, NM(239), SITE(95538)), Value(1.0)}; invoke(t140870, NM(246), SITE(95539), t140871, uint32_t(3)); }); });
}
} }
(void)({ const Value t140872 = P14_64402; ({ const Value t140873[] = {Value(3.8), Value(0.2), Value(0.8), listed({Value(120.0), Value(108.0), Value(98.0)})}; invoke(t140872, NM(231), SITE(95540), t140873, uint32_t(4)); }); });
Value fire4_64403 = ({ const Value t140874 = get(K_64399, NM(171), SITE(95541)); ({ const Value t140875[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t140874, NM(101), SITE(95542), t140875, uint32_t(4)); }); });
if (less(fire4_64403, Value(0.02), 1)) {
{
(void)({ const Value t140876 = P14_64402; ({ const Value t140877[] = {Value(3.8), Value(0.6), Value(5.0), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(0.5)}; invoke(t140876, NM(259), SITE(95543), t140877, uint32_t(5)); }); });
(void)({ const Value t140878 = P14_64402; ({ const Value t140879[] = {listed({listed({Value(3.3), Value(0.3)}), listed({Value(3.6), Value((1.3 + (0.2 * std::sin((num(get(K_64399, NM(123), SITE(95544))) * 7.0)))))}), listed({Value(4.0), Value(0.8)}), listed({Value(4.3), Value((1.1 + (0.2 * std::sin((num(get(K_64399, NM(123), SITE(95545))) * 9.0)))))}), listed({Value(4.4), Value(0.3)})}), ({ const Value t140880 = K_64399; ({ const Value t140881[] = {listed({Value(255.0), Value(176.0), Value(80.0)}), Value((0.9 * num(fire4_64403)))}; invoke(t140880, NM(233), SITE(95546), t140881, uint32_t(2)); }); }), Value(false)}; invoke(t140878, NM(245), SITE(95547), t140879, uint32_t(3)); }); });
}
}
for (Walk t140882(listed({listed({Value(2.2), made(SHAPE(4), {TX(866), Value(1.0)})}), listed({Value(5.6), made(SHAPE(4), {TX(866), Value((-1.0))})})})); t140882.next();) { const Value t140883 = listOf(t140882.now()); Value d_64413 = element(t140883, 0.0); Value o_64414 = element(t140883, 1.0);
if (less(get(get(K_64399, NM(120), SITE(95548)), NM(103), SITE(95549)), Value(0.2), 0)) {
{
(void)({ const Value t140884[] = {K_64399, add(get(i_64400, NM(77), SITE(95550)), d_64413), Value((num(get(i_64400, NM(108), SITE(95551))) - 1.0)), get(o_64414, NM(114), SITE(95552)), get(i_64400, NM(106), SITE(95553))}; call(G.chair_2059, undefined, t140884, uint32_t(5)); });
(void)({ const Value t140885 = K_64399; ({ const Value t140886[] = {add(get(i_64400, NM(77), SITE(95554)), d_64413), Value((num(get(i_64400, NM(108), SITE(95555))) - 1.0)), ({ Obj* t140887 = object(2); copyInto(t140887, ({ const Value t140888 = K_64399; ({ const Value t140889[] = {Value(double(i32(num(({ Value t140890 = get(i_64400, NM(106), SITE(95556)); add(t140890, Value((num(d_64413) * 3.0))); }))) | i32(0.0)))}; invoke(t140888, NM(353), SITE(95557), t140889, uint32_t(1)); }); })); copyInto(t140887, o_64414); Value{t140887}; })}; invoke(t140885, NM(125), SITE(95558), t140886, uint32_t(3)); }); });
}
}
}
(void)({ const Value t140891[] = {K_64399, i_64400, Value((num(get(i_64400, NM(108), SITE(95559))) - 1.0)), listed({listed({Value((-12.0)), TX(1959), element(G.PAINT_2049, 1.0)}), listed({Value(20.0), TX(2056), element(G.PAINT_2049, 5.0), Value((-1.0))})})}; call(G.cars2_2046, undefined, t140891, uint32_t(4)); });
return undefined;
}
// horses 68298
Value w10658(const Call& c) { (void)c;     Value K_65869 = c[0]; Value q2_65870 = c[1]; 
(void)({ const Value t144753 = K_65869; ({ const Value t144754[] = {q2_65870, TX(977), made(SHAPE(1253), {Value(5.0), Value(18.0)})}; invoke(t144753, NM(1446), SITE(97960), t144754, uint32_t(3)); }); });
return undefined;
}
// floatvillage 76074
Value w11327(const Call& c) { Globals& G = *now_; (void)c;     Value K_69552 = c[0]; Value i_69553 = c[1]; Value T4_69554 = c[2]; 
const Value t154403 = T4_69554; needObject(t154403); Value r_69555 = get(t154403, NM(126), SITE(104023)); Value y_69556 = ({ const Value t154404 = K_69552; ({ const Value t154405[] = {Value(0.0), get(i_69553, NM(108), SITE(104024))}; invoke(t154404, NM(297), SITE(104025), t154405, uint32_t(2)); }); }); Value P14_69557 = ({ const Value t154406[] = {K_69552, get(T4_69554, NM(83), SITE(104026)), y_69556, get(T4_69554, NM(235), SITE(104027)), get(T4_69554, NM(48), SITE(104028))}; call(G.pen5_2238, undefined, t154406, uint32_t(5)); }); const Value t154407 = K_69552; needObject(t154407); Value c2_69558 = get(t154407, NM(128), SITE(104029)); Value L3_69559 = get(t154407, NM(171), SITE(104030)); double n3_69560 = (5.0 + double(i32((num(({ const Value t154408[] = {Value(1.0)}; call(r_69555, undefined, t154408, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value l_69561 = Value(array());
(void)({ const double t154409 = 0.9; set(c2_69558, NM(162), Value(t154409), SITE(104031)); t154409; });
double a2_69562 = ((-n3_69560) * 5.4);
{ double j_69566 = 0.0;
for (; (j_69566 < n3_69560); (j_69566 = (j_69566 + 1.0))) {
{
double w_69567 = (6.0 + (3.0 * num(({ const Value t154411[] = {Value((10.0 + j_69566))}; call(r_69555, undefined, t154411, uint32_t(1)); })))); bool school3_69568 = ({ double t154413 = j_69566; (t154413 == double(i32((num(({ const Value t154412[] = {Value(2.0)}; call(r_69555, undefined, t154412, uint32_t(1)); })) * n3_69560)) | i32(0.0))); }); double h4_69569 = (school3_69568 ? 3.0 : (2.3 + (0.4 * num(({ const Value t154414[] = {Value((20.0 + j_69566))}; call(r_69555, undefined, t154414, uint32_t(1)); }))))); Value wall4_69570 = ({ const Value t154415 = T4_69554; ({ const Value t154416[] = {(school3_69568 ? listed({Value(104.0), Value(150.0), Value(178.0)}) : ({ Value t154418 = listed({listed({Value(186.0), Value(160.0), Value(116.0)}), listed({Value(122.0), Value(158.0), Value(148.0)}), listed({Value(206.0), Value(188.0), Value(146.0)}), listed({Value(176.0), Value(118.0), Value(96.0)}), listed({Value(112.0), Value(140.0), Value(164.0)})}); element(t154418, double(i32((num(({ const Value t154417[] = {Value((30.0 + j_69566))}; call(r_69555, undefined, t154417, uint32_t(1)); })) * 5.0)) | i32(0.0))); }))}; invoke(t154415, NM(240), SITE(104032), t154416, uint32_t(1)); }); }); double W8_69571 = (school3_69568 ? 11.0 : w_69567);
(void)({ const Value t154419[] = {K_69552, ({ const Value t154420 = P14_69557; ({ const Value t154421[] = {Value((a2_69562 + (W8_69571 / 2.0)))}; invoke(t154420, NM(83), SITE(104033), t154421, uint32_t(1)); }); }), add(y_69556, Value(1.0)), Value(((W8_69571 + 2.0) * num(get(T4_69554, NM(235), SITE(104034))))), Value((2.4 * num(get(T4_69554, NM(235), SITE(104035))))), Value(0.24)}; call(G.mirrorOf_2286, undefined, t154419, uint32_t(6)); });
(void)({ const Value t154422 = P14_69557; ({ const Value t154423[] = {Value((a2_69562 - 1.2)), Value((-0.1)), Value((W8_69571 + 2.4)), Value(0.45), ({ const Value t154424 = T4_69554; ({ const Value t154425[] = {listed({Value(74.0), Value(108.0), Value(136.0)})}; invoke(t154424, NM(240), SITE(104036), t154425, uint32_t(1)); }); })}; invoke(t154422, NM(82), SITE(104037), t154423, uint32_t(5)); }); });
(void)({ const Value t154426 = P14_69557; ({ const Value t154427[] = {Value((a2_69562 - 1.4)), Value(0.35), Value((W8_69571 + 2.8)), Value(0.22), ({ const Value t154428 = T4_69554; ({ const Value t154429[] = {listed({Value(128.0), Value(104.0), Value(80.0)})}; invoke(t154428, NM(240), SITE(104038), t154429, uint32_t(1)); }); })}; invoke(t154426, NM(82), SITE(104039), t154427, uint32_t(5)); }); });
(void)({ const Value t154430 = P14_69557; ({ const Value t154431[] = {Value(a2_69562), Value(0.57), Value(W8_69571), Value(h4_69569), wall4_69570}; invoke(t154430, NM(82), SITE(104040), t154431, uint32_t(5)); }); });
if (less(({ const Value t154432[] = {Value((40.0 + j_69566))}; call(r_69555, undefined, t154432, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t154433 = P14_69557; ({ const Value t154434[] = {listed({listed({Value((a2_69562 - 0.7)), Value((h4_69569 + 0.4))}), listed({Value((a2_69562 + 0.4)), Value((h4_69569 + 1.9))}), listed({Value(((a2_69562 + W8_69571) - 0.4)), Value((h4_69569 + 1.9))}), listed({Value(((a2_69562 + W8_69571) + 0.7)), Value((h4_69569 + 0.4))})}), ({ const Value t154435 = T4_69554; ({ const Value t154436[] = {({ Value t154438 = G.TIN2_2276; element(t154438, double(i32((num(({ const Value t154437[] = {Value((50.0 + j_69566))}; call(r_69555, undefined, t154437, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t154435, NM(240), SITE(104041), t154436, uint32_t(1)); }); })}; invoke(t154433, NM(245), SITE(104042), t154434, uint32_t(2)); }); });
} else {
(void)({ const Value t154439 = P14_69557; ({ const Value t154440[] = {listed({listed({Value((a2_69562 - 0.7)), Value((h4_69569 + 0.5))}), listed({Value((a2_69562 + (W8_69571 / 2.0))), Value((h4_69569 + 1.9))}), listed({Value(((a2_69562 + W8_69571) + 0.7)), Value((h4_69569 + 0.5))})}), ({ const Value t154441 = T4_69554; ({ const Value t154442[] = {({ Value t154444 = G.TIN2_2276; element(t154444, double(i32((num(({ const Value t154443[] = {Value((50.0 + j_69566))}; call(r_69555, undefined, t154443, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t154441, NM(240), SITE(104043), t154442, uint32_t(1)); }); })}; invoke(t154439, NM(245), SITE(104044), t154440, uint32_t(2)); }); });
}
(void)({ const Value t154445 = P14_69557; ({ const Value t154446[] = {Value((a2_69562 + (W8_69571 * 0.12))), Value(0.57), Value(0.85), Value(1.8), ({ const Value t154447[] = {K_69552, ({ const Value t154448[] = {Value((60.0 + j_69566))}; call(r_69555, undefined, t154448, uint32_t(1)); }), G.KEROSENE_2275}; call(G.pane3_2237, undefined, t154447, uint32_t(3)); })}; invoke(t154445, NM(82), SITE(104045), t154446, uint32_t(5)); }); });
{ double e_69572 = 0.0;
for (; (e_69572 < (school3_69568 ? 4.0 : 1.0)); (e_69572 = (e_69572 + 1.0))) {
(void)({ const Value t154450 = P14_69557; ({ const Value t154451[] = {Value(({ double t154452 = a2_69562; (t154452 + (W8_69571 * (0.36 + (0.16 * e_69572)))); })), Value(1.4), Value(0.95), Value(0.85), ({ const Value t154453[] = {K_69552, ({ const Value t154454[] = {Value(({ double t154455 = (70.0 + j_69566); (t154455 + e_69572); }))}; call(r_69555, undefined, t154454, uint32_t(1)); }), G.KEROSENE_2275}; call(G.pane3_2237, undefined, t154453, uint32_t(3)); })}; invoke(t154450, NM(82), SITE(104046), t154451, uint32_t(5)); }); });
} }
if (school3_69568) {
{
(void)({ const Value t154456 = P14_69557; ({ const Value t154457[] = {listed({listed({listed({Value(((a2_69562 + W8_69571) + 0.8)), Value(0.5)}), listed({Value(((a2_69562 + W8_69571) + 0.8)), Value(6.4)})})}), ({ const Value t154458 = T4_69554; ({ const Value t154459[] = {listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t154458, NM(240), SITE(104047), t154459, uint32_t(1)); }); }), Value(1.1)}; invoke(t154456, NM(246), SITE(104048), t154457, uint32_t(3)); }); });
(void)({ const Value t154460 = P14_69557; ({ const Value t154461[] = {listed({listed({Value(((a2_69562 + W8_69571) + 0.8)), Value(6.4)}), listed({Value(({ double t154462 = ((a2_69562 + W8_69571) + 2.5); (t154462 + (0.15 * std::sin((num(get(K_69552, NM(123), SITE(104049))) * 3.0)))); })), Value(6.2)}), listed({Value(((a2_69562 + W8_69571) + 2.4)), Value(5.2)}), listed({Value(((a2_69562 + W8_69571) + 0.8)), Value(5.3)})}), ({ const Value t154463 = T4_69554; ({ const Value t154464[] = {listed({Value(200.0), Value(56.0), Value(48.0)})}; invoke(t154463, NM(240), SITE(104050), t154464, uint32_t(1)); }); })}; invoke(t154460, NM(245), SITE(104051), t154461, uint32_t(2)); }); });
}
}
(void)({ const Value t154465 = l_69561; ({ const Value t154466[] = {listed({Value((a2_69562 + (W8_69571 * 0.2))), Value(2.6)})}; invoke(t154465, NM(2), SITE(104052), t154466, uint32_t(1)); }); });
if (less(({ const Value t154467[] = {Value((80.0 + j_69566))}; call(r_69555, undefined, t154467, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t154468[] = {K_69552, P14_69557, Value(((a2_69562 + W8_69571) + 3.4)), Value(4.6), ({ const Value t154469 = T4_69554; ({ const Value t154470[] = {listed({Value(110.0), Value(86.0), Value(66.0)})}; invoke(t154469, NM(240), SITE(104053), t154470, uint32_t(1)); }); })}; call(G.boat_2285, undefined, t154468, uint32_t(5)); });
}
if ((less(get(T4_69554, NM(235), SITE(104054)), Value(2.0), 1) && less(({ const Value t154471[] = {Value((90.0 + j_69566))}; call(r_69555, undefined, t154471, uint32_t(1)); }), Value(0.6), 0))) {
(void)({ const Value t154472[] = {K_69552, P14_69557, Value((a2_69562 + (W8_69571 * 0.5))), Value(((a2_69562 + W8_69571) + 0.9)), Value(1.8), ({ Value t154473 = get(i_69553, NM(106), SITE(104055)); add(t154473, Value(j_69566)); }), get(T4_69554, NM(240), SITE(104056))}; call(G.washing_2284, undefined, t154472, uint32_t(7)); });
}
(void)(a2_69562 = ({ double t154475 = a2_69562; (t154475 + ((W8_69571 + 3.6) + (less(({ const Value t154474[] = {Value((80.0 + j_69566))}; call(r_69555, undefined, t154474, uint32_t(1)); }), Value(0.5), 0) ? 5.4 : 0.0))); }));
}
} }
{
double b_69573 = (a2_69562 + 1.0);
(void)({ const Value t154476 = P14_69557; ({ const Value t154477[] = {({ const Value t154478 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t154479[] = {Value(function(w11328, "", 1, {Value(b_69573)}, 2))}; invoke(t154478, NM(472), SITE(104057), t154479, uint32_t(1)); }); }), ({ const Value t154480 = T4_69554; ({ const Value t154481[] = {listed({Value(150.0), Value(126.0), Value(94.0)})}; invoke(t154480, NM(240), SITE(104058), t154481, uint32_t(1)); }); }), Value(1.2)}; invoke(t154476, NM(246), SITE(104059), t154477, uint32_t(3)); }); });
{ double e_69575 = 0.0;
for (; (e_69575 < 5.0); (e_69575 = (e_69575 + 1.0))) {
(void)({ const Value t154483 = P14_69557; ({ const Value t154484[] = {Value((b_69573 + (e_69575 * 3.0))), Value(0.12), Value(0.34), ({ const Value t154485 = T4_69554; ({ const Value t154486[] = {listed({Value(76.0), Value(118.0), Value(150.0)})}; invoke(t154485, NM(240), SITE(104060), t154486, uint32_t(1)); }); })}; invoke(t154483, NM(231), SITE(104061), t154484, uint32_t(4)); }); });
} }
}
double run9_69563 = (Jmod((Jmod(({ double t154488 = (num(get(K_69552, NM(123), SITE(104062))) * 1.3); (t154488 + (60.0 * num(({ const Value t154487[] = {Value(3.0)}; call(r_69555, undefined, t154487, uint32_t(1)); })))); }), 130.0) + 130.0), 130.0) - 65.0); Value Q2_69564 = ({ const Value t154489[] = {K_69552, ({ Value t154490 = get(T4_69554, NM(83), SITE(104063)); add(t154490, Value((run9_69563 * num(get(T4_69554, NM(235), SITE(104064)))))); }), add(y_69556, Value(2.0)), get(T4_69554, NM(235), SITE(104065)), get(T4_69554, NM(48), SITE(104066))}; call(G.pen5_2238, undefined, t154489, uint32_t(5)); }); Value fade_69565 = ({ const Value t154491[] = {Value(std::fabs(run9_69563)), Value(65.0), Value(58.0)}; call(G.ease_223, undefined, t154491, uint32_t(3)); });
(void)({ const Value t154492 = c2_69558; const Value t154494 = get(t154492, NM(45), SITE(104067)); const double t154495 = (num(t154494) * num(fade_69565)); set(t154492, NM(45), Value(t154495), SITE(104068)); t154495; });
(void)({ const Value t154496[] = {K_69552, Q2_69564, Value(0.0), Value(5.0), ({ const Value t154497 = T4_69554; ({ const Value t154498[] = {listed({Value(122.0), Value(92.0), Value(68.0)})}; invoke(t154497, NM(240), SITE(104069), t154498, uint32_t(1)); }); })}; call(G.boat_2285, undefined, t154496, uint32_t(5)); });
if (less(get(T4_69554, NM(235), SITE(104070)), Value(1.5), 1)) {
{
(void)({ const Value t154499 = Q2_69564; ({ const Value t154500[] = {listed({listed({Value((-0.9)), Value(0.4)}), listed({Value((-0.8)), Value(1.2)}), listed({Value((-0.4)), Value(1.2)}), listed({Value((-0.3)), Value(0.4)})}), ({ const Value t154501 = T4_69554; ({ const Value t154502[] = {listed({Value(168.0), Value(80.0), Value(74.0)})}; invoke(t154501, NM(240), SITE(104071), t154502, uint32_t(1)); }); })}; invoke(t154499, NM(245), SITE(104072), t154500, uint32_t(2)); }); });
(void)({ const Value t154503[] = {K_69552, ({ const Value t154504 = Q2_69564; ({ const Value t154505[] = {Value((-0.6))}; invoke(t154504, NM(83), SITE(104073), t154505, uint32_t(1)); }); }), ({ const Value t154506 = Q2_69564; ({ const Value t154507[] = {Value(0.35)}; invoke(t154506, NM(241), SITE(104074), t154507, uint32_t(1)); }); }), get(T4_69554, NM(235), SITE(104075)), Value(1.25), Value(0.28), get(i_69553, NM(108), SITE(104076))}; call(G.cone4_2279, undefined, t154503, uint32_t(7)); });
(void)({ const Value t154508 = Q2_69564; ({ const Value t154509[] = {listed({listed({listed({Value((-0.4)), Value(1.0)}), listed({Value((1.2 + (0.3 * std::sin((num(get(K_69552, NM(123), SITE(104077))) * 2.0))))), Value((-0.2))})})}), get(T4_69554, NM(48), SITE(104078)), Value(0.9)}; invoke(t154508, NM(246), SITE(104079), t154509, uint32_t(3)); }); });
}
}
(void)({ const double t154510 = 1.0; set(c2_69558, NM(45), Value(t154510), SITE(104080)); t154510; });
if (less(get(L3_69559, NM(203), SITE(104081)), Value(0.01), 1)) {
{
(void)({ const Value t154511[] = {K_69552, P14_69557, l_69561, G.KEROSENE_2275, Value(1.0), Value(2.6)}; call(G.lampRow_2289, undefined, t154511, uint32_t(6)); });
(void)({ const Value t154514 = ({ const Value t154512 = K_69552; ({ const Value t154513[] = {G.KEROSENE_2275, Value((0.2 * num(get(L3_69559, NM(203), SITE(104082)))))}; invoke(t154512, NM(233), SITE(104083), t154513, uint32_t(2)); }); }); set(c2_69558, NM(25), t154514, SITE(104084)); t154514; });
for (Walk t154515(l_69561); t154515.next();) { const Value t154516 = listOf(t154515.now()); Value x_69576 = element(t154516, 0.0);
(void)({ const Value t154517 = c2_69558; ({ const Value t154518[] = {Value((num(({ const Value t154519 = P14_69557; ({ const Value t154520[] = {x_69576}; invoke(t154519, NM(83), SITE(104085), t154520, uint32_t(1)); }); })) - 0.6)), add(y_69556, Value(2.0)), Value(1.2), Value(8.0)}; invoke(t154517, NM(44), SITE(104086), t154518, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 76954
Value w11399(const Call& c) { (void)c;   const double u_70186 = num(c.fn->held_()[0]); const double R3_70196 = num(c.fn->held_()[1]);  Value __70199 = c[0]; Value e_70200 = c[1]; 
double g_70201 = (((num(e_70200) * M_PI) / 6.0) + (u_70186 / R3_70196));
return listed({listed({Value(((-0.5) - (std::cos(g_70201) * R3_70196))), Value((R3_70196 - (std::sin(g_70201) * R3_70196)))}), listed({Value(((-0.5) + (std::cos(g_70201) * R3_70196))), Value((R3_70196 + (std::sin(g_70201) * R3_70196)))})});
}
// bunch 77012
Value f11406(double a2_70241, double b_70242, double e_70243, Value q2_70236, Value P14_70238, Value f3_70239, Value T4_70237) { Globals& G = *now_; 
Value l_70244 = Value(array());
{ double k_70245 = 0.0;
for (; (k_70245 < 11.0); (k_70245 = (k_70245 + 1.0))) {
{
double g_70246 = ({ double t156602 = (k_70245 / 11.0); (t156602 * G.TAU40_2304); }); double R3_70247 = ({ double t156604 = (truthy(double(i32(k_70245) & i32(1.0))) ? 0.25 : 0.2); (t156604 * (1.0 + (0.2 * num(({ const Value t156603[] = {get(q2_70236, NM(110), SITE(105343)), Value(e_70243), Value(k_70245)}; call(G.hash_224, undefined, t156603, uint32_t(3)); }))))); });
(void)({ const Value t156605 = l_70244; ({ const Value t156606[] = {listed({Value((a2_70241 + ((std::cos(g_70246) * R3_70247) * 1.1))), Value((b_70242 + (std::sin(g_70246) * R3_70247)))})}; invoke(t156605, NM(2), SITE(105344), t156606, uint32_t(1)); }); });
}
} }
(void)({ const Value t156607 = P14_70238; ({ const Value t156608[] = {l_70244, ({ const Value t156609[] = {element(listed({listed({Value(168.0), Value(72.0), Value(44.0)}), listed({Value(112.0), Value(42.0), Value(38.0)}), listed({Value(198.0), Value(108.0), Value(52.0)})}), Jmod(e_70243, 3.0))}; call(f3_70239, undefined, t156609, uint32_t(1)); }), Value(less(get(T4_70237, NM(235), SITE(105345)), Value(6.0), 1))}; invoke(t156607, NM(245), SITE(105346), t156608, uint32_t(3)); }); });
return undefined;
}
// ropebridge 77847
Value w11456(const Call& c) { Globals& G = *now_; (void)c;     Value K_70576 = c[0]; Value i_70577 = c[1]; Value T4_70578 = c[2]; 
Value P14_70579 = ({ const Value t157376[] = {K_70576, T4_70578, ({ const Value t157377[] = {T4_70578}; call(G.flip_2350, undefined, t157377, uint32_t(1)); })}; call(G.P02_2347, undefined, t157376, uint32_t(3)); }); Value st4_70580 = ({ const Value t157378 = T4_70578; ({ const Value t157379[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t157378, NM(240), SITE(105776), t157379, uint32_t(1)); }); });
(void)({ const Value t157380 = P14_70579; ({ const Value t157381[] = {Value((-150.0)), Value(13.0), Value(300.0), Value(2.4), st4_70580}; invoke(t157380, NM(82), SITE(105777), t157381, uint32_t(5)); }); });
{ double e_70581 = (-4.0);
for (; (e_70581 < 5.0); (e_70581 = (e_70581 + 1.0))) {
(void)({ const Value t157383 = P14_70579; ({ const Value t157384[] = {Value(((e_70581 * 34.0) - 1.0)), Value(0.0), Value(2.0), Value(13.0), st4_70580}; invoke(t157383, NM(82), SITE(105778), t157384, uint32_t(5)); }); });
} }
(void)({ const Value t157385 = P14_70579; ({ const Value t157386[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-1.2)), Value(45.0)}), listed({Value(1.2), Value(45.0)}), listed({Value(2.6), Value(0.0)})}), st4_70580}; invoke(t157385, NM(245), SITE(105779), t157386, uint32_t(2)); }); });
(void)({ const Value t157387 = P14_70579; ({ const Value t157388[] = {({ const Value t157391 = ({ const Value t157389 = global(NM(154), SITE(105780)); ({ const Value t157390[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w11457, "", 2, {}, 2))}; invoke(t157389, NM(100), SITE(105781), t157390, uint32_t(2)); }); }); ({ const Value t157392[] = {({ const Value t157393 = global(NM(154), SITE(105782)); ({ const Value t157394[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w11458, "", 2, {}, 2))}; invoke(t157393, NM(100), SITE(105783), t157394, uint32_t(2)); }); })}; invoke(t157391, NM(386), SITE(105784), t157392, uint32_t(1)); }); }), ({ const Value t157395 = T4_70578; ({ const Value t157396[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t157395, NM(240), SITE(105785), t157396, uint32_t(1)); }); }), Value(1.0)}; invoke(t157387, NM(246), SITE(105786), t157388, uint32_t(3)); }); });
if (less(get(get(K_70576, NM(171), SITE(105787)), NM(203), SITE(105788)), Value(0.01), 1)) {
(void)({ const Value t157397[] = {K_70576, P14_70579, ({ Arr* t157398 = array(2); t157398->push(listed({Value(0.0), Value(46.0)})); spread(t157398, ({ const Value t157399 = global(NM(154), SITE(105789)); ({ const Value t157400[] = {made(SHAPE(11), {Value(11.0)}), Value(function(w11459, "", 2, {}, 2))}; invoke(t157399, NM(100), SITE(105790), t157400, uint32_t(2)); }); })); Value{t157398}; }), G.WARM14_2343, Value(1.0), Value(5.0)}; call(G.lampRow_2289, undefined, t157397, uint32_t(6)); });
}
return undefined;
}
// function 80246
Value w11652(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71462 = c.fn->held_()[0];  Value i_71464 = c[0]; Value X_71465 = c[1]; Value m3_71466 = c[2]; 

if (((!equal(({ const Value t159771[] = {K_71462, X_71465}; call(G.kind2_2423, undefined, t159771, uint32_t(2)); }), TX(1981)) || !truthy(({ const Value t159772[] = {K_71462, X_71465, Value(80.0)}; call(G.isTown_2422, undefined, t159772, uint32_t(3)); }))) || less(f11653(0.0, K_71462, i_71464), Value(0.8), 1))) {
return undefined;
}
Value P14_71468 = ({ const Value t159773[] = {K_71462, ({ const Value t159774 = K_71462; ({ const Value t159775[] = {X_71465, Value(84.0)}; invoke(t159774, NM(296), SITE(107195), t159775, uint32_t(2)); }); }), add(({ const Value t159776 = K_71462; ({ const Value t159777[] = {({ const Value t159778 = get(K_71462, NM(78), SITE(107196)); ({ const Value t159779[] = {X_71465, Value(84.0)}; invoke(t159778, NM(53), SITE(107197), t159779, uint32_t(2)); }); }), Value(84.0)}; invoke(t159776, NM(297), SITE(107198), t159777, uint32_t(2)); }); }), Value(1.0)), m3_71466, ({ const Value t159780 = K_71462; ({ const Value t159781[] = {({ const Value t159782 = K_71462; ({ const Value t159783[] = {get(K_71462, NM(48), SITE(107199)), get(get(K_71462, NM(171), SITE(107200)), NM(274), SITE(107201)), Value(0.15)}; invoke(t159782, NM(234), SITE(107202), t159783, uint32_t(3)); }); }), Value(0.6)}; invoke(t159780, NM(233), SITE(107203), t159781, uint32_t(2)); }); })}; call(G.pen5_2238, undefined, t159773, uint32_t(5)); }); double fl_71469 = (4.0 + double(i32((Jpow(num(f11653(1.0, K_71462, i_71464)), 1.6) * 7.0)) | i32(0.0))); double H6_71470 = ((fl_71469 * 3.1) + 1.0); double w_71471 = (4.4 + (1.8 * num(f11653(2.0, K_71462, i_71464)))); Value mat5_71472 = ({ const Value t159784[] = {K_71462}; call(G.near6_2235, undefined, t159784, uint32_t(1)); }); Value wall4_71473 = ({ const Value t159785[] = {({ Value t159786 = G.WASH_2278; element(t159786, double(i32((num(f11653(3.0, K_71462, i_71464)) * 8.0)) | i32(0.0))); })}; call(mat5_71472, undefined, t159785, uint32_t(1)); });
(void)({ const Value t159787 = P14_71468; ({ const Value t159788[] = {Value(0.0), Value(0.0), Value(w_71471), Value(H6_71470), wall4_71473}; invoke(t159787, NM(82), SITE(107204), t159788, uint32_t(5)); }); });
(void)({ const Value t159789 = P14_71468; ({ const Value t159790[] = {Value((-0.1)), Value((H6_71470 - 0.1)), Value((w_71471 + 0.2)), Value(0.5), ({ const Value t159791[] = {listed({Value(210.0), Value(206.0), Value(194.0)})}; call(mat5_71472, undefined, t159791, uint32_t(1)); })}; invoke(t159789, NM(82), SITE(107205), t159790, uint32_t(5)); }); });
{ double f3_71475 = 3.0;
for (; (f3_71475 < fl_71469); (f3_71475 = (f3_71475 + 1.0))) {
{
double n3_71476 = ((w_71471 > 5.2) ? 3.0 : 2.0); double g_71477 = ((w_71471 - 1.0) / n3_71476);
{ double e_71478 = 0.0;
for (; (e_71478 < n3_71476); (e_71478 = (e_71478 + 1.0))) {
(void)({ const Value t159794 = P14_71468; ({ const Value t159795[] = {Value((0.6 + (e_71478 * g_71477))), Value(((f3_71475 * 3.1) + 0.5)), Value((g_71477 - 0.22)), Value(1.7), ({ const Value t159796[] = {K_71462, ({ const Value t159797[] = {i_71464, Value(({ double t159798 = (f3_71475 * 5.0); (t159798 + e_71478); })), Value(11.0)}; call(G.hash_224, undefined, t159797, uint32_t(3)); })}; call(G.pane3_2237, undefined, t159796, uint32_t(2)); }), Value(false)}; invoke(t159794, NM(82), SITE(107206), t159795, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t159799 = P14_71468; ({ const Value t159800[] = {({ const Value t159801 = global(NM(154), SITE(107207)); ({ const Value t159802[] = {made(SHAPE(11), {Value(Jmax(0.0, (fl_71469 - 3.0)))}), Value(function(w11654, "", 2, {Value(w_71471)}, 2))}; invoke(t159801, NM(100), SITE(107208), t159802, uint32_t(2)); }); }), ({ const Value t159803[] = {listed({Value(210.0), Value(206.0), Value(194.0)})}; call(mat5_71472, undefined, t159803, uint32_t(1)); }), Value((0.22 * num(m3_71466)))}; invoke(t159799, NM(246), SITE(107209), t159800, uint32_t(3)); }); });
if (less(f11653(4.0, K_71462, i_71464), Value(0.6), 0)) {
{
(void)({ const Value t159804 = P14_71468; ({ const Value t159805[] = {Value((w_71471 * 0.5)), Value((H6_71470 + 0.4)), Value(1.6), Value(1.1), ({ const Value t159806[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_71472, undefined, t159806, uint32_t(1)); })}; invoke(t159804, NM(82), SITE(107210), t159805, uint32_t(5)); }); });
}
} else {
(void)({ const Value t159807 = P14_71468; ({ const Value t159808[] = {listed({listed({listed({Value(1.0), Value(H6_71470)}), listed({Value(1.0), Value((H6_71470 + 3.6))})}), listed({listed({Value(0.4), Value((H6_71470 + 3.2))}), listed({Value(1.6), Value((H6_71470 + 3.2))})})}), get(P14_71468, NM(239), SITE(107211)), Value(1.0)}; invoke(t159807, NM(246), SITE(107212), t159808, uint32_t(3)); }); });
}
if (less(f11653(5.0, K_71462, i_71464), Value(0.3), 0)) {
{
(void)({ const Value t159809 = P14_71468; ({ const Value t159810[] = {listed({listed({Value(0.0), Value((H6_71470 + 0.4))}), listed({Value(0.0), Value((H6_71470 + 2.3))}), listed({Value(w_71471), Value((H6_71470 + 2.6))}), listed({Value(w_71471), Value((H6_71470 + 0.4))})}), ({ const Value t159811[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(mat5_71472, undefined, t159811, uint32_t(1)); })}; invoke(t159809, NM(245), SITE(107213), t159810, uint32_t(2)); }); });
(void)({ const Value t159812 = P14_71468; ({ const Value t159813[] = {listed({listed({Value((-0.3)), Value((H6_71470 + 2.2))}), listed({Value((-0.3)), Value((H6_71470 + 2.5))}), listed({Value((w_71471 + 0.3)), Value((H6_71470 + 2.9))}), listed({Value((w_71471 + 0.3)), Value((H6_71470 + 2.6))})}), ({ const Value t159814[] = {({ Value t159815 = G.TIN2_2276; element(t159815, double(i32((num(f11653(6.0, K_71462, i_71464)) * 5.0)) | i32(0.0))); })}; call(mat5_71472, undefined, t159814, uint32_t(1)); })}; invoke(t159812, NM(245), SITE(107214), t159813, uint32_t(2)); }); });
}
}
return undefined;
}
// stalls 80267
Value w11656(const Call& c) { Globals& G = *now_; (void)c;     Value K_71482 = c[0]; Value t159817 = c[1]; if (t159817.undef()) t159817 = Value(0.9); Value free4_71483 = t159817; 
return f2678(K_71482, made(SHAPE(1805), {Value(47.0), Value(7.3), free4_71483, Value((less(free4_71483, Value(0.9), 1) ? 0.6 : 0.3)), Value((-9.0)), Value(3500.0), Value(12.0), Value(function(w11657, "kinds", 1, {}, 2)), (equal(get(({ Value t159820 = get(K_71482, NM(372), SITE(107217)); element(t159820, get(({ const Value t159818 = get(K_71482, NM(119), SITE(107218)); ({ const Value t159819[] = {get(K_71482, NM(77), SITE(107219))}; invoke(t159818, NM(87), SITE(107220), t159819, uint32_t(1)); }); }), NM(89), SITE(107221))); }), NM(91), SITE(107222)), TX(8134)) ? G.DRAWK_2430 : G.draw3_2419)}));
}
// steep 80453
Value w11690(const Call& c) { Globals& G = *now_; (void)c;     Value X_71628 = c[0]; Value z_71629 = c[1]; Value base10_71630 = c[2]; Value k_71631 = c[3]; Value sd_71632 = c[4]; 
Value n3_71633 = ({ const Value t160165[] = {sd_71632, k_71631, X_71628, Value(((num(z_71629) * 0.42) + 230.0)), Value(((num(z_71629) * 0.15) + 70.0)), Value(((num(z_71629) * 0.05) + 22.0))}; call(G.N3_2446, undefined, t160165, uint32_t(6)); }); double off3_71634 = Jmax(0.0, (num(z_71629) - 38.0)); double s2_71635 = std::tanh(((num(({ const Value t160166[] = {sd_71632, Value(610.0), Value((num(X_71628) / 3000.0))}; call(G.noise_225, undefined, t160166, uint32_t(3)); })) * 1.9) + 0.35)); Value r_71636 = ({ const Value t160167[] = {sd_71632, add(k_71631, Value(100.0)), X_71628, Value(((num(z_71629) * 0.3) + 700.0))}; call(G.ridge5_2447, undefined, t160167, uint32_t(4)); });
if (less(z_71629, Value(60.0), 0)) {
return add(base10_71630, Value(((off3_71634 * 0.1) * s2_71635)));
}
Value near13_71637 = ({ Value t160169 = add(base10_71630, Value(((s2_71635 > 0.0) ? (((Jmin(off3_71634, 1300.0) * 0.28) * s2_71635) * (0.75 + (0.6 * num(n3_71633)))) : ((Jmax(((-off3_71634) * 0.34), (-170.0)) * (-s2_71635)) + ((Jmax(0.0, (off3_71634 - 700.0)) * 0.2) * num(({ const Value t160168[] = {Value((-s2_71635)), Value(0.0), Value(0.4)}; call(G.ease_223, undefined, t160168, uint32_t(3)); }))))))); add(t160169, Value(((off3_71634 * 0.03) * num(n3_71633)))); });
return ({ const Value t160170[] = {near13_71637, ({ Value t160173 = ({ Value t160172 = ({ Value t160171 = add(base10_71630, Value(260.0)); add(t160171, Value((less(z_71629, Value(9000.0), 1) ? 420.0 : 0.0))); }); add(t160172, Value(((700.0 * num(r_71636)) * num(r_71636)))); }); add(t160173, Value((260.0 * num(n3_71633)))); }), ({ const Value t160174[] = {Value(std::log(num(z_71629))), Value(std::log(1100.0)), Value(std::log(7000.0))}; call(G.ease_223, undefined, t160174, uint32_t(3)); })}; call(G.mix3_221, undefined, t160170, uint32_t(3)); });
}
// function 81222
Value w11720(const Call& c) { (void)c;     Value k_71696 = c[0]; 
return listed({k_71696, listed({listed({TX(8159), TX(8160), TX(8161), TX(8162), TX(8163), TX(8164), TX(8165), TX(8166), TX(8167), TX(8168), TX(8169), TX(8170), TX(8171), TX(8172), TX(8173), TX(8174)}), (equal(k_71696, TX(1903)) ? listed({TX(8175), TX(8176), TX(8177), TX(8178), TX(8179), TX(8180), TX(8181)}) : ((equal(k_71696, TX(155)) || equal(k_71696, TX(8205))) ? listed({TX(8182), TX(8183), TX(8184), TX(8185), TX(8186), TX(8187)}) : ((((equal(k_71696, TX(8204)) || equal(k_71696, TX(8153))) || equal(k_71696, TX(1985))) || equal(k_71696, TX(7578))) ? listed({TX(8188), TX(8189), TX(8190), TX(8191), TX(8192), TX(8193), TX(8194)}) : listed({TX(8195), TX(8196), TX(8197), TX(8198), TX(8199), TX(8190), TX(8200), TX(8201), TX(8202), TX(8203)}))))})});
}
// condo 81860
Value w11771(const Call& c) { Globals& G = *now_; (void)c;     Value K_71888 = c[0]; Value i_71889 = c[1]; Value T4_71890 = c[2]; 
const Value t160527 = T4_71890; needObject(t160527); Value r_71891 = get(t160527, NM(126), SITE(107571)); Value P14_71892 = ({ const Value t160528[] = {K_71888, i_71889, T4_71890}; call(G.begin_2476, undefined, t160528, uint32_t(3)); }); Value mat5_71893 = ({ const Value t160529[] = {K_71888}; call(G.near6_2235, undefined, t160529, uint32_t(1)); }); double fl_71894 = (7.0 + double(i32((num(({ const Value t160530[] = {Value(1.0)}; call(r_71891, undefined, t160530, uint32_t(1)); })) * 6.0)) | i32(0.0))); double H6_71895 = 3.2; double w_71896 = (24.0 + (12.0 * num(({ const Value t160531[] = {Value(2.0)}; call(r_71891, undefined, t160531, uint32_t(1)); })))); Value wall4_71897 = ({ const Value t160532[] = {({ Value t160534 = G.PASTEL_2469; element(t160534, double(i32((num(({ const Value t160533[] = {Value(3.0)}; call(r_71891, undefined, t160533, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_71893, undefined, t160532, uint32_t(1)); }); Value band5_71898 = ({ const Value t160535[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; call(mat5_71893, undefined, t160535, uint32_t(1)); }); double top2_71899 = (4.0 + (fl_71894 * H6_71895)); double a2_71900 = ((-w_71896) / 2.0);
(void)({ const Value t160536 = P14_71892; ({ const Value t160537[] = {Value(a2_71900), Value(0.0), Value(w_71896), Value(top2_71899), wall4_71897}; invoke(t160536, NM(82), SITE(107572), t160537, uint32_t(5)); }); });
(void)({ const Value t160538 = P14_71892; ({ const Value t160539[] = {Value((a2_71900 - 1.0)), Value(0.0), Value((w_71896 + 2.0)), Value(3.6), ({ const Value t160540[] = {listed({Value(206.0), Value(198.0), Value(184.0)})}; call(mat5_71893, undefined, t160540, uint32_t(1)); })}; invoke(t160538, NM(82), SITE(107573), t160539, uint32_t(5)); }); });
(void)({ const Value t160541 = P14_71892; ({ const Value t160542[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(3.0), ({ const Value t160543 = K_71888; ({ const Value t160544[] = {({ const Value t160545 = K_71888; ({ const Value t160546[] = {({ const Value t160547 = get(K_71888, NM(171), SITE(107574)); ({ const Value t160548[] = {listed({Value(70.0), Value(96.0), Value(104.0)})}; invoke(t160547, NM(267), SITE(107575), t160548, uint32_t(1)); }); }), G.WARM15_2466, Value((0.75 * num(get(get(K_71888, NM(171), SITE(107576)), NM(203), SITE(107577)))))}; invoke(t160545, NM(234), SITE(107578), t160546, uint32_t(3)); }); })}; invoke(t160543, NM(233), SITE(107579), t160544, uint32_t(1)); }); })}; invoke(t160541, NM(82), SITE(107580), t160542, uint32_t(5)); }); });
{ double e_71901 = 0.0;
for (; (e_71901 < fl_71894); (e_71901 = (e_71901 + 1.0))) {
{
double y_71902 = (4.0 + (e_71901 * H6_71895));
{ double q2_71903 = 0.0;
for (; (q2_71903 < 4.0); (q2_71903 = (q2_71903 + 1.0))) {
{
double x_71904 = ((a2_71900 + 1.0) + ((q2_71903 * (w_71896 - 2.0)) / 4.0)); double W8_71905 = (((w_71896 - 2.0) / 4.0) - 1.0);
(void)({ const Value t160551 = P14_71892; ({ const Value t160552[] = {Value(x_71904), Value((y_71902 + 0.1)), Value(W8_71905), Value(2.3), ({ const Value t160553[] = {K_71888, ({ const Value t160554[] = {get(i_71889, NM(106), SITE(107581)), Value(e_71901), Value(q2_71903)}; call(G.hash_224, undefined, t160554, uint32_t(3)); })}; call(G.pane3_2237, undefined, t160553, uint32_t(2)); }), Value(false)}; invoke(t160551, NM(82), SITE(107582), t160552, uint32_t(6)); }); });
}
} }
(void)({ const Value t160555 = P14_71892; ({ const Value t160556[] = {Value((a2_71900 - 0.8)), Value((y_71902 - 0.16)), Value((w_71896 + 1.6)), Value(0.3), band5_71898}; invoke(t160555, NM(82), SITE(107583), t160556, uint32_t(5)); }); });
if (less(get(P14_71892, NM(235), SITE(107584)), Value(3.0), 1)) {
(void)({ const Value t160557 = P14_71892; ({ const Value t160558[] = {listed({listed({listed({Value((a2_71900 - 0.7)), Value((y_71902 + 0.9))}), listed({Value(((a2_71900 + w_71896) + 0.7)), Value((y_71902 + 0.9))})})}), ({ const Value t160559 = K_71888; ({ const Value t160560[] = {get(K_71888, NM(48), SITE(107585)), Value(0.5)}; invoke(t160559, NM(233), SITE(107586), t160560, uint32_t(2)); }); }), Value(0.7)}; invoke(t160557, NM(246), SITE(107587), t160558, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t160561 = P14_71892; ({ const Value t160562[] = {Value((a2_71900 + (w_71896 * 0.3))), Value(top2_71899), Value((w_71896 * 0.4)), Value(3.4), wall4_71897}; invoke(t160561, NM(82), SITE(107588), t160562, uint32_t(5)); }); });
(void)({ const Value t160563 = P14_71892; ({ const Value t160564[] = {Value((a2_71900 - 0.5)), Value((top2_71899 - 0.1)), Value((w_71896 + 1.0)), Value(0.7), band5_71898}; invoke(t160563, NM(82), SITE(107589), t160564, uint32_t(5)); }); });
if (less(({ const Value t160565[] = {Value(4.0)}; call(r_71891, undefined, t160565, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t160566[] = {K_71888, P14_71892, ({ Value t160567 = listed({TX(8220), TX(8221), TX(8222), TX(8223)}); element(t160567, Jmod(num(get(i_71889, NM(106), SITE(107590))), 4.0)); }), Value(0.0), Value((top2_71899 + 1.0)), Value(1.5), ({ const Value t160568 = K_71888; ({ const Value t160569[] = {listed({Value(74.0), Value(66.0), Value(74.0)}), ({ Value t160571 = G.NEON3_2233; element(t160571, ({ Value t160570 = G.TUBES_2471; element(t160570, Jmod(num(get(i_71889, NM(106), SITE(107591))), 7.0)); })); }), get(get(K_71888, NM(171), SITE(107592)), NM(203), SITE(107593))}; invoke(t160568, NM(234), SITE(107594), t160569, uint32_t(3)); }); })}; call(G.neonText2_2241, undefined, t160566, uint32_t(7)); });
}
(void)({ const Value t160572[] = {K_71888, P14_71892, listed({listed({Value(a2_71900), Value((top2_71899 + 0.6))}), listed({Value((a2_71900 + w_71896)), Value((top2_71899 + 0.6))})}), listed({Value(255.0), Value(70.0), Value(60.0)})}; call(G.lampRow_2289, undefined, t160572, uint32_t(4)); });
for (Walk t160573(listed({listed({Value((a2_71900 - 5.0)), Value(9.0)}), listed({Value((a2_71900 - 2.4)), Value(7.4)}), listed({Value(((a2_71900 + w_71896) + 3.0)), Value(8.6)})})); t160573.next();) { const Value t160574 = listOf(t160573.now()); Value x_71906 = element(t160574, 0.0); Value h4_71907 = element(t160574, 1.0);
(void)({ double t160576 = double(i32(num(add(get(i_71889, NM(106), SITE(107595)), x_71906))) | i32(0.0)); f2910(K_71888, P14_71892, x_71906, h4_71907, Value(t160576), ({ const Value t160575[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_71893, undefined, t160575, uint32_t(1)); }), undefined); });
}
return undefined;
}
// swimmer 82749
Value w11840(const Call& c) { Globals& G = *now_; (void)c;     Value K_72499 = c[0]; Value X_72500 = c[1]; Value z_72501 = c[2]; Value seed2_72502 = c[3]; 
double m3_72503 = ({ Value t162628 = get(K_72499, NM(181), SITE(108796)); (num(t162628) / num(add(z_72501, get(K_72499, NM(285), SITE(108797))))); }); Value x_72504 = ({ const Value t162629 = K_72499; ({ const Value t162630[] = {X_72500, z_72501}; invoke(t162629, NM(296), SITE(108798), t162630, uint32_t(2)); }); }); Value y_72505 = ({ const Value t162631 = K_72499; ({ const Value t162632[] = {Value(0.0), z_72501}; invoke(t162631, NM(297), SITE(108799), t162632, uint32_t(2)); }); });
(void)({ Value t162640 = get(K_72499, NM(128), SITE(108806)); ({ const Value t162639 = ({ const Value t162633 = K_72499; ({ const Value t162634[] = {({ const Value t162635 = K_72499; ({ const Value t162636[] = {({ const Value t162637 = get(K_72499, NM(171), SITE(108800)); ({ const Value t162638[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; invoke(t162637, NM(267), SITE(108801), t162638, uint32_t(1)); }); }), get(get(K_72499, NM(171), SITE(108802)), NM(78), SITE(108803)), Value(0.25)}; invoke(t162635, NM(234), SITE(108804), t162636, uint32_t(3)); }); })}; invoke(t162633, NM(233), SITE(108805), t162634, uint32_t(1)); }); }); set(t162640, NM(25), t162639, SITE(108807)); t162639; }); });
(void)({ const Value t162641 = get(K_72499, NM(128), SITE(108808)); invoke(t162641, NM(159), SITE(108809), nullptr, uint32_t(0)); });
(void)({ const Value t162642 = get(K_72499, NM(128), SITE(108810)); ({ const Value t162643[] = {x_72504, Value((num(y_72505) - (0.2 * m3_72503))), Value(Jmax(1.0, (0.17 * m3_72503))), Value(0.0), Value(G.TAU42_2464)}; invoke(t162642, NM(175), SITE(108811), t162643, uint32_t(5)); }); });
(void)({ const Value t162644 = get(K_72499, NM(128), SITE(108812)); invoke(t162644, NM(161), SITE(108813), nullptr, uint32_t(0)); });
(void)({ Value t162648 = get(K_72499, NM(128), SITE(108817)); ({ const Value t162647 = ({ const Value t162645 = K_72499; ({ const Value t162646[] = {G.WHITE15_2465, Value((0.3 + (0.3 * num(get(get(K_72499, NM(171), SITE(108814)), NM(263), SITE(108815))))))}; invoke(t162645, NM(233), SITE(108816), t162646, uint32_t(2)); }); }); set(t162648, NM(25), t162647, SITE(108818)); t162647; }); });
(void)({ const Value t162649 = get(K_72499, NM(128), SITE(108819)); ({ const Value t162650[] = {Value((num(x_72504) - (0.5 * m3_72503))), y_72505, Value(m3_72503), Value(1.0)}; invoke(t162649, NM(44), SITE(108820), t162650, uint32_t(4)); }); });
(void)({ seed2_72502; undefined; });
return undefined;
}
// icecream 82913
Value w11854(const Call& c) { Globals& G = *now_; (void)c;     Value K_72641 = c[0]; Value q2_72642 = c[1]; Value T4_72643 = c[2]; 
(void)({ const Value t162991[] = {K_72641, made(SHAPE(1262), {TX(715), get(q2_72642, NM(77), SITE(109028)), Value(1.0), Value(0.0), Value(5.4), TX(8291), Value(0.0), Value(1.0)}), Value((num(get(q2_72642, NM(108), SITE(109029))) - 1.2)), (less(get(q2_72642, NM(108), SITE(109032)), Value(52.0), 0) ? get(get(K_72641, NM(119), SITE(109030)), NM(40), SITE(109031)) : Value(function(w11855, "", 1, {K_72641, q2_72642}, 2)))}; call(G.park_2480, undefined, t162991, uint32_t(4)); });
double n3_72644 = (2.0 + double(i32((num(({ const Value t162992 = T4_72643; ({ const Value t162993[] = {Value(1.0)}; invoke(t162992, NM(126), SITE(109033), t162993, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_72646 = 0.0;
for (; (j_72646 < n3_72644); (j_72646 = (j_72646 + 1.0))) {
(void)({ const Value t162995 = K_72641; ({ const Value t162996[] = {Value(({ double t162997 = (num(get(q2_72642, NM(77), SITE(109034))) - 1.6); (t162997 - (j_72646 * 0.9)); })), add(get(q2_72642, NM(108), SITE(109035)), Value(0.8)), ({ Obj* t162998 = object(3); copyInto(t162998, ({ const Value t162999 = K_72641; ({ const Value t163000[] = {({ Value t163001 = get(q2_72642, NM(110), SITE(109036)); add(t163001, Value((j_72646 * 3.0))); })}; invoke(t162999, NM(353), SITE(109037), t163000, uint32_t(1)); }); })); t162998->put(NM(135), Value((truthy(double(i32(j_72646) & i32(1.0))) ? 0.68 : 1.0))); t162998->put(NM(114), Value(1.0)); Value{t162998}; })}; invoke(t162995, NM(125), SITE(109038), t162996, uint32_t(3)); }); });
} }
if (less(get(get(K_72641, NM(171), SITE(109039)), NM(203), SITE(109040)), Value(0.02), 1)) {
{
Value P14_72647 = ({ const Value t163002[] = {K_72641, T4_72643}; call(G.small6_2477, undefined, t163002, uint32_t(2)); });
(void)({ const Value t163003[] = {K_72641, P14_72647, listed({listed({listed({Value((-2.6)), Value(2.7)}), listed({Value(1.2), Value(2.7)})})}), get(G.NEON3_2233, NM(808), SITE(109041)), Value(1.2)}; call(G.tube4_2240, undefined, t163003, uint32_t(5)); });
}
}
return undefined;
}
// cabrio 82974
Value w11863(const Call& c) { Globals& G = *now_; (void)c;     Value K_72696 = c[0]; Value q2_72697 = c[1]; Value T4_72698 = c[2]; 
Value old3_72699 = ({ const Value t163131 = T4_72698; ({ const Value t163132[] = {Value(1.0)}; invoke(t163131, NM(126), SITE(109136), t163132, uint32_t(1)); }); });
(void)({ const Value t163133[] = {K_72696, made(SHAPE(434), {(less(old3_72699, Value(0.4), 0) ? TX(205) : Value((less(old3_72699, Value(0.7), 0) ? 0.0 : 1.0))), get(q2_72697, NM(77), SITE(109137)), Value(1.0), Value(0.0), Value(5.0), ({ Value t163134 = G.COATS4_2481; element(t163134, double(i32(num(get(q2_72697, NM(110), SITE(109138)))) & i32(7.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(q2_72697, NM(108), SITE(109139))) - 0.6)), (less(get(q2_72697, NM(108), SITE(109142)), Value(52.0), 0) ? get(get(K_72696, NM(119), SITE(109140)), NM(40), SITE(109141)) : Value(function(w11864, "", 1, {K_72696, q2_72697}, 2)))}; call(G.park_2480, undefined, t163133, uint32_t(4)); });
if (less(({ const Value t163135 = T4_72698; ({ const Value t163136[] = {Value(2.0)}; invoke(t163135, NM(126), SITE(109143), t163136, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t163137 = K_72696; ({ const Value t163138[] = {Value((num(get(q2_72697, NM(77), SITE(109144))) - 3.0)), get(q2_72697, NM(108), SITE(109145)), ({ Obj* t163139 = object(3); copyInto(t163139, ({ const Value t163140 = K_72696; ({ const Value t163141[] = {get(q2_72697, NM(110), SITE(109146))}; invoke(t163140, NM(353), SITE(109147), t163141, uint32_t(1)); }); })); t163139->put(NM(57), TX(624)); t163139->put(NM(114), Value(1.0)); Value{t163139}; })}; invoke(t163137, NM(125), SITE(109148), t163138, uint32_t(3)); }); });
}
return undefined;
}
// towngate 84667
Value w11982(const Call& c) { Globals& G = *now_; (void)c;     Value K_73406 = c[0]; Value i_73407 = c[1]; Value T4_73408 = c[2]; 
Value P14_73409 = ({ const Value t165151[] = {K_73406, i_73407, T4_73408}; call(G.PT3_2541, undefined, t165151, uint32_t(3)); }); Value mat5_73410 = ({ const Value t165152[] = {K_73406}; call(G.near6_2235, undefined, t165152, uint32_t(1)); }); Value st4_73411 = ({ const Value t165153[] = {listed({Value(206.0), Value(194.0), Value(166.0)})}; call(mat5_73410, undefined, t165153, uint32_t(1)); });
for (Walk t165154(listed({Value((-1.0)), Value(1.0)})); t165154.next();) { Value d_73412 = t165154.now();
{
(void)({ const Value t165155 = P14_73409; ({ const Value t165156[] = {Value((less(d_73412, Value(0.0), 1) ? 4.6 : (-11.0))), Value(0.0), Value(6.4), Value(1.7), st4_73411}; invoke(t165155, NM(82), SITE(110379), t165156, uint32_t(5)); }); });
double x_73413 = (num(d_73412) * 3.4);
(void)({ const Value t165157 = P14_73409; ({ const Value t165158[] = {Value((x_73413 - 1.3)), Value(0.0), Value(2.6), Value(6.4), st4_73411}; invoke(t165157, NM(82), SITE(110380), t165158, uint32_t(5)); }); });
(void)({ const Value t165159 = P14_73409; ({ const Value t165160[] = {Value((x_73413 - 1.6)), Value(1.1), Value(3.2), Value(0.35), st4_73411}; invoke(t165159, NM(82), SITE(110381), t165160, uint32_t(5)); }); });
(void)({ const Value t165161 = P14_73409; ({ const Value t165162[] = {Value((x_73413 - 1.6)), Value(5.8), Value(3.2), Value(0.5), st4_73411}; invoke(t165161, NM(82), SITE(110382), t165162, uint32_t(5)); }); });
(void)({ const Value t165163 = P14_73409; ({ const Value t165164[] = {listed({listed({Value((x_73413 - 1.4)), Value(6.3)}), listed({Value(x_73413), Value(8.2)}), listed({Value((x_73413 + 1.4)), Value(6.3)})}), st4_73411}; invoke(t165163, NM(245), SITE(110383), t165164, uint32_t(2)); }); });
(void)({ const Value t165165 = P14_73409; ({ const Value t165166[] = {Value(x_73413), Value(8.7), Value(0.55), st4_73411}; invoke(t165165, NM(231), SITE(110384), t165166, uint32_t(4)); }); });
(void)({ const Value t165167 = P14_73409; ({ const Value t165168[] = {listed({listed({Value((x_73413 - 0.3)), Value(9.1)}), listed({Value((x_73413 - 0.2)), Value(9.6)}), listed({Value(x_73413), Value(9.3)}), listed({Value((x_73413 + 0.2)), Value(9.6)}), listed({Value((x_73413 + 0.3)), Value(9.1)})}), st4_73411}; invoke(t165167, NM(245), SITE(110385), t165168, uint32_t(2)); }); });
(void)({ const Value t165169 = P14_73409; ({ const Value t165170[] = {Value((less(d_73412, Value(0.0), 1) ? (x_73413 + 0.5) : (x_73413 + 0.5))), Value(0.0), Value(0.8), Value(5.8), ({ const Value t165171[] = {K_73406, Value(0.1)}; call(G.dark2_2542, undefined, t165171, uint32_t(2)); }), Value(false)}; invoke(t165169, NM(82), SITE(110386), t165170, uint32_t(6)); }); });
}
}
for (Walk t165172(listed({Value((-14.0)), Value(13.6)})); t165172.next();) { Value x_73414 = t165172.now();
(void)({ double t165174 = double(i32(num(add(get(i_73407, NM(106), SITE(110387)), x_73414))) & i32(1023.0)); f2910(K_73406, P14_73409, x_73414, Value(8.0), Value(t165174), ({ const Value t165173[] = {G.LEAF2_2536}; call(mat5_73410, undefined, t165173, uint32_t(1)); }), TX(2059)); });
}
(void)({ Value t165176 = get(i_73407, NM(106), SITE(110388)); f2910(K_73406, P14_73409, Value(19.0), Value(10.0), t165176, ({ const Value t165175[] = {G.OAK_2537}; call(mat5_73410, undefined, t165175, uint32_t(1)); }), TX(2050)); });
(void)({ const Value t165177[] = {K_73406, P14_73409, listed({listed({Value((-3.4)), Value(5.2)}), listed({Value(3.4), Value(5.2)})}), G.WARM16_2533, Value(1.0), Value(3.0)}; call(G.lampRow_2289, undefined, t165177, uint32_t(6)); });
return undefined;
}
// function 85047
Value w12017(const Call& c) { (void)c;   const double x02_73677 = num(c.fn->held_()[0]);  Value __73684 = c[0]; Value e_73685 = c[1]; 
return Value((num(add(Value(std::ceil((x02_73677 / 42.0))), e_73685)) * 42.0));
}
// function 85807
Value w12099(const Call& c) { (void)c;   const Value a2_74234 = c.fn->held_()[0]; const double d_74236 = num(c.fn->held_()[1]); const double b_74235 = num(c.fn->held_()[2]);  Value u_74240 = c[0]; 
return listed({listed({Value((num(a2_74234) - (num(u_74240) * d_74236))), Value(((b_74235 + 0.11) + ((num(u_74240) - 0.3) * 0.15)))}), listed({Value((num(a2_74234) - (num(add(u_74240, Value(0.05))) * d_74236))), Value(((b_74235 + 0.12) + ((num(u_74240) - 0.3) * 0.15)))})});
}
// function 86094
Value w12128(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_74332 = c.fn->held_()[0]; const Value i_74336 = c.fn->held_()[1];  Value n3_74341 = c[0]; 
return (equal(n3_74341, Value(2.0)) ? Value(((1.0 - ((1.1 * num(({ const Value t168047[] = {sd_74332, Value(2302.0), i_74336}; call(G.hash_224, undefined, t168047, uint32_t(3)); }))) * 0.5)) - 0.5)) : ({ const Value t168048[] = {sd_74332, add(Value(2300.0), n3_74341), i_74336}; call(G.hash_224, undefined, t168048, uint32_t(3)); }));
}
// function 86908
Value w12189(const Call& c) { (void)c;     Value e_74469 = c[0]; 
return Value(less(get(get(e_74469, NM(120), SITE(112078)), NM(103), SITE(112079)), Value(0.3), 0));
}
// out10 87506
Value f12240(Value R3_74637, Value cool_74629, double day17_74628) { Globals& G = *now_; 
return (equal(R3_74637, TX(8452)) ? ({ const Value t168502[] = {Value(((-168.0) - (24.0 * num(cool_74629)))), Value((-42.0)), Value(day17_74628)}; call(G.mix3_221, undefined, t168502, uint32_t(3)); }) : ({ const Value t168503[] = {Value(((-96.0) - (60.0 * num(cool_74629)))), Value(118.0), Value(day17_74628)}; call(G.mix3_221, undefined, t168503, uint32_t(3)); }));
}
// glow 87620
Value w12255(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_74692 = c[0]; Value y_74693 = c[1]; Value r_74694 = c[2]; Value v_74695 = c[3]; Value a2_74696 = c[4]; 
const Value t168609 = self; needObject(t168609); Value c2_74697 = get(t168609, NM(128), SITE(112373)); Value g_74698 = ({ const Value t168610 = c2_74697; ({ const Value t168611[] = {x_74692, y_74693, Value(0.0), x_74692, y_74693, r_74694}; invoke(t168610, NM(42), SITE(112374), t168611, uint32_t(6)); }); });
(void)({ const Value t168612 = g_74698; ({ const Value t168613[] = {Value(0.0), ({ const Value t168614[] = {v_74695, a2_74696}; call(G.css3_2678, undefined, t168614, uint32_t(2)); })}; invoke(t168612, NM(43), SITE(112375), t168613, uint32_t(2)); }); });
(void)({ const Value t168615 = g_74698; ({ const Value t168616[] = {Value(0.4), ({ const Value t168617[] = {v_74695, Value((num(a2_74696) * 0.3))}; call(G.css3_2678, undefined, t168617, uint32_t(2)); })}; invoke(t168615, NM(43), SITE(112376), t168616, uint32_t(2)); }); });
(void)({ const Value t168618 = g_74698; ({ const Value t168619[] = {Value(1.0), ({ const Value t168620[] = {v_74695, Value(0.0)}; call(G.css3_2678, undefined, t168620, uint32_t(2)); })}; invoke(t168618, NM(43), SITE(112377), t168619, uint32_t(2)); }); });
(void)({ const Value t168621 = g_74698; set(c2_74697, NM(25), t168621, SITE(112378)); t168621; });
(void)({ const Value t168622 = c2_74697; ({ const Value t168623[] = {Value((num(x_74692) - num(r_74694))), Value((num(y_74693) - num(r_74694))), Value((2.0 * num(r_74694))), Value((2.0 * num(r_74694)))}; invoke(t168622, NM(44), SITE(112379), t168623, uint32_t(4)); }); });
return undefined;
}
// function 88410
Value w12345(const Call& c) { (void)c;     Value v_75211 = c[0]; 
return Value((num(v_75211) * 0.7));
}
// dot 90814
Value w12473(const Call& c) { Globals& G = *now_; (void)c;     Value c2_75602 = c[0]; Value x_75603 = c[1]; Value y_75604 = c[2]; Value r_75605 = c[3]; Value col_75606 = c[4]; Value a2_75607 = c[5]; 
(void)({ const Value t170482 = ({ const Value t170481[] = {col_75606, a2_75607}; call(G.css2_1625, undefined, t170481, uint32_t(2)); }); set(c2_75602, NM(25), t170482, SITE(113405)); t170482; });
(void)({ const Value t170483 = c2_75602; invoke(t170483, NM(159), SITE(113406), nullptr, uint32_t(0)); });
(void)({ const Value t170484 = c2_75602; ({ const Value t170485[] = {x_75603, y_75604, r_75605, Value(0.0), Value(G.TAU48_2782)}; invoke(t170484, NM(175), SITE(113407), t170485, uint32_t(5)); }); });
(void)({ const Value t170486 = c2_75602; invoke(t170486, NM(161), SITE(113408), nullptr, uint32_t(0)); });
return undefined;
}
// lockFolk 91686
Value w12518(const Call& c) { (void)c;     Value q2_75788 = c[0]; 
Value l_75789 = Value(array());
{ Box* i_75790 = box(Value(0.0));
for (bool t170913 = false;; t170913 = true) { if (t170913) { i_75790 = box(i_75790->v); (i_75790->v = Value((num(i_75790->v) + 1.0)));
 } if (!({ Value t170914 = i_75790->v; less(t170914, get(q2_75788, NM(1585), SITE(113598)), 0); })) break;
(void)({ const Value t170915 = f3290(q2_75788, num(i_75790->v)); ({ const Value t170916[] = {Value(function(w12519, "", 2, {l_75789, Value(reinterpret_cast<uint64_t>(i_75790), 0)}, 2))}; invoke(t170915, NM(21), SITE(113599), t170916, uint32_t(1)); }); });
} }
return l_75789;
}
// function 91688
Value w12521(const Call& c) { Globals& G = *now_; (void)c;   const Value w_75791 = c.fn->held_()[0];  Value c2_75794 = c[0]; 
return f3293(({ const Value t170921[] = {c2_75794, null, Value(3.0), Value(20.0), get(w_75791, NM(83), SITE(113601)), get(w_75791, NM(108), SITE(113602))}; call(G.FAKE_2833, undefined, t170921, uint32_t(6)); }), w_75791);
}
// kindOf5 92204
Value w12554(const Call& c) { (void)c;     Value i_76027 = c[0]; 
return ({ const Value t171644 = get(i_76027, NM(479), SITE(114065)); truthy(t171644) ? t171644 : TX(205); });
}
// function 92306
Value w12562(const Call& c) { (void)c;     Value v_76097 = c[0]; 
return Value(Jmin(255.0, (num(v_76097) * 1.25)));
}
// veil2 92876
Value w12601(const Call& c) { (void)c;     Value K_76292 = c[0]; 
(void)f3219(K_76292);
(void)f3295(K_76292);
return undefined;
}
// fireworks 93953
Value w12693(const Call& c) { (void)c;     Value d_76769 = c[0]; 
return Value((less(d_76769, Value(200.0), 1) && less(d_76769, Value(244.0), 0)));
}
// function 97741
Value w12911(const Call& c) { (void)c;     Value __78142 = c[0]; Value e_78143 = c[1]; 
return listed({listed({Value(((-21.0) + (num(e_78143) * 3.0))), Value(0.0)}), listed({Value(((-21.0) + (num(e_78143) * 3.0))), Value(1.5)})});
}
// one8 98555
Value f12990(Value X_78660, Value d_78661, Value u_78662, Value K_78655, Value q2_78656, bool still12_78658, Value T4_78657) { Globals& G = *now_; 
(void)({ Value t178016 = get(q2_78656, NM(108), SITE(117454)); Value t178017 = get(q2_78656, NM(110), SITE(117455)); f3634(K_78655, X_78660, t178016, t178017, made(SHAPE(1917), {listed({Value(44.0), Value(44.0), Value(52.0)}), listed({Value(150.0), Value(110.0), Value(60.0)}), Value(1.0), d_78661, (still12_78658 ? ({ 0.0; undefined; }) : ({ const Value t178015[] = {u_78662}; call(G.step3_3113, undefined, t178015, uint32_t(1)); })), made(SHAPE(163), {Value(2.0), TX(8644), TX(934)})})); });
Value P14_78663 = ({ const Value t178018[] = {K_78655, ({ const Value t178019 = K_78655; ({ const Value t178020[] = {X_78660, get(q2_78656, NM(108), SITE(117456))}; invoke(t178019, NM(296), SITE(117457), t178020, uint32_t(2)); }); }), ({ const Value t178021 = K_78655; ({ const Value t178022[] = {({ const Value t178023 = get(K_78655, NM(119), SITE(117458)); ({ const Value t178024[] = {X_78660}; invoke(t178023, NM(40), SITE(117459), t178024, uint32_t(1)); }); }), get(q2_78656, NM(108), SITE(117460))}; invoke(t178021, NM(297), SITE(117461), t178022, uint32_t(2)); }); }), get(T4_78657, NM(235), SITE(117462)), get(T4_78657, NM(239), SITE(117463)), d_78661}; call(G.pen6_2953, undefined, t178018, uint32_t(6)); });
(void)({ const Value t178025 = P14_78663; ({ const Value t178026[] = {listed({listed({Value((-0.38)), Value(1.62)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.4), Value(1.62)})}), ({ const Value t178028 = ({ const Value t178027[] = {K_78655}; call(G.near6_2235, undefined, t178027, uint32_t(1)); }); ({ const Value t178029[] = {listed({Value(206.0), Value(176.0), Value(112.0)})}; call(t178028, undefined, t178029, uint32_t(1)); }); })}; invoke(t178025, NM(245), SITE(117464), t178026, uint32_t(2)); }); });
if (still12_78658) {
(void)({ const Value t178030 = P14_78663; ({ const Value t178031[] = {Value(0.34), Value(1.12), Value(0.1), ({ const Value t178033 = ({ const Value t178032[] = {K_78655}; call(G.near6_2235, undefined, t178032, uint32_t(1)); }); ({ const Value t178034[] = {listed({Value(60.0), Value(40.0), Value(34.0)})}; call(t178033, undefined, t178034, uint32_t(1)); }); }), Value(false)}; invoke(t178030, NM(231), SITE(117465), t178031, uint32_t(5)); }); });
}
return undefined;
}
Value w12990(const Call& c) { (void)c; const Value K_78655 = c.fn->held_()[0]; const Value q2_78656 = c.fn->held_()[1]; const bool still12_78658 = truthy(c.fn->held_()[2]); const Value T4_78657 = c.fn->held_()[3]; return Value(f12990(c[0], c[1], c[2], K_78655, q2_78656, still12_78658, T4_78657)); }
// bearsign 99059
Value w13049(const Call& c) { Globals& G = *now_; (void)c;     Value K_79038 = c[0]; Value q2_79039 = c[1]; Value T4_79040 = c[2]; 
Value P14_79041 = ({ const Value t179152[] = {K_79038, T4_79040}; call(G.at7_3108, undefined, t179152, uint32_t(2)); }); Value f3_79042 = ({ const Value t179153[] = {K_79038}; call(G.near6_2235, undefined, t179153, uint32_t(1)); });
(void)({ const Value t179154[] = {K_79038, P14_79041, Value(0.0), Value(2.5)}; call(G.mast3_3117, undefined, t179154, uint32_t(4)); });
(void)({ const Value t179155 = P14_79041; ({ const Value t179156[] = {Value((-0.65)), Value(1.2), Value(1.3), Value(1.4), ({ const Value t179157[] = {listed({Value(240.0), Value(200.0), Value(50.0)})}; call(f3_79042, undefined, t179157, uint32_t(1)); })}; invoke(t179155, NM(82), SITE(118110), t179156, uint32_t(5)); }); });
(void)({ const Value t179158 = P14_79041; ({ const Value t179159[] = {listed({listed({Value((-0.42)), Value(1.74)}), listed({Value((-0.4)), Value(2.2), Value(0.0), Value(2.24)}), listed({Value(0.4), Value(2.2), Value(0.42), Value(1.74)}), listed({Value(0.2), Value(1.6), Value(0.0), Value(1.62)}), listed({Value((-0.2)), Value(1.6), Value((-0.42)), Value(1.74)})}), ({ const Value t179160[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_79042, undefined, t179160, uint32_t(1)); })}; invoke(t179158, NM(481), SITE(118111), t179159, uint32_t(2)); }); });
(void)({ const Value t179161 = P14_79041; ({ const Value t179162[] = {Value((-0.28)), Value(2.2), Value(0.1), ({ const Value t179163[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_79042, undefined, t179163, uint32_t(1)); }), Value(false)}; invoke(t179161, NM(231), SITE(118112), t179162, uint32_t(5)); }); });
(void)({ const Value t179164 = P14_79041; ({ const Value t179165[] = {Value(0.28), Value(2.2), Value(0.1), ({ const Value t179166[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_79042, undefined, t179166, uint32_t(1)); }), Value(false)}; invoke(t179164, NM(231), SITE(118113), t179165, uint32_t(5)); }); });
(void)({ const Value t179167 = P14_79041; ({ const Value t179168[] = {TX(8695), Value(0.0), Value(1.3), Value(0.22), ({ const Value t179169[] = {listed({Value(190.0), Value(40.0), Value(36.0)})}; call(f3_79042, undefined, t179169, uint32_t(1)); })}; invoke(t179167, NM(37), SITE(118114), t179168, uint32_t(5)); }); });
return undefined;
}
// behind 99591
Value w13089(const Call& c) { (void)c;     Value K_79250 = c[0]; 
(void)f3561(K_79250);
(void)f3531(K_79250, undefined);
(void)f3624(K_79250);
(void)f3636(K_79250);
return undefined;
}
// function 100548
Value w13165(const Call& c) { (void)c;   const Value k2_79543 = c.fn->held_()[0]; const Value ox2_79541 = c.fn->held_()[1]; const Value m4_79540 = c.fn->held_()[2]; const Value oy2_79542 = c.fn->held_()[3]; const Value k22_79544 = c.fn->held_()[4];  const Value t180117 = listOf(c[0]); Value x_79545 = element(t180117, 0.0); Value y_79546 = element(t180117, 1.0); Value dx_79547 = element(t180117, 2.0); Value dy_79548 = element(t180117, 3.0); Value r0_79549 = element(t180117, 4.0); Value r12_79550 = element(t180117, 5.0); Value col_79551 = element(t180117, 6.0); Value al_79552 = element(t180117, 7.0); 
return listed({Value((((num(x_79545) / num(k2_79543)) - num(ox2_79541)) / num(m4_79540))), Value(((num(oy2_79542) - (num(y_79546) / num(k22_79544))) / num(m4_79540))), Value(((num(dx_79547) / num(k2_79543)) / num(m4_79540))), Value((((-num(dy_79548)) / num(k22_79544)) / num(m4_79540))), Value(((num(r0_79549) / num(k2_79543)) / num(m4_79540))), Value(((num(r12_79550) / num(k2_79543)) / num(m4_79540))), col_79551, al_79552});
}
// sizeOf 100719
Value w13187(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_79630 = c[0]; 
Value S37_79631 = get(self, NM(3089), SITE(118803)); double most_79632 = (truthy(({ const Value t180267 = G.SMALL5_3194; ({ const Value t180268[] = {name_79630}; invoke(t180267, NM(57), SITE(118804), t180268, uint32_t(1)); }); })) ? 0.46 : 0.74); Value T4_79633 = ({ const Value t180270 = self; Value t180269 = get(t180270, NM(3090), SITE(118805)); if (!truthy(t180269)) { t180269 = construct(global(NM(396), SITE(118807)), nullptr, uint32_t(0)); set(t180270, NM(3090), t180269, SITE(118806)); } t180269; });
if (!truthy(S37_79631)) {
return Value(most_79632);
}
Value v_79634 = ({ const Value t180271 = T4_79633; ({ const Value t180272[] = {name_79630}; invoke(t180271, NM(176), SITE(118808), t180272, uint32_t(1)); }); });
if (({ Value t180273 = v_79634; equal(t180273, ({ 0.0; undefined; })); })) {
{
Box* w_79635 = box(Value(0.1)); Box* h4_79636 = box(Value(1.0));

(void)f13188(element(S37_79631, name_79630), w_79635, h4_79636);
(void)f13188(element(S37_79631, add(name_79630, TX(104))), w_79635, h4_79636);
(void)({ const Value t180274 = T4_79633; ({ const Value t180275[] = {name_79630, (v_79634 = Value(({ double t180276 = (0.455 / num(w_79635->v)); Jmin(Jmin(most_79632, t180276), (0.955 / num(h4_79636->v))); })))}; invoke(t180274, NM(179), SITE(118809), t180275, uint32_t(2)); }); });
}
}
return v_79634;
}
// face 102783
Value w13289(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_80127 = c[0]; Value c2_80128 = c[1]; Value t180947 = c[2]; if (t180947.undef()) t180947 = Value(3.0); Value k_80129 = t180947; Value t180948 = c[3]; if (t180948.undef()) t180948 = Value(0.0); Value t_80130 = t180948; 
(void)({ const Value t180949 = get(self, NM(181), SITE(119295)); ({ const Value t180950[] = {made(SHAPE(1941), {p_80127, c2_80128, k_80129, t_80130, get(self, NM(236), SITE(119296)), Value(({ Value t180951 = element(element(p_80127, 0.0), 2.0); Value t180952 = element(element(p_80127, 1.0), 2.0); Value t180953 = element(element(p_80127, 2.0), 2.0); Jmin(Jmin(Jmin(num(t180951), num(t180952)), num(t180953)), num(element(element(p_80127, 3.0), 2.0))); }))})}; invoke(t180949, NM(2), SITE(119297), t180950, uint32_t(1)); }); });
return undefined;
}
// shrine 103206
Value w13338(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80508 = c[0]; Value d_80509 = c[1]; Value t181620 = c[2]; if (t181620.undef()) t181620 = listed({Value(204.0), Value(190.0), Value(160.0)}); Value c2_80510 = t181620; 
(void)({ const Value t181621 = self; ({ const Value t181622[] = {X_80508, d_80509}; invoke(t181621, NM(53), SITE(119621), t181622, uint32_t(2)); }); });
double w_80511 = 2.2; Value t_80512 = listed({Value(168.0), Value(88.0), Value(60.0)});
(void)({ const Value t181623 = self; ({ const Value t181624[] = {Value(((num(X_80508) - w_80511) - 0.5)), add(add(X_80508, Value(w_80511)), Value(0.5)), Value(((num(d_80509) - w_80511) - 0.5)), add(add(d_80509, Value(w_80511)), Value(0.5)), Value(0.0), Value(0.5), ({ const Value t181625[] = {get(G.C2_3305, NM(3103), SITE(119622)), Value(0.92)}; call(G.dim6_3304, undefined, t181625, uint32_t(2)); })}; invoke(t181623, NM(82), SITE(119623), t181624, uint32_t(7)); }); });
(void)({ const Value t181626 = self; ({ const Value t181627[] = {Value((num(X_80508) - w_80511)), add(X_80508, Value(w_80511)), Value((num(d_80509) - w_80511)), add(d_80509, Value(w_80511)), Value(0.5), Value(3.0), c2_80510}; invoke(t181626, NM(82), SITE(119624), t181627, uint32_t(7)); }); });
(void)({ const Value t181628 = self; ({ const Value t181629[] = {Value((num(X_80508) - 0.6)), add(X_80508, Value(0.6)), Value(0.5), Value(2.3), Value(((num(d_80509) - w_80511) - 0.02)), t_80512}; invoke(t181628, NM(341), SITE(119625), t181629, uint32_t(6)); }); });
(void)({ const Value t181630 = self; ({ const Value t181631[] = {Value((num(X_80508) - 0.45)), add(X_80508, Value(0.45)), Value(0.5), Value(2.14), Value(((num(d_80509) - w_80511) - 0.03)), listed({Value(54.0), Value(44.0), Value(40.0)})}; invoke(t181630, NM(341), SITE(119626), t181631, uint32_t(6)); }); });
(void)({ const Value t181632 = self; ({ const Value t181633[] = {Value(((num(X_80508) - w_80511) - 0.02)), Value((num(d_80509) - 0.6)), add(d_80509, Value(0.6)), Value(0.5), Value(2.3), ({ const Value t181634[] = {t_80512, Value(0.85)}; call(G.dim6_3304, undefined, t181634, uint32_t(2)); })}; invoke(t181632, NM(84), SITE(119627), t181633, uint32_t(6)); }); });
(void)({ const Value t181635 = self; ({ const Value t181636[] = {Value(((num(X_80508) - w_80511) - 0.25)), add(add(X_80508, Value(w_80511)), Value(0.25)), Value(((num(d_80509) - w_80511) - 0.25)), add(add(d_80509, Value(w_80511)), Value(0.25)), Value(3.0), Value(3.25), t_80512}; invoke(t181635, NM(82), SITE(119628), t181636, uint32_t(7)); }); });
{ double i_80513 = 0.0;
for (; (i_80513 < 7.0); (i_80513 = (i_80513 + 1.0))) {
{
double u_80514 = (i_80513 / 7.0); double q2_80515 = ((w_80511 * 0.82) * (1.0 - Jpow(u_80514, 1.7))); double y_80516 = (3.25 + (i_80513 * 0.62));
(void)({ const Value t181638 = self; ({ const Value t181639[] = {Value((num(X_80508) - q2_80515)), add(X_80508, Value(q2_80515)), Value((num(d_80509) - q2_80515)), add(d_80509, Value(q2_80515)), Value(y_80516), Value((y_80516 + 0.54)), ({ const Value t181640[] = {c2_80510, Value((truthy(double(i32(i_80513) & i32(1.0))) ? 0.94 : 1.02))}; call(G.dim6_3304, undefined, t181640, uint32_t(2)); })}; invoke(t181638, NM(82), SITE(119629), t181639, uint32_t(7)); }); });
(void)({ const Value t181641 = self; ({ const Value t181642[] = {Value(((num(X_80508) - q2_80515) - 0.08)), add(add(X_80508, Value(q2_80515)), Value(0.08)), Value(((num(d_80509) - q2_80515) - 0.08)), add(add(d_80509, Value(q2_80515)), Value(0.08)), Value((y_80516 + 0.54)), Value((y_80516 + 0.62)), ({ const Value t181643[] = {t_80512, Value(0.96)}; call(G.dim6_3304, undefined, t181643, uint32_t(2)); })}; invoke(t181641, NM(82), SITE(119630), t181642, uint32_t(7)); }); });
}
} }
(void)({ const Value t181644 = self; ({ const Value t181645[] = {X_80508, Value(7.9), d_80509, Value(0.42), listed({Value(198.0), Value(160.0), Value(84.0)}), Value(0.9)}; invoke(t181644, NM(709), SITE(119631), t181645, uint32_t(6)); }); });
(void)({ const Value t181646 = self; ({ const Value t181647[] = {X_80508, d_80509, Value(8.0), Value(10.0), Value(0.06), get(G.C2_3305, NM(621), SITE(119632))}; invoke(t181646, NM(460), SITE(119633), t181647, uint32_t(6)); }); });
(void)({ const Value t181648 = self; ({ const Value t181649[] = {listed({listed({X_80508, Value(9.2), d_80509}), listed({add(X_80508, Value(1.1)), Value(9.5), d_80509}), listed({add(X_80508, Value(1.1)), Value(9.5), d_80509}), listed({X_80508, Value(9.95), d_80509})}), listed({Value(192.0), Value(112.0), Value(56.0)})}; invoke(t181648, NM(644), SITE(119634), t181649, uint32_t(2)); }); });
for (Walk t181650(listed({Value((-1.0)), Value(1.0)})); t181650.next();) { Value e_80517 = t181650.now();
(void)({ const Value t181651 = self; ({ const Value t181652[] = {Value((num(add(X_80508, Value((num(e_80517) * 1.5)))) - 0.16)), add(add(X_80508, Value((num(e_80517) * 1.5))), Value(0.16)), Value(((num(d_80509) - w_80511) - 1.9)), Value(((num(d_80509) - w_80511) - 1.6)), Value(0.0), Value(2.4), ({ const Value t181653[] = {c2_80510, Value(0.95)}; call(G.dim6_3304, undefined, t181653, uint32_t(2)); })}; invoke(t181651, NM(82), SITE(119635), t181652, uint32_t(7)); }); });
}
(void)({ const Value t181654 = self; ({ const Value t181655[] = {Value((num(X_80508) - 1.8)), add(X_80508, Value(1.8)), Value(((num(d_80509) - w_80511) - 1.95)), Value(((num(d_80509) - w_80511) - 1.55)), Value(2.4), Value(2.7), t_80512}; invoke(t181654, NM(82), SITE(119636), t181655, uint32_t(7)); }); });
return undefined;
}
// curb 103679
Value w13394(const Call& c) { Globals& G = *now_; (void)c;     Value K_80883 = c[0]; Value a2_80884 = c[1]; Value b_80885 = c[2]; 
(void)({ const Value t182356 = K_80883; ({ const Value t182357[] = {a2_80884, b_80885, Value(0.0), Value(0.14), Value(0.1), ({ const Value t182358[] = {get(G.C2_3305, NM(3103), SITE(119926)), Value(0.8)}; call(G.dim6_3304, undefined, t182358, uint32_t(2)); })}; invoke(t182356, NM(341), SITE(119927), t182357, uint32_t(6)); }); });
(void)({ const Value t182359 = K_80883; ({ const Value t182360[] = {a2_80884, b_80885, Value(0.1), Value(0.32), Value(0.14), Value(0.14), get(G.C2_3305, NM(3103), SITE(119928))}; invoke(t182359, NM(418), SITE(119929), t182360, uint32_t(7)); }); });
return undefined;
}
// up 103940
Value w13409(const Call& c) { (void)c;      
return TX(8741);
}
// seamOn 104954
Value w13453(const Call& c) { (void)c;     Value f3_81213 = c[0]; 
return Value(Jmin(0.8, Jmax(0.56, (0.52 / num(f3_81213)))));
}
// far 106656
Value w13742(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_82654 = c[0]; 
Value a2_82655 = ({ const Value t185845 = get(get(self, NM(554), SITE(122055)), NM(95), SITE(122056)); !t185845.none() ? t185845 : get(get(self, NM(554), SITE(122057)), NM(77), SITE(122058)); }); Value b_82656 = ({ const Value t185846 = get(get(self, NM(554), SITE(122059)), NM(96), SITE(122060)); !t185846.none() ? t185846 : get(get(self, NM(554), SITE(122061)), NM(75), SITE(122062)); });
return Value((less(s2_82654, a2_82655, 0) ? (num(a2_82655) - num(s2_82654)) : (less(s2_82654, b_82656, 1) ? (num(s2_82654) - num(b_82656)) : 0.0)));
}
// function 110432
Value w13939(const Call& c) { Globals& G = *now_; (void)c;   const Value who4_83390 = c.fn->held_()[0]; const Value gl_83384 = c.fn->held_()[1];   
double w_83391 = 96.0; Value c2_83392 = ({ const Value t187339 = global(NM(5), SITE(123266)); ({ const Value t187340[] = {TX(18)}; invoke(t187339, NM(39), SITE(123267), t187340, uint32_t(1)); }); });
(void)({ const double t187341 = (G.FANS_3283 * w_83391); set(c2_83392, NM(27), Value(t187341), SITE(123268)); t187341; });
(void)({ const double t187342 = ((G.FRAMES_3284 * 2.0) * w_83391); set(c2_83392, NM(40), Value(t187342), SITE(123269)); t187342; });
(void)({ Value t187345 = ({ const Value t187343 = c2_83392; ({ const Value t187344[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t187343, NM(41), SITE(123270), t187344, uint32_t(2)); }); }); f3814(t187345, w_83391, Value(function(w13940, "", 1, {}, 2)), who4_83390); });
Value t_83393 = ({ const Value t187346 = gl_83384; ({ const Value t187347[] = {get(c2_83392, NM(27), SITE(123271)), get(c2_83392, NM(40), SITE(123272))}; invoke(t187346, NM(1321), SITE(123273), t187347, uint32_t(2)); }); });
(void)({ const Value t187348 = gl_83384; ({ const Value t187349[] = {t_83393, c2_83392}; invoke(t187348, NM(161), SITE(123274), t187349, uint32_t(2)); }); });
return t_83393;
}
// w 111281
double f14109(Value X_84209, Value q2_84203) { Globals& G = *now_; 
return ({ Value t188997 = get(G.BAY_970, NM(299), SITE(124743)); (num(t188997) * ({ Value t188996 = ({ const Value t188992[] = {X_84209, get(q2_84203, NM(95), SITE(124744)), ({ Value t188993 = get(q2_84203, NM(95), SITE(124745)); add(t188993, get(G.BAY_970, NM(336), SITE(124746))); })}; call(G.ease_223, undefined, t188992, uint32_t(3)); }); Jmin(num(t188996), (1.0 - num(({ const Value t188994[] = {X_84209, Value(({ Value t188995 = get(q2_84203, NM(96), SITE(124747)); (num(t188995) - num(get(G.BAY_970, NM(336), SITE(124748)))); })), get(q2_84203, NM(96), SITE(124749))}; call(G.ease_223, undefined, t188994, uint32_t(3)); })))); })); });
}
// function 111316
Value w14121(const Call& c) { (void)c;   const Value X_84264 = c.fn->held_()[0];  Value q3_84291 = c[0]; 
return Value((less(X_84264, add(get(q3_84291, NM(77), SITE(124866)), Value(60.0)), 1) && less(X_84264, Value((num(get(q3_84291, NM(75), SITE(124867))) - 60.0)), 0)));
}
// move 112386
Value w14241(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_85133 = c[0]; Value ds_85134 = c[1]; Value dt_85135 = c[2]; Value a2_85136 = c[3]; 
double z_85137 = Jmax(600.0, (num(get(e_85133, NM(108), SITE(127010))) - num(ds_85134))); Value d_85138 = ({ const Value t190999[] = {Value((num(get(e_85133, NM(1385), SITE(127011))) - num(a2_85136)))}; call(G.wrap_3590, undefined, t190999, uint32_t(1)); });
if ((std::fabs(num(d_85138)) < 1.45)) {
(void)({ const Value t191000 = e_85133; const Value t191002 = get(t191000, NM(1385), SITE(127012)); const Value t191003 = add(t191002, Value((num(d_85138) * ((num(get(e_85133, NM(108), SITE(127013))) / z_85137) - 1.0)))); set(t191000, NM(1385), t191003, SITE(127014)); t191003; });
}
(void)({ const Value t191004 = e_85133; const Value t191006 = get(t191004, NM(1385), SITE(127015)); const double t191007 = (num(t191006) - ((num(({ const Value t191011 = ({ Value t191009; t191009 = ({ const Value t191010 = get(self, NM(1256), SITE(127016)); if (t191010.none()) goto L191008; element(t191010, 0.0); }); L191008: t191009; }); truthy(t191011) ? t191011 : Value(0.0); })) * num(dt_85135)) / z_85137)); set(t191004, NM(1385), Value(t191007), SITE(127017)); t191007; });
(void)({ const double t191012 = z_85137; set(e_85133, NM(108), Value(t191012), SITE(127018)); t191012; });
(void)({ const Value t191013 = e_85133; const Value t191015 = get(t191013, NM(77), SITE(127019)); const Value t191016 = add(t191015, ds_85134); set(t191013, NM(77), t191016, SITE(127020)); t191016; });
return undefined;
}
// box 112640
Value w14282(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_85314 = c[0]; 
Value q2_85315 = ({ const Value t191465 = G.boxes2_3602; ({ const Value t191466[] = {d_85314}; invoke(t191465, NM(176), SITE(127407), t191466, uint32_t(1)); }); });
if (({ Value t191467 = q2_85315; !equal(t191467, ({ 0.0; undefined; })); })) {
return q2_85315;
}
double W8_85316 = 170.0; double H6_85317 = 220.0; Value k_85318 = ({ const Value t191473 = ({ Value t191468 = G.probe2_3601; if (!truthy(t191468)) { t191468 = ({ const Value t191469 = Value(function(w14283, "", 1, {Value(W8_85316), Value(H6_85317)}, 2)); ({ const Value t191470[] = {({ const Value t191471 = global(NM(5), SITE(127408)); ({ const Value t191472[] = {TX(18)}; invoke(t191471, NM(39), SITE(127409), t191472, uint32_t(1)); }); })}; call(t191469, undefined, t191470, uint32_t(1)); }); }); G.probe2_3601 = t191468; } t191468; }); set(self, NM(738), t191473, SITE(127410)); t191473; });
(void)({ const Value t191474 = k_85318; ({ const Value t191475[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t191474, NM(1039), SITE(127411), t191475, uint32_t(6)); }); });
(void)({ const Value t191476 = k_85318; ({ const Value t191477[] = {Value(0.0), Value(0.0), Value(W8_85316), Value(H6_85317)}; invoke(t191476, NM(1770), SITE(127412), t191477, uint32_t(4)); }); });
(void)({ const Value t191478 = k_85318; ({ const Value t191479[] = {Value(0.5), Value(0.0), Value(0.0), Value(0.5), Value((W8_85316 / 2.0)), Value(0.0)}; invoke(t191478, NM(1039), SITE(127413), t191479, uint32_t(6)); }); });
(void)({ const Value t191480 = TX(1357); set(k_85318, NM(25), t191480, SITE(127414)); t191480; });
(void)({ const Value t191481 = k_85318; ({ const Value t191482[] = {element(({ const Value t191483[] = {d_85314}; call(G.path3_3603, undefined, t191483, uint32_t(1)); }), 0.0)}; invoke(t191481, NM(161), SITE(127415), t191482, uint32_t(1)); }); });
Value e_85319 = get(({ const Value t191484 = k_85318; ({ const Value t191485[] = {Value(0.0), Value(0.0), Value(W8_85316), Value(H6_85317)}; invoke(t191484, NM(1040), SITE(127416), t191485, uint32_t(4)); }); }), NM(629), SITE(127417));
double x02_85320 = W8_85316; double x12_85321 = (-1.0); double y02_85322 = H6_85317; double y12_85323 = (-1.0);
{ double y_85325 = 0.0;
for (; (y_85325 < H6_85317); (y_85325 = (y_85325 + 1.0))) {
{ double x_85326 = 0.0;
for (; (x_85326 < W8_85316); (x_85326 = (x_85326 + 1.0))) {
if (less(element(e_85319, ((({ double t191488 = (y_85325 * W8_85316); (t191488 + x_85326); }) * 4.0) + 3.0)), Value(60.0), 1)) {
{
if (({ double t191489 = x_85326; (t191489 < x02_85320); })) {
(void)(x02_85320 = x_85326);
}
if (({ double t191490 = x_85326; (t191490 > x12_85321); })) {
(void)(x12_85321 = x_85326);
}
if (({ double t191491 = y_85325; (t191491 < y02_85322); })) {
(void)(y02_85322 = y_85325);
}
if (({ double t191492 = y_85325; (t191492 > y12_85323); })) {
(void)(y12_85323 = y_85325);
}
}
}
} }
} }
(void)(q2_85315 = ((x12_85321 < 0.0) ? null : listed({Value(((x02_85320 - (W8_85316 / 2.0)) * 2.0)), Value((y02_85322 * 2.0)), Value((((x12_85321 + 1.0) - (W8_85316 / 2.0)) * 2.0)), Value(((y12_85323 + 1.0) * 2.0))})));
(void)({ const Value t191493 = G.boxes2_3602; ({ const Value t191494[] = {d_85314, q2_85315}; invoke(t191493, NM(179), SITE(127418), t191494, uint32_t(2)); }); });
return q2_85315;
}
// c2 113890
Value f14313(Value a2_85445, Value b_85446, double t_85447) { Globals& G = *now_; 
return ({ const Value t191628[] = {({ const Value t191629[] = {a2_85445, b_85446, Value(t_85447)}; call(G.I_3623, undefined, t191629, uint32_t(3)); })}; call(G.N4_3622, undefined, t191628, uint32_t(1)); });
}
// lid 114518
Value w14358(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85574 = c[0]; 
(void)({ const Value t192110[] = {P14_85574, G.WAGON_3655, ({ const Value t192111 = get(get(P14_85574, NM(112), SITE(127610)), NM(564), SITE(127611)); truthy(t192111) ? t192111 : TX(274); })}; call(G.livery_3658, undefined, t192110, uint32_t(3)); });
return undefined;
}
// lid 114869
Value w14386(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85645 = c[0]; 
(void)({ const Value t192428 = P14_85645; ({ const Value t192429[] = {({ const Value t192430[] = {Value((-115.0)), Value(112.0), Value(115.0), Value(130.0)}; call(G.bx_3625, undefined, t192430, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t192428, NM(181), SITE(127704), t192429, uint32_t(3)); }); });
(void)({ const Value t192431 = P14_85645; ({ const Value t192432[] = {({ const Value t192433[] = {Value((-115.0)), Value(134.0), Value(115.0), Value(137.0)}; call(G.bx_3625, undefined, t192433, uint32_t(4)); }), TX(2562), Value(0.6)}; invoke(t192431, NM(181), SITE(127705), t192432, uint32_t(3)); }); });
return undefined;
}
// back 115706
Value w14447(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85790 = c[0]; 
(void)({ const Value t193485 = P14_85790; ({ const Value t193486[] = {({ const Value t193487[] = {Value((-46.0)), Value(262.0), Value(46.0), Value(284.0), Value(3.0)}; call(G.bx_3625, undefined, t193487, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t193485, NM(181), SITE(127995), t193486, uint32_t(2)); }); });
(void)({ const Value t193488 = P14_85790; ({ const Value t193489[] = {({ const Value t193490[] = {Value((-40.0)), Value(266.0), Value(40.0), Value(280.0), Value(2.0)}; call(G.bx_3625, undefined, t193490, uint32_t(5)); }), listed({Value(190.0), Value(110.0), Value(40.0)}), Value(0.35)}; invoke(t193488, NM(181), SITE(127996), t193489, uint32_t(3)); }); });
(void)({ const Value t193491[] = {P14_85790, ({ const Value t193492[] = {Value((-84.0)), Value(190.0), Value(84.0), Value(252.0), Value(9.0)}; call(G.bx_3625, undefined, t193492, uint32_t(5)); }), Value(190.0), Value(252.0), Value(3.0)}; call(G.one6_3668, undefined, t193491, uint32_t(5)); });
(void)({ const Value t193493[] = {P14_85790, ({ const Value t193494[] = {Value((-84.0)), Value(190.0), Value(84.0), Value(252.0), Value(9.0)}; call(G.bx_3625, undefined, t193494, uint32_t(5)); }), Value(function(w14448, "", 0, {P14_85790}, 2))}; call(G.inside9_3632, undefined, t193493, uint32_t(3)); });
(void)({ const Value t193495 = P14_85790; ({ const Value t193496[] = {({ const Value t193497[] = {Value((-88.0)), Value(58.0), Value(88.0), Value(176.0), Value(4.0)}; call(G.bx_3625, undefined, t193497, uint32_t(5)); }), Value(0.8), TX(2505), Value(0.6)}; invoke(t193495, NM(183), SITE(127997), t193496, uint32_t(4)); }); });
(void)({ const Value t193498[] = {P14_85790, Value((-80.0)), Value((-34.0)), Value(62.0), Value(100.0), Value(7.0)}; call(G.vents2_3688, undefined, t193498, uint32_t(6)); });
(void)({ const Value t193499 = P14_85790; ({ const Value t193500[] = {({ const Value t193501[] = {Value((-8.0)), Value(170.0), Value(8.0), Value(173.0), Value(1.0)}; call(G.bx_3625, undefined, t193501, uint32_t(5)); }), TX(2510)}; invoke(t193499, NM(181), SITE(127998), t193500, uint32_t(2)); }); });
(void)({ const Value t193502[] = {P14_85790, listed({listed({Value(66.0), Value(118.0)}), listed({Value(118.0), Value(118.0)}), listed({Value(118.0), Value(134.0)}), listed({Value(66.0), Value(134.0)})}), TX(8948), Value(false), Value(1.0), TX(2510)}; call(G.lam_6667, undefined, t193502, uint32_t(6)); });
(void)({ const Value t193503 = P14_85790; ({ const Value t193504[] = {Value(44.0), Value(84.0), Value(44.0), Value(22.0)}; invoke(t193503, NM(573), SITE(127999), t193504, uint32_t(4)); }); });
(void)({ const Value t193505 = P14_85790; ({ const Value t193506[] = {({ const Value t193507[] = {Value(22.8), Value(73.8), Value(65.2), Value(94.2), Value(1.0)}; call(G.bx_3625, undefined, t193507, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t193505, NM(181), SITE(128000), t193506, uint32_t(2)); }); });
(void)({ const Value t193508[] = {P14_85790, Value(38.0), Value(58.0), TX(2510), Value(123.0), Value(114.0), Value(0.0)}; call(G.bump2_6670, undefined, t193508, uint32_t(7)); });
(void)({ const Value t193509 = P14_85790; ({ const Value t193510[] = {({ const Value t193511[] = {Value(94.0), Value(288.0), Value(102.0), Value(292.0), Value(1.0)}; call(G.bx_3625, undefined, t193511, uint32_t(5)); }), TX(45)}; invoke(t193509, NM(96), SITE(128001), t193510, uint32_t(2)); }); });
(void)({ const Value t193512 = P14_85790; ({ const Value t193513[] = {TX(1421), ({ const Value t193514[] = {Value((-14.0)), Value(178.0), Value(14.0), Value(181.6), Value(1.0)}; call(G.bx_3625, undefined, t193514, uint32_t(5)); })}; invoke(t193512, NM(257), SITE(128002), t193513, uint32_t(2)); }); });
(void)({ const Value t193515[] = {P14_85790, Value((-92.0)), Value(35.0), Value(5.0)}; call(G.pipe2_3640, undefined, t193515, uint32_t(4)); });
return undefined;
}
// nose 116494
Value w14508(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85908 = c[0]; 
(void)f4599(P14_85908, made(SHAPE(2059), {Value(125.0), Value(38.0), Value(380.0), Value(0.0), listed({Value(214.0), Value(110.0), Value(300.0), Value(106.0), Value(9.0), Value((-1.5)), Value(1.5)}), listed({Value(112.0), Value(188.0), Value(78.0), Value(88.0), Value(5.0)}), listed({Value(38.0), Value(104.0), TX(1446)}), Value(function(w14509, "lamps", 1, {}, 0)), Value(1.0)}));
(void)({ const Value t194157 = P14_85908; ({ const Value t194158[] = {TX(8980), Value(0.7), TX(2505), Value(0.6)}; invoke(t194157, NM(1804), SITE(128178), t194158, uint32_t(4)); }); });
(void)({ const Value t194159 = P14_85908; ({ const Value t194160[] = {TX(8981), Value(0.7), TX(2505), Value(0.6)}; invoke(t194159, NM(183), SITE(128179), t194160, uint32_t(4)); }); });
(void)({ const Value t194161 = P14_85908; ({ const Value t194162[] = {({ const Value t194163[] = {Value(316.0), Value(106.0), Value(366.0), Value(96.0), Value(16.0), Value(0.0), Value(2.0)}; call(G.pan2_3627, undefined, t194163, uint32_t(7)); }), Value(314.0), Value(368.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.4), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t194161, NM(236), SITE(128180), t194162, uint32_t(4)); }); });
(void)({ const Value t194164 = P14_85908; ({ const Value t194165[] = {({ const Value t194166[] = {Value(316.0), Value(106.0), Value(366.0), Value(96.0), Value(16.0), Value(0.0), Value(2.0)}; call(G.pan2_3627, undefined, t194166, uint32_t(7)); }), Value(0.5), TX(2505), Value(0.5)}; invoke(t194164, NM(183), SITE(128181), t194165, uint32_t(4)); }); });
for (Walk t194167(listed({Value(82.0), Value(100.0)})); t194167.next();) { Value x_85910 = t194167.now();
(void)({ const Value t194168 = P14_85908; ({ const Value t194169[] = {({ const Value t194170[] = {Value((num(x_85910) - 5.0)), Value(370.0), add(x_85910, Value(5.0)), Value(374.0), Value(1.4)}; call(G.bx_3625, undefined, t194170, uint32_t(5)); }), TX(1426)}; invoke(t194168, NM(96), SITE(128182), t194169, uint32_t(2)); }); });
}
(void)({ const Value t194171 = P14_85908; ({ const Value t194172[] = {({ const Value t194173[] = {Value(26.0), Value(340.0), Value(46.0), Value(350.0), Value(4.0)}; call(G.bx_3625, undefined, t194173, uint32_t(5)); }), TX(1424), Value(0.6)}; invoke(t194171, NM(96), SITE(128183), t194172, uint32_t(3)); }); });
(void)({ const Value t194174 = P14_85908; ({ const Value t194175[] = {({ const Value t194176[] = {Value(28.0), Value(342.0), Value(44.0), Value(348.0), Value(3.0)}; call(G.bx_3625, undefined, t194176, uint32_t(5)); }), TX(1596), Value(0.7)}; invoke(t194174, NM(96), SITE(128184), t194175, uint32_t(3)); }); });
for (Walk t194177(listed({Value(52.0), Value(82.0)})); t194177.next();) { Value y_85911 = t194177.now();
(void)({ const Value t194178 = P14_85908; ({ const Value t194179[] = {({ const Value t194180[] = {Value(119.0), y_85911, Value(125.0), add(y_85911, Value(5.0)), Value(1.0)}; call(G.bx_3625, undefined, t194180, uint32_t(5)); }), TX(1424), Value(0.7)}; invoke(t194178, NM(96), SITE(128185), t194179, uint32_t(3)); }); });
}
return undefined;
}
// lamps 116495
Value w14509(const Call& c) { Globals& G = *now_; (void)c;     Value P15_85909 = c[0]; 
(void)({ const Value t194182 = ({ const Value t194181[] = {Value(68.0), Value(118.0), Value(66.0), Value(90.0), Value(5.0)}; call(G.pair2_3710, undefined, t194181, uint32_t(5)); }); ({ const Value t194183[] = {P15_85909}; call(t194182, undefined, t194183, uint32_t(1)); }); });
(void)({ const Value t194184[] = {P15_85909, ({ const Value t194185[] = {Value(50.0), Value(46.0), Value(88.0), Value(52.0), Value(5.0)}; call(G.pan2_3627, undefined, t194185, uint32_t(5)); }), Value(50.0), Value(88.0)}; call(G.hole2_3650, undefined, t194184, uint32_t(4)); });
(void)({ const Value t194186[] = {P15_85909, Value(54.0), Value(86.0), Value(3.0), Value(44.0), Value(49.0), TX(2532), Value(0.5), Value(1.4)}; call(G.slats_3649, undefined, t194186, uint32_t(9)); });
(void)({ const Value t194187 = P15_85909; ({ const Value t194188[] = {({ const Value t194189[] = {Value(84.0), Value(50.0), Value(6.4)}; call(G.ov_3626, undefined, t194189, uint32_t(3)); }), TX(1424)}; invoke(t194187, NM(96), SITE(128186), t194188, uint32_t(2)); }); });
(void)f4575(P15_85909, 84.0, 50.0, 4.6);
return undefined;
}
// nose 117058
Value w14552(const Call& c) { (void)c;     Value P14_86027 = c[0]; 
(void)f4604(P14_86027, TX(1446), made(SHAPE(2071), {Value(304.0)}));
return undefined;
}
// back 118622
Value w14669(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86335 = c[0]; 
Value d_86336 = ({ const Value t196677[] = {Value((-19.0)), Value(32.0), Value(19.0), Value(57.0), Value(4.0)}; call(G.bx_3625, undefined, t196677, uint32_t(5)); });
(void)({ const Value t196678 = P14_86335; ({ const Value t196679[] = {d_86336, Value(0.7), TX(2505), Value(0.8)}; invoke(t196678, NM(183), SITE(128996), t196679, uint32_t(4)); }); });
(void)({ const Value t196680 = P14_86335; ({ const Value t196681[] = {({ const Value t196682[] = {Value((-6.0)), Value(51.0), Value(6.0), Value(54.0), Value(1.0)}; call(G.bx_3625, undefined, t196682, uint32_t(5)); }), TX(2510)}; invoke(t196680, NM(181), SITE(128997), t196681, uint32_t(2)); }); });
(void)({ const Value t196683[] = {P14_86335, TX(46), ({ const Value t196684[] = {Value(12.0), Value(25.0), Value(22.0), Value(28.6), Value(1.4)}; call(G.bx_3625, undefined, t196684, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196683, uint32_t(3)); });
(void)({ const Value t196685[] = {P14_86335, TX(1857), ({ const Value t196686[] = {Value(23.0), Value(36.0), Value(25.4), Value(44.0), Value(1.0)}; call(G.bx_3625, undefined, t196686, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196685, uint32_t(3)); });
return undefined;
}
// back 118765
Value w14683(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86362 = c[0]; 
Value e_86363 = ({ const Value t196832[] = {Value(0.0), Value(219.0), Value(96.0), Value(88.0)}; call(G.ov_3626, undefined, t196832, uint32_t(4)); });
(void)({ const Value t196833 = P14_86362; ({ const Value t196834[] = {e_86363, Value(0.9), TX(2505), Value(0.6)}; invoke(t196833, NM(183), SITE(129040), t196834, uint32_t(4)); }); });
(void)({ const Value t196835 = P14_86362; ({ const Value t196836[] = {e_86363, Value(131.0), Value(307.0), listed({listed({Value(0.0), TX(1424), Value(0.28)}), listed({Value(0.45), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.28)})})}; invoke(t196835, NM(236), SITE(129041), t196836, uint32_t(4)); }); });
(void)({ const Value t196837[] = {P14_86362, Value(50.0), Value(78.0), Value(104.0), Value(326.0), Value(9.0)}; call(G.rungs_3669, undefined, t196837, uint32_t(6)); });
Value m3_86364 = ({ const Value t196838[] = {Value((-34.0)), Value(120.0), Value(34.0), Value(160.0), Value(6.0)}; call(G.bx_3625, undefined, t196838, uint32_t(5)); });
(void)({ const Value t196839 = P14_86362; ({ const Value t196840[] = {m3_86364, TX(2531)}; invoke(t196839, NM(181), SITE(129042), t196840, uint32_t(2)); }); });
(void)({ const Value t196841 = P14_86362; ({ const Value t196842[] = {m3_86364, Value(120.0), Value(160.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t196841, NM(236), SITE(129043), t196842, uint32_t(4)); }); });
(void)({ const Value t196843 = P14_86362; ({ const Value t196844[] = {m3_86364, Value(0.7), TX(1424), Value(0.7)}; invoke(t196843, NM(183), SITE(129044), t196844, uint32_t(4)); }); });
for (Walk t196845(listed({Value((-17.0)), Value(17.0)})); t196845.next();) { Value x_86365 = t196845.now();
{
(void)({ const Value t196846 = P14_86362; ({ const Value t196847[] = {({ const Value t196848[] = {x_86365, Value(140.0), Value(11.0)}; call(G.ov_3626, undefined, t196848, uint32_t(3)); }), TX(2532)}; invoke(t196846, NM(181), SITE(129045), t196847, uint32_t(2)); }); });
(void)({ const Value t196849 = P14_86362; ({ const Value t196850[] = {({ const Value t196851[] = {x_86365, Value(140.0), Value(11.0)}; call(G.ov_3626, undefined, t196851, uint32_t(3)); }), Value(1.4), TX(1424), Value(0.7)}; invoke(t196849, NM(183), SITE(129046), t196850, uint32_t(4)); }); });
(void)({ const Value t196852 = P14_86362; ({ const Value t196853[] = {({ const Value t196854[] = {x_86365, Value(140.0), Value(4.0)}; call(G.ov_3626, undefined, t196854, uint32_t(3)); }), TX(1424)}; invoke(t196852, NM(181), SITE(129047), t196853, uint32_t(2)); }); });
}
}
(void)({ const Value t196855[] = {P14_86362, Value((-112.0)), Value(84.0), Value(112.0), Value(120.0)}; call(G.dust_3747, undefined, t196855, uint32_t(5)); });
(void)({ const Value t196856[] = {P14_86362, Value(112.0), Value(84.0)}; call(G.moontail_3745, undefined, t196856, uint32_t(3)); });
(void)({ const Value t196857 = P14_86362; ({ const Value t196858[] = {TX(1421), ({ const Value t196859[] = {Value((-20.0)), Value(310.0), Value(20.0), Value(314.0), Value(1.6)}; call(G.bx_3625, undefined, t196859, uint32_t(5)); })}; invoke(t196857, NM(257), SITE(129048), t196858, uint32_t(2)); }); });
return undefined;
}
// draw 122317
Value w14842(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87300 = c[0]; 
Value c2_87301 = listed({Value(34.0), Value(37.0), Value(40.0)});
(void)({ const Value t204011 = P14_87300; ({ const Value t204012[] = {({ const Value t204013[] = {TX(10543)}; call(G.half2_3779, undefined, t204013, uint32_t(1)); }), Value((-10.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t204011, NM(236), SITE(131484), t204012, uint32_t(4)); }); });
(void)({ const Value t204014 = P14_87300; ({ const Value t204015[] = {({ const Value t204016[] = {TX(10544)}; call(G.run4_3782, undefined, t204016, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.6)}; invoke(t204014, NM(1804), SITE(131485), t204015, uint32_t(4)); }); });
for (Walk t204017(listed({Value((-1.0)), Value(1.0)})); t204017.next();) { Value k_87302 = t204017.now();
{
Value q2_87303 = ({ const Value t204018[] = {Value(((num(k_87302) * 12.6) - 1.6)), Value((-4.0)), Value(3.2), Value(7.0), Value(1.4)}; call(G.box6_3784, undefined, t204018, uint32_t(5)); });
(void)({ const Value t204019 = P14_87300; ({ const Value t204020[] = {q2_87303, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t204019, NM(181), SITE(131486), t204020, uint32_t(2)); }); });
(void)({ const Value t204021 = P14_87300; ({ const Value t204022[] = {q2_87303, Value(0.3), TX(2532), Value(0.5)}; invoke(t204021, NM(183), SITE(131487), t204022, uint32_t(4)); }); });
(void)({ const Value t204023 = P14_87300; ({ const Value t204024[] = {({ const Value t204025[] = {Value((num(k_87302) * 12.6)), Value(1.4), Value(0.9)}; call(G.ov2_3783, undefined, t204025, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t204023, NM(181), SITE(131488), t204024, uint32_t(2)); }); });
(void)({ const Value t204026 = P14_87300; ({ const Value t204027[] = {({ const Value t204028[] = {Value((num(k_87302) * 12.6)), Value((-2.2)), Value(0.9)}; call(G.ov2_3783, undefined, t204028, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t204026, NM(181), SITE(131489), t204027, uint32_t(2)); }); });
}
}
(void)({ const Value t204029[] = {P14_87300, Value(19.0), Value(2.9), c2_87301}; call(G.rim2_3790, undefined, t204029, uint32_t(4)); });
(void)({ const Value t204030 = P14_87300; ({ const Value t204031[] = {({ const Value t204032[] = {Value(0.0), Value((-0.8)), Value(6.6)}; call(G.ov2_3783, undefined, t204032, uint32_t(3)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t204030, NM(183), SITE(131490), t204031, uint32_t(4)); }); });
(void)({ const Value t204033 = P14_87300; ({ const Value t204034[] = {({ const Value t204035[] = {Value(0.0), Value((-0.8)), Value(6.2)}; call(G.ov2_3783, undefined, t204035, uint32_t(3)); }), Value((-7.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(1.0), listed({Value(62.0), Value(66.0), Value(70.0)})})})}; invoke(t204033, NM(236), SITE(131491), t204034, uint32_t(4)); }); });
return undefined;
}
// s2 126045
Value f15009(Value d_88180, Value P14_88177, Value c2_88178) { 
(void)({ const Value t210681 = P14_88177; ({ const Value t210682[] = {d_88180, c2_88178}; invoke(t210681, NM(96), SITE(133972), t210682, uint32_t(2)); }); });
(void)({ const Value t210683 = P14_88177; ({ const Value t210684[] = {d_88180, Value(0.35), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t210683, NM(1804), SITE(133973), t210684, uint32_t(4)); }); });
return undefined;
}
// bonnet 127260
Value w15060(const Call& c) { (void)c;     Value P14_88513 = c[0]; 
Value N8_88514 = TX(12266);
(void)({ const Value t212652 = P14_88513; ({ const Value t212653[] = {N8_88514, Value((-21.0)), Value((-9.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.55), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t212652, NM(236), SITE(134752), t212653, uint32_t(4)); }); });
(void)({ const Value t212654 = P14_88513; ({ const Value t212655[] = {TX(12267), Value(0.4), TX(2505), Value(0.6)}; invoke(t212654, NM(183), SITE(134753), t212655, uint32_t(4)); }); });
Value H6_88515 = TX(12268);
(void)({ const Value t212656 = P14_88513; ({ const Value t212657[] = {H6_88515, Value((-18.0)), Value((-7.8)), listed({listed({Value(0.0), TX(1446)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t212656, NM(236), SITE(134754), t212657, uint32_t(4)); }); });
(void)({ const Value t212658 = P14_88513; ({ const Value t212659[] = {TX(12269), Value(0.35), TX(2505), Value(0.4)}; invoke(t212658, NM(183), SITE(134755), t212659, uint32_t(4)); }); });
(void)({ const Value t212660 = P14_88513; ({ const Value t212661[] = {TX(12270), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t212660, NM(181), SITE(134756), t212661, uint32_t(2)); }); });
{ double x_88516 = 16.0;
for (; (x_88516 < 37.0); (void)(x_88516 = (x_88516 + 1.6))) {
(void)({ const Value t212663 = P14_88513; ({ const Value t212664[] = {glue({TX(1643), Value(x_88516), TX(12271), Value((26.0 + ((x_88516 - 26.0) * 0.8))), TX(12272)}), Value(0.3), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.5)}; invoke(t212663, NM(183), SITE(134757), t212664, uint32_t(4)); }); });
} }
(void)({ const Value t212665 = P14_88513; ({ const Value t212666[] = {TX(12273), TX(1424), Value(0.85)}; invoke(t212665, NM(181), SITE(134758), t212666, uint32_t(3)); }); });
(void)({ const Value t212667 = P14_88513; ({ const Value t212668[] = {TX(12274), Value(0.9), TX(1424), Value(0.95)}; invoke(t212667, NM(183), SITE(134759), t212668, uint32_t(4)); }); });
return undefined;
}
// p 127545
Value f15069(Value r_88597, double t_88598, double c2_88593, double s2_88594) { 
return glue({({ const Value t213221 = Value(((num(r_88597) * c2_88593) - (t_88598 * s2_88594))); ({ const Value t213222[] = {Value(2.0)}; invoke(t213221, NM(174), SITE(134970), t213222, uint32_t(1)); }); }), TX(1), ({ const Value t213223 = Value(((num(r_88597) * s2_88594) + (t_88598 * c2_88593))); ({ const Value t213224[] = {Value(2.0)}; invoke(t213223, NM(174), SITE(134971), t213224, uint32_t(1)); }); })});
}
// front 128082
Value w15083(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88737 = c[0]; 
Value D9_88738 = ({ const Value t214129[] = {G.F42_3913}; call(G.sym_3830, undefined, t214129, uint32_t(1)); });
(void)({ const Value t214130 = P14_88737; ({ const Value t214131[] = {Value(78.6), Value(32.2), Value(23.5)}; invoke(t214130, NM(539), SITE(135328), t214131, uint32_t(3)); }); });
(void)({ const Value t214132 = P14_88737; ({ const Value t214133[] = {TX(12547), TX(1446)}; invoke(t214132, NM(96), SITE(135329), t214133, uint32_t(2)); }); });
(void)({ const Value t214134 = P14_88737; ({ const Value t214135[] = {TX(12547), Value(66.0), Value(93.0), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t214134, NM(1805), SITE(135330), t214135, uint32_t(4)); }); });
(void)({ const Value t214136[] = {P14_88737, Value(126.0), Value(12.0), Value(20.0)}; call(G.under7_3836, undefined, t214136, uint32_t(4)); });
(void)({ const Value t214137 = P14_88737; ({ const Value t214138[] = {D9_88738}; invoke(t214137, NM(181), SITE(135331), t214138, uint32_t(1)); }); });
(void)({ const Value t214139[] = {P14_88737, D9_88738, Value(91.0), Value(13.0), Value(113.6)}; call(G.round11_3834, undefined, t214139, uint32_t(5)); });
Value W8_88739 = TX(12548);
(void)({ const Value t214140[] = {P14_88737, W8_88739, TX(12549), Value(72.0), Value(109.0), listed({listed({Value(0.0), Value(90.0), Value(19.0), Value(13.0)})})}; call(G.pane6_3837, undefined, t214140, uint32_t(6)); });
(void)({ const Value t214141 = P14_88737; ({ const Value t214142[] = {W8_88739, Value(0.5), TX(2510), Value(0.9)}; invoke(t214141, NM(183), SITE(135332), t214142, uint32_t(4)); }); });
Value R3_88740 = TX(12550);
(void)({ const Value t214143 = P14_88737; ({ const Value t214144[] = {R3_88740}; invoke(t214143, NM(181), SITE(135333), t214144, uint32_t(1)); }); });
(void)({ const Value t214145 = P14_88737; ({ const Value t214146[] = {R3_88740, Value(108.0), Value(114.4), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t214145, NM(236), SITE(135334), t214146, uint32_t(4)); }); });
(void)({ const Value t214147 = P14_88737; ({ const Value t214148[] = {TX(12551), TX(1424)}; invoke(t214147, NM(181), SITE(135335), t214148, uint32_t(2)); }); });
(void)({ const Value t214149 = P14_88737; ({ const Value t214150[] = {R3_88740, Value(0.4), TX(2505), Value(0.6)}; invoke(t214149, NM(183), SITE(135336), t214150, uint32_t(4)); }); });
(void)({ const Value t214151 = P14_88737; ({ const Value t214152[] = {TX(12552), Value(1.5), TX(1424), Value(1.0)}; invoke(t214151, NM(183), SITE(135337), t214152, uint32_t(4)); }); });
(void)({ const Value t214153 = P14_88737; ({ const Value t214154[] = {TX(12553), Value(0.5), TX(2532), Value(0.7)}; invoke(t214153, NM(183), SITE(135338), t214154, uint32_t(4)); }); });
(void)({ const Value t214155 = P14_88737; ({ const Value t214156[] = {({ const Value t214157[] = {Value((-6.0)), Value(72.6), Value(2.0)}; call(G.ell_3832, undefined, t214157, uint32_t(3)); }), TX(1424)}; invoke(t214155, NM(181), SITE(135339), t214156, uint32_t(2)); }); });
(void)({ const Value t214158 = P14_88737; ({ const Value t214159[] = {TX(12554), Value(56.0), Value(79.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t214158, NM(1805), SITE(135340), t214159, uint32_t(4)); }); });
(void)({ const Value t214160 = P14_88737; ({ const Value t214161[] = {TX(12555), Value(44.0), Value(72.0), listed({listed({Value(0.0), TX(1416), Value(0.05)}), listed({Value(1.0), TX(1416), Value(0.34)})})}; invoke(t214160, NM(1805), SITE(135341), t214161, uint32_t(4)); }); });
Value N8_88741 = TX(12556);
(void)({ const Value t214162 = P14_88737; ({ const Value t214163[] = {N8_88741, Value(0.55), TX(2505), Value(0.8)}; invoke(t214162, NM(183), SITE(135342), t214163, uint32_t(4)); }); });
(void)({ const Value t214164 = P14_88737; ({ const Value t214165[] = {add(N8_88741, TX(2503)), Value(45.0), Value(72.0), listed({listed({Value(0.0), TX(1355), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.06)})})}; invoke(t214164, NM(236), SITE(135343), t214165, uint32_t(4)); }); });
Value H6_88742 = TX(12557);
(void)({ const Value t214166 = P14_88737; ({ const Value t214167[] = {H6_88742, Value(57.0), Value(70.0), listed({listed({Value(0.0), TX(1416), Value(0.06)}), listed({Value(0.7), TX(1766), Value(0.4)}), listed({Value(1.0), TX(1766), Value(0.9)})})}; invoke(t214166, NM(236), SITE(135344), t214167, uint32_t(4)); }); });
(void)({ const Value t214168 = P14_88737; ({ const Value t214169[] = {TX(12558), TX(1424), Value(0.9)}; invoke(t214168, NM(181), SITE(135345), t214169, uint32_t(3)); }); });
(void)({ const Value t214170 = P14_88737; ({ const Value t214171[] = {H6_88742, Value(0.4), TX(2505), Value(0.65)}; invoke(t214170, NM(183), SITE(135346), t214171, uint32_t(4)); }); });
Value L3_88743 = TX(12559);
(void)({ const Value t214172 = P14_88737; ({ const Value t214173[] = {L3_88743, listed({Value(30.0), Value(34.0), Value(37.0)})}; invoke(t214172, NM(96), SITE(135347), t214173, uint32_t(2)); }); });
(void)({ const Value t214174 = P14_88737; ({ const Value t214175[] = {L3_88743, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(108.0), Value(118.0), Value(124.0)}), Value(0.5)})})}; invoke(t214174, NM(1805), SITE(135348), t214175, uint32_t(4)); }); });
for (Walk t214176(listed({listed({Value(60.0), Value(55.4), Value(6.9), TX(180)}), listed({Value(75.0), Value(55.6), Value(7.3), TX(180)})})); t214176.next();) { const Value t214177 = listOf(t214176.now()); Value x_88746 = element(t214177, 0.0); Value y_88747 = element(t214177, 1.0); Value r_88748 = element(t214177, 2.0); Value k_88749 = element(t214177, 3.0);
{
(void)({ const Value t214178 = P14_88737; ({ const Value t214179[] = {({ const Value t214180[] = {x_88746, y_88747, add(r_88748, Value(0.7))}; call(G.ell_3832, undefined, t214180, uint32_t(3)); }), TX(1424)}; invoke(t214178, NM(96), SITE(135349), t214179, uint32_t(2)); }); });
(void)({ const Value t214181 = P14_88737; ({ const Value t214182[] = {({ const Value t214183[] = {x_88746, y_88747, r_88748}; call(G.ell_3832, undefined, t214183, uint32_t(3)); }), TX(1423)}; invoke(t214181, NM(96), SITE(135350), t214182, uint32_t(2)); }); });
(void)({ const Value t214184 = P14_88737; ({ const Value t214185[] = {k_88749, ({ const Value t214186[] = {x_88746, y_88747, Value((num(r_88748) - 1.0))}; call(G.ell_3832, undefined, t214186, uint32_t(3)); }), listed({Value(176.0), Value(184.0), Value(188.0)})}; invoke(t214184, NM(257), SITE(135351), t214185, uint32_t(3)); }); });
{ double i_88750 = (-4.0);
for (; (i_88750 < 5.0); (void)(i_88750 = (i_88750 + 1.6))) {
(void)({ const Value t214188 = P14_88737; ({ const Value t214189[] = {glue({TX(1643), add(x_88746, Value(i_88750)), TX(1), Value((num(y_88747) - std::sqrt((33.0 - ({ double t214190 = i_88750; (t214190 * i_88750); }))))), TX(2502), add(x_88746, Value(i_88750)), TX(1), add(y_88747, Value(std::sqrt((33.0 - ({ double t214191 = i_88750; (t214191 * i_88750); })))))}), Value(0.16), TX(2532), Value(0.5)}; invoke(t214188, NM(1804), SITE(135352), t214189, uint32_t(4)); }); });
} }
(void)({ const Value t214192 = P14_88737; ({ const Value t214193[] = {({ const Value t214194[] = {x_88746, y_88747, Value(1.9)}; call(G.ell_3832, undefined, t214194, uint32_t(3)); }), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.8)}; invoke(t214192, NM(96), SITE(135353), t214193, uint32_t(3)); }); });
(void)({ const Value t214195 = P14_88737; ({ const Value t214196[] = {({ const Value t214197[] = {x_88746, y_88747, r_88748}; call(G.ell_3832, undefined, t214197, uint32_t(3)); }), Value(0.3), TX(2505), Value(0.7)}; invoke(t214195, NM(1804), SITE(135354), t214196, uint32_t(4)); }); });
}
}
(void)({ const Value t214198 = P14_88737; ({ const Value t214199[] = {L3_88743, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(0.6), TX(1575), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t214198, NM(1805), SITE(135355), t214199, uint32_t(4)); }); });
(void)({ const Value t214200 = P14_88737; ({ const Value t214201[] = {L3_88743, Value(0.5), TX(2505), Value(0.85)}; invoke(t214200, NM(1804), SITE(135356), t214201, uint32_t(4)); }); });
Value I2_88744 = TX(12560);
(void)({ const Value t214202 = P14_88737; ({ const Value t214203[] = {I2_88744, TX(1424)}; invoke(t214202, NM(96), SITE(135357), t214203, uint32_t(2)); }); });
(void)({ const Value t214204 = P14_88737; ({ const Value t214205[] = {TX(1857), TX(12561), listed({Value(226.0), Value(104.0), Value(30.0)})}; invoke(t214204, NM(257), SITE(135358), t214205, uint32_t(3)); }); });
(void)({ const Value t214206 = P14_88737; ({ const Value t214207[] = {TX(8815), TX(12562), listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t214206, NM(257), SITE(135359), t214207, uint32_t(3)); }); });
(void)({ const Value t214208 = P14_88737; ({ const Value t214209[] = {I2_88744, Value(0.35), TX(2505), Value(0.7)}; invoke(t214208, NM(1804), SITE(135360), t214209, uint32_t(4)); }); });
(void)({ const Value t214210 = P14_88737; ({ const Value t214211[] = {({ const Value t214212[] = {Value(0.0), Value(41.0), Value(13.0), Value(2.3), Value(0.5)}; call(G.box7_3833, undefined, t214212, uint32_t(5)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t214210, NM(181), SITE(135361), t214211, uint32_t(2)); }); });
(void)({ const Value t214213 = P14_88737; ({ const Value t214214[] = {({ const Value t214215[] = {Value(0.0), Value(41.0), Value(13.0), Value(2.3), Value(0.5)}; call(G.box7_3833, undefined, t214215, uint32_t(5)); }), Value(0.3), TX(2549), Value(0.7)}; invoke(t214213, NM(183), SITE(135362), t214214, uint32_t(4)); }); });
(void)({ const Value t214216 = P14_88737; ({ const Value t214217[] = {TX(12563), Value(0.4), TX(2505), Value(0.6)}; invoke(t214216, NM(1804), SITE(135363), t214217, uint32_t(4)); }); });
(void)({ const Value t214218 = P14_88737; ({ const Value t214219[] = {({ const Value t214220[] = {TX(12564)}; call(G.sym_3830, undefined, t214220, uint32_t(1)); }), Value(30.0), Value(35.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t214218, NM(236), SITE(135364), t214219, uint32_t(4)); }); });
Value O2_88745 = TX(12565);
(void)({ const Value t214221 = P14_88737; ({ const Value t214222[] = {O2_88745, TX(1424)}; invoke(t214221, NM(96), SITE(135365), t214222, uint32_t(2)); }); });
{ double y_88751 = 23.6;
for (; (y_88751 < 30.6); (void)(y_88751 = (y_88751 + 1.5))) {
(void)({ const Value t214224 = P14_88737; ({ const Value t214225[] = {glue({TX(12566), Value(y_88751), TX(12567), Value(y_88751)}), Value(0.3), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.55)}; invoke(t214224, NM(1804), SITE(135366), t214225, uint32_t(4)); }); });
} }
(void)({ const Value t214226 = P14_88737; ({ const Value t214227[] = {O2_88745, Value(0.5), TX(2505), Value(0.8)}; invoke(t214226, NM(1804), SITE(135367), t214227, uint32_t(4)); }); });
(void)({ const Value t214228 = P14_88737; ({ const Value t214229[] = {TX(12568), TX(1424)}; invoke(t214228, NM(96), SITE(135368), t214229, uint32_t(2)); }); });
(void)({ const Value t214230 = P14_88737; ({ const Value t214231[] = {TX(12569), TX(1424)}; invoke(t214230, NM(96), SITE(135369), t214231, uint32_t(2)); }); });
(void)({ const Value t214232 = P14_88737; ({ const Value t214233[] = {({ const Value t214234[] = {Value(0.0), Value(28.0), Value(3.4), Value(1.8)}; call(G.ell_3832, undefined, t214234, uint32_t(4)); }), TX(1424)}; invoke(t214232, NM(181), SITE(135370), t214233, uint32_t(2)); }); });
for (Walk t214235(listed({Value(13.0), Value(21.0)})); t214235.next();) { Value x_88752 = t214235.now();
(void)({ const Value t214236 = P14_88737; ({ const Value t214237[] = {({ const Value t214238[] = {x_88752, Value(28.6), Value(0.7)}; call(G.ell_3832, undefined, t214238, uint32_t(3)); }), TX(1424)}; invoke(t214236, NM(96), SITE(135371), t214237, uint32_t(2)); }); });
}
(void)({ const Value t214239 = P14_88737; ({ const Value t214240[] = {TX(12570), Value(15.0), Value(24.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(1.0), TX(1416), Value(0.05)})})}; invoke(t214239, NM(1805), SITE(135372), t214240, uint32_t(4)); }); });
if (!truthy(get(get(P14_88737, NM(112), SITE(135373)), NM(978), SITE(135374)))) {
{
Value T4_88753 = TX(12571);
(void)({ const Value t214241 = P14_88737; ({ const Value t214242[] = {TX(12572), TX(1446)}; invoke(t214241, NM(96), SITE(135375), t214242, uint32_t(2)); }); });
(void)({ const Value t214243 = P14_88737; ({ const Value t214244[] = {T4_88753, TX(1446)}; invoke(t214243, NM(96), SITE(135376), t214244, uint32_t(2)); }); });
(void)({ const Value t214245 = P14_88737; ({ const Value t214246[] = {T4_88753, Value(75.0), Value(87.0), listed({listed({Value(0.0), TX(1766), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t214245, NM(1805), SITE(135377), t214246, uint32_t(4)); }); });
(void)({ const Value t214247 = P14_88737; ({ const Value t214248[] = {T4_88753, Value(0.4), TX(2505), Value(0.6)}; invoke(t214247, NM(1804), SITE(135378), t214248, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 128221
Value w15088(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88786 = c[0]; 
(void)({ const Value t214364 = P14_88786; ({ const Value t214365[] = {({ const Value t214366[] = {Value(0.0), Value(0.0), Value(16.3)}; call(G.ell_3832, undefined, t214366, uint32_t(3)); }), Value(3.1), listed({Value(22.0), Value(23.0), Value(24.0)}), Value(1.0)}; invoke(t214364, NM(183), SITE(135423), t214365, uint32_t(4)); }); });
(void)({ const Value t214367 = P14_88786; ({ const Value t214368[] = {({ const Value t214369[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_3832, undefined, t214369, uint32_t(3)); }), Value(0.7), listed({Value(96.0), Value(101.0), Value(104.0)}), Value(0.55)}; invoke(t214367, NM(183), SITE(135424), t214368, uint32_t(4)); }); });
(void)({ const Value t214370 = P14_88786; ({ const Value t214371[] = {({ const Value t214372[] = {Value(0.0), Value(0.0), Value(15.0)}; call(G.ell_3832, undefined, t214372, uint32_t(3)); }), Value(0.5), TX(1424), Value(0.9)}; invoke(t214370, NM(183), SITE(135425), t214371, uint32_t(4)); }); });
{ double i_88787 = 0.0;
for (; (i_88787 < 52.0); (i_88787 = (i_88787 + 1.0))) {
{
double a2_88788 = (i_88787 * 0.1208);
(void)({ const Value t214374 = P14_88786; ({ const Value t214375[] = {glue({TX(1643), ({ const Value t214376 = Value((14.9 * std::cos(a2_88788))); ({ const Value t214377[] = {Value(2.0)}; invoke(t214376, NM(174), SITE(135426), t214377, uint32_t(1)); }); }), TX(1), ({ const Value t214378 = Value((14.9 * std::sin(a2_88788))); ({ const Value t214379[] = {Value(2.0)}; invoke(t214378, NM(174), SITE(135427), t214379, uint32_t(1)); }); }), TX(2502), ({ const Value t214380 = Value((15.5 * std::cos(a2_88788))); ({ const Value t214381[] = {Value(2.0)}; invoke(t214380, NM(174), SITE(135428), t214381, uint32_t(1)); }); }), TX(1), ({ const Value t214382 = Value((15.5 * std::sin(a2_88788))); ({ const Value t214383[] = {Value(2.0)}; invoke(t214382, NM(174), SITE(135429), t214383, uint32_t(1)); }); })}), Value(0.2), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.5)}; invoke(t214374, NM(183), SITE(135430), t214375, uint32_t(4)); }); });
}
} }
for (Walk t214384(listed({Value(4.0), Value(176.0), Value(270.0)})); t214384.next();) { Value a2_88789 = t214384.now();
{
double c2_88790 = std::cos(((num(a2_88789) * M_PI) / 180.0)); double s2_88791 = std::sin(((num(a2_88789) * M_PI) / 180.0)); Value S37_88793 = glue({TX(1643), f15089(4.0, 3.4, c2_88790, s2_88791), TX(2502), f15089(10.0, 2.3, c2_88790, s2_88791), TX(2502), f15089(15.0, 2.8, c2_88790, s2_88791), TX(2502), f15089(15.0, (-2.8), c2_88790, s2_88791), TX(2502), f15089(10.0, (-2.3), c2_88790, s2_88791), TX(2502), f15089(4.0, (-3.4), c2_88790, s2_88791), TX(2503)});
(void)({ const Value t214385 = P14_88786; ({ const Value t214386[] = {S37_88793, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t214385, NM(181), SITE(135431), t214386, uint32_t(2)); }); });
(void)({ const Value t214387 = P14_88786; ({ const Value t214388[] = {S37_88793, Value(0.3), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.7)}; invoke(t214387, NM(183), SITE(135432), t214388, uint32_t(4)); }); });
(void)({ const Value t214389 = P14_88786; ({ const Value t214390[] = {glue({TX(1643), f15089(8.0, 1.0, c2_88790, s2_88791), TX(2502), f15089(13.4, 1.3, c2_88790, s2_88791), TX(2502), f15089(13.4, (-1.3), c2_88790, s2_88791), TX(2502), f15089(8.0, (-1.0), c2_88790, s2_88791), TX(2503)}), TX(1424)}; invoke(t214389, NM(181), SITE(135433), t214390, uint32_t(2)); }); });
}
}
(void)({ const Value t214391 = P14_88786; ({ const Value t214392[] = {({ const Value t214393[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_3832, undefined, t214393, uint32_t(3)); }), listed({Value(28.0), Value(30.0), Value(31.0)})}; invoke(t214391, NM(181), SITE(135434), t214392, uint32_t(2)); }); });
(void)({ const Value t214394 = P14_88786; ({ const Value t214395[] = {({ const Value t214396[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_3832, undefined, t214396, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.5)})})}; invoke(t214394, NM(236), SITE(135435), t214395, uint32_t(4)); }); });
(void)({ const Value t214397 = P14_88786; ({ const Value t214398[] = {({ const Value t214399[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_3832, undefined, t214399, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.9)}; invoke(t214397, NM(183), SITE(135436), t214398, uint32_t(4)); }); });
(void)({ const Value t214400 = P14_88786; ({ const Value t214401[] = {({ const Value t214402[] = {Value(0.0), Value(0.0), Value(6.6), Value(1.7), Value(0.4)}; call(G.box7_3833, undefined, t214402, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t214400, NM(181), SITE(135437), t214401, uint32_t(2)); }); });
(void)({ const Value t214403 = P14_88786; ({ const Value t214404[] = {({ const Value t214405[] = {Value(0.0), Value(0.0), Value(6.6), Value(1.7), Value(0.4)}; call(G.box7_3833, undefined, t214405, uint32_t(5)); }), Value(0.2), TX(2549), Value(0.7)}; invoke(t214403, NM(183), SITE(135438), t214404, uint32_t(4)); }); });
return undefined;
}
// function 128883
Value w15110(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_88921 = c.fn->held_()[0];   
Value b_88926 = ({ const Value t215609[] = {TX(12833)}; call(G.half2_3779, undefined, t215609, uint32_t(1)); });
(void)({ const Value t215610 = P14_88921; ({ const Value t215611[] = {b_88926}; invoke(t215610, NM(181), SITE(135866), t215611, uint32_t(1)); }); });
(void)({ const Value t215612 = P14_88921; ({ const Value t215613[] = {b_88926, Value((-78.0)), Value(78.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.12), TX(1766), Value(0.08)}), listed({Value(0.88), TX(1766), Value(0.08)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t215612, NM(1803), SITE(135867), t215613, uint32_t(4)); }); });
(void)({ const Value t215614 = P14_88921; ({ const Value t215615[] = {b_88926, Value(43.0), Value(56.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.45), TX(1416), Value(0.05)}), listed({Value(0.7), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t215614, NM(236), SITE(135868), t215615, uint32_t(4)); }); });
return undefined;
}
// dash 129324
Value w15128(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89011 = c[0]; 
(void)({ const Value t216488 = P14_89011; ({ const Value t216489[] = {({ const Value t216490[] = {Value(28.0), Value(21.0), Value(20.0), Value(6.4), Value(2.2)}; call(G.box6_3784, undefined, t216490, uint32_t(5)); }), TX(1424)}; invoke(t216488, NM(181), SITE(136166), t216489, uint32_t(2)); }); });
(void)({ const Value t216491 = P14_89011; ({ const Value t216492[] = {({ const Value t216493[] = {Value(29.2), Value(22.2), Value(17.6), Value(4.0), Value(1.2)}; call(G.box6_3784, undefined, t216493, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t216491, NM(236), SITE(136167), t216492, uint32_t(4)); }); });
(void)({ const Value t216494 = P14_89011; ({ const Value t216495[] = {({ const Value t216496[] = {Value(36.8), Value(27.0), Value(2.2), Value(20.0)}; call(G.box6_3784, undefined, t216496, uint32_t(4)); }), TX(1424)}; invoke(t216494, NM(181), SITE(136168), t216495, uint32_t(2)); }); });
Value F6_89012 = listed({Value(66.0), Value(68.0), Value(76.0)}); Value d_89013 = ({ const Value t216497[] = {TX(13003)}; call(G.shut_3781, undefined, t216497, uint32_t(1)); });
(void)({ const Value t216498 = P14_89011; ({ const Value t216499[] = {d_89013, F6_89012}; invoke(t216498, NM(181), SITE(136169), t216499, uint32_t(2)); }); });
(void)({ const Value t216500 = P14_89011; ({ const Value t216501[] = {d_89013, Value((-52.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(37.0), Value(42.0)})}), listed({Value(0.45), listed({Value(58.0), Value(60.0), Value(67.0)})}), listed({Value(0.75), listed({Value(80.0), Value(82.0), Value(90.0)})}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(139.0)})})})}; invoke(t216500, NM(236), SITE(136170), t216501, uint32_t(4)); }); });
Value H6_89014 = ({ const Value t216502[] = {TX(13004)}; call(G.shut_3781, undefined, t216502, uint32_t(1)); });
(void)({ const Value t216503 = P14_89011; ({ const Value t216504[] = {H6_89014, F6_89012}; invoke(t216503, NM(181), SITE(136171), t216504, uint32_t(2)); }); });
(void)({ const Value t216505 = P14_89011; ({ const Value t216506[] = {H6_89014, Value((-46.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(41.0), Value(46.0)})}), listed({Value(0.6), listed({Value(66.0), Value(68.0), Value(75.0)})}), listed({Value(1.0), listed({Value(138.0), Value(141.0), Value(149.0)})})})}; invoke(t216505, NM(236), SITE(136172), t216506, uint32_t(4)); }); });
(void)({ const Value t216507 = P14_89011; ({ const Value t216508[] = {({ const Value t216509[] = {TX(13005)}; call(G.run4_3782, undefined, t216509, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.5)}; invoke(t216507, NM(183), SITE(136173), t216508, uint32_t(4)); }); });
(void)({ const Value t216510 = P14_89011; ({ const Value t216511[] = {({ const Value t216512[] = {TX(13006)}; call(G.shut_3781, undefined, t216512, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t216510, NM(181), SITE(136174), t216511, uint32_t(2)); }); });
(void)({ const Value t216513 = P14_89011; ({ const Value t216514[] = {({ const Value t216515[] = {TX(13007)}; call(G.shut_3781, undefined, t216515, uint32_t(1)); }), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t216513, NM(181), SITE(136175), t216514, uint32_t(2)); }); });
(void)({ const Value t216516 = P14_89011; ({ const Value t216517[] = {({ const Value t216518[] = {TX(13008)}; call(G.run4_3782, undefined, t216518, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t216516, NM(183), SITE(136176), t216517, uint32_t(4)); }); });
(void)({ const Value t216519 = P14_89011; ({ const Value t216520[] = {({ const Value t216521[] = {Value(33.4), Value((-42.0)), Value(2.8)}; call(G.ov2_3783, undefined, t216521, uint32_t(3)); }), TX(1424)}; invoke(t216519, NM(181), SITE(136177), t216520, uint32_t(2)); }); });
(void)({ const Value t216522 = P14_89011; ({ const Value t216523[] = {({ const Value t216524[] = {Value(33.4), Value((-42.0)), Value(1.5)}; call(G.ov2_3783, undefined, t216524, uint32_t(3)); }), TX(1423)}; invoke(t216522, NM(181), SITE(136178), t216523, uint32_t(2)); }); });
(void)({ const Value t216525 = P14_89011; ({ const Value t216526[] = {({ const Value t216527[] = {Value(29.0), Value((-47.0)), Value(1.5)}; call(G.ov2_3783, undefined, t216527, uint32_t(3)); }), listed({Value(22.0), Value(23.0), Value(25.0)})}; invoke(t216525, NM(181), SITE(136179), t216526, uint32_t(2)); }); });
for (Walk t216528(listed({Value(45.0), Value(55.4), Value(65.8)})); t216528.next();) { Value x_89016 = t216528.now();
(void)({ const Value t216529 = P14_89011; ({ const Value t216530[] = {({ const Value t216531[] = {x_89016, Value((-34.0)), Value(5.0)}; call(G.ov2_3783, undefined, t216531, uint32_t(3)); }), listed({Value(24.0), Value(25.0), Value(28.0)})}; invoke(t216529, NM(181), SITE(136180), t216530, uint32_t(2)); }); });
}
for (Walk t216532(listed({listed({Value(48.0), listed({Value(214.0), Value(178.0), Value(40.0)})}), listed({Value(55.6), listed({Value(60.0), Value(108.0), Value(190.0)})})})); t216532.next();) { const Value t216533 = listOf(t216532.now()); Value x_89017 = element(t216533, 0.0); Value c2_89018 = element(t216533, 1.0);
{
(void)({ const Value t216534 = P14_89011; ({ const Value t216535[] = {({ const Value t216536[] = {Value((num(x_89017) - 2.8)), Value((-46.6)), Value(5.6), Value(5.6), Value(0.4)}; call(G.box6_3784, undefined, t216536, uint32_t(5)); }), listed({Value(18.0), Value(19.0), Value(20.0)})}; invoke(t216534, NM(181), SITE(136181), t216535, uint32_t(2)); }); });
(void)({ const Value t216537 = P14_89011; ({ const Value t216538[] = {({ const Value t216539[] = {x_89017, Value((-43.8)), Value(1.9)}; call(G.ov2_3783, undefined, t216539, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t216537, NM(181), SITE(136182), t216538, uint32_t(2)); }); });
(void)({ const Value t216540 = P14_89011; ({ const Value t216541[] = {glue({TX(1643), Value((num(x_89017) - 2.1)), TX(13009), Value((num(x_89017) - 0.6)), TX(13010)}), Value(0.5), c2_89018, Value(1.0)}; invoke(t216540, NM(183), SITE(136183), t216541, uint32_t(4)); }); });
}
}
(void)({ const Value t216542 = P14_89011; ({ const Value t216543[] = {({ const Value t216544[] = {Value(62.0), Value((-43.8)), Value(0.8)}; call(G.ov2_3783, undefined, t216544, uint32_t(3)); }), listed({Value(178.0), Value(24.0), Value(24.0)})}; invoke(t216542, NM(181), SITE(136184), t216543, uint32_t(2)); }); });
Value G16_89015 = ({ const Value t216545[] = {Value(76.0), Value((-46.4)), Value(46.0), Value(17.0), Value(1.2)}; call(G.box6_3784, undefined, t216545, uint32_t(5)); });
(void)({ const Value t216546 = P14_89011; ({ const Value t216547[] = {G16_89015, listed({Value(62.0), Value(64.0), Value(71.0)})}; invoke(t216546, NM(181), SITE(136185), t216547, uint32_t(2)); }); });
(void)({ const Value t216548 = P14_89011; ({ const Value t216549[] = {G16_89015, Value(0.5), TX(1424), Value(0.75)}; invoke(t216548, NM(183), SITE(136186), t216549, uint32_t(4)); }); });
for (Walk t216550(listed({Value(78.0), Value(120.0)})); t216550.next();) { Value x_89019 = t216550.now();
for (Walk t216551(listed({Value((-44.6)), Value((-31.4))})); t216551.next();) { Value y_89020 = t216551.now();
(void)({ const Value t216552 = P14_89011; ({ const Value t216553[] = {({ const Value t216554[] = {x_89019, y_89020, Value(0.7)}; call(G.ov2_3783, undefined, t216554, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t216552, NM(181), SITE(136187), t216553, uint32_t(2)); }); });
}
}
for (Walk t216555(listed({Value(66.0), Value(96.0)})); t216555.next();) { Value x_89021 = t216555.now();
{
(void)({ const Value t216556 = P14_89011; ({ const Value t216557[] = {({ const Value t216558[] = {x_89021, Value((-26.8)), Value(7.0), Value(1.3)}; call(G.ov2_3783, undefined, t216558, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t216556, NM(181), SITE(136188), t216557, uint32_t(2)); }); });
(void)({ const Value t216559 = P14_89011; ({ const Value t216560[] = {({ const Value t216561[] = {x_89021, Value((-26.8)), Value(7.0), Value(1.3)}; call(G.ov2_3783, undefined, t216561, uint32_t(4)); }), Value(0.35), listed({Value(120.0), Value(124.0), Value(130.0)}), Value(0.8)}; invoke(t216559, NM(183), SITE(136189), t216560, uint32_t(4)); }); });
}
}
for (Walk t216562(listed({Value(45.0), Value(54.6), Value(64.2)})); t216562.next();) { Value x_89022 = t216562.now();
{
(void)({ const Value t216563 = P14_89011; ({ const Value t216564[] = {({ const Value t216565[] = {x_89022, Value((-55.0)), Value(4.4)}; call(G.ov2_3783, undefined, t216565, uint32_t(3)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t216563, NM(181), SITE(136190), t216564, uint32_t(2)); }); });
(void)({ const Value t216566 = P14_89011; ({ const Value t216567[] = {({ const Value t216568[] = {x_89022, Value((-55.0)), Value(4.4)}; call(G.ov2_3783, undefined, t216568, uint32_t(3)); }), Value(0.5), listed({Value(82.0), Value(86.0), Value(90.0)}), Value(0.8)}; invoke(t216566, NM(183), SITE(136191), t216567, uint32_t(4)); }); });
(void)({ const Value t216569 = P14_89011; ({ const Value t216570[] = {({ const Value t216571[] = {x_89022, Value((-55.0)), Value(3.2)}; call(G.ov2_3783, undefined, t216571, uint32_t(3)); }), TX(1424)}; invoke(t216569, NM(181), SITE(136192), t216570, uint32_t(2)); }); });
for (Walk t216572(listed({Value((-56.4)), Value((-55.0)), Value((-53.6))})); t216572.next();) { Value y_89023 = t216572.now();
(void)({ const Value t216573 = P14_89011; ({ const Value t216574[] = {glue({TX(1643), Value((num(x_89022) - 2.6)), TX(1), y_89023, TX(9241), add(x_89022, Value(2.6))}), Value(0.6), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.9)}; invoke(t216573, NM(183), SITE(136193), t216574, uint32_t(4)); }); });
}
}
}
(void)({ const Value t216575 = P14_89011; ({ const Value t216576[] = {({ const Value t216577[] = {TX(13011)}; call(G.shut_3781, undefined, t216577, uint32_t(1)); }), Value((-74.0)), Value((-62.0)), listed({listed({Value(0.0), listed({Value(26.0), Value(27.0), Value(30.0)})}), listed({Value(1.0), listed({Value(64.0), Value(66.0), Value(73.0)})})})}; invoke(t216575, NM(236), SITE(136194), t216576, uint32_t(4)); }); });
(void)({ const Value t216578 = P14_89011; ({ const Value t216579[] = {({ const Value t216580[] = {Value(37.0), Value((-70.0)), Value(13.0), Value(5.4), Value(0.8)}; call(G.box6_3784, undefined, t216580, uint32_t(5)); }), TX(2531)}; invoke(t216578, NM(181), SITE(136195), t216579, uint32_t(2)); }); });
for (Walk t216581(listed({Value(40.0), Value(43.4), Value(46.8)})); t216581.next();) { Value x_89024 = t216581.now();
(void)({ const Value t216582 = P14_89011; ({ const Value t216583[] = {glue({TX(1643), x_89024, TX(13012)}), Value(1.0), TX(1424), Value(1.0)}; invoke(t216582, NM(183), SITE(136196), t216583, uint32_t(4)); }); });
}
(void)({ const Value t216584 = P14_89011; ({ const Value t216585[] = {TX(13013), Value(1.0), TX(1423), Value(1.0)}; invoke(t216584, NM(183), SITE(136197), t216585, uint32_t(4)); }); });
(void)({ const Value t216586 = P14_89011; ({ const Value t216587[] = {({ const Value t216588[] = {Value(44.3), Value((-53.0)), Value(2.5)}; call(G.ov2_3783, undefined, t216588, uint32_t(3)); }), Value((-55.6)), Value((-50.4)), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)})})})}; invoke(t216586, NM(236), SITE(136198), t216587, uint32_t(4)); }); });
(void)({ const Value t216589 = P14_89011; ({ const Value t216590[] = {({ const Value t216591[] = {Value((-47.0)), Value((-46.0)), Value(13.0), Value(3.6), Value(0.4)}; call(G.box6_3784, undefined, t216591, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t216589, NM(181), SITE(136199), t216590, uint32_t(2)); }); });
{ double k_89025 = 0.0;
for (; (k_89025 < 4.0); (k_89025 = (k_89025 + 1.0))) {
(void)({ const Value t216593 = P14_89011; ({ const Value t216594[] = {({ const Value t216595[] = {Value(((-46.4) + (k_89025 * 3.1))), Value((-45.4)), Value(2.6), Value(2.4), Value(0.3)}; call(G.box6_3784, undefined, t216595, uint32_t(5)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t216593, NM(181), SITE(136200), t216594, uint32_t(2)); }); });
} }
return undefined;
}
// jets 130476
Value w15184(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89392 = c[0]; Value x_89393 = c[1]; Value y_89394 = c[2]; 
return ({ const Value t218693 = P14_89392; ({ const Value t218694[] = {({ const Value t218695[] = {Value((num(x_89393) - 1.4)), Value((num(y_89394) - 0.8)), add(x_89393, Value(1.4)), add(y_89394, Value(0.8)), Value(0.5)}; call(G.box8_3959, undefined, t218695, uint32_t(5)); }), TX(1424), Value(0.95)}; invoke(t218693, NM(96), SITE(136949), t218694, uint32_t(3)); }); });
}
// r 131072
Value f15276(Value z_89817, Value x02_89809, Value y02_89811, Value x12_89810, Value y12_89812) { 
return listed({listed({x02_89809, y02_89811, z_89817}), listed({x12_89810, y02_89811, z_89817}), listed({x12_89810, y12_89812, z_89817}), listed({x02_89809, y12_89812, z_89817})});
}
// outOf 131185
Value w15306(const Call& c) { Globals& G = *now_; (void)c;     Value place9_89967 = c[0]; Value tail3_89968 = c[1]; 
return (truthy(element(G.OUT2_1580, place9_89967)) ? Value(function(w15307, "", 1, {place9_89967, tail3_89968}, 2)) : null);
}
// hex8 131245
Value w15308(const Call& c) { (void)c;     Value s2_89970 = c[0]; 
Value q2_89971 = ({ const Value t219791 = regex(TX(13379), "i"); ({ const Value t219792[] = {({ const Value t219793 = s2_89970; truthy(t219793) ? t219793 : TX(2); })}; invoke(t219791, NM(229), SITE(137212), t219792, uint32_t(1)); }); });
return (truthy(q2_89971) ? ({ const Value t219794 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t219795[] = {Value(function(w15309, "", 1, {q2_89971}, 2))}; invoke(t219794, NM(16), SITE(137213), t219795, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// constructor 131284
Value w15312(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value say5_89976 = c[0]; 
(void)({ const Value t219807 = say5_89976; set(self, NM(967), t219807, SITE(137236)); t219807; });
(void)({ const Value t219808 = null; set(self, NM(236), t219808, SITE(137237)); t219808; });
(void)({ const Value t219809 = Value(array()); set(self, NM(3250), t219809, SITE(137238)); t219809; });
return self;
}
// lean3 131521
Value w15340(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t220068; t220068 = ({ const Value t220069 = G.spare2_3990; if (t220069.none()) goto L220067; invoke(t220069, NM(3260), SITE(137565), nullptr, uint32_t(0)); }); L220067: t220068; });
(void)({ Value t220071; t220071 = ({ const Value t220072 = G.spare22_3991; if (t220072.none()) goto L220070; invoke(t220072, NM(3260), SITE(137566), nullptr, uint32_t(0)); }); L220070: t220071; });
(void)(G.spare2_3990 = (G.spare22_3991 = null));
return undefined;
}
// wagon 132083
Value w15406(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_90331 = c[0]; Value f3_90332 = c[1]; Value r_90333 = c[2]; Value e_90334 = c[3]; Value j_90335 = c[4]; Value m3_90336 = c[5]; 
Value L3_90337 = get(self, NM(171), SITE(138241)); Value d_90338 = listed({Value(({ Value t220795 = element(f3_90332, 0.0); (num(t220795) - num(element(r_90333, 0.0))); })), Value(({ Value t220796 = element(f3_90332, 1.0); (num(t220796) - num(element(r_90333, 1.0))); })), Value(({ Value t220797 = element(f3_90332, 2.0); (num(t220797) - num(element(r_90333, 2.0))); }))}); double len2_90339 = ({ const double t220799 = ({ Value t220798 = element(d_90338, 0.0); Jhypot(num(t220798), num(element(d_90338, 2.0))); }); truthy(t220799) ? t220799 : 1.0; }); Value U2_90340 = ({ const Value t220800 = d_90338; ({ const Value t220801[] = {Value(function(w15407, "", 1, {Value(len2_90339)}, 2))}; invoke(t220800, NM(16), SITE(138242), t220801, uint32_t(1)); }); }); Value V3_90341 = listed({Value((-num(element(U2_90340, 2.0)))), Value(0.0), element(U2_90340, 0.0)}); Value C5_90342 = ({ const Value t220802 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t220803[] = {Value(function(w15408, "", 1, {f3_90332, r_90333}, 2))}; invoke(t220802, NM(16), SITE(138243), t220803, uint32_t(1)); }); }); double h4_90343 = (len2_90339 / 2.0); double near13_90345 = ((({ double t220806 = ({ Value t220804 = element(C5_90342, 0.0); (num(t220804) * num(element(V3_90341, 0.0))); }); (t220806 + ({ Value t220805 = element(C5_90342, 2.0); (num(t220805) * num(element(V3_90341, 2.0))); })); }) < 0.0) ? 1.0 : (-1.0)); Value PANE4_90346 = get(self, NM(2679), SITE(138244)); double back5_90347 = ((({ double t220809 = ({ Value t220807 = element(C5_90342, 0.0); (num(t220807) * num(element(U2_90340, 0.0))); }); (t220809 + ({ Value t220808 = element(C5_90342, 2.0); (num(t220808) * num(element(U2_90340, 2.0))); })); }) > 0.0) ? (-1.0) : 1.0); Value W8_90348 = get(S37_90331, NM(4), SITE(138245)); bool tram2_90349 = equal(S37_90331, G.TRAM_4023); Value body3_90350 = (tram2_90349 ? listed({Value(220.0), Value(222.0), Value(218.0)}) : listed({Value(226.0), Value(230.0), Value(230.0)})); Value band5_90351 = (tram2_90349 ? (truthy(j_90335) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(82.0), Value(132.0), Value(140.0)})) : listed({Value(96.0), Value(150.0), Value(170.0)})); Value k_90352 = add(Value(3.0), m3_90336); bool far7_90353 = (({ Value t220810 = element(C5_90342, 0.0); Jhypot(num(t220810), num(element(C5_90342, 2.0))); }) > 420.0);
double end_90355 = (equal(e_90334, Value(0.0)) ? 1.0 : (equal(e_90334, Value((num(get(S37_90331, NM(115), SITE(138246))) - 1.0))) ? (-1.0) : 0.0)); double y2_90356 = (num(get(S37_90331, NM(225), SITE(138247))) - 0.55);
(void)f15410((-h4_90343), h4_90343, get(S37_90331, NM(224), SITE(138248)), Value(y2_90356), body3_90350, undefined, MISSING, k_90352, L3_90337, near13_90345, W8_90348, C5_90342, U2_90340, V3_90341);
(void)({ const Value t220811 = L3_90337; ({ const Value t220812[] = {f15409((-h4_90343), Value(y2_90356), Value((near13_90345 * num(W8_90348))), C5_90342, U2_90340, V3_90341), f15409(h4_90343, Value(y2_90356), Value((near13_90345 * num(W8_90348))), C5_90342, U2_90340, V3_90341), ({ Value t220813 = get(S37_90331, NM(225), SITE(138249)); f15409(h4_90343, t220813, Value(((near13_90345 * num(W8_90348)) * 0.72)), C5_90342, U2_90340, V3_90341); }), ({ Value t220814 = get(S37_90331, NM(225), SITE(138250)); f15409((-h4_90343), t220814, Value(((near13_90345 * num(W8_90348)) * 0.72)), C5_90342, U2_90340, V3_90341); }), ({ const Value t220815[] = {body3_90350, Value(1.05)}; call(G.sh2_4021, undefined, t220815, uint32_t(2)); }), k_90352}; invoke(t220811, NM(1625), SITE(138251), t220812, uint32_t(6)); }); });
(void)({ const Value t220816 = L3_90337; ({ const Value t220817[] = {({ Value t220818 = get(S37_90331, NM(225), SITE(138252)); f15409((-h4_90343), t220818, Value(((-num(W8_90348)) * 0.72)), C5_90342, U2_90340, V3_90341); }), ({ Value t220819 = get(S37_90331, NM(225), SITE(138253)); f15409(h4_90343, t220819, Value(((-num(W8_90348)) * 0.72)), C5_90342, U2_90340, V3_90341); }), ({ Value t220820 = get(S37_90331, NM(225), SITE(138254)); f15409(h4_90343, t220820, Value((num(W8_90348) * 0.72)), C5_90342, U2_90340, V3_90341); }), ({ Value t220821 = get(S37_90331, NM(225), SITE(138255)); f15409((-h4_90343), t220821, Value((num(W8_90348) * 0.72)), C5_90342, U2_90340, V3_90341); }), ({ const Value t220822[] = {body3_90350, Value(0.92)}; call(G.sh2_4021, undefined, t220822, uint32_t(2)); }), k_90352}; invoke(t220816, NM(1625), SITE(138256), t220817, uint32_t(6)); }); });
(void)({ Value t220823 = add(get(S37_90331, NM(224), SITE(138257)), Value(0.1)); f15410((-h4_90343), h4_90343, t220823, add(get(S37_90331, NM(224), SITE(138258)), Value(0.62)), band5_90351, k_90352, 0.015, k_90352, L3_90337, near13_90345, W8_90348, C5_90342, U2_90340, V3_90341); });
Value y02_90357 = add(get(S37_90331, NM(224), SITE(138259)), Value(1.0)); double y12_90358 = (y2_90356 - 0.08);
if (far7_90353) {
(void)f15410(((-h4_90343) + 0.5), (h4_90343 - 0.5), y02_90357, Value(y12_90358), PANE4_90346, Value(2.0), 0.015, k_90352, L3_90337, near13_90345, W8_90348, C5_90342, U2_90340, V3_90341);
} else {
{ double u_90373 = ((-h4_90343) + 0.5);
for (; ((u_90373 + 1.5) < h4_90343); (void)(u_90373 = (u_90373 + 1.75))) {
(void)({ double t220825 = u_90373; f15410(t220825, Jmin((h4_90343 - 0.4), (u_90373 + 1.55)), y02_90357, Value(y12_90358), PANE4_90346, Value(2.0), 0.015, k_90352, L3_90337, near13_90345, W8_90348, C5_90342, U2_90340, V3_90341); });
} }
}
double g_90359 = (back5_90347 * h4_90343);
(void)({ Value t220827 = get(S37_90331, NM(224), SITE(138260)); f15411(t220827, Value(y2_90356), W8_90348, W8_90348, ({ const Value t220826[] = {body3_90350, Value(0.86)}; call(G.sh2_4021, undefined, t220826, uint32_t(2)); }), k_90352, MISSING, L3_90337, g_90359, back5_90347, C5_90342, U2_90340, V3_90341); });
(void)({ Value t220829 = get(S37_90331, NM(225), SITE(138261)); double t220830 = (num(W8_90348) * 0.72); f15411(Value(y2_90356), t220829, W8_90348, Value(t220830), ({ const Value t220828[] = {body3_90350, Value(0.86)}; call(G.sh2_4021, undefined, t220828, uint32_t(2)); }), k_90352, MISSING, L3_90337, g_90359, back5_90347, C5_90342, U2_90340, V3_90341); });
if ((end_90355 == back5_90347)) {
{
(void)({ Value t220832 = add(get(S37_90331, NM(224), SITE(138262)), Value(0.1)); Value t220833 = add(get(S37_90331, NM(224), SITE(138263)), Value(0.62)); f15411(t220832, t220833, W8_90348, W8_90348, ({ const Value t220831[] = {band5_90351, Value(0.86)}; call(G.sh2_4021, undefined, t220831, uint32_t(2)); }), k_90352, 0.015, L3_90337, g_90359, back5_90347, C5_90342, U2_90340, V3_90341); });
(void)({ Value t220834 = add(y02_90357, Value(0.1)); double t220835 = (num(W8_90348) * 0.82); double t220836 = (num(W8_90348) * 0.82); f15411(t220834, Value(y12_90358), Value(t220835), Value(t220836), listed({Value(70.0), Value(82.0), Value(92.0)}), k_90352, 0.015, L3_90337, g_90359, back5_90347, C5_90342, U2_90340, V3_90341); });
Value lit6_90381 = ((back5_90347 > 0.0) ? listed({Value(255.0), Value(250.0), Value(232.0)}) : listed({Value(255.0), Value(72.0), Value(58.0)}));
for (Walk t220837(listed({Value((-1.0)), Value(1.0)})); t220837.next();) { Value v_90382 = t220837.now();
{
(void)({ const Value t220838 = L3_90337; ({ const Value t220839[] = {({ Value t220840 = add(get(S37_90331, NM(224), SITE(138264)), Value(0.68)); f15409((g_90359 + (back5_90347 * 0.03)), t220840, Value(((num(v_90382) * num(W8_90348)) * 0.5)), C5_90342, U2_90340, V3_90341); }), ({ Value t220841 = add(get(S37_90331, NM(224), SITE(138265)), Value(0.68)); f15409((g_90359 + (back5_90347 * 0.03)), t220841, Value(((num(v_90382) * num(W8_90348)) * 0.82)), C5_90342, U2_90340, V3_90341); }), ({ Value t220842 = add(get(S37_90331, NM(224), SITE(138266)), Value(0.9)); f15409((g_90359 + (back5_90347 * 0.03)), t220842, Value(((num(v_90382) * num(W8_90348)) * 0.82)), C5_90342, U2_90340, V3_90341); }), ({ Value t220843 = add(get(S37_90331, NM(224), SITE(138267)), Value(0.9)); f15409((g_90359 + (back5_90347 * 0.03)), t220843, Value(((num(v_90382) * num(W8_90348)) * 0.5)), C5_90342, U2_90340, V3_90341); }), lit6_90381, Value(2.0)}; invoke(t220838, NM(1625), SITE(138268), t220839, uint32_t(6)); }); });
(void)({ const Value t220844 = get(self, NM(258), SITE(138269)); ({ const Value t220845[] = {listed({({ Value t220846 = add(get(S37_90331, NM(224), SITE(138270)), Value(0.79)); f15409((g_90359 + (back5_90347 * 0.06)), t220846, Value(((num(v_90382) * num(W8_90348)) * 0.66)), C5_90342, U2_90340, V3_90341); }), ({ const Value t220847 = lit6_90381; ({ const Value t220848[] = {Value(function(w15412, "", 1, {}, 2))}; invoke(t220847, NM(16), SITE(138271), t220848, uint32_t(1)); }); }), Value(((back5_90347 > 0.0) ? 0.8 : 0.45))})}; invoke(t220844, NM(2), SITE(138272), t220845, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// look 132986
Value w15472(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90828 = c[0]; Value K_90829 = c[1]; Value L3_90830 = c[2]; Value s2_90831 = c[3]; Value off3_90832 = c[4]; 
Value u_90833 = get(self, NM(3291), SITE(139149)); Value sun_90834 = get(get(K_90829, NM(321), SITE(139150)), NM(262), SITE(139151)); double up6_90835 = std::sin(num(get(sun_90834, NM(324), SITE(139152)))); Value space2_90836 = ({ const Value t221933 = get(L3_90830, NM(1349), SITE(139153)); truthy(t221933) ? t221933 : Value(0.0); }); Value air_90837 = f69(get(K_90829, NM(120), SITE(139154)), space2_90836); double k_90838 = (truthy(off3_90832) ? 0.0 : ({ double t221938 = ({ Value t221936 = ({ const Value t221934[] = {Value((0.46 + (0.14 * num(({ const Value t221935[] = {Value(up6_90835), Value(0.2), Value(0.6)}; call(G.ease_223, undefined, t221935, uint32_t(3)); }))))), Value(0.9), space2_90836}; call(G.mix3_221, undefined, t221934, uint32_t(3)); }); (num(t221936) * num(get(L3_90830, NM(282), SITE(139155)))); }); (t221938 * num(({ const Value t221937[] = {Value(up6_90835), Value(0.03), Value(0.14)}; call(G.ease_223, undefined, t221937, uint32_t(3)); }))); }));
(void)({ const bool t221939 = (k_90838 > 0.02); set(self, NM(101), Value(t221939), SITE(139156)); t221939; });
(void)({ const Value t221940 = listed({Value(0.0), Value(0.0), Value(0.0), Value(1.0)}); set(u_90833, NM(3289), t221940, SITE(139157)); t221940; });
if (!truthy(get(self, NM(101), SITE(139158)))) {
return undefined;
}
const Value t221941 = self; needObject(t221941); Value gl_90839 = get(t221941, NM(312), SITE(139159)); Value g_90840 = get(gl_90839, NM(236), SITE(139160)); double n3_90841 = ({ double t221942 = G.LONG5_4054; Jmin(t221942, (1.0 / std::tan(Jmax(0.02, num(get(sun_90834, NM(324), SITE(139161))))))); }); Value S37_90842 = listed({Value(((-std::sin(num(get(sun_90834, NM(327), SITE(139162))))) * n3_90841)), Value((std::cos(num(get(sun_90834, NM(327), SITE(139163)))) * n3_90841))}); Value e_90843 = get(A3_90828, NM(805), SITE(139164)); Value T4_90844 = get(A3_90828, NM(1432), SITE(139165)); Value W8_90845 = get(A3_90828, NM(4), SITE(139166));
(void)({ const Value t221943 = S37_90842; set(self, NM(601), t221943, SITE(139167)); t221943; });
Value soft9_90846 = get(gl_90839, NM(345), SITE(139168)); const Value t221944 = listOf((truthy(soft9_90846) ? G.SOFT4_4055 : G.HARD3_4056)); Value near13_90847 = element(t221944, 0.0); Value wide4_90848 = element(t221944, 1.0);
(void)({ const Value t221945 = listed({element(S37_90842, 0.0), element(S37_90842, 1.0), Value((k_90838 * num((truthy(soft9_90846) ? get(air_90837, NM(32), SITE(139169)) : Value(1.0))))), Value((truthy(soft9_90846) ? (num(get(air_90837, NM(187), SITE(139170))) * Jhypot(1.0, n3_90841)) : (truthy(space2_90836) ? 1.0 : 3.0)))}); set(u_90833, NM(3289), t221945, SITE(139171)); t221945; });
(void)({ Value t221947 = get(u_90833, NM(3290), SITE(139173)); ({ const Value t221946 = get(air_90837, NM(188), SITE(139172)); put(t221947, Value(2.0), t221946); t221946; }); });
if (!truthy(get(self, NM(95), SITE(139174)))) {
{
(void)({ const Value t221952 = (truthy(soft9_90846) ? ({ const Value t221948 = gl_90839; ({ const Value t221949[] = {get(near13_90847, NM(115), SITE(139175))}; invoke(t221948, NM(847), SITE(139176), t221949, uint32_t(1)); }); }) : ({ const Value t221950 = gl_90839; ({ const Value t221951[] = {get(near13_90847, NM(115), SITE(139177))}; invoke(t221950, NM(451), SITE(139178), t221951, uint32_t(1)); }); })); set(self, NM(95), t221952, SITE(139179)); t221952; });
(void)({ const Value t221957 = (truthy(soft9_90846) ? ({ const Value t221953 = gl_90839; ({ const Value t221954[] = {get(wide4_90848, NM(115), SITE(139180))}; invoke(t221953, NM(847), SITE(139181), t221954, uint32_t(1)); }); }) : ({ const Value t221955 = gl_90839; ({ const Value t221956[] = {get(wide4_90848, NM(115), SITE(139182))}; invoke(t221955, NM(451), SITE(139183), t221956, uint32_t(1)); }); })); set(self, NM(96), t221957, SITE(139184)); t221957; });
}
}
(void)({ const Value t221958 = g_90840; ({ const Value t221959[] = {get(g_90840, NM(1672), SITE(139185))}; invoke(t221958, NM(3222), SITE(139186), t221959, uint32_t(1)); }); });
(void)({ const Value t221960 = g_90840; ({ const Value t221961[] = {get(g_90840, NM(3276), SITE(139187))}; invoke(t221960, NM(3222), SITE(139188), t221961, uint32_t(1)); }); });
(void)({ const Value t221962 = g_90840; ({ const Value t221963[] = {get(g_90840, NM(3292), SITE(139189))}; invoke(t221962, NM(3222), SITE(139190), t221963, uint32_t(1)); }); });
(void)({ const Value t221964 = g_90840; ({ const Value t221965[] = {get(g_90840, NM(3220), SITE(139191))}; invoke(t221964, NM(3222), SITE(139192), t221965, uint32_t(1)); }); });
(void)({ const Value t221966 = g_90840; ({ const Value t221967[] = {get(g_90840, NM(3223), SITE(139193))}; invoke(t221966, NM(1673), SITE(139194), t221967, uint32_t(1)); }); });
(void)({ const Value t221968 = g_90840; ({ const Value t221969[] = {get(g_90840, NM(3293), SITE(139195))}; invoke(t221968, NM(3294), SITE(139196), t221969, uint32_t(1)); }); });
(void)({ const Value t221970 = g_90840; ({ const Value t221971[] = {Value(true)}; invoke(t221970, NM(1674), SITE(139197), t221971, uint32_t(1)); }); });
(void)({ const Value t221972 = g_90840; ({ const Value t221973[] = {Value(1.0)}; invoke(t221972, NM(3295), SITE(139198), t221973, uint32_t(1)); }); });
(void)({ const Value t221974 = g_90840; ({ const Value t221975[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t221974, NM(3296), SITE(139199), t221975, uint32_t(4)); }); });
double y02_90849 = (Jround((num(({ const Value t221976 = W8_90845; ({ const Value t221977[] = {s2_90831}; invoke(t221976, NM(40), SITE(139200), t221977, uint32_t(1)); }); })) / 64.0)) * 64.0);
for (Walk t221978(listed({listed({get(self, NM(96), SITE(139201)), wide4_90848, TX(13414)}), listed({get(self, NM(95), SITE(139202)), near13_90847, TX(13415)})})); t221978.next();) { const Value t221979 = listOf(t221978.now()); Value t_90850 = element(t221979, 0.0); Value q2_90851 = element(t221979, 1.0); Value name_90852 = element(t221979, 2.0);
{
Value p_90853 = ({ const Value t221980 = T4_90844; ({ const Value t221981[] = {add(s2_90831, get(q2_90851, NM(398), SITE(139203))), Value(object())}; invoke(t221980, NM(53), SITE(139204), t221981, uint32_t(2)); }); }); double y_90854 = (num(get(p_90853, NM(8), SITE(139205))) - y02_90849); double cell3_90855 = ({ double t221983 = ({ Value t221982 = get(q2_90851, NM(177), SITE(139206)); (num(t221982) / num(get(q2_90851, NM(115), SITE(139207)))); }); (t221983 * (truthy(soft9_90846) ? 16.0 : 1.0)); }); double cx_90856 = (Jround((num(({ Value t221984 = get(p_90853, NM(7), SITE(139208)); add(t221984, Value((num(element(S37_90842, 0.0)) * y_90854))); })) / cell3_90855)) * cell3_90855); double cz_90857 = (Jround((num(({ Value t221985 = get(p_90853, NM(108), SITE(139209)); add(t221985, Value((num(element(S37_90842, 1.0)) * y_90854))); })) / cell3_90855)) * cell3_90855); Value box10_90858 = ({ const Value t221992 = listed({Value((({ double t221988 = (num(({ Value t221987 = element(e_90843, 0.0); add(t221987, Value(({ Value t221986 = element(S37_90842, 0.0); (num(t221986) * (num(element(e_90843, 1.0)) - y02_90849)); }))); })) - cx_90856); (t221988 / num(get(q2_90851, NM(177), SITE(139210)))); }) + 0.5)), Value((({ double t221991 = (num(({ Value t221990 = element(e_90843, 2.0); add(t221990, Value(({ Value t221989 = element(S37_90842, 1.0); (num(t221989) * (num(element(e_90843, 1.0)) - y02_90849)); }))); })) - cz_90857); (t221991 / num(get(q2_90851, NM(177), SITE(139211)))); }) + 0.5)), Value((1.0 / num(get(q2_90851, NM(177), SITE(139212))))), Value((num(element(e_90843, 1.0)) - y02_90849))}); put(u_90833, name_90852, t221992); t221992; });
(void)({ const Value t221993 = gl_90839; ({ const Value t221994[] = {t_90850, Value((equal(name_90852, TX(13415)) ? 6.0 : 7.0))}; invoke(t221993, NM(919), SITE(139213), t221994, uint32_t(2)); }); });
(void)({ const Value t221995 = g_90840; ({ const Value t221996[] = {get(g_90840, NM(3297), SITE(139214)), null}; invoke(t221995, NM(3298), SITE(139215), t221996, uint32_t(2)); }); });
(void)({ const Value t221997 = g_90840; ({ const Value t221998[] = {get(g_90840, NM(3299), SITE(139216))}; invoke(t221997, NM(3300), SITE(139217), t221998, uint32_t(1)); }); });
(void)({ const Value t221999 = g_90840; ({ const Value t222000[] = {get(g_90840, NM(3217), SITE(139218)), get(t_90850, NM(181), SITE(139219))}; invoke(t221999, NM(3218), SITE(139220), t222000, uint32_t(2)); }); });
(void)({ const Value t222001 = g_90840; ({ const Value t222002[] = {Value(0.0), Value(0.0), get(q2_90851, NM(115), SITE(139221)), get(q2_90851, NM(115), SITE(139222))}; invoke(t222001, NM(3219), SITE(139223), t222002, uint32_t(4)); }); });
(void)({ const Value t222003 = g_90840; ({ const Value t222004[] = {Value(({ Value t222005 = get(g_90840, NM(3301), SITE(139224)); double(i32(num(t222005)) | i32(num((truthy(soft9_90846) ? get(g_90840, NM(3302), SITE(139225)) : Value(0.0))))); }))}; invoke(t222003, NM(178), SITE(139226), t222004, uint32_t(1)); }); });
(void)({ const double t222006 = (num(element(box10_90858, 3.0)) - y_90854); set(self, NM(450), Value(t222006), SITE(139227)); t222006; });
(void)({ Value t222008 = get(u_90833, NM(3290), SITE(139228)); ({ const double t222007 = y_90854; put(t222008, Value((equal(q2_90851, wide4_90848) ? 1.0 : 0.0)), Value(t222007)); t222007; }); });
(void)({ const Value t222009 = self; ({ const Value t222010[] = {A3_90828, s2_90831, box10_90858, Value((num(s2_90831) - 85.0)), add(({ Value t222011 = add(s2_90831, get(q2_90851, NM(398), SITE(139229))); add(t222011, Value((num(get(q2_90851, NM(177), SITE(139230))) * 0.5))); }), Value(30.0)), Value(equal(q2_90851, wide4_90848)), get(q2_90851, NM(344), SITE(139231))}; invoke(t222009, NM(270), SITE(139232), t222010, uint32_t(7)); }); });
if (truthy(soft9_90846)) {
(void)({ const Value t222012 = gl_90839; ({ const Value t222013[] = {t_90850}; invoke(t222012, NM(3091), SITE(139233), t222013, uint32_t(1)); }); });
}
}
}
(void)({ const Value t222014 = g_90840; ({ const Value t222015[] = {get(g_90840, NM(3217), SITE(139234)), null}; invoke(t222014, NM(3218), SITE(139235), t222015, uint32_t(2)); }); });
(void)({ const Value t222016 = g_90840; ({ const Value t222017[] = {null}; invoke(t222016, NM(3224), SITE(139236), t222017, uint32_t(1)); }); });
(void)({ const Value t222018 = gl_90839; ({ const Value t222019[] = {get(self, NM(95), SITE(139237)), Value(6.0)}; invoke(t222018, NM(919), SITE(139238), t222019, uint32_t(2)); }); });
(void)({ const Value t222020 = gl_90839; ({ const Value t222021[] = {get(self, NM(96), SITE(139239)), Value(7.0)}; invoke(t222020, NM(919), SITE(139240), t222021, uint32_t(2)); }); });
(void)({ const Value t222022 = g_90840; ({ const Value t222023[] = {get(g_90840, NM(3299), SITE(139241))}; invoke(t222022, NM(3300), SITE(139242), t222023, uint32_t(1)); }); });
return undefined;
}
// at14 133030
Value f15474(Value q2_90875, Value e_90869) { 
return listed({Value(({ Value t222158 = get(q2_90875, NM(7), SITE(139361)); (num(t222158) - num(element(e_90869, 0.0))); })), Value(({ Value t222159 = get(q2_90875, NM(8), SITE(139362)); (num(t222159) - num(element(e_90869, 1.0))); })), Value(({ Value t222160 = get(q2_90875, NM(108), SITE(139363)); (num(t222160) - num(element(e_90869, 2.0))); }))});
}
// put4 133891
Value w15540(const Call& c) { (void)c;     Value o_91313 = c[0]; Value k_91314 = c[1]; 
double g_91315 = (num(({ Value t223187 = ({ Value t223186 = element(o_91313, 0.0); add(t223186, element(o_91313, 1.0)); }); add(t223187, element(o_91313, 2.0)); })) / 3.0);
return listed({Value((((((num(element(o_91313, 0.0)) * 0.9) + (g_91315 * 0.1)) * num(k_91314)) * 0.99) + 5.0)), Value(((((num(element(o_91313, 1.0)) * 0.9) + (g_91315 * 0.1)) * num(k_91314)) + 6.0)), Value((((((num(element(o_91313, 2.0)) * 0.9) + (g_91315 * 0.1)) * num(k_91314)) * 0.97) + 6.0))});
}
// constructor 134886
Value w15654(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value P14_91939 = c[0]; Value O2_91940 = c[1]; Value s2_91941 = c[2]; Value q2_91942 = c[3]; 
(void)({ const Value t225057 = P14_91939; set(self, NM(633), t225057, SITE(141920)); t225057; });
(void)({ const Value t225058 = O2_91940; set(self, NM(3375), t225058, SITE(141921)); t225058; });
(void)({ const Value t225059 = s2_91941; set(self, NM(77), t225059, SITE(141922)); t225059; });
(void)({ const Value t225060 = q2_91942; set(self, NM(554), t225060, SITE(141923)); t225060; });
const Value t225061 = listOf(get(q2_91942, NM(75), SITE(141924))); Value ue_91943 = element(t225061, 0.0); Value ve_91944 = element(t225061, 1.0); const Value t225062 = listOf(get(q2_91942, NM(188), SITE(141925))); Value uf_91945 = element(t225062, 0.0); Value vf_91946 = element(t225062, 1.0);
(void)({ const Value t225063 = ue_91943; set(self, NM(3376), t225063, SITE(141926)); t225063; });
(void)({ const Value t225065 = ({ const Value t225064 = get(q2_91942, NM(1447), SITE(141927)); truthy(t225064) ? t225064 : Value(84.0); }); set(self, NM(4), t225065, SITE(141928)); t225065; });
(void)({ const double t225067 = (({ double t225066 = G.F4_4119; (t225066 * num(get(self, NM(4), SITE(141929)))); }) / num(ue_91943)); set(self, NM(108), Value(t225067), SITE(141930)); t225067; });
(void)({ const Value t225069 = listed({listed({uf_91945, vf_91946}), listed({ue_91943, ve_91944}), listed({({ const Value t225068 = get(q2_91942, NM(187), SITE(141931)); truthy(t225068) ? t225068 : Value(88.0); }), get(q2_91942, NM(655), SITE(141932))})}); set(self, NM(48), t225069, SITE(141933)); t225069; });
(void)({ const double t225072 = ({ Value t225071 = get(self, NM(108), SITE(141934)); (num(t225071) - (({ double t225070 = G.F4_4119; (t225070 * num(get(self, NM(4), SITE(141935)))); }) / 92.0)); }); set(self, NM(337), Value(t225072), SITE(141936)); t225072; });
(void)({ const Value t225074 = ({ const Value t225073 = get(q2_91942, NM(764), SITE(141937)); truthy(t225073) ? t225073 : glue({ue_91943, TX(1), ve_91944, TX(9205), add(ue_91943, Value(0.8)), TX(1), Value((num(ve_91944) - 2.4)), TX(197), add(ue_91943, Value(0.4)), TX(1), Value((num(ve_91944) - 11.0)), TX(197), Value((num(ue_91943) - 3.0)), TX(1), Value((num(ve_91944) - 20.0)), TX(197), Value((num(ue_91943) - 5.0)), TX(13455)}); }); set(self, NM(764), t225074, SITE(141938)); t225074; });
return self;
}
// base10 134996
Value w15682(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value uf_92069 = c.fn->held_()[0];  Value u_92082 = c[0]; 
return Value((num(({ const Value t225323 = self; ({ const Value t225324[] = {Value(Jmax(num(uf_92069), num(u_92082)))}; invoke(t225323, NM(13), SITE(142058), t225324, uint32_t(1)); }); })) - 0.7));
}
// door 135307
Value w15710(const Call& c) { (void)c;     Value D9_92206 = c[0]; 
(void)({ const Value t225730 = D9_92206; ({ const Value t225731[] = {TX(13491), Value(0.5), TX(1424), Value(0.7)}; invoke(t225730, NM(183), SITE(142288), t225731, uint32_t(4)); }); });
(void)({ const Value t225732 = D9_92206; ({ const Value t225733[] = {TX(13492), listed({Value(122.0), Value(112.0), Value(92.0)})}; invoke(t225732, NM(181), SITE(142289), t225733, uint32_t(2)); }); });
(void)({ const Value t225734 = D9_92206; ({ const Value t225735[] = {TX(13492), listed({listed({Value(0.0), TX(1575), Value(0.08)}), listed({Value(0.5), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.35)})})}; invoke(t225734, NM(236), SITE(142290), t225735, uint32_t(2)); }); });
(void)({ const Value t225736 = D9_92206; ({ const Value t225737[] = {TX(13492), Value(0.4), TX(1424), Value(0.7)}; invoke(t225736, NM(47), SITE(142291), t225737, uint32_t(4)); }); });
(void)({ const Value t225738 = D9_92206; ({ const Value t225739[] = {({ const Value t225740 = D9_92206; ({ const Value t225741[] = {Value(13.0), Value(9.6), Value(26.0), Value(14.4), Value(1.0)}; invoke(t225740, NM(82), SITE(142292), t225741, uint32_t(5)); }); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t225738, NM(181), SITE(142293), t225739, uint32_t(2)); }); });
(void)({ const Value t225742 = D9_92206; ({ const Value t225743[] = {({ const Value t225744 = D9_92206; ({ const Value t225745[] = {Value(14.6), Value(10.8), Value(24.0), Value(13.0), Value(0.7)}; invoke(t225744, NM(82), SITE(142294), t225745, uint32_t(5)); }); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(1.0), Value(1.5)}; invoke(t225742, NM(181), SITE(142295), t225743, uint32_t(4)); }); });
(void)({ const Value t225746 = D9_92206; ({ const Value t225747[] = {TX(13493), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0), Value(4.0)}; invoke(t225746, NM(181), SITE(142296), t225747, uint32_t(4)); }); });
(void)({ const Value t225748 = D9_92206; ({ const Value t225749[] = {TX(13494), Value(0.5), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5), Value(4.0)}; invoke(t225748, NM(183), SITE(142297), t225749, uint32_t(5)); }); });
(void)({ const Value t225750 = D9_92206; ({ const Value t225751[] = {({ const Value t225752 = D9_92206; ({ const Value t225753[] = {Value(6.0), Value(32.0), Value(6.6)}; invoke(t225752, NM(15), SITE(142298), t225753, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t225750, NM(181), SITE(142299), t225751, uint32_t(2)); }); });
(void)({ const Value t225754 = D9_92206; ({ const Value t225755[] = {({ const Value t225756 = D9_92206; ({ const Value t225757[] = {Value(6.0), Value(32.0), Value(6.6)}; invoke(t225756, NM(15), SITE(142300), t225757, uint32_t(3)); }); }), Value(0.4), TX(2532), Value(0.35)}; invoke(t225754, NM(47), SITE(142301), t225755, uint32_t(4)); }); });
(void)({ const Value t225758 = D9_92206; ({ const Value t225759[] = {TX(13495), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t225758, NM(181), SITE(142302), t225759, uint32_t(2)); }); });
(void)({ const Value t225760 = D9_92206; ({ const Value t225761[] = {TX(13495), Value(0.35), TX(1424), Value(0.7)}; invoke(t225760, NM(47), SITE(142303), t225761, uint32_t(4)); }); });
return undefined;
}
// door 135809
Value w15742(const Call& c) { (void)c;     Value D9_92302 = c[0]; Value P14_92303 = c[1]; 
const Value t226363 = D9_92302; needObject(t226363); Value O2_92304 = get(t226363, NM(3375), SITE(142587));
Value B12_92305 = ({ const Value t226364 = D9_92302; ({ const Value t226365[] = {TX(13584)}; invoke(t226364, NM(221), SITE(142588), t226365, uint32_t(1)); }); });
(void)({ const Value t226366 = O2_92304; ({ const Value t226367[] = {B12_92305, TX(1446)}; invoke(t226366, NM(181), SITE(142589), t226367, uint32_t(2)); }); });
(void)({ const Value t226368 = O2_92304; ({ const Value t226369[] = {B12_92305, Value((-26.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1424), Value(0.55)})})}; invoke(t226368, NM(236), SITE(142590), t226369, uint32_t(4)); }); });
(void)({ const Value t226370 = O2_92304; ({ const Value t226371[] = {B12_92305, Value(0.3), TX(1424), Value(0.7)}; invoke(t226370, NM(183), SITE(142591), t226371, uint32_t(4)); }); });
(void)({ const Value t226372 = D9_92302; ({ const Value t226373[] = {made(SHAPE(2176), {listed({Value(64.6), Value((-11.8))}), listed({Value(16.0), Value(8.0)}), TX(1060), TX(1446), Value(0.84), TX(1446)})}; invoke(t226372, NM(1098), SITE(142592), t226373, uint32_t(1)); }); });
(void)({ const Value t226374 = P14_92303; ({ const Value t226375[] = {({ const Value t226376 = D9_92302; ({ const Value t226377[] = {TX(13585), Value(false)}; invoke(t226376, NM(221), SITE(142593), t226377, uint32_t(2)); }); }), Value(0.4), TX(1424), Value(0.5)}; invoke(t226374, NM(183), SITE(142594), t226375, uint32_t(4)); }); });
(void)({ const Value t226378 = P14_92303; ({ const Value t226379[] = {({ const Value t226380 = D9_92302; ({ const Value t226381[] = {TX(13586), Value(false)}; invoke(t226380, NM(221), SITE(142595), t226381, uint32_t(2)); }); }), Value(0.35), TX(1424), Value(0.45)}; invoke(t226378, NM(183), SITE(142596), t226379, uint32_t(4)); }); });
for (Walk t226382(listed({listed({Value(72.4), Value((-30.0))}), listed({Value(75.0), Value((-35.4))}), listed({Value(84.0), Value((-37.6))})})); t226382.next();) { const Value t226383 = listOf(t226382.now()); Value u_92307 = element(t226383, 0.0); Value v_92308 = element(t226383, 1.0);
(void)({ const Value t226384 = P14_92303; ({ const Value t226385[] = {({ const Value t226386 = D9_92302; ({ const Value t226387[] = {({ const Value t226390 = ({ const Value t226388 = D9_92302; ({ const Value t226389[] = {Value(0.0), Value(0.0), Value(0.55)}; invoke(t226388, NM(15), SITE(142597), t226389, uint32_t(3)); }); }); ({ const Value t226391[] = {Value(function(w15743, "", 1, {u_92307, v_92308}, 2))}; invoke(t226390, NM(16), SITE(142598), t226391, uint32_t(1)); }); })}; invoke(t226386, NM(221), SITE(142599), t226387, uint32_t(1)); }); }), TX(2549), Value(0.8)}; invoke(t226384, NM(181), SITE(142600), t226385, uint32_t(3)); }); });
}
Value C5_92306 = ({ const Value t226392 = D9_92302; ({ const Value t226393[] = {TX(13587)}; invoke(t226392, NM(221), SITE(142601), t226393, uint32_t(1)); }); });
(void)({ const Value t226394 = P14_92303; ({ const Value t226395[] = {C5_92306, listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t226394, NM(181), SITE(142602), t226395, uint32_t(2)); }); });
(void)({ const Value t226396 = P14_92303; ({ const Value t226397[] = {C5_92306, Value((-64.0)), Value((-29.0)), listed({listed({Value(0.0), TX(1424), Value(0.8)}), listed({Value(0.5), TX(1424), Value(0.3)}), listed({Value(1.0), listed({Value(132.0), Value(138.0), Value(143.0)}), Value(0.45)})})}; invoke(t226396, NM(236), SITE(142603), t226397, uint32_t(4)); }); });
(void)({ const Value t226398 = P14_92303; ({ const Value t226399[] = {C5_92306, Value(0.4), TX(1424), Value(0.8)}; invoke(t226398, NM(183), SITE(142604), t226399, uint32_t(4)); }); });
(void)({ const Value t226400 = P14_92303; ({ const Value t226401[] = {({ const Value t226402 = D9_92302; ({ const Value t226403[] = {TX(13588), Value(false)}; invoke(t226402, NM(221), SITE(142605), t226403, uint32_t(2)); }); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t226400, NM(183), SITE(142606), t226401, uint32_t(4)); }); });
(void)({ const Value t226404 = P14_92303; ({ const Value t226405[] = {({ const Value t226406 = D9_92302; ({ const Value t226407[] = {TX(13589), Value(false)}; invoke(t226406, NM(221), SITE(142607), t226407, uint32_t(2)); }); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t226404, NM(183), SITE(142608), t226405, uint32_t(4)); }); });
return undefined;
}
// door 135976
Value w15754(const Call& c) { (void)c;     Value D9_92347 = c[0]; 
Value I2_92348 = TX(13608);
(void)({ const Value t226594 = D9_92347; ({ const Value t226595[] = {I2_92348, listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t226594, NM(181), SITE(142695), t226595, uint32_t(2)); }); });
(void)({ const Value t226596 = D9_92347; ({ const Value t226597[] = {I2_92348, Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.75)}; invoke(t226596, NM(47), SITE(142696), t226597, uint32_t(4)); }); });
(void)({ const Value t226598 = D9_92347; ({ const Value t226599[] = {TX(13609), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t226598, NM(236), SITE(142697), t226599, uint32_t(2)); }); });
(void)({ const Value t226600 = D9_92347; ({ const Value t226601[] = {TX(13610), Value(0.4), listed({Value(54.0), Value(58.0), Value(62.0)}), Value(0.6)}; invoke(t226600, NM(183), SITE(142698), t226601, uint32_t(4)); }); });
(void)({ const Value t226602 = D9_92347; ({ const Value t226603[] = {({ const Value t226604 = D9_92347; ({ const Value t226605[] = {Value(7.0), Value(5.4), Value(2.2)}; invoke(t226604, NM(15), SITE(142699), t226605, uint32_t(3)); }); }), TX(1424), Value(1.0), Value(3.0)}; invoke(t226602, NM(181), SITE(142700), t226603, uint32_t(4)); }); });
(void)({ const Value t226606 = D9_92347; ({ const Value t226607[] = {({ const Value t226608 = D9_92347; ({ const Value t226609[] = {Value(7.0), Value(5.4), Value(2.2)}; invoke(t226608, NM(15), SITE(142701), t226609, uint32_t(3)); }); }), Value(0.4), TX(2549), Value(0.7), Value(3.0)}; invoke(t226606, NM(47), SITE(142702), t226607, uint32_t(5)); }); });
(void)({ const Value t226610 = D9_92347; ({ const Value t226611[] = {({ const Value t226612 = D9_92347; ({ const Value t226613[] = {Value(15.0), Value(4.6), Value(23.0), Value(7.4), Value(1.0)}; invoke(t226612, NM(82), SITE(142703), t226613, uint32_t(5)); }); }), TX(2531), Value(0.9), Value(1.2)}; invoke(t226610, NM(181), SITE(142704), t226611, uint32_t(4)); }); });
return undefined;
}
// function 136939
Value w15829(const Call& c) { (void)c;   const Value cx_92629 = c.fn->held_()[0]; const Value D9_92596 = c.fn->held_()[1]; Box* q2_92593 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double cy_92630 = num(c.fn->held_()[3]);  const Value t227924 = listOf(c[0]); Value X_92648 = element(t227924, 0.0); Value Y_92649 = element(t227924, 1.0); Value R4_92650 = element(t227924, 2.0); 
return listed({add(cx_92629, Value(({ double t227925 = (num(X_92648) - num(get(D9_92596, NM(7), SITE(143682)))); (t227925 * num(get(q2_92593->v, NM(135), SITE(143683)))); }))), Value((cy_92630 - ({ double t227926 = (num(Y_92649) - num(get(D9_92596, NM(8), SITE(143684)))); (t227926 * num(get(q2_92593->v, NM(135), SITE(143685)))); }))), Value((num(R4_92650) * num(get(q2_92593->v, NM(135), SITE(143686)))))});
}
// pane 137298
Value w15857(const Call& c) { Globals& G = *now_; (void)c;      
return G.pane8_6729;
}
// Y 139800
double f16039(Value m3_93849, Value y_93820, Value k_93821) { 
return (num(y_93820) - (num(m3_93849) * num(k_93821)));
}
// rand 140176
Value w16063(const Call& c) { (void)c;     Value n3_93992 = c[0]; 
double s2_93993 = (std::sin(((num(n3_93992) * 127.1) + 11.7)) * 43758.5453);
return Value((s2_93993 - std::floor(s2_93993)));
}
// engine 140681
Value w16096(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_94344 = get(self, NM(509), SITE(147537));
return Value(({ Value t232657 = (truthy(get(self, NM(94), SITE(147547))) ? ({ Value t232654 = get(get(self, NM(221), SITE(147538)), NM(366), SITE(147539)); add(t232654, get(get(self, NM(128), SITE(147540)), NM(1915), SITE(147541))); }) : Value(({ Value t232656 = ({ Value t232655 = get(f3_94344, NM(222), SITE(147542)); add(t232655, get(get(self, NM(128), SITE(147543)), NM(1915), SITE(147544))); }); (num(t232656) - num(get(get(self, NM(128), SITE(147545)), NM(555), SITE(147546)))); }))); (num(t232657) - (num(get(get(self, NM(221), SITE(147548)), NM(1828), SITE(147549))) * 0.5)); }));
}
// set7 140967
Value w16120(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value S37_94454 = c.fn->held_()[0];  Value k_94459 = c[0]; Value v_94460 = c[1]; 
if (!equal(element(get(self, NM(3028), SITE(147797)), k_94459), v_94460)) {
(void)({ const Value t232918 = ({ const Value t232917 = v_94460; put(get(self, NM(3028), SITE(147798)), k_94459, t232917); t232917; }); put(S37_94454, k_94459, t232918); t232918; });
}
return undefined;
}
// close3 141213
Value w16158(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t233302 = false; set(self, NM(2158), Value(t233302), SITE(148229)); t233302; });
(void)({ Value t233304; t233304 = ({ const Value t233305 = get(self, NM(1474), SITE(148230)); if (t233305.none()) goto L233303; invoke(t233305, NM(75), SITE(148231), nullptr, uint32_t(0)); }); L233303: t233304; });
(void)({ const Value t233306 = null; set(self, NM(1474), t233306, SITE(148232)); t233306; });
(void)({ const Value t233307 = null; set(self, NM(90), t233307, SITE(148233)); t233307; });
return undefined;
}
// list 141917
Value w16220(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t234364 = get(G.D7_4335, NM(74), SITE(149263)); ({ const Value t234365[] = {Value(function(w16221, "", 1, {}, 2))}; invoke(t234364, NM(16), SITE(149264), t234365, uint32_t(1)); }); });
}
// greet 142898
Value w16323(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L3_95148 = get(self, NM(3594), SITE(150216));
if (!truthy(get(self, NM(3593), SITE(150217)))) {
return undefined;
}
(void)({ const bool t235313 = false; set(self, NM(3593), Value(t235313), SITE(150218)); t235313; });
(void)({ const Value t235314 = self; ({ const Value t235315[] = {Value((0.1 + (0.2 * num(L3_95148))))}; invoke(t235314, NM(3347), SITE(150219), t235315, uint32_t(1)); }); });
if (truthy(get(self, NM(3599), SITE(150220)))) {
(void)({ const Value t235316 = self; ({ const Value t235317[] = {Value(0.45), Value(0.0), listed({TX(731), TX(974), TX(944)}), made(SHAPE(2270), {Value(0.2), Value(1.2)})}; invoke(t235316, NM(3596), SITE(150221), t235317, uint32_t(4)); }); });
} else {
if (less(L3_95148, Value(0.85), 1)) {
{
(void)({ const Value t235318 = self; ({ const Value t235319[] = {Value(0.6), Value(0.0), listed({TX(791), TX(974), TX(1220)}), made(SHAPE(2270), {Value(0.35), Value(1.0)})}; invoke(t235318, NM(3596), SITE(150222), t235319, uint32_t(4)); }); });
(void)({ const Value t235320 = self; ({ const Value t235321[] = {Value(0.5), Value(0.0), TX(13976), made(SHAPE(2267), {Value(2.5)})}; invoke(t235320, NM(3596), SITE(150223), t235321, uint32_t(4)); }); });
}
} else {
if (less(L3_95148, Value(0.5), 1)) {
(void)({ const Value t235322 = self; ({ const Value t235323[] = {Value(0.25), Value(0.0), listed({TX(974), TX(1220), TX(13976)}), made(SHAPE(2270), {Value(0.1), Value(1.2)})}; invoke(t235322, NM(3596), SITE(150224), t235323, uint32_t(4)); }); });
}
}
}
return undefined;
}
// quiet 143368
Value w16375(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value below2_95326 = c[0]; Value s2_95327 = c[1]; Value t236120 = c[2]; if (t236120.undef()) t236120 = Value(0.0); Value older_95328 = t236120; 
for (Walk t236121(({ Arr* t236122 = array(1); spread(t236122, get(self, NM(1358), SITE(150989))); Value{t236122}; })); t236121.next();) { Value v_95329 = t236121.now();
if (((less(get(v_95329, NM(3609), SITE(150990)), below2_95326, 2) && less(Value(({ Value t236123 = get(self, NM(122), SITE(150991)); (num(t236123) - num(get(v_95329, NM(100), SITE(150992)))); })), older_95328, 3)) && (!equal(get(v_95329, NM(2092), SITE(150993)), TX(13976)) || less(below2_95326, Value(2.0), 1)))) {
(void)({ const Value t236124 = self; ({ const Value t236125[] = {v_95329, s2_95327}; invoke(t236124, NM(913), SITE(150994), t236125, uint32_t(2)); }); });
}
}
(void)({ const Value t236128 = ({ const Value t236126 = get(self, NM(445), SITE(150995)); ({ const Value t236127[] = {Value(function(w16376, "", 1, {below2_95326}, 2))}; invoke(t236126, NM(52), SITE(150996), t236127, uint32_t(1)); }); }); set(self, NM(445), t236128, SITE(150997)); t236128; });
return undefined;
}
// function 144002
Value w16670(const Call& c) { (void)c;     Value e_95716 = c[0]; 
return Value(({ double t238294 = ({ double t238293 = ({ Value t238290 = ({ const Value t238286 = e_95716; ({ const Value t238287[] = {TX(205), TX(1799), TX(14000)}; invoke(t238286, NM(53), SITE(152260), t238287, uint32_t(3)); }); }); (num(t238290) * num(({ const Value t238288 = e_95716; ({ const Value t238289[] = {Value(3.0), Value(8.0)}; invoke(t238288, NM(377), SITE(152261), t238289, uint32_t(2)); }); }))); }); (t238293 * num(({ const Value t238291 = e_95716; ({ const Value t238292[] = {Value(65.0), Value(310.0)}; invoke(t238291, NM(395), SITE(152262), t238292, uint32_t(2)); }); }))); }); (t238294 * (truthy(get(e_95716, NM(3666), SITE(152263))) ? 0.05 : 0.4)); }));
}
// function 144088
Value w16749(const Call& c) { (void)c;     Value e_95795 = c[0]; 
return Value(({ double t238816 = ({ Value t238813 = ({ const Value t238809 = e_95795; ({ const Value t238810[] = {TX(2047), TX(52), TX(14017)}; invoke(t238809, NM(53), SITE(152553), t238810, uint32_t(3)); }); }); (num(t238813) * num(({ const Value t238811 = e_95795; ({ const Value t238812[] = {Value((-3.0)), Value(2.0)}; invoke(t238811, NM(377), SITE(152554), t238812, uint32_t(2)); }); }))); }); (t238816 * num(add(Value(0.3), ({ const Value t238814 = e_95795; ({ const Value t238815[] = {Value(35.0), Value(230.0)}; invoke(t238814, NM(395), SITE(152555), t238815, uint32_t(2)); }); })))); }));
}
// function 144102
Value w16776(const Call& c) { Globals& G = *now_; (void)c;     Value e_95822 = c[0]; 
return Value(({ double t239026 = ({ double t239024 = ({ Value t239021 = ({ Value t239018 = get(e_95822, NM(326), SITE(152669)); add(t239018, Value((0.6 * num(get(e_95822, NM(3664), SITE(152670)))))); }); (num(t239021) * num(({ const Value t239019 = e_95822; ({ const Value t239020[] = {Value(228.0), Value(292.0), Value(8.0)}; invoke(t239019, NM(395), SITE(152671), t239020, uint32_t(3)); }); }))); }); (t239024 * num(({ const Value t239022 = e_95822; ({ const Value t239023[] = {TX(3334), TX(182), TX(57)}; invoke(t239022, NM(53), SITE(152672), t239023, uint32_t(3)); }); }))); }); (t239026 * num(({ const Value t239025[] = {get(e_95822, NM(104), SITE(152673)), Value(10.0), Value(16.0)}; call(G.up4_4408, undefined, t239025, uint32_t(3)); }))); }));
}
// function 145203
Value w16911(const Call& c) { (void)c;   const Value H6_96311 = c.fn->held_()[0]; const double few_96315 = num(c.fn->held_()[1]);  Value k2_96330 = c[0]; 
return Value(equal(element(element(H6_96311, k2_96330), 0.0), Value(few_96315)));
}
// D9 145392
Value f16941(Value s2_96403, Value c2_96390) { 
Value d_96404 = ({ const Value t241300 = c2_96390; ({ const Value t241301[] = {Value(0.4)}; invoke(t241300, NM(3640), SITE(154846), t241301, uint32_t(1)); }); });
(void)({ const Value t241302 = s2_96403; set(get(d_96404, NM(3641), SITE(154847)), NM(495), t241302, SITE(154848)); t241302; });
return d_96404;
}
// eddies 145481
Value w16944(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_96422 = c[0]; Value seed2_96423 = c[1]; Value t241332 = c[2]; if (t241332.undef()) t241332 = Value(0.0); Value h4_96424 = t241332; 
Value t_96425 = get(self, NM(122), SITE(154894)); double n3_96426 = ({ double t241337 = ({ double t241335 = (std::sin(({ double t241333 = (num(t_96425) * 1.27); (t241333 + (num(seed2_96423) * 5.0)); })) * 0.4); (t241335 + (std::sin(({ double t241334 = (num(t_96425) * 3.1); (t241334 + (num(seed2_96423) * 11.0)); })) * 0.3)); }); (t241337 + (std::sin(({ double t241336 = (num(t_96425) * 0.43); (t241336 + (num(seed2_96423) * 2.0)); })) * 0.3)); });
return Value(Jpow(2.0, (({ double t241342 = Jmin(1.0, (num(d_96422) / 800.0)); (t241342 * (0.6 + (0.06 * Jmin(10.0, num(({ const Value t241341 = ({ Value t241339; t241339 = ({ const Value t241340 = get(get(self, NM(3711), SITE(154895)), NM(216), SITE(154896)); if (t241340.none()) goto L241338; get(t241340, NM(273), SITE(154897)); }); L241338: t241339; }); !t241341.none() ? t241341 : Value(3.0); })))))); }) * ((0.9 * n3_96426) - 0.35))));
}
// whereabouts 145489
Value w16946(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_96429 = c[0]; 
Value p_96430 = get(v_96429, NM(221), SITE(154902)); Value e_96431 = ({ const Value t241351 = get(get(self, NM(3711), SITE(154903)), NM(216), SITE(154904)); truthy(t241351) ? t241351 : made(SHAPE(2340), {Value(15.0), TX(35), TX(205)}); }); double dx_96432 = ({ Value t241352 = get(get(p_96430, NM(53), SITE(154905)), NM(7), SITE(154906)); (num(t241352) - num(get(get(self, NM(3711), SITE(154907)), NM(1754), SITE(154908)))); }); double d_96433 = Jmax(5.0, ({ Value t241353 = get(get(p_96430, NM(53), SITE(154909)), NM(108), SITE(154910)); Jhypot({dx_96432, num(t241353), num(get(get(p_96430, NM(53), SITE(154911)), NM(182), SITE(154912)))}); })); Value t_96434 = get(self, NM(122), SITE(154913)); double sway2_96435 = (Jmin(3.2, (d_96433 / 260.0)) * ({ double t241358 = ({ double t241356 = (std::sin(num(({ double t241354 = (num(t_96434) * 0.83); add(Value(t241354), get(p_96430, NM(106), SITE(154914))); }))) * 0.5); (t241356 + (std::sin(({ double t241355 = (num(t_96434) * 2.1); (t241355 + (num(get(p_96430, NM(106), SITE(154915))) * 3.0)); })) * 0.3)); }); (t241358 + (std::sin(({ double t241357 = (num(t_96434) * 0.31); (t241357 + (num(get(p_96430, NM(106), SITE(154916))) * 7.0)); })) * 0.5)); }));
return made(SHAPE(2341), {Value(d_96433), ({ const Value t241359[] = {Value(({ double t241365 = (num(({ const Value t241360 = self; ({ const Value t241361[] = {Value(dx_96432), get(get(p_96430, NM(53), SITE(154917)), NM(108), SITE(154918)), get(p_96430, NM(100), SITE(154919))}; invoke(t241360, NM(3739), SITE(154920), t241361, uint32_t(3)); }); })) * 0.85); (t241365 * (1.0 - ({ Value t241364 = ({ const Value t241362 = get(p_96430, NM(299), SITE(154921)); truthy(t241362) ? t241362 : Value(0.0); }); (num(t241364) / num(add(add(Value(d_96433), ({ const Value t241363 = get(p_96430, NM(299), SITE(154922)); truthy(t241363) ? t241363 : Value(0.0); })), Value(1.0)))); }))); })), Value((-1.0)), Value(1.0)}; call(G.lim5_4420, undefined, t241359, uint32_t(3)); }), Value(({ double t241367 = (({ Value t241366 = get(p_96430, NM(903), SITE(154923)); (num(t241366) - (14.0 * std::log10((d_96433 / num(get(p_96430, NM(311), SITE(154924))))))); }) + (sway2_96435 * 0.8)); (t241367 + (8.0 * num(get(get(self, NM(3711), SITE(154925)), NM(797), SITE(154926))))); })), Value(({ double t241374 = ({ Value t241371 = get(e_96431, NM(104), SITE(154927)); f4781(Value(d_96433), t241371, ({ Value t241370 = ({ Value t241368 = G.HUMID_4431; element(t241368, get(self, NM(78), SITE(154928))); }); add(t241370, Value((20.0 * num(({ const Value t241369[] = {Value((num(get(self, NM(103), SITE(154929))) * 2.0))}; call(G.lim5_4420, undefined, t241369, uint32_t(1)); }))))); })); }); (t241374 * num(({ const Value t241372 = self; ({ const Value t241373[] = {Value(d_96433), get(p_96430, NM(106), SITE(154930))}; invoke(t241372, NM(3740), SITE(154931), t241373, uint32_t(2)); }); }))); })), ({ const Value t241375 = self; ({ const Value t241376[] = {Value(d_96433), get(get(p_96430, NM(53), SITE(154932)), NM(182), SITE(154933))}; invoke(t241375, NM(364), SITE(154934), t241376, uint32_t(2)); }); }), Value(({ Value t241378 = add(get(({ Value t241377 = G.ECHO_4412; element(t241377, get(e_96431, NM(3678), SITE(154935))); }), NM(488), SITE(154936)), Value((7.0 * std::log10((d_96433 / 300.0))))); (num(t241378) - (truthy(get(e_96431, NM(3677), SITE(154937))) ? 9.0 : 0.0)); })), (truthy(get(p_96430, NM(2648), SITE(154941))) ? Value(({ double t241381 = ({ Value t241379 = get(p_96430, NM(1589), SITE(154938)); (num(t241379) * G.SOUND_4423); }); (t241381 / ({ double t241380 = G.SOUND_4423; (t241380 + ((dx_96432 * num(get(p_96430, NM(2648), SITE(154939)))) / d_96433)); })); })) : get(p_96430, NM(1589), SITE(154940)))});
}
// mix15 145899
Value w16979(const Call& c) { (void)c;     Value l_96646 = c[0]; Value rnd5_96647 = c[1]; 
(void)(l_96646 = ({ Arr* t242021 = array(1); spread(t242021, l_96646); Value{t242021}; }));
{ Value i_96648 = lengthOf(l_96646, SITE(155522));
for (; less(i_96648, Value(1.0), 1); ) {
{
double j_96649 = double(i32(({ Value t242024 = call(rnd5_96647, undefined, nullptr, uint32_t(0)); (num(t242024) * ({ const double t242023 = num(i_96648); i_96648 = Value((t242023 - 1.0)); t242023; })); })) | i32(0.0));
(void)({ const Value t242025 = listed({element(l_96646, j_96649), ({ Value t242030 = l_96646; element(t242030, i_96648); })}); const Value t242026 = listOf(t242025); ({ Value t242028 = l_96646; ({ const Value t242027 = element(t242026, 0.0); put(t242028, i_96648, t242027); t242027; }); }); ({ const Value t242029 = element(t242026, 1.0); put(l_96646, Value(j_96649), t242029); t242029; }); t242025; });
}
} }
return l_96646;
}
// function 146343
Value w17054(const Call& c) { (void)c;   Box* g_96862 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c3_96880 = c[0]; 
return Value(({ Value t242732 = get(c3_96880, NM(64), SITE(156093)); equal(t242732, g_96862->v); }));
}
// function 146390
Value w17072(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value w_96918 = c[0]; 
return ({ const Value t242867 = ({ const Value t242865 = G.ONCE2_4457; ({ const Value t242866[] = {w_96918}; invoke(t242865, NM(57), SITE(156196), t242866, uint32_t(1)); }); }); !truthy(t242867) ? t242867 : element(get(get(self, NM(633), SITE(156197)), NM(2205), SITE(156198)), w_96918); });
}
// function 146467
Value w17100(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t243002 = listOf(c[0]); Value w_96974 = element(t243002, 0.0); Value c2_96975 = element(t243002, 1.0); 
return Value((({ Value t243004 = get(c2_96975, NM(1041), SITE(156306)); less(t243004, add(({ Value t243003 = G.LIMIT_4453; element(t243003, get(get(self, NM(179), SITE(156307)), NM(1041), SITE(156308))); }), Value(0.001)), 1); }) || !truthy(({ const Value t243005 = self; ({ const Value t243006[] = {({ Value t243007 = add(w_96974, TX(197)); add(t243007, get(c2_96975, NM(64), SITE(156309))); })}; invoke(t243005, NM(2749), SITE(156310), t243006, uint32_t(1)); }); }))));
}
// function 148419
Value w17286(const Call& c) { (void)c;     Value p_98032 = c[0]; Value q2_98033 = c[1]; 
return Value(({ Value t245949 = get(p_98032, NM(108), SITE(158817)); (num(t245949) - num(get(q2_98033, NM(108), SITE(158818)))); }));
}
// three 149482
Value w17377(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(get(get(self, NM(179), SITE(160148)), NM(1700), SITE(160149))) && !truthy(get(self, NM(3520), SITE(160150)))));
}
// peak3 150056
Value f17441(Value X_98755, Value y2_98756, Value x_98639, Value soft9_98662) { 
(void)f17439(listed({listed({Value(0.0), Value(0.0)}), listed({Value(4.6), Value((-9.0))}), listed({Value(7.2), Value((-4.2))}), listed({Value(8.8), Value((-6.6))}), listed({Value(12.6), Value(0.0)}), listed({Value(0.0), Value(0.0)})}), X_98755, y2_98756, x_98639, soft9_98662);
(void)f17439(listed({listed({Value(2.9), Value((-5.6))}), listed({Value(4.4), Value((-4.6))}), listed({Value(6.2), Value((-6.0))})}), X_98755, y2_98756, x_98639, soft9_98662);
return undefined;
}
Value w17441(const Call& c) { (void)c; const Value x_98639 = c.fn->held_()[0]; const Value soft9_98662 = c.fn->held_()[1]; return Value(f17441(c[0], c[1], x_98639, soft9_98662)); }
// draw 150357
Value w17477(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98856 = c[0]; 
Value c2_98857 = get(self, NM(128), SITE(161798)); Value x_98858 = get(self, NM(7), SITE(161799)); Value w_98859 = get(c2_98857, NM(3515), SITE(161800)); Value h4_98860 = get(c2_98857, NM(3561), SITE(161801)); double d_98861 = Jmin(3.0, num(({ const Value t248580 = global(NM(1112), SITE(161802)); truthy(t248580) ? t248580 : Value(1.0); })));
if ((!truthy(w_98859) || !truthy(h4_98860))) {
return undefined;
}
double W8_98862 = Jround((num(w_98859) * d_98861)); double H6_98863 = Jround((num(h4_98860) * d_98861));
if ((!equal(get(c2_98857, NM(27), SITE(161803)), Value(W8_98862)) || !equal(get(c2_98857, NM(40), SITE(161804)), Value(H6_98863)))) {
{
(void)({ const double t248581 = W8_98862; set(c2_98857, NM(27), Value(t248581), SITE(161805)); t248581; });
(void)({ const double t248582 = H6_98863; set(c2_98857, NM(40), Value(t248582), SITE(161806)); t248582; });
}
}
Value m3_98864 = f4800(t_98856); double S37_98865 = ({ double t248583 = (num(w_98859) / 128.0); Jmin(t248583, (num(h4_98860) / 172.0)); });
(void)({ const Value t248584 = x_98858; ({ const Value t248585[] = {Value(d_98861), Value(0.0), Value(0.0), Value(d_98861), Value(0.0), Value(0.0)}; invoke(t248584, NM(1039), SITE(161807), t248585, uint32_t(6)); }); });
(void)({ const Value t248586 = x_98858; ({ const Value t248587[] = {Value(0.0), Value(0.0), w_98859, h4_98860}; invoke(t248586, NM(1770), SITE(161808), t248587, uint32_t(4)); }); });
(void)({ const Value t248588 = x_98858; ({ const Value t248589[] = {Value((num(w_98859) / 2.0)), Value(((num(h4_98860) / 2.0) + (4.0 * S37_98865)))}; invoke(t248588, NM(180), SITE(161809), t248589, uint32_t(2)); }); });
(void)({ const Value t248590 = x_98858; ({ const Value t248591[] = {Value(S37_98865), Value(S37_98865)}; invoke(t248590, NM(155), SITE(161810), t248591, uint32_t(2)); }); });
for (Walk t248592(listed({Value((-1.0)), Value(1.0)})); t248592.next();) { Value s2_98880 = t248592.now();
{
bool on13_98881 = equal(get(m3_98864, NM(84), SITE(161811)), s2_98880);
(void)({ const Value t248593 = (on13_98881 ? TX(14316) : TX(14317)); set(x_98858, NM(158), t248593, SITE(161812)); t248593; });
(void)({ const double t248594 = 3.0; set(x_98858, NM(162), Value(t248594), SITE(161813)); t248594; });
(void)({ const Value t248595 = TX(82); set(x_98858, NM(157), t248595, SITE(161814)); t248595; });
(void)({ const Value t248596 = TX(82); set(x_98858, NM(156), t248596, SITE(161815)); t248596; });
double a0_98882 = (((-M_PI) / 2.0) + (num(s2_98880) * 0.22)); double a1_98883 = (((-M_PI) / 2.0) + (num(s2_98880) * 0.74)); double r_98884 = 82.0;
(void)({ const Value t248597 = x_98858; invoke(t248597, NM(159), SITE(161816), nullptr, uint32_t(0)); });
(void)({ const Value t248598 = x_98858; ({ const Value t248599[] = {Value(0.0), Value(0.0), Value(r_98884), Value(a0_98882), Value(a1_98883), Value(less(s2_98880, Value(0.0), 0))}; invoke(t248598, NM(175), SITE(161817), t248599, uint32_t(6)); }); });
(void)({ const Value t248600 = x_98858; invoke(t248600, NM(163), SITE(161818), nullptr, uint32_t(0)); });
double ex_98885 = (std::cos(a1_98883) * r_98884); double ey_98886 = (std::sin(a1_98883) * r_98884); double ux_98887 = ((-std::sin(a1_98883)) * num(s2_98880)); double uy_98888 = (std::cos(a1_98883) * num(s2_98880));
(void)({ const Value t248601 = x_98858; invoke(t248601, NM(159), SITE(161819), nullptr, uint32_t(0)); });
(void)({ const Value t248602 = x_98858; ({ const Value t248603[] = {Value(((ex_98885 - (ux_98887 * 8.0)) - (uy_98888 * 6.0))), Value(((ey_98886 - (uy_98888 * 8.0)) + (ux_98887 * 6.0)))}; invoke(t248602, NM(166), SITE(161820), t248603, uint32_t(2)); }); });
(void)({ const Value t248604 = x_98858; ({ const Value t248605[] = {Value(ex_98885), Value(ey_98886)}; invoke(t248604, NM(165), SITE(161821), t248605, uint32_t(2)); }); });
(void)({ const Value t248606 = x_98858; ({ const Value t248607[] = {Value(((ex_98885 - (ux_98887 * 8.0)) + (uy_98888 * 6.0))), Value(((ey_98886 - (uy_98888 * 8.0)) - (ux_98887 * 6.0)))}; invoke(t248606, NM(165), SITE(161822), t248607, uint32_t(2)); }); });
(void)({ const Value t248608 = x_98858; invoke(t248608, NM(163), SITE(161823), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t248609 = x_98858; ({ const Value t248610[] = {Value(((num(get(m3_98864, NM(363), SITE(161824))) * M_PI) / 180.0))}; invoke(t248609, NM(556), SITE(161825), t248610, uint32_t(1)); }); });
double pw_98866 = 66.0; double ph_98867 = 132.0;
(void)({ const Value t248611 = TX(14318); set(x_98858, NM(25), t248611, SITE(161826)); t248611; });
(void)f17478(4.5, 9.0, x_98858, pw_98866, ph_98867);
(void)({ const Value t248612 = x_98858; invoke(t248612, NM(161), SITE(161827), nullptr, uint32_t(0)); });
(void)({ const Value t248613 = TX(5785); set(x_98858, NM(25), t248613, SITE(161828)); t248613; });
(void)f17478(3.0, 9.0, x_98858, pw_98866, ph_98867);
(void)({ const Value t248614 = x_98858; invoke(t248614, NM(161), SITE(161829), nullptr, uint32_t(0)); });
(void)({ const Value t248615 = x_98858; invoke(t248615, NM(31), SITE(161830), nullptr, uint32_t(0)); });
(void)f17478(0.0, 9.0, x_98858, pw_98866, ph_98867);
(void)({ const Value t248616 = x_98858; invoke(t248616, NM(290), SITE(161831), nullptr, uint32_t(0)); });
double top2_98869 = (-22.0); double foot8_98870 = (ph_98867 / 2.0);
Value g_98874 = ({ const Value t248617 = x_98858; ({ const Value t248618[] = {Value(0.0), Value(((-ph_98867) / 2.0)), Value(0.0), Value(top2_98869)}; invoke(t248617, NM(265), SITE(161832), t248618, uint32_t(4)); }); });
(void)({ const Value t248619 = g_98874; ({ const Value t248620[] = {Value(0.0), TX(14319)}; invoke(t248619, NM(43), SITE(161833), t248620, uint32_t(2)); }); });
(void)({ const Value t248621 = g_98874; ({ const Value t248622[] = {Value(1.0), TX(14320)}; invoke(t248621, NM(43), SITE(161834), t248622, uint32_t(2)); }); });
(void)({ const Value t248623 = g_98874; set(x_98858, NM(25), t248623, SITE(161835)); t248623; });
(void)({ const Value t248624 = x_98858; ({ const Value t248625[] = {Value(((-pw_98866) / 2.0)), Value(((-ph_98867) / 2.0)), Value(pw_98866), Value((((ph_98867 / 2.0) + top2_98869) + 1.0))}; invoke(t248624, NM(44), SITE(161836), t248625, uint32_t(4)); }); });
(void)({ const Value t248626 = TX(14321); set(x_98858, NM(25), t248626, SITE(161837)); t248626; });
(void)({ const Value t248627 = x_98858; ({ const Value t248628[] = {Value(((-pw_98866) / 2.0)), Value(top2_98869), Value(pw_98866), Value((foot8_98870 - top2_98869))}; invoke(t248627, NM(44), SITE(161838), t248628, uint32_t(4)); }); });
(void)({ const Value t248629 = TX(14322); set(x_98858, NM(25), t248629, SITE(161839)); t248629; });
(void)({ const Value t248630 = x_98858; invoke(t248630, NM(159), SITE(161840), nullptr, uint32_t(0)); });
(void)({ const Value t248631 = x_98858; ({ const Value t248632[] = {Value(((-pw_98866) / 2.0)), Value((top2_98869 + 1.0))}; invoke(t248631, NM(166), SITE(161841), t248632, uint32_t(2)); }); });
{ double i_98895 = 0.0;
for (; (i_98895 <= 12.0); (i_98895 = (i_98895 + 1.0))) {
(void)({ const Value t248634 = x_98858; ({ const Value t248635[] = {Value((((-pw_98866) / 2.0) + ((i_98895 * pw_98866) / 12.0))), Value(({ double t248636 = ((top2_98869 - 3.0) - (2.4 * std::sin(((i_98895 * 1.3) + 0.6)))); (t248636 - (1.6 * std::sin((i_98895 * 2.9)))); }))}; invoke(t248634, NM(165), SITE(161842), t248635, uint32_t(2)); }); });
} }
(void)({ const Value t248637 = x_98858; ({ const Value t248638[] = {Value((pw_98866 / 2.0)), Value((top2_98869 + 1.0))}; invoke(t248637, NM(165), SITE(161843), t248638, uint32_t(2)); }); });
(void)({ const Value t248639 = x_98858; invoke(t248639, NM(161), SITE(161844), nullptr, uint32_t(0)); });
(void)({ const Value t248640 = TX(14323); set(x_98858, NM(25), t248640, SITE(161845)); t248640; });
(void)({ const Value t248641 = x_98858; invoke(t248641, NM(159), SITE(161846), nullptr, uint32_t(0)); });
(void)({ const Value t248642 = x_98858; ({ const Value t248643[] = {Value(f17480(Value(0.0), 0.0, m3_98864)), Value(top2_98869)}; invoke(t248642, NM(166), SITE(161847), t248643, uint32_t(2)); }); });
(void)({ const Value t248644 = x_98858; ({ const Value t248645[] = {Value(f17480(Value(1.0), 0.0, m3_98864)), Value(top2_98869)}; invoke(t248644, NM(165), SITE(161848), t248645, uint32_t(2)); }); });
(void)({ const Value t248646 = x_98858; ({ const Value t248647[] = {Value(f17480(Value(1.0), 1.0, m3_98864)), Value(foot8_98870)}; invoke(t248646, NM(165), SITE(161849), t248647, uint32_t(2)); }); });
(void)({ const Value t248648 = x_98858; ({ const Value t248649[] = {Value(f17480(Value(0.0), 1.0, m3_98864)), Value(foot8_98870)}; invoke(t248648, NM(165), SITE(161850), t248649, uint32_t(2)); }); });
(void)({ const Value t248650 = x_98858; invoke(t248650, NM(161), SITE(161851), nullptr, uint32_t(0)); });
(void)({ const Value t248651 = TX(14324); set(x_98858, NM(25), t248651, SITE(161852)); t248651; });
for (Walk t248652(listed({Value(0.02), Value(0.98)})); t248652.next();) { Value u_98896 = t248652.now();
{
(void)({ const Value t248653 = x_98858; invoke(t248653, NM(159), SITE(161853), nullptr, uint32_t(0)); });
(void)({ const Value t248654 = x_98858; ({ const Value t248655[] = {Value(f17480(u_98896, 0.0, m3_98864)), Value(top2_98869)}; invoke(t248654, NM(166), SITE(161854), t248655, uint32_t(2)); }); });
(void)({ const Value t248656 = x_98858; ({ const Value t248657[] = {Value(f17480(add(u_98896, Value(0.022)), 0.0, m3_98864)), Value(top2_98869)}; invoke(t248656, NM(165), SITE(161855), t248657, uint32_t(2)); }); });
(void)({ const Value t248658 = x_98858; ({ const Value t248659[] = {Value(f17480(add(u_98896, Value(0.022)), 1.0, m3_98864)), Value(foot8_98870)}; invoke(t248658, NM(165), SITE(161856), t248659, uint32_t(2)); }); });
(void)({ const Value t248660 = x_98858; ({ const Value t248661[] = {Value(f17480(u_98896, 1.0, m3_98864)), Value(foot8_98870)}; invoke(t248660, NM(165), SITE(161857), t248661, uint32_t(2)); }); });
(void)({ const Value t248662 = x_98858; invoke(t248662, NM(161), SITE(161858), nullptr, uint32_t(0)); });
}
}
{ double i_98897 = 0.0;
for (; (i_98897 < 7.0); (i_98897 = (i_98897 + 1.0))) {
{
double z_98898 = ({ double t248664 = (i_98897 + 1.0); (t248664 - Jmod((num(t_98856) * 1.9), 1.0)); }); double a2_98899 = (1.0 / (1.0 + (z_98898 * 1.15))); double b_98900 = (1.0 / (1.0 + ((z_98898 + 0.42) * 1.15)));
if ((a2_98899 <= 0.0)) {
continue;
}
double v0_98901 = Jmin(1.0, (a2_98899 * 1.32)); double v1_98902 = Jmin(1.0, (b_98900 * 1.32));
if ((v0_98901 <= v1_98902)) {
continue;
}
(void)({ const Value t248665 = x_98858; invoke(t248665, NM(159), SITE(161859), nullptr, uint32_t(0)); });
(void)({ const Value t248666 = x_98858; ({ const Value t248667[] = {Value(f17480(Value(0.489), v1_98902, m3_98864)), f17481(v1_98902, top2_98869, foot8_98870)}; invoke(t248666, NM(166), SITE(161860), t248667, uint32_t(2)); }); });
(void)({ const Value t248668 = x_98858; ({ const Value t248669[] = {Value(f17480(Value(0.511), v1_98902, m3_98864)), f17481(v1_98902, top2_98869, foot8_98870)}; invoke(t248668, NM(165), SITE(161861), t248669, uint32_t(2)); }); });
(void)({ const Value t248670 = x_98858; ({ const Value t248671[] = {Value(f17480(Value(0.511), v0_98901, m3_98864)), f17481(v0_98901, top2_98869, foot8_98870)}; invoke(t248670, NM(165), SITE(161862), t248671, uint32_t(2)); }); });
(void)({ const Value t248672 = x_98858; ({ const Value t248673[] = {Value(f17480(Value(0.489), v0_98901, m3_98864)), f17481(v0_98901, top2_98869, foot8_98870)}; invoke(t248672, NM(165), SITE(161863), t248673, uint32_t(2)); }); });
(void)({ const Value t248674 = x_98858; invoke(t248674, NM(161), SITE(161864), nullptr, uint32_t(0)); });
}
} }
double v_98875 = 0.72; double cw_98876 = 25.0; double cx_98877 = f17480(Value((0.28 + (0.44 * num(get(m3_98864, NM(519), SITE(161865)))))), v_98875, m3_98864); Value cy_98878 = f17481(v_98875, top2_98869, foot8_98870); double lean5_98879 = (num(({ double t248681 = ({ double t248679 = ({ Value t248677 = ({ const Value t248675[] = {Value(1.15), Value(1.6), Value(Jmod(num(t_98856), G.ROUND_4541))}; call(G.ease12_4539, undefined, t248675, uint32_t(3)); }); (num(t248677) - num(({ const Value t248676[] = {Value(1.6), Value(2.05), Value(Jmod(num(t_98856), G.ROUND_4541))}; call(G.ease12_4539, undefined, t248676, uint32_t(3)); }))); }); (t248679 - num(({ const Value t248678[] = {Value(4.65), Value(5.1), Value(Jmod(num(t_98856), G.ROUND_4541))}; call(G.ease12_4539, undefined, t248678, uint32_t(3)); }))); }); add(Value(t248681), ({ const Value t248680[] = {Value(5.1), Value(5.55), Value(Jmod(num(t_98856), G.ROUND_4541))}; call(G.ease12_4539, undefined, t248680, uint32_t(3)); })); })) * 0.06);
(void)({ const Value t248682 = x_98858; ({ const Value t248683[] = {Value(cx_98877), cy_98878}; invoke(t248682, NM(180), SITE(161866), t248683, uint32_t(2)); }); });
(void)({ const Value t248684 = TX(6402); set(x_98858, NM(25), t248684, SITE(161867)); t248684; });
(void)({ const Value t248685 = x_98858; invoke(t248685, NM(159), SITE(161868), nullptr, uint32_t(0)); });
(void)({ const Value t248686 = x_98858; ({ const Value t248687[] = {Value(0.0), Value(0.5), Value((cw_98876 * 0.56)), Value(2.2), Value(0.0), Value(0.0), Value(G.TAU67_4538)}; invoke(t248686, NM(160), SITE(161869), t248687, uint32_t(7)); }); });
(void)({ const Value t248688 = x_98858; invoke(t248688, NM(161), SITE(161870), nullptr, uint32_t(0)); });
(void)({ const Value t248689 = x_98858; ({ const Value t248690[] = {Value((-lean5_98879))}; invoke(t248689, NM(556), SITE(161871), t248690, uint32_t(1)); }); });
(void)({ const Value t248691 = TX(5182); set(x_98858, NM(25), t248691, SITE(161872)); t248691; });
(void)({ const Value t248692 = x_98858; ({ const Value t248693[] = {Value(((-cw_98876) * 0.47)), Value((-5.0)), Value(5.0), Value(5.4)}; invoke(t248692, NM(44), SITE(161873), t248693, uint32_t(4)); }); });
(void)({ const Value t248694 = x_98858; ({ const Value t248695[] = {Value(((cw_98876 * 0.47) - 5.0)), Value((-5.0)), Value(5.0), Value(5.4)}; invoke(t248694, NM(44), SITE(161874), t248695, uint32_t(4)); }); });
(void)({ const Value t248696 = TX(14325); set(x_98858, NM(25), t248696, SITE(161875)); t248696; });
(void)({ const Value t248697 = x_98858; invoke(t248697, NM(159), SITE(161876), nullptr, uint32_t(0)); });
(void)({ const Value t248698 = x_98858; ({ const Value t248699[] = {Value(((-cw_98876) / 2.0)), Value((-12.0)), Value(cw_98876), Value(9.4), Value(2.4)}; invoke(t248698, NM(1507), SITE(161877), t248699, uint32_t(5)); }); });
(void)({ const Value t248700 = x_98858; invoke(t248700, NM(161), SITE(161878), nullptr, uint32_t(0)); });
(void)({ const Value t248701 = x_98858; invoke(t248701, NM(159), SITE(161879), nullptr, uint32_t(0)); });
(void)({ const Value t248702 = x_98858; ({ const Value t248703[] = {Value(((-cw_98876) * 0.38)), Value((-11.5))}; invoke(t248702, NM(166), SITE(161880), t248703, uint32_t(2)); }); });
(void)({ const Value t248704 = x_98858; ({ const Value t248705[] = {Value(((-cw_98876) * 0.27)), Value((-18.4))}; invoke(t248704, NM(165), SITE(161881), t248705, uint32_t(2)); }); });
(void)({ const Value t248706 = x_98858; ({ const Value t248707[] = {Value((cw_98876 * 0.27)), Value((-18.4))}; invoke(t248706, NM(165), SITE(161882), t248707, uint32_t(2)); }); });
(void)({ const Value t248708 = x_98858; ({ const Value t248709[] = {Value((cw_98876 * 0.38)), Value((-11.5))}; invoke(t248708, NM(165), SITE(161883), t248709, uint32_t(2)); }); });
(void)({ const Value t248710 = x_98858; invoke(t248710, NM(161), SITE(161884), nullptr, uint32_t(0)); });
(void)({ const Value t248711 = TX(14326); set(x_98858, NM(25), t248711, SITE(161885)); t248711; });
(void)({ const Value t248712 = x_98858; invoke(t248712, NM(159), SITE(161886), nullptr, uint32_t(0)); });
(void)({ const Value t248713 = x_98858; ({ const Value t248714[] = {Value(((-cw_98876) * 0.31)), Value((-12.0))}; invoke(t248713, NM(166), SITE(161887), t248714, uint32_t(2)); }); });
(void)({ const Value t248715 = x_98858; ({ const Value t248716[] = {Value(((-cw_98876) * 0.235)), Value((-17.3))}; invoke(t248715, NM(165), SITE(161888), t248716, uint32_t(2)); }); });
(void)({ const Value t248717 = x_98858; ({ const Value t248718[] = {Value((cw_98876 * 0.235)), Value((-17.3))}; invoke(t248717, NM(165), SITE(161889), t248718, uint32_t(2)); }); });
(void)({ const Value t248719 = x_98858; ({ const Value t248720[] = {Value((cw_98876 * 0.31)), Value((-12.0))}; invoke(t248719, NM(165), SITE(161890), t248720, uint32_t(2)); }); });
(void)({ const Value t248721 = x_98858; invoke(t248721, NM(161), SITE(161891), nullptr, uint32_t(0)); });
(void)({ const Value t248722 = TX(14327); set(x_98858, NM(25), t248722, SITE(161892)); t248722; });
(void)({ const Value t248723 = x_98858; ({ const Value t248724[] = {Value((((-cw_98876) / 2.0) + 1.0)), Value((-5.6)), Value((cw_98876 - 2.0)), Value(2.6)}; invoke(t248723, NM(44), SITE(161893), t248724, uint32_t(4)); }); });
(void)({ const Value t248725 = TX(14328); set(x_98858, NM(25), t248725, SITE(161894)); t248725; });
(void)({ const Value t248726 = x_98858; ({ const Value t248727[] = {Value(((-cw_98876) * 0.46)), Value((-10.4)), Value(5.4), Value(2.5)}; invoke(t248726, NM(44), SITE(161895), t248727, uint32_t(4)); }); });
(void)({ const Value t248728 = x_98858; ({ const Value t248729[] = {Value(((cw_98876 * 0.46) - 5.4)), Value((-10.4)), Value(5.4), Value(2.5)}; invoke(t248728, NM(44), SITE(161896), t248729, uint32_t(4)); }); });
(void)({ const Value t248730 = TX(14329); set(x_98858, NM(25), t248730, SITE(161897)); t248730; });
(void)({ const Value t248731 = x_98858; ({ const Value t248732[] = {Value((-3.0)), Value((-8.6)), Value(6.0), Value(2.0)}; invoke(t248731, NM(44), SITE(161898), t248732, uint32_t(4)); }); });
(void)({ const Value t248733 = x_98858; invoke(t248733, NM(38), SITE(161899), nullptr, uint32_t(0)); });
return undefined;
}
// function 150851
Value w17531(const Call& c) { (void)c;      
return undefined;
}
// lines 151498
Value w17554(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14381)}), listed({TX(14382), TX(14383), TX(14384)}), listed({TX(2451), TX(14385), TX(14386)}), listed({TX(2886), TX(14387), TX(14388)}), listed({TX(14382), TX(14389), TX(14390)}), listed({TX(2886), TX(14391), TX(14392)}), listed({TX(2451), TX(14393), TX(3177)}), listed({TX(2), TX(14394)}), listed({TX(14382), TX(14395), TX(14396)}), listed({TX(2), TX(14397)})});
}
// only 151807
Value w17646(const Call& c) { Globals& G = *now_; (void)c;     Value x_99140 = c[0]; 
return ({ const Value t249243 = ({ const Value t249242[] = {x_99140}; call(G.know_4577, undefined, t249242, uint32_t(1)); }); !truthy(t249243) ? t249243 : Value(equal(get(get(x_99140, NM(217), SITE(162392)), NM(3865), SITE(162393)), TX(2453))); });
}
// none 151935
Value w17693(const Call& c) { (void)c;      
return TX(14924);
}
// log 152168
Value w17748(const Call& c) { (void)c;     Value x_99240 = c[0]; Value k_99241 = c[1]; Value was_99242 = c[2]; 
return (truthy(was_99242) ? TX(15171) : TX(15172));
}
// none 152169
Value w17749(const Call& c) { Globals& G = *now_; (void)c;     Value x_99243 = c[0]; Value D9_99244 = c[1]; 
Value was_99245 = ({ const Value t249334[] = {x_99243}; call(G.moved_4576, undefined, t249334, uint32_t(1)); });
if (!truthy(get(get(get(x_99243, NM(77), SITE(162527)), NM(1983), SITE(162528)), NM(75), SITE(162529)))) {
(void)({ const Value t249335 = TX(2965); set(get(get(x_99243, NM(77), SITE(162530)), NM(1983), SITE(162531)), NM(75), t249335, SITE(162532)); t249335; });
}
if (!truthy(was_99245)) {
(void)({ const Value t249336 = D9_99244; ({ const Value t249337[] = {get(x_99243, NM(77), SITE(162533))}; invoke(t249336, NM(2503), SITE(162534), t249337, uint32_t(1)); }); });
}
return (truthy(was_99245) ? TX(15173) : glue({TX(15174), G.FOOT2_4571, TX(15175)}));
}
// lines 152182
Value w17752(const Call& c) { Globals& G = *now_; (void)c;     Value x_99247 = c[0]; 
Value e_99248 = get(get(get(x_99247, NM(77), SITE(162540)), NM(1983), SITE(162541)), NM(75), SITE(162542));
return ({ Arr* t249338 = array(10); t249338->push(listed({TX(1392), TX(15179)})); t249338->push(listed({TX(2), TX(15180)})); t249338->push(listed({TX(2451), TX(15181), TX(14384)})); t249338->push(listed({TX(2), TX(15182)})); t249338->push(listed({TX(1392), TX(15183)})); spread(t249338, (equal(e_99248, TX(2963)) ? listed({listed({TX(2), TX(15184)}), listed({TX(2), TX(15185)}), listed({TX(2452), TX(15186), TX(15187)})}) : (equal(e_99248, TX(2397)) ? listed({listed({TX(2), TX(15188)}), listed({TX(2452), TX(15189), TX(14352)})}) : (equal(e_99248, TX(2964)) ? listed({listed({TX(2), TX(15190)}), listed({TX(2), TX(15191)}), listed({TX(2452), TX(15192), TX(15193)})}) : listed({listed({TX(2), TX(15194)}), listed({TX(2), TX(15195)}), listed({TX(2452), TX(15196), TX(6407)}), listed({TX(14359), TX(15197), TX(13736)})}))))); spread(t249338, (equal(get(get(x_99247, NM(181), SITE(162543)), NM(1981), SITE(162544)), TX(2959)) ? listed({listed({TX(2), TX(15198)})}) : (truthy(({ const Value t249339[] = {x_99247}; call(G.told2_4574, undefined, t249339, uint32_t(1)); })) ? listed({listed({TX(2960), TX(15199), TX(15200)})}) : Value(array())))); spread(t249338, (equal(get(get(x_99247, NM(217), SITE(162547)), NM(85), SITE(162548)), TX(38)) ? listed({listed({TX(14382), TX(15201), TX(15202)})}) : (equal(get(get(x_99247, NM(217), SITE(162545)), NM(85), SITE(162546)), TX(8483)) ? listed({listed({TX(14382), TX(15203), TX(15202)})}) : Value(array())))); t249338->push(listed({TX(1392), TX(15204)})); t249338->push(listed({TX(2452), TX(15205), TX(1355)})); Value{t249338}; });
}
// tease 152210
Value w17758(const Call& c) { (void)c;      
return TX(15224);
}
// kindsFor 152710
Value w17855(const Call& c) { Globals& G = *now_; (void)c;     Value i_99380 = c[0]; 
return ({ const Value t249468 = ({ Value t249467 = made(SHAPE(2456), {listed({TX(3015)}), listed({TX(3015), TX(3027)}), listed({TX(2379), TX(3031)})}); element(t249467, get(element(G.CARS4_4610, i_99380), NM(56), SITE(162697))); }); truthy(t249468) ? t249468 : listed({TX(3015), TX(3027), TX(2379), TX(3031)}); });
}
// function 153678
Value w18093(const Call& c) { (void)c;   const Value id_99715 = c.fn->held_()[0];  Value x_99717 = c[0]; 
return Value(({ Value t250104 = get(x_99717, NM(49), SITE(163173)); equal(t250104, Value(num(id_99715))); }));
}
// fits 154452
Value w18187(const Call& c) { Globals& G = *now_; (void)c;     Value i_99989 = c[0]; 
return Value(equal(get(element(G.CARS4_4610, i_99989), NM(56), SITE(164049)), TX(2525)));
}
// function 155617
Value w18282(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100182 = c[0]; 
return ({ const Value t251731[] = {glue({TX(15740), ({ const Value t251732[] = {get(c2_100182, NM(110), SITE(164541))}; call(G.the_4620, undefined, t251732, uint32_t(1)); })}), listed({TX(1110), Value(toStr(get(c2_100182, NM(49), SITE(164542))))}), made(SHAPE(710), {TX(15741)})}; call(G.go_4857, undefined, t251731, uint32_t(3)); });
}
// function 155684
Value w18303(const Call& c) { (void)c;     Value x_100250 = c[0]; 
return Value(!truthy(get(x_100250, NM(854), SITE(164961))));
}
// function 155699
Value w18323(const Call& c) { (void)c;     Value x_100280 = c[0]; 
return element(x_100280, 1.0);
}
// function 155737
Value w18359(const Call& c) { Globals& G = *now_; (void)c;     Value x_100339 = c[0]; 
return get(element(G.GEAR_4715, x_100339), NM(64), SITE(165410));
}
// constructor 155850
Value w18425(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Runs_100454 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value app_100455 = c[0]; 
(void)({ const Value t252963 = app_100455; set(self, NM(3526), t252963, SITE(165773)); t252963; });
(void)({ const Value t252964 = self; set(_Runs_100454->v, NM(939), t252964, SITE(165774)); t252964; });
(void)({ const Value t252965[] = {Value(function(w18426, "", 0, {self}, 2)), Value(250.0)}; call(global(NM(2338), SITE(165775)), undefined, t252965, uint32_t(2)); });
return self;
}
// run 155855
Value w18427(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t252968; t252968 = ({ const Value t252969 = get(get(get(self, NM(3526), SITE(165777)), NM(601), SITE(165778)), NM(1783), SITE(165779)); if (t252969.none()) goto L252967; get(t252969, NM(336), SITE(165780)); }); L252967: t252968; });
}
// sum5 156006
bool f18448(Value k_100528, bool yes_100529, double need3_100530, Value n3_100518, double q2_100519) { 
if (yes_100529) {
(void)({ const Value t253268 = add(({ const Value t253267 = element(n3_100518, k_100528); truthy(t253267) ? t253267 : Value(0.0); }), Value(q2_100519)); put(n3_100518, k_100528, t253268); t253268; });
}
return less(element(n3_100518, k_100528), Value(need3_100530), 3);
}
// set7 156082
Value f18457(double k_100550, Value v_100551, Value host4_100547) { 
return ({ const Value t253332 = host4_100547; ({ const Value t253333[] = {TX(2732), made(SHAPE(1052), {Value(k_100550), v_100551})}; invoke(t253332, NM(2317), SITE(166249), t253333, uint32_t(2)); }); });
}
// off3 156141
Value f18469(Value e_100604, Value d_100605) { 
return (looseEqual(e_100604, null) ? TX(3421) : glue({(less(e_100604, d_100605, 0) ? TX(4796) : TX(4795)), ({ const Value t253459 = Value(std::fabs((num(e_100604) - num(d_100605)))); ({ const Value t253460[] = {Value(3.0)}; invoke(t253459, NM(174), SITE(166436), t253460, uint32_t(1)); }); })}));
}
// function 156740
Value w18504(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100645 = c[0]; 
Value d_100646 = ({ const Value t253556[] = {({ const Value t253557 = get(get(c2_100645, NM(77), SITE(166539)), NM(102), SITE(166540)); !t253557.none() ? t253557 : Value(14.0); })}; call(G.dayOf4_4883, undefined, t253556, uint32_t(1)); });
if (truthy(({ const bool t253558 = less(d_100646, Value(0.5), 0); t253558 ? Value(t253558) : get(get(c2_100645, NM(77), SITE(166541)), NM(488), SITE(166542)); }))) {
return undefined;
}
Value x_100647 = get(c2_100645, NM(7), SITE(166543)); Value w_100648 = get(get(get(c2_100645, NM(633), SITE(166544)), NM(53), SITE(166545)), NM(2182), SITE(166546)); Value X02_100649 = ({ const Value t253559 = c2_100645; ({ const Value t253560[] = {add(get(w_100648, NM(7), SITE(166547)), Value(0.1))}; invoke(t253559, NM(83), SITE(166548), t253560, uint32_t(1)); }); }); Value X12_100650 = ({ const Value t253561 = c2_100645; ({ const Value t253562[] = {({ Value t253563 = get(w_100648, NM(7), SITE(166549)); add(t253563, get(w_100648, NM(4), SITE(166550))); })}; invoke(t253561, NM(83), SITE(166551), t253562, uint32_t(1)); }); }); double Y_100651 = ({ Value t253566 = get(get(c2_100645, NM(2205), SITE(166552)), NM(88), SITE(166553)); (num(t253566) - ({ Value t253565 = ({ Value t253564 = get(w_100648, NM(8), SITE(166554)); add(t253564, get(w_100648, NM(182), SITE(166555))); }); (num(t253565) * num(get(get(c2_100645, NM(2205), SITE(166556)), NM(135), SITE(166557)))); })); }); Value k_100652 = get(get(c2_100645, NM(2205), SITE(166558)), NM(135), SITE(166559));
(void)({ const Value t253567 = glue({TX(16201), Value((0.1 * num(d_100646))), TX(21)}); set(x_100647, NM(25), t253567, SITE(166560)); t253567; });
(void)({ const Value t253568 = x_100647; invoke(t253568, NM(159), SITE(166561), nullptr, uint32_t(0)); });
(void)({ const Value t253569 = x_100647; ({ const Value t253570[] = {X02_100649, Value(Y_100651)}; invoke(t253569, NM(166), SITE(166562), t253570, uint32_t(2)); }); });
(void)({ const Value t253571 = x_100647; ({ const Value t253572[] = {X12_100650, Value(Y_100651)}; invoke(t253571, NM(165), SITE(166563), t253572, uint32_t(2)); }); });
(void)({ const Value t253573 = x_100647; ({ const Value t253574[] = {add(X12_100650, Value((1.5 * num(k_100652)))), get(get(c2_100645, NM(2205), SITE(166564)), NM(8), SITE(166565))}; invoke(t253573, NM(165), SITE(166566), t253574, uint32_t(2)); }); });
(void)({ const Value t253575 = x_100647; ({ const Value t253576[] = {add(X02_100649, Value((1.1 * num(k_100652)))), get(get(c2_100645, NM(2205), SITE(166567)), NM(8), SITE(166568))}; invoke(t253575, NM(165), SITE(166569), t253576, uint32_t(2)); }); });
(void)({ const Value t253577 = x_100647; invoke(t253577, NM(164), SITE(166570), nullptr, uint32_t(0)); });
(void)({ const Value t253578 = x_100647; invoke(t253578, NM(161), SITE(166571), nullptr, uint32_t(0)); });
{ double n3_100653 = 0.0;
for (; (n3_100653 < 16.0); (n3_100653 = (n3_100653 + 1.0))) {
{
const Value t253581 = listOf(({ Value t253580 = get(c2_100645, NM(122), SITE(166572)); f59(t253580, Value(0.024), Value(n3_100653), Value(13.0)); })); Value u_100654 = element(t253581, 0.0); Value r_100655 = element(t253581, 1.0); Value a2_100656 = ({ Value t253585 = ({ const Value t253582[] = {X02_100649, add(X12_100650, Value((1.2 * num(k_100652)))), ({ const Value t253583[] = {Value(1.0)}; call(r_100655, undefined, t253583, uint32_t(1)); })}; call(G.mix17_4886, undefined, t253582, uint32_t(3)); }); add(t253585, Value(((std::sin(({ double t253584 = (num(get(c2_100645, NM(122), SITE(166573))) * 0.3); (t253584 + n3_100653); })) * 0.06) * num(k_100652)))); });
(void)({ const Value t253586 = glue({TX(16202), Value((0.5 * std::sin((num(u_100654) * M_PI)))), TX(21)}); set(x_100647, NM(25), t253586, SITE(166574)); t253586; });
(void)({ const Value t253587 = x_100647; ({ const Value t253588[] = {a2_100656, ({ const Value t253589[] = {Value(Y_100651), get(get(c2_100645, NM(2205), SITE(166575)), NM(8), SITE(166576)), u_100654}; call(G.mix17_4886, undefined, t253589, uint32_t(3)); }), Value(1.1), Value(1.1)}; invoke(t253587, NM(44), SITE(166577), t253588, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 156767
Value w18513(const Call& c) { (void)c;     Value c2_100667 = c[0]; 
if (equal(get(get(c2_100667, NM(77), SITE(166602)), NM(2169), SITE(166603)), TX(3817))) {
return undefined;
}
(void)({ const Value t253611 = c2_100667; ({ const Value t253612[] = {TX(3796), Value(function(w18514, "", 1, {c2_100667}, 2))}; invoke(t253611, NM(2211), SITE(166604), t253612, uint32_t(2)); }); });
return undefined;
}
// function 156770
Value w18515(const Call& c) { Globals& G = *now_; (void)c;     Value p2_100669 = c[0]; 
return ({ const Value t253621[] = {p2_100669, made(SHAPE(570), {TX(16203)})}; call(G.mug_1529, undefined, t253621, uint32_t(2)); });
}
// function 156795
Value w18524(const Call& c) { (void)c;   const double e_100685 = num(c.fn->held_()[0]); const double u_100684 = num(c.fn->held_()[1]); const double q2_100683 = num(c.fn->held_()[2]); Box* n3_100682 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value c2_100679 = c.fn->held_()[4];  Value p2_100686 = c[0]; 
return ({ const Value t253652 = p2_100686; ({ const Value t253653[] = {Value((0.04 + e_100685)), Value((0.02 + ((0.24 * u_100684) * (0.4 + (0.6 * q2_100683))))), Value((0.006 + (0.012 * Jmod((num(n3_100682->v) * 0.23), 1.0)))), get(get(c2_100679, NM(77), SITE(166656)), NM(479), SITE(166657)), Value(0.0)}; invoke(t253652, NM(112), SITE(166658), t253653, uint32_t(5)); }); });
}
// function 157230
Value w18569(const Call& c) { (void)c;   const Value c2_100851 = c.fn->held_()[0];  Value p_100852 = c[0]; 
(void)({ const Value t254100 = p_100852; ({ const Value t254101[] = {Value(0.235), Value(0.29), Value(0.012), ((Jmod(num(get(c2_100851, NM(122), SITE(167077))), 2.4) < 1.8) ? TX(7128) : TX(7129)), Value(0.0)}; invoke(t254100, NM(112), SITE(167078), t254101, uint32_t(5)); }); });
double u_100853 = Jmod(num(get(c2_100851, NM(122), SITE(167079))), 21.0);
if ((u_100853 < 5.0)) {
{
(void)({ const Value t254102 = p_100852; ({ const Value t254103[] = {Value((0.105 + 0.03)), Value(0.1), Value(0.012), Value(0.055), TX(16237), Value(0.0)}; invoke(t254102, NM(126), SITE(167080), t254103, uint32_t(6)); }); });
}
}
if ((u_100853 < 9.0)) {
{ double n3_100854 = 0.0;
for (; (n3_100854 < 3.0); (n3_100854 = (n3_100854 + 1.0))) {
{
Value f3_100855 = ({ Value t254105 = get(c2_100851, NM(122), SITE(167081)); f58(t254105, 0.4, n3_100854, Value(3.0), undefined); });
(void)({ const Value t254106 = p_100852; ({ const Value t254107[] = {Value((0.14 + (0.02 * std::sin(({ double t254108 = (num(get(c2_100851, NM(122), SITE(167082))) * 2.0); (t254108 + n3_100854); }))))), Value((0.16 + (num(f3_100855) * 0.32))), Value((0.03 + (num(f3_100855) * 0.05))), listed({Value(240.0), Value(244.0), Value(246.0)}), Value((0.3 * (1.0 - num(f3_100855))))}; invoke(t254106, NM(314), SITE(167083), t254107, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// HALF 157418
Value w18614(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF5_4952);
}
// function 158117
Value w18697(const Call& c) { Globals& G = *now_; (void)c;   const Value b_101108 = c.fn->held_()[0]; const Value u_101109 = c.fn->held_()[1];  Value q2_101110 = c[0]; Value i_101111 = c[1]; 
return Value(double(i32(num(({ const Value t254750[] = {q2_101110, element(b_101108, i_101111), u_101109}; call(G.mix22_4942, undefined, t254750, uint32_t(3)); }))) | i32(0.0)));
}
// hand7 158189
Value f18704(double u_101133, double l_101134, double w_101135, Value p_101128) { Globals& G = *now_; 
return ({ const Value t254814 = p_101128; ({ const Value t254815[] = {listed({listed({Value(0.21), Value(0.51)}), listed({Value((0.21 + (std::sin((u_101133 * num(G.TAU71_4940))) * l_101134))), Value((0.51 + (std::cos((u_101133 * num(G.TAU71_4940))) * l_101134)))})}), G.INK10_4944, Value(w_101135)}; invoke(t254814, NM(183), SITE(167581), t254815, uint32_t(3)); }); });
}
// function 158213
Value w18711(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101145 = c.fn->held_()[0];  Value p_101146 = c[0]; 
return ({ const Value t254849[] = {p_101146, get(c2_101145, NM(122), SITE(167605)), get(c2_101145, NM(77), SITE(167606))}; call(G.stove_4966, undefined, t254849, uint32_t(3)); });
}
// function 158218
Value w18716(const Call& c) { (void)c;     Value c2_101151 = c[0]; 
Value q2_101152 = get(get(get(c2_101151, NM(633), SITE(167617)), NM(53), SITE(167618)), NM(3930), SITE(167619));
if (less(({ const Value t254856 = get(get(c2_101151, NM(77), SITE(167620)), NM(3157), SITE(167621)); !t254856.none() ? t254856 : Value(2.0); }), Value(1.0), 0)) {
return undefined;
}
(void)({ const Value t254857 = get(c2_101151, NM(221), SITE(167622)); ({ const Value t254858[] = {({ const Value t254859 = c2_101151; ({ const Value t254860[] = {Value((num(get(q2_101152, NM(7), SITE(167623))) - 0.01))}; invoke(t254859, NM(83), SITE(167624), t254860, uint32_t(1)); }); }), Value(({ Value t254861 = get(get(c2_101151, NM(2205), SITE(167625)), NM(88), SITE(167626)); (num(t254861) - (0.735 * num(get(get(c2_101151, NM(2205), SITE(167627)), NM(135), SITE(167628))))); })), Value(function(w18717, "", 1, {c2_101151}, 2))}; invoke(t254857, NM(53), SITE(167629), t254858, uint32_t(3)); }); });
return undefined;
}
// bl 158234
Value f18721(Value q2_101164, double a2_101158, double R3_101159, Value p_101161) { Globals& G = *now_; 
double u_101165 = std::cos(num(add(Value(a2_101158), q2_101164))); double v_101166 = std::sin(num(add(Value(a2_101158), q2_101164))); double y_101167 = (v_101166 * 0.05); double e_101168 = (u_101165 * R3_101159); double th2_101169 = (0.035 + (0.03 * std::fabs(v_101166)));
(void)({ const Value t254884 = p_101161; ({ const Value t254885[] = {listed({listed({Value(0.0), Value(0.045)}), listed({Value((e_101168 * 0.3)), Value(((y_101167 * 0.3) + (th2_101169 * 1.25)))}), listed({Value((e_101168 * 0.8)), Value(((y_101167 * 0.8) + th2_101169))}), listed({Value(e_101168), Value((y_101167 + (th2_101169 * 0.4)))}), listed({Value(e_101168), Value((y_101167 - (th2_101169 * 0.4)))}), listed({Value((e_101168 * 0.8)), Value(((y_101167 * 0.8) - th2_101169))}), listed({Value((e_101168 * 0.3)), Value(((y_101167 * 0.3) - (th2_101169 * 1.25)))}), listed({Value(0.0), Value((-0.045))})}), ((v_101166 > 0.0) ? TX(16347) : TX(16348))}; invoke(t254884, NM(221), SITE(167650), t254885, uint32_t(2)); }); });
(void)({ const Value t254886 = p_101161; ({ const Value t254887[] = {listed({listed({Value((e_101168 * 0.12)), Value((y_101167 * 0.1))}), listed({Value((e_101168 * 0.78)), Value((y_101167 * 0.78))})}), TX(16349), Value(0.008)}; invoke(t254886, NM(183), SITE(167651), t254887, uint32_t(3)); }); });
(void)({ const Value t254888 = p_101161; ({ const Value t254889[] = {listed({listed({Value((e_101168 * 0.86)), Value(((y_101167 * 0.86) + (th2_101169 * 0.8)))}), listed({Value(e_101168), Value((y_101167 + (th2_101169 * 0.4)))}), listed({Value(e_101168), Value((y_101167 - (th2_101169 * 0.4)))}), listed({Value((e_101168 * 0.86)), Value(((y_101167 * 0.86) - (th2_101169 * 0.8)))})}), G.BRASS_4957}; invoke(t254888, NM(221), SITE(167652), t254889, uint32_t(2)); }); });
return undefined;
}
// slung 158423
Value w18748(const Call& c) { (void)c;     Value G16_101260 = c[0]; Value i_101261 = c[1]; Value y_101262 = c[2]; Value x_101263 = c[3]; Value H6_101264 = c[4]; Value t_101265 = c[5]; Value pull2_101266 = c[6]; Value t255074 = c[7]; if (t255074.undef()) t255074 = Value(object()); Value s2_101267 = t255074; Value t255075 = c[8]; if (t255075.undef()) t255075 = Value(1.0); Value d_101268 = t255075; 
return Value(function(w18749, "", 1, {y_101262, H6_101264, i_101261, G16_101260, x_101263, t_101265, pull2_101266, d_101268, s2_101267}, 2));
}
// LOW 158669
Value w18839(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW11_5015);
}
// function 160166
Value w19030(const Call& c) { (void)c;   const Value f3_101830 = c.fn->held_()[0];  Value q2_101831 = c[0]; 
return ({ const bool t256746 = !equal(({ Value t256743; t256743 = ({ const Value t256744 = get(q2_101831, NM(425), SITE(169045)); if (t256744.none()) goto L256742; get(t256744, NM(56), SITE(169046)); }); L256742: t256743; }), TX(1285)); !t256746 ? Value(t256746) : ({ const Value t256745[] = {q2_101831}; call(f3_101830, undefined, t256745, uint32_t(1)); }); });
}
// loader 160649
Value w19091(const Call& c) { Globals& G = *now_; (void)c;     Value p_102025 = c[0]; Value t_102026 = c[1]; Value u_102027 = c[2]; Value load_102028 = c[3]; Value t257326 = c[4]; if (t257326.undef()) t257326 = Value(function(w19092, "what", 1, {}, 2)); Value what_102029 = t257326; 
double hy2_102031 = (0.5 + (num(u_102027) * 1.5)); Value lamp8_102032 = TX(7135);
(void)({ const Value t257327 = p_102025; ({ const Value t257328[] = {Value(0.6), Value(1.7), Value(0.5)}; invoke(t257327, NM(315), SITE(169387), t257328, uint32_t(3)); }); });
(void)({ const Value t257329 = p_102025; ({ const Value t257330[] = {listed({listed({Value(0.2), Value(1.15)}), listed({Value((-1.25)), Value((hy2_102031 + 0.22))})}), TX(16637), Value(0.13)}; invoke(t257329, NM(255), SITE(169388), t257330, uint32_t(3)); }); });
(void)({ const Value t257331 = p_102025; ({ const Value t257332[] = {listed({listed({Value(0.35), Value(0.8)}), listed({Value((-0.45)), Value((num(({ const Value t257333[] = {Value(1.15), Value((hy2_102031 + 0.22)), Value(0.5)}; call(G.mix25_5078, undefined, t257333, uint32_t(3)); })) - 0.06))})}), TX(4163), Value(0.07)}; invoke(t257331, NM(255), SITE(169389), t257332, uint32_t(3)); }); });
(void)({ const Value t257334 = p_102025; ({ const Value t257335[] = {Value((-1.5)), Value((hy2_102031 + 0.1)), Value(0.32), Value(0.3), TX(16638)}; invoke(t257334, NM(126), SITE(169390), t257335, uint32_t(5)); }); });
for (Walk t257336(listed({Value(0.0)})); t257336.next();) { Value a2_102033 = t257336.now();
(void)({ const Value t257337 = p_102025; ({ const Value t257338[] = {listed({listed({Value((-1.45)), Value((hy2_102031 + 0.1))}), listed({Value((-2.35)), Value((hy2_102031 + 0.02))}), listed({Value((-2.35)), Value((hy2_102031 - 0.03))}), listed({Value((-1.45)), Value((hy2_102031 - 0.03))})}), TX(1636)}; invoke(t257337, NM(221), SITE(169391), t257338, uint32_t(2)); }); });
}
if (truthy(load_102028)) {
(void)({ const Value t257339 = p_102025; ({ const Value t257340[] = {Value((-1.95)), Value((hy2_102031 - 0.02)), Value(function(w19093, "", 1, {what_102029, t_102026}, 2))}; invoke(t257339, NM(431), SITE(169392), t257340, uint32_t(3)); }); });
}
(void)({ const Value t257341 = p_102025; ({ const Value t257342[] = {Value((-0.1)), Value(0.72), Value(1.3), Value(0.42), TX(16639), G.INK13_5082, Value(0.06)}; invoke(t257341, NM(126), SITE(169393), t257342, uint32_t(7)); }); });
(void)({ const Value t257343 = p_102025; ({ const Value t257344[] = {Value(0.75), Value(0.95), Value(1.0), Value(0.85), Value(0.0), TX(210), Value(0.07)}; invoke(t257343, NM(126), SITE(169394), t257344, uint32_t(7)); }); });
(void)({ const Value t257345 = p_102025; ({ const Value t257346[] = {listed({listed({Value(0.72), Value(0.9)}), listed({Value(1.85), Value(0.9)}), listed({Value(1.75), Value(2.35)}), listed({Value(0.86), Value(2.35)})}), TX(16640), G.INK13_5082, Value(0.02)}; invoke(t257345, NM(221), SITE(169395), t257346, uint32_t(4)); }); });
(void)({ const Value t257347 = p_102025; ({ const Value t257348[] = {Value(0.72), Value(2.33), Value(1.16), Value(0.1), TX(16639), G.INK13_5082, Value(0.03)}; invoke(t257347, NM(126), SITE(169396), t257348, uint32_t(7)); }); });
(void)({ const Value t257349 = p_102025; ({ const Value t257350[] = {listed({listed({Value(0.42), Value(1.14)}), listed({Value(0.42), Value(1.75)})}), TX(210), Value(0.06)}; invoke(t257349, NM(255), SITE(169397), t257350, uint32_t(3)); }); });
(void)({ const Value t257351 = p_102025; ({ const Value t257352[] = {Value((-0.02)), Value(0.95), Value(0.07), lamp8_102032}; invoke(t257351, NM(112), SITE(169398), t257352, uint32_t(4)); }); });
(void)({ const Value t257353 = p_102025; ({ const Value t257354[] = {Value((-0.4)), Value(0.9), Value(1.4), listed({Value(255.0), Value(230.0), Value(160.0)}), Value(0.3)}; invoke(t257353, NM(314), SITE(169399), t257354, uint32_t(5)); }); });
for (Walk t257355(listed({listed({Value(0.08), Value(0.46)}), listed({Value(1.45), Value(0.8)})})); t257355.next();) { const Value t257356 = listOf(t257355.now()); Value x_102036 = element(t257356, 0.0); Value r_102037 = element(t257356, 1.0);
(void)({ const Value t257357 = p_102025; ({ const Value t257358[] = {x_102036, r_102037, Value(function(w19095, "", 1, {r_102037, t_102026}, 2))}; invoke(t257357, NM(431), SITE(169400), t257358, uint32_t(3)); }); });
}
return undefined;
}
// at 162432
Value w19271(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_102503 = c.fn->held_()[0]; const Value h4_102501 = c.fn->held_()[1]; const Value k_102500 = c.fn->held_()[2]; const double a2_102499 = num(c.fn->held_()[3]);  Value t_102504 = c[0]; 
Value f3_102505 = ({ const Value t258280[] = {Value(((num(t_102504) - num(t0_102503)) / 0.34))}; call(G.clamp41_5164, undefined, t258280, uint32_t(1)); }); double b_102506 = (less(t_102504, add(t0_102503, Value(0.34)), 1) ? ({ double t258281 = (std::fabs(std::sin((((num(t_102504) - num(t0_102503)) - 0.34) * 11.0))) * 0.16); (t258281 * std::exp(((-((num(t_102504) - num(t0_102503)) - 0.34)) * 5.0))); }) : 0.0);
return made(SHAPE(2599), {({ const Value t258282 = h4_102501; ({ const Value t258283[] = {t_102504}; invoke(t258282, NM(53), SITE(170059), t258283, uint32_t(1)); }); }), listed({({ const Value t258284 = k_102500; ({ const Value t258285[] = {t_102504}; invoke(t258284, NM(53), SITE(170060), t258285, uint32_t(1)); }); })}), (truthy(({ const Value t258286[] = {t_102504, t0_102503, add(t0_102503, Value(2.0))}; call(G.on9_5169, undefined, t258286, uint32_t(3)); })) ? listed({Value(function(w19272, "", 1, {Value(a2_102499), f3_102505, Value(b_102506)}, 2))}) : Value(array()))});
}
// function 162558
Value w19311(const Call& c) { (void)c;     Value c2_102615 = c[0]; 
return Value((less(get(c2_102615, NM(102), SITE(170280)), Value(1.0), 3) && less(get(c2_102615, NM(102), SITE(170281)), Value(4.0), 0)));
}
// stop 162864
Value w19354(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t258862 = null; set(self, NM(1644), t258862, SITE(170556)); t258862; });
for (Walk t258863(({ Arr* t258864 = array(1); spread(t258864, ({ const Value t258865 = get(self, NM(101), SITE(170557)); invoke(t258865, NM(442), SITE(170558), nullptr, uint32_t(0)); })); Value{t258864}; })); t258863.next();) { Value w_102714 = t258863.now();
(void)({ const Value t258866 = self; ({ const Value t258867[] = {w_102714}; invoke(t258866, NM(2378), SITE(170559), t258867, uint32_t(1)); }); });
}
return undefined;
}
// function 163559
Value w19445(const Call& c) { (void)c;   const Value V3_102936 = c.fn->held_()[0];  Value q2_102944 = c[0]; 
return Value(((less(({ Value t259827 = get(q2_102944, NM(7), SITE(171510)); add(t259827, get(q2_102944, NM(4), SITE(171511))); }), Value(0.0), 1) && ({ Value t259828 = get(q2_102944, NM(7), SITE(171512)); less(t259828, get(V3_102936, NM(4), SITE(171513)), 0); })) && less(({ Value t259829 = get(q2_102944, NM(8), SITE(171514)); add(t259829, get(q2_102944, NM(182), SITE(171515))); }), Value(0.0), 1)));
}
// paint 163664
Value w19465(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103000 = c[0]; Value w_103001 = c[1]; Value h4_103002 = c[2]; Value t260047 = c[3]; if (t260047.undef()) t260047 = Value(1.0); Value d_103003 = t260047; 
(void)({ const Value t260048 = self; ({ const Value t260049[] = {w_103001, h4_103002}; invoke(t260048, NM(3848), SITE(171757), t260049, uint32_t(2)); }); });
Value V3_103004 = get(self, NM(2205), SITE(171758)); Value P14_103005 = get(self, NM(445), SITE(171759)); Value k_103006 = get(V3_103004, NM(135), SITE(171760)); Value run9_103007 = get(self, NM(336), SITE(171761)); Value tell_103008 = get(self, NM(2111), SITE(171762)); Value cam_103009 = get(self, NM(1343), SITE(171763)); Value z_103010 = get(cam_103009, NM(108), SITE(171764)); double ox_103011 = ({ double t260050 = (num(w_103001) / 2.0); (t260050 - (num(get(cam_103009, NM(7), SITE(171765))) * num(z_103010))); }); double oy_103012 = ({ double t260051 = (num(h4_103002) / 2.0); (t260051 - (num(get(cam_103009, NM(8), SITE(171766))) * num(z_103010))); }); Value s2_103013 = ({ const Value t260052 = self; invoke(t260052, NM(520), SITE(171767), nullptr, uint32_t(0)); }); Value G16_103014 = get(self, NM(425), SITE(171768)); bool rudy_103015 = equal(get(self, NM(419), SITE(171769)), TX(2884)); Value R3_103016 = ({ Value t260053 = G.PLACE5_5124; element(t260053, get(self, NM(419), SITE(171770))); }); bool marta_103017 = equal(get(self, NM(419), SITE(171771)), TX(2886)); Value a2_103018 = (truthy(run9_103007) ? ({ const Value t260054 = run9_103007; ({ const Value t260055[] = {get(run9_103007, NM(853), SITE(171772))}; invoke(t260054, NM(53), SITE(171773), t260055, uint32_t(1)); }); }) : ({ const Value t260056 = self; ({ const Value t260057[] = {(truthy(tell_103008) ? ({ const Value t260058 = tell_103008; ({ const Value t260059[] = {get(tell_103008, NM(122), SITE(171774))}; invoke(t260058, NM(53), SITE(171775), t260059, uint32_t(1)); }); }) : Value(object()))}; invoke(t260056, NM(3989), SITE(171776), t260057, uint32_t(1)); }); })); bool busy3_103019 = !!truthy(run9_103007);
(void)({ const Value t260060 = global(NM(50), SITE(171777)); ({ const Value t260061[] = {s2_103013, get(a2_103018, NM(179), SITE(171778))}; invoke(t260060, NM(427), SITE(171779), t260061, uint32_t(2)); }); });
(void)({ const Value t260062 = get(a2_103018, NM(1444), SITE(171780)); set(s2_103013, NM(1444), t260062, SITE(171781)); t260062; });
(void)({ const Value t260063 = s2_103013; set(self, NM(179), t260063, SITE(171782)); t260063; });
(void)({ const Value t260064 = z_103010; set(G.Pen2_1493, NM(108), t260064, SITE(171783)); t260064; });
Value part_103020 = get(get(self, NM(554), SITE(171784)), NM(371), SITE(171785)); Value car3_103021 = ({ Obj* t260065 = object(3); copyInto(t260065, (truthy(({ const bool t260068 = !busy3_103019; !t260068 ? Value(t260068) : part_103020; })) ? (truthy(({ const Value t260066 = listed({TX(2751), TX(2752)}); ({ const Value t260067[] = {part_103020}; invoke(t260066, NM(277), SITE(171787), t260067, uint32_t(1)); }); })) ? made(SHAPE(970), {Value(1.0)}) : made(SHAPE(247), {Value((truthy(get(G16_103014, NM(930), SITE(171786))) ? 0.3 : 0.0))})) : Value(0.0))); copyInto(t260065, (truthy(({ Value t260070; t260070 = ({ const Value t260071 = tell_103008; if (t260071.none()) goto L260069; get(t260071, NM(635), SITE(171789)); }); L260069: t260070; })) ? made(SHAPE(247), {get(tell_103008, NM(635), SITE(171788))}) : Value(0.0))); copyInto(t260065, get(a2_103018, NM(930), SITE(171790))); Value{t260065}; }); double up6_103022 = ({ Value t260079 = ({ const Value t260072 = get(car3_103021, NM(635), SITE(171791)); truthy(t260072) ? t260072 : Value(0.0); }); Jmax(num(t260079), num(({ const Value t260078 = ({ Value t260074; t260074 = ({ const Value t260075 = R3_103016; if (t260075.none()) goto L260073; const Value t260076 = get(t260075, NM(458), SITE(171792)); if (t260076.none()) goto L260073; ({ const Value t260077[] = {G16_103014}; call(t260076, t260075, t260077, uint32_t(1)); }); }); L260073: t260074; }); truthy(t260078) ? t260078 : Value(0.0); }))); }); Value B12_103023 = get(V3_103004, NM(88), SITE(171793)); Value p_103024 = ({ const Value t260080[] = {x_103000, k_103006}; construct(G.Pen2_1493, t260080, uint32_t(2)); }); Value X_103025 = get(V3_103004, NM(83), SITE(171794));
(void)({ const double t260081 = up6_103022; set(car3_103021, NM(635), Value(t260081), SITE(171795)); t260081; });
(void)({ const Value t260082 = made(SHAPE(2672), {get(a2_103018, NM(374), SITE(171796)), get(a2_103018, NM(1145), SITE(171797))}); set(s2_103013, NM(930), t260082, SITE(171798)); t260082; });
Value april_103026 = get(s2_103013, NM(2172), SITE(171799)); Value plain11_103027 = ({ const Value t260084 = april_103026; !truthy(t260084) ? t260084 : ({ const Value t260083[] = {x_103000}; call(G.readable_5217, undefined, t260083, uint32_t(1)); }); });
(void)({ const Value t260085 = x_103000; invoke(t260085, NM(31), SITE(171800), nullptr, uint32_t(0)); });
if (truthy(april_103026)) {
{
(void)({ const Value t260086 = x_103000; ({ const Value t260087[] = {w_103001, Value(0.0)}; invoke(t260086, NM(180), SITE(171801), t260087, uint32_t(2)); }); });
(void)({ const Value t260088 = x_103000; ({ const Value t260089[] = {Value((-1.0)), Value(1.0)}; invoke(t260088, NM(155), SITE(171802), t260089, uint32_t(2)); }); });
}
}
if (!truthy(get(a2_103018, NM(1988), SITE(171803)))) {
(void)({ const Value t260090 = self; ({ const Value t260091[] = {x_103000, w_103001, h4_103002, d_103003, z_103010, Value(ox_103011), Value(oy_103012), s2_103013, a2_103018}; invoke(t260090, NM(523), SITE(171804), t260091, uint32_t(9)); }); });
}
if (!equal(z_103010, Value(1.0))) {
{
(void)({ const Value t260092 = x_103000; ({ const Value t260093[] = {Value(ox_103011), Value(oy_103012)}; invoke(t260092, NM(180), SITE(171805), t260093, uint32_t(2)); }); });
(void)({ const Value t260094 = x_103000; ({ const Value t260095[] = {z_103010, z_103010}; invoke(t260094, NM(155), SITE(171806), t260095, uint32_t(2)); }); });
}
}
Value live3_103028 = get(({ const Value t260096 = R3_103016; truthy(t260096) ? t260096 : (rudy_103015 ? G.shoprudy_exports_4877 : G.shopmarta_exports_4897); }), NM(3990), SITE(171807)); Value c2_103029 = made(SHAPE(2673), {x_103000, V3_103004, P14_103005, p_103024, get(self, NM(122), SITE(171808)), s2_103013, X_103025, get(self, NM(1583), SITE(171809)), G16_103014, run9_103007, Value(up6_103022), a2_103018, self, Value(function(w19466, "hang", 2, {P14_103005, p_103024, X_103025, B12_103023, k_103006}, 2))});
(void)({ Value t260098 = get(self, NM(1583), SITE(171811)); ({ const Value t260097 = get(self, NM(122), SITE(171810)); set(t260098, NM(123), t260097, SITE(171812)); t260097; }); });
(void)({ Value t260100 = get(get(self, NM(1583), SITE(171816)), NM(167), SITE(171817)); ({ const Value t260099 = get(get(get(self, NM(1583), SITE(171813)), NM(167), SITE(171814)), NM(83), SITE(171815)); set(t260100, NM(83), t260099, SITE(171818)); t260099; }); });
if (marta_103017) {
(void)({ Value t260102 = get(self, NM(1583), SITE(171820)); ({ const Value t260101 = get(V3_103004, NM(1058), SITE(171819)); set(t260102, NM(1058), t260101, SITE(171821)); t260101; }); });
}
(void)f19467(TX(1078), a2_103018, live3_103028, run9_103007, marta_103017, c2_103029);
if (truthy(get(a2_103018, NM(1988), SITE(171822)))) {
(void)({ const Value t260103 = a2_103018; ({ const Value t260104[] = {x_103000, V3_103004, X_103025, w_103001, h4_103002, get(self, NM(122), SITE(171823)), ({ Value t260105 = G.LOOKS4_5170; element(t260105, get(self, NM(419), SITE(171824))); })}; invoke(t260103, NM(1988), SITE(171825), t260104, uint32_t(7)); }); });
} else {
(void)({ const Value t260106 = self; ({ const Value t260107[] = {c2_103029, TX(1078)}; invoke(t260106, NM(3483), SITE(171826), t260107, uint32_t(2)); }); });
}
Value floor9_103031 = Value(function(w19468, "floor9", 1, {p_103024, X_103025, V3_103004}, 2));
if (((rudy_103015 && !truthy(get(a2_103018, NM(1988), SITE(171827)))) && !(less(get(s2_103013, NM(102), SITE(171828)), Value(6.6), 1) && less(get(s2_103013, NM(102), SITE(171829)), Value(19.0), 0)))) {
{
(void)({ const Value t260108 = TX(16744); set(x_103000, NM(25), t260108, SITE(171830)); t260108; });
(void)({ const Value t260109 = x_103000; ({ const Value t260110[] = {Value(0.0), Value(0.0), w_103001, get(V3_103004, NM(8), SITE(171831))}; invoke(t260109, NM(44), SITE(171832), t260110, uint32_t(4)); }); });
}
}
if ((rudy_103015 && !truthy(get(a2_103018, NM(1988), SITE(171833))))) {
{
const Value t260112 = listOf(({ const Value t260111[] = {get(self, NM(122), SITE(171834)), s2_103013}; call(G.lampOf2_4894, undefined, t260111, uint32_t(2)); })); Value la_103043 = element(t260112, 0.0); Value lb_103044 = element(t260112, 1.0); double dk_103045 = (0.24 * (1.0 - (num(add(la_103043, lb_103044)) / 2.0)));
if ((dk_103045 > 0.01)) {
{
(void)({ const Value t260113 = glue({TX(16745), Value(dk_103045), TX(21)}); set(x_103000, NM(25), t260113, SITE(171835)); t260113; });
(void)({ const Value t260114 = x_103000; ({ const Value t260115[] = {Value(0.0), Value(0.0), w_103001, h4_103002}; invoke(t260114, NM(44), SITE(171836), t260115, uint32_t(4)); }); });
}
}
if (!truthy(get(a2_103018, NM(374), SITE(171837)))) {
(void)({ const Value t260116 = p_103024; ({ const Value t260117[] = {({ const Value t260118[] = {element(get(P14_103005, NM(374), SITE(171838)), 0.0)}; call(X_103025, undefined, t260118, uint32_t(1)); }), get(V3_103004, NM(8), SITE(171839)), Value(function(w19470, "", 1, {P14_103005}, 2))}; invoke(t260116, NM(53), SITE(171840), t260117, uint32_t(3)); }); });
} else {
(void)({ const Value t260119 = p_103024; ({ const Value t260120[] = {({ const Value t260121[] = {element(get(P14_103005, NM(374), SITE(171841)), 0.0)}; call(X_103025, undefined, t260121, uint32_t(1)); }), get(V3_103004, NM(8), SITE(171842)), Value(function(w19471, "", 1, {P14_103005}, 2))}; invoke(t260119, NM(53), SITE(171843), t260120, uint32_t(3)); }); });
}
(void)f19467(TX(6580), a2_103018, live3_103028, run9_103007, marta_103017, c2_103029);
}
}
if (truthy(get(a2_103018, NM(3955), SITE(171844)))) {
for (Walk t260122(get(a2_103018, NM(3955), SITE(171845))); t260122.next();) { const Value t260123 = listOf(t260122.now()); Value m3_103048 = element(t260123, 0.0); Value dir_103049 = element(t260123, 1.0); Value side7_103050 = element(t260123, 2.0); Value wet7_103051 = element(t260123, 3.0);
(void)({ Value t260126 = ({ const Value t260124[] = {m3_103048}; call(X_103025, undefined, t260124, uint32_t(1)); }); f4796(x_103000, t260126, ({ Value t260125 = get(V3_103004, NM(8), SITE(171846)); (num(t260125) - ((truthy(side7_103050) ? 0.1 : 0.17) * num(k_103006))); }), k_103006, dir_103049, wet7_103051, undefined); });
}
}
(void)f19467(TX(2409), a2_103018, live3_103028, run9_103007, marta_103017, c2_103029);
(void)f19467(TX(662), a2_103018, live3_103028, run9_103007, marta_103017, c2_103029);
Value men_103033 = ({ const Value t260132 = ({ Arr* t260127 = array(2); spread(t260127, ({ const Value t260128 = get(a2_103018, NM(2189), SITE(171847)); truthy(t260128) ? t260128 : Value(array()); })); t260127->push(((({ Value t260131 = get(a2_103018, NM(2191), SITE(171850)); equal(t260131, ({ 0.0; undefined; })); }) && !busy3_103019) ? ({ const Value t260129 = self; ({ const Value t260130[] = {s2_103013}; invoke(t260129, NM(2689), SITE(171848), t260130, uint32_t(1)); }); }) : get(a2_103018, NM(2191), SITE(171849)))); Value{t260127}; }); ({ const Value t260133[] = {global(NM(501), SITE(171851))}; invoke(t260132, NM(52), SITE(171852), t260133, uint32_t(1)); }); });
(void)({ const Value t260134 = men_103033; set(self, NM(2189), t260134, SITE(171853)); t260134; });
if (truthy(({ Value t260136; t260136 = ({ const Value t260137 = run9_103007; if (t260137.none()) goto L260135; get(t260137, NM(552), SITE(171854)); }); L260135: t260136; }))) {
{
for (Walk t260138(men_103033); t260138.next();) { Value m3_103052 = t260138.now();
if (({ Value t260139 = get(m3_103052, NM(909), SITE(171855)); equal(t260139, get(self, NM(419), SITE(171856))); })) {
(void)({ const Value t260140 = get(run9_103007, NM(552), SITE(171857)); set(m3_103052, NM(91), t260140, SITE(171858)); t260140; });
}
}
}
}
for (Walk t260141(({ const Value t260142 = get(a2_103018, NM(341), SITE(171859)); truthy(t260142) ? t260142 : Value(array()); })); t260141.next();) { Value f3_103053 = t260141.now();
(void)f19469(f3_103053, p_103024, X_103025, V3_103004, marta_103017, k_103006);
}
for (Walk t260143(men_103033); t260143.next();) { Value m3_103054 = t260143.now();
if (truthy(({ const Value t260144 = get(m3_103054, NM(108), SITE(171860)); !truthy(t260144) ? t260144 : Value(!truthy(get(m3_103054, NM(1125), SITE(171861)))); }))) {
(void)({ const Value t260145 = self; ({ const Value t260146[] = {x_103000, m3_103054, s2_103013}; invoke(t260145, NM(1485), SITE(171862), t260146, uint32_t(3)); }); });
}
}
for (Walk t260147(({ const Value t260148 = get(a2_103018, NM(533), SITE(171863)); truthy(t260148) ? t260148 : Value(array()); })); t260147.next();) { Value f3_103055 = t260147.now();
(void)f19469(f3_103055, p_103024, X_103025, V3_103004, marta_103017, k_103006);
}
Value nocar_103034 = ({ const Value t260152 = ({ Value t260150; t260150 = ({ const Value t260151 = R3_103016; if (t260151.none()) goto L260149; get(t260151, NM(2231), SITE(171864)); }); L260149: t260150; }); truthy(t260152) ? t260152 : get(a2_103018, NM(2231), SITE(171865)); });
if (!truthy(nocar_103034)) {
(void)({ Value t260157 = ({ const Value t260153[] = {({ double t260156 = (num(({ Value t260154 = get(G16_103014, NM(534), SITE(171866)); add(t260154, get(G16_103014, NM(532), SITE(171867))); })) / 2.0); add(Value(t260156), ({ const Value t260155 = get(car3_103021, NM(237), SITE(171868)); truthy(t260155) ? t260155 : Value(0.0); })); })}; call(X_103025, undefined, t260153, uint32_t(1)); }); double t260158 = (num(get(V3_103004, NM(8), SITE(171869))) - 1.0); double t260159 = ((num(get(G16_103014, NM(58), SITE(171870))) * (0.56 + (0.06 * up6_103022))) * num(k_103006)); double t260160 = ((0.12 + (0.05 * up6_103022)) * num(k_103006)); f1760(x_103000, t260157, Value(t260158), Value(t260159), Value(t260160), listed({Value(6.0), Value(8.0), Value(10.0)}), Value((0.66 / (1.0 + (up6_103022 * 0.9))))); });
}
if (truthy(({ const bool t260161 = marta_103017; !t260161 ? Value(t260161) : get(a2_103018, NM(645), SITE(171871)); }))) {
(void)f19468(Value(function(w19472, "", 1, {G16_103014, Value(up6_103022)}, 2)), p_103024, X_103025, V3_103004);
}
(void)({ Value t260163; t260163 = ({ const Value t260164 = R3_103016; if (t260164.none()) goto L260162; const Value t260165 = get(t260164, NM(645), SITE(171872)); if (t260165.none()) goto L260162; ({ const Value t260166[] = {floor9_103031, G16_103014, Value(up6_103022), Value(false), P14_103005, s2_103013}; call(t260165, t260164, t260166, uint32_t(6)); }); }); L260162: t260163; });
for (Walk t260167(({ const Value t260168 = get(a2_103018, NM(450), SITE(171873)); truthy(t260168) ? t260168 : Value(array()); })); t260167.next();) { Value f3_103057 = t260167.now();
(void)f19468(f3_103057, p_103024, X_103025, V3_103004);
}
for (Walk t260169(({ const Value t260170 = get(a2_103018, NM(553), SITE(171874)); truthy(t260170) ? t260170 : Value(array()); })); t260169.next();) { Value f3_103058 = t260169.now();
(void)f19468(f3_103058, p_103024, X_103025, V3_103004);
}
for (Walk t260171(({ const Value t260172 = get(a2_103018, NM(542), SITE(171875)); truthy(t260172) ? t260172 : Value(array()); })); t260171.next();) { Value f3_103059 = t260171.now();
(void)f19468(f3_103059, p_103024, X_103025, V3_103004);
}
for (Walk t260173(men_103033); t260173.next();) { Value m3_103060 = t260173.now();
if (truthy(({ const bool t260175 = !truthy(get(m3_103060, NM(108), SITE(171876))); !t260175 ? Value(t260175) : ({ const bool t260174 = less(get(m3_103060, NM(8), SITE(171877)), Value((-0.1)), 0); t260174 ? Value(t260174) : get(m3_103060, NM(1290), SITE(171878)); }); }))) {
(void)({ const Value t260176 = self; ({ const Value t260177[] = {x_103000, m3_103060, s2_103013}; invoke(t260176, NM(1485), SITE(171879), t260177, uint32_t(3)); }); });
}
}
if (truthy(get(a2_103018, NM(374), SITE(171880)))) {
for (Walk t260178(({ const Value t260179 = get(a2_103018, NM(1290), SITE(171881)); truthy(t260179) ? t260179 : Value(array()); })); t260178.next();) { Value f3_103061 = t260178.now();
(void)f19468(f3_103061, p_103024, X_103025, V3_103004);
}
} else {
for (Walk t260180(({ const Value t260181 = get(a2_103018, NM(1290), SITE(171882)); truthy(t260181) ? t260181 : Value(array()); })); t260180.next();) { Value f3_103062 = t260180.now();
(void)f19468(f3_103062, p_103024, X_103025, V3_103004);
}
}
if (!truthy(nocar_103034)) {
{
(void)({ const Value t260182 = get(self, NM(930), SITE(171883)); ({ const Value t260183[] = {x_103000, V3_103004, ({ Obj* t260184 = object(2); copyInto(t260184, car3_103021); t260184->put(NM(314), ({ Value t260186; t260186 = ({ const Value t260187 = get(a2_103018, NM(663), SITE(171884)); if (t260187.none()) goto L260185; get(t260187, NM(95), SITE(171885)); }); L260185: t260186; })); Value{t260184}; })}; invoke(t260182, NM(307), SITE(171886), t260183, uint32_t(3)); }); });
if (truthy(({ Value t260189; t260189 = ({ const Value t260190 = R3_103016; if (t260190.none()) goto L260188; get(t260190, NM(1701), SITE(171887)); }); L260188: t260189; }))) {
{
if ((up6_103022 > 0.02)) {
(void)f19468(Value(function(w19473, "", 1, {R3_103016, G16_103014, Value(up6_103022), a2_103018}, 2)), p_103024, X_103025, V3_103004);
}
}
} else {
if ((((up6_103022 > 0.02) && (!truthy(get(a2_103018, NM(645), SITE(171888))) || ((!marta_103017 && !truthy(({ Value t260192; t260192 = ({ const Value t260193 = R3_103016; if (t260193.none()) goto L260191; get(t260193, NM(645), SITE(171889)); }); L260191: t260192; }))) && !rudy_103015))) && equal(get(G16_103014, NM(56), SITE(171890)), TX(1226)))) {
(void)f19468(Value(function(w19474, "", 1, {G16_103014, Value(up6_103022)}, 2)), p_103024, X_103025, V3_103004);
} else {
if (((up6_103022 > 0.02) && (!truthy(get(a2_103018, NM(645), SITE(171891))) || ((!marta_103017 && !truthy(({ Value t260195; t260195 = ({ const Value t260196 = R3_103016; if (t260196.none()) goto L260194; get(t260196, NM(645), SITE(171892)); }); L260194: t260195; }))) && !rudy_103015)))) {
(void)f19468(Value(function(w19476, "", 1, {G16_103014, Value(up6_103022)}, 2)), p_103024, X_103025, V3_103004);
} else {
if (((rudy_103015 && (up6_103022 > 0.02)) && equal(get(G16_103014, NM(56), SITE(171893)), TX(1226)))) {
(void)f19468(Value(function(w19478, "", 1, {G16_103014, Value(up6_103022)}, 2)), p_103024, X_103025, V3_103004);
} else {
if ((rudy_103015 && (up6_103022 > 0.02))) {
(void)f19468(Value(function(w19480, "", 1, {G16_103014, Value(up6_103022)}, 2)), p_103024, X_103025, V3_103004);
}
}
}
}
}
if (truthy(({ const bool t260197 = marta_103017; !t260197 ? Value(t260197) : get(a2_103018, NM(645), SITE(171894)); }))) {
(void)f19468(Value(function(w19482, "", 1, {G16_103014, Value(up6_103022)}, 2)), p_103024, X_103025, V3_103004);
}
}
}
(void)({ Value t260199; t260199 = ({ const Value t260200 = R3_103016; if (t260200.none()) goto L260198; const Value t260201 = get(t260200, NM(645), SITE(171895)); if (t260201.none()) goto L260198; ({ const Value t260202[] = {floor9_103031, G16_103014, Value(up6_103022), Value(true), P14_103005, s2_103013}; call(t260201, t260200, t260202, uint32_t(6)); }); }); L260198: t260199; });
if (((!truthy(nocar_103034) && equal(get(G16_103014, NM(56), SITE(171896)), TX(1226))) && !(up6_103022 > 0.02))) {
(void)f19468(Value(function(w19483, "", 1, {G16_103014, car3_103021, self}, 2)), p_103024, X_103025, V3_103004);
}
if (truthy(({ const Value t260203 = get(s2_103013, NM(3987), SITE(171897)); !truthy(t260203) ? t260203 : Value(!busy3_103019); }))) {
(void)({ const Value t260204 = p_103024; ({ const Value t260205[] = {({ const Value t260206[] = {Value((num(get(get(self, NM(425), SITE(171898)), NM(128), SITE(171899))) - 0.3))}; call(X_103025, undefined, t260206, uint32_t(1)); }), Value(({ Value t260207 = get(V3_103004, NM(8), SITE(171900)); (num(t260207) - (num(add(get(G16_103014, NM(428), SITE(171901)), Value(up6_103022))) * num(k_103006))); })), Value(function(w19484, "", 1, {s2_103013, self}, 2))}; invoke(t260204, NM(53), SITE(171902), t260205, uint32_t(3)); }); });
}
if (truthy(get(a2_103018, NM(2214), SITE(171903)))) {
(void)({ const Value t260208 = self; ({ const Value t260209[] = {p_103024, V3_103004, G16_103014, Value(rudy_103015), R3_103016}; invoke(t260208, NM(2214), SITE(171904), t260209, uint32_t(5)); }); });
}
(void)f19467(TX(664), a2_103018, live3_103028, run9_103007, marta_103017, c2_103029);
if (truthy(({ Value t260211; t260211 = ({ const Value t260212 = get(a2_103018, NM(663), SITE(171905)); if (t260212.none()) goto L260210; get(t260212, NM(95), SITE(171906)); }); L260210: t260211; }))) {
{
Value f3_103079 = get(get(a2_103018, NM(663), SITE(171907)), NM(95), SITE(171908)); const Value t260215 = listOf(listed({({ const Value t260213[] = {get(get(a2_103018, NM(663), SITE(171909)), NM(7), SITE(171910))}; call(X_103025, undefined, t260213, uint32_t(1)); }), Value(({ Value t260214 = get(V3_103004, NM(8), SITE(171911)); (num(t260214) - (num(get(get(a2_103018, NM(663), SITE(171912)), NM(8), SITE(171913))) * num(k_103006))); }))})); Value wx_103080 = element(t260215, 0.0); Value wy_103081 = element(t260215, 1.0);
(void)({ const Value t260216 = glue({TX(113), Value((0.42 * num(f3_103079))), TX(21)}); set(x_103000, NM(25), t260216, SITE(171914)); t260216; });
(void)({ const Value t260217 = x_103000; ({ const Value t260218[] = {Value(0.0), Value(0.0), w_103001, h4_103002}; invoke(t260217, NM(44), SITE(171915), t260218, uint32_t(4)); }); });
(void)({ const Value t260219 = x_103000; invoke(t260219, NM(31), SITE(171916), nullptr, uint32_t(0)); });
(void)({ const Value t260220 = TX(296); set(x_103000, NM(220), t260220, SITE(171917)); t260220; });
(void)({ double t260221 = (2.9 * num(k_103006)); double t260222 = (2.1 * num(k_103006)); Value t260223 = listed({Value(120.0), Value(170.0), Value(255.0)}); f1760(x_103000, wx_103080, wy_103081, Value(t260221), Value(t260222), t260223, Value((0.42 * num(f3_103079)))); });
(void)({ Value t260224 = get(V3_103004, NM(8), SITE(171918)); double t260225 = (1.7 * num(k_103006)); double t260226 = (0.16 * num(k_103006)); Value t260227 = listed({Value(190.0), Value(216.0), Value(255.0)}); f1760(x_103000, wx_103080, t260224, Value(t260225), Value(t260226), t260227, Value((0.5 * num(f3_103079)))); });
(void)({ double t260228 = (0.5 * num(k_103006)); double t260229 = (0.5 * num(k_103006)); f1760(x_103000, wx_103080, wy_103081, Value(t260228), Value(t260229), listed({Value(220.0), Value(236.0), Value(255.0)}), f3_103079); });
(void)({ double t260230 = (0.13 * num(k_103006)); double t260231 = (0.13 * num(k_103006)); f1760(x_103000, wx_103080, wy_103081, Value(t260230), Value(t260231), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(1.0)); });
(void)({ const Value t260232 = x_103000; invoke(t260232, NM(38), SITE(171919), nullptr, uint32_t(0)); });
{ double n3_103082 = 0.0;
for (; (n3_103082 < 3.0); (n3_103082 = (n3_103082 + 1.0))) {
{
Value u_103083 = ({ Value t260234 = get(self, NM(122), SITE(171920)); f58(t260234, 0.7, n3_103082, Value(3.0), undefined); });
(void)({ Value t260236 = add(wx_103080, Value(((0.1 * std::sin(({ double t260235 = (num(u_103083) * 7.0); (t260235 + n3_103082); }))) * num(k_103006)))); double t260237 = (num(wy_103081) - ((num(u_103083) * 0.9) * num(k_103006))); double t260238 = ((0.08 + (0.2 * num(u_103083))) * num(k_103006)); double t260239 = ((0.08 + (0.2 * num(u_103083))) * num(k_103006)); Value t260240 = listed({Value(190.0), Value(206.0), Value(222.0)}); f1760(x_103000, t260236, Value(t260237), Value(t260238), Value(t260239), t260240, Value((0.16 * (1.0 - num(u_103083))))); });
}
} }
}
}
(void)({ Value t260242; t260242 = ({ const Value t260243 = a2_103018; const Value t260244 = get(t260243, NM(965), SITE(171921)); if (t260244.none()) goto L260241; ({ const Value t260245[] = {x_103000, V3_103004, X_103025}; call(t260244, t260243, t260245, uint32_t(3)); }); }); L260241: t260242; });
for (Walk t260246(({ const Value t260247 = get(a2_103018, NM(359), SITE(171922)); truthy(t260247) ? t260247 : Value(array()); })); t260246.next();) { Value f3_103084 = t260246.now();
(void)f19468(f3_103084, p_103024, X_103025, V3_103004);
}
for (Walk t260248(men_103033); t260248.next();) { Value m3_103085 = t260248.now();
if (((!truthy(get(m3_103085, NM(108), SITE(171923))) && !less(get(m3_103085, NM(8), SITE(171924)), Value((-0.1)), 0)) && !truthy(get(m3_103085, NM(1290), SITE(171925))))) {
(void)({ const Value t260249 = self; ({ const Value t260250[] = {x_103000, m3_103085, s2_103013}; invoke(t260249, NM(1485), SITE(171926), t260250, uint32_t(3)); }); });
}
}
if (!truthy(get(a2_103018, NM(1988), SITE(171927)))) {
(void)({ const Value t260251 = self; ({ const Value t260252[] = {c2_103029, TX(664)}; invoke(t260251, NM(3483), SITE(171928), t260252, uint32_t(2)); }); });
}
if (truthy(get(a2_103018, NM(260), SITE(171929)))) {
(void)({ const Value t260253 = self; ({ const Value t260254[] = {x_103000, V3_103004, get(a2_103018, NM(260), SITE(171930))}; invoke(t260253, NM(260), SITE(171931), t260254, uint32_t(3)); }); });
}
if (truthy(get(a2_103018, NM(2245), SITE(171932)))) {
{
const Value t260255 = listOf(get(a2_103018, NM(2245), SITE(171933))); Value q2_103086 = element(t260255, 0.0); Value b_103087 = element(t260255, 1.0); Value e_103088 = element(t260255, 2.0); Value f3_103089 = element(t260255, 3.0);
(void)({ const Value t260256 = TX(3779); set(x_103000, NM(158), t260256, SITE(171934)); t260256; });
(void)({ const double t260257 = Jmax(1.0, (0.012 * num(k_103006))); set(x_103000, NM(162), Value(t260257), SITE(171935)); t260257; });
(void)({ const Value t260258 = x_103000; invoke(t260258, NM(159), SITE(171936), nullptr, uint32_t(0)); });
(void)({ const Value t260259 = x_103000; ({ const Value t260260[] = {({ const Value t260261[] = {q2_103086}; call(X_103025, undefined, t260261, uint32_t(1)); }), Value(({ Value t260262 = get(V3_103004, NM(8), SITE(171937)); (num(t260262) - (num(b_103087) * num(k_103006))); }))}; invoke(t260259, NM(166), SITE(171938), t260260, uint32_t(2)); }); });
(void)({ const Value t260263 = x_103000; ({ const Value t260264[] = {({ const Value t260265[] = {Value((num(add(q2_103086, e_103088)) / 2.0))}; call(X_103025, undefined, t260265, uint32_t(1)); }), Value(({ double t260267 = ({ Value t260266 = get(V3_103004, NM(8), SITE(171939)); (num(t260266) - (Jmin(num(b_103087), num(f3_103089)) * num(k_103006))); }); (t260267 + (0.4 * num(k_103006))); })), ({ const Value t260268[] = {e_103088}; call(X_103025, undefined, t260268, uint32_t(1)); }), Value(({ Value t260269 = get(V3_103004, NM(8), SITE(171940)); (num(t260269) - (num(f3_103089) * num(k_103006))); }))}; invoke(t260263, NM(212), SITE(171941), t260264, uint32_t(4)); }); });
(void)({ const Value t260270 = x_103000; invoke(t260270, NM(163), SITE(171942), nullptr, uint32_t(0)); });
}
}
if (truthy(get(a2_103018, NM(108), SITE(171943)))) {
{ double n3_103090 = 0.0;
for (; (n3_103090 < 2.0); (n3_103090 = (n3_103090 + 1.0))) {
{
const Value t260273 = listOf(({ Value t260272 = get(self, NM(122), SITE(171944)); f59(t260272, Value(0.5), Value(n3_103090), Value(3.0)); })); Value f3_103091 = element(t260273, 0.0);
(void)({ const Value t260274 = p_103024; ({ const Value t260275[] = {({ const Value t260276[] = {({ Value t260277 = element(get(a2_103018, NM(108), SITE(171945)), 0.0); add(t260277, Value((num(f3_103091) * 0.2))); })}; call(X_103025, undefined, t260276, uint32_t(1)); }), Value(({ Value t260279 = get(V3_103004, NM(8), SITE(171946)); (num(t260279) - (num(({ Value t260278 = element(get(a2_103018, NM(108), SITE(171947)), 1.0); add(t260278, Value((num(f3_103091) * 0.4))); })) * num(k_103006))); })), Value(function(w19485, "", 1, {f3_103091}, 2))}; invoke(t260274, NM(53), SITE(171948), t260275, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t260280 = x_103000; invoke(t260280, NM(38), SITE(171949), nullptr, uint32_t(0)); });
if (truthy(plain11_103027)) { (void)call(plain11_103027, undefined, nullptr, uint32_t(0));
 }
if (truthy(run9_103007)) {
{
double e_103093 = num(({ const Value t260281 = global(NM(14), SITE(171950)); ({ Arr* t260282 = array(3); t260282->push(Value(({ Value t260283 = get(run9_103007, NM(853), SITE(171951)); (num(t260283) - num(get(run9_103007, NM(100), SITE(171952)))); }))); t260282->push(Value(({ Value t260284 = get(run9_103007, NM(504), SITE(171953)); (num(t260284) - num(get(run9_103007, NM(853), SITE(171954)))); }))); spread(t260282, ({ const Value t260286 = ({ const Value t260285 = get(run9_103007, NM(2190), SITE(171955)); truthy(t260285) ? t260285 : Value(array()); }); ({ const Value t260287[] = {Value(function(w19486, "", 1, {run9_103007}, 2))}; invoke(t260286, NM(16), SITE(171956), t260287, uint32_t(1)); }); })); const Value t260282r = invoke(t260281, NM(287), SITE(171957), t260282->a, uint32_t(t260282->n)); keep(t260282); t260282r; }); }));
if ((e_103093 < G.BLINK_5210)) {
{
(void)({ const Value t260289 = glue({TX(16746), Value((0.9 * (1.0 - num(({ const Value t260288[] = {Value((e_103093 / G.BLINK_5210))}; call(G.clamp42_5206, undefined, t260288, uint32_t(1)); }))))), TX(21)}); set(x_103000, NM(25), t260289, SITE(171958)); t260289; });
(void)({ const Value t260290 = x_103000; ({ const Value t260291[] = {Value(0.0), Value(0.0), w_103001, h4_103002}; invoke(t260290, NM(44), SITE(171959), t260291, uint32_t(4)); }); });
}
}
}
}
Value S37_103035 = get(self, NM(2038), SITE(171960));
if (truthy(({ const Value t260293 = ({ const Value t260292 = S37_103035; !truthy(t260292) ? t260292 : Value(less(get(S37_103035, NM(122), SITE(171961)), Value(0.0), 1)); }); !truthy(t260293) ? t260293 : get(self, NM(2368), SITE(171962)); }))) {
{
Value m3_103095 = ({ const Value t260296 = ({ const Value t260294 = men_103033; ({ const Value t260295[] = {Value(function(w19487, "", 1, {S37_103035}, 2))}; invoke(t260294, NM(355), SITE(171963), t260295, uint32_t(1)); }); }); truthy(t260296) ? t260296 : made(SHAPE(79), {(equal(get(S37_103035, NM(909), SITE(171966)), TX(2884)) ? get(P14_103005, NM(447), SITE(171964)) : get(P14_103005, NM(447), SITE(171965))), Value(0.0)}); }); Value top2_103096 = (less(get(m3_103095, NM(8), SITE(171972)), Value((-0.1)), 0) ? add(Value(1.95), get(m3_103095, NM(8), SITE(171967))) : Value((truthy(({ const Value t260301 = ({ const Value t260299 = get(m3_103095, NM(113), SITE(171968)); !truthy(t260299) ? t260299 : ({ const Value t260297 = listed({TX(4497), TX(180), TX(3934), TX(2139), TX(2672), TX(789), TX(1115)}); ({ const Value t260298[] = {get(m3_103095, NM(113), SITE(171969))}; invoke(t260297, NM(277), SITE(171970), t260298, uint32_t(1)); }); }); }); !truthy(t260301) ? t260301 : Value(({ Value t260300 = get(m3_103095, NM(111), SITE(171971)); equal(t260300, ({ 0.0; undefined; })); })); })) ? 1.45 : 1.98)));
(void)({ const Value t260316 = ({ Value t260312 = get(S37_103035, NM(37), SITE(171973)); double t260313 = (truthy(april_103026) ? ((num(w_103001) - (num(({ const Value t260302[] = {get(m3_103095, NM(7), SITE(171974))}; call(X_103025, undefined, t260302, uint32_t(1)); })) * num(z_103010))) - ox_103011) : ((num(({ const Value t260303[] = {get(m3_103095, NM(7), SITE(171975))}; call(X_103025, undefined, t260303, uint32_t(1)); })) * num(z_103010)) + ox_103011)); double t260314 = ((({ Value t260304 = get(V3_103004, NM(8), SITE(171976)); (num(t260304) - (num(top2_103096) * num(k_103006))); }) * num(z_103010)) + oy_103012); double t260315 = ({ Value t260308 = ({ const Value t260305[] = {Value((num(get(S37_103035, NM(122), SITE(171977))) * 6.0))}; call(G.clamp42_5206, undefined, t260305, uint32_t(1)); }); (num(t260308) * num(({ const Value t260306[] = {Value((({ Value t260307 = get(S37_103035, NM(77), SITE(171978)); (num(t260307) - num(get(S37_103035, NM(122), SITE(171979)))); }) * 5.0))}; call(G.clamp42_5206, undefined, t260306, uint32_t(1)); }))); }); f4793(x_103000, t260312, Value(t260313), t260314, w_103001, t260315, ({ const Value t260310 = S37_103035; Value t260309 = get(t260310, NM(299), SITE(171980)); if (!truthy(t260309)) { t260309 = ({ const Value t260311[] = {x_103000, get(S37_103035, NM(37), SITE(171982))}; call(G.wideOf_5216, undefined, t260311, uint32_t(2)); }); set(t260310, NM(299), t260309, SITE(171981)); } t260309; })); }); set(self, NM(82), t260316, SITE(171983)); t260316; });
}
}
return undefined;
}
// function 163914
Value w19505(const Call& c) { Globals& G = *now_; (void)c;   const Value t_103159 = c.fn->held_()[0];  Value p3_103177 = c[0]; 
return ({ const Value t260562[] = {p3_103177, made(SHAPE(2675), {t_103159, Value((Jmod(num(t_103159), 9.0) > 7.0)), Value(0.3)})}; call(G.dog_1543, undefined, t260562, uint32_t(2)); });
}
// over20 164342
Value w19598(const Call& c) { (void)c;     Value p_103394 = c[0]; Value x_103395 = c[1]; Value y_103396 = c[2]; Value what_103397 = c[3]; 
return (equal(what_103397, TX(3012)) ? ({ const Value t261100 = p_103394; ({ const Value t261101[] = {x_103395, y_103396, Value(function(w19599, "", 1, {}, 2))}; invoke(t261100, NM(431), SITE(172749), t261101, uint32_t(3)); }); }) : ({ const Value t261102 = p_103394; ({ const Value t261103[] = {x_103395, y_103396, Value(function(w19601, "", 1, {}, 2))}; invoke(t261102, NM(431), SITE(172750), t261103, uint32_t(3)); }); }));
}
// late 164633
Value w19633(const Call& c) { (void)c;     Value d_103484 = c[0]; Value more7_103485 = c[1]; Value old3_103486 = c[2]; 
return (({ Value t261265 = get(d_103484, NM(102), SITE(172858)); equal(t261265, ({ 0.0; undefined; })); }) ? old3_103486 : Value(Jmod(num(add(get(d_103484, NM(102), SITE(172857)), more7_103485)), 24.0)));
}
// function 164754
Value w19655(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value app_103522 = c.fn->held_()[0];  Value id_103529 = c[0]; 
(void)({ Value t261411 = get(self, NM(2087), SITE(172982)); ({ const Value t261410 = ({ const Value t261409 = ({ Value t261407; t261407 = ({ const Value t261408 = element(G.BY_5162, id_103529); if (t261408.none()) goto L261406; element(t261408, 3.0); }); L261406: t261407; }); truthy(t261409) ? t261409 : TX(2); }); set(t261411, NM(2316), t261410, SITE(172983)); t261410; }); });
(void)({ Value t261413; t261413 = ({ const Value t261414 = app_103522; const Value t261415 = get(t261414, NM(2285), SITE(172984)); if (t261415.none()) goto L261412; ({ const Value t261416[] = {get(self, NM(509), SITE(172985)), id_103529}; call(t261415, t261414, t261416, uint32_t(2)); }); }); L261412: t261413; });
return undefined;
}
// kept15 164862
Value w19671(const Call& c) { Globals& G = *now_; (void)c;     Value store5_103551 = c[0]; Value s2_103552 = c[1]; Value l_103553 = c[2]; 
return ({ const Value t261579 = ({ Value t261578 = ({ const Value t261575 = store5_103551; ({ const Value t261576[] = {TX(4621), Value(object())}; invoke(t261575, NM(176), SITE(173129), t261576, uint32_t(2)); }); }); element(t261578, ({ const Value t261577[] = {s2_103552, l_103553}; call(G.line7_5276, undefined, t261577, uint32_t(2)); })); }); truthy(t261579) ? t261579 : Value(array()); });
}
// function 165635
Value w19778(const Call& c) { (void)c;   const Value f3_104036 = c.fn->held_()[0];  Value __104037 = c[0]; Value i_104038 = c[1]; 
return ({ const Value t262691[] = {Value((num(i_104038) / 69.0))}; call(f3_104036, undefined, t262691, uint32_t(1)); });
}
// mug 166355
Value w19846(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t263798 = self; needObject(t263798); Value x_104398 = get(t263798, NM(7), SITE(174800)); Value L3_104399 = get(t263798, NM(171), SITE(174801)); Value low9_104400 = get(t263798, NM(450), SITE(174802)); Value w_104401 = get(t263798, NM(4), SITE(174803)); Value T4_104402 = get(t263798, NM(830), SITE(174804)); double X_104403 = (truthy(low9_104400) ? (num(w_104401) * 0.955) : (num(w_104401) * 0.125)); Value Y_104404 = ({ Value t263799 = get(L3_104399, NM(830), SITE(174805)); add(t263799, Value((truthy(low9_104400) ? 26.0 : 34.0))); }); double k_104405 = (num(get(L3_104399, NM(135), SITE(174806))) * 0.92); Value p_104406 = ({ const Value t263800[] = {x_104398, Value(k_104405)}; construct(G.Pen5_5333, t263800, uint32_t(2)); }); double H6_104407 = (truthy(low9_104400) ? 1.0 : (-1.0));
(void)({ Value t263801 = add(Y_104404, Value(2.0)); f1760(x_104398, Value((X_104403 + 5.0)), t263801, Value((0.075 * k_104405)), Value((0.03 * k_104405)), listed({Value(20.0), Value(10.0), Value(4.0)}), Value(0.6)); });
(void)({ const Value t263802 = p_104406; ({ const Value t263803[] = {Value(X_104403), Y_104404, Value(function(w19847, "", 1, {low9_104400, Value(H6_104407)}, 2))}; invoke(t263802, NM(53), SITE(174807), t263803, uint32_t(3)); }); });
{ double n3_104410 = 0.0;
for (; (n3_104410 < 5.0); (n3_104410 = (n3_104410 + 1.0))) {
{
Value u_104411 = f58(T4_104402, 0.16, n3_104410, Value(5.0), undefined);
(void)({ double t263808 = ({ double t263806 = (X_104403 + (4.0 * std::sin(({ double t263805 = (num(u_104411) * 5.0); (t263805 + n3_104410); })))); (t263806 + (3.0 * num(u_104411))); }); double t263809 = ({ double t263807 = (num(Y_104404) - (0.1 * k_104405)); (t263807 - (num(u_104411) * 34.0)); }); double t263810 = (3.0 + (8.0 * num(u_104411))); Value t263811 = listed({Value(226.0), Value(214.0), Value(196.0)}); double t263812 = (0.15 * std::sin((num(u_104411) * M_PI))); f66(x_104398, Value(t263808), Value(t263809), t263810, t263811, Value(t263812), Value(n3_104410)); });
}
} }
return undefined;
}
// function 166445
Value w19866(const Call& c) { (void)c;   const double w_104452 = num(c.fn->held_()[0]); const double h4_104453 = num(c.fn->held_()[1]); const Value col_104477 = c.fn->held_()[2]; const Value line8_104478 = c.fn->held_()[3]; const double rot_104454 = num(c.fn->held_()[4]);  Value p_104479 = c[0]; 
return ({ const Value t263977 = p_104479; ({ const Value t263978[] = {Value(0.0), Value(0.0), Value(function(w19867, "", 1, {Value(w_104452), Value(h4_104453), col_104477, line8_104478}, 2)), Value(rot_104454)}; invoke(t263977, NM(431), SITE(174885), t263978, uint32_t(4)); }); });
}
// function 166704
Value w19911(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value till2_104600 = c.fn->held_()[0];   
return Value((num(till2_104600) - num(get(self, NM(122), SITE(175058)))));
}
// constructor 166794
Value w19920(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_104645 = c[0]; 
(void)({ const Value t264324[] = {app_104645, TX(17175), listed({TX(693), TX(951), TX(673), TX(4408), TX(4403)})}; superCall(self, c.fn, t264324, uint32_t(3), fresh); });
return self;
}
// function 167179
Value w19976(const Call& c) { Globals& G = *now_; (void)c;   const Value W8_104823 = c.fn->held_()[0]; const Value b_104821 = c.fn->held_()[1];  Value p_104845 = c[0]; 
for (Walk t264907(listed({listed({Value((-5.4)), Value(3.4), Value(2.3), Value(1.7)}), listed({Value(2.2), Value(4.0), Value(2.6), Value(1.8)})})); t264907.next();) { const Value t264908 = listOf(t264907.now()); Value a2_104846 = element(t264908, 0.0); Value W0_104847 = element(t264908, 1.0); Value H0_104848 = element(t264908, 2.0); Value r_104849 = element(t264908, 3.0);
{
Value m3_104850 = add(a2_104846, Value((num(W0_104847) / 2.0)));
(void)({ const Value t264909 = p_104845; ({ const Value t264910[] = {listed({listed({Value((num(a2_104846) - 0.3)), Value((num(H0_104848) - 0.08))}), listed({m3_104850, add(add(H0_104848, r_104849), Value(0.08))}), listed({add(add(a2_104846, W0_104847), Value(0.3)), Value((num(H0_104848) - 0.08))}), listed({add(add(a2_104846, W0_104847), Value(0.1)), Value((num(H0_104848) - 0.05))}), listed({m3_104850, Value((num(add(H0_104848, r_104849)) - 0.5))}), listed({Value((num(a2_104846) - 0.1)), Value((num(H0_104848) - 0.05))})}), W8_104823, Value(0.0)}; invoke(t264909, NM(221), SITE(175541), t264910, uint32_t(3)); }); });
(void)({ const Value t264911 = p_104845; ({ const Value t264912[] = {Value((num(add(a2_104846, Value((num(W0_104847) * 0.68)))) - 0.04)), Value((num(add(H0_104848, Value((num(r_104849) * 1.1)))) - 0.02)), Value(0.42), Value(0.12), W8_104823, Value(0.0), Value(0.05)}; invoke(t264911, NM(126), SITE(175542), t264912, uint32_t(7)); }); });
}
}
(void)({ const Value t264913 = get(p_104845, NM(7), SITE(175543)); invoke(t264913, NM(159), SITE(175544), nullptr, uint32_t(0)); });
(void)({ const Value t264914 = get(p_104845, NM(7), SITE(175545)); ({ const Value t264915[] = {element(b_104821, 0.0), Value((-4.0))}; invoke(t264914, NM(166), SITE(175546), t264915, uint32_t(2)); }); });
{ Value a2_104851 = element(b_104821, 0.0);
for (; ({ Value t264917 = a2_104851; less(t264917, element(b_104821, 1.0), 2); }); (void)(a2_104851 = add(a2_104851, Value(0.15)))) {
(void)({ const Value t264918 = get(p_104845, NM(7), SITE(175547)); ({ const Value t264919[] = {a2_104851, Value(({ double t264920 = (0.2 + (0.05 * std::sin((num(a2_104851) * 1.7)))); (t264920 + (0.03 * std::sin((num(a2_104851) * 4.1)))); }))}; invoke(t264918, NM(165), SITE(175548), t264919, uint32_t(2)); }); });
} }
(void)({ const Value t264921 = get(p_104845, NM(7), SITE(175549)); ({ const Value t264922[] = {element(b_104821, 1.0), Value((-4.0))}; invoke(t264921, NM(165), SITE(175550), t264922, uint32_t(2)); }); });
(void)({ const Value t264923 = get(p_104845, NM(7), SITE(175551)); invoke(t264923, NM(164), SITE(175552), nullptr, uint32_t(0)); });
(void)({ Value t264927 = get(p_104845, NM(7), SITE(175554)); ({ const Value t264926 = ({ const Value t264924 = p_104845; ({ const Value t264925[] = {Value(0.0), Value(0.2), Value(0.0), Value((-1.5)), listed({Value(0.0), TX(17247)}), listed({Value(1.0), TX(17248)})}; invoke(t264924, NM(236), SITE(175553), t264925, uint32_t(6)); }); }); set(t264927, NM(25), t264926, SITE(175555)); t264926; }); });
(void)({ const Value t264928 = get(p_104845, NM(7), SITE(175556)); invoke(t264928, NM(161), SITE(175557), nullptr, uint32_t(0)); });
{ double i_104852 = 0.0;
for (; (i_104852 < 26.0); (i_104852 = (i_104852 + 1.0))) {
(void)({ const Value t264930 = p_104845; ({ const Value t264931[] = {({ const Value t264932[] = {element(b_104821, 0.0), element(b_104821, 1.0), ({ const Value t264933[] = {Value(41.0), Value(i_104852)}; call(G.hash_224, undefined, t264933, uint32_t(2)); })}; call(G.mix37_5388, undefined, t264932, uint32_t(3)); }), Value(((-0.1) - (1.2 * num(({ const Value t264934[] = {Value(42.0), Value(i_104852)}; call(G.hash_224, undefined, t264934, uint32_t(2)); }))))), Value((0.25 + (0.3 * num(({ const Value t264935[] = {Value(43.0), Value(i_104852)}; call(G.hash_224, undefined, t264935, uint32_t(2)); }))))), Value(0.025), TX(17249), Value(0.0)}; invoke(t264930, NM(216), SITE(175558), t264931, uint32_t(6)); }); });
} }
{ Value a2_104853 = element(b_104821, 0.0);
for (; ({ Value t264937 = a2_104853; less(t264937, element(b_104821, 1.0), 0); }); (void)(a2_104853 = add(a2_104853, Value(0.16)))) {
if (((std::fabs(num(add(a2_104853, Value(1.55)))) > 0.16) && (std::fabs((num(a2_104853) - 1.55)) > 0.12))) {
(void)({ const Value t264938 = p_104845; ({ const Value t264939[] = {a2_104853, Value(({ double t264941 = (1.14 + (0.06 * std::sin((num(a2_104853) * 3.0)))); (t264941 + (0.03 * num(({ const Value t264940[] = {Value(44.0), Value(Jround((num(a2_104853) * 9.0)))}; call(G.hash_224, undefined, t264940, uint32_t(2)); })))); })), Value(0.11), W8_104823, Value(0.0)}; invoke(t264938, NM(112), SITE(175559), t264939, uint32_t(5)); }); });
}
} }
{ double a2_104854 = std::ceil(num(element(b_104821, 0.0)));
for (; ({ double t264943 = a2_104854; less(Value(t264943), element(b_104821, 1.0), 0); }); (void)(a2_104854 = (a2_104854 + 1.5))) {
(void)({ const Value t264944 = p_104845; ({ const Value t264945[] = {Value((a2_104854 - 0.02)), Value(1.04), Value(0.14), Value(0.08), W8_104823, Value(0.0), Value(0.04)}; invoke(t264944, NM(126), SITE(175560), t264945, uint32_t(7)); }); });
} }
for (Walk t264946(listed({Value(0.42), Value(0.92)})); t264946.next();) { Value y_104855 = t264946.now();
(void)({ const Value t264947 = p_104845; ({ const Value t264948[] = {listed({listed({element(b_104821, 0.0), y_104855}), listed({element(b_104821, 1.0), y_104855})}), W8_104823, Value(0.045)}; invoke(t264947, NM(183), SITE(175561), t264948, uint32_t(3)); }); });
}
(void)({ const Value t264949 = p_104845; ({ const Value t264950[] = {Value((-1.8)), Value(0.1), Value(0.5), Value(0.16), W8_104823, Value(0.0), Value(0.07)}; invoke(t264949, NM(126), SITE(175562), t264950, uint32_t(7)); }); });
(void)({ const Value t264951 = p_104845; ({ const Value t264952[] = {Value(1.42), Value(0.12), Value(0.27), Value(0.1), W8_104823, Value(0.0), Value(0.05)}; invoke(t264951, NM(126), SITE(175563), t264952, uint32_t(7)); }); });
(void)({ const Value t264953 = p_104845; ({ const Value t264954[] = {TX(17250), W8_104823, Value(0.0)}; invoke(t264953, NM(217), SITE(175564), t264954, uint32_t(3)); }); });
return undefined;
}
// function 168340
Value w20152(const Call& c) { (void)c;     Value p2_105463 = c[0]; 
return ({ const Value t266423 = p2_105463; ({ const Value t266424[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.3), Value(0.0)})}), TX(17433), Value(0.06)}; invoke(t266423, NM(183), SITE(176228), t266424, uint32_t(3)); }); });
}
// function 168481
Value w20175(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105533 = c[0]; 
(void)({ const Value t266656 = p2_105533; ({ const Value t266657[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(17469), G.INK20_5408, Value(0.01)}; invoke(t266656, NM(126), SITE(176299), t266657, uint32_t(7)); }); });
(void)({ const Value t266658 = p2_105533; ({ const Value t266659[] = {Value((-0.03)), Value(0.09), Value(0.06), Value(0.03), TX(4163), G.INK20_5408, Value(0.008)}; invoke(t266658, NM(126), SITE(176300), t266659, uint32_t(7)); }); });
return undefined;
}
// function 168686
Value w20210(const Call& c) { (void)c;   const double W8_105593 = num(c.fn->held_()[0]); const double H6_105594 = num(c.fn->held_()[1]); const double Y_105592 = num(c.fn->held_()[2]);  Value p2_105614 = c[0]; 
(void)({ const Value t266923 = p2_105614; ({ const Value t266924[] = {Value(0.0), Value(0.0), Value(W8_105593), Value(H6_105594), TX(17300), Value(0.0)}; invoke(t266923, NM(126), SITE(176404), t266924, uint32_t(6)); }); });
{ double i_105615 = 0.0;
for (; ((i_105615 * 0.19) < H6_105594); (i_105615 = (i_105615 + 1.0))) {
(void)({ const Value t266926 = p2_105614; ({ const Value t266927[] = {listed({listed({Value(0.0), Value(((i_105615 * 0.19) - Y_105592))}), listed({Value(W8_105593), Value(((i_105615 * 0.19) - Y_105592))})}), TX(17301), Value(0.004)}; invoke(t266926, NM(183), SITE(176405), t266927, uint32_t(3)); }); });
} }
return undefined;
}
// tower5 169166
Value w20255(const Call& c) { (void)c;     Value p_105811 = c[0]; Value a2_105812 = c[1]; Value y_105813 = c[2]; Value s2_105814 = c[3]; Value t267258 = c[4]; if (t267258.undef()) t267258 = Value(object()); Value o_105815 = t267258; 
return ({ const Value t267259 = p_105811; ({ const Value t267260[] = {a2_105812, y_105813, Value(function(w20256, "", 1, {o_105815}, 2)), Value(0.0), s2_105814}; invoke(t267259, NM(431), SITE(176642), t267260, uint32_t(5)); }); });
}
// stopped 169483
Value w20311(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t267717[] = {made(SHAPE(2777), {Value(1.0), Value(1.0)})}; call(G.KITCHEN_5493, undefined, t267717, uint32_t(1)); });
}
// function 169572
Value w20329(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106033 = c[0]; 
(void)({ const Value t267887 = p2_106033; ({ const Value t267888[] = {Value(0.0), Value(0.0), Value(2.1), Value(0.05), ({ const Value t267889 = p2_106033; ({ const Value t267890[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.05), listed({Value(0.0), TX(17667)}), listed({Value(0.5), TX(17668)}), listed({Value(1.0), TX(17669)})}; invoke(t267889, NM(236), SITE(176953), t267890, uint32_t(7)); }); }), G.INK21_5463, Value(0.002), Value(0.003)}; invoke(t267887, NM(126), SITE(176954), t267888, uint32_t(8)); }); });
{ double i_106034 = 0.0;
for (; (i_106034 < 210.0); (i_106034 = (i_106034 + 1.0))) {
(void)({ const Value t267892 = p2_106033; ({ const Value t267893[] = {listed({listed({Value((i_106034 * 0.01)), Value(0.05)}), listed({Value((i_106034 * 0.01)), Value((truthy(Jmod(i_106034, 10.0)) ? 0.042 : 0.032))})}), TX(5340), Value(0.001)}; invoke(t267892, NM(183), SITE(176955), t267893, uint32_t(3)); }); });
} }
{ double i_106035 = 0.0;
for (; (i_106035 < 83.0); (i_106035 = (i_106035 + 1.0))) {
(void)({ const Value t267895 = p2_106033; ({ const Value t267896[] = {listed({listed({Value((i_106035 * 0.0254)), Value(0.0)}), listed({Value((i_106035 * 0.0254)), Value((truthy(Jmod(i_106035, 12.0)) ? 0.008 : 0.018))})}), TX(3823), Value(0.001)}; invoke(t267895, NM(183), SITE(176956), t267896, uint32_t(3)); }); });
} }
{ double i_106036 = 0.0;
for (; (i_106036 < 20.0); (i_106036 = (i_106036 + 1.0))) {
(void)({ const Value t267898 = p2_106033; ({ const Value t267899[] = {Value(toStr(Value((60.0 + (i_106036 * 10.0))))), Value(((i_106036 * 0.1) + 0.02)), Value(0.02), Value(0.014), TX(5340)}; invoke(t267898, NM(122), SITE(176957), t267899, uint32_t(5)); }); });
} }
(void)({ const Value t267900 = p2_106033; ({ const Value t267901[] = {TX(1393), Value(0.73), Value(0.026), Value(0.02), TX(5340)}; invoke(t267900, NM(122), SITE(176958), t267901, uint32_t(5)); }); });
(void)({ const Value t267902 = p2_106033; ({ const Value t267903[] = {TX(14283), Value(1.15), Value(0.004), Value(0.016), TX(3823)}; invoke(t267902, NM(122), SITE(176959), t267903, uint32_t(5)); }); });
return undefined;
}
// since 170353
Value w20451(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106323 = c[0]; Value t_106324 = c[1]; Value t268844 = c[2]; if (t268844.undef()) t268844 = Value(0.0); Value a2_106325 = t268844; Value t268845 = c[3]; if (t268845.undef()) t268845 = Value(1.0); Value b_106326 = t268845; 
return (truthy(({ const Value t268847 = get(q2_106323, NM(523), SITE(177351)); truthy(t268847) ? t268847 : get(q2_106323, NM(1728), SITE(177352)); })) ? Value(1.0) : ({ const Value t268846[] = {t_106324, a2_106325, add(a2_106325, b_106326)}; call(G.st3_5365, undefined, t268846, uint32_t(3)); }));
}
// FAR13 170356
Value w20453(const Call& c) { Globals& G = *now_; (void)c;     Value p_106329 = c[0]; Value w_106330 = c[1]; Value h4_106331 = c[2]; Value t268848 = c[3]; if (t268848.undef()) t268848 = Value(object()); Value o_106332 = t268848; 
double y_106333 = (num(h4_106331) * num(({ const Value t268849 = get(o_106332, NM(8), SITE(177356)); !t268849.none() ? t268849 : Value(0.4); }))); Value k_106334 = ({ const Value t268850 = get(o_106332, NM(135), SITE(177357)); truthy(t268850) ? t268850 : Value(0.36); });
(void)({ Arr* t268851 = array(4); t268851->push(p_106329); t268851->push(w_106330); t268851->push(h4_106331); spread(t268851, ({ const Value t268852 = get(o_106332, NM(321), SITE(177358)); truthy(t268852) ? t268852 : listed({TX(17618), TX(17619)}); })); const Value t268851r = call(G.night10_5427, undefined, t268851->a, uint32_t(t268851->n)); keep(t268851); t268851r; });
if (truthy(get(o_106332, NM(2298), SITE(177359)))) {
(void)({ const Value t268853[] = {p_106329, w_106330, h4_106331, Value((y_106333 + 0.3)), get(o_106332, NM(2298), SITE(177360))}; call(G.stars_5475, undefined, t268853, uint32_t(5)); });
}
if (truthy(get(o_106332, NM(262), SITE(177361)))) {
(void)({ const Value t268854 = p_106329; ({ const Value t268855[] = {Value((num(element(get(o_106332, NM(262), SITE(177362)), 0.0)) * num(w_106330))), add(Value(y_106333), element(get(o_106332, NM(262), SITE(177363)), 1.0)), Value(0.5), listed({Value(255.0), Value(224.0), Value(170.0)}), Value(0.8)}; invoke(t268854, NM(314), SITE(177364), t268855, uint32_t(5)); }); });
}
(void)({ const Value t268856 = p_106329; ({ const Value t268857[] = {Value(0.0), Value(y_106333), Value(function(w20454, "", 1, {w_106330, k_106334, o_106332}, 2)), Value(0.0), k_106334}; invoke(t268856, NM(431), SITE(177365), t268857, uint32_t(5)); }); });
(void)({ const Value t268858 = p_106329; ({ const Value t268859[] = {Value((-0.1)), Value((-0.2)), add(w_106330, Value(0.2)), Value((y_106333 + 0.22)), ({ const Value t268860 = get(o_106332, NM(337), SITE(177366)); truthy(t268860) ? t268860 : TX(17279); }), Value(0.0)}; invoke(t268858, NM(126), SITE(177367), t268859, uint32_t(6)); }); });
if (!equal(get(o_106332, NM(412), SITE(177368)), Value(0.0))) {
{
(void)({ const Value t268861 = p_106329; ({ const Value t268862[] = {listed({listed({Value((-0.1)), Value((y_106333 - 0.05))}), listed({add(w_106330, Value(0.1)), Value((y_106333 - 0.02))}), listed({add(w_106330, Value(0.1)), Value((y_106333 - 0.2))}), listed({Value((-0.1)), Value((y_106333 - 0.3))})}), ({ const Value t268863 = get(o_106332, NM(412), SITE(177369)); truthy(t268863) ? t268863 : TX(17620); }), Value(0.0)}; invoke(t268861, NM(221), SITE(177370), t268862, uint32_t(3)); }); });
(void)({ const Value t268864 = p_106329; ({ const Value t268865[] = {listed({listed({Value((-0.1)), Value((y_106333 - 0.05))}), listed({add(w_106330, Value(0.1)), Value((y_106333 - 0.02))})}), TX(17621), Value(0.008)}; invoke(t268864, NM(183), SITE(177371), t268865, uint32_t(3)); }); });
}
}
return undefined;
}
// function 171067
Value w20610(const Call& c) { Globals& G = *now_; (void)c;   const Value u_106835 = c.fn->held_()[0];  Value p2_106836 = c[0]; 
(void)({ const Value t270030 = p2_106836; ({ const Value t270031[] = {Value(((-0.085) + (0.05 * num(u_106835)))), Value((-0.028)), Value(0.15), Value(0.056), TX(17940), G.INK21_5463, Value(0.002), Value(0.0018)}; invoke(t270030, NM(126), SITE(177906), t270031, uint32_t(8)); }); });
(void)({ const Value t270032 = p2_106836; ({ const Value t270033[] = {listed({listed({Value(((-0.045) + (0.05 * num(u_106835)))), Value((-0.02))}), listed({Value((0.0 + (0.05 * num(u_106835)))), Value(0.034)}), listed({Value((0.045 + (0.05 * num(u_106835)))), Value(0.026)}), listed({Value((0.055 + (0.05 * num(u_106835)))), Value((-0.018))})}), TX(18035), G.INK21_5463, Value(0.0014)}; invoke(t270032, NM(221), SITE(177907), t270033, uint32_t(4)); }); });
(void)({ const Value t270034 = p2_106836; ({ const Value t270035[] = {listed({listed({Value(((-0.03) + (0.05 * num(u_106835)))), Value((-0.01))}), listed({Value((0.04 + (0.05 * num(u_106835)))), Value(0.02)})}), TX(18036), Value(0.004)}; invoke(t270034, NM(183), SITE(177908), t270035, uint32_t(3)); }); });
(void)({ const Value t270036 = p2_106836; ({ const Value t270037[] = {Value((0.008 + (0.05 * num(u_106835)))), Value(0.006), Value(function(w20611, "", 1, {}, 2)), Value(0.12)}; invoke(t270036, NM(431), SITE(177909), t270037, uint32_t(4)); }); });
(void)({ const Value t270038 = p2_106836; ({ const Value t270039[] = {Value((-0.09)), Value((-0.032)), Value(0.075), Value(0.064), TX(17648), G.INK21_5463, Value(0.003), Value(0.002)}; invoke(t270038, NM(126), SITE(177910), t270039, uint32_t(8)); }); });
(void)({ const Value t270040 = p2_106836; ({ const Value t270041[] = {Value((-0.082)), Value((-0.024)), Value(0.06), Value(0.048), TX(17566), G.INK21_5463, Value(0.002), Value(0.001)}; invoke(t270040, NM(126), SITE(177911), t270041, uint32_t(8)); }); });
(void)({ const Value t270042 = p2_106836; ({ const Value t270043[] = {listed({listed({Value((-0.062)), Value((-0.012))}), listed({Value((-0.052)), Value(0.016)}), listed({Value((-0.042)), Value((-0.012))})}), TX(17648), Value(0.0)}; invoke(t270042, NM(221), SITE(177912), t270043, uint32_t(3)); }); });
return undefined;
}
// what 171146
Value w20627(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106886 = c[0]; Value h4_106887 = c[1]; 
return ({ const Value t270158 = p2_106886; ({ const Value t270159[] = {add(element(h4_106887, 0.0), Value(0.06)), Value((num(element(h4_106887, 1.0)) - 0.05)), Value(0.085), Value(0.1), TX(1661), G.INK21_5463, Value(0.008), Value(0.003)}; invoke(t270158, NM(126), SITE(177978), t270159, uint32_t(8)); }); });
}
// skip 171269
Value w20650(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(false);
}
// function 173180
Value w20975(const Call& c) { (void)c;     Value p_107596 = c[0]; 
return Value(({ Value t273039 = global(NM(10), SITE(180876)); (num(t273039) - num(get(({ const Value t273038 = p_107596; invoke(t273038, NM(11), SITE(180877), nullptr, uint32_t(0)); }), NM(13), SITE(180878)))); }));
}
// handName 173452
Value w21005(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t273225 = G.BIKE_5664; ({ const Value t273226[] = {get(G.S36_5579, NM(110), SITE(181096))}; invoke(t273225, NM(277), SITE(181097), t273226, uint32_t(1)); }); })) ? TX(18468) : (equal(get(G.S36_5579, NM(110), SITE(181095)), Value(1.0)) ? TX(18469) : (equal(get(G.S36_5579, NM(110), SITE(181094)), Value(15.0)) ? TX(18470) : TX(18471))));
}
// function 173830
Value w21082(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273519 = get(G.S36_5579, NM(1783), SITE(181357)); truthy(t273519) ? t273519 : f6066(TX(192), undefined); });
}
// alive 174743
Value w21275(const Call& c) { Globals& G = *now_; (void)c;      
return Value(equal(({ Value t274548; t274548 = ({ const Value t274549 = get(G.host3_5560, NM(1991), SITE(182341)); if (t274549.none()) goto L274547; get(t274549, NM(520), SITE(182342)); }); L274547: t274548; }), TX(13998)));
}
// function 175706
Value w21370(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274896 = get(G.S36_5579, NM(2337), SITE(182686)); !truthy(t274896) ? t274896 : ({ const Value t274895 = G.host3_5560; invoke(t274895, NM(1460), SITE(182687), nullptr, uint32_t(0)); }); });
}
void endOf34() {}
extern const Place PLACES34[] = {{(const void*)f1, "tune.js:8 shiftPoints"},
{(const void*)w181, "waterface.js:32 function"},
{(const void*)f303, "road.js:18 road"},
{(const void*)f363, "road.js:20 keep4"},
{(const void*)w365, "road.js:23 function"},
{(const void*)w481, "roadcars.js:96 function"},
{(const void*)f516, "massif.js:23 lit6"},
{(const void*)w537, "figure.js:158 function"},
{(const void*)w596, "figure.js:211 loot"},
{(const void*)f657, "fauna.js:154 neck"},
{(const void*)f663, "fauna.js:159 at14"},
{(const void*)w667, "fauna.js:182 function"},
{(const void*)w816, "roadstop.js:37 lines"},
{(const void*)w977, "stationlocal.js:97 function"},
{(const void*)f1101, "stationwild.js:14 wild"},
{(const void*)w1203, "stationwild.js:56 function"},
{(const void*)g1258, "stationrest.js:50 function"}, {(const void*)w1258, "stationrest.js:50 function"},
{(const void*)f1465, "stationway.js:22 r"},
{(const void*)f1500, "africabeasts.js:95 head6"},
{(const void*)f1548, "bodylight.js:60 tube"},
{(const void*)f1575, "carart.js:1192 curve7"},
{(const void*)f1727, "clouds.js:189 level2"},
{(const void*)f1758, "weather.js:224 pace"},
{(const void*)f1861, "roadpaint.js:46 e0"}, {(const void*)w1861, "roadpaint.js:46 e0"},
{(const void*)f1883, "roadpaint.js:64 max12"},
{(const void*)w1884, "roadpaint.js:66 function"},
{(const void*)f1981, "roadview.js:225 cirrus"},
{(const void*)f2028, "roadview.js:379 fronts14"}, {(const void*)w2028, "roadview.js:379 fronts14"},
{(const void*)w2048, "roadview.js:425 function"},
{(const void*)f2223, "roadview.js:168 onGround"}, {(const void*)w2223, "roadview.js:168 onGround"},
{(const void*)w2231, "roadview.js:171 function"},
{(const void*)w2311, "roadview.js:575 function"},
{(const void*)f2368, "alpsland.js:44 hut3"}, {(const void*)w2368, "alpsland.js:44 hut3"},
{(const void*)w2463, "nevadaland.js:47 function"},
{(const void*)w2590, "nevadacity.js:161 function"},
{(const void*)f2605, "africahouses.js:33 fire2"},
{(const void*)f2743, "asiaview.js:140 r"},
{(const void*)w2749, "asiaview.js:154 function"},
{(const void*)f2792, "asiaplaces.js:58 h4"},
{(const void*)f2844, "africaplaces.js:46 f3"},
{(const void*)f3052, "mooncity.js:42 floor6"},
{(const void*)f3123, "mooncity.js:118 robots"},
{(const void*)f3269, "moonlockview.js:66 roof"},
{(const void*)f3289, "moonlockview.js:105 edgeOf2"},
{(const void*)w3312, "moonrest.js:16 function"},
{(const void*)f3331, "dreamview.js:38 r"},
{(const void*)w3396, "japankit.js:160 function"},
{(const void*)f3402, "japankit.js:170 h4"},
{(const void*)w3464, "japantokyo.js:135 function"},
{(const void*)f3520, "japantokyo.js:216 free4"},
{(const void*)w3623, "japanroad.js:7 centre"},
{(const void*)f3714, "portal.js:33 F6"},
{(const void*)f3770, "bridges.js:12 F6"}, {(const void*)w3770, "bridges.js:12 F6"},
{(const void*)f3784, "bridges.js:37 bend3"},
{(const void*)f3824, "sites.js:312 patch5"},
{(const void*)w3873, "mend.js:15 function"},
{(const void*)f3936, "form3.js:67 apart3"},
{(const void*)w4011, "form3.js:124 function"},
{(const void*)w4070, "houses.js:16 function"},
{(const void*)f4129, "storypeople.js:12 stand5"},
{(const void*)w4176, "meet.js:43 function"},
{(const void*)f4211, "meet.js:102 steam2"}, {(const void*)w4211, "meet.js:102 steam2"},
{(const void*)f4254, "tokyo.js:31 deck2"},
{(const void*)f4260, "tokyo.js:35 quad2"},
{(const void*)w4342, "skin.js:26 function"},
{(const void*)w4384, "solid.js:23 function"},
{(const void*)f4453, "solid.js:75 patch5"},
{(const void*)w4554, "traffic.js:27 function"},
{(const void*)f4585, "traffic.js:327 taxi"},
{(const void*)f4608, "traffic.js:521 fend"},
{(const void*)f4740, "carbook.js:18 at14"},
{(const void*)w4753, "order.js:13 function"},
{(const void*)w4837, "builder.js:111 function"},
{(const void*)w4970, "career.js:73 function"},
{(const void*)w4988, "career.js:265 decide"},
{(const void*)f5109, "career.js:739 drawThem"},
{(const void*)w5156, "career.js:876 function"},
{(const void*)f5205, "career.js:934 firstRace"},
{(const void*)w5268, "shoprudy.js:39 function"},
{(const void*)f5284, "shoprudy.js:45 ground4"},
{(const void*)w5293, "shoprudy.js:53 function"},
{(const void*)w5315, "shopmarta.js:22 function"},
{(const void*)w5333, "shopunder.js:28 function"},
{(const void*)w5345, "shopunder.js:39 function"},
{(const void*)w5397, "shopollie.js:89 function"},
{(const void*)f5636, "shopshed.js:215 hot3"},
{(const void*)w5643, "shopshed.js:219 fx"},
{(const void*)w5655, "shopshed.js:233 function"},
{(const void*)w5681, "shopshed.js:259 at"},
{(const void*)w5682, "shopshed.js:263 function"},
{(const void*)w5729, "shopshed.js:296 fx"},
{(const void*)w5732, "shopshed.js:301 function"},
{(const void*)f5736, "shoppaint.js:18 painter"},
{(const void*)w5759, "shopacts.js:18 function"},
{(const void*)w5822, "shopacts.js:98 function"},
{(const void*)f5834, "shopacts.js:128 patch3"}, {(const void*)w5834, "shopacts.js:128 patch3"},
{(const void*)f5846, "shopacts.js:156 swapBelow"},
{(const void*)w6088, "main.js:620 send"},
{(const void*)w6104, "shim.js:2 function"},
{(const void*)w6228, "draw.js:236 function"},
{(const void*)f6243, "draw.js:259 val"},
{(const void*)w6328, "dials2.js:187 back"},
{(const void*)w6454, "dials.js:36 constructor"},
{(const void*)f6468, "dials.js:68 has9"},
{(const void*)w6475, "dials.js:80 rect"},
{(const void*)w6592, "dials.js:305 live"},
{(const void*)w6659, "dials.js:413 cell"},
{(const void*)w6740, "dials.js:568 wear"},
{(const void*)w6790, "clocks.js:96 on"},
{(const void*)w6970, "roadshape.js:47 usual"},
{(const void*)w6990, "motion.js:74 pace"},
{(const void*)w7050, "sightnames.js:46 sightOf"},
{(const void*)f7183, "germanyview.js:91 lo"},
{(const void*)w7293, "alpsview.js:33 function"},
{(const void*)w7300, "alpsview.js:41 refuge"},
{(const void*)w7335, "alpsview.js:79 function"},
{(const void*)w7364, "alpsview.js:138 snowman"},
{(const void*)w7581, "germanyregions.js:38 species"},
{(const void*)w7734, "roadhorn.js:7 useHorns"},
{(const void*)w7751, "roadhorn.js:57 function"},
{(const void*)w7812, "roadfast.js:80 rest"},
{(const void*)w7942, "roadhand.js:76 flee"},
{(const void*)w7988, "traffic.js:32 add"},
{(const void*)w8011, "traffic.js:101 stops"},
{(const void*)w8219, "roadbeasts.js:41 eye"},
{(const void*)f8240, "roadside.js:48 x"},
{(const void*)w8257, "roadside.js:78 function"},
{(const void*)w8374, "roadstop.js:129 function"},
{(const void*)w8385, "roadstop.js:140 gap"},
{(const void*)g8433, "stationlocal.js:25 function"}, {(const void*)w8433, "stationlocal.js:25 function"},
{(const void*)w8459, "stationrest.js:29 function"},
{(const void*)g8594, "stationlife.js:52 out"}, {(const void*)w8594, "stationlife.js:52 out"},
{(const void*)w8682, "stationlife.js:172 vac"},
{(const void*)f8711, "stationlife.js:200 hit2"},
{(const void*)w8830, "roadsky.js:70 paraglider"},
{(const void*)w8839, "africabeasts.js:9 dots"},
{(const void*)w8932, "carvents.js:42 function"},
{(const void*)w8951, "carart.js:1269 arc"},
{(const void*)w9020, "shopwrecks.js:1 pen"},
{(const void*)w9150, "roadage.js:113 function"},
{(const void*)w9180, "roadage.js:151 function"},
{(const void*)w9247, "cloudpaint.js:180 rad"},
{(const void*)w9333, "wild.js:15 when"},
{(const void*)w9382, "wild.js:95 function"},
{(const void*)w9390, "wild.js:118 pieces"},
{(const void*)w9448, "weatherview.js:83 function"},
{(const void*)w9464, "weatherview.js:127 look"},
{(const void*)w9489, "shopthings.js:24 ink"},
{(const void*)w9504, "shopthings.js:36 glow"},
{(const void*)w9519, "shopthings.js:60 creeper"},
{(const void*)w9554, "shopthings.js:117 plate2"},
{(const void*)w9705, "light.js:148 S6"},
{(const void*)w9741, "roadview.js:57 shore"},
{(const void*)w9748, "roadview.js:83 between"},
{(const void*)w9765, "roadview.js:108 pine"},
{(const void*)w9803, "alpssights.js:10 cypress"},
{(const void*)w9835, "alpssights.js:59 oldfort"},
{(const void*)w9871, "alpsvillage.js:7 snowy"},
{(const void*)f9875, "alpsvillage.js:12 h4"}, {(const void*)w9875, "alpsvillage.js:12 h4"},
{(const void*)w10103, "nevadaview.js:24 function"},
{(const void*)w10272, "nevadaland.js:28 function"},
{(const void*)w10307, "nevadaland.js:148 cells2"},
{(const void*)w10353, "nevadacanyon.js:29 function"},
{(const void*)w10375, "nevadasights.js:7 function"},
{(const void*)w10379, "nevadasights.js:12 rooted"},
{(const void*)w10409, "nevadasights.js:44 silvercamp"},
{(const void*)w10658, "nevadalittles.js:175 horses"},
{(const void*)w11327, "asiaplaces.js:147 floatvillage"},
{(const void*)w11399, "asiaplaces.js:235 function"},
{(const void*)f11406, "asiaplaces.js:243 bunch"},
{(const void*)w11456, "africaplaces.js:138 ropebridge"},
{(const void*)w11652, "asiabazaar.js:52 function"},
{(const void*)w11656, "asiabazaar.js:54 stalls"},
{(const void*)w11690, "asia.js:13 steep"},
{(const void*)w11720, "asia.js:120 function"},
{(const void*)w11771, "floridaview.js:133 condo"},
{(const void*)w11840, "floridaview.js:224 swimmer"},
{(const void*)w11854, "floridaview.js:241 icecream"},
{(const void*)w11863, "floridaview.js:248 cabrio"},
{(const void*)w11982, "floridaplaces.js:172 towngate"},
{(const void*)w12017, "floridaplaces.js:209 function"},
{(const void*)w12099, "floridaplaces.js:292 function"},
{(const void*)w12128, "floridacity.js:44 function"},
{(const void*)w12189, "florida.js:99 function"},
{(const void*)f12240, "moonplace.js:42 out10"},
{(const void*)w12255, "moonstamp.js:19 glow"},
{(const void*)w12345, "moontown.js:66 function"},
{(const void*)w12473, "moonsky.js:62 dot"},
{(const void*)w12518, "moonlockview.js:123 lockFolk"},
{(const void*)w12521, "moonlockview.js:123 function"},
{(const void*)w12554, "moonstation.js:6 kindOf5"},
{(const void*)w12562, "moonstation.js:41 function"},
{(const void*)w12601, "dreamview.js:54 veil2"},
{(const void*)w12693, "japankit.js:16 fireworks"},
{(const void*)w12911, "japanplaces.js:79 function"},
{(const void*)f12990, "japanlittles.js:79 one8"}, {(const void*)w12990, "japanlittles.js:79 one8"},
{(const void*)w13049, "japanlittles.js:136 bearsign"},
{(const void*)w13089, "japanview.js:37 behind"},
{(const void*)w13165, "stamps.js:22 function"},
{(const void*)w13187, "stamps.js:48 sizeOf"},
{(const void*)w13289, "sites.js:23 face"},
{(const void*)w13338, "sites.js:90 shrine"},
{(const void*)w13394, "sites.js:153 curb"},
{(const void*)w13409, "sites.js:194 up"},
{(const void*)w13453, "mend.js:8 seamOn"},
{(const void*)w13742, "moon.js:187 far"},
{(const void*)w13939, "scene.js:29 function"},
{(const void*)f14109, "scene.js:190 w"},
{(const void*)w14121, "scene.js:197 function"},
{(const void*)w14241, "sky.js:50 move"},
{(const void*)w14282, "pen.js:43 box"},
{(const void*)f14313, "traffic.js:12 c2"},
{(const void*)w14358, "traffic.js:129 lid"},
{(const void*)w14386, "traffic.js:185 lid"},
{(const void*)w14447, "traffic.js:284 back"},
{(const void*)w14508, "traffic.js:402 nose"},
{(const void*)w14509, "traffic.js:402 lamps"},
{(const void*)w14552, "traffic.js:469 nose"},
{(const void*)w14669, "traffic.js:658 back"},
{(const void*)w14683, "traffic.js:670 back"},
{(const void*)w14842, "young.js:430 draw"},
{(const void*)f15009, "icons.js:443 s2"},
{(const void*)w15060, "cars3.js:143 bonnet"},
{(const void*)f15069, "cars3.js:216 p"},
{(const void*)w15083, "cars3.js:357 front"},
{(const void*)w15088, "cars3.js:396 draw"},
{(const void*)w15110, "cars2.js:163 function"},
{(const void*)w15128, "cars2.js:310 dash"},
{(const void*)w15184, "hoods.js:27 jets"},
{(const void*)f15276, "out.js:26 r"},
{(const void*)w15306, "out.js:71 outOf"},
{(const void*)w15308, "fleet.js:6 hex8"},
{(const void*)w15312, "maker.js:5 constructor"},
{(const void*)w15340, "mirror.js:8 lean3"},
{(const void*)w15406, "moonview.js:17 wagon"},
{(const void*)w15472, "sunmap.js:9 look"},
{(const void*)f15474, "sunmap.js:22 at14"},
{(const void*)w15540, "hall.js:3 put4"},
{(const void*)w15654, "room.js:17 constructor"},
{(const void*)w15682, "room.js:50 base10"},
{(const void*)w15710, "young.js:53 door"},
{(const void*)w15742, "eight.js:83 door"},
{(const void*)w15754, "icons.js:34 door"},
{(const void*)w15829, "cab.js:72 function"},
{(const void*)w15857, "crash.js:1 pane"},
{(const void*)f16039, "scene.js:612 Y"},
{(const void*)w16063, "crash.js:9 rand"},
{(const void*)w16096, "crash.js:108 engine"},
{(const void*)w16120, "ride.js:22 set7"},
{(const void*)w16158, "strip.js:21 close3"},
{(const void*)w16220, "profile.js:11 list"},
{(const void*)w16323, "crowd.js:100 greet"},
{(const void*)w16375, "crowd.js:250 quiet"},
{(const void*)w16670, "surround.js:66 function"},
{(const void*)w16749, "surround.js:150 function"},
{(const void*)w16776, "surround.js:165 function"},
{(const void*)w16911, "station.js:127 function"},
{(const void*)f16941, "station.js:162 D9"},
{(const void*)w16944, "station.js:175 eddies"},
{(const void*)w16946, "station.js:178 whereabouts"},
{(const void*)w16979, "radio.js:19 mix15"},
{(const void*)w17054, "announcer.js:78 function"},
{(const void*)w17072, "announcer.js:93 function"},
{(const void*)w17100, "announcer.js:114 function"},
{(const void*)w17286, "venue.js:158 function"},
{(const void*)w17377, "tour.js:57 three"},
{(const void*)f17441, "tour.js:198 peak3"}, {(const void*)w17441, "tour.js:198 peak3"},
{(const void*)w17477, "hello.js:22 draw"},
{(const void*)w17531, "rumble.js:41 function"},
{(const void*)w17554, "story.js:46 lines"},
{(const void*)w17646, "story.js:228 only"},
{(const void*)w17693, "story.js:296 none"},
{(const void*)w17748, "story.js:386 log"},
{(const void*)w17749, "story.js:387 none"},
{(const void*)w17752, "story.js:392 lines"},
{(const void*)w17758, "story.js:410 tease"},
{(const void*)w17855, "career.js:92 kindsFor"},
{(const void*)w18093, "career.js:552 function"},
{(const void*)w18187, "career.js:638 fits"},
{(const void*)w18282, "career.js:967 function"},
{(const void*)w18303, "career.js:1000 function"},
{(const void*)w18323, "career.js:1007 function"},
{(const void*)w18359, "career.js:1023 function"},
{(const void*)w18425, "careerrun.js:18 constructor"},
{(const void*)w18427, "careerrun.js:19 run"},
{(const void*)f18448, "careerrun.js:62 sum5"},
{(const void*)f18457, "careerrun.js:85 set7"},
{(const void*)f18469, "careerrun.js:105 off3"},
{(const void*)w18504, "shoprudy.js:64 function"},
{(const void*)w18513, "shoprudy.js:68 function"},
{(const void*)w18515, "shoprudy.js:68 function"},
{(const void*)w18524, "shoprudy.js:71 function"},
{(const void*)w18569, "shopmarta.js:35 function"},
{(const void*)w18614, "shopollie.js:1 HALF"},
{(const void*)w18697, "shopollie.js:87 function"},
{(const void*)f18704, "shopollie.js:102 hand7"},
{(const void*)w18711, "shopollie.js:104 function"},
{(const void*)w18716, "shopollie.js:107 function"},
{(const void*)f18721, "shopollie.js:108 bl"},
{(const void*)w18748, "shopollie.js:148 slung"},
{(const void*)w18839, "shopdrive.js:1 LOW"},
{(const void*)w19030, "shophome.js:148 function"},
{(const void*)w19091, "shopshed.js:94 loader"},
{(const void*)w19271, "shoplife.js:38 at"},
{(const void*)w19311, "shoplife.js:55 function"},
{(const void*)w19354, "shopvoice.js:71 stop"},
{(const void*)w19445, "shop.js:57 function"},
{(const void*)w19465, "shop.js:79 paint"},
{(const void*)w19505, "shop.js:114 function"},
{(const void*)w19598, "shopdeal.js:83 over20"},
{(const void*)w19633, "shopbig.js:62 late"},
{(const void*)w19655, "shopfilm.js:37 function"},
{(const void*)w19671, "shopfilm.js:59 kept15"},
{(const void*)w19778, "firstevening.js:29 function"},
{(const void*)w19846, "firstevening.js:163 mug"},
{(const void*)w19866, "firstevening.js:178 function"},
{(const void*)w19911, "tin.js:51 function"},
{(const void*)w19920, "tin.js:69 constructor"},
{(const void*)w19976, "lastweek.js:55 function"},
{(const void*)w20152, "weekcard.js:156 function"},
{(const void*)w20175, "weekcard.js:175 function"},
{(const void*)w20210, "weekcard.js:193 function"},
{(const void*)w20255, "storyart.js:36 tower5"},
{(const void*)w20311, "storyart.js:89 stopped"},
{(const void*)w20329, "storyart.js:94 function"},
{(const void*)w20451, "storyart.js:157 since"},
{(const void*)w20453, "storyart.js:159 FAR13"},
{(const void*)w20610, "storyart.js:221 function"},
{(const void*)w20627, "storyart.js:228 what"},
{(const void*)w20650, "storyart.js:250 skip"},
{(const void*)w20975, "main.js:205 function"},
{(const void*)w21005, "main.js:257 handName"},
{(const void*)w21082, "main.js:300 function"},
{(const void*)w21275, "main.js:478 alive"},
{(const void*)w21370, "main.js:659 function"},
{(const void*)endOf34, nullptr}};
extern const size_t PLACED34 = sizeof PLACES34 / sizeof(Place);
