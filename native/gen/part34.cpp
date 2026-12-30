#include "game.hpp"
// icon 9743
Value f68(Value c2_7461, Value name_7462, Value x_7463, double y_7464, Value col_7465, Value back5_7466) { Globals& G = *now_; 
(void)({ const Value t607 = c2_7461; invoke(t607, NM(31), SITE(475), nullptr, uint32_t(0)); });
(void)({ const Value t608 = c2_7461; ({ const Value t609[] = {x_7463, Value(y_7464)}; invoke(t608, NM(180), SITE(476), t609, uint32_t(2)); }); });
if (equal(name_7462, TX(86))) {
{
(void)({ const Value t610 = col_7465; set(c2_7461, NM(25), t610, SITE(477)); t610; });
(void)({ const Value t611 = TX(11); set(c2_7461, NM(28), t611, SITE(478)); t611; });
(void)({ const Value t612 = c2_7461; ({ const Value t613[] = {TX(87), Value(0.0), Value((-1.0))}; invoke(t612, NM(29), SITE(479), t613, uint32_t(3)); }); });
(void)({ const Value t614 = c2_7461; invoke(t614, NM(38), SITE(480), nullptr, uint32_t(0)); });
return undefined;
}
}
Value I2_7467 = element(G.ICON_353, name_7462);
(void)({ const Value t616 = ({ const Value t615 = col_7465; set(c2_7461, NM(158), t615, SITE(481)); t615; }); set(c2_7461, NM(25), t616, SITE(482)); t616; });
(void)({ const double t617 = 1.2; set(c2_7461, NM(162), Value(t617), SITE(483)); t617; });
(void)({ const Value t619 = ({ const Value t618 = TX(82); set(c2_7461, NM(157), t618, SITE(484)); t618; }); set(c2_7461, NM(156), t619, SITE(485)); t619; });
if (truthy(get(I2_7467, NM(181), SITE(486)))) {
{
(void)({ const Value t621 = ({ const Value t620[] = {get(I2_7467, NM(181), SITE(487))}; call(G.say_351, undefined, t620, uint32_t(1)); }); ({ const Value t622[] = {c2_7461}; call(t621, undefined, t622, uint32_t(1)); }); });
(void)({ const Value t623 = c2_7461; invoke(t623, NM(161), SITE(488), nullptr, uint32_t(0)); });
}
}
if (truthy(get(I2_7467, NM(112), SITE(489)))) {
for (Walk t624(get(I2_7467, NM(112), SITE(490))); t624.next();) { const Value t625 = listOf(t624.now()); Value a2_7468 = element(t625, 0.0); Value b_7469 = element(t625, 1.0); Value r_7470 = element(t625, 2.0);
{
(void)({ const Value t626 = c2_7461; invoke(t626, NM(159), SITE(491), nullptr, uint32_t(0)); });
(void)({ const Value t627 = c2_7461; ({ const Value t628[] = {a2_7468, b_7469, r_7470, Value(0.0), Value(7.0)}; invoke(t627, NM(175), SITE(492), t628, uint32_t(5)); }); });
(void)({ const Value t629 = c2_7461; invoke(t629, NM(161), SITE(493), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(I2_7467, NM(126), SITE(494)))) {
for (Walk t630(get(I2_7467, NM(126), SITE(495))); t630.next();) { const Value t631 = listOf(t630.now()); Value a2_7471 = element(t631, 0.0); Value b_7472 = element(t631, 1.0); Value r_7473 = element(t631, 2.0);
{
(void)({ const Value t632 = c2_7461; invoke(t632, NM(159), SITE(496), nullptr, uint32_t(0)); });
(void)({ const Value t633 = c2_7461; ({ const Value t634[] = {a2_7471, b_7472, r_7473, Value(0.0), Value(7.0)}; invoke(t633, NM(175), SITE(497), t634, uint32_t(5)); }); });
(void)({ const Value t635 = c2_7461; invoke(t635, NM(163), SITE(498), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(I2_7467, NM(182), SITE(499)))) {
{
(void)({ const Value t636 = back5_7466; set(c2_7461, NM(25), t636, SITE(500)); t636; });
(void)({ const Value t638 = ({ const Value t637[] = {get(I2_7467, NM(182), SITE(501))}; call(G.say_351, undefined, t637, uint32_t(1)); }); ({ const Value t639[] = {c2_7461}; call(t638, undefined, t639, uint32_t(1)); }); });
(void)({ const Value t640 = c2_7461; invoke(t640, NM(161), SITE(502), nullptr, uint32_t(0)); });
}
}
if (truthy(get(I2_7467, NM(183), SITE(503)))) {
{
(void)({ const Value t642 = ({ const Value t641[] = {get(I2_7467, NM(183), SITE(504))}; call(G.say_351, undefined, t641, uint32_t(1)); }); ({ const Value t643[] = {c2_7461}; call(t642, undefined, t643, uint32_t(1)); }); });
(void)({ const Value t644 = c2_7461; invoke(t644, NM(163), SITE(505), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t645 = c2_7461; invoke(t645, NM(38), SITE(506), nullptr, uint32_t(0)); });
return undefined;
}
// there2 9991
Value f89(Value x_7616, Value y_7617, Box* y02_7606, Value leafy_7602) { 
return ({ const bool t921 = less(y_7617, y02_7606->v, 1); !t921 ? Value(t921) : ({ const Value t919 = leafy_7602; ({ const Value t920[] = {Value(function(w90, "", 1, {x_7616, y_7617}, 2))}; invoke(t919, NM(55), SITE(662), t920, uint32_t(1)); }); }); });
}
// fill 10760
Value w164(const Call& c) { (void)c;   const Value K_8200 = c.fn->held_()[0]; const Value o_8201 = c.fn->held_()[1];  Value q2_8229 = c[0]; 
return ({ const Value t1772 = K_8200; ({ const Value t1773[] = {({ const Value t1774 = K_8200; ({ const Value t1775[] = {({ const Value t1776 = K_8200; ({ const Value t1777[] = {get(o_8201, NM(108), SITE(1131)), ({ const Value t1778 = get(K_8200, NM(171), SITE(1132)); ({ const Value t1779[] = {q2_8229}; invoke(t1778, NM(267), SITE(1133), t1779, uint32_t(1)); }); })}; invoke(t1776, NM(284), SITE(1134), t1777, uint32_t(2)); }); }), get(get(K_8200, NM(171), SITE(1135)), NM(78), SITE(1136)), Value((0.35 * num(get(get(K_8200, NM(171), SITE(1137)), NM(203), SITE(1138)))))}; invoke(t1774, NM(234), SITE(1139), t1775, uint32_t(3)); }); })}; invoke(t1772, NM(233), SITE(1140), t1773, uint32_t(1)); }); });
}
// chop 11356
Value f171(Value here3_8270, Value t_8271) { Globals& G = *now_; 
double h4_8272 = Jmod((Jmod(num(t_8271), 24.0) + 24.0), 24.0); double day17_8273 = (0.16 + (0.84 * std::exp((-Jpow(((h4_8272 - 14.8) / 4.3), 2.0))))); Value v_8274 = ({ const Value t1869 = get(here3_8270, NM(319), SITE(1211)); !t1869.none() ? t1869 : Value(2.0); }); Value k_8275 = ({ const Value t1870[] = {Value(day17_8273), Value(1.0), ({ const Value t1871[] = {v_8274, Value(5.0), Value(11.0)}; call(G.ease_223, undefined, t1871, uint32_t(3)); })}; call(G.mix3_221, undefined, t1870, uint32_t(3)); });
return ({ const Value t1872[] = {({ const Value t1873[] = {Value(({ double t1875 = (num(v_8274) * num(k_8275)); (t1875 + (0.5 * num(({ const Value t1874 = get(here3_8270, NM(103), SITE(1212)); truthy(t1874) ? t1874 : Value(0.0); })))); })), Value(0.35), Value(10.5)}; call(G.ease_223, undefined, t1873, uint32_t(3)); })}; call(G.clamp4_220, undefined, t1872, uint32_t(1)); });
}
// body3 11514
Value f187(double u_8476, Value mixc16_8404, Value L3_8405, Value own8_8435, Value see3_8438, Value far7_8430, double w_8432, Value f3_8410, double el2_8436, Value here3_8414) { 
return ({ const Value t2262[] = {({ const Value t2263[] = {f186(u_8476, w_8432, f3_8410, L3_8405, el2_8436, mixc16_8404, here3_8414), ({ const Value t2264[] = {get(L3_8405, NM(78), SITE(1509)), own8_8435, get(L3_8405, NM(263), SITE(1510))}; call(mixc16_8404, undefined, t2264, uint32_t(3)); }), see3_8438}; call(mixc16_8404, undefined, t2263, uint32_t(3)); }), ({ const Value t2265 = L3_8405; ({ const Value t2266[] = {Value(u_8476)}; invoke(t2265, NM(348), SITE(1511), t2266, uint32_t(1)); }); }), Value((num(far7_8430) * 0.75))}; call(mixc16_8404, undefined, t2262, uint32_t(3)); });
}
// r 12696
Value f225(double n4_8790, double i_8782) { Globals& G = *now_; 
return ({ const Value t2834[] = {Value(i_8782), Value(n4_8790), Value(31.0)}; call(G.hash_224, undefined, t2834, uint32_t(3)); });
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
// shine 20277
Value f478(Value c2_10313, Value x_10314, Value y_10315, double r_10316, Value rgb10_10317) { 
Value g_10318 = ({ const Value t5865 = c2_10313; ({ const Value t5866[] = {x_10314, y_10315, Value(0.0), x_10314, y_10315, Value(r_10316)}; invoke(t5865, NM(42), SITE(3775), t5866, uint32_t(6)); }); });
for (Walk t5867(listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.18), Value(0.7)}), listed({Value(0.42), Value(0.2)}), listed({Value(1.0), Value(0.0)})})); t5867.next();) { const Value t5868 = listOf(t5867.now()); Value q2_10319 = element(t5868, 0.0); Value a2_10320 = element(t5868, 1.0);
(void)({ const Value t5869 = g_10318; ({ const Value t5870[] = {q2_10319, glue({TX(85), rgb10_10317, TX(1), a2_10320, TX(21)})}; invoke(t5869, NM(43), SITE(3776), t5870, uint32_t(2)); }); });
}
(void)({ const Value t5871 = g_10318; set(c2_10313, NM(25), t5871, SITE(3777)); t5871; });
(void)({ const Value t5872 = c2_10313; ({ const Value t5873[] = {Value((num(x_10314) - r_10316)), Value((num(y_10315) - r_10316)), Value((2.0 * r_10316)), Value((2.0 * r_10316))}; invoke(t5872, NM(44), SITE(3778), t5873, uint32_t(4)); }); });
return undefined;
}
// skis 25746
Value w599(const Call& c) { (void)c;   const Value S37_10982 = c.fn->held_()[0]; const Value tint4_10977 = c.fn->held_()[1]; const Value line8_10978 = c.fn->held_()[2]; const Value c2_10974 = c.fn->held_()[3]; const Value w_10975 = c.fn->held_()[4];   
for (Walk t7944(listed({Value(0.0), Value(1.0)})); t7944.next();) { Value e_11026 = t7944.now();
{
double u_11027 = ({ double t7945 = (num(element(S37_10982, 0.0)) - 0.55); (t7945 + (0.05 * num(e_11026))); }); double v_11028 = ({ double t7946 = (num(element(S37_10982, 1.0)) - 0.25); (t7946 - (0.07 * num(e_11026))); });
(void)({ Value t7948 = listed({listed({Value(u_11027), Value(v_11028)}), listed({Value((u_11027 + 1.24)), Value((v_11028 + 0.715))}), listed({Value((u_11027 + 1.36)), Value((v_11028 + 0.84))})}); f556(t7948, 0.05, ({ const Value t7947[] = {(truthy(e_11026) ? TX(380) : TX(381))}; call(tint4_10977, undefined, t7947, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
}
}
return undefined;
}
// function 27581
Value w703(const Call& c) { (void)c;   const Value q2_11432 = c.fn->held_()[0];   
return get(q2_11432, NM(115), SITE(6772));
}
// kit 27882
Value f705(Value c2_11605_p, Value x_11606, Value y_11607, Value m0_11608, Value o_11609) { Globals& G = *now_; Box* c2_11605 = box(c2_11605_p); 
double m3_11610 = (num(m0_11608) * num(({ const Value t10512 = get(o_11609, NM(135), SITE(6779)); truthy(t10512) ? t10512 : Value(1.0); }))); Value id_11611 = ({ const Value t10513[] = {o_11609}; call(G.seedOf_906, undefined, t10513, uint32_t(1)); }); Value T4_11612 = ({ const Value t10515 = get(o_11609, NM(123), SITE(6780)); !t10515.none() ? t10515 : Value((num(({ const Value t10514 = get(o_11609, NM(754), SITE(6781)); truthy(t10514) ? t10514 : Value(0.0); })) / 1.4)); }); Value base10_11613 = get(o_11609, NM(161), SITE(6782)); Value paint4_11614 = ({ const Value t10517 = ({ const Value t10516 = get(o_11609, NM(267), SITE(6783)); truthy(t10516) ? t10516 : get(o_11609, NM(291), SITE(6784)); }); truthy(t10517) ? t10517 : Value(function(w706, "", 1, {base10_11613}, 2)); }); Value al_11615 = get(c2_11605->v, NM(45), SITE(6785)); double lw_11616 = (num(({ const Value t10518 = get(o_11609, NM(4), SITE(6786)); truthy(t10518) ? t10518 : Value(0.8); })) / m3_11610); bool near13_11617 = (m3_11610 > 38.0); bool fine_11618 = (m3_11610 > 13.0); double edge5_11619 = (0.72 * num(({ const Value t10519[] = {Value(1.0), Value(((m3_11610 - 11.0) / 9.0))}; call(G.min4_921, undefined, t10519, uint32_t(2)); }))); bool close3_11620 = (m3_11610 > 75.0); Value calm2_11621 = ({ const Value t10522 = ({ const Value t10520 = get(o_11609, NM(760), SITE(6787)); truthy(t10520) ? t10520 : Value(!fine_11618); }); truthy(t10522) ? t10522 : Value(({ Value t10521 = get(o_11609, NM(111), SITE(6788)); !equal(t10521, ({ 0.0; undefined; })); })); });
(void)({ const Value t10523 = c2_11605->v; invoke(t10523, NM(31), SITE(6789), nullptr, uint32_t(0)); });
(void)({ const Value t10524 = c2_11605->v; ({ const Value t10525[] = {x_11606, y_11607}; invoke(t10524, NM(180), SITE(6790), t10525, uint32_t(2)); }); });
if (truthy(get(o_11609, NM(169), SITE(6791)))) {
(void)({ const Value t10526 = c2_11605->v; ({ const Value t10527[] = {Value((-num(get(o_11609, NM(169), SITE(6792)))))}; invoke(t10526, NM(556), SITE(6793), t10527, uint32_t(1)); }); });
}
(void)({ const Value t10528 = c2_11605->v; ({ const Value t10529[] = {Value((num(({ const Value t10530 = get(o_11609, NM(114), SITE(6794)); truthy(t10530) ? t10530 : Value(1.0); })) * m3_11610)), Value((-m3_11610))}; invoke(t10528, NM(155), SITE(6795), t10529, uint32_t(2)); }); });
(void)({ Value t10533 = c2_11605->v; ({ const Value t10532 = ({ const Value t10531 = TX(82); set(c2_11605->v, NM(157), t10531, SITE(6796)); t10531; }); set(t10533, NM(156), t10532, SITE(6797)); t10532; }); });
return made(SHAPE(88), {Value(function(w707, "on", 1, {Value(reinterpret_cast<uint64_t>(c2_11605), 0)}, 0)), Value(edge5_11619), Value(m3_11610), id_11611, T4_11612, base10_11613, paint4_11614, al_11615, Value(lw_11616), Value(near13_11617), Value(fine_11618), Value(close3_11620), calm2_11621, ({ const Value t10534[] = {base10_11613, TX(456), Value(0.34)}; call(G.blend3_880, undefined, t10534, uint32_t(3)); }), ({ const Value t10535[] = {base10_11613, TX(445), Value(0.7)}; call(G.blend3_880, undefined, t10535, uint32_t(3)); }), ({ const Value t10536[] = {base10_11613, TX(446), Value(0.5)}; call(G.blend3_880, undefined, t10536, uint32_t(3)); }), ({ const Value t10537 = get(o_11609, NM(48), SITE(6798)); truthy(t10537) ? t10537 : TX(565); }), Value(less(({ const Value t10538 = get(o_11609, NM(135), SITE(6799)); truthy(t10538) ? t10538 : Value(1.0); }), Value(0.75), 0)), Value((near13_11617 && (Jmod(({ double t10539 = (num(T4_11612) * 0.29); (t10539 + (num(id_11611) * 0.173)); }), 1.0) < 0.034))), ({ const Value t10540[] = {({ const Value t10541 = get(o_11609, NM(761), SITE(6800)); truthy(t10541) ? t10541 : Value(0.0); })}; call(G.clamp4_220, undefined, t10540, uint32_t(1)); }), Value(function(w708, "ring", 0, {Value(fine_11618), al_11615, Value(edge5_11619), Value(reinterpret_cast<uint64_t>(c2_11605), 0), o_11609, Value(lw_11616)}, 0)), Value(function(w709, "fill", 1, {Value(reinterpret_cast<uint64_t>(c2_11605), 0)}, 0)), Value(function(w710, "draw", 2, {Value(reinterpret_cast<uint64_t>(c2_11605), 0), Value(m3_11610)}, 0)), Value(function(w711, "veil", 1, {Value(fine_11618), Value(reinterpret_cast<uint64_t>(c2_11605), 0)}, 0)), Value(function(w712, "eye", 4, {Value(m3_11610), Value(reinterpret_cast<uint64_t>(c2_11605), 0), Value(close3_11620)}, 0))});
}
// leg3 28762
Value f739(double i_11904, bool far7_11905, Value q2_11893, Value o_11892, Value c2_11887, Box* m3_11891, bool step4_11895, bool big3_11896) { 
const Value t11665 = listOf(element(get(q2_11893, NM(131), SITE(7474)), i_11904)); Value X_11906 = element(t11665, 0.0); Value H6_11907 = element(t11665, 1.0); Value T4_11908 = element(t11665, 2.0);
if (truthy(get(o_11892, NM(764), SITE(7475)))) {
return undefined;
}
if (truthy(({ const Value t11666 = get(o_11892, NM(762), SITE(7476)); !truthy(t11666) ? t11666 : Value((i_11904 < 2.0)); }))) {
{
(void)(H6_11907 = Value(({ Value t11667 = H6_11907; (num(t11667) * (1.0 - (0.42 * num(get(o_11892, NM(762), SITE(7477)))))); })));
(void)(X_11906 = add(X_11906, Value(0.05)));
}
}
if (truthy(({ const Value t11668 = get(o_11892, NM(645), SITE(7478)); !truthy(t11668) ? t11668 : Value((i_11904 == 1.0)); }))) {
{
(void)({ const Value t11669 = c2_11887; invoke(t11669, NM(159), SITE(7479), nullptr, uint32_t(0)); });
(void)({ const Value t11670 = c2_11887; ({ const Value t11671[] = {X_11906, H6_11907}; invoke(t11670, NM(166), SITE(7480), t11671, uint32_t(2)); }); });
(void)({ const Value t11672 = c2_11887; ({ const Value t11673[] = {Value(({ Value t11674 = X_11906; (num(t11674) - (0.3 * num(H6_11907))); })), Value((num(H6_11907) * 1.08))}; invoke(t11672, NM(165), SITE(7481), t11673, uint32_t(2)); }); });
(void)({ const Value t11675 = c2_11887; ({ const Value t11676[] = {Value(({ Value t11677 = X_11906; (num(t11677) - (0.72 * num(H6_11907))); })), Value((num(H6_11907) * 0.72))}; invoke(t11675, NM(165), SITE(7482), t11676, uint32_t(2)); }); });
(void)({ const Value t11678 = get(o_11892, NM(161), SITE(7483)); set(c2_11887, NM(158), t11678, SITE(7484)); t11678; });
(void)({ const double t11679 = Jmax(num(T4_11908), (1.1 / num(m3_11891->v))); set(c2_11887, NM(162), Value(t11679), SITE(7485)); t11679; });
(void)({ const Value t11680 = c2_11887; invoke(t11680, NM(163), SITE(7486), nullptr, uint32_t(0)); });
return undefined;
}
}
Value a2_11909 = (step4_11895 ? ({ Value t11681 = get(o_11892, NM(111), SITE(7487)); add(t11681, element(listed({Value(0.0), Value(M_PI), Value((M_PI * 0.5)), Value((M_PI * 1.5))}), double(i32(i_11904) & i32(3.0)))); }) : Value(0.0)); double sw_11910 = (step4_11895 ? ((std::sin(num(a2_11909)) * num(H6_11907)) * 0.3) : 0.0); double up6_11911 = (step4_11895 ? ((Jmax(0.0, std::cos(num(a2_11909))) * num(H6_11907)) * 0.12) : 0.0); Value kx2_11912 = ({ Value t11683 = add(X_11906, Value((sw_11910 * 0.45))); add(t11683, Value(({ double t11682 = (((i_11904 < 2.0) && less(lengthOf(get(q2_11893, NM(131), SITE(7488)), SITE(7489)), Value(2.0), 1)) ? (-0.05) : 0.02); (t11682 * num(H6_11907)); }))); });
(void)({ const Value t11684 = c2_11887; invoke(t11684, NM(159), SITE(7490), nullptr, uint32_t(0)); });
(void)({ const Value t11685 = c2_11887; ({ const Value t11686[] = {X_11906, H6_11907}; invoke(t11685, NM(166), SITE(7491), t11686, uint32_t(2)); }); });
(void)({ const Value t11687 = c2_11887; ({ const Value t11688[] = {kx2_11912, Value(((num(H6_11907) * 0.5) + up6_11911))}; invoke(t11687, NM(165), SITE(7492), t11688, uint32_t(2)); }); });
(void)({ const Value t11689 = c2_11887; ({ const Value t11690[] = {add(X_11906, Value(sw_11910)), Value((up6_11911 + 0.01))}; invoke(t11689, NM(165), SITE(7493), t11690, uint32_t(2)); }); });
(void)({ const Value t11692 = (far7_11905 ? ({ const Value t11691 = get(o_11892, NM(315), SITE(7494)); truthy(t11691) ? t11691 : get(o_11892, NM(161), SITE(7495)); }) : get(o_11892, NM(161), SITE(7496))); set(c2_11887, NM(158), t11692, SITE(7497)); t11692; });
(void)({ const double t11693 = Jmax(num(T4_11908), (1.1 / num(m3_11891->v))); set(c2_11887, NM(162), Value(t11693), SITE(7498)); t11693; });
(void)({ const Value t11694 = c2_11887; invoke(t11694, NM(163), SITE(7499), nullptr, uint32_t(0)); });
if (truthy(({ const Value t11695 = get(o_11892, NM(641), SITE(7500)); !truthy(t11695) ? t11695 : Value(big3_11896); }))) {
{
(void)({ const Value t11696 = c2_11887; invoke(t11696, NM(159), SITE(7501), nullptr, uint32_t(0)); });
(void)({ const Value t11697 = c2_11887; ({ const Value t11698[] = {add(X_11906, Value(sw_11910)), Value((up6_11911 + 0.012))}; invoke(t11697, NM(166), SITE(7502), t11698, uint32_t(2)); }); });
(void)({ const Value t11699 = c2_11887; ({ const Value t11700[] = {add(X_11906, Value(sw_11910)), Value((up6_11911 + (0.16 * num(H6_11907))))}; invoke(t11699, NM(165), SITE(7503), t11700, uint32_t(2)); }); });
(void)({ const Value t11701 = get(get(o_11892, NM(641), SITE(7504)), NM(776), SITE(7505)); set(c2_11887, NM(158), t11701, SITE(7506)); t11701; });
(void)({ const double t11702 = (Jmax(num(T4_11908), (1.1 / num(m3_11891->v))) * 1.25); set(c2_11887, NM(162), Value(t11702), SITE(7507)); t11702; });
(void)({ const Value t11703 = c2_11887; invoke(t11703, NM(163), SITE(7508), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 30990
Value w872(const Call& c) { (void)c;   const Value K_12620 = c.fn->held_()[0]; const Value r_12634 = c.fn->held_()[1]; const Value i_12621 = c.fn->held_()[2];  Value q2_12689 = c[0]; Value e_12690 = c[1]; 
return ({ const Value t13391 = ({ Value t13390 = get(K_12620, NM(372), SITE(8599)); element(t13390, get(K_12620, NM(373), SITE(8600))); }); ({ const Value t13392[] = {Value(Jmod(num(add(q2_12689, f850(Value(40.0), i_12621))), 1.0)), Value(0.0), ({ const Value t13393 = get(i_12621, NM(428), SITE(8601)); !t13393.none() ? t13393 : Value(200.0); })}; invoke(t13391, NM(892), SITE(8602), t13392, uint32_t(3)); }); });
}
// function 31667
Value w942(const Call& c) { (void)c;     Value S37_12949 = c[0]; 
return ({ Obj* t14484 = object(3); copyInto(t14484, ({ const Value t14485 = S37_12949; ({ const Value t14486[] = {TX(672)}; invoke(t14485, NM(909), SITE(9202), t14486, uint32_t(1)); }); })); t14484->put(NM(667), Value(1.0)); t14484->put(NM(130), ({ const Value t14487 = S37_12949; ({ const Value t14488[] = {TX(962), TX(963)}; invoke(t14487, NM(919), SITE(9203), t14488, uint32_t(2)); }); })); Value{t14484}; });
}
// function 32122
Value w1016(const Call& c) { (void)c;   const Value s2_13102 = c.fn->held_()[0]; const Value S37_13097 = c.fn->held_()[1];  Value a2_13103 = c[0]; 
return (equal(a2_13103, s2_13102) ? ({ const Value t15444 = a2_13103; ({ const Value t15445[] = {TX(736), Value(8.0), made(SHAPE(104), {TX(994)})}; invoke(t15444, NM(922), SITE(9874), t15445, uint32_t(3)); }); }) : ({ const Value t15446 = a2_13103; ({ const Value t15447[] = {({ const Value t15448 = S37_13097; ({ const Value t15449[] = {TX(974), TX(973), TX(731), TX(926)}; invoke(t15448, NM(919), SITE(9875), t15449, uint32_t(4)); }); }), Value(8.0)}; invoke(t15446, NM(922), SITE(9876), t15447, uint32_t(2)); }); }));
}
// n 32364
Value w1057(const Call& c) { (void)c;     Value S37_13185 = c[0]; 
return ({ const Value t15958 = S37_13185; ({ const Value t15959[] = {Value(3.0), Value(4.0)}; invoke(t15958, NM(919), SITE(10244), t15959, uint32_t(2)); }); });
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
// function 32677
static Sleeper g1110(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13296 = c[0]; 
const Value t16702 = listOf(({ const Value t16701[] = {S37_13296, Value(function(w1111, "", 2, {}, 2)), Value(2.0)}; call(G.group2_1110, undefined, t16701, uint32_t(3)); })); Value w_13297 = element(t16702, 0.0); Value m3_13298 = element(t16702, 1.0);
(void)(co_await Each{({ const Value t16703 = S37_13296; ({ const Value t16704[] = {({ const Value t16705 = w_13297; ({ const Value t16706[] = {add(get(S37_13296, NM(7), SITE(10685)), Value(0.5)), get(S37_13296, NM(108), SITE(10686))}; invoke(t16705, NM(918), SITE(10687), t16706, uint32_t(2)); }); }), ({ const Value t16707 = m3_13298; ({ const Value t16708[] = {Value((num(get(S37_13296, NM(7), SITE(10688))) - 0.5)), get(S37_13296, NM(108), SITE(10689))}; invoke(t16707, NM(918), SITE(10690), t16708, uint32_t(2)); }); })}; invoke(t16703, NM(270), SITE(10691), t16704, uint32_t(2)); }); })});
(void)({ const double t16709 = (-1.0); set(w_13297, NM(114), Value(t16709), SITE(10692)); t16709; });
(void)({ const double t16710 = 1.0; set(m3_13298, NM(114), Value(t16710), SITE(10693)); t16710; });
(void)(co_await Each{({ const Value t16711 = m3_13298; ({ const Value t16712[] = {TX(988), Value(2.0)}; invoke(t16711, NM(922), SITE(10694), t16712, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16713 = S37_13296; ({ const Value t16714[] = {({ const Value t16715 = m3_13298; ({ const Value t16716[] = {TX(1115), Value(5.0), made(SHAPE(104), {TX(1043)})}; invoke(t16715, NM(922), SITE(10695), t16716, uint32_t(3)); }); }), ({ const Value t16717 = w_13297; ({ const Value t16718[] = {TX(926), Value(5.0)}; invoke(t16717, NM(922), SITE(10696), t16718, uint32_t(2)); }); })}; invoke(t16713, NM(270), SITE(10697), t16714, uint32_t(2)); }); })});
if (truthy(({ const Value t16719 = S37_13296; ({ const Value t16720[] = {Value(0.8)}; invoke(t16719, NM(221), SITE(10698), t16720, uint32_t(1)); }); }))) {
{
(void)({ const Value t16721 = S37_13296; ({ const Value t16722[] = {TX(791), Value((-16.0)), w_13297}; invoke(t16721, NM(902), SITE(10699), t16722, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16723 = S37_13296; ({ const Value t16724[] = {({ const Value t16725 = m3_13298; ({ const Value t16726[] = {TX(791), Value(2.0)}; invoke(t16725, NM(922), SITE(10700), t16726, uint32_t(2)); }); }), ({ const Value t16727 = w_13297; ({ const Value t16728[] = {TX(950), Value(2.0)}; invoke(t16727, NM(922), SITE(10701), t16728, uint32_t(2)); }); })}; invoke(t16723, NM(270), SITE(10702), t16724, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16729 = w_13297; ({ const Value t16730[] = {Value((num(get(S37_13296, NM(7), SITE(10703))) - 0.1)), get(S37_13296, NM(108), SITE(10704)), made(SHAPE(191), {Value(true)})}; invoke(t16729, NM(918), SITE(10705), t16730, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16731 = S37_13296; ({ const Value t16732[] = {({ const Value t16733 = m3_13298; ({ const Value t16734[] = {TX(1116), Value(4.0)}; invoke(t16733, NM(922), SITE(10706), t16734, uint32_t(2)); }); }), ({ const Value t16735 = w_13297; ({ const Value t16736[] = {TX(1116), Value(4.0)}; invoke(t16735, NM(922), SITE(10707), t16736, uint32_t(2)); }); })}; invoke(t16731, NM(270), SITE(10708), t16732, uint32_t(2)); }); })});
(void)({ const Value t16737 = S37_13296; ({ const Value t16738[] = {TX(965), Value((-18.0)), m3_13298}; invoke(t16737, NM(902), SITE(10709), t16738, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16739 = S37_13296; ({ const Value t16740[] = {({ const Value t16741 = w_13297; ({ const Value t16742[] = {Value(1.0)}; invoke(t16741, NM(924), SITE(10710), t16742, uint32_t(1)); }); }), ({ const Value t16743 = m3_13298; ({ const Value t16744[] = {Value(1.0)}; invoke(t16743, NM(924), SITE(10711), t16744, uint32_t(1)); }); })}; invoke(t16739, NM(270), SITE(10712), t16740, uint32_t(2)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t16745 = w_13297; ({ const Value t16746[] = {TX(792), Value(2.4)}; invoke(t16745, NM(922), SITE(10713), t16746, uint32_t(2)); }); })});
(void)({ const Value t16747 = S37_13296; ({ const Value t16748[] = {({ const Value t16749 = w_13297; ({ const Value t16750[] = {Value(1.0), made(SHAPE(181), {Value(1.9)})}; invoke(t16749, NM(924), SITE(10714), t16750, uint32_t(2)); }); })}; invoke(t16747, NM(317), SITE(10715), t16748, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16751 = m3_13298; ({ const Value t16752[] = {TX(1115), Value(3.0)}; invoke(t16751, NM(922), SITE(10716), t16752, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16753 = m3_13298; ({ const Value t16754[] = {TX(866), Value(0.1)}; invoke(t16753, NM(922), SITE(10717), t16754, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16755 = m3_13298; ({ const Value t16756[] = {TX(1117), Value(4.0)}; invoke(t16755, NM(922), SITE(10718), t16756, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16757 = m3_13298; ({ const Value t16758[] = {TX(686), Value(2.0)}; invoke(t16757, NM(922), SITE(10719), t16758, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16759 = m3_13298; ({ const Value t16760[] = {Value(12.0)}; invoke(t16759, NM(360), SITE(10720), t16760, uint32_t(1)); }); })});
(void)({ const Value t16761 = TX(694); set(m3_13298, NM(57), t16761, SITE(10721)); t16761; });
(void)(co_await Each{({ const Value t16762 = m3_13298; ({ const Value t16763[] = {TX(674), Value(6.0), made(SHAPE(104), {TX(694)})}; invoke(t16762, NM(922), SITE(10722), t16763, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16764 = m3_13298; ({ const Value t16765[] = {Value((-1.0))}; invoke(t16764, NM(924), SITE(10723), t16765, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1110(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1110(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32710
Value w1114(const Call& c) { (void)c;     Value b_13306 = c[0]; 
return Value(({ const double t16816 = (-1.0); set(b_13306, NM(114), Value(t16816), SITE(10755)); t16816; }));
}
// function 34275
static Sleeper g1295(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; Box* on13_13730 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_13728 = c.fn->held_()[1]; const Value b_13729 = c.fn->held_()[2];  
while (truthy(on13_13730->v)) {
{
(void)({ const Value t20021 = l_13728; ({ const Value t20022[] = {Value(function(w1296, "", 2, {b_13729}, 2))}; invoke(t20021, NM(21), SITE(12931), t20022, uint32_t(1)); }); });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1295(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1295(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36708
static Sleeper g1453(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_14234 = c.fn->held_()[0]; const Value a2_14235 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t23114 = S37_14234; ({ const Value t23115[] = {Value(1.0)}; invoke(t23114, NM(856), SITE(14951), t23115, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23116 = a2_14235; ({ const Value t23117[] = {Value((-1.0)), made(SHAPE(191), {Value(true)})}; invoke(t23116, NM(924), SITE(14952), t23117, uint32_t(2)); }); })});
co_return undefined;
}
Value w1453(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1453(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40093
Value w1524(const Call& c) { (void)c;   const Value x_14660 = c.fn->held_()[0];  Value p_14664 = c[0]; 
return Value(less(element(p_14664, 0.0), x_14660, 0));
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
// stones 52637
Value f1829(Value p_17460, Value x_17461, Value y_17462, Value k_17463, double top2_17464, Value c2_17357) { Globals& G = *now_; 
double N8_17465 = (1.0 + double(i32((num(get(p_17460, NM(356), SITE(19576))) * 3.0)) | i32(0.0)));
{ double e_17466 = 0.0;
for (; (e_17466 < N8_17465); (e_17466 = (e_17466 + 1.0))) {
{
double r_17467 = ((0.14 + (0.34 * Jpow(num(({ const Value t30193[] = {get(p_17460, NM(110), SITE(19577)), Value((41.0 + e_17466))}; call(G.hash_224, undefined, t30193, uint32_t(2)); })), 2.0))) * num(k_17463)); Value X_17468 = add(x_17461, Value((((num(({ const Value t30194[] = {get(p_17460, NM(110), SITE(19578)), Value((44.0 + e_17466))}; call(G.hash_224, undefined, t30194, uint32_t(2)); })) - 0.5) * 2.4) * num(k_17463)))); Value Y_17469 = add(y_17462, Value((((num(({ const Value t30195[] = {get(p_17460, NM(110), SITE(19579)), Value((47.0 + e_17466))}; call(G.hash_224, undefined, t30195, uint32_t(2)); })) - 0.5) * 0.5) * num(k_17463))));
if ((r_17467 < 0.7)) {
continue;
}
if (truthy(top2_17464)) {
{
(void)({ const Value t30196 = c2_17357; ({ const Value t30197[] = {Value((num(X_17468) - (r_17467 * 0.8))), Value((num(Y_17469) - (r_17467 * 0.5)))}; invoke(t30196, NM(166), SITE(19580), t30197, uint32_t(2)); }); });
(void)({ const Value t30198 = c2_17357; ({ const Value t30199[] = {Value((num(X_17468) - (r_17467 * 0.25))), Value((num(Y_17469) - (r_17467 * 1.02)))}; invoke(t30198, NM(165), SITE(19581), t30199, uint32_t(2)); }); });
(void)({ const Value t30200 = c2_17357; ({ const Value t30201[] = {add(X_17468, Value((r_17467 * 0.55))), Value((num(Y_17469) - (r_17467 * 0.86)))}; invoke(t30200, NM(165), SITE(19582), t30201, uint32_t(2)); }); });
(void)({ const Value t30202 = c2_17357; ({ const Value t30203[] = {add(X_17468, Value((r_17467 * 0.75))), Value((num(Y_17469) - (r_17467 * 0.5)))}; invoke(t30202, NM(165), SITE(19583), t30203, uint32_t(2)); }); });
(void)({ const Value t30204 = c2_17357; invoke(t30204, NM(164), SITE(19584), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t30205 = c2_17357; ({ const Value t30206[] = {Value((num(X_17468) - r_17467)), Y_17469}; invoke(t30205, NM(166), SITE(19585), t30206, uint32_t(2)); }); });
(void)({ const Value t30207 = c2_17357; ({ const Value t30208[] = {Value((num(X_17468) - (r_17467 * 0.85))), Value((num(Y_17469) - (r_17467 * 0.6)))}; invoke(t30207, NM(165), SITE(19586), t30208, uint32_t(2)); }); });
(void)({ const Value t30209 = c2_17357; ({ const Value t30210[] = {Value((num(X_17468) - (r_17467 * 0.25))), Value((num(Y_17469) - (r_17467 * 1.05)))}; invoke(t30209, NM(165), SITE(19587), t30210, uint32_t(2)); }); });
(void)({ const Value t30211 = c2_17357; ({ const Value t30212[] = {add(X_17468, Value((r_17467 * 0.6))), Value((num(Y_17469) - (r_17467 * 0.9)))}; invoke(t30211, NM(165), SITE(19588), t30212, uint32_t(2)); }); });
(void)({ const Value t30213 = c2_17357; ({ const Value t30214[] = {add(X_17468, Value((r_17467 * 1.05))), Value((num(Y_17469) - (r_17467 * 0.3)))}; invoke(t30213, NM(165), SITE(19589), t30214, uint32_t(2)); }); });
(void)({ const Value t30215 = c2_17357; ({ const Value t30216[] = {add(X_17468, Value((r_17467 * 0.95))), add(Y_17469, Value((r_17467 * 0.05)))}; invoke(t30215, NM(165), SITE(19590), t30216, uint32_t(2)); }); });
(void)({ const Value t30217 = c2_17357; invoke(t30217, NM(164), SITE(19591), nullptr, uint32_t(0)); });
}
}
}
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
// function 57481
Value w2112(const Call& c) { (void)c;   Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_19967 = c[0]; Value i_19968 = c[1]; 
return ({ const Value t36637 = c2_18567->v; const Value t36638 = element(t36637, (truthy(i_19968) ? TX(102) : TX(103))); ({ const Value t36639[] = {element(p_19967, 0.0), Value(({ Value t36640 = element(p_19967, 1.0); (num(t36640) - num(element(p_19967, 2.0))); }))}; call(t36638, t36637, t36639, uint32_t(2)); }); });
}
// function 57970
Value w2148(const Call& c) { (void)c;   Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_20155 = c[0]; Value i_20156 = c[1]; 
return ({ const Value t37153 = c2_18567->v; const Value t37154 = element(t37153, (truthy(i_20156) ? TX(102) : TX(103))); ({ Arr* t37155 = array(1); spread(t37155, p_20155); const Value t37155r = call(t37154, t37153, t37155->a, uint32_t(t37155->n)); keep(t37155); t37155r; }); });
}
// now4 55008
Value f2228(Value q2_20729, Box* doy_18613) { 
return (equal(Value(kindOf(q2_20729)), TX(111)) ? ({ const Value t38534[] = {doy_18613->v}; call(q2_20729, undefined, t38534, uint32_t(1)); }) : q2_20729);
}
Value w2228(const Call& c) { (void)c; Box* doy_18613 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2228(c[0], doy_18613)); }
// function 59147
Value w2353(const Call& c) { (void)c;   const Value marks5_21255 = c.fn->held_()[0]; const double per_21250 = num(c.fn->held_()[1]);  Value q2_21326 = c[0]; 
return ({ const Value t39356 = get(q2_21326, NM(1502), SITE(25207)); !truthy(t39356) ? t39356 : Value(f2343(q2_21326, marks5_21255, per_21250)); });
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
// to 63953
Value f2453(Value q2_21969, Value w_21970, double bare6_21967) { 
return ({ const Value t40771 = q2_21969; ({ const Value t40772[] = {Value(function(w2454, "", 2, {w_21970, Value(bare6_21967)}, 2))}; invoke(t40771, NM(16), SITE(26073), t40772, uint32_t(1)); }); });
}
// put6 64001
Value f2459(Value up6_22013, Value c2_22006, Value low9_22014, Value css12_22007, Value K_22005, Value mid5_22015) { 
if (less(lengthOf(up6_22013, SITE(26126)), Value(2.0), 1)) {
{
(void)({ const Value t40851 = c2_22006; invoke(t40851, NM(159), SITE(26127), nullptr, uint32_t(0)); });
(void)({ const Value t40852 = up6_22013; ({ const Value t40853[] = {Value(function(w2460, "", 2, {c2_22006}, 2))}; invoke(t40852, NM(21), SITE(26128), t40853, uint32_t(1)); }); });
for (Walk t40854(({ const Value t40857 = ({ const Value t40856 = low9_22014; invoke(t40856, NM(211), SITE(26129), nullptr, uint32_t(0)); }); invoke(t40857, NM(201), SITE(26130), nullptr, uint32_t(0)); })); t40854.next();) { const Value t40855 = listOf(t40854.now()); Value x_22020 = element(t40855, 0.0); Value y_22021 = element(t40855, 1.0);
(void)({ const Value t40858 = c2_22006; ({ const Value t40859[] = {x_22020, y_22021}; invoke(t40858, NM(165), SITE(26131), t40859, uint32_t(2)); }); });
}
(void)({ const Value t40860 = c2_22006; invoke(t40860, NM(164), SITE(26132), nullptr, uint32_t(0)); });
(void)({ const Value t40868 = ({ const Value t40861[] = {({ const Value t40862 = K_22005; ({ const Value t40863[] = {Value(600.0), ({ const Value t40864 = K_22005; ({ const Value t40865[] = {({ const Value t40866 = get(K_22005, NM(171), SITE(26133)); ({ const Value t40867[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; invoke(t40866, NM(267), SITE(26134), t40867, uint32_t(1)); }); }), Value(0.8)}; invoke(t40864, NM(281), SITE(26135), t40865, uint32_t(2)); }); })}; invoke(t40862, NM(284), SITE(26136), t40863, uint32_t(2)); }); }), Value(0.9)}; call(css12_22007, undefined, t40861, uint32_t(2)); }); set(c2_22006, NM(25), t40868, SITE(26137)); t40868; });
(void)({ const Value t40869 = c2_22006; invoke(t40869, NM(161), SITE(26138), nullptr, uint32_t(0)); });
(void)({ const Value t40870 = c2_22006; invoke(t40870, NM(159), SITE(26139), nullptr, uint32_t(0)); });
(void)({ const Value t40871 = mid5_22015; ({ const Value t40872[] = {Value(function(w2461, "", 2, {c2_22006}, 2))}; invoke(t40871, NM(21), SITE(26140), t40872, uint32_t(1)); }); });
(void)({ const Value t40878 = ({ const Value t40873[] = {({ const Value t40874 = K_22005; ({ const Value t40875[] = {Value(600.0), ({ const Value t40876 = get(K_22005, NM(171), SITE(26141)); ({ const Value t40877[] = {listed({Value(176.0), Value(142.0), Value(116.0)})}; invoke(t40876, NM(267), SITE(26142), t40877, uint32_t(1)); }); })}; invoke(t40874, NM(284), SITE(26143), t40875, uint32_t(2)); }); }), Value(0.5)}; call(css12_22007, undefined, t40873, uint32_t(2)); }); set(c2_22006, NM(158), t40878, SITE(26144)); t40878; });
(void)({ const double t40879 = 0.9; set(c2_22006, NM(162), Value(t40879), SITE(26145)); t40879; });
(void)({ const Value t40880 = c2_22006; invoke(t40880, NM(163), SITE(26146), nullptr, uint32_t(0)); });
}
}
(void)({ const double t40883 = ({ const double t40882 = ({ const double t40881 = 0.0; set(mid5_22015, NM(54), Value(t40881), SITE(26147)); t40881; }); set(low9_22014, NM(54), Value(t40882), SITE(26148)); t40882; }); set(up6_22013, NM(54), Value(t40883), SITE(26149)); t40883; });
return undefined;
}
// function 69995
Value w2595(const Call& c) { (void)c;   const Value x_22910 = c.fn->held_()[0]; const Value H6_22917 = c.fn->held_()[1]; const double e_22918 = num(c.fn->held_()[2]); const double y_22919 = num(c.fn->held_()[3]); const Value h4_22912 = c.fn->held_()[4];  Value a2_22927 = c[0]; 
return listed({listed({add(x_22910, Value((num(a2_22927) * 0.12))), Value((num(H6_22917) - 0.1))}), listed({add(x_22910, Value(((num(a2_22927) * e_22918) * 0.6))), Value((y_22919 + ((num(H6_22917) - num(h4_22912)) * 0.34)))}), listed({add(x_22910, Value((num(a2_22927) * e_22918))), Value(y_22919)})});
}
// weaver 70800
Value f2616(Value K_23094, Value P14_23095, Value mat5_23096, double x_23097, double y_23098, double w_23099, double h4_23100, Value s2_23101) { Globals& G = *now_; 
Value l_23102 = Value(array());
{ double i_23103 = 0.0;
for (; (i_23103 <= 14.0); (i_23103 = (i_23103 + 1.0))) {
{
double a2_23104 = (M_PI * (1.0 - (i_23103 / 14.0)));
(void)({ const Value t43136 = l_23102; ({ const Value t43137[] = {listed({Value((x_23097 + ((std::cos(a2_23104) * w_23099) * (0.9 + (0.16 * num(({ const Value t43138[] = {s2_23101, Value(i_23103)}; call(G.hash_224, undefined, t43138, uint32_t(2)); }))))))), Value((y_23098 + ((std::sin(a2_23104) * h4_23100) * (0.88 + (0.2 * num(({ const Value t43139[] = {s2_23101, Value(i_23103), Value(2.0)}; call(G.hash_224, undefined, t43139, uint32_t(3)); })))))))})}; invoke(t43136, NM(2), SITE(27520), t43137, uint32_t(1)); }); });
}
} }
{ double i_23105 = 7.0;
for (; (i_23105 >= 0.0); (i_23105 = (i_23105 - 1.0))) {
(void)({ const Value t43141 = l_23102; ({ const Value t43142[] = {listed({Value(((x_23097 - (w_23099 * 0.9)) + (((1.8 * w_23099) * i_23105) / 7.0))), Value((y_23098 - ((truthy(double(i32(i_23105) & i32(1.0))) ? 0.3 : 0.06) * h4_23100)))})}; invoke(t43141, NM(2), SITE(27521), t43142, uint32_t(1)); }); });
} }
(void)({ const Value t43143 = P14_23095; ({ const Value t43144[] = {l_23102, ({ const Value t43145[] = {listed({Value(188.0), Value(150.0), Value(94.0)})}; call(mat5_23096, undefined, t43145, uint32_t(1)); })}; invoke(t43143, NM(245), SITE(27522), t43144, uint32_t(2)); }); });
if (less(get(P14_23095, NM(235), SITE(27523)), Value(4.0), 1)) {
{
(void)({ const Value t43146 = P14_23095; ({ const Value t43147[] = {({ const Value t43148 = listed({Value((-0.6)), Value((-0.2)), Value(0.25), Value(0.6)}); ({ const Value t43149[] = {Value(function(w2617, "", 1, {Value(x_23097), Value(w_23099), Value(y_23098), Value(h4_23100)}, 2))}; invoke(t43148, NM(16), SITE(27524), t43149, uint32_t(1)); }); }), ({ const Value t43150 = K_23094; ({ const Value t43151[] = {G.BLACK9_2148, Value(0.2)}; invoke(t43150, NM(233), SITE(27525), t43151, uint32_t(2)); }); }), Value(0.8)}; invoke(t43146, NM(246), SITE(27526), t43147, uint32_t(3)); }); });
{ double e_23107 = 0.0;
for (; (e_23107 < 5.0); (e_23107 = (e_23107 + 1.0))) {
(void)({ const Value t43153 = P14_23095; ({ const Value t43154[] = {Value(((x_23097 - (w_23099 * 0.66)) + ((e_23107 * w_23099) * 0.33))), Value((y_23098 - (0.06 * h4_23100))), Value(0.07), ({ const Value t43155 = K_23094; ({ const Value t43156[] = {G.BLACK9_2148, Value(0.6)}; invoke(t43155, NM(233), SITE(27527), t43156, uint32_t(2)); }); })}; invoke(t43153, NM(231), SITE(27528), t43154, uint32_t(4)); }); });
} }
}
}
if (less(get(get(K_23094, NM(171), SITE(27529)), NM(263), SITE(27530)), Value(0.3), 1)) {
{ double j_23108 = 0.0;
for (; (j_23108 < 5.0); (j_23108 = (j_23108 + 1.0))) {
{
double t_23109 = ({ double t43160 = ({ Value t43159 = get(K_23094, NM(123), SITE(27531)); (num(t43159) * (0.5 + (0.2 * num(({ const Value t43158[] = {s2_23101, Value(j_23108), Value(7.0)}; call(G.hash_224, undefined, t43158, uint32_t(3)); }))))); }); (t43160 + (j_23108 * 3.0)); });
(void)({ Value t43164 = get(K_23094, NM(128), SITE(27533)); ({ const Value t43163 = ({ const Value t43161 = K_23094; ({ const Value t43162[] = {G.BLACK9_2148, Value(0.7)}; invoke(t43161, NM(233), SITE(27532), t43162, uint32_t(2)); }); }); set(t43164, NM(25), t43163, SITE(27534)); t43163; }); });
(void)({ const Value t43165 = get(K_23094, NM(128), SITE(27535)); invoke(t43165, NM(159), SITE(27536), nullptr, uint32_t(0)); });
(void)({ const Value t43166 = get(K_23094, NM(128), SITE(27537)); ({ const Value t43167[] = {({ const Value t43168 = P14_23095; ({ const Value t43169[] = {Value((x_23097 + (std::cos(t_23109) * ((w_23099 + 0.8) + (j_23108 * 0.3)))))}; invoke(t43168, NM(83), SITE(27538), t43169, uint32_t(1)); }); }), ({ const Value t43170 = P14_23095; ({ const Value t43171[] = {Value(((y_23098 + (0.4 * h4_23100)) + ((std::sin((t_23109 * 1.7)) * h4_23100) * 0.8)))}; invoke(t43170, NM(241), SITE(27539), t43171, uint32_t(1)); }); }), Value(Jmax(0.8, (0.06 * num(get(P14_23095, NM(235), SITE(27540)))))), Value(0.0), Value(G.TAU37_2145)}; invoke(t43166, NM(175), SITE(27541), t43167, uint32_t(5)); }); });
(void)({ const Value t43172 = get(K_23094, NM(128), SITE(27542)); invoke(t43172, NM(161), SITE(27543), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// function 71832
Value w2652(const Call& c) { (void)c;     Value R3_23352 = c[0]; 
return ({ const Value t43784 = get(R3_23352, NM(420), SITE(27911)); truthy(t43784) ? t43784 : Value(0.0); });
}
// r 73518
Value f2746(double e_24083, Value sd_24068, Value n3_24052, Box* i_24072) { Globals& G = *now_; 
return ({ const Value t45135[] = {sd_24068, Value(((1960.0 + (num(n3_24052) * 10.0)) + e_24083)), i_24072->v}; call(G.hash_224, undefined, t45135, uint32_t(3)); });
}
// fronts7 75144
Value f2773(Value K_24314) { Globals& G = *now_; 
const Value t45690 = K_24314; needObject(t45690); Value world_24315 = get(t45690, NM(119), SITE(29090)); Value right_24316 = get(t45690, NM(300), SITE(29091)); Value box10_24317 = get(t45690, NM(82), SITE(29092)); Value PX_24318 = get(t45690, NM(296), SITE(29093)); Value PY_24319 = get(t45690, NM(297), SITE(29094)); Value f3_24320 = get(t45690, NM(181), SITE(29095)); Value dz_24321 = get(t45690, NM(285), SITE(29096)); Value s2_24322 = get(t45690, NM(77), SITE(29097)); Value around_24323 = get(t45690, NM(197), SITE(29098)); Value clearOf_24324 = get(t45690, NM(305), SITE(29099)); Value c2_24325 = get(t45690, NM(128), SITE(29100)); double z_24326 = 60.0; double m3_24327 = (num(f3_24320) / num(add(Value(z_24326), dz_24321))); double G16_24328 = 5.2; double a2_24329 = std::floor(((num(s2_24322) - ((({ Value t45692 = ({ const Value t45691[] = {s2_24322, Value(z_24326)}; call(PX_24318, undefined, t45691, uint32_t(2)); }); (num(t45692) - num(get(box10_24317, NM(7), SITE(29101)))); }) + 40.0) / m3_24327)) / G16_24328)); double b_24330 = std::ceil((num(add(s2_24322, Value((((num(right_24316) - num(({ const Value t45693[] = {s2_24322, Value(z_24326)}; call(PX_24318, undefined, t45693, uint32_t(2)); }))) + 40.0) / m3_24327)))) / G16_24328)); Value mat5_24331 = ({ const Value t45694[] = {K_24314}; call(G.near6_2235, undefined, t45694, uint32_t(1)); }); Value ink_24332 = ({ const Value t45695 = K_24314; ({ const Value t45696[] = {get(K_24314, NM(48), SITE(29102)), Value(0.7)}; invoke(t45695, NM(233), SITE(29103), t45696, uint32_t(2)); }); }); Value wide4_24333 = made(SHAPE(444), {Value(9.0), Value(21.0), Value(18.0)});
(void)({ const double t45697 = 0.9; set(c2_24325, NM(162), Value(t45697), SITE(29104)); t45697; });
(void)({ const Value t45698 = ink_24332; set(c2_24325, NM(158), t45698, SITE(29105)); t45698; });
{ Box* i_24334 = box(Value(a2_24329));
for (bool t45699 = false;; t45699 = true) { if (t45699) { i_24334 = box(i_24334->v); (i_24334->v = Value((num(i_24334->v) + 1.0)));
 } if (!less(i_24334->v, Value(b_24330), 2)) break;
{
double X_24335 = (num(i_24334->v) * G16_24328); Value r_24336 = Value(function(w2774, "r", 1, {world_24315, Value(reinterpret_cast<uint64_t>(i_24334), 0)}, 2)); Value t_24337 = ({ const Value t45700[] = {K_24314, Value(X_24335)}; call(G.homeAt_308, undefined, t45700, uint32_t(2)); });
if (truthy(({ const bool t45704 = ((!truthy(t_24337) || less(f2774(Value(0.0), world_24315, i_24334), Value(0.9), 1)) || !truthy(({ const Value t45701[] = {Value((X_24335 + 2.6)), Value(24.0)}; call(clearOf_24324, undefined, t45701, uint32_t(2)); }))); t45704 ? Value(t45704) : ({ const Value t45702 = around_24323; ({ const Value t45703[] = {Value(function(w2775, "", 1, {Value(X_24335), wide4_24333}, 2))}; invoke(t45702, NM(55), SITE(29106), t45703, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ Value t45710 = ({ const Value t45705[] = {K_24314, ({ const Value t45706[] = {Value(X_24335), Value(z_24326)}; call(PX_24318, undefined, t45706, uint32_t(2)); }), add(({ const Value t45707[] = {({ const Value t45708 = world_24315; ({ const Value t45709[] = {Value((X_24335 + 2.6))}; invoke(t45708, NM(40), SITE(29107), t45709, uint32_t(1)); }); }), Value(z_24326)}; call(PY_24319, undefined, t45707, uint32_t(2)); }), Value(2.0)), Value(m3_24327), ink_24332}; call(G.pen5_2238, undefined, t45705, uint32_t(5)); }); f2776(K_24314, t45710, r_24336, mat5_24331, i_24334->v, G16_24328, Value(X_24335)); });
}
} }
(void)f2778(K_24314);
return undefined;
}
Value w2773(const Call& c) { (void)c;  return Value(f2773(c[0])); }
// r 77467
Value f2856(Value e_25135, Value i_25127, Value n3_25128) { Globals& G = *now_; 
return ({ const Value t47391[] = {i_25127, e_25135, n3_25128}; call(G.hash_224, undefined, t47391, uint32_t(3)); });
}
Value w2856(const Call& c) { (void)c; const Value i_25127 = c.fn->held_()[0]; const Value n3_25128 = c.fn->held_()[1]; return Value(f2856(c[0], i_25127, n3_25128)); }
// grid2 77556
Value f2865(double a2_25208, double y_25209, double ww_25210, double h4_25211, double n3_25212, double fl_25213, Value dark5_25214, double k0_25215, Value i_25195, Value c2_25199, Value P14_25192, Value K_25191, Value L3_25198) { Globals& G = *now_; 
Value g_25216 = Value(object());
{ double e_25217 = 0.0;
for (; (e_25217 < fl_25213); (e_25217 = (e_25217 + 1.0))) {
{ double k_25218 = 0.0;
for (; (k_25218 < n3_25212); (k_25218 = (k_25218 + 1.0))) {
(void)({ const Value t47684 = ({ const Value t47681 = g_25216; const Value t47682 = Value(std::floor((num(({ const Value t47683[] = {i_25195, Value(((e_25217 * 19.0) + k0_25215)), Value(k_25218)}; call(G.hash_224, undefined, t47683, uint32_t(3)); })) * 6.0))); Value t47680 = element(t47681, t47682); if (!truthy(t47680)) { t47680 = Value(array()); put(t47681, t47682, t47680); } t47680; }); ({ const Value t47685[] = {listed({Value((a2_25208 + (((k_25218 + 0.16) * ww_25210) / n3_25212))), Value((y_25209 + (((e_25217 + 0.22) * h4_25211) / fl_25213)))})}; invoke(t47684, NM(2), SITE(30128), t47685, uint32_t(1)); }); });
} }
} }
for (Keys t47686(g_25216); t47686.next();) { Value key7_25219 = t47686.now();
{
(void)({ const Value t47687 = c2_25199; invoke(t47687, NM(159), SITE(30129), nullptr, uint32_t(0)); });
for (Walk t47688(element(g_25216, key7_25219)); t47688.next();) { const Value t47689 = listOf(t47688.now()); Value x_25220 = element(t47689, 0.0); Value b_25221 = element(t47689, 1.0);
(void)({ const Value t47690 = c2_25199; ({ const Value t47691[] = {({ const Value t47692 = P14_25192; ({ const Value t47693[] = {x_25220}; invoke(t47692, NM(83), SITE(30130), t47693, uint32_t(1)); }); }), ({ const Value t47694 = P14_25192; ({ const Value t47695[] = {add(b_25221, Value(((h4_25211 / fl_25213) * 0.58)))}; invoke(t47694, NM(241), SITE(30131), t47695, uint32_t(1)); }); }), Value((((ww_25210 / n3_25212) * 0.68) * num(get(P14_25192, NM(235), SITE(30132))))), Value((((h4_25211 / fl_25213) * 0.58) * num(get(P14_25192, NM(235), SITE(30133)))))}; invoke(t47690, NM(214), SITE(30134), t47691, uint32_t(4)); }); });
}
(void)({ const Value t47706 = ({ const Value t47696 = K_25191; ({ const Value t47697[] = {({ const Value t47698 = K_25191; ({ const Value t47699[] = {({ const Value t47700 = K_25191; ({ const Value t47701[] = {({ const Value t47702 = L3_25198; ({ const Value t47703[] = {dark5_25214}; invoke(t47702, NM(267), SITE(30135), t47703, uint32_t(1)); }); }), get(L3_25198, NM(274), SITE(30136)), Value((0.16 + (0.05 * num(key7_25219))))}; invoke(t47700, NM(234), SITE(30137), t47701, uint32_t(3)); }); }), ((Jmod(num(key7_25219), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM14_2343), Value((0.9 * num(({ const Value t47704 = L3_25198; ({ const Value t47705[] = {Value(((num(key7_25219) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_25219))))}; invoke(t47704, NM(269), SITE(30138), t47705, uint32_t(2)); }); }))))}; invoke(t47698, NM(234), SITE(30139), t47699, uint32_t(3)); }); })}; invoke(t47696, NM(233), SITE(30140), t47697, uint32_t(1)); }); }); set(c2_25199, NM(25), t47706, SITE(30141)); t47706; });
(void)({ const Value t47707 = c2_25199; invoke(t47707, NM(161), SITE(30142), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r 81716
Value f2903(double e_25580, Value world_25566, Value n3_25553, Box* i_25573) { Globals& G = *now_; 
return ({ const Value t48391[] = {get(world_25566, NM(106), SITE(30572)), Value(((1700.0 + e_25580) + (num(n3_25553) * 11.0))), i_25573->v}; call(G.hash_224, undefined, t48391, uint32_t(3)); });
}
// function 87408
Value w3019(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_26624 = c.fn->held_()[0];  Value e_26627 = c[0]; 
return ({ Obj* t50834 = object(3); copyInto(t50834, e_26627); t50834->put(NM(741), ({ const Value t50835[] = {Value(((num(get(e_26627, NM(53), SITE(31961))) - num(s2_26624)) / 20.0)), Value((-0.8)), Value(0.8)}; call(G.clamp4_220, undefined, t50835, uint32_t(3)); })); t50834->put(NM(903), Value(({ Value t50836 = get(e_26627, NM(903), SITE(31962)); (num(t50836) - (12.0 * std::log10((Jmax(8.0, std::fabs((num(get(e_26627, NM(53), SITE(31963))) - num(s2_26624)))) / 8.0)))); }))); Value{t50834}; });
}
// y 89092
Value f3061(double X_26954, double h4_26955, Value K_26936, Value Q2_26937, double H6_26939, double z_26938) { 
return ({ const Value t51513 = K_26936; ({ const Value t51514[] = {add(add(({ const Value t51515 = Q2_26937; ({ const Value t51516[] = {Value(X_26954)}; invoke(t51515, NM(364), SITE(32425), t51516, uint32_t(1)); }); }), Value(H6_26939)), Value(h4_26955)), Value(z_26938)}; invoke(t51513, NM(297), SITE(32426), t51514, uint32_t(2)); }); });
}
// function 89520
Value w3114(const Call& c) { (void)c;     Value p_27217 = c[0]; Value q2_27218 = c[1]; 
return Value(({ Value t52128 = element(q2_27218, 0.0); (num(t52128) - num(element(p_27217, 0.0))); }));
}
// function 89587
Value w3126(const Call& c) { Globals& G = *now_; (void)c;   const Value K_27271 = c.fn->held_()[0]; const double z_27273 = num(c.fn->held_()[1]); const Value Q2_27272 = c.fn->held_()[2]; const Value U2_27274 = c.fn->held_()[3];   
const Value t52233 = K_27271; needObject(t52233); Value c2_27275 = get(t52233, NM(128), SITE(32876)); const Value t52235 = listOf(({ const Value t52234[] = {K_27271, Value(z_27273), Value(3.0)}; call(G.span3_2737, undefined, t52234, uint32_t(3)); })); Value x02_27276 = element(t52235, 0.0); Value x12_27277 = element(t52235, 1.0); double a2_27278 = Jmax(num(x02_27276), num(({ const Value t52236 = Q2_27272; ({ const Value t52237[] = {Value(z_27273)}; invoke(t52236, NM(95), SITE(32877), t52237, uint32_t(1)); }); }))); double b_27279 = Jmin(num(x12_27277), num(({ const Value t52238 = Q2_27272; ({ const Value t52239[] = {Value(z_27273)}; invoke(t52238, NM(96), SITE(32878), t52239, uint32_t(1)); }); })));
if ((b_27279 <= a2_27278)) {
return undefined;
}
(void)({ const Value t52240 = c2_27275; invoke(t52240, NM(159), SITE(32879), nullptr, uint32_t(0)); });
{ double X_27280 = (std::ceil((a2_27278 / 2.4)) * 2.4);
for (; (X_27280 < b_27279); (void)(X_27280 = (X_27280 + 2.4))) {
{
(void)({ const Value t52242 = c2_27275; ({ const Value t52243[] = {({ const Value t52244 = K_27271; ({ const Value t52245[] = {Value(X_27280), Value(z_27273)}; invoke(t52244, NM(296), SITE(32880), t52245, uint32_t(2)); }); }), ({ const Value t52246 = K_27271; ({ const Value t52247[] = {add(({ const Value t52248 = Q2_27272; ({ const Value t52249[] = {Value(X_27280)}; invoke(t52248, NM(364), SITE(32881), t52249, uint32_t(1)); }); }), Value(0.3)), Value(z_27273)}; invoke(t52246, NM(297), SITE(32882), t52247, uint32_t(2)); }); })}; invoke(t52242, NM(166), SITE(32883), t52243, uint32_t(2)); }); });
(void)({ const Value t52250 = c2_27275; ({ const Value t52251[] = {({ const Value t52252 = K_27271; ({ const Value t52253[] = {Value(X_27280), Value(z_27273)}; invoke(t52252, NM(296), SITE(32884), t52253, uint32_t(2)); }); }), ({ const Value t52254 = K_27271; ({ const Value t52255[] = {add(({ const Value t52256 = Q2_27272; ({ const Value t52257[] = {Value(X_27280)}; invoke(t52256, NM(364), SITE(32885), t52257, uint32_t(1)); }); }), Value(1.4)), Value(z_27273)}; invoke(t52254, NM(297), SITE(32886), t52255, uint32_t(2)); }); })}; invoke(t52250, NM(165), SITE(32887), t52251, uint32_t(2)); }); });
}
} }
for (Walk t52258(listed({Value(0.85), Value(1.4)})); t52258.next();) { Value h4_27281 = t52258.now();
{
(void)({ const Value t52259 = c2_27275; ({ const Value t52260[] = {({ const Value t52261 = K_27271; ({ const Value t52262[] = {Value(a2_27278), Value(z_27273)}; invoke(t52261, NM(296), SITE(32888), t52262, uint32_t(2)); }); }), ({ const Value t52263 = K_27271; ({ const Value t52264[] = {add(({ const Value t52265 = Q2_27272; ({ const Value t52266[] = {Value(a2_27278)}; invoke(t52265, NM(364), SITE(32889), t52266, uint32_t(1)); }); }), h4_27281), Value(z_27273)}; invoke(t52263, NM(297), SITE(32890), t52264, uint32_t(2)); }); })}; invoke(t52259, NM(166), SITE(32891), t52260, uint32_t(2)); }); });
{ double X_27282 = (std::ceil((a2_27278 / 12.0)) * 12.0);
for (; (X_27282 < b_27279); (void)(X_27282 = (X_27282 + 12.0))) {
(void)({ const Value t52268 = c2_27275; ({ const Value t52269[] = {({ const Value t52270 = K_27271; ({ const Value t52271[] = {Value(X_27282), Value(z_27273)}; invoke(t52270, NM(296), SITE(32892), t52271, uint32_t(2)); }); }), ({ const Value t52272 = K_27271; ({ const Value t52273[] = {add(({ const Value t52274 = Q2_27272; ({ const Value t52275[] = {Value(X_27282)}; invoke(t52274, NM(364), SITE(32893), t52275, uint32_t(1)); }); }), h4_27281), Value(z_27273)}; invoke(t52272, NM(297), SITE(32894), t52273, uint32_t(2)); }); })}; invoke(t52268, NM(165), SITE(32895), t52269, uint32_t(2)); }); });
} }
(void)({ const Value t52276 = c2_27275; ({ const Value t52277[] = {({ const Value t52278 = K_27271; ({ const Value t52279[] = {Value(b_27279), Value(z_27273)}; invoke(t52278, NM(296), SITE(32896), t52279, uint32_t(2)); }); }), ({ const Value t52280 = K_27271; ({ const Value t52281[] = {add(({ const Value t52282 = Q2_27272; ({ const Value t52283[] = {Value(b_27279)}; invoke(t52282, NM(364), SITE(32897), t52283, uint32_t(1)); }); }), h4_27281), Value(z_27273)}; invoke(t52280, NM(297), SITE(32898), t52281, uint32_t(2)); }); })}; invoke(t52276, NM(165), SITE(32899), t52277, uint32_t(2)); }); });
}
}
(void)({ const Value t52288 = ({ const Value t52284 = K_27271; ({ const Value t52285[] = {({ const Value t52286 = U2_27274; ({ const Value t52287[] = {listed({Value(190.0), Value(196.0), Value(198.0)})}; invoke(t52286, NM(633), SITE(32900), t52287, uint32_t(1)); }); }), Value(0.85)}; invoke(t52284, NM(233), SITE(32901), t52285, uint32_t(2)); }); }); set(c2_27275, NM(158), t52288, SITE(32902)); t52288; });
(void)({ const double t52289 = 1.0; set(c2_27275, NM(162), Value(t52289), SITE(32903)); t52289; });
(void)({ const Value t52290 = c2_27275; invoke(t52290, NM(163), SITE(32904), nullptr, uint32_t(0)); });
return undefined;
}
// r 89979
Value f3164(double n3_27538, Value Q2_27522, Value z_27523, Box* i_27529) { Globals& G = *now_; 
return ({ const Value t52970[] = {get(Q2_27522, NM(106), SITE(33253)), Value((7620.0 + n3_27538)), Value(double(i32(num(z_27523)) | i32(0.0))), i_27529->v}; call(G.hash_224, undefined, t52970, uint32_t(4)); });
}
// r 90187
Value f3181(double i_27678, Value sd_27674) { Globals& G = *now_; 
return ({ const Value t53390[] = {sd_27674, Value(90.0), Value(i_27678)}; call(G.hash_224, undefined, t53390, uint32_t(3)); });
}
// apron 90293
Value f3194(Value K_27751, Value t_27752) { 
for (Walk t53533(get(t_27752, NM(76), SITE(33606))); t53533.next();) { Value h4_27753 = t53533.now();
(void)f3195(K_27751, h4_27753);
}
return undefined;
}
Value w3194(const Call& c) { (void)c;  return Value(f3194(c[0], c[1])); }
// r 90489
Value f3212(double n3_27909, Value Q2_27898, Box* i_27903) { Globals& G = *now_; 
return ({ const Value t53890[] = {get(Q2_27898, NM(106), SITE(33873)), Value((7800.0 + n3_27909)), i_27903->v}; call(G.hash_224, undefined, t53890, uint32_t(3)); });
}
// h4 90849
Value f3256(double i_28157, Value C5_28130) { Globals& G = *now_; 
return ({ const Value t54286[] = {get(C5_28130, NM(49), SITE(34155)), Value(i_28157)}; call(G.hash_224, undefined, t54286, uint32_t(2)); });
}
// lattice 93018
Value f3353(Value P14_28972, Value x_28973, double w0_28974, double w1_28975, Value h4_28976, double n3_28977) { 
Value l_28978 = listed({listed({listed({Value((num(x_28973) - w0_28974)), Value(0.0)}), listed({Value((num(x_28973) - w1_28975)), h4_28976})}), listed({listed({add(x_28973, Value(w0_28974)), Value(0.0)}), listed({add(x_28973, Value(w1_28975)), h4_28976})})});
{ double i_28979 = 0.0;
for (; (i_28979 < n3_28977); (i_28979 = (i_28979 + 1.0))) {
{
double a2_28980 = ((num(h4_28976) * i_28979) / n3_28977); double b_28981 = ((num(h4_28976) * (i_28979 + 1.0)) / n3_28977);
(void)({ const Value t56130 = l_28978; ({ const Value t56131[] = {listed({listed({Value((num(x_28973) - num(f3354(a2_28980, w0_28974, w1_28975, h4_28976)))), Value(a2_28980)}), listed({add(x_28973, f3354(b_28981, w0_28974, w1_28975, h4_28976)), Value(b_28981)})}), listed({listed({add(x_28973, f3354(a2_28980, w0_28974, w1_28975, h4_28976)), Value(a2_28980)}), listed({Value((num(x_28973) - num(f3354(b_28981, w0_28974, w1_28975, h4_28976)))), Value(b_28981)})}), listed({listed({Value((num(x_28973) - num(f3354(b_28981, w0_28974, w1_28975, h4_28976)))), Value(b_28981)}), listed({add(x_28973, f3354(b_28981, w0_28974, w1_28975, h4_28976)), Value(b_28981)})})}; invoke(t56130, NM(2), SITE(35266), t56131, uint32_t(3)); }); });
}
} }
return l_28978;
}
// function 94813
Value w3417(const Call& c) { (void)c;   const double G16_29449 = num(c.fn->held_()[0]); const Value s2_29460 = c.fn->held_()[1];  Value p_29473 = c[0]; Value q2_29474 = c[1]; 
return Value(({ double t57109 = std::fabs(((num(add(q2_29474, Value(0.5))) * G16_29449) - num(s2_29460))); (t57109 - std::fabs(((num(add(p_29473, Value(0.5))) * G16_29449) - num(s2_29460)))); }));
}
// bounds 100790
Value f3645(Value c2_31188, double W8_31189, double H6_31190, double least_31191) { if (missing(least_31191)) least_31191 = 24.0; 
Value d_31192 = ({ const Value t61769[] = {get(get(({ const Value t61770 = c2_31188; ({ const Value t61771[] = {Value(0.0), Value(0.0), Value(W8_31189), Value(H6_31190)}; invoke(t61770, NM(1040), SITE(38132), t61771, uint32_t(4)); }); }), NM(629), SITE(38133)), NM(1661), SITE(38134))}; construct(global(NM(1662), SITE(38135)), t61769, uint32_t(1)); });
double x02_31193 = W8_31189; double x12_31194 = (-1.0); double y02_31195 = H6_31190; double y12_31196 = (-1.0);
{ double y_31197 = 0.0;
for (; (y_31197 < H6_31190); (y_31197 = (y_31197 + 1.0))) {
{ double x_31198 = 0.0; double i_31199 = (y_31197 * W8_31189);
for (; (x_31198 < W8_31189); (x_31198 = (x_31198 + 1.0)), (i_31199 = (i_31199 + 1.0))) {
if ((double(u32(num(element(d_31192, i_31199))) >> (u32(24.0) & 31)) > least_31191)) {
{
if (({ double t61774 = x_31198; (t61774 < x02_31193); })) {
(void)(x02_31193 = x_31198);
}
if (({ double t61775 = x_31198; (t61775 > x12_31194); })) {
(void)(x12_31194 = x_31198);
}
if (({ double t61776 = y_31197; (t61776 < y02_31195); })) {
(void)(y02_31195 = y_31197);
}
if (({ double t61777 = y_31197; (t61777 > y12_31196); })) {
(void)(y12_31196 = y_31197);
}
}
}
} }
} }
return ((x12_31194 < 0.0) ? null : listed({Value(x02_31193), Value(y02_31195), Value(x12_31194), Value(y12_31196)}));
}
// towers2 100954
Value f3661(Value sc_31322, Value L3_31323, Value out10_31324, double S03_31325, Value len2_31326, Value put6_31327) { Globals& G = *now_; 
Value w_31328 = get(sc_31322, NM(4), SITE(38198)); Value sd_31329 = get(w_31328, NM(106), SITE(38199));
if (truthy(({ const bool t61957 = !equal(get(get(w_31328, NM(78), SITE(38200)), NM(49), SITE(38201)), TX(70)); t61957 ? Value(t61957) : get(w_31328, NM(92), SITE(38202)); }))) {
return undefined;
}
Value any2_31330 = ({ const Value t61958 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t61959[] = {Value(function(w3662, "", 1, {w_31328, Value(S03_31325), len2_31326}, 2))}; invoke(t61958, NM(55), SITE(38203), t61959, uint32_t(1)); }); });
if (!truthy(any2_31330)) {
return undefined;
}
for (Walk t61960(listed({Value((-1.0)), Value(1.0)})); t61960.next();) { Value side7_31333 = t61960.now();
for (Walk t61961(listed({listed({G.KARST2_3207, TX(1988)}), listed({G.KARST2_3207, TX(1989)}), listed({G.STACKS2_3208, TX(1990)})})); t61961.next();) { const Value t61962 = listOf(t61961.now()); Value T4_31334 = element(t61962, 0.0); Value kind3_31335 = element(t61962, 1.0);
for (Keys t61963(T4_31334); t61963.next();) { Value key7_31336 = t61963.now();
{
double z_31337 = num(key7_31336); const Value t61964 = listOf(element(T4_31334, key7_31336)); Value G16_31338 = element(t61964, 0.0); Value p_31339 = element(t61964, 1.0); Value lo_31340 = element(t61964, 2.0); Value hi_31341 = element(t61964, 3.0); Value n3_31342 = ({ const Value t61965[] = {Value(z_31337)}; call(G.rowOf2_3203, undefined, t61965, uint32_t(1)); });
if (((equal(kind3_31335, TX(1989)) && (z_31337 < 1000.0)) || (less(side7_31333, Value(0.0), 1) && !equal(kind3_31335, TX(1988))))) {
continue;
}
{ double i_31343 = (std::floor((S03_31325 / num(G16_31338))) - 1.0);
for (; ({ double t61967 = ((i_31343 + 0.1) * num(G16_31338)); less(Value(t61967), add(Value(S03_31325), len2_31326), 0); }); (i_31343 = (i_31343 + 1.0))) {
{
double j_31344 = ({ double t61968 = i_31343; (t61968 + (less(side7_31333, Value(0.0), 1) ? G.OTHER_3200 : 0.0)); }); double X_31346 = (({ double t61969 = (i_31343 + 0.1); (t61969 + (0.8 * num(f3664(1.0, sd_31329, n3_31342, j_31344)))); }) * num(G16_31338));
if ((((X_31346 < S03_31325) || less(Value(X_31346), add(Value(S03_31325), len2_31326), 3)) || less(f3664(0.0, sd_31329, n3_31342, j_31344), p_31339, 1))) {
continue;
}
Value a2_31347 = ({ const Value t61970 = w_31328; ({ const Value t61971[] = {Value(X_31346), Value(function(w3665, "", 1, {kind3_31335}, 2))}; invoke(t61970, NM(302), SITE(38204), t61971, uint32_t(2)); }); });
if ((less(a2_31347, Value((equal(kind3_31335, TX(1990)) ? 0.5 : 0.2)), 0) || (equal(kind3_31335, TX(1990)) ? less(({ const Value t61972[] = {sd_31329, Value(1911.0), Value(((X_31346 / 2100.0) + z_31337))}; call(G.noise_225, undefined, t61972, uint32_t(3)); }), Value((-0.34)), 0) : !({ Value t61974 = ({ const Value t61973[] = {sd_31329, Value(1910.0), Value(((X_31346 + (less(side7_31333, Value(0.0), 1) ? 700000.0 : 0.0)) / 5200.0))}; call(G.noise_225, undefined, t61973, uint32_t(3)); }); less(t61974, Value(((1.0 - (2.0 * num((equal(kind3_31335, TX(1989)) ? Value(0.62) : a2_31347)))) * 0.42)), 1); })))) {
continue;
}
bool sea_31348 = !equal(kind3_31335, TX(1988)); double h4_31349 = ({ Value t61976 = ({ const Value t61975[] = {lo_31340, hi_31341, Value(Jpow(num(f3664(3.0, sd_31329, n3_31342, j_31344)), 1.5))}; call(G.mix3_221, undefined, t61975, uint32_t(3)); }); (num(t61976) * (equal(kind3_31335, TX(1989)) ? 0.8 : 1.0)); });
if ((sea_31348 && equal(({ const Value t61977 = sc_31322; ({ const Value t61978[] = {Value(X_31346), Value(z_31337), Value((-1.0))}; invoke(t61977, NM(1471), SITE(38205), t61978, uint32_t(3)); }); }), null))) {
continue;
}
(void)({ double t61981 = (h4_31349 * num(({ const Value t61979[] = {Value(0.55), Value(1.25), ({ const Value t61980[] = {Value(j_31344), Value(4.0)}; call(G.hash_224, undefined, t61980, uint32_t(2)); })}; call(G.mix3_221, undefined, t61979, uint32_t(3)); }))); f3666(sc_31322, L3_31323, out10_31324, X_31346, z_31337, side7_31333, h4_31349, t61981, add(Value((j_31344 * 31.0)), n3_31342), sea_31348, put6_31327); });
if (less(f3664(6.0, sd_31329, n3_31342, j_31344), Value(0.5), 0)) {
{
double q2_31352 = (h4_31349 * (0.42 + (0.3 * num(f3664(9.0, sd_31329, n3_31342, j_31344)))));
(void)({ double t61985 = (X_31346 + ({ double t61982 = (h4_31349 * (less(f3664(7.0, sd_31329, n3_31342, j_31344), Value(0.5), 0) ? (-1.0) : 1.0)); (t61982 * (0.5 + (0.3 * num(f3664(8.0, sd_31329, n3_31342, j_31344))))); })); double t61986 = (q2_31352 * num(({ const Value t61983[] = {Value(0.55), Value(1.25), ({ const Value t61984[] = {Value((j_31344 + 5000.0)), Value(4.0)}; call(G.hash_224, undefined, t61984, uint32_t(2)); })}; call(G.mix3_221, undefined, t61983, uint32_t(3)); }))); f3666(sc_31322, L3_31323, out10_31324, t61985, z_31337, side7_31333, q2_31352, t61986, add(Value(((j_31344 + 5000.0) * 31.0)), n3_31342), sea_31348, put6_31327); });
}
}
}
} }
}
}
}
}
return undefined;
}
// marks2 101795
Value f3710(Value w_31706, Value a2_31707, Value b_31708) { Globals& G = *now_; 
Value l_31709 = Value(array());
for (Walk t62484((truthy(({ const Value t62487 = get(w_31706, NM(92), SITE(38468)); truthy(t62487) ? t62487 : get(get(w_31706, NM(78), SITE(38469)), NM(848), SITE(38470)); })) ? G.NONE3_3251 : ({ const Value t62485 = w_31706; ({ const Value t62486[] = {Value((num(a2_31707) - 90.0)), add(b_31708, Value(90.0)), TX(47)}; invoke(t62485, NM(74), SITE(38467), t62486, uint32_t(3)); }); }))); t62484.next();) { Value t_31710 = t62484.now();
for (Walk t62488(listed({listed({get(t_31710, NM(77), SITE(38471)), Value(1.0)}), listed({get(t_31710, NM(75), SITE(38472)), Value((-1.0))})})); t62488.next();) { const Value t62489 = listOf(t62488.now()); Value m3_31711 = element(t62489, 0.0); Value dir_31712 = element(t62489, 1.0);
for (Walk t62490(listed({Value((-26.0)), Value((-G.RUN2_3247)), Value((-13.0)), Value((-8.0)), Value((-4.0)), Value((-0.01)), Value(0.01), Value(5.0), Value(11.0), Value(18.0)})); t62490.next();) { Value e_31713 = t62490.now();
(void)({ const Value t62491 = l_31709; ({ const Value t62492[] = {add(m3_31711, Value((num(dir_31712) * num(e_31713))))}; invoke(t62491, NM(2), SITE(38473), t62492, uint32_t(1)); }); });
}
}
}
return l_31709;
}
// wet7 101837
double f3716(double y_31771, Value B12_31737) { Globals& G = *now_; 
return (less(get(B12_31737, NM(1679), SITE(38560)), Value(1.0), 1) ? 1.0 : (1.0 - (0.22 * (1.0 - num(({ const Value t62673[] = {Value(y_31771), Value(0.0), Value(1.6)}; call(G.ease_223, undefined, t62673, uint32_t(3)); }))))));
}
// Q2 101838
Value f3718(Value a2_31776, Value b_31777, Value c2_31778, Value d_31779, Value col_31780, Value L3_31731) { 
return ({ const Value t62679 = L3_31731; ({ const Value t62680[] = {a2_31776, b_31777, c2_31778, d_31779, col_31780, Value(3.0)}; invoke(t62679, NM(1625), SITE(38563), t62680, uint32_t(6)); }); });
}
// function 104710
Value w3831(const Call& c) { (void)c;   const Value out10_32651 = c.fn->held_()[0]; const Value L3_32652 = c.fn->held_()[1]; const Value R3_32653 = c.fn->held_()[2];  Value i_32695 = c[0]; Value X_32696 = c[1]; Value h4_32697 = c[2]; 
if (less(({ const Value t64071[] = {Value(0.0)}; call(h4_32697, undefined, t64071, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t64072 = out10_32651; ({ const Value t64073[] = {made(SHAPE(584), {listed({listed({X_32696, L3_32652}), listed({add(X_32696, Value(0.5)), add(Value((-3.0)), ({ const Value t64074[] = {Value(1.0)}; call(h4_32697, undefined, t64074, uint32_t(1)); }))}), listed({add(X_32696, Value(0.2)), R3_32653})}), Value(0.07), listed({Value(0.58), Value(0.58), Value(0.59)})})}; invoke(t64072, NM(2), SITE(39247), t64073, uint32_t(1)); }); });
}
return undefined;
}
// ww 104814
double f3851(Value X_32831) { Globals& G = *now_; 
return ({ double t64186 = (0.15 - (0.0011 * num(({ const Value t64185[] = {X_32831, Value(0.0), Value(86.0)}; call(G.clamp4_220, undefined, t64185, uint32_t(3)); })))); (t64186 + (0.035 * std::sin((num(X_32831) / 2.3)))); });
}
// yy 107763
Value f4024(Value v_33943, Value xx_33933, Value t_33920, Value ax0_33927) { Globals& G = *now_; 
return ({ const Value t66190[] = {Value(f4023(xx_33933, true, t_33920)), get(t_33920, NM(225), SITE(40804)), Value(({ double t66192 = (num(v_33943) - num(xx_33933)); (t66192 / ({ const double t66191 = (num(ax0_33927) - num(xx_33933)); truthy(t66191) ? t66191 : 1.0; })); }))}; call(G.mix3_221, undefined, t66190, uint32_t(3)); });
}
// sheet 108149
Value w4078(const Call& c) { (void)c;   const Value f3_34174 = c.fn->held_()[0]; const Value lots_34202 = c.fn->held_()[1]; const Value out10_34170 = c.fn->held_()[2]; const Value X_34193 = c.fn->held_()[3]; const Value ex_34199 = c.fn->held_()[4]; const Value eb_34200 = c.fn->held_()[5]; const Value Z6_34194 = c.fn->held_()[6]; const Value swim2_34173 = c.fn->held_()[7]; const Value sc_34168 = c.fn->held_()[8]; const Value i_34169 = c.fn->held_()[9]; const Value sg_34176 = c.fn->held_()[10]; const double cs2_34185 = num(c.fn->held_()[11]); const double sn_34186 = num(c.fn->held_()[12]);  Value x_34246 = c[0]; Value b_34247 = c[1]; Value low9_34248 = c[2]; 
Value q3_34249 = f4074(x_34246, b_34247, X_34193, ex_34199, eb_34200, Z6_34194);
Value y_34250 = Value(0.0);
if (truthy(low9_34248)) {
(void)(y_34250 = f4073(x_34246, b_34247, swim2_34173, sc_34168, out10_34170, X_34193, ex_34199, eb_34200, Z6_34194, i_34169, sg_34176, cs2_34185, sn_34186));
} else {
{
Value s2_34251 = null;
for (Walk t66704(get(f3_34174, NM(183), SITE(41240))); t66704.next();) { Value e_34252 = t66704.now();
if (((less(x_34246, Value((num(get(e_34252, NM(222), SITE(41241))) - 1.0)), 1) && less(x_34246, add(get(e_34252, NM(223), SITE(41242)), Value(1.0)), 0)) && !truthy(({ const Value t66706 = s2_34251; !truthy(t66706) ? t66706 : Value(({ Value t66705 = get(s2_34251, NM(225), SITE(41243)); less(t66705, get(e_34252, NM(225), SITE(41244)), 1); })); })))) {
(void)(s2_34251 = e_34252);
}
}
(void)(y_34250 = ({ const Value t66713 = ({ const Value t66712 = s2_34251; !truthy(t66712) ? t66712 : ({ Value t66708; t66708 = ({ const Value t66711 = ({ const Value t66709 = lots_34202; ({ const Value t66710[] = {get(s2_34251, NM(1729), SITE(41245))}; invoke(t66709, NM(176), SITE(41246), t66710, uint32_t(1)); }); }); if (t66711.none()) goto L66707; element(t66711, 2.0); }); L66707: t66708; }); }); truthy(t66713) ? t66713 : f4073(x_34246, b_34247, swim2_34173, sc_34168, out10_34170, X_34193, ex_34199, eb_34200, Z6_34194, i_34169, sg_34176, cs2_34185, sn_34186); }));
}
}
return listed({element(q3_34249, 0.0), Value(({ Value t66714 = y_34250; (num(t66714) - num(get(out10_34170, NM(8), SITE(41247)))); })), element(q3_34249, 1.0)});
}
// at14 108164
Value f4080(Value x_34268, Value y_34269, Value b_34270, Value ex_34265, Value eb_34266) { 
return listed({Value(({ double t66717 = (num(element(ex_34265, 0.0)) * num(x_34268)); (t66717 + (num(element(eb_34266, 0.0)) * num(b_34270))); })), y_34269, Value(({ double t66718 = (num(element(ex_34265, 1.0)) * num(x_34268)); (t66718 + (num(element(eb_34266, 1.0)) * num(b_34270))); }))});
}
Value w4080(const Call& c) { (void)c; const Value ex_34265 = c.fn->held_()[0]; const Value eb_34266 = c.fn->held_()[1]; return Value(f4080(c[0], c[1], c[2], ex_34265, eb_34266)); }
// h4 109441
Value f4194(double e_34937, Box* n3_34917, Value s2_34918, Box* r_34933, Box* i_34934) { Globals& G = *now_; 
return ({ const Value t68091[] = {Value(({ double t68092 = (num(n3_34917->v) * 2.0); (t68092 + (less(s2_34918, Value(0.0), 1) ? 1.0 : 0.0)); })), r_34933->v, i_34934->v, Value(e_34937)}; call(G.hash_224, undefined, t68091, uint32_t(4)); });
}
// function 109730
Value w4209(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_35081 = c.fn->held_()[0]; const Value A3_35076 = c.fn->held_()[1]; const Value K_35078 = c.fn->held_()[2]; const Value tone3_35083 = c.fn->held_()[3]; const Value line8_35082 = c.fn->held_()[4]; const Value st4_35077 = c.fn->held_()[5];  Value q2_35085 = c[0]; 
const Value t68263 = listOf(({ const Value t68262 = ({ Value t68261 = G.SIZES_3498; element(t68261, get(q2_35085, NM(135), SITE(42238))); }); truthy(t68262) ? t68262 : listed({Value(1.6), Value(2.1)}); })); Value w_35086 = element(t68263, 0.0); Value h4_35087 = element(t68263, 1.0); Value X_35088 = ({ Value t68264 = get(m3_35081, NM(77), SITE(42239)); add(t68264, get(q2_35085, NM(83), SITE(42240))); }); Value k_35089 = ({ const Value t68265 = get(q2_35085, NM(177), SITE(42241)); truthy(t68265) ? t68265 : Value(1.0); }); Value H6_35090 = ({ Value t68269 = ({ const Value t68266 = get(A3_35076, NM(4), SITE(42242)); ({ const Value t68267[] = {X_35088}; invoke(t68266, NM(40), SITE(42243), t68267, uint32_t(1)); }); }); add(t68269, ({ const Value t68268 = get(q2_35085, NM(8), SITE(42244)); truthy(t68268) ? t68268 : Value(0.0); })); });
return made(SHAPE(619), {glue({get(q2_35085, NM(135), SITE(42245)), get(q2_35085, NM(49), SITE(42246))}), X_35088, get(q2_35085, NM(112), SITE(42247)), Value(((num(w_35086) * num(k_35089)) * 1.15)), Value(((num(h4_35087) * num(k_35089)) * 1.1)), Value(0.2), H6_35090, Value(({ Value t68270 = get(q2_35085, NM(111), SITE(42248)); equal(t68270, ({ 0.0; undefined; })); })), X_35088, Value((30.0 - num(get(q2_35085, NM(112), SITE(42249))))), Value(function(w4210, "paint", 0, {q2_35085, K_35078, X_35088, A3_35076, tone3_35083, line8_35082, st4_35077}, 2))});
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
// spot6 109969
Value f4244(double i_35277, Value w_35268, double gap3_35274, Value pole2_35273, Value sc_35264, Value land_35269, double z_35275, Value out10_35267) { Globals& G = *now_; 
double X_35278 = ((i_35277 + (0.15 * num(({ const Value t68664[] = {get(w_35268, NM(106), SITE(42561)), Value(640.0), Value(i_35277)}; call(G.hash_224, undefined, t68664, uint32_t(3)); })))) * gap3_35274); Value q2_35279 = ({ const Value t68665 = w_35268; ({ const Value t68666[] = {Value(X_35278)}; invoke(t68665, NM(408), SITE(42562), t68666, uint32_t(1)); }); });
if ((!truthy(q2_35279) || !equal(get(q2_35279, NM(460), SITE(42563)), pole2_35273))) {
return null;
}
Value R3_35280 = ({ const Value t68670 = ({ Value t68669 = get(get(sc_35264, NM(78), SITE(42564)), NM(372), SITE(42565)); element(t68669, get(({ const Value t68667 = w_35268; ({ const Value t68668[] = {Value(X_35278), Value(12.0)}; invoke(t68667, NM(53), SITE(42566), t68668, uint32_t(2)); }); }), NM(376), SITE(42567))); }); truthy(t68670) ? t68670 : Value(object()); }); Value h4_35281 = ({ const Value t68671 = land_35269; ({ const Value t68672[] = {Value(X_35278), Value(z_35275)}; invoke(t68671, NM(53), SITE(42568), t68672, uint32_t(2)); }); });
if (truthy(({ const Value t68685 = ({ const Value t68680 = get(({ const Value t68673 = w_35268; ({ const Value t68674[] = {Value(X_35278), Value(12.0)}; invoke(t68673, NM(53), SITE(42569), t68674, uint32_t(2)); }); }), NM(453), SITE(42570)); truthy(t68680) ? t68680 : ({ Value t68676; t68676 = ({ const Value t68677 = get(land_35269, NM(334), SITE(42571)); const Value t68678 = get(t68677, NM(488), SITE(42572)); if (t68678.none()) goto L68675; ({ const Value t68679[] = {Value(X_35278), Value(z_35275)}; call(t68678, t68677, t68679, uint32_t(2)); }); }); L68675: t68676; }); }); truthy(t68685) ? t68685 : Value(!less(h4_35281, (truthy(get(R3_35280, NM(459), SITE(42578))) ? Value((Jmax(0.0, num(({ const Value t68684 = ({ Value t68682; t68682 = ({ const Value t68683 = get(R3_35280, NM(421), SITE(42573)); if (t68683.none()) goto L68681; get(t68683, NM(422), SITE(42574)); }); L68681: t68682; }); truthy(t68684) ? t68684 : Value(0.0); }))) + 0.5)) : (truthy(get(R3_35280, NM(421), SITE(42577))) ? add(get(get(R3_35280, NM(421), SITE(42575)), NM(422), SITE(42576)), Value(0.4)) : Value((-1000000000.0)))), 1)); }))) {
return null;
}
Value p_35282 = ({ const Value t68686 = sc_35264; ({ const Value t68687[] = {Value(X_35278), out10_35267}; invoke(t68686, NM(173), SITE(42579), t68687, uint32_t(2)); }); }); double o_35283 = (30.0 - z_35275);
return made(SHAPE(622), {Value(X_35278), p_35282, Value(o_35283), ({ const Value t68688 = sc_35264; ({ const Value t68689[] = {p_35282, Value((-1.0)), Value((-o_35283)), Value(X_35278)}; invoke(t68688, NM(1166), SITE(42580), t68689, uint32_t(4)); }); })});
}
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
// far7 110109
double f4258(Value p_35407) { 
return ((-num(get(p_35407, NM(1664), SITE(42671)))) - 10.4);
}
Value w4258(const Call& c) { (void)c;  return Value(f4258(c[0])); }
// function 112889
Value w4352(const Call& c) { (void)c;     Value v_35953 = c[0]; 
return Value((equal(v_35953, null) ? 0.0 : 1.0));
}
// plain8 113028
Value f4381(double w_36073, double h4_36074, double belt2_36075, Value box10_36076) { 
double W8_36077 = (w_36073 / 2.0); Value sec7_36078 = (truthy(box10_36076) ? listed({listed({Value((W8_36077 * 0.8)), Value(26.0)}), listed({Value((W8_36077 * 0.97)), Value(34.0)}), listed({Value(W8_36077), Value(60.0)}), listed({Value(W8_36077), Value((h4_36074 * 0.93))}), listed({Value((W8_36077 * 0.97)), Value((h4_36074 * 0.98))}), listed({Value((W8_36077 * 0.8)), Value(h4_36074)}), listed({Value(0.0), Value(h4_36074)})}) : listed({listed({Value((W8_36077 * 0.78)), Value(16.0)}), listed({Value((W8_36077 * 0.92)), Value(22.0)}), listed({Value(W8_36077), Value(45.0)}), listed({Value((W8_36077 * 0.99)), Value((belt2_36075 * 0.85))}), listed({Value((W8_36077 * 0.93)), Value(belt2_36075)}), listed({Value((W8_36077 * 0.74)), Value((h4_36074 * 0.93))}), listed({Value((W8_36077 * 0.6)), Value((h4_36074 * 0.985))}), listed({Value((W8_36077 * 0.3)), Value(h4_36074)}), listed({Value(0.0), Value(h4_36074)})}));
Value glass3_36080 = glue({TX(1643), Value(((-W8_36077) * 0.68)), TX(1), Value((belt2_36075 + 2.0)), TX(2502), Value(((-W8_36077) * 0.56)), TX(1), Value((h4_36074 * 0.93)), TX(2502), Value((W8_36077 * 0.56)), TX(1), Value((h4_36074 * 0.93)), TX(2502), Value((W8_36077 * 0.68)), TX(1), Value((belt2_36075 + 2.0)), TX(2503)}); double low9_36081 = Jmin(belt2_36075, 100.0);
return made(SHAPE(646), {Value(w_36073), Value(h4_36074), Value(belt2_36075), sec7_36078, (truthy(box10_36076) ? listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)})}) : listed({listed({Value(0.0), Value(0.84)}), listed({Value(0.05), Value(0.95)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.8), Value(1.0)}), listed({Value(0.94), Value(0.93)}), listed({Value(1.0), Value(0.74)})})), Value(function(w4387, "rear", 1, {box10_36076, glass3_36080, Value(h4_36074), Value(W8_36077), Value(low9_36081), sec7_36078}, 0)), Value(function(w4388, "front", 1, {box10_36076, Value(W8_36077), Value(h4_36074), glass3_36080, Value(low9_36081), sec7_36078}, 0))});
}
// function 113367
Value w4441(const Call& c) { (void)c;   const double tw_36107 = num(c.fn->held_()[0]); const double kE_36109 = num(c.fn->held_()[1]); const double S37_36097 = num(c.fn->held_()[2]); const double sideY_36106 = num(c.fn->held_()[3]); const double th2_36108 = num(c.fn->held_()[4]); const double TT_36099 = num(c.fn->held_()[5]);  Value p_36449 = c[0]; 
return ({ Value t70805 = element(p_36449, 0.0); f4419(t70805, element(p_36449, 1.0), Value(0.0), tw_36107, kE_36109, S37_36097, sideY_36106, th2_36108, TT_36099); });
}
// f3 113377
Value w4446(const Call& c) { (void)c;   const double tw_36107 = num(c.fn->held_()[0]); const double kE_36109 = num(c.fn->held_()[1]); const double S37_36097 = num(c.fn->held_()[2]); const double sideY_36106 = num(c.fn->held_()[3]); const double th2_36108 = num(c.fn->held_()[4]); const double TT_36099 = num(c.fn->held_()[5]);  Value p_36453 = c[0]; 
return ({ double t70809 = (-num(element(p_36453, 0.0))); f4419(Value(t70809), element(p_36453, 1.0), Value(1.0), tw_36107, kE_36109, S37_36097, sideY_36106, th2_36108, TT_36099); });
}
// us_ 113396
Value f4449(Value i_36464, Value ring6_36347) { 
return element(element(element(ring6_36347, i_36464), 0.0), 2.0);
}
// function 113601
Value w4501(const Call& c) { (void)c;   const double zH_36123 = num(c.fn->held_()[0]); const Value Ol_36111 = c.fn->held_()[1]; const Value len2_36103 = c.fn->held_()[2];  const Value t71027 = listOf(c[0]); Value y_36727 = element(t71027, 0.0); Value e_36728 = element(t71027, 1.0); 
return listed({add(Value(zH_36123), y_36727), add(f4404(add(Value(zH_36123), y_36727), Ol_36111, len2_36103), e_36728), Value((num(f4404(add(Value(zH_36123), y_36727), Ol_36111, len2_36103)) - 2.0))});
}
// at14 113951
Value f4558(double u_37095, double v_37096, Value a2_37078, Value b_37079, Value d_37081, Value c2_37080) { Globals& G = *now_; 
return listed({({ const Value t71219[] = {({ const Value t71220[] = {element(a2_37078, 0.0), element(b_37079, 0.0), Value(u_37095)}; call(G.I_3623, undefined, t71220, uint32_t(3)); }), ({ const Value t71221[] = {element(d_37081, 0.0), element(c2_37080, 0.0), Value(u_37095)}; call(G.I_3623, undefined, t71221, uint32_t(3)); }), Value(v_37096)}; call(G.I_3623, undefined, t71219, uint32_t(3)); }), ({ const Value t71222[] = {({ const Value t71223[] = {element(a2_37078, 1.0), element(b_37079, 1.0), Value(u_37095)}; call(G.I_3623, undefined, t71223, uint32_t(3)); }), ({ const Value t71224[] = {element(d_37081, 1.0), element(c2_37080, 1.0), Value(u_37095)}; call(G.I_3623, undefined, t71224, uint32_t(3)); }), Value(v_37096)}; call(G.I_3623, undefined, t71222, uint32_t(3)); })});
}
// function 142490
Value w4773(const Call& c) { (void)c;   const Value g_38376 = c.fn->held_()[0];  Value v_38390 = c[0]; Value i_38391 = c[1]; 
return Value((num(element(g_38376, i_38391)) - num(v_38390)));
}
// dreamFor 150966
Value f4867(Value s2_38826, Value c2_38827, Box* die2_38574) { 
Value k_38828 = ({ const Value t75112 = f4864(s2_38826, die2_38574); ({ const Value t75113[] = {Value(function(w4868, "", 1, {c2_38827}, 2))}; invoke(t75112, NM(355), SITE(46568), t75113, uint32_t(1)); }); });
return (truthy(({ const Value t75116 = k_38828; !truthy(t75116) ? t75116 : Value(!truthy(({ const Value t75115 = get(get(s2_38826, NM(1925), SITE(46569)), NM(1928), SITE(46570)); !truthy(t75115) ? t75115 : Value(({ Value t75114 = get(get(get(s2_38826, NM(1925), SITE(46571)), NM(1928), SITE(46572)), NM(49), SITE(46573)); !equal(t75114, get(c2_38827, NM(49), SITE(46574))); })); }))); })) ? k_38828 : TX(2));
}
// rumour 151041
Value w4879(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_38594 = c.fn->held_()[0]; Box* own8_38569 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_38565 = c.fn->held_()[2]; const Value evening2_38564 = c.fn->held_()[3]; Box* note2_38561 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* the2_38580 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value s2_38850 = c[0]; Value id_38851 = c[1]; 
(void)({ const Value t75159[] = {s2_38850}; call(free4_38594, undefined, t75159, uint32_t(1)); });
Value c2_38852 = ({ const Value t75160[] = {s2_38850, id_38851}; call(own8_38569->v, undefined, t75160, uint32_t(2)); }); Value k_38853 = ({ const Value t75165 = c2_38852; !truthy(t75165) ? t75165 : ({ const Value t75163 = ({ const Value t75161 = global(NM(50), SITE(46614)); ({ const Value t75162[] = {G.KITS_90}; invoke(t75161, NM(442), SITE(46615), t75162, uint32_t(1)); }); }); ({ const Value t75164[] = {Value(function(w4880, "", 1, {c2_38852, s2_38850}, 2))}; invoke(t75163, NM(355), SITE(46616), t75164, uint32_t(1)); }); }); });
(void)({ const Value t75166[] = {k_38853, TX(2911)}; call(need3_38565, undefined, t75166, uint32_t(2)); });
(void)({ const Value t75167[] = {s2_38850}; call(evening2_38564, undefined, t75167, uint32_t(1)); });
(void)f4855(s2_38850, k_38853, MISSING);
(void)({ const Value t75168[] = {s2_38850, glue({TX(2912), ({ const Value t75169[] = {get(c2_38852, NM(110), SITE(46617))}; call(the2_38580->v, undefined, t75169, uint32_t(1)); }), TX(2762), element(get(get(element(G.KITS_90, k_38853), NM(1895), SITE(46618)), NM(360), SITE(46619)), 1.0)})}; call(note2_38561->v, undefined, t75168, uint32_t(2)); });
return undefined;
}
// function 152365
Value w4955(const Call& c) { Globals& G = *now_; (void)c;   const Value p_39082 = c.fn->held_()[0]; const Value x_39081 = c.fn->held_()[1];  Value k2_39084 = c[0]; 
Value c2_39085 = element(G.SCENES_4579, k2_39084);
return ({ const bool t75760 = ((truthy(p_39082) ? ({ Value t75752 = element(p_39082, k2_39084); less(t75752, get(x_39081, NM(115), SITE(47179)), 2); }) : (({ Value t75753 = get(c2_39085, NM(115), SITE(47180)); less(t75753, get(x_39081, NM(115), SITE(47181)), 2); }) && ({ Value t75755 = get(x_39081, NM(115), SITE(47182)); less(t75755, ({ const Value t75754 = get(c2_39085, NM(871), SITE(47183)); truthy(t75754) ? t75754 : get(c2_39085, NM(115), SITE(47184)); }), 2); }))) && ({ Value t75756 = element(get(x_39081, NM(217), SITE(47185)), k2_39084); equal(t75756, ({ 0.0; undefined; })); })); !t75760 ? Value(t75760) : ({ const bool t75759 = !truthy(get(c2_39085, NM(295), SITE(47186))); t75759 ? Value(t75759) : ({ const Value t75757 = c2_39085; ({ const Value t75758[] = {x_39081}; invoke(t75757, NM(295), SITE(47187), t75758, uint32_t(1)); }); }); }); });
}
// ladderWithout 153028
Value f4998(Value s2_39247, Value cls_39248) { Globals& G = *now_; 
Value l_39249 = ({ const Value t76193[] = {s2_39247, f4992(s2_39247, cls_39248)}; call(G.shuffle_4607, undefined, t76193, uint32_t(2)); }); double n3_39250 = 0.0;
Value got_39251 = Value(object());
(void)({ const Value t76194 = l_39249; ({ const Value t76195[] = {Value(function(w4999, "", 1, {got_39251}, 2))}; invoke(t76194, NM(21), SITE(47536), t76195, uint32_t(1)); }); });
while (less(lengthOf(l_39249, SITE(47537)), Value(1.0), 1)) {
{
Value next3_39253 = Value(array());
{ double k_39254 = 0.0;
for (; ({ double t76197 = k_39254; less(Value(t76197), lengthOf(l_39249, SITE(47538)), 0); }); (void)(k_39254 = (k_39254 + 2.0))) {
{
Value w_39255 = (truthy(({ Value t76202 = l_39249; element(t76202, (k_39254 + 1.0)); })) ? ({ const Value t76198[] = {s2_39247, ({ Value t76199 = l_39249; element(t76199, k_39254); }), ({ Value t76200 = l_39249; element(t76200, (k_39254 + 1.0)); }), Value(true)}; call(G.beats_4720, undefined, t76198, uint32_t(4)); }) : ({ Value t76201 = l_39249; element(t76201, k_39254); }));
(void)({ const Value t76203 = got_39251; const Value t76204 = w_39255; const Value t76205 = element(t76203, t76204); const Value t76206 = add(t76205, Value(10.0)); put(t76203, t76204, t76206); t76206; });
(void)({ const Value t76207 = next3_39253; ({ const Value t76208[] = {w_39255}; invoke(t76207, NM(2), SITE(47539), t76208, uint32_t(1)); }); });
if (equal(lengthOf(l_39249, SITE(47540)), Value(2.0))) {
{
(void)({ const Value t76209 = got_39251; const Value t76210 = w_39255; const Value t76211 = element(t76209, t76210); const Value t76212 = add(t76211, Value(5.0)); put(t76209, t76210, t76212); t76212; });
(void)({ const Value t76213 = got_39251; const Value t76214 = (equal(w_39255, ({ Value t76219 = l_39249; element(t76219, k_39254); })) ? ({ Value t76217 = l_39249; element(t76217, (k_39254 + 1.0)); }) : ({ Value t76218 = l_39249; element(t76218, k_39254); })); const Value t76215 = element(t76213, t76214); const Value t76216 = add(t76215, Value(2.0)); put(t76213, t76214, t76216); t76216; });
}
}
}
} }
(void)(l_39249 = next3_39253);
(n3_39250 = (n3_39250 + 1.0));
}
}
for (Keys t76220(got_39251); t76220.next();) { Value id_39256 = t76220.now();
(void)({ const Value t76221[] = {s2_39247, cls_39248, id_39256, element(got_39251, id_39256)}; call(G.score_4721, undefined, t76221, uint32_t(4)); });
}
return element(l_39249, 0.0);
}
// clear2 153572
Value f5068(Value p_39493, Value car3_39481) { 
return ({ const Value t77046 = ({ const Value t77044 = get(car3_39481, NM(1911), SITE(48270)); ({ const Value t77045[] = {Value(function(w5069, "", 1, {p_39493}, 2))}; invoke(t77044, NM(52), SITE(48271), t77045, uint32_t(1)); }); }); set(car3_39481, NM(1911), t77046, SITE(48272)); t77046; });
}
// function 154701
Value w5104(const Call& c) { (void)c;   const Value e_39588 = c.fn->held_()[0];  Value k3_39596 = c[0]; 
return Value(({ Value t77503 = element(get(e_39588, NM(2100), SITE(48711)), k3_39596); !equal(t77503, get(e_39588, NM(2099), SITE(48712))); }));
}
// giveFan 155351
bool f5157(Value s2_39835, Value o_39836) { Globals& G = *now_; 
if (truthy(({ const Value t78618 = ({ const bool t78615 = !truthy(element(G.CARS4_4610, 33.0)); t78615 ? Value(t78615) : get(get(s2_39835, NM(1925), SITE(49944)), NM(2155), SITE(49945)); }); truthy(t78618) ? t78618 : Value(!truthy(({ const Value t78616 = get(o_39836, NM(1938), SITE(49946)); ({ const Value t78617[] = {TX(3581)}; invoke(t78616, NM(277), SITE(49947), t78617, uint32_t(1)); }); }))); }))) {
return false;
}
(void)({ Value t78620 = get(s2_39835, NM(1925), SITE(49949)); ({ const Value t78619 = get(s2_39835, NM(395), SITE(49948)); set(t78620, NM(2155), t78619, SITE(49950)); t78619; }); });
Value c2_39837 = f4981(s2_39835, Value(33.0), Value(0.0));
(void)({ const Value t78621 = global(NM(50), SITE(49951)); ({ const Value t78622[] = {c2_39837, made(SHAPE(821), {Value(1.0), Value(98.0), Value(98.0), Value(98.0), Value(98.0), Value(array()), made(SHAPE(753), {TX(3027), Value(95.0)})})}; invoke(t78621, NM(427), SITE(49952), t78622, uint32_t(2)); }); });
(void)({ const Value t78623 = get(s2_39835, NM(1391), SITE(49953)); ({ const Value t78624[] = {c2_39837}; invoke(t78623, NM(2), SITE(49954), t78624, uint32_t(1)); }); });
(void)({ const Value t78625[] = {s2_39835, glue({TX(3595), ({ const Value t78626[] = {Value(33.0)}; call(G.carName_4616, undefined, t78626, uint32_t(1)); }), TX(3596)}), TX(2786)}; call(G.note_4676, undefined, t78625, uint32_t(3)); });
return true;
}
// function 155368
Value w5162(const Call& c) { (void)c;     Value x_39844 = c[0]; Value y_39845 = c[1]; 
return Value(({ double t78692 = f4983(y_39845); (t78692 - f4983(x_39844)); }));
}
// car3 155477
Value f5173(Value c2_39870) { Globals& G = *now_; 
if ((!truthy(c2_39870) || !truthy(({ Value t78782 = G.CARS4_4610; element(t78782, get(c2_39870, NM(110), SITE(50082))); })))) {
return undefined;
}
Value w_39871 = ({ const Value t78783[] = {Value((1.0 - (num(({ Value t78785 = ({ Value t78784 = get(c2_39870, NM(1839), SITE(50083)); add(t78784, get(c2_39870, NM(1846), SITE(50084))); }); add(t78785, get(c2_39870, NM(6), SITE(50085))); })) / 300.0))), Value(0.0), Value(1.0)}; call(G.clamp29_4595, undefined, t78783, uint32_t(3)); });
(void)({ const Value t78787 = c2_39870; Value t78786 = get(t78787, NM(1932), SITE(50086)); if (t78786.none()) { t78786 = Value((Jround((({ double t78792 = ({ Value t78790 = ({ const Value t78789 = ({ Value t78788 = G.ODO_4684; element(t78788, get(c2_39870, NM(110), SITE(50088))); }); truthy(t78789) ? t78789 : Value(0.0); }); (num(t78790) * (0.65 + (0.7 * num(w_39871)))); }); (t78792 * (0.9 + (0.02 * ({ const double t78791 = Jmod((num(get(c2_39870, NM(49), SITE(50089))) * 7.0), 10.0); truthy(t78791) ? t78791 : 0.0; })))); }) / 100.0)) * 100.0)); set(t78787, NM(1932), t78786, SITE(50087)); } t78786; });
(void)({ const Value t78794 = c2_39870; Value t78793 = get(t78794, NM(1200), SITE(50090)); if (t78793.none()) { t78793 = get(c2_39870, NM(1932), SITE(50092)); set(t78794, NM(1200), t78793, SITE(50091)); } t78793; });
(void)({ const Value t78796 = c2_39870; Value t78795 = get(t78796, NM(1972), SITE(50093)); if (t78795.none()) { t78795 = Value(Jround(Jmin(45.0, (num(({ const Value t78797 = get(c2_39870, NM(1449), SITE(50095)); truthy(t78797) ? t78797 : Value(0.0); })) * 0.5)))); set(t78796, NM(1972), t78795, SITE(50094)); } t78795; });
return undefined;
}
Value w5173(const Call& c) { (void)c;  return Value(f5173(c[0])); }
// function 155789
Value w5216(const Call& c) { (void)c;     Value l_39957 = c[0]; 
return get(l_39957, NM(930), SITE(50394));
}
// at 157485
Value w5330(const Call& c) { Globals& G = *now_; (void)c;   const Value X_40416 = c.fn->held_()[0]; const Value c2_40413 = c.fn->held_()[1]; const Value mx_40418 = c.fn->held_()[2]; const Value G16_40415 = c.fn->held_()[3]; const bool clu_40417 = truthy(c.fn->held_()[4]);  Value t_40419 = c[0]; 
if ((less(t_40419, Value(1.15), 0) || less(t_40419, Value(3.75), 1))) {
{
Value pull2_40421 = ({ const Value t80107[] = {t_40419, Value((less(t_40419, Value(2.0), 0) ? 0.05 : 3.8))}; call(G.swing2_4918, undefined, t80107, uint32_t(2)); });
return made(SHAPE(853), {Value(array()), null, made(SHAPE(854), {pull2_40421}), listed({({ const Value t80108[] = {add(X_40416, Value(0.3)), t_40419, pull2_40421}; call(G.soles_4938, undefined, t80108, uint32_t(3)); })})});
}
}
Value m3_40420 = made(SHAPE(855), {get(c2_40413, NM(909), SITE(51032)), mx_40418, Value((-1.0)), t_40419, TX(3934)});
(void)({ double t80109 = (num(mx_40418) - 0.42); double t80110 = (0.72 + (0.02 * std::sin((num(t_40419) * 3.0)))); f5321(m3_40420, Value(t80109), Value(t80110), made(SHAPE(856), {Value(1.0)})); });
return made(SHAPE(857), {listed({m3_40420}), listed({Value(function(w5331, "", 1, {X_40416, G16_40415, mx_40418, Value(clu_40417), t_40419}, 2))})});
}
// put6 157597
Value f5358(Value id_40512, double x_40513, double y_40514, Value on13_40515, Value more7_40516, Value W8_40509) { Globals& G = *now_; 
const Value t80263 = listOf(({ const Value t80262 = ({ const Value t80261 = ({ Value t80254; t80254 = ({ const Value t80255 = more7_40516; if (t80255.none()) goto L80253; get(t80255, NM(177), SITE(51110)); }); L80253: t80254; }); truthy(t80261) ? t80261 : ({ Value t80260 = G.SIZE5_4945; element(t80260, ({ const Value t80259 = ({ Value t80257; t80257 = ({ const Value t80258 = more7_40516; if (t80258.none()) goto L80256; get(t80258, NM(2167), SITE(51111)); }); L80256: t80257; }); truthy(t80259) ? t80259 : id_40512; })); }); }); truthy(t80262) ? t80262 : listed({Value(0.3), Value(0.3)}); })); Value w_40517 = element(t80263, 0.0); Value h5_40518 = element(t80263, 1.0);
(void)({ const Value t80264 = W8_40509; ({ const Value t80265[] = {({ Obj* t80266 = object(7); t80266->put(NM(49), id_40512); t80266->put(NM(7), Value(x_40513)); t80266->put(NM(8), Value(y_40514)); t80266->put(NM(4), w_40517); t80266->put(NM(182), h5_40518); t80266->put(NM(101), on13_40515); copyInto(t80266, more7_40516); Value{t80266}; })}; invoke(t80264, NM(2), SITE(51112), t80265, uint32_t(1)); }); });
return undefined;
}
// function 160771
Value w5595(const Call& c) { (void)c;     Value p2_41243 = c[0]; 
(void)({ const Value t82558 = p2_41243; ({ const Value t82559[] = {TX(4369), TX(4360)}; invoke(t82558, NM(217), SITE(52278), t82559, uint32_t(2)); }); });
return undefined;
}
// view 160908
Value w5612(const Call& c) { Globals& G = *now_; (void)c;   const double x02_41300 = num(c.fn->held_()[0]); const double mid5_41302 = num(c.fn->held_()[1]);  Value t_41303 = c[0]; 
return (truthy(({ const Value t82676[] = {t_41303, Value(7.4), Value(10.6)}; call(G.on6_5084, undefined, t82676, uint32_t(3)); })) ? listed({Value((x02_41300 + 0.1)), Value(0.2), Value(6.0)}) : listed({({ const Value t82672[] = {Value((mid5_41302 - 0.45)), Value(mid5_41302), ({ const Value t82673[] = {t_41303, Value(4.0), Value(5.4)}; call(G.S19_5083, undefined, t82673, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82672, uint32_t(3)); }), Value(1.15), ({ const Value t82674[] = {Value(1.12), Value(1.3), ({ const Value t82675[] = {t_41303, Value(4.0), Value(5.4)}; call(G.S19_5083, undefined, t82675, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82674, uint32_t(3)); })}));
}
// function 161108
Value w5683(const Call& c) { (void)c;   const Value t_41527 = c.fn->held_()[0]; const bool off3_41532 = truthy(c.fn->held_()[1]);  Value p2_41536 = c[0]; 
return f1786(p2_41536, made(SHAPE(928), {Value(less(t_41527, Value(3.6), 1)), Value(off3_41532)}));
}
// function 161110
Value w5687(const Call& c) { (void)c;     Value p3_41540 = c[0]; 
return ({ const Value t83021 = p3_41540; ({ const Value t83022[] = {Value(0.0), Value(0.28), Value(function(w5688, "", 1, {}, 2))}; invoke(t83021, NM(431), SITE(52640), t83022, uint32_t(3)); }); });
}
// at 161796
Value w5839(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_42110 = c.fn->held_()[0]; const bool mix__42114 = truthy(c.fn->held_()[1]); const double mx_42113 = num(c.fn->held_()[2]); const Value d_42112 = c.fn->held_()[3]; const Value G16_42111 = c.fn->held_()[4];  Value t_42115 = c[0]; 
Value m3_42116 = ({ Value t84067 = get(c2_42110, NM(909), SITE(53271)); Value t84068 = ((mix__42114 && equal(get(c2_42110, NM(909), SITE(53272)), TX(2886))) ? listed({listed({Value(0.0), Value((mx_42113 + (num(d_42112) * 0.25))), TX(61), made(SHAPE(104), {TX(93)})})}) : listed({listed({Value(0.0), Value(mx_42113), TX(4364), made(SHAPE(104), {(mix__42114 ? TX(1126) : TX(4530))})}), listed({Value(2.2), Value(mx_42113), (mix__42114 ? TX(1110) : TX(988))}), listed({Value(3.1), Value(mx_42113), TX(4082)})})); f5320(t_42115, t84067, t84068, made(SHAPE(183), {Value((-num(d_42112)))})); });
if (equal(get(m3_42116, NM(113), SITE(53273)), TX(4364))) {
(void)({ double t84069 = (mx_42113 - (num(d_42112) * 0.5)); f5321(m3_42116, Value(t84069), get(G16_42111, NM(2180), SITE(53274)), undefined); });
}
if (equal(get(m3_42116, NM(57), SITE(53275)), TX(93))) {
{
(void)f5321(m3_42116, Value((mx_42113 - (num(d_42112) * 0.02))), Value(1.18), undefined);
}
}
return made(SHAPE(986), {made(SHAPE(987), {Value(({ Value t84072 = ({ const Value t84070[] = {t_42115, Value(0.06), Value(0.4)}; call(G.S21_5141, undefined, t84070, uint32_t(3)); }); (num(t84072) * (1.0 - num(({ const Value t84071[] = {t_42115, Value(3.3), Value(3.65)}; call(G.S21_5141, undefined, t84071, uint32_t(3)); })))); })), Value((mix__42114 ? (0.009 * std::sin((num(t_42115) * 74.0))) : 0.0)), Value(false)}), listed({m3_42116}), (((equal(get(c2_42110, NM(909), SITE(53276)), TX(2886)) && equal(get(G16_42111, NM(56), SITE(53277)), TX(2525))) && !truthy(get(G16_42111, NM(555), SITE(53278)))) ? listed({Value(function(w5840, "", 1, {}, 2))}) : Value(array())), ((mix__42114 && equal(get(c2_42110, NM(909), SITE(53281)), TX(2886))) ? listed({Value((mx_42113 + (num(d_42112) * 0.02))), Value(1.14), get(G16_42111, NM(1915), SITE(53279)), get(G16_42111, NM(2180), SITE(53280))}) : null)});
}
// function 173079
Value w6038(const Call& c) { (void)c;     Value n3_42967 = c[0]; 
return add(n3_42967, TX(2801));
}
// spray 173209
Value f6050(Value v_43006) { Globals& G = *now_; 
(void)(v_43006 = ({ const Value t86062 = v_43006; !truthy(t86062) ? t86062 : call(G.nosOn_5633, undefined, nullptr, uint32_t(0)); }));
if (({ Value t86063 = v_43006; equal(t86063, G.spraying_5635); })) {
return undefined;
}
(void)(G.spraying_5635 = v_43006);
(void)({ const Value t86064 = G.host3_5560; ({ const Value t86065[] = {TX(2732), made(SHAPE(1052), {Value(11.0), Value(num(v_43006))})}; invoke(t86064, NM(2317), SITE(54992), t86065, uint32_t(2)); }); });
if (truthy(v_43006)) {
(void)({ const Value t86066[] = {Value(15.0)}; call(G.buzz_5616, undefined, t86066, uint32_t(1)); });
}
return undefined;
}
// getOut 174637
Value f6069(Value kind3_43050) { Globals& G = *now_; 
(void)(G.holdOut_5826 = Value(0.0));
if (truthy(({ const Value t86422 = ({ const Value t86421 = ({ const Value t86420 = get(G.tour_5823, NM(2381), SITE(55369)); !truthy(t86420) ? t86420 : Value(!truthy(get(G.tour_5823, NM(924), SITE(55370)))); }); !truthy(t86421) ? t86421 : get(get(G.host3_5560, NM(939), SITE(55371)), NM(35), SITE(55372)); }); !truthy(t86422) ? t86422 : Value(!truthy(get(get(G.S36_5579, NM(930), SITE(55373)), NM(927), SITE(55374)))); }))) {
{
(void)(G.inD_5827 = ({ const Value t86423 = call(G.auto2_5735, undefined, nullptr, uint32_t(0)); !truthy(t86423) ? t86423 : Value(less(get(get(G.host3_5560, NM(939), SITE(55375)), NM(35), SITE(55376)), Value(0.0), 1)); }));
(void)({ const Value t86424 = G.host3_5560; ({ const Value t86425[] = {TX(4889), made(SHAPE(61), {Value(0.0)})}; invoke(t86424, NM(2317), SITE(55377), t86425, uint32_t(2)); }); });
}
}
(void)({ const Value t86426[] = {Value(0.0)}; call(G.setGas_5636, undefined, t86426, uint32_t(1)); });
(void)({ const Value t86427[] = {Value(0.0)}; call(G.setBrake_5637, undefined, t86427, uint32_t(1)); });
(void)(G.byUp_5657 = (G.byDown_5658 = num((G.byPad_5659 = Value((G.byKey_5660 = 0.0))))));
(void)(G.downFoot_5732 = Value(false));
(void)call(G.foot7_5661, undefined, nullptr, uint32_t(0));
if (!truthy(G.handOn_5667)) {
{
(void)(G.handSelf_5670 = true);
(void)({ const Value t86428[] = {Value(true)}; call(G.hand6_5671, undefined, t86428, uint32_t(1)); });
}
}
(void)call(G.aUp_5717, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_5738, undefined, nullptr, uint32_t(0));
(void)f6050(Value(false));
(void)({ const Value t86429[] = {Value(false)}; call(G.horn2_5694, undefined, t86429, uint32_t(1)); });
if (truthy(({ const Value t86430 = G.tour_5823; ({ const Value t86431[] = {kind3_43050}; invoke(t86430, NM(111), SITE(55378), t86431, uint32_t(1)); }); }))) {
(void)({ const Value t86432[] = {Value(15.0)}; call(G.buzz_5616, undefined, t86432, uint32_t(1)); });
}
return undefined;
}
// core 25
Value w6111(const Call& c) { Globals& G = *now_; (void)c;      
return G.core_185;
}
// val 989
Value f6243(Value d_43638, Value k_43624) { 
return (truthy(k_43624) ? get(d_43638, NM(1), SITE(57585)) : ({ const Value t88535 = get(d_43638, NM(1), SITE(57586)); ({ const Value t88536[] = {Value(function(w6244, "", 2, {d_43638}, 2))}; invoke(t88535, NM(16), SITE(57587), t88536, uint32_t(1)); }); }));
}
// part 1518
Value f6296(double m3_43959, Value n3_43960, double hot3_43961, Value clk2_43684, Value p_43951, Value W8_43954, Value dim12_43955) { 
{ double k_43963 = 0.0;
for (; (k_43963 <= 4.0); (k_43963 = (k_43963 + 1.0))) {
{
Value w2_43964 = ({ const Value t89268[] = {Value(((m3_43959 - 34.0) + (k_43963 * 17.0)))}; call(clk2_43684, undefined, t89268, uint32_t(1)); }); double c2_43965 = std::cos(num(w2_43964)); double s2_43966 = std::sin(num(w2_43964));
(void)({ const Value t89269 = p_43951; ({ const Value t89270[] = {((k_43963 == hot3_43961) ? TX(5344) : W8_43954), Value((truthy(Jmod(k_43963, 2.0)) ? 1.0 : 1.9)), Value(((-108.0) + (c2_43965 * 37.0))), Value(((-38.0) + (s2_43966 * 37.0))), Value(((-108.0) + (c2_43965 * 31.5))), Value(((-38.0) + (s2_43966 * 31.5)))}; invoke(t89269, NM(48), SITE(58033), t89270, uint32_t(6)); }); });
}
} }
Value w_43962 = ({ const Value t89271[] = {Value(m3_43959)}; call(clk2_43684, undefined, t89271, uint32_t(1)); });
(void)({ const Value t89272 = p_43951; ({ const Value t89273[] = {n3_43960, Value(((-108.0) + (std::cos(num(w_43962)) * 17.0))), Value(((-38.0) + (std::sin(num(w_43962)) * 17.0))), Value(6.6), dim12_43955, made(SHAPE(1123), {Value(5.2), Value(20.0)})}; invoke(t89272, NM(596), SITE(58034), t89273, uint32_t(6)); }); });
return undefined;
}
// back 1626
Value w6303(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_43698 = c.fn->held_()[0]; const Value U2_43695 = c.fn->held_()[1]; const Value clk2_43684 = c.fn->held_()[2]; const Value TOP13_43706 = c.fn->held_()[3]; const Value bodyOf3_43696 = c.fn->held_()[4]; const Value figured_43714 = c.fn->held_()[5]; const Value LEAN0_43704 = c.fn->held_()[6];  Value p_44008 = c[0]; Value S37_44009 = c[1]; Value D9_44010 = c[2]; 
Value I2_44011 = get(self, NM(2506), SITE(58108)); Value dim12_44012 = TX(5378);
(void)({ const Value t89396 = p_44008; ({ const Value t89397[] = {row({-156.0, -54.0, -128.0, -84.0, -60.0, -86.0, 0.0, -100.0, 60.0, -86.0, 128.0, -84.0, 156.0, -54.0, 150.0, 12.0, 60.0, 30.0, -60.0, 30.0, -150.0, 12.0}), row({22.0, 26.0, 20.0, 60.0, 20.0, 26.0, 22.0, 16.0, 20.0, 20.0, 16.0}), TX(5184), TX(5379), Value(1.4)}; invoke(t89396, NM(278), SITE(58109), t89397, uint32_t(5)); }); });
for (Walk t89398(listed({listed({Value((-105.0)), Value((-36.0)), Value(45.0)}), listed({Value(105.0), Value((-36.0)), Value(45.0)}), listed({Value(0.0), Value((-34.0)), Value(63.0)})})); t89398.next();) { const Value t89399 = listOf(t89398.now()); Value x_44013 = element(t89399, 0.0); Value y_44014 = element(t89399, 1.0); Value r_44015 = element(t89399, 2.0);
{
(void)({ const Value t89400 = p_44008; ({ const Value t89401[] = {x_44013, y_44014, r_44015, ({ const Value t89402 = p_44008; ({ const Value t89403[] = {x_44013, Value((num(y_44014) - num(r_44015))), x_44013, add(y_44014, r_44015), TX(5380), TX(5381), TX(5382)}; invoke(t89402, NM(1062), SITE(58110), t89403, uint32_t(7)); }); })}; invoke(t89400, NM(231), SITE(58111), t89401, uint32_t(4)); }); });
(void)({ const Value t89404 = p_44008; ({ const Value t89405[] = {x_44013, y_44014, Value((num(r_44015) - 3.0)), TX(5339)}; invoke(t89404, NM(231), SITE(58112), t89405, uint32_t(4)); }); });
(void)({ const Value t89406 = p_44008; ({ const Value t89407[] = {x_44013, y_44014, Value((num(r_44015) - 4.0)), TX(5383), TX(5384)}; invoke(t89406, NM(683), SITE(58113), t89407, uint32_t(5)); }); });
}
}
(void)({ const Value t89408 = p_44008; ({ const Value t89409[] = {S37_44009, Value(57.0), made(SHAPE(1111), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({I2_44011, I2_44011, I2_44011}), TX(5385)})}; invoke(t89408, NM(2508), SITE(58114), t89409, uint32_t(3)); }); });
(void)({ const Value t89410 = p_44008; ({ const Value t89411[] = {S37_44009, get(S37_44009, NM(1097), SITE(58115)), get(S37_44009, NM(288), SITE(58116)), Value(54.5), Value(5.6), TX(5223)}; invoke(t89410, NM(901), SITE(58117), t89411, uint32_t(6)); }); });
(void)({ const Value t89412 = p_44008; ({ const Value t89413[] = {S37_44009, Value(39.0), Value(13.0), I2_44011, made(SHAPE(1112), {SANS3_43698, TX(5386)})}; invoke(t89412, NM(2509), SITE(58118), t89413, uint32_t(5)); }); });
(void)({ const Value t89414 = p_44008; ({ const Value t89415[] = {add(add(TX(5175), get(S37_44009, NM(2510), SITE(58119))), TX(2674)), Value(0.0), Value((-52.0)), Value(6.8), dim12_44012, made(SHAPE(1115), {Value(34.0)})}; invoke(t89414, NM(596), SITE(58120), t89415, uint32_t(6)); }); });
(void)({ Value t89416 = f6255(D9_44010, TOP13_43706, bodyOf3_43696); f6266(p_44008, 105.0, (-36.0), 42.0, t89416, made(SHAPE(1132), {I2_44011, Value((-128.0)), Value(128.0)}), figured_43714, LEAN0_43704, U2_43695); });
(void)({ const Value t89417 = p_44008; ({ const Value t89418[] = {get(U2_43695, NM(115), SITE(58121)), Value(105.0), Value((-21.0)), Value(7.0), dim12_44012, made(SHAPE(108), {Value(5.6)})}; invoke(t89417, NM(596), SITE(58122), t89418, uint32_t(6)); }); });
for (Walk t89419(listed({Value((-1.0)), Value(1.0)})); t89419.next();) { Value m3_44016 = t89419.now();
{ double i_44017 = 0.0;
for (; (i_44017 <= 4.0); (i_44017 = (i_44017 + 1.0))) {
{
Value a2_44018 = ({ const Value t89421[] = {Value((less(m3_44016, Value(0.0), 1) ? (40.0 + (i_44017 * 25.0)) : (320.0 - (i_44017 * 25.0))))}; call(clk2_43684, undefined, t89421, uint32_t(1)); }); double c2_44019 = std::cos(num(a2_44018)); double s2_44020 = std::sin(num(a2_44018));
(void)({ const Value t89422 = p_44008; ({ const Value t89423[] = {((less(m3_44016, Value(0.0), 1) ? (i_44017 == 0.0) : (i_44017 == 4.0)) ? TX(5385) : I2_44011), Value((truthy(Jmod(i_44017, 2.0)) ? 1.1 : 2.2)), Value(((-105.0) + (c2_44019 * 39.0))), Value(((-36.0) + (s2_44020 * 39.0))), Value(((-105.0) + (c2_44019 * 32.0))), Value(((-36.0) + (s2_44020 * 32.0)))}; invoke(t89422, NM(48), SITE(58123), t89423, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t89424 = p_44008; ({ const Value t89425[] = {TX(5131), Value((-117.0)), Value((-12.0)), Value(6.4), dim12_44012, made(SHAPE(1123), {Value(5.4), Value(22.0)})}; invoke(t89424, NM(596), SITE(58124), t89425, uint32_t(6)); }); });
(void)({ const Value t89426 = p_44008; ({ const Value t89427[] = {TX(5134), Value((-92.0)), Value((-12.0)), Value(6.4), dim12_44012, made(SHAPE(108), {Value(5.4)})}; invoke(t89426, NM(596), SITE(58125), t89427, uint32_t(6)); }); });
(void)({ const Value t89428 = p_44008; ({ const Value t89429[] = {row({-112.0, 46.0, -98.0, 33.0, 98.0, 33.0, 112.0, 46.0, 120.0, 98.0, -120.0, 98.0}), listed({Value(10.0), Value(12.0), Value(12.0), Value(10.0), Value(4.0), Value(4.0)}), TX(5285), TX(5387), Value(1.2)}; invoke(t89428, NM(278), SITE(58126), t89429, uint32_t(5)); }); });
for (Walk t89430(listed({listed({Value((-70.0)), TX(3837)}), listed({Value(0.0), TX(2)}), listed({Value(70.0), TX(5129)})})); t89430.next();) { const Value t89431 = listOf(t89430.now()); Value x_44021 = element(t89431, 0.0); Value n3_44022 = element(t89431, 1.0);
{
(void)({ const Value t89432 = p_44008; ({ const Value t89433[] = {x_44021, Value(67.0), Value(28.5), TX(5185)}; invoke(t89432, NM(231), SITE(58127), t89433, uint32_t(4)); }); });
(void)({ const Value t89434 = p_44008; ({ const Value t89435[] = {x_44021, Value(67.0), Value(26.5), Value((-60.0)), Value(60.0), made(SHAPE(1133), {Value((truthy(n3_44022) ? 4.0 : 0.0)), TX(2), TX(5278), Value(1.7), listed({TX(5383), TX(5384)}), (truthy(n3_44022) ? I2_44011 : TX(1443))})}; invoke(t89434, NM(1133), SITE(58128), t89435, uint32_t(6)); }); });
if (truthy(n3_44022)) {
(void)({ const Value t89436 = p_44008; ({ const Value t89437[] = {n3_44022, x_44021, Value(80.0), Value(6.8), dim12_44012, made(SHAPE(108), {Value(5.4)})}; invoke(t89436, NM(596), SITE(58129), t89437, uint32_t(6)); }); });
}
}
}
(void)({ const Value t89438 = p_44008; ({ const Value t89439[] = {Value((-19.0)), Value(58.0), Value(38.0), Value(19.0), Value(2.0), TX(5388), TX(5389), Value(0.8)}; invoke(t89438, NM(82), SITE(58130), t89439, uint32_t(8)); }); });
return undefined;
}
// function 1999
Value w6331(const Call& c) { (void)c;   const Value p_44206 = c.fn->held_()[0];  const Value t89944 = listOf(c[0]); Value c2_44217 = element(t89944, 0.0); Value on13_44218 = element(t89944, 1.0); Value i_44219 = c[1]; 
return ({ const Value t89945 = p_44206; ({ const Value t89946[] = {Value((38.0 + (num(i_44219) * 17.0))), Value(64.0), Value(12.0), Value(7.0), Value(1.4), (truthy(on13_44218) ? c2_44217 : TX(5347))}; invoke(t89945, NM(82), SITE(58433), t89946, uint32_t(6)); }); });
}
// back 2524
Value w6373(const Call& c) { (void)c;   const Value clk2_43684 = c.fn->held_()[0]; const Value SANS3_43698 = c.fn->held_()[1]; const Value U2_43695 = c.fn->held_()[2];  Value p_44542 = c[0]; Value S37_44543 = c[1]; Value D9_44544 = c[2]; 
Value W8_44545 = TX(5626);
(void)({ const Value t90736 = p_44542; ({ const Value t90737[] = {Value((-172.0)), Value((-99.0)), Value(344.0), Value(198.0), Value(5.0), ({ const Value t90738 = p_44542; ({ const Value t90739[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5627), TX(5624), TX(5182)}; invoke(t90738, NM(1062), SITE(58893), t90739, uint32_t(7)); }); }), TX(5628), Value(1.2)}; invoke(t90736, NM(82), SITE(58894), t90737, uint32_t(8)); }); });
(void)({ const Value t90740 = p_44542; ({ const Value t90741[] = {Value((-171.0)), Value(80.0), Value(342.0), Value(18.0), Value(2.0), ({ const Value t90742 = p_44542; ({ const Value t90743[] = {Value(0.0), Value(80.0), Value(0.0), Value(98.0), TX(5629), TX(5630), TX(5631)}; invoke(t90742, NM(1062), SITE(58895), t90743, uint32_t(7)); }); }), TX(5632), Value(0.6)}; invoke(t90740, NM(82), SITE(58896), t90741, uint32_t(8)); }); });
{ double x_44551 = (-160.0);
for (; (x_44551 < 170.0); (void)(x_44551 = (x_44551 + 20.0))) {
{
(void)({ const Value t90745 = p_44542; ({ const Value t90746[] = {Value(x_44551), Value(89.0), Value(2.2), TX(4107)}; invoke(t90745, NM(231), SITE(58897), t90746, uint32_t(4)); }); });
(void)({ const Value t90747 = p_44542; ({ const Value t90748[] = {Value((x_44551 - 0.5)), Value(88.4), Value(1.1), TX(1631)}; invoke(t90747, NM(231), SITE(58898), t90748, uint32_t(4)); }); });
}
} }
for (Walk t90749(listed({listed({Value((-163.0)), Value((-90.0))}), listed({Value(163.0), Value((-90.0))}), listed({Value((-163.0)), Value(70.0)}), listed({Value(163.0), Value(70.0)})})); t90749.next();) { const Value t90750 = listOf(t90749.now()); Value a2_44552 = element(t90750, 0.0); Value b_44553 = element(t90750, 1.0);
(void)({ const Value t90751 = p_44542; ({ const Value t90752[] = {a2_44552, b_44553, Value(3.8), Value((num(a2_44552) - num(b_44553)))}; invoke(t90751, NM(2523), SITE(58899), t90752, uint32_t(4)); }); });
}
(void)({ const Value t90753 = p_44542; ({ const Value t90754[] = {Value((-66.0)), Value((-2.0)), Value(95.0), ({ const Value t90755 = p_44542; ({ const Value t90756[] = {Value(0.0), Value((-97.0)), Value(0.0), Value(93.0), TX(5633), TX(1546)}; invoke(t90755, NM(1062), SITE(58900), t90756, uint32_t(6)); }); })}; invoke(t90753, NM(231), SITE(58901), t90754, uint32_t(4)); }); });
(void)({ const Value t90757 = p_44542; ({ const Value t90758[] = {Value((-66.0)), Value((-2.0)), Value(91.5), TX(5192)}; invoke(t90757, NM(231), SITE(58902), t90758, uint32_t(4)); }); });
(void)({ const Value t90759 = p_44542; ({ const Value t90760[] = {Value((-66.0)), Value((-2.0)), Value(88.5), TX(5634), TX(5489)}; invoke(t90759, NM(683), SITE(58903), t90760, uint32_t(5)); }); });
(void)({ const Value t90761 = p_44542; ({ const Value t90762[] = {S37_44543, get(S37_44543, NM(1097), SITE(58904)), get(S37_44543, NM(288), SITE(58905)), Value(84.0), Value(5.0), TX(5603)}; invoke(t90761, NM(901), SITE(58906), t90762, uint32_t(6)); }); });
(void)({ const Value t90763 = p_44542; ({ const Value t90764[] = {S37_44543, Value(84.0), made(SHAPE(1138), {listed({Value(15.0), Value(9.0), Value(5.0)}), listed({Value(3.6), Value(2.0), Value(1.0)}), listed({W8_44545, W8_44545, TX(5635)}), Value(5.0), TX(5435)})}; invoke(t90763, NM(2508), SITE(58907), t90764, uint32_t(3)); }); });
(void)({ const Value t90765 = p_44542; ({ const Value t90766[] = {S37_44543, Value(57.0), Value(17.0), W8_44545, made(SHAPE(1112), {made(SHAPE(1085), {Value(0.54), Value(0.15), Value(1.0)}), TX(5532)})}; invoke(t90765, NM(2509), SITE(58908), t90766, uint32_t(5)); }); });
(void)({ const Value t90767 = p_44542; ({ const Value t90768[] = {add(TX(5224), get(S37_44543, NM(2510), SITE(58909))), Value((-66.0)), Value(34.0), Value(7.0), TX(5635), made(SHAPE(1115), {Value(54.0)})}; invoke(t90767, NM(596), SITE(58910), t90768, uint32_t(6)); }); });
(void)({ const Value t90769 = p_44542; ({ const Value t90770[] = {Value(98.0), Value((-22.0)), Value(56.0), ({ const Value t90771 = p_44542; ({ const Value t90772[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(34.0), TX(5633), TX(1546)}; invoke(t90771, NM(1062), SITE(58911), t90772, uint32_t(6)); }); })}; invoke(t90769, NM(231), SITE(58912), t90770, uint32_t(4)); }); });
(void)({ const Value t90773 = p_44542; ({ const Value t90774[] = {Value(98.0), Value((-22.0)), Value(53.4), TX(5192)}; invoke(t90773, NM(231), SITE(58913), t90774, uint32_t(4)); }); });
(void)({ const Value t90775 = p_44542; ({ const Value t90776[] = {Value(98.0), Value((-22.0)), Value(51.4), TX(5634), TX(5489)}; invoke(t90775, NM(683), SITE(58914), t90776, uint32_t(5)); }); });
{ double k_44554 = 0.0;
for (; (k_44554 <= 20.0); (k_44554 = (k_44554 + 1.0))) {
{
Value w_44555 = ({ const Value t90778[] = {Value(((-120.0) + (12.0 * k_44554)))}; call(clk2_43684, undefined, t90778, uint32_t(1)); }); double c2_44556 = std::cos(num(w_44555)); double s2_44557 = std::sin(num(w_44555)); bool b_44558 = (Jmod(k_44554, 5.0) == 0.0);
(void)({ const Value t90779 = p_44542; ({ const Value t90780[] = {((k_44554 > 12.0) ? TX(5603) : W8_44545), Value((b_44558 ? 2.8 : 1.2)), Value((98.0 + (c2_44556 * 48.0))), Value(((-22.0) + (s2_44557 * 48.0))), Value((98.0 + (c2_44556 * (b_44558 ? 39.0 : 43.0)))), Value(((-22.0) + (s2_44557 * (b_44558 ? 39.0 : 43.0))))}; invoke(t90779, NM(48), SITE(58915), t90780, uint32_t(6)); }); });
if ((Jmod(k_44554, 10.0) == 0.0)) {
(void)({ const Value t90781 = p_44542; ({ const Value t90782[] = {Value(toStr(Value((k_44554 / 10.0)))), Value((98.0 + (c2_44556 * 26.0))), Value(((-22.0) + (s2_44557 * 26.0))), Value(13.0), W8_44545, ({ Obj* t90783 = object(2); copyInto(t90783, SANS3_43698); t90783->put(NM(2462), Value(20.0)); Value{t90783}; })}; invoke(t90781, NM(2507), SITE(58916), t90782, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t90784 = p_44542; ({ const Value t90785[] = {TX(3035), Value(98.0), Value(6.0), Value(7.0), TX(5635)}; invoke(t90784, NM(596), SITE(58917), t90785, uint32_t(5)); }); });
(void)f6374(TX(5636), 7.0, (-86.0), 54.0, p_44542);
(void)f6374(TX(5131), 124.0, (-86.0), 30.0, p_44542);
(void)({ const Value t90786 = p_44542; ({ const Value t90787[] = {Value(40.0), Value(40.0), Value(84.0), Value(32.0), Value(3.0), TX(5637), TX(5638), Value(1.4)}; invoke(t90786, NM(82), SITE(58918), t90787, uint32_t(8)); }); });
(void)({ const Value t90788 = p_44542; ({ const Value t90789[] = {Value(130.0), Value(40.0), Value(28.0), Value(32.0), Value(3.0), TX(5637), TX(5638), Value(1.4)}; invoke(t90788, NM(82), SITE(58919), t90789, uint32_t(8)); }); });
(void)({ const Value t90790 = p_44542; ({ const Value t90791[] = {get(U2_43695, NM(115), SITE(58920)), Value(113.0), Value(66.0), Value(6.0), TX(5639), made(SHAPE(1123), {Value(5.0), Value(18.0)})}; invoke(t90790, NM(596), SITE(58921), t90791, uint32_t(6)); }); });
return undefined;
}
// clamp2 3797
Value w6444(const Call& c) { (void)c;     Value x_44998 = c[0]; Value t91811 = c[1]; if (t91811.undef()) t91811 = Value(0.0); Value a2_44999 = t91811; Value t91812 = c[2]; if (t91812.undef()) t91812 = Value(1.0); Value b_45000 = t91812; 
return (less(x_44998, a2_44999, 0) ? a2_44999 : (less(x_44998, b_45000, 1) ? b_45000 : x_44998));
}
// two6 4392
Value w6508(const Call& c) { Globals& G = *now_; (void)c;     Value n3_45445 = c[0]; 
return ({ const Value t92561 = ({ const Value t92559 = Value(Jround(num(({ const Value t92558[] = {n3_45445, Value(0.0), Value(255.0)}; call(G.clamp2_96, undefined, t92558, uint32_t(3)); })))); ({ const Value t92560[] = {Value(16.0)}; invoke(t92559, NM(986), SITE(60016), t92560, uint32_t(1)); }); }); ({ const Value t92562[] = {Value(2.0), TX(10)}; invoke(t92561, NM(987), SITE(60017), t92562, uint32_t(2)); }); });
}
// back 4857
Value w6567(const Call& c) { Globals& G = *now_; (void)c;     Value p_45685 = c[0]; Value S37_45686 = c[1]; Value D9_45687 = c[2]; 
Value x_45688 = get(p_45685, NM(7), SITE(60460));
(void)({ const Value t93253 = p_45685; ({ const Value t93254[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(12.0), TX(1710), TX(5488), Value(1.4)}; invoke(t93253, NM(82), SITE(60461), t93254, uint32_t(8)); }); });
(void)({ const Value t93255 = p_45685; ({ const Value t93256[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), TX(5908)}; invoke(t93255, NM(2519), SITE(60462), t93256, uint32_t(5)); }); });
for (Walk t93257(listed({listed({Value((-122.0)), Value((-90.0))}), listed({Value(122.0), Value((-90.0))}), listed({Value((-122.0)), Value(90.0)}), listed({Value(122.0), Value(90.0)})})); t93257.next();) { const Value t93258 = listOf(t93257.now()); Value a2_45689 = element(t93258, 0.0); Value b_45690 = element(t93258, 1.0);
(void)({ const Value t93259 = p_45685; ({ const Value t93260[] = {a2_45689, b_45690, Value(4.6), Value((num(a2_45689) * num(b_45690)))}; invoke(t93259, NM(2523), SITE(60463), t93260, uint32_t(4)); }); });
}
for (Walk t93261(listed({listed({Value((-101.0)), Value((-48.0)), TX(5909), Value(1.0)}), listed({Value((-101.0)), Value(24.0), TX(5127), Value(1.0)}), listed({Value(101.0), Value((-48.0)), ({ const Value t93263[] = {D9_45687}; call(G.two_120, undefined, t93263, uint32_t(1)); }), Value(0.0)}), listed({Value(101.0), Value(24.0), TX(5135), Value(0.0)})})); t93261.next();) { const Value t93262 = listOf(t93261.now()); Value px3_45691 = element(t93262, 0.0); Value py2_45692 = element(t93262, 1.0); Value name_45693 = element(t93262, 2.0); Value yel_45694 = element(t93262, 3.0);
{
(void)({ const Value t93264 = p_45685; ({ const Value t93265[] = {px3_45691, py2_45692, Value(26.0), TX(5366)}; invoke(t93264, NM(231), SITE(60464), t93265, uint32_t(4)); }); });
(void)({ const Value t93266 = p_45685; ({ const Value t93267[] = {px3_45691, py2_45692, Value(25.4), Value(1.4), TX(5910)}; invoke(t93266, NM(47), SITE(60465), t93267, uint32_t(5)); }); });
(void)({ const Value t93268 = p_45685; ({ const Value t93269[] = {px3_45691, py2_45692, Value(23.4), TX(5911)}; invoke(t93268, NM(231), SITE(60466), t93269, uint32_t(4)); }); });
if (truthy(yel_45694)) {
{
(void)({ const Value t93270 = TX(5912); set(x_45688, NM(25), t93270, SITE(60467)); t93270; });
(void)({ const Value t93271 = x_45688; invoke(t93271, NM(159), SITE(60468), nullptr, uint32_t(0)); });
(void)({ const Value t93272 = x_45688; ({ const Value t93273[] = {px3_45691, py2_45692, Value(23.4), ({ const Value t93274[] = {Value(118.0)}; call(G.clk_97, undefined, t93274, uint32_t(1)); }), ({ const Value t93275[] = {Value(242.0)}; call(G.clk_97, undefined, t93275, uint32_t(1)); })}; invoke(t93272, NM(175), SITE(60469), t93273, uint32_t(5)); }); });
(void)({ const Value t93276 = x_45688; invoke(t93276, NM(161), SITE(60470), nullptr, uint32_t(0)); });
}
}
{ double i_45695 = 0.0;
for (; (i_45695 <= 6.0); (i_45695 = (i_45695 + 1.0))) {
{
Value a2_45696 = ({ const Value t93278[] = {Value(((-116.0) + (i_45695 * 38.7)))}; call(G.clk_97, undefined, t93278, uint32_t(1)); }); double c2_45697 = std::cos(num(a2_45696)); double s2_45698 = std::sin(num(a2_45696));
(void)({ const Value t93279 = p_45685; ({ const Value t93280[] = {TX(5187), Value((truthy(Jmod(i_45695, 2.0)) ? 1.2 : 2.2)), add(px3_45691, Value((c2_45697 * 22.0))), add(py2_45692, Value((s2_45698 * 22.0))), add(px3_45691, Value((c2_45697 * 16.5))), add(py2_45692, Value((s2_45698 * 16.5)))}; invoke(t93279, NM(48), SITE(60471), t93280, uint32_t(6)); }); });
}
} }
(void)({ const Value t93281 = p_45685; ({ const Value t93282[] = {name_45693, px3_45691, add(py2_45692, Value(15.5)), Value(7.0), (truthy(yel_45694) ? TX(537) : TX(5913)), made(SHAPE(1162), {Value(5.4), Value(600.0), Value(27.0)})}; invoke(t93281, NM(596), SITE(60472), t93282, uint32_t(6)); }); });
}
}
(void)({ const Value t93283 = p_45685; ({ const Value t93284[] = {Value(0.0), Value((-8.0)), Value(86.0), TX(4548)}; invoke(t93283, NM(231), SITE(60473), t93284, uint32_t(4)); }); });
(void)({ const Value t93285 = p_45685; ({ const Value t93286[] = {Value(0.0), Value((-8.0)), Value(85.0), Value(1.6), TX(5914)}; invoke(t93285, NM(47), SITE(60474), t93286, uint32_t(5)); }); });
(void)({ const Value t93287 = p_45685; ({ const Value t93288[] = {Value(0.0), Value((-8.0)), Value(81.0), TX(5915), TX(5916)}; invoke(t93287, NM(683), SITE(60475), t93288, uint32_t(5)); }); });
(void)({ const Value t93289 = p_45685; ({ const Value t93290[] = {S37_45686, Value(78.0), made(SHAPE(1111), {listed({Value(11.0), Value(7.0), Value(5.0)}), listed({Value(3.4), Value(1.8), Value(1.1)}), listed({TX(5321), TX(5321), TX(5917)}), TX(5918)})}; invoke(t93289, NM(2508), SITE(60476), t93290, uint32_t(3)); }); });
(void)({ const Value t93291 = p_45685; ({ const Value t93292[] = {S37_45686, get(S37_45686, NM(1097), SITE(60477)), get(S37_45686, NM(288), SITE(60478)), Value(79.4), Value(3.4), TX(5918)}; invoke(t93291, NM(901), SITE(60479), t93292, uint32_t(6)); }); });
(void)({ const Value t93293 = p_45685; ({ const Value t93294[] = {S37_45686, Value(56.0), Value(14.5), TX(5321), made(SHAPE(1112), {G.WERKS_125, TX(5918)})}; invoke(t93293, NM(2509), SITE(60480), t93294, uint32_t(5)); }); });
(void)({ const Value t93295 = p_45685; ({ const Value t93296[] = {add(add(TX(5175), get(S37_45686, NM(2510), SITE(60481))), TX(5919)), Value(0.0), Value(21.0), Value(7.6), TX(5542), made(SHAPE(1155), {TX(5618), Value(700.0), Value(60.0)})}; invoke(t93295, NM(37), SITE(60482), t93296, uint32_t(6)); }); });
(void)({ const Value t93297 = p_45685; ({ const Value t93298[] = {Value((-43.0)), Value(74.0), Value(86.0), Value(21.0), Value(3.0), TX(5920), TX(5921), Value(1.4)}; invoke(t93297, NM(269), SITE(60483), t93298, uint32_t(8)); }); });
return undefined;
}
// on 7287
Value w6802(const Call& c) { Globals& G = *now_; (void)c;     Value p_46832 = c[0]; Value v_46833 = c[1]; 
Value I2_46834 = TX(6382);
(void)({ const Value t96459 = p_46832; ({ const Value t96460[] = {TX(204), Value((-7.2)), Value(0.0), Value(1.9), I2_46834}; invoke(t96459, NM(1502), SITE(62856), t96460, uint32_t(5)); }); });
(void)({ const Value t96461[] = {p_46832, Value((-5.8)), Value((-0.5)), Value(5.0), Value(1.0), get(v_46833, NM(441), SITE(62857)), I2_46834, TX(6383)}; call(G.bar_174, undefined, t96461, uint32_t(8)); });
(void)({ const Value t96462 = p_46832; ({ const Value t96463[] = {TX(5615), Value(1.2), Value(0.0), Value(1.9), I2_46834}; invoke(t96462, NM(1502), SITE(62858), t96463, uint32_t(5)); }); });
(void)({ const Value t96464[] = {p_46832, Value(2.6), Value((-0.5)), Value(5.0), Value(1.0), Value(((num(get(v_46833, NM(1471), SITE(62859))) - 40.0) / 90.0)), (less(get(v_46833, NM(1471), SITE(62860)), Value(116.0), 1) ? TX(6384) : I2_46834), TX(6383)}; call(G.bar_174, undefined, t96464, uint32_t(8)); });
return undefined;
}
// norm 7391
Value w6804(const Call& c) { Globals& G = *now_; (void)c;     Value i_46844 = c[0]; 
Value P14_46845 = element(G.PANELS_180, i_46844);
if (!truthy(P14_46845)) {
return Value(array());
}
const Value t96503 = P14_46845; needObject(t96503); Value list5_46846 = get(t96503, NM(74), SITE(62889)); Value look7_46847 = restOf(t96503, {NM(74)});
return ({ const Value t96504 = list5_46846; ({ const Value t96505[] = {Value(function(w6805, "", 1, {look7_46847}, 2))}; invoke(t96504, NM(16), SITE(62890), t96505, uint32_t(1)); }); });
}
// ink 7551
Value f6846(Value day17_46974, Value night11_46975, Value a2_46976, Value tone3_46959, Value glow3_46960) { Globals& G = *now_; 
return ({ const Value t96850[] = {f6844(day17_46974, night11_46975, tone3_46959, glow3_46960), a2_46976}; call(G.css_153, undefined, t96850, uint32_t(2)); });
}
Value w6846(const Call& c) { (void)c; const Value tone3_46959 = c.fn->held_()[0]; const Value glow3_46960 = c.fn->held_()[1]; return Value(f6846(c[0], c[1], c[2], tone3_46959, glow3_46960)); }
// w 7700
double f6863(Value q2_47075, Value r_47048, Value kc_47051) { 
return ({ double t97094 = (num(r_47048) * num(q2_47075)); Jmax(t97094, (0.75 / num(kc_47051))); });
}
// homeAt 9214
Value w7022(const Call& c) { (void)c;     Value K_47911 = c[0]; Value X_47912 = c[1]; Value t98971 = c[2]; if (t98971.undef()) t98971 = X_47912; Value X2_47913 = t98971; 
return ({ const Value t98972 = get(K_47911, NM(197), SITE(65142)); ({ const Value t98973[] = {Value(function(w7023, "", 1, {K_47911, X_47912, X2_47913}, 2))}; invoke(t98972, NM(355), SITE(65143), t98973, uint32_t(1)); }); });
}
// frac 9500
Value w7034(const Call& c) { (void)c;     Value x_47944 = c[0]; 
return Value((num(x_47944) - std::floor(num(x_47944))));
}
// grown 10213
Value w7075(const Call& c) { Globals& G = *now_; (void)c;     Value c2_48100 = c[0]; Value x_48101 = c[1]; Value y_48102 = c[2]; Value T4_48103 = c[3]; Value l_48104 = c[4]; 
if (!truthy(G.plant_386)) {
return undefined;
}
double w_48105 = 0.12;
for (Walk t99240(l_48104); t99240.next();) { Value p_48106 = t99240.now();
{
double e_48107 = std::fabs(num(element(p_48106, 0.0)));
if ((e_48107 > w_48105)) {
(void)(w_48105 = e_48107);
}
}
}
(void)({ const Value t99241[] = {c2_48100, Value((num(x_48101) - (w_48105 * num(T4_48103)))), Value((num(y_48102) - num(T4_48103))), add(x_48101, Value((w_48105 * num(T4_48103)))), add(y_48102, Value((0.02 * num(T4_48103))))}; call(G.plant_386, undefined, t99241, uint32_t(5)); });
return undefined;
}
// wide 11199
Value w7115(const Call& c) { (void)c;     Value b_48231 = c[0]; 
return (equal(get(b_48231, NM(56), SITE(65442)), TX(2085)) ? Value((num(get(b_48231, NM(345), SITE(65439))) * 1.6)) : ({ Value t99407 = get(b_48231, NM(345), SITE(65440)); add(t99407, Value(Jmax((num(get(b_48231, NM(345), SITE(65441))) * 0.6), 620.0))); }));
}
// draw 12332
Value w7211(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48821 = c[0]; Value r_48822 = c[1]; Value s2_48823 = c[2]; 
(void)({ const Value t100807 = P14_48821; ({ const Value t100808[] = {Value(9.0), Value((-2.0)), Value(38.0), Value(15.0), G.RED3_480}; invoke(t100807, NM(82), SITE(66425), t100808, uint32_t(5)); }); });
(void)({ const Value t100809 = P14_48821; ({ const Value t100810[] = {listed({listed({Value(8.6), Value(12.7)}), listed({Value(10.0), Value(25.0)}), listed({Value(46.0), Value(25.0)}), listed({Value(48.0), Value(12.7)})}), ({ const Value t100811 = P14_48821; ({ const Value t100812[] = {G.SLATE2_485}; invoke(t100811, NM(249), SITE(66426), t100812, uint32_t(1)); }); })}; invoke(t100809, NM(245), SITE(66427), t100810, uint32_t(2)); }); });
{ double e_48824 = 0.0;
for (; (e_48824 < 3.0); (e_48824 = (e_48824 + 1.0))) {
{
double a2_48825 = (13.0 + (e_48824 * 11.0));
(void)({ const Value t100814 = P14_48821; ({ const Value t100815[] = {listed({listed({Value(a2_48825), Value((-2.0))}), listed({Value(a2_48825), Value(13.0)}), listed({Value((a2_48825 + 4.6)), Value(21.5)}), listed({Value((a2_48825 + 9.2)), Value(13.0)}), listed({Value((a2_48825 + 9.2)), Value((-2.0))})}), G.RED3_480}; invoke(t100814, NM(245), SITE(66428), t100815, uint32_t(2)); }); });
(void)({ const Value t100816 = P14_48821; ({ const Value t100817[] = {listed({listed({listed({Value(a2_48825), Value(13.0)}), listed({Value((a2_48825 + 4.6)), Value(21.5)}), listed({Value((a2_48825 + 9.2)), Value(13.0)})})}), listed({Value(206.0), Value(190.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P14_48821, NM(235), SITE(66429))))))}; invoke(t100816, NM(246), SITE(66430), t100817, uint32_t(3)); }); });
(void)({ const Value t100818[] = {P14_48821, listed({listed({Value((a2_48825 + 2.4)), Value(3.0), Value(4.4), Value(11.0)})}), G.DARK2_495}; call(G.gothic_494, undefined, t100818, uint32_t(3)); });
(void)({ const Value t100819[] = {P14_48821, Value((a2_48825 + 2.8)), Value(4.0), Value(2.0), Value(2.0), Value(1.6), Value(7.0), add(s2_48823, Value(e_48824)), Value(0.3)}; call(G.win_489, undefined, t100819, uint32_t(9)); });
}
} }
(void)({ const Value t100820 = P14_48821; ({ const Value t100821[] = {Value(0.0), Value((-2.0)), Value(10.0), Value(38.0), G.RED3_480}; invoke(t100820, NM(82), SITE(66431), t100821, uint32_t(5)); }); });
for (Walk t100822(listed({Value(12.0), Value(24.0), Value(35.0)})); t100822.next();) { Value b_48826 = t100822.now();
(void)({ const Value t100823 = P14_48821; ({ const Value t100824[] = {listed({listed({listed({Value(0.0), b_48826}), listed({Value(10.0), b_48826})})}), listed({Value(206.0), Value(190.0), Value(168.0)}), Value(Jmax(1.0, (0.4 * num(get(P14_48821, NM(235), SITE(66432))))))}; invoke(t100823, NM(246), SITE(66433), t100824, uint32_t(3)); }); });
}
(void)({ const Value t100825[] = {P14_48821, listed({listed({Value(2.0), Value(25.4), Value(2.4), Value(8.0)}), listed({Value(5.6), Value(25.4), Value(2.4), Value(8.0)}), listed({Value(3.2), Value(0.0), Value(3.6), Value(5.4)})}), G.DARK2_495}; call(G.gothic_494, undefined, t100825, uint32_t(3)); });
(void)({ const Value t100826[] = {P14_48821, Value(5.0), Value(19.0), Value(1.8)}; call(G.clock_491, undefined, t100826, uint32_t(4)); });
(void)({ const Value t100827 = P14_48821; ({ const Value t100828[] = {listed({listed({Value(0.6), Value(35.7)}), listed({Value(5.0), Value(63.0)}), listed({Value(9.4), Value(35.7)})}), ({ const Value t100829 = P14_48821; ({ const Value t100830[] = {G.COPPER_484}; invoke(t100829, NM(249), SITE(66434), t100830, uint32_t(1)); }); })}; invoke(t100827, NM(245), SITE(66435), t100828, uint32_t(2)); }); });
for (Walk t100831(listed({Value((-0.4)), Value(8.2)})); t100831.next();) { Value a2_48827 = t100831.now();
{
(void)({ const Value t100832 = P14_48821; ({ const Value t100833[] = {a2_48827, Value(33.0), Value(2.2), Value(5.0), G.RED3_480}; invoke(t100832, NM(82), SITE(66436), t100833, uint32_t(5)); }); });
(void)({ const Value t100834[] = {P14_48821, a2_48827, Value(38.0), Value(2.2), Value(6.4), G.COPPER_484, Value(0.2)}; call(G.tri_488, undefined, t100834, uint32_t(7)); });
}
}
(void)({ const Value t100835[] = {P14_48821, Value(5.0), Value(63.0)}; call(G.cross_490, undefined, t100835, uint32_t(3)); });
return undefined;
}
// h4 12760
Value f7243(double q3_48984, Value T4_48974, Box* e_48979) { Globals& G = *now_; 
return ({ const Value t101267[] = {get(T4_48974, NM(236), SITE(66678)), e_48979->v, Value((q3_48984 + 80.0))}; call(G.hash_224, undefined, t101267, uint32_t(3)); });
}
// at14 12975
Value f7274(Value x_49171, double y_49172, Value u_49173) { 
return listed({Value((num(x_49171) * (1.0 - num(u_49173)))), Value((3.1 + ((y_49172 - 3.1) * (1.0 - num(u_49173)))))});
}
// way3 13681
Value f7318(double u2_49463, Value a0_49440, Value a1_49441, Value a2_49442) { 
return ((u2_49463 < 0.52) ? f7317(a0_49440, a1_49441, (u2_49463 / 0.52), 9.0) : f7317(a1_49441, a2_49442, ((u2_49463 - 0.52) / 0.48), 6.0));
}
// hill2 13889
Value f7340(double d_49608, Value c2_49598, Value X_49602, double w_49604, Value m3_49601, Value y_49603, double h4_49605, double top2_49606, Value i_49596, Value K_49595, Value L3_49600, Value T4_49597, Value css12_49599) { Globals& G = *now_; 
(void)({ const Value t102835 = c2_49598; invoke(t102835, NM(159), SITE(67755), nullptr, uint32_t(0)); });
(void)({ const Value t102836 = c2_49598; ({ const Value t102837[] = {add(X_49602, Value((((d_49608 * w_49604) * 0.55) * num(m3_49601)))), add(y_49603, Value((8.0 * num(m3_49601))))}; invoke(t102836, NM(166), SITE(67756), t102837, uint32_t(2)); }); });
(void)({ const Value t102838 = c2_49598; ({ const Value t102839[] = {add(X_49602, Value((((d_49608 * w_49604) * 0.8) * num(m3_49601)))), Value((num(y_49603) - ((h4_49605 * 0.5) * num(m3_49601))))}; invoke(t102838, NM(165), SITE(67757), t102839, uint32_t(2)); }); });
(void)({ const Value t102840 = c2_49598; ({ const Value t102841[] = {add(X_49602, Value((((d_49608 * w_49604) * 0.97) * num(m3_49601)))), Value((top2_49606 - (3.0 * num(m3_49601))))}; invoke(t102840, NM(165), SITE(67758), t102841, uint32_t(2)); }); });
{ double e_49611 = 1.0;
for (; (e_49611 <= 6.0); (e_49611 = (e_49611 + 1.0))) {
(void)({ const Value t102843 = c2_49598; ({ const Value t102844[] = {add(X_49602, Value(((d_49608 * (w_49604 + (e_49611 * 34.0))) * num(m3_49601)))), Value((top2_49606 - (({ double t102848 = ({ double t102846 = (10.0 + (26.0 * std::sin((e_49611 * 0.52)))); (t102846 - (({ double t102845 = e_49611; (t102845 * e_49611); }) * 1.6)); }); (t102848 + (9.0 * num(({ const Value t102847[] = {add(get(i_49596, NM(106), SITE(67759)), Value(d_49608)), Value(5.0), Value((e_49611 * 1.3))}; call(G.noise_225, undefined, t102847, uint32_t(3)); })))); }) * num(m3_49601))))}; invoke(t102843, NM(165), SITE(67760), t102844, uint32_t(2)); }); });
} }
Value g_49609 = ({ const Value t102849 = c2_49598; ({ const Value t102850[] = {Value(0.0), Value(top2_49606), Value(0.0), add(y_49603, Value((8.0 * num(m3_49601))))}; invoke(t102849, NM(265), SITE(67761), t102850, uint32_t(4)); }); }); Value far7_49610 = ({ const Value t102851 = K_49595; ({ const Value t102852[] = {get(K_49595, NM(364), SITE(67762)), get(L3_49600, NM(274), SITE(67763)), get(T4_49597, NM(365), SITE(67764))}; invoke(t102851, NM(234), SITE(67765), t102852, uint32_t(3)); }); });
(void)({ const Value t102853 = g_49609; ({ const Value t102854[] = {Value(0.0), ({ const Value t102855[] = {K_49595, get(i_49596, NM(108), SITE(67766)), listed({Value(70.0), Value(92.0), Value(62.0)})}; call(G.land__551, undefined, t102855, uint32_t(3)); })}; invoke(t102853, NM(43), SITE(67767), t102854, uint32_t(2)); }); });
(void)({ const Value t102856 = g_49609; ({ const Value t102857[] = {Value(0.72), ({ const Value t102858[] = {K_49595, get(i_49596, NM(108), SITE(67768)), listed({Value(70.0), Value(92.0), Value(62.0)})}; call(G.land__551, undefined, t102858, uint32_t(3)); })}; invoke(t102856, NM(43), SITE(67769), t102857, uint32_t(2)); }); });
(void)({ const Value t102859 = g_49609; ({ const Value t102860[] = {Value(1.0), ({ const Value t102861[] = {far7_49610}; call(css12_49599, undefined, t102861, uint32_t(1)); })}; invoke(t102859, NM(43), SITE(67770), t102860, uint32_t(2)); }); });
(void)({ const Value t102862 = get(T4_49597, NM(48), SITE(67771)); set(c2_49598, NM(158), t102862, SITE(67772)); t102862; });
(void)({ const double t102863 = 0.8; set(c2_49598, NM(162), Value(t102863), SITE(67773)); t102863; });
(void)({ const Value t102864 = c2_49598; invoke(t102864, NM(163), SITE(67774), nullptr, uint32_t(0)); });
(void)({ const Value t102865 = c2_49598; ({ const Value t102866[] = {add(X_49602, Value(((d_49608 * (w_49604 + 260.0)) * num(m3_49601)))), add(y_49603, Value((8.0 * num(m3_49601))))}; invoke(t102865, NM(165), SITE(67775), t102866, uint32_t(2)); }); });
(void)({ const Value t102867 = c2_49598; invoke(t102867, NM(164), SITE(67776), nullptr, uint32_t(0)); });
(void)({ const Value t102868 = g_49609; set(c2_49598, NM(25), t102868, SITE(67777)); t102868; });
(void)({ const Value t102869 = c2_49598; invoke(t102869, NM(161), SITE(67778), nullptr, uint32_t(0)); });
return undefined;
}
// settlement 15324
Value w7411(const Call& c) { Globals& G = *now_; (void)c;     Value K_50160 = c[0]; Value i_50161 = c[1]; Value T4_50162 = c[2]; 
double n3_50163 = (4.0 + double(i32((num(({ const Value t104680 = T4_50162; ({ const Value t104681[] = {Value(1.0)}; invoke(t104680, NM(126), SITE(69136), t104681, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_50164 = double(i32((num(({ const Value t104682 = T4_50162; ({ const Value t104683[] = {Value(2.0)}; invoke(t104682, NM(126), SITE(69137), t104683, uint32_t(1)); }); })) * 3.0)) | i32(0.0));
{ double e_50165 = 0.0;
for (; (e_50165 < n3_50163); (e_50165 = (e_50165 + 1.0))) {
{
Value P14_50166 = f126(K_50160, T4_50162, made(SHAPE(1268), {Value(((e_50165 - (n3_50163 / 2.0)) * 16.5)), Value(1.0)})); Value s2_50167 = ({ Value t104685 = get(i_50161, NM(106), SITE(69138)); add(t104685, Value((e_50165 * 7.0))); }); Value wall4_50168 = element(listed({listed({Value(150.0), Value(82.0), Value(62.0)}), listed({Value(142.0), Value(94.0), Value(76.0)}), listed({Value(206.0), Value(198.0), Value(180.0)})}), k_50164);
(void)({ const Value t104686 = P14_50166; ({ const Value t104687[] = {Value(0.0), Value((-0.3)), Value(13.4), Value(5.6), Value(4.2), wall4_50168, G.TILE_396, Value(1.6)}; invoke(t104686, NM(151), SITE(69139), t104687, uint32_t(8)); }); });
(void)({ const Value t104688 = P14_50166; ({ const Value t104689[] = {listed({listed({Value(4.0), Value(5.0)}), listed({Value(4.0), Value(7.6)}), listed({Value(6.7), Value(10.0)}), listed({Value(9.4), Value(7.6)}), listed({Value(9.4), Value(5.0)})}), (truthy(k_50164) ? listed({Value(208.0), Value(200.0), Value(184.0)}) : wall4_50168)}; invoke(t104688, NM(245), SITE(69140), t104689, uint32_t(2)); }); });
(void)({ const Value t104690 = P14_50166; ({ const Value t104691[] = {Value(1.3), Value(1.0), Value(5.0), Value(1.0), Value(2.4), Value(0.0), Value(1.1), Value(1.4), s2_50167, made(SHAPE(30), {listed({Value(222.0), Value(220.0), Value(210.0)})})}; invoke(t104690, NM(254), SITE(69141), t104691, uint32_t(10)); }); });
(void)({ const Value t104692 = P14_50166; ({ const Value t104693[] = {Value(5.2), Value(6.0), Value(2.0), Value(1.0), Value(1.9), Value(0.0), Value(1.0), Value(1.2), add(s2_50167, Value(1.0))}; invoke(t104692, NM(254), SITE(69142), t104693, uint32_t(9)); }); });
(void)({ const Value t104694 = P14_50166; ({ const Value t104695[] = {Value(5.9), Value(0.0), Value(1.5), Value(2.2), listed({Value(84.0), Value(100.0), Value(84.0)})}; invoke(t104694, NM(82), SITE(69143), t104695, uint32_t(5)); }); });
(void)({ const Value t104696 = P14_50166; ({ const Value t104697[] = {Value(3.0), Value(9.4), Value(0.9), Value(1.6), listed({Value(120.0), Value(74.0), Value(60.0)})}; invoke(t104696, NM(82), SITE(69144), t104697, uint32_t(5)); }); });
if ((less(({ const Value t104698[] = {s2_50167, Value(3.0)}; call(G.hash_224, undefined, t104698, uint32_t(2)); }), Value(0.6), 0) && !truthy(get(K_50160, NM(243), SITE(69145))))) {
(void)({ const Value t104699 = P14_50166; ({ const Value t104700[] = {Value(3.4), Value(11.4), Value(0.3), Value(1.3), Value(7.0), Value((0.2 * num(({ const Value t104701[] = {get(get(K_50160, NM(120), SITE(69146)), NM(104), SITE(69147)), Value(14.0), Value(6.0)}; call(G.ease_223, undefined, t104701, uint32_t(3)); })))), Value(5.0)}; invoke(t104699, NM(260), SITE(69148), t104700, uint32_t(7)); }); });
}
if (less(get(T4_50162, NM(235), SITE(69149)), Value(1.6), 1)) {
(void)({ const Value t104702 = P14_50166; ({ const Value t104703[] = {listed({listed({Value(13.6), Value(0.0)}), listed({Value(13.8), Value(1.5)}), listed({Value(15.8), Value(1.5)}), listed({Value(16.0), Value(0.0)})}), listed({Value(78.0), Value(104.0), Value(60.0)})}; invoke(t104702, NM(245), SITE(69150), t104703, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// function 16831
Value w7540(const Call& c) { (void)c;   const Value barns_51138 = c.fn->held_()[0]; const Value gate3_51140 = c.fn->held_()[1]; const Value pane9_51139 = c.fn->held_()[2];  const Value t107433 = listOf(c[0]); Value a2_51141 = element(t107433, 0.0); Value w_51142 = element(t107433, 1.0); Value H6_51143 = element(t107433, 2.0); Value R3_51144 = element(t107433, 3.0); Value e_51145 = c[1]; 
if (truthy(({ const Value t107434 = e_51145; !truthy(t107434) ? t107434 : barns_51138; }))) {
{
(void)({ const Value t107435 = gate3_51140; ({ const Value t107436[] = {listed({add(a2_51141, Value((num(w_51142) * 0.36))), Value(0.0), Value(Jmin(3.6, (num(w_51142) * 0.4))), Value(Jmin(3.6, (num(H6_51143) - 0.8)))})}; invoke(t107435, NM(2), SITE(70770), t107436, uint32_t(1)); }); });
if (less(w_51142, Value(10.0), 1)) {
(void)({ const Value t107437 = pane9_51139; ({ const Value t107438[] = {listed({add(a2_51141, Value((num(w_51142) * 0.74))), Value(1.6), Value(1.0), Value(0.8)}), listed({add(a2_51141, Value((num(w_51142) * 0.12))), Value(1.6), Value(1.0), Value(0.8)})}; invoke(t107437, NM(2), SITE(70771), t107438, uint32_t(2)); }); });
}
return undefined;
}
}
double n3_51146 = Jmax(2.0, Jround((num(w_51142) / 2.9))); double d_51147 = (num(w_51142) / n3_51146); double q2_51148 = double(i32((n3_51146 / 2.0)) | i32(0.0));
{ double g_51149 = 0.0;
for (; (g_51149 < n3_51146); (g_51149 = (g_51149 + 1.0))) {
{
Value u_51150 = add(a2_51141, Value((d_51147 * (g_51149 + 0.5))));
if ((g_51149 == q2_51148)) {
(void)({ const Value t107440 = gate3_51140; ({ const Value t107441[] = {listed({Value((num(u_51150) - 0.55)), Value(0.0), Value(1.1), Value(2.1)})}; invoke(t107440, NM(2), SITE(70772), t107441, uint32_t(1)); }); });
} else {
(void)({ const Value t107442 = pane9_51139; ({ const Value t107443[] = {listed({Value((num(u_51150) - 0.5)), Value(1.0), Value(1.0), Value(1.25)})}; invoke(t107442, NM(2), SITE(70773), t107443, uint32_t(1)); }); });
}
{ double b_51151 = 3.5;
for (; less(Value((b_51151 + 1.6)), H6_51143, 0); (void)(b_51151 = (b_51151 + 2.8))) {
(void)({ const Value t107445 = pane9_51139; ({ const Value t107446[] = {listed({Value((num(u_51150) - 0.5)), Value(b_51151), Value(1.0), Value(1.2)})}; invoke(t107445, NM(2), SITE(70774), t107446, uint32_t(1)); }); });
} }
}
} }
if (less(R3_51144, Value(3.6), 1)) {
(void)({ const Value t107447 = pane9_51139; ({ const Value t107448[] = {listed({Value((num(add(a2_51141, Value((num(w_51142) / 2.0)))) - 0.5)), add(H6_51143, Value(0.5)), Value(1.0), Value(1.1)})}; invoke(t107447, NM(2), SITE(70775), t107448, uint32_t(1)); }); });
}
return undefined;
}
// function 16956
Value w7542(const Call& c) { (void)c;   const Value own8_51165 = c.fn->held_()[0];  Value q2_51168 = c[0]; 
return Value(!truthy(({ const Value t107458 = own8_51165; ({ const Value t107459[] = {q2_51168}; invoke(t107458, NM(277), SITE(70785), t107459, uint32_t(1)); }); })));
}
// disc 17958
Value w7611(const Call& c) { (void)c;   const Value P14_51410 = c.fn->held_()[0];  Value a2_51414 = c[0]; Value b_51415 = c[1]; Value r_51416 = c[2]; Value k_51417 = c[3]; Value s2_51418 = c[4]; 
return ({ const Value t107998 = P14_51410; ({ const Value t107999[] = {a2_51414, Value(((num(b_51415) * 0.2) + 0.72)), r_51416, k_51417, s2_51418}; invoke(t107998, NM(231), SITE(71158), t107999, uint32_t(5)); }); });
}
// function 18055
Value w7618(const Call& c) { (void)c;     Value b_51466 = c[0]; 
return listed({listed({Value((-8.0)), b_51466}), listed({Value((-2.6)), b_51466})});
}
// brassband 18067
Value w7619(const Call& c) { Globals& G = *now_; (void)c;     Value K_51469 = c[0]; Value q2_51470 = c[1]; Value T4_51471 = c[2]; 
if ((!truthy(({ const Value t108138[] = {K_51469}; call(G.out_640, undefined, t108138, uint32_t(1)); })) || !truthy(({ const Value t108139[] = {K_51469}; call(G.warm3_641, undefined, t108139, uint32_t(1)); })))) {
return undefined;
}
Value P14_51472 = f126(K_51469, T4_51471, undefined);
(void)({ const Value t108140 = P14_51472; ({ const Value t108141[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.55), listed({Value(140.0), Value(104.0), Value(74.0)})}; invoke(t108140, NM(82), SITE(71246), t108141, uint32_t(5)); }); });
{ double e_51473 = 0.0;
for (; (e_51473 < 7.0); (e_51473 = (e_51473 + 1.0))) {
{
double a2_51474 = ((-4.2) + (e_51473 * 1.4)); const Value t108145 = listOf(({ const Value t108143 = T4_51471; ({ const Value t108144[] = {add(get(q2_51470, NM(77), SITE(71247)), Value(a2_51474))}; invoke(t108143, NM(53), SITE(71248), t108144, uint32_t(1)); }); })); Value x_51475 = element(t108145, 0.0); Value y_51476 = element(t108145, 1.0);
(void)({ const Value t108146 = K_51469; ({ const Value t108147[] = {get(P14_51472, NM(128), SITE(71249)), x_51475, Value((num(y_51476) - (0.55 * num(get(T4_51471, NM(235), SITE(71250)))))), get(T4_51471, NM(235), SITE(71251)), ({ Obj* t108148 = object(9); copyInto(t108148, ({ const Value t108149 = K_51469; ({ const Value t108150[] = {({ Value t108151 = get(q2_51470, NM(110), SITE(71252)); add(t108151, Value(e_51473)); })}; invoke(t108149, NM(353), SITE(71253), t108150, uint32_t(1)); }); })); t108148->put(NM(130), ({ const Value t108152 = T4_51471; ({ const Value t108153[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; invoke(t108152, NM(161), SITE(71254), t108153, uint32_t(1)); }); })); t108148->put(NM(131), ({ const Value t108154 = T4_51471; ({ const Value t108155[] = {listed({Value(104.0), Value(76.0), Value(54.0)})}; invoke(t108154, NM(161), SITE(71255), t108155, uint32_t(1)); }); })); t108148->put(NM(133), ({ const Value t108156 = T4_51471; ({ const Value t108157[] = {listed({Value(188.0), Value(146.0), Value(122.0)})}; invoke(t108156, NM(161), SITE(71256), t108157, uint32_t(1)); }); })); t108148->put(NM(143), Value(2.0)); t108148->put(NM(144), ({ const Value t108158 = T4_51471; ({ const Value t108159[] = {listed({Value(52.0), Value(72.0), Value(56.0)})}; invoke(t108158, NM(161), SITE(71257), t108159, uint32_t(1)); }); })); t108148->put(NM(57), TX(623)); t108148->put(NM(48), get(T4_51471, NM(239), SITE(71258))); t108148->put(NM(123), ({ Value t108160 = get(K_51469, NM(123), SITE(71259)); add(t108160, Value(e_51473)); })); Value{t108148}; })}; invoke(t108146, NM(1485), SITE(71260), t108147, uint32_t(5)); }); });
(void)({ const Value t108161 = P14_51472; ({ const Value t108162[] = {Value((a2_51474 + 0.45)), Value(1.95), Value(((e_51473 == 3.0) ? 0.5 : 0.26)), ((e_51473 == 3.0) ? listed({Value(190.0), Value(60.0), Value(50.0)}) : listed({Value(214.0), Value(176.0), Value(84.0)}))}; invoke(t108161, NM(231), SITE(71261), t108162, uint32_t(4)); }); });
}
} }
{ double e_51477 = 0.0;
for (; (e_51477 < 6.0); (e_51477 = (e_51477 + 1.0))) {
(void)({ const Value t108164[] = {P14_51472, Value(((-5.0) + (e_51477 * 1.7))), Value(0.0), Value(1.7), Value(0.0), Value(0.5), Value(4.0), listed({Value(70.0), Value(122.0), Value(178.0)}), listed({Value(230.0), Value(230.0), Value(224.0)})}; call(G.stripes_644, undefined, t108164, uint32_t(9)); });
} }
return undefined;
}
// function 18965
Value w7683(const Call& c) { (void)c;   const Value r_51824 = c.fn->held_()[0]; const Value a2_51820 = c.fn->held_()[1]; const Value b_51821 = c.fn->held_()[2]; const Value c2_51822 = c.fn->held_()[3]; Box* n3_51823 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value x_51825 = c[0]; Value y_51826 = c[1]; 
return add(x_51825, Value(({ double t109096 = (num(y_51826) - num(x_51825)); (t109096 * num(f7682(a2_51820, b_51821, c2_51822, n3_51823))); })));
}
// row2 19950
Value w7700(const Call& c) { (void)c;     Value a2_51859 = c[0]; Value b_51860 = c[1]; Value n3_51861 = c[2]; Value y_51862 = c[3]; 
return ({ const Value t109128 = global(NM(154), SITE(71839)); ({ const Value t109129[] = {made(SHAPE(11), {n3_51861}), Value(function(w7701, "", 2, {a2_51859, b_51860, n3_51861, y_51862}, 2))}; invoke(t109128, NM(100), SITE(71840), t109129, uint32_t(2)); }); });
}
// function 20765
Value w7732(const Call& c) { (void)c;     Value q2_51954 = c[0]; Value e_51955 = c[1]; 
return add(q2_51954, element(e_51955, 1.0));
}
// car 21287
Value w7778(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_52099 = c[0]; 
Value art2_52100 = ({ Value t109771; t109771 = ({ const Value t109772 = get(get(self, NM(830), SITE(72425)), NM(1393), SITE(72426)); if (t109772.none()) goto L109770; get(t109772, NM(1397), SITE(72427)); }); L109770: t109771; });
Value l_52101 = ({ const Value t109773 = get(q2_52099, NM(1391), SITE(72428)); ({ const Value t109774[] = {Value(function(w7779, "", 1, {art2_52100}, 2))}; invoke(t109773, NM(52), SITE(72429), t109774, uint32_t(1)); }); });
return ({ const Value t109775[] = {(truthy(lengthOf(l_52101, SITE(72431))) ? l_52101 : get(q2_52099, NM(1391), SITE(72430))), ({ const Value t109776 = self; invoke(t109776, NM(1269), SITE(72432), nullptr, uint32_t(0)); })}; call(G.pick2_737, undefined, t109775, uint32_t(2)); });
}
// side 23259
Value w7962(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53137 = c[0]; Value c2_53138 = c[1]; 
return ({ const Value t112506[] = {({ Value t112513 = ({ const Value t112507 = self; ({ const Value t112508[] = {c2_53138}; invoke(t112507, NM(53), SITE(75283), t112508, uint32_t(1)); }); }); add(t112513, Value((num(({ Value t112512 = ({ Value t112511 = ({ const Value t112509[] = {c2_53138}; call(G.halfOf_798, undefined, t112509, uint32_t(1)); }); add(t112511, ({ const Value t112510[] = {o_53137}; call(G.halfOf_798, undefined, t112510, uint32_t(1)); })); }); add(t112512, Value((truthy(get(o_53137, NM(593), SITE(75284))) ? G.NEARER_815 : G.BESIDE_814))); })) / 3.7))); }), Value(0.1), Value(0.6)}; call(G.clamp4_220, undefined, t112506, uint32_t(3)); });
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
// cheer 24942
Value w8093(const Call& c) { Globals& G = *now_; (void)c;     Value t_53777 = c[0]; 
return made(SHAPE(1385), {listed({Value(0.14), Value((0.5 + (0.04 * num(({ const Value t114637[] = {Value((num(t_53777) * 12.0))}; call(G.sin2_844, undefined, t114637, uint32_t(1)); })))))}), listed({Value((-0.1)), Value(0.5)}), Value((0.1 * num(({ const Value t114638[] = {({ const Value t114639[] = {Value((num(t_53777) * 7.0))}; call(G.sin2_844, undefined, t114639, uint32_t(1)); })}; call(G.abs_846, undefined, t114638, uint32_t(1)); }))))});
}
// hold 24960
Value w8105(const Call& c) { (void)c;      
return made(SHAPE(608), {listed({Value(0.36), Value((-0.3))}), listed({Value(0.32), Value((-0.32))}), Value((-0.04))});
}
// itch 25004
Value w8137(const Call& c) { Globals& G = *now_; (void)c;     Value t_53822 = c[0]; 
return made(SHAPE(1399), {listed({Value((-0.14)), Value(((-0.44) + (0.03 * num(({ const Value t114702[] = {Value((num(t_53822) * 12.0))}; call(G.sin2_844, undefined, t114702, uint32_t(1)); })))))}), G.E_858, Value(1.0)});
}
// function 28301
Value w8200(const Call& c) { (void)c;     Value u_54054 = c[0]; 
return Value(((0.062 * Jpow((1.0 - num(u_54054)), 1.1)) + 0.009));
}
// function 28301
Value w8201(const Call& c) { Globals& G = *now_; (void)c;     Value X_54055 = c[0]; 
return ({ const Value t115117[] = {G.TOP2_938, X_54055}; call(G.at2_940, undefined, t115117, uint32_t(2)); });
}
// function 29737
Value w8333(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return Value(!truthy(get(self, NM(2818), SITE(78632))));
}
// function 30502
Value w8363(const Call& c) { Globals& G = *now_; (void)c;     Value a2_54623 = c[0]; 
return made(SHAPE(1424), {({ const Value t116640[] = {get(a2_54623, NM(77), SITE(78967)), Value((30.0 - num(get(a2_54623, NM(108), SITE(78968))))), Value(0.4), Value(0.4)}; call(G.box3_1012, undefined, t116640, uint32_t(4)); }), Value(true), get(a2_54623, NM(95), SITE(78969))});
}
// look 37162
Value w8593(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at14_55378 = c[0]; 
Value X_55379 = (equal(Value(kindOf(at14_55378)), TX(1754)) ? at14_55378 : ({ Value t120370; t120370 = ({ const Value t120371 = at14_55378; if (t120371.none()) goto L120369; get(t120371, NM(7), SITE(81928)); }); L120369: t120370; }));
if ((!equal(X_55379, ({ 0.0; undefined; })) && less(({ const Value t120372[] = {Value((num(X_55379) - num(get(self, NM(7), SITE(81929)))))}; call(G.abs7_1162, undefined, t120372, uint32_t(1)); }), Value(0.1), 1))) {
(void)({ const double t120373 = (less(X_55379, get(self, NM(7), SITE(81930)), 0) ? (-1.0) : 1.0); set(self, NM(114), Value(t120373), SITE(81931)); t120373; });
}
return self;
}
// half 37392
Value w8616(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_55470 = c[0]; 
return element(f1462(a2_55470), 0.0);
}
// block 37917
Value w8710(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_55748 = c[0]; Value z_55749 = c[1]; Value x02_55750 = c[2]; Value z0_55751 = c[3]; 
if (truthy(({ const Value t121575 = ({ const Value t121572 = get(self, NM(544), SITE(83061)); !truthy(t121572) ? t121572 : ({ const Value t121570 = self; ({ const Value t121571[] = {x_55748, z_55749}; invoke(t121570, NM(2847), SITE(83062), t121571, uint32_t(2)); }); }); }); !truthy(t121575) ? t121575 : Value(!truthy(({ const Value t121573 = self; ({ const Value t121574[] = {x02_55750, z0_55751}; invoke(t121573, NM(2847), SITE(83063), t121574, uint32_t(2)); }); }))); }))) {
return made(SHAPE(61), {({ const Value t121576[] = {get(self, NM(544), SITE(83064))}; call(G.abs7_1162, undefined, t121576, uint32_t(1)); })});
}
Value P14_55752 = get(get(self, NM(929), SITE(83065)), NM(77), SITE(83066));
for (Walk t121577(get(get(self, NM(1399), SITE(83067)), NM(183), SITE(83068))); t121577.next();) { Value g_55757 = t121577.now();
{
Value l_55758 = ({ const Value t121584 = ({ Value t121579; t121579 = ({ const Value t121580 = get(g_55757, NM(363), SITE(83069)); if (t121580.none()) goto L121578; get(t121580, NM(183), SITE(83070)); }); L121578: t121579; }); truthy(t121584) ? t121584 : ({ Value t121582; t121582 = ({ const Value t121583 = get(g_55757, NM(1396), SITE(83071)); if (t121583.none()) goto L121581; get(t121583, NM(183), SITE(83072)); }); L121581: t121582; }); });
if (truthy(l_55758)) {
{

if (truthy(({ const Value t121585 = f8712(x_55748, z_55749, l_55758, P14_55752); !truthy(t121585) ? t121585 : Value(!truthy(f8712(x02_55750, z0_55751, l_55758, P14_55752))); }))) {
return g_55757;
}
}
}
}
}
for (Walk t121586(get(get(self, NM(1399), SITE(83073)), NM(183), SITE(83074))); t121586.next();) { Value g_55765 = t121586.now();
{
Value b_55766 = get(g_55765, NM(82), SITE(83075));
if ((!truthy(b_55766) || (less(({ const Value t121587[] = {get(g_55765, NM(167), SITE(83076))}; call(G.abs7_1162, undefined, t121587, uint32_t(1)); }), Value(0.05), 0) && !truthy(get(g_55765, NM(602), SITE(83077)))))) {
continue;
}
Value n3_55768 = f8714(x_55748, z_55749, P14_55752, b_55766);
if ((less(n3_55768, Value(0.3), 0) && less(n3_55768, Value((num(f8714(x02_55750, z0_55751, P14_55752, b_55766)) - 0.0001)), 0))) {
return g_55765;
}
}
}
for (Walk t121588(get(get(self, NM(1399), SITE(83078)), NM(183), SITE(83079))); t121588.next();) { Value g_55773 = t121588.now();
if (truthy(({ const Value t121599 = f8711(g_55773, x_55748, z_55749, P14_55752); !truthy(t121599) ? t121599 : ({ const bool t121598 = !truthy(f8711(g_55773, x02_55750, z0_55751, P14_55752)); t121598 ? Value(t121598) : ({ const Value t121597 = ({ const Value t121589 = get(g_55773, NM(928), SITE(83080)); truthy(t121589) ? t121589 : Value(less(get(g_55773, NM(122), SITE(83081)), Value(0.0), 0)); }); !truthy(t121597) ? t121597 : Value(({ Value t121596 = ({ const Value t121590[] = {Value(({ Value t121591 = add(x_55748, P14_55752); (num(t121591) - num(get(g_55773, NM(77), SITE(83082)))); })), Value((({ double t121592 = (30.0 - num(z_55749)); (t121592 - num(get(g_55773, NM(854), SITE(83083)))); }) * 2.0))}; call(G.hypot5_1163, undefined, t121590, uint32_t(2)); }); less(t121596, ({ const Value t121593[] = {Value(({ Value t121594 = add(x02_55750, P14_55752); (num(t121594) - num(get(g_55773, NM(77), SITE(83084)))); })), Value((({ double t121595 = (30.0 - num(z0_55751)); (t121595 - num(get(g_55773, NM(854), SITE(83085)))); }) * 2.0))}; call(G.hypot5_1163, undefined, t121593, uint32_t(2)); }), 0); })); }); }); }))) {
return g_55773;
}
}
return null;
}
// function 38139
Value w8753(const Call& c) { (void)c;   const Value c2_55867 = c.fn->held_()[0]; const Value X_55869 = c.fn->held_()[1]; const Value Y_55870 = c.fn->held_()[2]; const Value x_55863 = c.fn->held_()[3]; const Value m3_55865 = c.fn->held_()[4]; const Value d_55868 = c.fn->held_()[5]; const Value y_55864 = c.fn->held_()[6];  const Value t121906 = listOf(c[0]); Value u_55893 = element(t121906, 0.0); Value v_55894 = element(t121906, 1.0); Value i_55895 = c[1]; 
return ({ const Value t121907 = c2_55867; const Value t121908 = element(t121907, (truthy(i_55895) ? TX(102) : TX(103))); ({ const Value t121909[] = {f8746(u_55893, x_55863, m3_55865, d_55868), Value(f8747(v_55894, y_55864, m3_55865))}; call(t121908, t121907, t121909, uint32_t(2)); }); });
}
// cone 38312
Value w8786(const Call& c) { Globals& G = *now_; (void)c;     Value K_56158 = c[0]; Value a2_56159 = c[1]; Value x_56160 = c[2]; Value y_56161 = c[3]; Value m3_56162 = c[4]; Value t_56163 = c[5]; Value line8_56164 = c[6]; 
return ({ const Value t122205 = ({ const Value t122204[] = {K_56158, a2_56159, x_56160, y_56161, m3_56162, line8_56164}; call(G.pen2_1184, undefined, t122204, uint32_t(6)); }); ({ const Value t122206[] = {listed({listed({Value((-0.18)), Value(0.0)}), listed({Value(0.18), Value(0.0)}), listed({Value(0.04), Value(0.5)}), listed({Value((-0.04)), Value(0.5)})}), ({ const Value t122207[] = {TX(6810)}; call(t_56163, undefined, t122207, uint32_t(1)); })}; invoke(t122205, NM(278), SITE(83441), t122206, uint32_t(2)); }); });
}
// function 44748
Value w8985(const Call& c) { (void)c;     Value t_57149 = c[0]; 
return ({ const Value t124438 = regex(TX(1591), ""); ({ const Value t124439[] = {t_57149}; invoke(t124438, NM(210), SITE(84966), t124439, uint32_t(1)); }); });
}
// silencer 46171
Value w9076(const Call& c) { Globals& G = *now_; (void)c;      
return G.silencer_1517;
}
// function 46336
Value w9122(const Call& c) { Globals& G = *now_; (void)c;   const Value w_57308 = c.fn->held_()[0];  Value X_57334 = c[0]; 
return Value((({ Value t124817 = ({ const Value t124814[] = {({ const Value t124815 = w_57308; ({ const Value t124816[] = {X_57334}; invoke(t124815, NM(116), SITE(85190), t124816, uint32_t(1)); }); })}; call(G.base_234, undefined, t124814, uint32_t(1)); }); (num(t124817) - G.OURS_228); }) - 2.4));
}
// free4 46383
Value w9134(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_57398 = c[0]; Value b_57399 = c[1]; 
Value p_57400 = ({ const Value t124957 = self; ({ const Value t124958[] = {a2_57398}; invoke(t124957, NM(91), SITE(85277), t124958, uint32_t(1)); }); }); Value q2_57401 = ({ const Value t124959 = self; ({ const Value t124960[] = {b_57399}; invoke(t124959, NM(91), SITE(85278), t124960, uint32_t(1)); }); });
return (({ Value t124961 = get(p_57400, NM(193), SITE(85279)); equal(t124961, get(q2_57401, NM(193), SITE(85280))); }) ? p_57400 : null);
}
// moon 46604
Value w9175(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_57633 = c[0]; Value S03_57634 = c[1]; Value k_57635 = c[2]; Value throwN_57636 = c[3]; Value area5_57637 = c[4]; Value line8_57638 = c[5]; Value near13_57639 = c[6]; Value far7_57640 = c[7]; Value on13_57641 = c[8]; 
Value w_57642 = get(self, NM(4), SITE(85368)); Value K_57643 = get(self, NM(988), SITE(85369)); Value rate_57644 = get(k_57635, NM(1589), SITE(85370));
{ double X_57645 = (std::ceil((num(S03_57634) / 8.0)) * 8.0);
for (; ({ double t125377 = X_57645; less(Value(t125377), add(S03_57634, Value(G.CELL7_1338)), 0); }); (void)(X_57645 = (X_57645 + 8.0))) {
if (({ Value t125380 = get(({ const Value t125378 = self; ({ const Value t125379[] = {Value(X_57645)}; invoke(t125378, NM(91), SITE(85371), t125379, uint32_t(1)); }); }), NM(193), SITE(85372)); equal(t125380, get(k_57635, NM(193), SITE(85373))); })) {
{
Value Q2_57646 = ({ const Value t125381 = w_57642; ({ const Value t125382[] = {Value(X_57645)}; invoke(t125381, NM(116), SITE(85374), t125382, uint32_t(1)); }); }); Value e_57647 = (less(get(Q2_57646, NM(505), SITE(85376)), Value(0.5), 1) ? Value(({ double t125383 = G.LANE_227; (t125383 * (num(get(Q2_57646, NM(115), SITE(85375))) - 0.5)); })) : ({ const Value t125384[] = {Value(X_57645)}; call(far7_57640, undefined, t125384, uint32_t(1)); }));
(void)({ const Value t125385[] = {listed({listed({Value(X_57645), ({ const Value t125386[] = {Value(X_57645)}; call(near13_57639, undefined, t125386, uint32_t(1)); })}), listed({Value(X_57645), e_57647})}), Value(0.035), Value(0.72), made(SHAPE(1512), {Value(1.0)})}; call(line8_57638, undefined, t125385, uint32_t(4)); });
}
}
} }
(void)({ const Value t125387[] = {Value(({ Value t125389 = get(K_57643, NM(573), SITE(85377)); (num(t125389) * num(({ const Value t125388[] = {Value(0.2), rate_57644}; call(G.max9_1345, undefined, t125388, uint32_t(2)); }))); })), Value(0.0), Value(function(w9176, "", 1, {S03_57634, on13_57641, area5_57637, self}, 2))}; call(throwN_57636, undefined, t125387, uint32_t(3)); });
(void)({ const Value t125390[] = {Value((equal(get(({ const Value t125391 = self; ({ const Value t125392[] = {add(S03_57634, Value(25.0))}; invoke(t125391, NM(91), SITE(85379), t125392, uint32_t(1)); }); }), NM(56), SITE(85380)), TX(2114)) ? 0.0 : (num(get(K_57643, NM(189), SITE(85378))) * 0.7))), Value(8.0), Value(function(w9177, "", 1, {S03_57634, on13_57641, near13_57639, far7_57640, j_57633, area5_57637, k_57635, self}, 2))}; call(throwN_57636, undefined, t125390, uint32_t(3)); });
(void)({ const Value t125393 = self; ({ const Value t125394[] = {j_57633, S03_57634, K_57643, throwN_57636, on13_57641, line8_57638, Value(function(w9180, "", 2, {self}, 2))}; invoke(t125393, NM(2862), SITE(85381), t125394, uint32_t(7)); }); });
(void)({ const Value t125395 = self; ({ const Value t125396[] = {({ const Value t125397 = self; ({ const Value t125398[] = {add(S03_57634, Value(1.0))}; invoke(t125397, NM(1361), SITE(85382), t125398, uint32_t(1)); }); }), S03_57634, line8_57638, area5_57637}; invoke(t125395, NM(809), SITE(85383), t125396, uint32_t(4)); }); });
return undefined;
}
// state 49184
Value w9342(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58699 = c[0]; 
const Value t127677 = o_58699; needObject(t127677); Value t127678 = get(t127677, NM(1181), SITE(86882)); if (t127678.undef()) t127678 = Value(0.0); Value storm_58700 = t127678; Value t127679 = get(t127677, NM(1345), SITE(86883)); if (t127679.undef()) t127679 = Value(0.0); Value twister_58701 = t127679; Value t127680 = get(t127677, NM(103), SITE(86884)); if (t127680.undef()) t127680 = Value(0.0); Value rain2_58702 = t127680; Value t127681 = get(t127677, NM(889), SITE(86885)); if (t127681.undef()) t127681 = Value(0.0); Value snowy7_58703 = t127681;
return made(SHAPE(1553), {({ const Value t127682[] = {Value(Jmax(num(storm_58700), (0.95 * num(({ const Value t127683[] = {twister_58701, Value(0.4), Value(1.0)}; call(G.ease_223, undefined, t127683, uint32_t(3)); })))))}; call(G.clamp4_220, undefined, t127682, uint32_t(1)); }), Value((num(rain2_58702) * (1.0 - num(snowy7_58703)))), Value((num(rain2_58702) * num(snowy7_58703))), Value(less(get(o_58699, NM(104), SITE(86886)), Value(3.0), 0))});
}
// wiper 49907
Value w9395(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58981 = c[0]; Value g_58982 = c[1]; Value m3_58983 = c[2]; Value u_58984 = c[3]; Value t128785 = c[4]; if (t128785.undef()) t128785 = Value(1.0); Value a2_58985 = t128785; 
if (less(a2_58985, Value(0.02), 0)) {
return undefined;
}
const Value t128786 = K_58981; needObject(t128786); Value c2_58986 = get(t128786, NM(128), SITE(87725)); Value was_58987 = get(c2_58986, NM(45), SITE(87726)); double k_58988 = (0.22 + (0.6 * num(u_58984))); double x02_58989 = (num(add(element(g_58982, 0.0), Value(0.03))) * num(m3_58983)); double y02_58990 = ((-num(add(element(g_58982, 1.0), Value(0.02)))) * num(m3_58983)); double x12_58991 = ({ double t128788 = (num(({ const Value t128787[] = {element(g_58982, 0.0), element(g_58982, 2.0), Value(k_58988)}; call(G.mix3_221, undefined, t128787, uint32_t(3)); })) * num(m3_58983)); (t128788 + (0.05 * num(m3_58983))); }); double y12_58992 = ({ double t128790 = ((-num(({ const Value t128789[] = {element(g_58982, 1.0), element(g_58982, 3.0), Value(k_58988)}; call(G.mix3_221, undefined, t128789, uint32_t(3)); }))) * num(m3_58983)); (t128790 - (0.05 * num(m3_58983))); });
(void)({ const double t128791 = (num(was_58987) * num(a2_58985)); set(c2_58986, NM(45), Value(t128791), SITE(87727)); t128791; });
(void)({ const Value t128794 = ({ const Value t128792 = K_58981; ({ const Value t128793[] = {listed({Value(14.0), Value(17.0), Value(20.0)}), Value(0.95)}; invoke(t128792, NM(233), SITE(87728), t128793, uint32_t(2)); }); }); set(c2_58986, NM(158), t128794, SITE(87729)); t128794; });
(void)({ const double t128795 = Jmax(1.5, (0.07 * num(m3_58983))); set(c2_58986, NM(162), Value(t128795), SITE(87730)); t128795; });
(void)({ const Value t128796 = TX(82); set(c2_58986, NM(157), t128796, SITE(87731)); t128796; });
(void)({ const Value t128797 = c2_58986; invoke(t128797, NM(159), SITE(87732), nullptr, uint32_t(0)); });
(void)({ const Value t128798 = c2_58986; ({ const Value t128799[] = {Value(x02_58989), Value(y02_58990)}; invoke(t128798, NM(166), SITE(87733), t128799, uint32_t(2)); }); });
(void)({ const Value t128800 = c2_58986; ({ const Value t128801[] = {Value(x12_58991), Value(y12_58992)}; invoke(t128800, NM(165), SITE(87734), t128801, uint32_t(2)); }); });
(void)({ const Value t128802 = c2_58986; invoke(t128802, NM(163), SITE(87735), nullptr, uint32_t(0)); });
(void)({ const Value t128803 = get(K_58981, NM(239), SITE(87736)); set(c2_58986, NM(158), t128803, SITE(87737)); t128803; });
(void)({ const double t128804 = 0.7; set(c2_58986, NM(162), Value(t128804), SITE(87738)); t128804; });
(void)({ const Value t128805 = c2_58986; invoke(t128805, NM(163), SITE(87739), nullptr, uint32_t(0)); });
(void)({ const Value t128806 = was_58987; set(c2_58986, NM(45), t128806, SITE(87740)); t128806; });
return undefined;
}
// field 51060
Value w9484(const Call& c) { (void)c; Value self = c.self;     
return Value(1.0);
}
// function 51515
Value w9533(const Call& c) { Globals& G = *now_; (void)c;     Value p3_60209 = c[0]; 
{ double n3_60210 = 0.0;
for (; (n3_60210 < 4.0); (n3_60210 = (n3_60210 + 1.0))) {
(void)({ const Value t131091 = p3_60209; ({ const Value t131092[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::cos((({ double t131093 = n3_60210; (t131093 * G.TAU28_1485); }) / 4.0)) * 0.11)), Value((std::sin((({ double t131094 = n3_60210; (t131094 * G.TAU28_1485); }) / 4.0)) * 0.11))})}), TX(1628), Value(0.02)}; invoke(t131091, NM(183), SITE(89577), t131092, uint32_t(3)); }); });
} }
return undefined;
}
// real 54083
Value w9720(const Call& c) { (void)c;     Value sky2_60921 = c[0]; 
return ({ Obj* t132700 = object(2); copyInto(t132700, sky2_60921); t132700->put(NM(262), ({ Obj* t132701 = object(2); copyInto(t132701, get(sky2_60921, NM(262), SITE(90503))); t132701->put(NM(1622), ({ const Value t132702 = get(get(sky2_60921, NM(262), SITE(90504)), NM(1622), SITE(90505)); !t132702.none() ? t132702 : get(get(sky2_60921, NM(262), SITE(90506)), NM(327), SITE(90507)); })); Value{t132701}; })); Value{t132700}; });
}
// function 54809
Value w9777(const Call& c) { (void)c;   const Value l_61266 = c.fn->held_()[0];  Value a2_61267 = c[0]; Value p_61268 = c[1]; Value i_61269 = c[2]; 
Value q2_61270 = element(l_61266, ({ Value t133364 = add(i_61269, Value(1.0)); Jmod(num(t133364), num(lengthOf(l_61266, SITE(90996)))); }));
return Value(({ Value t133367 = add(a2_61267, Value(({ Value t133365 = element(p_61268, 0.0); (num(t133365) * num(element(q2_61270, 1.0))); }))); (num(t133367) - ({ Value t133366 = element(q2_61270, 0.0); (num(t133366) * num(element(p_61268, 1.0))); })); }));
}
// function 59708
Value w9838(const Call& c) { Globals& G = *now_; (void)c;   const Value at14_61687 = c.fn->held_()[0]; const Value l_61688 = c.fn->held_()[1]; const Value d_61686 = c.fn->held_()[2]; const Value i_61671 = c.fn->held_()[3];  const Value t134537 = listOf(c[0]); Value a2_61694 = element(t134537, 0.0); Value b_61695 = element(t134537, 1.0); Value e_61696 = c[1]; 
const Value t134539 = listOf(element(at14_61687, ({ double t134538 = (num(lengthOf(at14_61687, SITE(91656))) - 1.0); Jmin(t134538, num(add(e_61696, Value(1.0)))); }))); Value a22_61697 = element(t134539, 0.0); Value b2_61698 = element(t134539, 1.0);
{ double q2_61699 = 0.0;
for (; (q2_61699 < 4.0); (q2_61699 = (q2_61699 + 1.0))) {
{
double u_61700 = (q2_61699 / 4.0);
(void)({ const Value t134541 = l_61688; ({ const Value t134542[] = {listed({Value((num(d_61686) * num(({ Value t134546 = ({ const Value t134543[] = {a2_61694, a22_61697, Value(u_61700)}; call(G.mix3_221, undefined, t134543, uint32_t(3)); }); add(t134546, Value((9.0 * (num(({ const Value t134544[] = {get(i_61671, NM(106), SITE(91657)), Value(({ double t134545 = (num(e_61696) * 4.0); (t134545 + q2_61699); })), d_61686}; call(G.hash_224, undefined, t134544, uint32_t(3)); })) - 0.5)))); })))), ({ Value t134550 = ({ const Value t134547[] = {b_61695, b2_61698, Value(u_61700)}; call(G.mix3_221, undefined, t134547, uint32_t(3)); }); add(t134550, Value((less(b_61695, Value(0.0), 1) ? (26.0 * (num(({ const Value t134548[] = {get(i_61671, NM(106), SITE(91658)), Value(({ double t134549 = (num(e_61696) * 4.0); (t134549 + q2_61699); })), add(d_61686, Value(7.0))}; call(G.hash_224, undefined, t134548, uint32_t(3)); })) - 0.5)) : 0.0))); })})}; invoke(t134541, NM(2), SITE(91659), t134542, uint32_t(1)); }); });
}
} }
return undefined;
}
// eisstock 61549
Value w10045(const Call& c) { Globals& G = *now_; (void)c;     Value K_62705 = c[0]; Value q2_62706 = c[1]; Value T4_62707 = c[2]; 
if ((!truthy(({ const Value t136807[] = {K_62705}; call(G.snowy3_1855, undefined, t136807, uint32_t(1)); })) || !truthy(({ const Value t136808[] = {K_62705}; call(G.out4_1853, undefined, t136808, uint32_t(1)); })))) {
return undefined;
}
Value P14_62708 = f126(K_62705, T4_62707, undefined); double u_62709 = Jmod(num(get(K_62705, NM(123), SITE(93107))), 8.0);
(void)({ const Value t136809 = P14_62708; ({ const Value t136810[] = {Value((-10.0)), Value((-0.05)), Value(20.0), Value(0.16), ({ const Value t136811 = K_62705; ({ const Value t136812[] = {({ const Value t136813 = K_62705; ({ const Value t136814[] = {get(get(K_62705, NM(171), SITE(93108)), NM(274), SITE(93109)), listed({Value(206.0), Value(224.0), Value(236.0)}), Value((0.3 + (0.5 * num(get(get(K_62705, NM(171), SITE(93110)), NM(263), SITE(93111))))))}; invoke(t136813, NM(234), SITE(93112), t136814, uint32_t(3)); }); })}; invoke(t136811, NM(233), SITE(93113), t136812, uint32_t(1)); }); })}; invoke(t136809, NM(82), SITE(93114), t136810, uint32_t(5)); }); });

(void)f10046(6.0, P14_62708);
(void)f10046(7.1, P14_62708);
(void)f10046(((-7.0) + (11.6 * num(({ const Value t136815[] = {Value(u_62709), Value(0.8), Value(4.0)}; call(G.ease_223, undefined, t136815, uint32_t(3)); })))), P14_62708);
{ double e_62712 = 0.0;
for (; (e_62712 < 2.0); (e_62712 = (e_62712 + 1.0))) {
(void)({ const Value t136817[] = {K_62705, q2_62706, Value(((-8.0) + (e_62712 * (-1.2)))), made(SHAPE(1603), {Value(1.0), (truthy(({ const double t136818 = e_62712; truthy(t136818) ? Value(t136818) : Value((u_62709 > 1.4)); })) ? TX(61) : TX(625)), Value(3.0), TX(7388)}), Value(e_62712)}; call(G.one3_1856, undefined, t136817, uint32_t(5)); });
} }
{ double e_62713 = 0.0;
for (; (e_62713 < 3.0); (e_62713 = (e_62713 + 1.0))) {
(void)({ const Value t136820[] = {K_62705, q2_62706, Value((8.4 + e_62713)), made(SHAPE(1598), {Value((-1.0)), Value(3.0), TX(7389), ((e_62713 == 1.0) ? TX(623) : ({ 0.0; undefined; }))}), Value((e_62713 + 3.0))}; call(G.one3_1856, undefined, t136820, uint32_t(5)); });
} }
return undefined;
}
// function 63390
Value w10208(const Call& c) { Globals& G = *now_; (void)c;   const Value K_63529 = c.fn->held_()[0]; const Value P14_63532 = c.fn->held_()[1]; const Value q2_63530 = c.fn->held_()[2]; const Value T4_63531 = c.fn->held_()[3];   
(void)({ const Value t139150[] = {K_63529, P14_63532, Value(0.0), get(q2_63530, NM(110), SITE(94558))}; call(G.lyingDog_1931, undefined, t139150, uint32_t(4)); });
if (less(({ const Value t139151 = T4_63531; ({ const Value t139152[] = {Value(2.0)}; invoke(t139151, NM(126), SITE(94559), t139152, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t139153[] = {K_63529, P14_63532, Value(2.4), add(get(q2_63530, NM(110), SITE(94560)), Value(1.0))}; call(G.lyingDog_1931, undefined, t139153, uint32_t(4)); });
}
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
// rockOf 67243
Value w10539(const Call& c) { Globals& G = *now_; (void)c;     Value P14_65212 = c[0]; Value a2_65213 = c[1]; Value b_65214 = c[2]; Value w_65215 = c[3]; Value h4_65216 = c[4]; Value s2_65217 = c[5]; Value t143146 = c[6]; if (t143146.undef()) t143146 = listed({Value(206.0), Value(172.0), Value(140.0)}); Value q2_65218 = t143146; 
Value l_65219 = Value(array());
{ double e_65220 = 0.0;
for (; (e_65220 < 26.0); (e_65220 = (e_65220 + 1.0))) {
{
double t_65221 = ({ double t143148 = (e_65220 / 26.0); (t143148 * G.TAU7_390); }); double u_65222 = std::cos(t_65221); double v_65223 = std::sin(t_65221); double k_65224 = (({ double t143150 = ({ double t143149 = (0.97 + (0.05 * std::sin(num(add(Value((2.0 * t_65221)), s2_65217))))); (t143149 + (0.04 * std::sin(((3.0 * t_65221) + (num(s2_65217) * 1.7))))); }); (t143150 + (0.02 * std::sin(((5.0 * t_65221) + (num(s2_65217) * 0.7))))); }) / Jpow((Jpow(std::fabs(u_65222), 1.4) + Jpow(std::fabs(v_65223), 1.4)), 0.55));
(void)({ const Value t143151 = l_65219; ({ const Value t143152[] = {listed({add(a2_65213, Value((((u_65222 * num(w_65215)) / 2.0) * k_65224))), Value(({ Value t143154 = add(b_65214, Value((num(h4_65216) * 0.08))); Jmax(num(t143154), num(({ Value t143153 = add(b_65214, Value((num(h4_65216) / 2.0))); add(t143153, Value((((v_65223 * num(h4_65216)) / 2.0) * k_65224))); }))); }))})}; invoke(t143151, NM(2), SITE(96966), t143152, uint32_t(1)); }); });
}
} }
(void)({ const Value t143155 = P14_65212; ({ const Value t143156[] = {l_65219, q2_65218}; invoke(t143155, NM(245), SITE(96967), t143156, uint32_t(2)); }); });
(void)({ const Value t143157 = get(P14_65212, NM(128), SITE(96968)); invoke(t143157, NM(31), SITE(96969), nullptr, uint32_t(0)); });
(void)({ const Value t143158 = P14_65212; ({ const Value t143159[] = {l_65219}; invoke(t143158, NM(244), SITE(96970), t143159, uint32_t(1)); }); });
(void)({ const Value t143160 = get(P14_65212, NM(128), SITE(96971)); invoke(t143160, NM(290), SITE(96972), nullptr, uint32_t(0)); });
(void)({ const Value t143161 = P14_65212; ({ const Value t143162[] = {listed({listed({add(a2_65213, Value((num(w_65215) * 0.06))), add(b_65214, Value((num(h4_65216) * 1.02)))}), listed({add(a2_65213, Value((num(w_65215) * 0.6))), add(b_65214, Value((num(h4_65216) * 1.02)))}), listed({add(a2_65213, Value((num(w_65215) * 0.6))), b_65214}), listed({add(a2_65213, Value((num(w_65215) * 0.1))), b_65214}), listed({add(a2_65213, Value((num(w_65215) * 0.26))), add(b_65214, Value((num(h4_65216) * 0.45)))})}), Value(0.16)}; invoke(t143161, NM(250), SITE(96973), t143162, uint32_t(2)); }); });
(void)({ const Value t143163 = get(P14_65212, NM(128), SITE(96974)); invoke(t143163, NM(38), SITE(96975), nullptr, uint32_t(0)); });
return undefined;
}
// mulecorral 68961
Value w10720(const Call& c) { Globals& G = *now_; (void)c;     Value K_66294 = c[0]; Value i_66295 = c[1]; Value T4_66296 = c[2]; 
Value P14_66297 = ({ const Value t145963[] = {K_66294, ({ const Value t145964[] = {K_66294, i_66295, T4_66296}; call(G.atRoad_2083, undefined, t145964, uint32_t(3)); })}; call(G.kit4_2081, undefined, t145963, uint32_t(2)); });
(void)({ const Value t145965 = P14_66297; ({ const Value t145966[] = {Value((-19.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(128.0), Value(100.0), Value(76.0)})}; invoke(t145965, NM(82), SITE(98690), t145966, uint32_t(5)); }); });
(void)({ const Value t145967 = P14_66297; ({ const Value t145968[] = {listed({listed({Value((-19.6)), Value(2.8)}), listed({Value((-15.0)), Value(5.4)}), listed({Value((-10.4)), Value(2.8)})}), ({ const Value t145969 = P14_66297; ({ const Value t145970[] = {listed({Value(110.0), Value(88.0), Value(74.0)})}; invoke(t145969, NM(249), SITE(98691), t145970, uint32_t(1)); }); })}; invoke(t145967, NM(245), SITE(98692), t145968, uint32_t(2)); }); });
(void)({ const Value t145971 = P14_66297; ({ const Value t145972[] = {Value((-16.6)), Value(0.0), Value(2.4), Value(2.3), listed({Value(70.0), Value(56.0), Value(46.0)})}; invoke(t145971, NM(82), SITE(98693), t145972, uint32_t(5)); }); });
Value l_66298 = Value(array());
for (Walk t145973(listed({Value(0.5), Value(1.0), Value(1.45)})); t145973.next();) { Value b_66299 = t145973.now();
(void)({ const Value t145974 = l_66298; ({ const Value t145975[] = {listed({listed({Value((-10.0)), b_66299}), listed({Value(16.0), b_66299})})}; invoke(t145974, NM(2), SITE(98694), t145975, uint32_t(1)); }); });
}
{ double e_66300 = 0.0;
for (; (e_66300 < 11.0); (e_66300 = (e_66300 + 1.0))) {
(void)({ const Value t145977 = l_66298; ({ const Value t145978[] = {listed({listed({Value(((-10.0) + (e_66300 * 2.6))), Value(0.0)}), listed({Value(((-10.0) + (e_66300 * 2.6))), Value(1.6)})})}; invoke(t145977, NM(2), SITE(98695), t145978, uint32_t(1)); }); });
} }
{ double e_66301 = 0.0;
for (; (e_66301 < 7.0); (e_66301 = (e_66301 + 1.0))) {
{
Value h4_66302 = ({ const Value t145980[] = {get(i_66295, NM(106), SITE(98696)), Value(e_66301)}; call(G.hash_224, undefined, t145980, uint32_t(2)); });
(void)({ const Value t145981 = K_66294; ({ const Value t145982[] = {TX(771), add(Value(({ double t145983 = (num(get(i_66295, NM(77), SITE(98697))) - 7.0); (t145983 + (e_66301 * 3.1)); })), h4_66302), Value((num(get(i_66295, NM(108), SITE(98698))) - 0.1)), made(SHAPE(1707), {Value((less(h4_66302, Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t145984[] = {Value(std::sin(({ double t145985 = (num(get(K_66294, NM(123), SITE(98699))) * 0.15); (t145985 + (e_66301 * 2.0)); }))), Value(0.2), Value(0.6)}; call(G.ease_223, undefined, t145984, uint32_t(3)); }), ({ Value t145986 = get(K_66294, NM(123), SITE(98700)); add(t145986, Value(e_66301)); }), ({ Value t145987 = listed({TX(7785), TX(7902), TX(6495), TX(7448)}); element(t145987, double(i32((num(h4_66302) * 4.0)) | i32(0.0))); }), Value(1.24)})}; invoke(t145981, NM(946), SITE(98701), t145982, uint32_t(4)); }); });
}
} }
(void)({ const Value t145988 = P14_66297; ({ const Value t145989[] = {l_66298, listed({Value(140.0), Value(116.0), Value(90.0)}), Value(Jmax(1.4, (0.1 * num(get(P14_66297, NM(235), SITE(98702))))))}; invoke(t145988, NM(246), SITE(98703), t145989, uint32_t(3)); }); });
{ double e_66303 = 0.0;
for (; (e_66303 < 4.0); (e_66303 = (e_66303 + 1.0))) {
(void)({ const Value t145991 = P14_66297; ({ const Value t145992[] = {listed({listed({Value(((-9.0) + (e_66303 * 2.7))), Value(1.45)}), listed({Value(((-8.8) + (e_66303 * 2.7))), Value(1.86)}), listed({Value(((-8.2) + (e_66303 * 2.7))), Value(1.72)}), listed({Value(((-7.7) + (e_66303 * 2.7))), Value(1.9)}), listed({Value(((-7.6) + (e_66303 * 2.7))), Value(1.45)})}), listed({Value(112.0), Value(66.0), Value(44.0)})}; invoke(t145991, NM(245), SITE(98704), t145992, uint32_t(2)); }); });
} }
(void)({ const Value t145993 = P14_66297; ({ const Value t145994[] = {Value(17.0), Value(0.0), Value(3.0), Value(1.1), listed({Value(168.0), Value(152.0), Value(96.0)})}; invoke(t145993, NM(82), SITE(98705), t145994, uint32_t(5)); }); });
(void)({ const Value t145995[] = {K_66294, i_66295, Value((num(get(i_66295, NM(108), SITE(98706))) - 1.0)), listed({listed({Value((-10.6)), made(SHAPE(1599), {Value(1.0), Value(2.0), TX(7903), TX(625)})}), listed({Value(8.0), made(SHAPE(1596), {Value((-1.0)), Value(2.0), TX(7802)})}), listed({Value(12.0), made(SHAPE(1643), {Value((-1.0)), Value(0.75)})})})}; call(G.people4_2084, undefined, t145995, uint32_t(4)); });
(void)({ const Value t145996 = P14_66297; ({ const Value t145997[] = {Value(22.0), Value(0.0), Value(5.0), TX(109), Value(3.0)}; invoke(t145996, NM(261), SITE(98707), t145997, uint32_t(5)); }); });
return undefined;
}
// table6 70254
Value w10837(const Call& c) { (void)c;     Value K_66779 = c[0]; Value P14_66780 = c[1]; Value T4_66781 = c[2]; Value x_66782 = c[3]; Value w_66783 = c[4]; Value wood4_66784 = c[5]; 
(void)({ const Value t146670 = P14_66780; ({ const Value t146671[] = {Value((num(x_66782) - (num(w_66783) / 2.0))), Value(0.62), w_66783, Value(0.1), wood4_66784}; invoke(t146670, NM(82), SITE(99004), t146671, uint32_t(5)); }); });
(void)({ const Value t146672 = P14_66780; ({ const Value t146673[] = {listed({listed({listed({Value(((num(x_66782) - (num(w_66783) / 2.0)) + 0.1)), Value(0.0)}), listed({Value(((num(x_66782) - (num(w_66783) / 2.0)) + 0.1)), Value(0.62)})}), listed({listed({Value((num(add(x_66782, Value((num(w_66783) / 2.0)))) - 0.1)), Value(0.0)}), listed({Value((num(add(x_66782, Value((num(w_66783) / 2.0)))) - 0.1)), Value(0.62)})})}), wood4_66784, Value(Jmax(1.2, (0.08 * num(get(P14_66780, NM(235), SITE(99005))))))}; invoke(t146672, NM(246), SITE(99006), t146673, uint32_t(3)); }); });
return undefined;
}
// function 70780
Value w10932(const Call& c) { Globals& G = *now_; (void)c;   const Value K_67229 = c.fn->held_()[0]; const Value q2_67230 = c.fn->held_()[1]; const Value T4_67231 = c.fn->held_()[2];   
{ double j_67236 = 0.0;
for (; (j_67236 < 2.0); (j_67236 = (j_67236 + 1.0))) {
(void)({ const Value t147871 = K_67229; ({ const Value t147872[] = {Value(({ double t147873 = (num(get(q2_67230, NM(77), SITE(99751))) - 1.5); (t147873 + (j_67236 * 3.0)); })), get(q2_67230, NM(108), SITE(99752)), ({ Obj* t147874 = object(3); copyInto(t147874, ({ const Value t147875 = K_67229; ({ const Value t147876[] = {({ Value t147877 = get(q2_67230, NM(110), SITE(99753)); add(t147877, Value(j_67236)); })}; invoke(t147875, NM(353), SITE(99754), t147876, uint32_t(1)); }); })); t147874->put(NM(113), TX(866)); t147874->put(NM(114), Value((truthy(j_67236) ? (-1.0) : 1.0))); Value{t147874}; })}; invoke(t147871, NM(125), SITE(99755), t147872, uint32_t(3)); }); });
} }
(void)({ const Value t147878[] = {K_67229, q2_67230, made(SHAPE(1738), {({ Value t147881 = listed({TX(1959), TX(2056), TX(1284)}); element(t147881, double(i32((num(({ const Value t147879 = T4_67231; ({ const Value t147880[] = {Value(3.0)}; invoke(t147879, NM(126), SITE(99756), t147880, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), add(get(q2_67230, NM(77), SITE(99757)), Value(6.0)), Value(4.8), TX(7984)})}; call(G.van_2172, undefined, t147878, uint32_t(3)); });
return undefined;
}
// waterhole 70996
Value w10956(const Call& c) { Globals& G = *now_; (void)c;     Value K_67368 = c[0]; Value i_67369 = c[1]; Value T4_67370 = c[2]; 
if (!truthy(({ const Value t148193[] = {K_67368, i_67369, Value((-50.0)), Value(50.0)}; call(G.wide2_2179, undefined, t148193, uint32_t(4)); }))) {
return undefined;
}
const Value t148194 = K_67368; needObject(t148194); Value c2_67371 = get(t148194, NM(128), SITE(99967)); Value y_67372 = add(({ const Value t148195 = get(K_67368, NM(78), SITE(99968)); ({ const Value t148196[] = {get(i_67369, NM(77), SITE(99969)), get(i_67369, NM(108), SITE(99970))}; invoke(t148195, NM(53), SITE(99971), t148196, uint32_t(2)); }); }), Value(0.1));
(void)({ const Value t148197 = c2_67371; invoke(t148197, NM(159), SITE(99972), nullptr, uint32_t(0)); });
(void)({ const Value t148198 = c2_67371; ({ const Value t148199[] = {get(T4_67370, NM(83), SITE(99973)), ({ const Value t148200 = K_67368; ({ const Value t148201[] = {y_67372, get(i_67369, NM(108), SITE(99974))}; invoke(t148200, NM(297), SITE(99975), t148201, uint32_t(2)); }); }), Value((40.0 * num(get(T4_67370, NM(235), SITE(99976))))), Value(7.0), Value(0.0), Value(0.0), Value(G.TAU37_2145)}; invoke(t148198, NM(160), SITE(99977), t148199, uint32_t(7)); }); });
(void)({ const Value t148208 = ({ const Value t148202 = K_67368; ({ const Value t148203[] = {({ const Value t148204 = K_67368; ({ const Value t148205[] = {get(i_67369, NM(108), SITE(99978)), ({ const Value t148206 = get(K_67368, NM(171), SITE(99979)); ({ const Value t148207[] = {listed({Value(206.0), Value(182.0), Value(142.0)})}; invoke(t148206, NM(267), SITE(99980), t148207, uint32_t(1)); }); })}; invoke(t148204, NM(284), SITE(99981), t148205, uint32_t(2)); }); }), Value(0.75)}; invoke(t148202, NM(233), SITE(99982), t148203, uint32_t(2)); }); }); set(c2_67371, NM(25), t148208, SITE(99983)); t148208; });
(void)({ const Value t148209 = c2_67371; invoke(t148209, NM(161), SITE(99984), nullptr, uint32_t(0)); });
(void)({ const Value t148210[] = {K_67368, i_67369, Value((-26.0)), Value(26.0), Value((num(get(i_67369, NM(108), SITE(99985))) - 6.0)), add(get(i_67369, NM(108), SITE(99986)), Value(9.0)), y_67372}; call(G.flatWater_2184, undefined, t148210, uint32_t(7)); });
(void)({ const Value t148211[] = {K_67368, Value(({ Value t148212 = get(T4_67370, NM(83), SITE(99987)); (num(t148212) - (14.0 * num(get(T4_67370, NM(235), SITE(99988))))); })), ({ const Value t148213 = K_67368; ({ const Value t148214[] = {y_67372, get(i_67369, NM(108), SITE(99989))}; invoke(t148213, NM(297), SITE(99990), t148214, uint32_t(2)); }); }), Value((3.0 * num(get(T4_67370, NM(235), SITE(99991)))))}; call(G.ripple_2185, undefined, t148211, uint32_t(4)); });
Value late3_67373 = ({ const Value t148215 = get(K_67368, NM(171), SITE(99992)); ({ const Value t148216[] = {({ const Value t148217 = T4_67370; ({ const Value t148218[] = {Value(7.0)}; invoke(t148217, NM(126), SITE(99993), t148218, uint32_t(1)); }); }), Value((-1.5)), Value((-4.0)), Value(2.0)}; invoke(t148215, NM(101), SITE(99994), t148216, uint32_t(4)); }); });
(void)({ const Value t148219[] = {K_67368, late3_67373, Value(function(w10959, "", 0, {T4_67370, K_67368, i_67369}, 2))}; call(G.show_2143, undefined, t148219, uint32_t(3)); });
(void)({ const Value t148220[] = {K_67368, Value((1.0 - num(late3_67373))), Value(function(w10960, "", 0, {T4_67370, K_67368, i_67369}, 2))}; call(G.show_2143, undefined, t148220, uint32_t(3)); });
return undefined;
}
// function 71048
Value w10965(const Call& c) { (void)c;     Value a2_67402 = c[0]; 
return listed({listed({Value((num(a2_67402) * 0.6)), Value(8.0)}), listed({Value((num(a2_67402) * 1.15)), Value(3.2)})});
}
// pinnacles 71473
Value w11004(const Call& c) { Globals& G = *now_; (void)c;     Value K_67656 = c[0]; Value i_67657 = c[1]; Value T4_67658 = c[2]; 
if (!truthy(({ const Value t149224[] = {K_67656, i_67657, Value((-200.0)), Value(200.0)}; call(G.wide2_2179, undefined, t149224, uint32_t(4)); }))) {
return undefined;
}
Value P14_67659 = ({ const Value t149225[] = {K_67656, i_67657, T4_67658}; call(G.at5_2178, undefined, t149225, uint32_t(3)); }); Value rock3_67660 = ({ const Value t149226 = T4_67658; ({ const Value t149227[] = {listed({Value(184.0), Value(116.0), Value(84.0)})}; invoke(t149226, NM(240), SITE(100720), t149227, uint32_t(1)); }); }); Value veg_67661 = ({ const Value t149228 = T4_67658; ({ const Value t149229[] = {listed({Value(106.0), Value(123.0), Value(80.0)})}; invoke(t149228, NM(240), SITE(100721), t149229, uint32_t(1)); }); });
{ double e_67662 = 0.0;
for (; (e_67662 < 5.0); (e_67662 = (e_67662 + 1.0))) {
{
double x_67663 = ({ double t149233 = ((e_67662 - 2.0) * 62.0); (t149233 + (20.0 * num(({ const Value t149231 = T4_67658; ({ const Value t149232[] = {Value(e_67662)}; invoke(t149231, NM(126), SITE(100722), t149232, uint32_t(1)); }); })))); }); double h4_67664 = (80.0 + (110.0 * num(({ const Value t149234 = T4_67658; ({ const Value t149235[] = {Value((e_67662 + 5.0))}; invoke(t149234, NM(126), SITE(100723), t149235, uint32_t(1)); }); })))); double w_67665 = (22.0 + (14.0 * num(({ const Value t149236 = T4_67658; ({ const Value t149237[] = {Value((e_67662 + 10.0))}; invoke(t149236, NM(126), SITE(100724), t149237, uint32_t(1)); }); }))));
(void)({ const Value t149238 = P14_67659; ({ const Value t149239[] = {listed({listed({Value((x_67663 - (w_67665 * 1.9))), Value((-8.0))}), listed({Value((x_67663 - w_67665)), Value((h4_67664 * 0.34))}), listed({Value((x_67663 - (w_67665 * 0.8))), Value((h4_67664 * 0.7))}), listed({Value((x_67663 - (w_67665 * 0.46))), Value((h4_67664 * 0.93))}), listed({Value((x_67663 + (w_67665 * 0.1))), Value(h4_67664)}), listed({Value((x_67663 + (w_67665 * 0.56))), Value((h4_67664 * 0.9))}), listed({Value((x_67663 + (w_67665 * 0.8))), Value((h4_67664 * 0.62))}), listed({Value((x_67663 + (w_67665 * 1.1))), Value((h4_67664 * 0.3))}), listed({Value((x_67663 + (w_67665 * 2.0))), Value((-8.0))})}), rock3_67660}; invoke(t149238, NM(245), SITE(100725), t149239, uint32_t(2)); }); });
(void)({ const Value t149240 = P14_67659; ({ const Value t149241[] = {listed({listed({Value((x_67663 + (w_67665 * 0.1))), Value(h4_67664)}), listed({Value((x_67663 + (w_67665 * 0.56))), Value((h4_67664 * 0.9))}), listed({Value((x_67663 + (w_67665 * 0.8))), Value((h4_67664 * 0.62))}), listed({Value((x_67663 + (w_67665 * 1.1))), Value((h4_67664 * 0.3))}), listed({Value((x_67663 + (w_67665 * 0.5))), Value((h4_67664 * 0.3))}), listed({Value((x_67663 + (w_67665 * 0.3))), Value((h4_67664 * 0.66))})}), ({ const Value t149242[] = {K_67656}; call(G.SKIRT_2175, undefined, t149242, uint32_t(1)); }), Value(false)}; invoke(t149240, NM(245), SITE(100726), t149241, uint32_t(3)); }); });
(void)({ const Value t149243 = P14_67659; ({ const Value t149244[] = {({ const Value t149245 = listed({Value(0.45), Value(0.62), Value(0.78)}); ({ const Value t149246[] = {Value(function(w11005, "", 1, {Value(x_67663), Value(w_67665), Value(h4_67664)}, 2))}; invoke(t149245, NM(16), SITE(100727), t149246, uint32_t(1)); }); }), ({ const Value t149247[] = {K_67656}; call(G.SKIRT_2175, undefined, t149247, uint32_t(1)); }), Value(Jmax(0.7, (3.0 * num(get(P14_67659, NM(235), SITE(100728))))))}; invoke(t149243, NM(246), SITE(100729), t149244, uint32_t(3)); }); });
(void)({ const Value t149248 = P14_67659; ({ const Value t149249[] = {listed({listed({Value((x_67663 - (w_67665 * 1.9))), Value((-8.0))}), listed({Value((x_67663 - (w_67665 * 1.1))), Value((h4_67664 * 0.3))}), listed({Value((x_67663 - (w_67665 * 0.3))), Value((h4_67664 * 0.2))}), listed({Value((x_67663 + (w_67665 * 0.4))), Value((h4_67664 * 0.32))}), listed({Value((x_67663 + (w_67665 * 1.1))), Value((h4_67664 * 0.26))}), listed({Value((x_67663 + (w_67665 * 2.0))), Value((-8.0))})}), veg_67661, Value(false)}; invoke(t149248, NM(245), SITE(100730), t149249, uint32_t(3)); }); });
(void)({ const Value t149250 = P14_67659; ({ const Value t149251[] = {listed({listed({Value((x_67663 - (w_67665 * 0.5))), Value((h4_67664 * 0.9))}), listed({Value((x_67663 - (w_67665 * 0.1))), Value((h4_67664 * 1.03))}), listed({Value((x_67663 + (w_67665 * 0.4))), Value((h4_67664 * 0.98))}), listed({Value((x_67663 + (w_67665 * 0.5))), Value((h4_67664 * 0.9))})}), veg_67661, Value(false)}; invoke(t149250, NM(245), SITE(100731), t149251, uint32_t(3)); }); });
}
} }
return undefined;
}
// room 71980
Value w11021(const Call& c) { Globals& G = *now_; (void)c;     Value i_67767 = c[0]; 
return ({ const Value t149539 = ({ Value t149538 = made(SHAPE(1758), {made(SHAPE(1759), {Value((-7.8)), Value(8.8), Value(2.9), listed({listed({Value((-7.4)), Value(0.6), Value(5.9), Value(2.15), Value(3.0)}), listed({Value(2.0), Value(0.6), Value(6.4), Value(2.15), Value(3.0)})}), listed({Value((-0.4)), Value(1.6), Value(2.4), TX(90)}), listed({Value(206.0), Value(222.0), Value(200.0)}), listed({Value(150.0), Value(118.0), Value(96.0)}), listed({Value(74.0), Value(104.0), Value(108.0)})}), made(SHAPE(1614), {Value((-7.8)), Value(7.4), Value(2.6), listed({listed({Value((-7.2)), Value(0.7), Value(5.0), Value(1.8), Value(2.0)}), listed({Value(1.2), Value(0.7), Value(5.8), Value(1.8), Value(2.0)})}), listed({Value((-1.4)), Value(1.6), Value(2.3), TX(90)}), listed({Value(214.0), Value(176.0), Value(130.0)}), listed({Value(120.0), Value(82.0), Value(62.0)}), listed({Value(116.0), Value(86.0), Value(64.0)}), listed({Value(116.0), Value(86.0), Value(64.0)})})}); element(t149538, ({ const Value t149537[] = {i_67767}; call(G.look2_2193, undefined, t149537, uint32_t(1)); })); }); truthy(t149539) ? t149539 : made(SHAPE(1759), {Value((-6.8)), Value(7.8), Value(2.7), listed({listed({Value((-6.4)), Value(0.65), Value(5.4), Value(1.7), Value(2.0)}), listed({Value(2.0), Value(0.65), Value(5.4), Value(1.7), Value(2.0)})}), listed({Value((-0.3)), Value(1.6), Value(2.3), TX(90)}), listed({Value(224.0), Value(214.0), Value(190.0)}), listed({Value(142.0), Value(110.0), Value(84.0)}), listed({Value(92.0), Value(114.0), Value(92.0)})}); });
}
// bank3 72083
Value w11033(const Call& c) { (void)c;     Value K_67823 = c[0]; Value i_67824 = c[1]; Value T4_67825 = c[2]; Value w_67826 = c[3]; 
const Value t149740 = K_67823; needObject(t149740); Value c2_67827 = get(t149740, NM(128), SITE(101032)); Value m3_67828 = get(T4_67825, NM(235), SITE(101033)); double n3_67829 = 8.0; Value low9_67831 = ({ const Value t149741 = global(NM(154), SITE(101034)); ({ const Value t149742[] = {made(SHAPE(11), {Value((n3_67829 + 1.0))}), Value(function(w11035, "", 2, {K_67823, i_67824, T4_67825, w_67826, Value(n3_67829)}, 2))}; invoke(t149741, NM(100), SITE(101035), t149742, uint32_t(2)); }); });
if (({ Value t149745 = ({ const Value t149743 = global(NM(14), SITE(101036)); ({ Arr* t149744 = array(1); spread(t149744, low9_67831); const Value t149744r = invoke(t149743, NM(288), SITE(101037), t149744->a, uint32_t(t149744->n)); keep(t149744); t149744r; }); }); less(t149745, Value((0.35 * num(m3_67828))), 0); })) {
return undefined;
}
double l_67832 = (Jmax(0.0, num(element(low9_67831, 0.0))) / num(m3_67828)); double r_67833 = (Jmax(0.0, num(element(low9_67831, n3_67829))) / num(m3_67828));
(void)({ const Value t149746 = c2_67827; invoke(t149746, NM(159), SITE(101038), nullptr, uint32_t(0)); });
(void)({ const Value t149747 = c2_67827; ({ const Value t149748[] = {Value(({ Value t149749 = get(T4_67825, NM(83), SITE(101039)); (num(t149749) - (num(w_67826) * num(m3_67828))); })), get(T4_67825, NM(8), SITE(101040))}; invoke(t149747, NM(166), SITE(101041), t149748, uint32_t(2)); }); });
(void)({ const Value t149750 = c2_67827; ({ const Value t149751[] = {({ Value t149752 = get(T4_67825, NM(83), SITE(101042)); add(t149752, Value((num(w_67826) * num(m3_67828)))); }), get(T4_67825, NM(8), SITE(101043))}; invoke(t149750, NM(165), SITE(101044), t149751, uint32_t(2)); }); });
(void)({ const Value t149753 = c2_67827; ({ const Value t149754[] = {({ Value t149755 = get(T4_67825, NM(83), SITE(101045)); add(t149755, Value((num(add(w_67826, Value((1.4 * (r_67833 + 8.0))))) * num(m3_67828)))); }), ({ Value t149756 = get(T4_67825, NM(8), SITE(101046)); add(t149756, Value(((r_67833 + 8.0) * num(m3_67828)))); })}; invoke(t149753, NM(165), SITE(101047), t149754, uint32_t(2)); }); });
{ double e_67837 = n3_67829;
for (; (e_67837 >= 0.0); (e_67837 = (e_67837 - 1.0))) {
(void)({ const Value t149758 = c2_67827; ({ const Value t149759[] = {({ Value t149761 = get(T4_67825, NM(83), SITE(101048)); add(t149761, Value((({ double t149760 = f11034(Value(e_67837), i_67824, w_67826, n3_67829); (t149760 - num(get(i_67824, NM(77), SITE(101049)))); }) * num(m3_67828)))); }), ({ Value t149763 = ({ Value t149762 = get(T4_67825, NM(8), SITE(101050)); add(t149762, Value(Jmax(0.0, num(element(low9_67831, e_67837))))); }); add(t149763, Value((8.0 * num(m3_67828)))); })}; invoke(t149758, NM(165), SITE(101051), t149759, uint32_t(2)); }); });
} }
(void)({ const Value t149764 = c2_67827; ({ const Value t149765[] = {Value(({ Value t149766 = get(T4_67825, NM(83), SITE(101052)); (num(t149766) - (num(add(w_67826, Value((1.4 * (l_67832 + 8.0))))) * num(m3_67828))); })), ({ Value t149767 = get(T4_67825, NM(8), SITE(101053)); add(t149767, Value(((l_67832 + 8.0) * num(m3_67828)))); })}; invoke(t149764, NM(165), SITE(101054), t149765, uint32_t(2)); }); });
(void)({ const Value t149768 = c2_67827; invoke(t149768, NM(164), SITE(101055), nullptr, uint32_t(0)); });
(void)({ const Value t149769 = get(T4_67825, NM(1288), SITE(101056)); set(c2_67827, NM(25), t149769, SITE(101057)); t149769; });
(void)({ const Value t149770 = c2_67827; invoke(t149770, NM(161), SITE(101058), nullptr, uint32_t(0)); });
(void)({ const Value t149773 = ({ const Value t149771 = K_67823; ({ const Value t149772[] = {listed({Value(30.0), Value(34.0), Value(24.0)}), Value(0.06)}; invoke(t149771, NM(233), SITE(101059), t149772, uint32_t(2)); }); }); set(c2_67827, NM(25), t149773, SITE(101060)); t149773; });
(void)({ const Value t149774 = c2_67827; invoke(t149774, NM(161), SITE(101061), nullptr, uint32_t(0)); });
return undefined;
}
// oranges 72564
Value w11110(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68060 = c[0]; 
const Value t150406 = S37_68060; needObject(t150406); Value P14_68061 = get(t150406, NM(633), SITE(101436)); Value mat5_68062 = get(t150406, NM(240), SITE(101437));
(void)({ const Value t150407 = P14_68061; ({ const Value t150408[] = {Value((-1.7)), Value(0.55), Value(3.2), Value(0.4), ({ const Value t150409[] = {listed({Value(112.0), Value(142.0), Value(120.0)})}; call(mat5_68062, undefined, t150409, uint32_t(1)); })}; invoke(t150407, NM(82), SITE(101438), t150408, uint32_t(5)); }); });
for (Walk t150410(listed({Value((-1.1)), Value(0.9)})); t150410.next();) { Value a2_68063 = t150410.now();
{
(void)({ const Value t150411 = P14_68061; ({ const Value t150412[] = {a2_68063, Value(0.36), Value(0.36), get(S37_68060, NM(239), SITE(101439)), Value(false)}; invoke(t150411, NM(231), SITE(101440), t150412, uint32_t(5)); }); });
(void)({ const Value t150413 = P14_68061; ({ const Value t150414[] = {a2_68063, Value(0.36), Value(0.28), ({ const Value t150415[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(mat5_68062, undefined, t150415, uint32_t(1)); }), Value(false)}; invoke(t150413, NM(231), SITE(101441), t150414, uint32_t(5)); }); });
}
}
(void)({ const Value t150416 = P14_68061; ({ const Value t150417[] = {listed({listed({listed({Value(1.5), Value(0.8)}), listed({Value(2.3), Value(0.95)})})}), get(S37_68060, NM(621), SITE(101442)), get(S37_68060, NM(546), SITE(101443))}; invoke(t150416, NM(246), SITE(101444), t150417, uint32_t(3)); }); });
(void)({ const Value t150418 = S37_68060; ({ const Value t150419[] = {Value(function(w11111, "", 0, {S37_68060}, 2))}; invoke(t150418, NM(1034), SITE(101445), t150419, uint32_t(1)); }); });
(void)({ const Value t150420[] = {S37_68060, listed({Value((-0.6))})}; call(G.buyers_2216, undefined, t150420, uint32_t(2)); });
(void)({ const Value t150421[] = {S37_68060, Value(0.0), ({ const Value t150422 = S37_68060; ({ const Value t150423[] = {G.CLOTHS_2201, Value(2.0)}; invoke(t150422, NM(919), SITE(101446), t150423, uint32_t(2)); }); }), made(SHAPE(215), {Value(2.5)})}; call(G.sunshade_6258, undefined, t150421, uint32_t(4)); });
(void)({ const Value t150424 = S37_68060; ({ const Value t150425[] = {Value(0.0), Value(2.0)}; invoke(t150424, NM(1547), SITE(101447), t150425, uint32_t(2)); }); });
return undefined;
}
// hammocks 74551
Value w11250(const Call& c) { Globals& G = *now_; (void)c;     Value K_69003 = c[0]; Value q2_69004 = c[1]; Value T4_69005 = c[2]; 
const Value t153009 = T4_69005; needObject(t153009); Value r_69006 = get(t153009, NM(126), SITE(103040)); Value m3_69007 = get(t153009, NM(235), SITE(103041)); Value P14_69008 = ({ const Value t153010[] = {K_69003, get(T4_69005, NM(7), SITE(103042)), get(T4_69005, NM(8), SITE(103043)), m3_69007, get(T4_69005, NM(239), SITE(103044))}; call(G.pen5_2238, undefined, t153010, uint32_t(5)); }); Value f3_69009 = get(T4_69005, NM(161), SITE(103045)); const Value t153011 = K_69003; needObject(t153011); Value c2_69010 = get(t153011, NM(128), SITE(103046)); Value time_69011 = get(t153011, NM(123), SITE(103047));
(void)({ const Value t153012 = T4_69005; ({ const Value t153013[] = {get(T4_69005, NM(7), SITE(103048)), get(T4_69005, NM(8), SITE(103049)), Value(3.0)}; invoke(t153012, NM(315), SITE(103050), t153013, uint32_t(3)); }); });
(void)({ const double t153014 = 0.9; set(c2_69010, NM(162), Value(t153014), SITE(103051)); t153014; });
(void)({ const Value t153015 = P14_69008; ({ const Value t153016[] = {({ const Value t153017 = listed({Value((-3.0)), Value((-0.8)), Value(1.4)}); ({ const Value t153018[] = {Value(function(w11251, "", 1, {}, 2))}; invoke(t153017, NM(16), SITE(103052), t153018, uint32_t(1)); }); }), ({ const Value t153019[] = {listed({Value(140.0), Value(116.0), Value(88.0)})}; call(f3_69009, undefined, t153019, uint32_t(1)); }), Value(Jmax(1.1, (0.09 * num(m3_69007))))}; invoke(t153015, NM(246), SITE(103053), t153016, uint32_t(3)); }); });
(void)({ const Value t153020 = P14_69008; ({ const Value t153021[] = {listed({listed({Value((-3.7)), Value(2.15)}), listed({Value((-3.1)), Value(3.1)}), listed({Value(1.6), Value(3.1)}), listed({Value(2.2), Value(2.15)})}), ({ const Value t153022[] = {listed({Value(152.0), Value(134.0), Value(98.0)})}; call(f3_69009, undefined, t153022, uint32_t(1)); })}; invoke(t153020, NM(245), SITE(103054), t153021, uint32_t(2)); }); });
{ double j_69013 = 0.0;
for (; (j_69013 < 2.0); (j_69013 = (j_69013 + 1.0))) {
{
double a2_69014 = ((-3.0) + (j_69013 * 2.2)); double sw_69015 = (0.06 * std::sin(({ double t153024 = (num(time_69011) * 0.9); (t153024 + (j_69013 * 2.0)); }))); bool on13_69016 = less(({ const Value t153025[] = {Value((3.0 + j_69013))}; call(r_69006, undefined, t153025, uint32_t(1)); }), Value(0.7), 0);
(void)({ const Value t153026 = P14_69008; ({ const Value t153027[] = {listed({listed({Value(a2_69014), Value(1.6)}), listed({Value(((a2_69014 + 1.1) + sw_69015)), Value((on13_69016 ? 0.3 : 0.62)), Value((a2_69014 + 2.2)), Value(1.6)}), listed({Value(((a2_69014 + 1.1) + sw_69015)), Value((on13_69016 ? 0.06 : 0.4)), Value(a2_69014), Value(1.6)})}), ({ const Value t153028[] = {({ Value t153030 = listed({listed({Value(192.0), Value(82.0), Value(66.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(206.0), Value(170.0), Value(86.0)})}); element(t153030, Jmod(double(i32(num(({ Value t153029 = get(q2_69004, NM(110), SITE(103055)); add(t153029, Value(j_69013)); }))) & i32(255.0)), 3.0)); })}; call(f3_69009, undefined, t153028, uint32_t(1)); })}; invoke(t153026, NM(481), SITE(103056), t153027, uint32_t(2)); }); });
if (on13_69016) {
{
(void)({ const Value t153031 = P14_69008; ({ const Value t153032[] = {listed({listed({Value((a2_69014 + 0.5)), Value(1.12)}), listed({Value(((a2_69014 + 1.1) + sw_69015)), Value(0.62), Value((a2_69014 + 1.62)), Value(1.0)})}), null, ({ const Value t153033[] = {listed({Value(92.0), Value(96.0), Value(110.0)})}; call(f3_69009, undefined, t153033, uint32_t(1)); })}; invoke(t153031, NM(481), SITE(103057), t153032, uint32_t(3)); }); });
(void)({ const Value t153034 = P14_69008; ({ const Value t153035[] = {Value((a2_69014 + 0.46)), Value(1.17), Value(0.13), ({ const Value t153036[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_69009, undefined, t153036, uint32_t(1)); })}; invoke(t153034, NM(231), SITE(103058), t153035, uint32_t(4)); }); });
(void)({ const Value t153037 = P14_69008; ({ const Value t153038[] = {listed({listed({listed({Value((a2_69014 + 1.6)), Value(1.0)}), listed({Value((a2_69014 + 1.95)), Value(1.2)})})}), ({ const Value t153039[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_69009, undefined, t153039, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_69007))))}; invoke(t153037, NM(246), SITE(103059), t153038, uint32_t(3)); }); });
if (less(m3_69007, Value(7.0), 1)) {
(void)({ const Value t153040[] = {K_69003, ({ const Value t153041 = P14_69008; ({ const Value t153042[] = {Value((a2_69014 + 0.46))}; invoke(t153041, NM(83), SITE(103060), t153042, uint32_t(1)); }); }), ({ const Value t153043 = P14_69008; ({ const Value t153044[] = {Value(0.0)}; invoke(t153043, NM(241), SITE(103061), t153044, uint32_t(1)); }); }), m3_69007, Value(1.36), Value(0.2)}; call(G.cone4_2279, undefined, t153040, uint32_t(6)); });
}
}
}
}
} }
(void)({ const Value t153045 = P14_69008; ({ const Value t153046[] = {Value(2.6), Value(0.0), Value(1.1), Value(1.3), ({ const Value t153047[] = {listed({Value(190.0), Value(70.0), Value(54.0)})}; call(f3_69009, undefined, t153047, uint32_t(1)); })}; invoke(t153045, NM(82), SITE(103062), t153046, uint32_t(5)); }); });
(void)({ const Value t153048 = P14_69008; ({ const Value t153049[] = {Value(2.7), Value(0.55), Value(0.9), Value(0.65), ({ const Value t153050 = K_69003; ({ const Value t153051[] = {({ const Value t153052 = K_69003; ({ const Value t153053[] = {({ const Value t153054 = get(K_69003, NM(171), SITE(103063)); ({ const Value t153055[] = {listed({Value(160.0), Value(186.0), Value(190.0)})}; invoke(t153054, NM(267), SITE(103064), t153055, uint32_t(1)); }); }), G.WARM12_2229, Value((0.6 * num(get(get(K_69003, NM(171), SITE(103065)), NM(203), SITE(103066)))))}; invoke(t153052, NM(234), SITE(103067), t153053, uint32_t(3)); }); })}; invoke(t153050, NM(233), SITE(103068), t153051, uint32_t(1)); }); })}; invoke(t153048, NM(82), SITE(103069), t153049, uint32_t(5)); }); });
(void)({ const Value t153056[] = {K_69003, add(get(q2_69004, NM(77), SITE(103070)), Value(5.0)), get(q2_69004, NM(108), SITE(103071)), get(q2_69004, NM(110), SITE(103072))}; call(G.scoot_2296, undefined, t153056, uint32_t(4)); });
return undefined;
}
// function 76067
Value w11326(const Call& c) { (void)c;   const Value K_69548 = c.fn->held_()[0];  Value q2_69551 = c[0]; 
return Value(((equal(get(q2_69551, NM(56), SITE(104018)), TX(52)) && ({ double t154401 = (num(get(q2_69551, NM(77), SITE(104019))) - 700.0); less(Value(t154401), get(K_69548, NM(77), SITE(104020)), 0); })) && ({ Value t154402 = add(get(q2_69551, NM(75), SITE(104021)), Value(700.0)); less(t154402, get(K_69548, NM(77), SITE(104022)), 1); })));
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
// function 76245
Value w11339(const Call& c) { (void)c;   const double a2_69672 = num(c.fn->held_()[0]);  Value q2_69673 = c[0]; 
return listed({listed({add(Value(a2_69672), q2_69673), Value(3.9)}), listed({add(Value(a2_69672), q2_69673), Value(5.6)})});
}
// fumaroles 76356
Value w11350(const Call& c) { Globals& G = *now_; (void)c;     Value K_69748 = c[0]; Value i_69749 = c[1]; Value T4_69750 = c[2]; 
Value P14_69751 = ({ const Value t155123[] = {K_69748, T4_69750, Value(1.0), Value(2.0)}; call(G.P0_2309, undefined, t155123, uint32_t(4)); }); const Value t155124 = T4_69750; needObject(t155124); Value r_69752 = get(t155124, NM(126), SITE(104443)); const Value t155125 = K_69748; needObject(t155125); Value c2_69753 = get(t155125, NM(128), SITE(104444)); Value L3_69754 = get(t155125, NM(171), SITE(104445)); Value time_69755 = get(t155125, NM(123), SITE(104446));
(void)({ const Value t155126 = P14_69751; ({ const Value t155127[] = {listed({listed({Value((-30.0)), Value(0.0)}), listed({Value((-26.0)), Value(2.4)}), listed({Value((-17.0)), Value(3.4)}), listed({Value((-9.0)), Value(2.4)}), listed({Value((-2.0)), Value(4.6)}), listed({Value(8.0), Value(5.4)}), listed({Value(15.0), Value(3.4)}), listed({Value(24.0), Value(3.6)}), listed({Value(31.0), Value(0.0)})}), ({ const Value t155128 = T4_69750; ({ const Value t155129[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t155128, NM(240), SITE(104447), t155129, uint32_t(1)); }); })}; invoke(t155126, NM(245), SITE(104448), t155127, uint32_t(2)); }); });
{ double e_69756 = 0.0;
for (; (e_69756 < 7.0); (e_69756 = (e_69756 + 1.0))) {
(void)({ const Value t155131 = P14_69751; ({ const Value t155132[] = {({ const Value t155133[] = {({ Value t155134 = get(i_69749, NM(106), SITE(104449)); add(t155134, Value(e_69756)); }), Value(({ double t155136 = ((-21.0) + (e_69756 * 7.0)); (t155136 + (2.0 * num(({ const Value t155135[] = {Value(e_69756)}; call(r_69752, undefined, t155135, uint32_t(1)); })))); })), Value((1.4 + (1.8 * num(({ const Value t155137[] = {Value((10.0 + e_69756))}; call(r_69752, undefined, t155137, uint32_t(1)); }))))), Value(2.6), Value(0.8), Value(11.0), Value(0.4)}; call(G.blob2_2252, undefined, t155133, uint32_t(7)); }), ({ const Value t155138 = T4_69750; ({ const Value t155139[] = {(truthy(double(i32(e_69756) & i32(1.0))) ? listed({Value(206.0), Value(190.0), Value(92.0)}) : listed({Value(222.0), Value(212.0), Value(138.0)}))}; invoke(t155138, NM(240), SITE(104450), t155139, uint32_t(1)); }); }), Value(false)}; invoke(t155131, NM(245), SITE(104451), t155132, uint32_t(3)); }); });
} }
{ double e_69757 = 0.0;
for (; (e_69757 < 14.0); (e_69757 = (e_69757 + 1.0))) {
{
double a2_69758 = ({ double t155142 = ((-30.0) + (e_69757 * 4.6)); (t155142 + (2.0 * num(({ const Value t155141[] = {Value((20.0 + e_69757))}; call(r_69752, undefined, t155141, uint32_t(1)); })))); }); double s2_69759 = (0.7 + (1.5 * num(({ const Value t155143[] = {Value((40.0 + e_69757))}; call(r_69752, undefined, t155143, uint32_t(1)); }))));
(void)({ const Value t155144 = P14_69751; ({ const Value t155145[] = {listed({listed({Value((a2_69758 - (s2_69759 * 1.3))), Value((-0.2))}), listed({Value((a2_69758 - (s2_69759 * 0.9))), Value((s2_69759 * 0.5))}), listed({Value((a2_69758 - (s2_69759 * 0.3))), Value((s2_69759 * (0.7 + (0.5 * num(({ const Value t155146[] = {Value((60.0 + e_69757))}; call(r_69752, undefined, t155146, uint32_t(1)); }))))))}), listed({Value((a2_69758 + (s2_69759 * 0.4))), Value((s2_69759 * 0.8))}), listed({Value((a2_69758 + (s2_69759 * 0.9))), Value((s2_69759 * 0.3))}), listed({Value((a2_69758 + (s2_69759 * 1.4))), Value((-0.2))})}), ({ const Value t155147 = T4_69750; ({ const Value t155148[] = {(truthy(double(i32(e_69757) & i32(1.0))) ? listed({Value(78.0), Value(74.0), Value(74.0)}) : listed({Value(96.0), Value(90.0), Value(86.0)}))}; invoke(t155147, NM(240), SITE(104452), t155148, uint32_t(1)); }); }), Value(false)}; invoke(t155144, NM(245), SITE(104453), t155145, uint32_t(3)); }); });
}
} }
{ double j_69760 = 0.0;
for (; (j_69760 < 4.0); (j_69760 = (j_69760 + 1.0))) {
{ double e_69761 = 0.0;
for (; (e_69761 < 7.0); (e_69761 = (e_69761 + 1.0))) {
{
Value u_69762 = ({ double t155151 = e_69761; f58(time_69755, 0.1, t155151, Value(7.0), Value((j_69760 * 0.13))); });
(void)({ Value t155164 = ({ const Value t155152 = P14_69751; ({ const Value t155153[] = {Value(({ double t155156 = ({ double t155154 = ((-20.0) + (j_69760 * 13.0)); (t155154 + ((9.0 * num(u_69762)) * num(u_69762))); }); (t155156 + (std::sin(({ double t155155 = (num(u_69762) * 6.0); (t155155 + j_69760); })) * 0.8)); }))}; invoke(t155152, NM(83), SITE(104454), t155153, uint32_t(1)); }); }); Value t155165 = ({ const Value t155157 = P14_69751; ({ const Value t155158[] = {Value((3.0 + (14.0 * num(u_69762))))}; invoke(t155157, NM(241), SITE(104455), t155158, uint32_t(1)); }); }); double t155166 = ({ double t155159 = (1.0 + (4.4 * num(u_69762))); (t155159 * num(get(T4_69750, NM(235), SITE(104456)))); }); Value t155167 = ({ const Value t155160 = K_69748; ({ const Value t155161[] = {get(L3_69754, NM(274), SITE(104457)), G.WHITE13_2305, Value((0.3 + (0.4 * num(get(L3_69754, NM(263), SITE(104458))))))}; invoke(t155160, NM(234), SITE(104459), t155161, uint32_t(3)); }); }); double t155168 = ({ double t155163 = (0.55 * (1.0 - num(u_69762))); (t155163 * num(({ const Value t155162[] = {u_69762, Value(0.0), Value(0.08)}; call(G.ease_223, undefined, t155162, uint32_t(3)); }))); }); f66(c2_69753, t155164, t155165, t155166, t155167, Value(t155168), Value(e_69761)); });
}
} }
} }
return undefined;
}
// function 76438
Value w11358(const Call& c) { (void)c;   const Value K_69802 = c.fn->held_()[0]; const Value i_69803 = c.fn->held_()[1];  Value X_69816 = c[0]; 
return ({ const Value t155356 = get(K_69802, NM(78), SITE(104551)); ({ const Value t155357[] = {X_69816, get(i_69803, NM(108), SITE(104552))}; invoke(t155356, NM(53), SITE(104553), t155357, uint32_t(2)); }); });
}
// wins 77477
Value w11437(const Call& c) { Globals& G = *now_; (void)c;     Value K_70436 = c[0]; Value P14_70437 = c[1]; Value a2_70438 = c[2]; Value w_70439 = c[3]; Value y_70440 = c[4]; Value n3_70441 = c[5]; Value h4_70442 = c[6]; Value r_70443 = c[7]; Value k0_70444 = c[8]; Value sh3_70445 = c[9]; Value arch4_70446 = c[10]; 
{ double e_70447 = 0.0;
for (; less(Value(e_70447), n3_70441, 0); (e_70447 = (e_70447 + 1.0))) {
{
Value x_70448 = add(a2_70438, Value(((num(w_70439) * (e_70447 + 0.5)) / num(n3_70441)))); Value q2_70449 = ({ const Value t156969[] = {add(k0_70444, Value(e_70447))}; call(r_70443, undefined, t156969, uint32_t(1)); });
if (truthy(arch4_70446)) {
(void)({ const Value t156970 = P14_70437; ({ const Value t156971[] = {listed({listed({Value((num(x_70448) - 0.42)), y_70440}), listed({Value((num(x_70448) - 0.42)), add(y_70440, Value((num(h4_70442) * 0.6)))}), listed({Value((num(x_70448) - 0.5)), add(y_70440, Value((num(h4_70442) * 0.95))), x_70448, add(y_70440, h4_70442)}), listed({add(x_70448, Value(0.5)), add(y_70440, Value((num(h4_70442) * 0.95))), add(x_70448, Value(0.42)), add(y_70440, Value((num(h4_70442) * 0.6)))}), listed({add(x_70448, Value(0.42)), y_70440})}), (less(q2_70449, Value(0.7), 0) ? ({ const Value t156972[] = {K_70436, q2_70449}; call(G.pane3_2237, undefined, t156972, uint32_t(2)); }) : sh3_70445)}; invoke(t156970, NM(481), SITE(105540), t156971, uint32_t(2)); }); });
} else {
(void)({ const Value t156973 = P14_70437; ({ const Value t156974[] = {Value((num(x_70448) - 0.42)), y_70440, Value(0.84), h4_70442, (less(q2_70449, Value(0.7), 0) ? ({ const Value t156975[] = {K_70436, q2_70449}; call(G.pane3_2237, undefined, t156975, uint32_t(2)); }) : sh3_70445)}; invoke(t156973, NM(82), SITE(105541), t156974, uint32_t(5)); }); });
}
if (truthy(({ const Value t156977 = ({ const bool t156976 = less(get(P14_70437, NM(235), SITE(105542)), Value(4.0), 1); !t156976 ? Value(t156976) : sh3_70445; }); !truthy(t156977) ? t156977 : Value(!truthy(arch4_70446)); }))) {
{
(void)({ const Value t156978 = P14_70437; ({ const Value t156979[] = {Value((num(x_70448) - 0.84)), y_70440, Value(0.4), h4_70442, sh3_70445}; invoke(t156978, NM(82), SITE(105543), t156979, uint32_t(5)); }); });
(void)({ const Value t156980 = P14_70437; ({ const Value t156981[] = {add(x_70448, Value(0.44)), y_70440, Value(0.4), h4_70442, sh3_70445}; invoke(t156980, NM(82), SITE(105544), t156981, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// function 78158
Value w11490(const Call& c) { (void)c;   const Value K_70819 = c.fn->held_()[0]; const Value i_70820 = c.fn->held_()[1];   
(void)({ const Value t158188 = K_70819; ({ const Value t158189[] = {Value((num(get(i_70820, NM(77), SITE(106237))) - 3.0)), Value((num(get(i_70820, NM(108), SITE(106238))) - 1.2)), ({ Obj* t158190 = object(3); copyInto(t158190, ({ const Value t158191 = K_70819; ({ const Value t158192[] = {get(i_70820, NM(106), SITE(106239))}; invoke(t158191, NM(353), SITE(106240), t158192, uint32_t(1)); }); })); t158190->put(NM(113), TX(625)); t158190->put(NM(114), Value(1.0)); Value{t158190}; })}; invoke(t158188, NM(125), SITE(106241), t158189, uint32_t(3)); }); });
(void)({ const Value t158193 = K_70819; ({ const Value t158194[] = {add(get(i_70820, NM(77), SITE(106242)), Value(4.6)), Value((num(get(i_70820, NM(108), SITE(106243))) - 1.2)), ({ Obj* t158195 = object(3); copyInto(t158195, ({ const Value t158196 = K_70819; ({ const Value t158197[] = {add(get(i_70820, NM(106), SITE(106244)), Value(1.0))}; invoke(t158196, NM(353), SITE(106245), t158197, uint32_t(1)); }); })); t158195->put(NM(113), TX(625)); t158195->put(NM(114), Value((-1.0))); Value{t158195}; })}; invoke(t158193, NM(125), SITE(106246), t158194, uint32_t(3)); }); });
(void)({ const Value t158198 = K_70819; ({ const Value t158199[] = {add(get(i_70820, NM(77), SITE(106247)), Value(13.6)), Value((num(get(i_70820, NM(108), SITE(106248))) - 1.0)), ({ Obj* t158200 = object(4); copyInto(t158200, ({ const Value t158201 = K_70819; ({ const Value t158202[] = {add(get(i_70820, NM(106), SITE(106249)), Value(2.0))}; invoke(t158201, NM(353), SITE(106250), t158202, uint32_t(1)); }); })); t158200->put(NM(113), TX(866)); t158200->put(NM(538), TX(1976)); t158200->put(NM(114), Value((-1.0))); Value{t158200}; })}; invoke(t158198, NM(125), SITE(106251), t158199, uint32_t(3)); }); });
return undefined;
}
// backhouse 78622
Value w11539(const Call& c) { Globals& G = *now_; (void)c;     Value K_71161 = c[0]; Value P14_71162 = c[1]; Value mat5_71163 = c[2]; Value look7_71164 = c[3]; Value i_71165 = c[4]; Value r_71166 = c[5]; 
if (equal(look7_71164, TX(1982))) {
{
(void)({ Value t159190 = ({ const Value t159181[] = {K_71161, ({ const Value t159182 = P14_71162; ({ const Value t159183[] = {Value(4.0)}; invoke(t159182, NM(83), SITE(106893), t159183, uint32_t(1)); }); }), ({ const Value t159184 = P14_71162; ({ const Value t159185[] = {Value(0.0)}; invoke(t159184, NM(241), SITE(106894), t159185, uint32_t(1)); }); }), get(P14_71162, NM(235), SITE(106895)), get(P14_71162, NM(239), SITE(106896))}; call(G.pen5_2238, undefined, t159181, uint32_t(5)); }); double t159191 = (6.0 + (4.0 * num(({ const Value t159186[] = {Value(5.0)}; call(r_71166, undefined, t159186, uint32_t(1)); })))); double t159192 = (3.0 + (2.4 * num(({ const Value t159187[] = {Value(6.0)}; call(r_71166, undefined, t159187, uint32_t(1)); })))); Value t159193 = ({ Value t159189 = G.MUD_2364; element(t159189, double(i32((num(({ const Value t159188[] = {Value(20.0)}; call(r_71166, undefined, t159188, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); f2853(K_71161, t159190, mat5_71163, r_71166, Value(t159191), Value(t159192), t159193, less(get(P14_71162, NM(235), SITE(106897)), Value(3.0), 1)); });
return undefined;
}
}
(void)({ const Value t159194[] = {K_71161, P14_71162, mat5_71163, i_71165, made(SHAPE(1803), {Value(0.0), Value((6.0 + (4.0 * num(({ const Value t159195[] = {Value(5.0)}; call(r_71166, undefined, t159195, uint32_t(1)); }))))), Value((2.6 + (0.5 * num(({ const Value t159196[] = {Value(6.0)}; call(r_71166, undefined, t159196, uint32_t(1)); }))))), get(get(K_71161, NM(171), SITE(106898)), NM(203), SITE(106899)), Value(false)})}; call(G.tinhouse_6236, undefined, t159194, uint32_t(5)); });
return undefined;
}
// function 80283
Value w11662(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71488 = c.fn->held_()[0]; const Value sd_71490 = c.fn->held_()[1];  Value i_71496 = c[0]; Value X_71497 = c[1]; Value m3_71498 = c[2]; 
if ((!truthy(({ const Value t159835[] = {K_71488, X_71497, Value(40.0)}; call(G.isTown_2422, undefined, t159835, uint32_t(3)); })) || !truthy(({ const Value t159836[] = {K_71488, add(X_71497, Value(2.6)), Value(2.4)}; call(G.room3_2425, undefined, t159836, uint32_t(3)); })))) {
return undefined;
}
(void)({ Value t159847 = ({ const Value t159837[] = {K_71488, ({ const Value t159838 = K_71488; ({ const Value t159839[] = {X_71497, Value(60.0)}; invoke(t159838, NM(296), SITE(107229), t159839, uint32_t(2)); }); }), add(({ const Value t159840 = K_71488; ({ const Value t159841[] = {({ const Value t159842 = get(K_71488, NM(119), SITE(107230)); ({ const Value t159843[] = {add(X_71497, Value(2.6))}; invoke(t159842, NM(40), SITE(107231), t159843, uint32_t(1)); }); }), Value(60.0)}; invoke(t159840, NM(297), SITE(107232), t159841, uint32_t(2)); }); }), Value(2.0)), m3_71498, ({ const Value t159844 = K_71488; ({ const Value t159845[] = {get(K_71488, NM(48), SITE(107233)), Value(0.7)}; invoke(t159844, NM(233), SITE(107234), t159845, uint32_t(2)); }); })}; call(G.pen5_2238, undefined, t159837, uint32_t(5)); }); Value t159848 = Value(function(w11663, "", 1, {sd_71490, i_71496}, 2)); f2776(K_71488, t159847, t159848, ({ const Value t159846[] = {K_71488}; call(G.near6_2235, undefined, t159846, uint32_t(1)); }), i_71496, 5.2, X_71497); });
return undefined;
}
// r 80394
Value f11674(double n3_71579, Value sd_71568, Box* f3_71574, Box* e_71575) { Globals& G = *now_; 
return ({ const Value t160136[] = {sd_71568, ({ double t160137 = (num(f3_71574->v) * 20.0); add(Value(t160137), e_71575->v); }), Value(n3_71579)}; call(G.hash_224, undefined, t160136, uint32_t(3)); });
}
// species 81021
Value w11715(const Call& c) { (void)c;     Value r_71691 = c[0]; 
return (less(r_71691, Value(0.4), 0) ? listed({TX(106), Value(8.0), Value(15.0)}) : (less(r_71691, Value(0.6), 0) ? listed({TX(8156), Value(2.4), Value(4.6)}) : (less(r_71691, Value(0.8), 0) ? listed({TX(8153), Value(6.0), Value(11.0)}) : listed({TX(1036), Value(2.4), Value(4.0)}))));
}
// stilthouse 82263
Value w11803(const Call& c) { Globals& G = *now_; (void)c;     Value K_72199 = c[0]; Value i_72200 = c[1]; Value T4_72201 = c[2]; 
const Value t161484 = T4_72201; needObject(t161484); Value r_72202 = get(t161484, NM(126), SITE(108125)); Value P14_72203 = ({ const Value t161485[] = {K_72199, i_72200, T4_72201}; call(G.float_2478, undefined, t161485, uint32_t(3)); }); double w_72204 = (9.0 + (3.0 * num(({ const Value t161486[] = {Value(1.0)}; call(r_72202, undefined, t161486, uint32_t(1)); })))); Value q2_72205 = ({ const Value t161487 = T4_72201; ({ const Value t161488[] = {({ Value t161489 = G.CONCH_2475; element(t161489, Jmod(num(get(i_72200, NM(106), SITE(108126))), 6.0)); })}; invoke(t161487, NM(240), SITE(108127), t161488, uint32_t(1)); }); }); Value wood4_72206 = ({ const Value t161490 = T4_72201; ({ const Value t161491[] = {listed({Value(146.0), Value(124.0), Value(98.0)})}; invoke(t161490, NM(240), SITE(108128), t161491, uint32_t(1)); }); });
(void)({ const Value t161492 = P14_72203; ({ const Value t161493[] = {({ const Value t161496 = ({ const Value t161494 = global(NM(154), SITE(108129)); ({ const Value t161495[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w11804, "", 2, {Value(w_72204)}, 2))}; invoke(t161494, NM(100), SITE(108130), t161495, uint32_t(2)); }); }); ({ const Value t161497[] = {listed({listed({listed({Value((((-w_72204) / 2.0) - 2.0)), Value(0.4)}), listed({Value(((w_72204 / 2.0) + 2.0)), Value(3.0)})})})}; invoke(t161496, NM(386), SITE(108131), t161497, uint32_t(1)); }); }), wood4_72206, Value(Jmax(1.1, (0.22 * num(get(P14_72203, NM(235), SITE(108132))))))}; invoke(t161492, NM(246), SITE(108133), t161493, uint32_t(3)); }); });
(void)({ const Value t161498 = P14_72203; ({ const Value t161499[] = {Value((((-w_72204) / 2.0) - 2.6)), Value(3.3), Value((w_72204 + 5.2)), Value(0.4), wood4_72206}; invoke(t161498, NM(82), SITE(108134), t161499, uint32_t(5)); }); });
(void)({ const Value t161500 = P14_72203; ({ const Value t161501[] = {listed({listed({listed({Value((((-w_72204) / 2.0) - 2.6)), Value(4.7)}), listed({Value(((-w_72204) / 2.0)), Value(4.7)})}), listed({listed({Value((w_72204 / 2.0)), Value(4.7)}), listed({Value(((w_72204 / 2.0) + 2.6)), Value(4.7)})}), listed({listed({Value((((-w_72204) / 2.0) - 2.6)), Value(3.6)}), listed({Value((((-w_72204) / 2.0) - 2.6)), Value(4.7)})}), listed({listed({Value(((w_72204 / 2.0) + 2.6)), Value(3.6)}), listed({Value(((w_72204 / 2.0) + 2.6)), Value(4.7)})})}), wood4_72206}; invoke(t161500, NM(246), SITE(108135), t161501, uint32_t(2)); }); });
(void)({ const Value t161502 = P14_72203; ({ const Value t161503[] = {Value(((-w_72204) / 2.0)), Value(3.7), Value(w_72204), Value(3.2), q2_72205}; invoke(t161502, NM(82), SITE(108136), t161503, uint32_t(5)); }); });
(void)({ const Value t161504 = P14_72203; ({ const Value t161505[] = {listed({listed({Value((((-w_72204) / 2.0) - 0.8)), Value(6.8)}), listed({Value(((-w_72204) * 0.3)), Value(9.2)}), listed({Value((w_72204 * 0.3)), Value(9.2)}), listed({Value(((w_72204 / 2.0) + 0.8)), Value(6.8)})}), ({ const Value t161506 = T4_72201; ({ const Value t161507[] = {({ Value t161508 = G.TIN3_2474; element(t161508, Jmod(num(get(i_72200, NM(106), SITE(108137))), 3.0)); })}; invoke(t161506, NM(240), SITE(108138), t161507, uint32_t(1)); }); })}; invoke(t161504, NM(245), SITE(108139), t161505, uint32_t(2)); }); });
(void)({ const Value t161509 = P14_72203; ({ const Value t161510[] = {Value(((-w_72204) * 0.34)), Value(4.7), Value(1.6), Value(1.4), ({ const Value t161511[] = {K_72199, ({ const Value t161512[] = {Value(2.0)}; call(r_72202, undefined, t161512, uint32_t(1)); })}; call(G.pane3_2237, undefined, t161511, uint32_t(2)); })}; invoke(t161509, NM(82), SITE(108140), t161510, uint32_t(5)); }); });
(void)({ const Value t161513 = P14_72203; ({ const Value t161514[] = {Value((w_72204 * 0.16)), Value(4.7), Value(1.6), Value(1.4), ({ const Value t161515[] = {K_72199, ({ const Value t161516[] = {Value(3.0)}; call(r_72202, undefined, t161516, uint32_t(1)); })}; call(G.pane3_2237, undefined, t161515, uint32_t(2)); })}; invoke(t161513, NM(82), SITE(108141), t161514, uint32_t(5)); }); });
(void)({ const Value t161517 = P14_72203; ({ const Value t161518[] = {Value((-0.6)), Value(3.7), Value(1.2), Value(2.3), ({ const Value t161519 = T4_72201; ({ const Value t161520[] = {listed({Value(86.0), Value(122.0), Value(128.0)})}; invoke(t161519, NM(240), SITE(108142), t161520, uint32_t(1)); }); })}; invoke(t161517, NM(82), SITE(108143), t161518, uint32_t(5)); }); });
(void)({ const Value t161521[] = {K_72199, P14_72203, Value(((w_72204 / 2.0) + 6.0)), Value(5.0), ({ const Value t161522 = T4_72201; ({ const Value t161523[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t161522, NM(240), SITE(108144), t161523, uint32_t(1)); }); }), made(SHAPE(489), {Value(0.7)})}; call(G.boat2_2463, undefined, t161521, uint32_t(6)); });
{ double e_72209 = 0.0;
for (; (e_72209 < 5.0); (e_72209 = (e_72209 + 1.0))) {
{
(void)({ Value t161530 = get(K_72199, NM(128), SITE(108149)); ({ const Value t161529 = ({ const Value t161525 = K_72199; ({ const Value t161526[] = {({ const Value t161527 = K_72199; ({ const Value t161528[] = {get(get(K_72199, NM(171), SITE(108145)), NM(78), SITE(108146)), G.BLACK14_2467, Value(0.2)}; invoke(t161527, NM(234), SITE(108147), t161528, uint32_t(3)); }); }), Value((0.24 - (0.035 * e_72209)))}; invoke(t161525, NM(233), SITE(108148), t161526, uint32_t(2)); }); }); set(t161530, NM(25), t161529, SITE(108150)); t161529; }); });
double d_72210 = ({ double t161533 = ((num(({ const Value t161531[] = {Value((30.0 + e_72209))}; call(r_72202, undefined, t161531, uint32_t(1)); })) - 0.5) * 1.6); (t161533 + (0.25 * std::sin(({ double t161532 = (num(get(K_72199, NM(123), SITE(108151))) * 0.7); (t161532 + (e_72209 * 1.9)); })))); }); double g_72211 = ((w_72204 + 3.0) - (e_72209 * 1.1));
(void)({ const Value t161534 = get(K_72199, NM(128), SITE(108152)); ({ const Value t161535[] = {({ const Value t161536 = P14_72203; ({ const Value t161537[] = {Value((d_72210 - (g_72211 / 2.0)))}; invoke(t161536, NM(83), SITE(108153), t161537, uint32_t(1)); }); }), ({ const Value t161538 = P14_72203; ({ const Value t161539[] = {Value(((-0.1) - (e_72209 * 0.42)))}; invoke(t161538, NM(241), SITE(108154), t161539, uint32_t(1)); }); }), Value((g_72211 * num(get(P14_72203, NM(235), SITE(108155))))), Value((0.26 * num(get(P14_72203, NM(235), SITE(108156)))))}; invoke(t161534, NM(44), SITE(108157), t161535, uint32_t(4)); }); });
}
} }
return undefined;
}
// tortoise 83209
Value w11894(const Call& c) { Globals& G = *now_; (void)c;     Value K_72885 = c[0]; Value q2_72886 = c[1]; Value T4_72887 = c[2]; 
const Value t163704 = listOf(({ const Value t163703[] = {get(K_72885, NM(123), SITE(109535)), Value(0.06), Value(3.0)}; call(G.turn_2509, undefined, t163703, uint32_t(3)); })); Value at14_72888 = element(t163704, 0.0); Value dir_72889 = element(t163704, 1.0);
(void)({ const Value t163705 = K_72885; ({ const Value t163706[] = {TX(1020), add(get(q2_72886, NM(77), SITE(109536)), at14_72888), get(q2_72886, NM(108), SITE(109537)), made(SHAPE(1818), {dir_72889, TX(304), Value(1.7)})}; invoke(t163705, NM(946), SITE(109538), t163706, uint32_t(4)); }); });
return undefined;
}
// function 84513
Value w11966(const Call& c) { (void)c;     Value __73315 = c[0]; Value e_73316 = c[1]; 
return listed({listed({Value((-28.6)), Value((6.6 + (num(e_73316) * 3.4)))}), listed({Value((-15.0)), Value((6.6 + (num(e_73316) * 3.4)))})});
}
// oakgate 84889
Value w11997(const Call& c) { Globals& G = *now_; (void)c;     Value K_73539 = c[0]; Value i_73540 = c[1]; Value T4_73541 = c[2]; 
Value P14_73542 = ({ const Value t165618[] = {K_73539, T4_73541}; call(G.P04_2540, undefined, t165618, uint32_t(2)); }); Value mat5_73543 = get(T4_73541, NM(240), SITE(110610)); Value br_73544 = ({ const Value t165619[] = {listed({Value(160.0), Value(92.0), Value(74.0)})}; call(mat5_73543, undefined, t165619, uint32_t(1)); }); Value w_73545 = ({ const Value t165620[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_73543, undefined, t165620, uint32_t(1)); });
for (Walk t165621(listed({listed({Value((-6.4)), Value(60.0), Value(12.0)}), listed({Value(6.4), Value(60.0), Value(12.0)}), listed({Value((-9.0)), Value(36.0), Value(14.0)}), listed({Value(9.0), Value(36.0), Value(14.0)}), listed({Value((-13.0)), Value(16.0), Value(16.0)}), listed({Value(13.4), Value(16.0), Value(16.0)})})); t165621.next();) { const Value t165622 = listOf(t165621.now()); Value x_73546 = element(t165622, 0.0); Value z_73547 = element(t165622, 1.0); Value h4_73548 = element(t165622, 2.0);
{
Value zz_73549 = add(get(i_73540, NM(108), SITE(110611)), z_73547); Value Q2_73550 = ({ const Value t165623[] = {K_73539, ({ const Value t165624 = K_73539; ({ const Value t165625[] = {add(get(i_73540, NM(77), SITE(110612)), x_73546), zz_73549}; invoke(t165624, NM(296), SITE(110613), t165625, uint32_t(2)); }); }), add(({ const Value t165626 = K_73539; ({ const Value t165627[] = {({ const Value t165628 = get(K_73539, NM(78), SITE(110614)); ({ const Value t165629[] = {add(get(i_73540, NM(77), SITE(110615)), x_73546), zz_73549}; invoke(t165628, NM(53), SITE(110616), t165629, uint32_t(2)); }); }), zz_73549}; invoke(t165626, NM(297), SITE(110617), t165627, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t165630 = get(K_73539, NM(181), SITE(110618)); (num(t165630) / num(add(zz_73549, get(K_73539, NM(285), SITE(110619))))); })), get(T4_73541, NM(48), SITE(110620))}; call(G.pen5_2238, undefined, t165623, uint32_t(5)); });
(void)({ double t165640 = double(i32(num(({ Value t165631 = get(i_73540, NM(106), SITE(110621)); add(t165631, Value((num(x_73546) * 3.0))); }))) | i32(0.0)); f2910(K_73539, Q2_73550, Value(0.0), h4_73548, Value(t165640), ({ const Value t165632 = K_73539; ({ const Value t165633[] = {({ const Value t165634 = K_73539; ({ const Value t165635[] = {({ const Value t165636 = K_73539; ({ const Value t165637[] = {zz_73549, ({ const Value t165638 = get(K_73539, NM(171), SITE(110622)); ({ const Value t165639[] = {G.OAK_2537}; invoke(t165638, NM(267), SITE(110623), t165639, uint32_t(1)); }); })}; invoke(t165636, NM(284), SITE(110624), t165637, uint32_t(2)); }); }), get(get(K_73539, NM(171), SITE(110625)), NM(78), SITE(110626)), Value((0.3 * (1.0 - num(get(get(K_73539, NM(171), SITE(110627)), NM(263), SITE(110628))))))}; invoke(t165634, NM(234), SITE(110629), t165635, uint32_t(3)); }); })}; invoke(t165632, NM(233), SITE(110630), t165633, uint32_t(1)); }); }), TX(2050)); });
}
}
(void)({ const Value t165641 = P14_73542; ({ const Value t165642[] = {listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-1.0)), Value(2.2)}), listed({Value(1.0), Value(2.2)}), listed({Value(3.6), Value(0.0)})}), ({ const Value t165643[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(mat5_73543, undefined, t165643, uint32_t(1)); }), Value(false)}; invoke(t165641, NM(245), SITE(110631), t165642, uint32_t(3)); }); });
for (Walk t165644(listed({Value((-1.0)), Value(1.0)})); t165644.next();) { Value d_73551 = t165644.now();
{
(void)({ const Value t165645 = P14_73542; ({ const Value t165646[] = {listed({listed({Value((num(d_73551) * 4.6)), Value(0.0)}), listed({Value((num(d_73551) * 4.6)), Value(1.8)}), listed({Value((num(d_73551) * 9.0)), Value(1.7), Value((num(d_73551) * 13.0)), Value(1.0)}), listed({Value((num(d_73551) * 13.0)), Value(0.0)})}), br_73544}; invoke(t165645, NM(481), SITE(110632), t165646, uint32_t(2)); }); });
(void)({ const Value t165647 = P14_73542; ({ const Value t165648[] = {Value(((num(d_73551) * 5.0) - 0.9)), Value(0.0), Value(1.8), Value(3.4), br_73544}; invoke(t165647, NM(82), SITE(110633), t165648, uint32_t(5)); }); });
(void)({ const Value t165649 = P14_73542; ({ const Value t165650[] = {Value(((num(d_73551) * 5.0) - 1.1)), Value(3.3), Value(2.2), Value(0.35), w_73545}; invoke(t165649, NM(82), SITE(110634), t165650, uint32_t(5)); }); });
(void)({ const Value t165651 = P14_73542; ({ const Value t165652[] = {Value((num(d_73551) * 5.0)), Value(4.0), Value(0.42), w_73545}; invoke(t165651, NM(231), SITE(110635), t165652, uint32_t(4)); }); });
(void)({ const Value t165653 = P14_73542; ({ const Value t165654[] = {({ Arr* t165655 = array(4); t165655->push(listed({listed({Value((num(d_73551) * 4.1)), Value(0.2)}), listed({Value((num(d_73551) * 4.1)), Value(2.6)})})); t165655->push(listed({listed({Value((num(d_73551) * 4.1)), Value(2.6)}), listed({Value((num(d_73551) * 1.2)), Value(3.0)})})); t165655->push(listed({listed({Value((num(d_73551) * 4.1)), Value(0.4)}), listed({Value((num(d_73551) * 1.2)), Value(0.4)})})); spread(t165655, ({ const Value t165656 = global(NM(154), SITE(110636)); ({ const Value t165657[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w11998, "", 2, {d_73551}, 2))}; invoke(t165656, NM(100), SITE(110637), t165657, uint32_t(2)); }); })); Value{t165655}; }), ({ const Value t165658[] = {listed({Value(48.0), Value(50.0), Value(50.0)})}; call(mat5_73543, undefined, t165658, uint32_t(1)); }), Value(1.1)}; invoke(t165653, NM(246), SITE(110638), t165654, uint32_t(3)); }); });
}
}
(void)({ const Value t165659 = P14_73542; ({ const Value t165660[] = {({ Value t165661 = listed({TX(8353), TX(8354), TX(8355), TX(8356)}); element(t165661, Jmod(num(get(i_73540, NM(106), SITE(110639))), 4.0)); }), Value(9.0), Value(0.7), Value(0.7), w_73545}; invoke(t165659, NM(37), SITE(110640), t165660, uint32_t(5)); }); });
(void)({ const Value t165662[] = {K_73539, P14_73542, listed({listed({Value((-5.0)), Value(4.0)}), listed({Value(5.0), Value(4.0)})}), G.WARM16_2533, Value(1.0), Value(3.0)}; call(G.lampRow_2289, undefined, t165662, uint32_t(6)); });
return undefined;
}
// function 86908
Value w12189(const Call& c) { (void)c;     Value e_74469 = c[0]; 
return Value(less(get(get(e_74469, NM(120), SITE(112078)), NM(103), SITE(112079)), Value(0.3), 0));
}
// function 87091
Value w12200(const Call& c) { (void)c;     Value p_74497 = c[0]; 
return add(({ const Value t168292 = Value((std::floor((num(p_74497) * 190.0)) / 100.0)); ({ const Value t168293[] = {Value(2.0)}; invoke(t168292, NM(174), SITE(112124), t168293, uint32_t(1)); }); }), TX(13));
}
// sport 88266
Value w12325(const Call& c) { (void)c;     Value r_75139 = c[0]; 
return Value((8.0 + (2.4 * num(r_75139))));
}
// span3 88864
Value w12395(const Call& c) { (void)c;     Value K_75399 = c[0]; Value z_75400 = c[1]; Value t170163 = c[2]; if (t170163.undef()) t170163 = Value(0.0); Value pad3_75401 = t170163; 
if (truthy(get(K_75399, NM(168), SITE(113154)))) {
return ({ const Value t170164 = K_75399; ({ const Value t170165[] = {z_75400, pad3_75401}; invoke(t170164, NM(168), SITE(113155), t170165, uint32_t(2)); }); });
}
double q2_75402 = ({ Value t170166 = add(z_75400, get(K_75399, NM(285), SITE(113156))); (num(t170166) / num(get(K_75399, NM(181), SITE(113157)))); }); Value c2_75403 = ({ const Value t170167 = K_75399; ({ const Value t170168[] = {get(K_75399, NM(77), SITE(113158)), z_75400}; invoke(t170167, NM(296), SITE(113159), t170168, uint32_t(2)); }); });
return listed({Value((({ Value t170169 = get(K_75399, NM(77), SITE(113160)); (num(t170169) - ((num(c2_75403) - num(get(get(K_75399, NM(82), SITE(113161)), NM(7), SITE(113162)))) * q2_75402)); }) - num(pad3_75401))), add(({ Value t170170 = get(K_75399, NM(77), SITE(113163)); add(t170170, Value(((num(get(K_75399, NM(300), SITE(113164))) - num(c2_75403)) * q2_75402))); }), pad3_75401)});
}
// top 88900
Value w12407(const Call& c) { (void)c;   const Value h4_75437 = c.fn->held_()[0];  Value z_75444 = c[0]; 
return Value(({ Value t170215 = get(h4_75437, NM(428), SITE(113193)); (num(t170215) * (1.0 - (0.28 * Jpow((num(z_75444) / num(get(h4_75437, NM(127), SITE(113194)))), 2.0)))); }));
}
// may 90527
Value w12458(const Call& c) { (void)c;   const Value h4_75572 = c.fn->held_()[0]; const Value w_75561 = c.fn->held_()[1];  Value X_75576 = c[0]; Value z_75577 = c[1]; 
return Value((f3021(h4_75572, X_75576, z_75577, get(w_75561, NM(106), SITE(113378))) - 10.0));
}
// gauge 91074
Value w12488(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75651 = c[0]; 
(void)({ const Value t170577[] = {B12_75651, G.HULL2_2820, G.DADO_2821}; call(G.base5_2819, undefined, t170577, uint32_t(3)); });
(void)({ const Value t170578 = B12_75651; ({ const Value t170579[] = {Value((-1.6)), Value(3.2), Value(1.62), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.5)}; invoke(t170578, NM(231), SITE(113454), t170579, uint32_t(5)); }); });
(void)({ const Value t170580 = B12_75651; ({ const Value t170581[] = {Value((-1.6)), Value(3.2), Value(1.45), listed({Value(238.0), Value(238.0), Value(230.0)})}; invoke(t170580, NM(231), SITE(113455), t170581, uint32_t(4)); }); });
Value c2_75652 = get(B12_75651, NM(128), SITE(113456));
{ double i_75653 = 0.0;
for (; (i_75653 <= 40.0); (i_75653 = (i_75653 + 1.0))) {
{
double a2_75654 = (M_PI * (1.25 - ((1.5 * i_75653) / 40.0))); double r_75655 = (truthy(Jmod(i_75653, 5.0)) ? 1.24 : 1.12);
(void)({ const Value t170583 = B12_75651; ({ const Value t170584[] = {listed({listed({Value(((-1.6) + (std::cos(a2_75654) * r_75655))), Value((3.2 + (std::sin(a2_75654) * r_75655)))}), listed({Value(((-1.6) + (std::cos(a2_75654) * 1.36))), Value((3.2 + (std::sin(a2_75654) * 1.36)))})}), listed({Value(40.0), Value(42.0), Value(46.0)}), Value((truthy(Jmod(i_75653, 5.0)) ? 0.03 : 0.06))}; invoke(t170583, NM(48), SITE(113457), t170584, uint32_t(3)); }); });
}
} }
(void)({ const Value t170585 = c2_75652; invoke(t170585, NM(159), SITE(113458), nullptr, uint32_t(0)); });
(void)({ const Value t170586 = c2_75652; ({ const Value t170587[] = {Value((-1.6)), Value(3.2), Value(1.3), Value((M_PI * (-0.25))), Value((M_PI * 0.12))}; invoke(t170586, NM(175), SITE(113459), t170587, uint32_t(5)); }); });
(void)({ const Value t170590 = ({ const Value t170588 = B12_75651; ({ const Value t170589[] = {listed({Value(84.0), Value(178.0), Value(108.0)})}; invoke(t170588, NM(554), SITE(113460), t170589, uint32_t(1)); }); }); set(c2_75652, NM(158), t170590, SITE(113461)); t170590; });
(void)({ const double t170591 = 0.12; set(c2_75652, NM(162), Value(t170591), SITE(113462)); t170591; });
(void)({ const Value t170592 = c2_75652; invoke(t170592, NM(163), SITE(113463), nullptr, uint32_t(0)); });
(void)({ const Value t170593 = B12_75651; ({ const Value t170594[] = {TX(8508), Value((-1.6)), Value(2.4), Value(0.36), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t170593, NM(37), SITE(113464), t170594, uint32_t(5)); }); });
for (Walk t170595(listed({listed({Value(0.0), TX(10)}), listed({Value(10.0), TX(8509)}), listed({Value(20.0), TX(8510)}), listed({Value(30.0), TX(8511)}), listed({Value(40.0), TX(8512)})})); t170595.next();) { const Value t170596 = listOf(t170595.now()); Value i_75656 = element(t170596, 0.0); Value t_75657 = element(t170596, 1.0);
{
double a2_75658 = (M_PI * (1.25 - ((1.5 * num(i_75656)) / 40.0)));
(void)({ const Value t170597 = B12_75651; ({ const Value t170598[] = {t_75657, Value(((-1.6) + (std::cos(a2_75658) * 0.9))), Value((3.12 + (std::sin(a2_75658) * 0.9))), Value(0.24), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(600.0)}; invoke(t170597, NM(37), SITE(113465), t170598, uint32_t(6)); }); });
}
}
(void)({ const Value t170599 = B12_75651; ({ const Value t170600[] = {listed({listed({Value((-1.6)), Value(1.6)}), listed({Value((-1.6)), Value(0.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.16)}; invoke(t170599, NM(48), SITE(113466), t170600, uint32_t(3)); }); });
(void)({ const Value t170601 = B12_75651; ({ const Value t170602[] = {Value(1.6), Value(1.5), Value(3.2), Value(3.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(0.5)}; invoke(t170601, NM(82), SITE(113467), t170602, uint32_t(6)); }); });
for (Walk t170603(listed({listed({Value(2.2), Value(3.9)}), listed({Value(3.2), Value(3.9)}), listed({Value(4.2), Value(3.9)})})); t170603.next();) { const Value t170604 = listOf(t170603.now()); Value x_75659 = element(t170604, 0.0); Value y_75660 = element(t170604, 1.0);
(void)({ const Value t170605 = B12_75651; ({ const Value t170606[] = {x_75659, y_75660, Value(0.3), listed({Value(210.0), Value(212.0), Value(206.0)}), Value(0.4)}; invoke(t170605, NM(231), SITE(113468), t170606, uint32_t(5)); }); });
}
{ double e_75661 = 0.0;
for (; (e_75661 < 5.0); (e_75661 = (e_75661 + 1.0))) {
(void)({ const Value t170608 = B12_75651; ({ const Value t170609[] = {Value((1.95 + (e_75661 * 0.56))), Value(2.7), Value(0.3), Value(0.5), ({ Value t170610 = listed({listed({Value(196.0), Value(72.0), Value(58.0)}), listed({Value(214.0), Value(164.0), Value(72.0)}), listed({Value(96.0), Value(150.0), Value(104.0)})}); element(t170610, Jmod(e_75661, 3.0)); })}; invoke(t170608, NM(82), SITE(113469), t170609, uint32_t(5)); }); });
} }
(void)({ const Value t170611 = B12_75651; ({ const Value t170612[] = {Value(1.95), Value(1.8), Value(2.5), Value(0.5), listed({Value(52.0), Value(58.0), Value(64.0)})}; invoke(t170611, NM(82), SITE(113470), t170612, uint32_t(5)); }); });
(void)({ const Value t170613[] = {B12_75651, Value(5.5), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.26)}; call(G.pipe_2822, undefined, t170613, uint32_t(4)); });
(void)({ const Value t170614[] = {B12_75651, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2818, undefined, t170614, uint32_t(2)); });
return undefined;
}
// brushes 91225
Value w12497(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75717 = c[0]; Value w_75718 = c[1]; Value h4_75719 = c[2]; Value sd_75720 = c[3]; 
(void)({ const Value t170805[] = {B12_75717, listed({Value(150.0), Value(142.0), Value(132.0)}), listed({Value(96.0), Value(88.0), Value(80.0)})}; call(G.base5_2819, undefined, t170805, uint32_t(3)); });
for (Walk t170806(listed({Value((-3.6)), Value(3.6)})); t170806.next();) { Value x_75721 = t170806.now();
{
(void)({ const Value t170807 = B12_75717; ({ const Value t170808[] = {Value((num(x_75721) - 0.9)), Value(0.1), Value(1.8), Value(5.4), listed({Value(60.0), Value(66.0), Value(72.0)}), Value(0.5)}; invoke(t170807, NM(82), SITE(113546), t170808, uint32_t(6)); }); });
{ double y_75722 = 0.3;
for (; (y_75722 < 5.4); (void)(y_75722 = (y_75722 + 0.3))) {
(void)({ const Value t170810 = B12_75717; ({ const Value t170811[] = {Value((num(x_75721) - 0.8)), Value(y_75722), Value(1.6), Value(0.16), ({ Value t170812 = listed({listed({Value(72.0), Value(128.0), Value(160.0)}), listed({Value(92.0), Value(150.0), Value(176.0)})}); element(t170812, double(i32(std::floor((y_75722 / 0.3))) & i32(1.0))); }), Value(0.0)}; invoke(t170810, NM(82), SITE(113547), t170811, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t170813 = B12_75717; ({ const Value t170814[] = {TX(8521), Value(0.0), Value(4.4), Value(0.5), listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t170813, NM(37), SITE(113548), t170814, uint32_t(5)); }); });
(void)({ const Value t170815 = B12_75717; ({ const Value t170816[] = {(truthy(Jmod(num(sd_75720), 2.0)) ? TX(8522) : TX(8523)), Value(0.0), Value(3.6), Value(0.5), listed({Value(232.0), Value(206.0), Value(150.0)})}; invoke(t170815, NM(37), SITE(113549), t170816, uint32_t(5)); }); });
{ double e_75723 = 0.0;
for (; (e_75723 < 6.0); (e_75723 = (e_75723 + 1.0))) {
(void)({ const Value t170818 = B12_75717; ({ const Value t170819[] = {Value(((-1.7) + (e_75723 * 0.68))), Value(2.6), Value(0.2), listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.6)}; invoke(t170818, NM(231), SITE(113550), t170819, uint32_t(5)); }); });
} }
(void)({ const Value t170820[] = {B12_75717, listed({Value(126.0), Value(118.0), Value(108.0)})}; call(G.ribs_2818, undefined, t170820, uint32_t(2)); });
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
// r 91725
Value f12528(double n4_75824, Value i_75812) { Globals& G = *now_; 
return ({ const Value t171023[] = {get(i_75812, NM(106), SITE(113674)), Value(n4_75824)}; call(G.hash_224, undefined, t171023, uint32_t(2)); });
}
// function 92353
Value w12564(const Call& c) { (void)c;     Value v_76122 = c[0]; 
return Value((num(v_76122) * 0.86));
}
// drillhole 93304
Value w12633(const Call& c) { Globals& G = *now_; (void)c;     Value K_76508 = c[0]; Value i_76509 = c[1]; Value T4_76510 = c[2]; 
Value P14_76511 = ({ const Value t172969[] = {K_76508, i_76509, T4_76510}; call(G.begin2_2897, undefined, t172969, uint32_t(3)); }); Value mat5_76512 = ({ const Value t172970[] = {K_76508, T4_76510}; call(G.matOf_2914, undefined, t172970, uint32_t(2)); }); const Value t172971 = K_76508; needObject(t172971); Value c2_76513 = get(t172971, NM(128), SITE(114806)); Value L3_76514 = get(t172971, NM(171), SITE(114807)); Value time_76515 = get(t172971, NM(123), SITE(114808));
(void)({ const Value t172972 = P14_76511; ({ const Value t172973[] = {f3353(P14_76511, Value(0.0), 6.0, 1.6, Value(26.0), 6.0), null, Value(1.1)}; invoke(t172972, NM(246), SITE(114809), t172973, uint32_t(3)); }); });
(void)({ const Value t172974 = P14_76511; ({ const Value t172975[] = {Value((-3.0)), Value(25.0), Value(6.0), Value(2.0), ({ const Value t172976[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_76512, undefined, t172976, uint32_t(1)); })}; invoke(t172974, NM(82), SITE(114810), t172975, uint32_t(5)); }); });
(void)({ const Value t172981 = ({ const Value t172977 = K_76508; ({ const Value t172978[] = {({ const Value t172979 = K_76508; ({ const Value t172980[] = {listed({Value(18.0), Value(74.0), Value(104.0)}), listed({Value(90.0), Value(200.0), Value(230.0)}), Value((0.5 * num(get(L3_76514, NM(203), SITE(114811)))))}; invoke(t172979, NM(234), SITE(114812), t172980, uint32_t(3)); }); })}; invoke(t172977, NM(233), SITE(114813), t172978, uint32_t(1)); }); }); set(c2_76513, NM(25), t172981, SITE(114814)); t172981; });
(void)({ const Value t172982 = c2_76513; invoke(t172982, NM(159), SITE(114815), nullptr, uint32_t(0)); });
(void)({ const Value t172983 = c2_76513; ({ const Value t172984[] = {({ const Value t172985 = P14_76511; ({ const Value t172986[] = {Value(0.0)}; invoke(t172985, NM(83), SITE(114816), t172986, uint32_t(1)); }); }), ({ const Value t172987 = P14_76511; ({ const Value t172988[] = {Value((-0.1))}; invoke(t172987, NM(241), SITE(114817), t172988, uint32_t(1)); }); }), Value((5.0 * num(get(P14_76511, NM(235), SITE(114818))))), Value((0.9 * num(get(P14_76511, NM(235), SITE(114819))))), Value(0.0), Value(0.0), Value(G.TAU52_2885)}; invoke(t172983, NM(160), SITE(114820), t172984, uint32_t(7)); }); });
(void)({ const Value t172989 = c2_76513; invoke(t172989, NM(161), SITE(114821), nullptr, uint32_t(0)); });
(void)({ const Value t172990 = c2_76513; invoke(t172990, NM(163), SITE(114822), nullptr, uint32_t(0)); });
const Value t172992 = listOf(({ const Value t172991[] = {add(time_76515, Value(Jmod(num(get(i_76509, NM(106), SITE(114823))), 40.0))), Value(0.8), Value(5.0)}; call(G.turn2_2900, undefined, t172991, uint32_t(3)); })); Value y_76516 = element(t172992, 0.0); Value b_76517 = add(Value(9.0), y_76516);
(void)({ const Value t172993 = P14_76511; ({ const Value t172994[] = {listed({listed({listed({Value(0.0), Value(25.0)}), listed({Value(0.0), add(b_76517, Value(2.0))})})}), null, Value(1.0)}; invoke(t172993, NM(246), SITE(114824), t172994, uint32_t(3)); }); });
(void)({ const Value t172995 = P14_76511; ({ const Value t172996[] = {listed({listed({Value((-1.4)), Value((num(b_76517) - 2.6))}), listed({Value((-1.6)), add(b_76517, Value(1.0))}), listed({Value((-1.4)), add(b_76517, Value(2.2)), Value(0.0), add(b_76517, Value(2.2))}), listed({Value(1.4), add(b_76517, Value(2.2)), Value(1.6), add(b_76517, Value(1.0))}), listed({Value(1.4), Value((num(b_76517) - 2.6))})}), ({ const Value t172997[] = {listed({Value(222.0), Value(178.0), Value(74.0)})}; call(mat5_76512, undefined, t172997, uint32_t(1)); })}; invoke(t172995, NM(481), SITE(114825), t172996, uint32_t(2)); }); });
(void)({ const Value t172998 = P14_76511; ({ const Value t172999[] = {Value(0.0), add(b_76517, Value(0.4)), Value(0.7), ({ const Value t173000[] = {K_76508, Value(0.3), G.CYAN2_2889}; call(G.pane3_2237, undefined, t173000, uint32_t(3)); }), Value(true)}; invoke(t172998, NM(231), SITE(114826), t172999, uint32_t(5)); }); });
(void)({ const Value t173001 = P14_76511; ({ const Value t173002[] = {Value(11.0), Value(0.0), Value(13.0), Value(5.0), ({ const Value t173003[] = {element(G.HULL4_2894, 1.0)}; call(mat5_76512, undefined, t173003, uint32_t(1)); })}; invoke(t173001, NM(82), SITE(114827), t173002, uint32_t(5)); }); });
(void)({ const Value t173004 = P14_76511; ({ const Value t173005[] = {Value(13.0), Value(2.0), Value(3.0), Value(1.8), ({ const Value t173006[] = {K_76508, Value(0.5)}; call(G.pane3_2237, undefined, t173006, uint32_t(2)); })}; invoke(t173004, NM(82), SITE(114828), t173005, uint32_t(5)); }); });
(void)({ const Value t173007 = P14_76511; ({ const Value t173008[] = {Value(18.0), Value(0.0), Value(2.2), Value(3.0), ({ const Value t173009[] = {K_76508, Value(0.6)}; call(G.pane3_2237, undefined, t173009, uint32_t(2)); })}; invoke(t173007, NM(82), SITE(114829), t173008, uint32_t(5)); }); });
(void)({ Value t173012 = ({ const Value t173010[] = {listed({Value(210.0), Value(214.0), Value(214.0)})}; call(mat5_76512, undefined, t173010, uint32_t(1)); }); f3351(K_76508, P14_76511, 28.0, Value(5.0), Value(2.4), Value(0.8), t173012, ({ const Value t173011[] = {listed({Value(140.0), Value(146.0), Value(150.0)})}; call(mat5_76512, undefined, t173011, uint32_t(1)); })); });
(void)({ const Value t173013[] = {K_76508, Value((num(get(i_76509, NM(77), SITE(114830))) - 9.0)), Value((num(get(i_76509, NM(108), SITE(114831))) - 2.0)), made(SHAPE(1288), {Value(1.0), TX(625)})}; call(G.who_2907, undefined, t173013, uint32_t(4)); });
return undefined;
}
// suitrack 93513
Value w12651(const Call& c) { Globals& G = *now_; (void)c;     Value K_76647 = c[0]; Value q2_76648 = c[1]; Value T4_76649 = c[2]; 
Value P14_76650 = ({ const Value t173360[] = {K_76647, T4_76649}; call(G.small8_2898, undefined, t173360, uint32_t(2)); }); Value f3_76651 = get(T4_76649, NM(161), SITE(115094));
(void)({ const Value t173361 = P14_76650; ({ const Value t173362[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(2.5), ({ const Value t173363[] = {listed({Value(112.0), Value(118.0), Value(126.0)})}; call(f3_76651, undefined, t173363, uint32_t(1)); })}; invoke(t173361, NM(82), SITE(115095), t173362, uint32_t(5)); }); });
(void)({ const Value t173364 = P14_76650; ({ const Value t173365[] = {Value((-2.7)), Value(2.5), Value(5.4), Value(0.34), ({ const Value t173366[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(f3_76651, undefined, t173366, uint32_t(1)); })}; invoke(t173364, NM(82), SITE(115096), t173365, uint32_t(5)); }); });
(void)({ const Value t173367 = P14_76650; ({ const Value t173368[] = {TX(8539), Value(0.0), Value(2.58), Value(0.3), ({ const Value t173369 = K_76647; ({ const Value t173370[] = {G.WHITE22_2887, Value(0.9)}; invoke(t173369, NM(233), SITE(115097), t173370, uint32_t(2)); }); })}; invoke(t173367, NM(37), SITE(115098), t173368, uint32_t(5)); }); });
for (Walk t173371(listed({Value((-1.8)), Value((-0.6)), Value(0.6), Value(1.8)})); t173371.next();) { Value x_76652 = t173371.now();
(void)({ Value t173377 = ({ const Value t173372 = P14_76650; ({ const Value t173373[] = {x_76652}; invoke(t173372, NM(83), SITE(115099), t173373, uint32_t(1)); }); }); Value t173378 = ({ const Value t173374 = P14_76650; ({ const Value t173375[] = {Value(0.25)}; invoke(t173374, NM(241), SITE(115100), t173375, uint32_t(1)); }); }); double t173379 = (num(get(T4_76649, NM(235), SITE(115101))) * 0.95); f3321(K_76647, t173377, t173378, t173379, made(SHAPE(1897), {Value(1.0), Value(({ double t173376 = (num(get(q2_76648, NM(110), SITE(115102))) * 5.0); (t173376 + (num(x_76652) * 10.0)); })), TX(60), Value(true)})); });
}
return undefined;
}
// B7 93626
Value w12661(const Call& c) { (void)c;     Value w_76671 = c[0]; Value d_76672 = c[1]; Value h4_76673 = c[2]; Value m3_76674 = restArgs(c, 3); 
return made(SHAPE(1785), {listed({w_76671, d_76672, h4_76673}), m3_76674});
}
// function 94220
Value w12736(const Call& c) { Globals& G = *now_; (void)c;   const Value rise_77035 = c.fn->held_()[0]; const Value wide4_77033 = c.fn->held_()[1]; const Value low9_77034 = c.fn->held_()[2];  Value s2_77036 = c[0]; 
Value m3_77037 = Value(array());

(void)f12737(0.0, 0.0, (0.06 * (num(({ const Value t174020[] = {s2_77036, Value(1.0)}; call(G.hash_224, undefined, t174020, uint32_t(2)); })) - 0.5)), low9_77034, 0.026, 4.0, m3_77037, rise_77035, wide4_77033, s2_77036);
Value g_77039 = ({ const Value t174021[] = {m3_77037}; call(G.many3_2248, undefined, t174021, uint32_t(1)); });
(void)({ const double t174022 = 0.0; set(g_77039, NM(1419), Value(t174022), SITE(115391)); t174022; });
return g_77039;
}
// function 95475
Value w12796(const Call& c) { Globals& G = *now_; (void)c;   const Value K_77354 = c.fn->held_()[0]; const Value P14_77355 = c.fn->held_()[1]; const Value G16_77358 = c.fn->held_()[2]; const double w_77364 = num(c.fn->held_()[3]); const double n3_77361 = num(c.fn->held_()[4]); const Value X_77359 = c.fn->held_()[5];   
return ({ const Value t174551[] = {K_77354, P14_77355, Value(0.0), Value((num(G16_77358) * w_77364)), Value((n3_77361 + 1.0)), X_77359, f12795(1.0, n3_77361)}; call(G.pencil_3040, undefined, t174551, uint32_t(7)); });
}
// walkers 98582
Value w12995(const Call& c) { Globals& G = *now_; (void)c;     Value K_78681 = c[0]; Value q2_78682 = c[1]; Value T4_78683 = c[2]; 
double n3_78684 = (2.0 + double(i32((num(({ const Value t178072 = T4_78683; ({ const Value t178073[] = {Value(3.0)}; invoke(t178072, NM(126), SITE(117486), t178073, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_78685 = 0.0;
for (; (j_78685 < n3_78684); (j_78685 = (j_78685 + 1.0))) {
{
double s2_78686 = ({ double t178075 = (num(get(q2_78682, NM(110), SITE(117487))) * 5.0); (t178075 + j_78685); }); double dir_78687 = (less(({ const Value t178076[] = {Value(s2_78686), Value(1.0)}; call(G.hash_224, undefined, t178076, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t178080 = listOf(({ const Value t178077[] = {get(K_78681, NM(123), SITE(117488)), Value((0.95 + (0.35 * num(({ const Value t178078[] = {Value(s2_78686), Value(2.0)}; call(G.hash_224, undefined, t178078, uint32_t(2)); }))))), Value(46.0), Value((num(({ const Value t178079[] = {Value(s2_78686), Value(3.0)}; call(G.hash_224, undefined, t178079, uint32_t(2)); })) * 46.0)), Value(4.0)}; call(G.way_3013, undefined, t178077, uint32_t(5)); })); Value u_78688 = element(t178080, 0.0); Value a2_78689 = element(t178080, 1.0); Value g_78690 = get(get(K_78681, NM(128), SITE(117489)), NM(45), SITE(117490));
if (less(a2_78689, Value(0.02), 0)) {
continue;
}
(void)({ Value t178082 = get(K_78681, NM(128), SITE(117491)); ({ const double t178081 = (num(g_78690) * num(a2_78689)); set(t178082, NM(45), Value(t178081), SITE(117492)); t178081; }); });
(void)({ const Value t178083 = K_78681; ({ const Value t178084[] = {({ Value t178085 = get(q2_78682, NM(77), SITE(117493)); add(t178085, Value((dir_78687 * num(u_78688)))); }), Value((num(({ Value t178087 = get(q2_78682, NM(108), SITE(117494)); add(t178087, Value((0.5 * num(({ const Value t178086[] = {Value(s2_78686), Value(4.0)}; call(G.hash_224, undefined, t178086, uint32_t(2)); }))))); })) - 0.2)), ({ Obj* t178088 = object(4); copyInto(t178088, ({ const Value t178089 = K_78681; ({ const Value t178090[] = {Value(s2_78686)}; invoke(t178089, NM(353), SITE(117495), t178090, uint32_t(1)); }); })); t178088->put(NM(114), Value(dir_78687)); t178088->put(NM(111), ({ const Value t178091[] = {u_78688}; call(G.step3_3113, undefined, t178091, uint32_t(1)); })); t178088->put(NM(57), element(listed({({ 0.0; undefined; }), TX(72), ({ 0.0; undefined; }), TX(623)}), double(i32(s2_78686) & i32(3.0)))); Value{t178088}; })}; invoke(t178083, NM(125), SITE(117496), t178084, uint32_t(3)); }); });
(void)({ const Value t178092 = g_78690; set(get(K_78681, NM(128), SITE(117497)), NM(45), t178092, SITE(117498)); t178092; });
}
} }
return undefined;
}
// tetrapods 98949
Value w13035(const Call& c) { Globals& G = *now_; (void)c;     Value K_78954 = c[0]; Value q2_78955 = c[1]; Value T4_78956 = c[2]; 
if (less(({ const Value t178918 = get(K_78954, NM(78), SITE(118006)); ({ const Value t178919[] = {get(q2_78955, NM(77), SITE(118007)), Value(92.0)}; invoke(t178918, NM(53), SITE(118008), t178919, uint32_t(2)); }); }), Value(0.6), 1)) {
return undefined;
}
Value P14_78957 = ({ const Value t178920[] = {K_78954, T4_78956}; call(G.at7_3108, undefined, t178920, uint32_t(2)); }); Value f3_78958 = ({ const Value t178921[] = {K_78954}; call(G.near6_2235, undefined, t178921, uint32_t(1)); });
{ double e_78959 = 0.0;
for (; (e_78959 < 13.0); (e_78959 = (e_78959 + 1.0))) {
(void)({ const Value t178923[] = {P14_78957, Value(((-8.0) + (e_78959 * 1.35))), Value((0.3 + (0.7 * double(i32(e_78959) & i32(1.0))))), ({ const Value t178924[] = {({ const Value t178925[] = {listed({Value(172.0), Value(170.0), Value(160.0)}), listed({Value(140.0), Value(138.0), Value(130.0)}), ({ const Value t178926[] = {get(q2_78955, NM(110), SITE(118009)), Value(e_78959)}; call(G.hash_224, undefined, t178926, uint32_t(2)); })}; call(G.rgb7_2957, undefined, t178925, uint32_t(3)); })}; call(f3_78958, undefined, t178924, uint32_t(1)); }), Value(1.1)}; call(G.tetra_3090, undefined, t178923, uint32_t(5)); });
} }
return undefined;
}
// function 100554
Value w13168(const Call& c) { (void)c; const Value self = c.fn->held_()[13];  const Value at14_79494 = c.fn->held_()[0]; const Value c3_79554 = c.fn->held_()[1]; const Value k2_79560 = c.fn->held_()[2]; const Value k22_79561 = c.fn->held_()[3]; const Value ox2_79558 = c.fn->held_()[4]; const Value oy2_79559 = c.fn->held_()[5]; const Value see3_79562 = c.fn->held_()[6]; Box* leaf4_79505 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* hue3_79504 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* tone3_79503 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value draw4_79495 = c.fn->held_()[10]; const Value m4_79557 = c.fn->held_()[11]; Box* notes_79502 = reinterpret_cast<Box*>(c.fn->held_()[12].b);  Value K_79565 = c[0]; 
(void)({ const Value t180127 = self; ({ const Value t180128[] = {Value(false)}; invoke(t180127, NM(290), SITE(118675), t180128, uint32_t(1)); }); });
(void)({ const bool t180129 = (less(get(get(K_79565, NM(171), SITE(118676)), NM(203), SITE(118677)), Value(0.1), 1) || equal(get(get(get(K_79565, NM(119), SITE(118678)), NM(78), SITE(118679)), NM(49), SITE(118680)), TX(55))); set(self, NM(326), Value(t180129), SITE(118681)); t180129; });
Value x_79566 = ({ const Value t180130 = K_79565; ({ const Value t180131[] = {get(at14_79494, NM(77), SITE(118682)), get(at14_79494, NM(108), SITE(118683))}; invoke(t180130, NM(296), SITE(118684), t180131, uint32_t(2)); }); }); Value y_79567 = ({ const Value t180132 = K_79565; ({ const Value t180133[] = {get(at14_79494, NM(200), SITE(118685)), get(at14_79494, NM(108), SITE(118686))}; invoke(t180132, NM(297), SITE(118687), t180133, uint32_t(2)); }); });
(void)({ const Value t180134 = c3_79554; ({ const Value t180135[] = {k2_79560, Value(0.0), Value(0.0), k22_79561, Value(((num(ox2_79558) - num(x_79566)) * num(k2_79560))), Value(((num(oy2_79559) - num(y_79567)) * num(k22_79561)))}; invoke(t180134, NM(1039), SITE(118688), t180135, uint32_t(6)); }); });
(void)({ const Value t180136 = c3_79554; invoke(t180136, NM(159), SITE(118689), nullptr, uint32_t(0)); });
if (truthy(see3_79562)) {
{
(void)(leaf4_79505->v = ({ const Value t180137 = get(K_79565, NM(171), SITE(118690)); ({ const Value t180138[] = {listed({Value(104.0), Value(124.0), Value(72.0)})}; invoke(t180137, NM(267), SITE(118691), t180138, uint32_t(1)); }); }));
(void)(hue3_79504->v = Value(function(w13169, "hue3", 1, {K_79565, at14_79494}, 2)));
(void)(tone3_79503->v = made(SHAPE(1932), {Value(less(get(get(K_79565, NM(171), SITE(118692)), NM(203), SITE(118693)), Value(0.3), 1)), ({ const Value t180139[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(hue3_79504->v, undefined, t180139, uint32_t(1)); }), ({ const Value t180140[] = {listed({Value(128.0), Value(126.0), Value(120.0)})}; call(hue3_79504->v, undefined, t180140, uint32_t(1)); }), ({ const Value t180141[] = {listed({Value(122.0), Value(118.0), Value(110.0)})}; call(hue3_79504->v, undefined, t180141, uint32_t(1)); }), ({ const Value t180142[] = {listed({Value(134.0), Value(84.0), Value(68.0)})}; call(hue3_79504->v, undefined, t180142, uint32_t(1)); }), listed({({ const Value t180143[] = {listed({Value(92.0), Value(96.0), Value(98.0)})}; call(hue3_79504->v, undefined, t180143, uint32_t(1)); }), ({ const Value t180144[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(hue3_79504->v, undefined, t180144, uint32_t(1)); })}), ({ const Value t180146 = get(K_79565, NM(364), SITE(118694)); truthy(t180146) ? t180146 : ({ const Value t180145[] = {listed({Value(104.0), Value(122.0), Value(74.0)})}; call(hue3_79504->v, undefined, t180145, uint32_t(1)); }); }), (less(get(K_79565, NM(332), SITE(118700)), Value(0.4), 1) ? ({ const Value t180147 = K_79565; ({ const Value t180148[] = {get(get(K_79565, NM(171), SITE(118695)), NM(78), SITE(118696)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(get(K_79565, NM(171), SITE(118697)), NM(263), SITE(118698))))))}; invoke(t180147, NM(234), SITE(118699), t180148, uint32_t(3)); }); }) : null)}));
if (truthy(get(at14_79494, NM(1876), SITE(118701)))) {
(void)({ const Value t180149[] = {K_79565}; call(draw4_79495, undefined, t180149, uint32_t(1)); });
} else {
(void)(notes_79502->v = ({ Value t180150 = Value(function(w13170, "", 0, {draw4_79495, K_79565}, 2)); Value t180151 = Value(function(w13171, "", 1, {k2_79560, ox2_79558, m4_79557}, 2)); f103(t180150, t180151, Value(function(w13172, "", 1, {oy2_79559, k22_79561, m4_79557}, 2)), c3_79554); }));
}
}
} else {
(void)({ const Value t180152[] = {K_79565}; call(draw4_79495, undefined, t180152, uint32_t(1)); });
}
return Value(1.0);
}
// dim5 102277
Value w13273(const Call& c) { (void)c;     Value c2_80094 = c[0]; Value k_80095 = c[1]; 
return listed({Value((num(element(c2_80094, 0.0)) * num(k_80095))), Value((num(element(c2_80094, 1.0)) * num(k_80095))), Value((num(element(c2_80094, 2.0)) * num(k_80095)))});
}
// reel 103329
Value w13346(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80588 = c[0]; Value d_80589 = c[1]; Value t181833 = c[2]; if (t181833.undef()) t181833 = Value(0.0); Value turn5_80590 = t181833; 
Value i0_80591 = lengthOf(get(self, NM(181), SITE(119711)), SITE(119712));
(void)({ const Value t181834 = self; ({ const Value t181835[] = {X_80588, d_80589}; invoke(t181834, NM(53), SITE(119713), t181835, uint32_t(2)); }); });
for (Walk t181836(listed({d_80589, add(d_80589, Value(0.62))})); t181836.next();) { Value e_80592 = t181836.now();
{
(void)({ const Value t181837 = self; ({ const Value t181838[] = {add(X_80588, Value(0.62)), Value(0.62), Value(0.62), e_80592, listed({Value(146.0), Value(112.0), Value(72.0)})}; invoke(t181837, NM(231), SITE(119714), t181838, uint32_t(5)); }); });
(void)({ const Value t181839 = self; ({ const Value t181840[] = {add(X_80588, Value(0.62)), Value(0.62), Value(0.18), Value((num(e_80592) - 0.02)), get(G.C2_3305, NM(203), SITE(119715))}; invoke(t181839, NM(231), SITE(119716), t181840, uint32_t(5)); }); });
}
}
(void)({ const Value t181841 = self; ({ const Value t181842[] = {add(X_80588, Value(0.27)), add(X_80588, Value(0.97)), add(d_80589, Value(0.05)), add(d_80589, Value(0.57)), Value(0.28), Value(0.96), listed({Value(50.0), Value(52.0), Value(54.0)})}; invoke(t181841, NM(82), SITE(119717), t181842, uint32_t(7)); }); });
(void)({ const Value t181843 = self; ({ const Value t181844[] = {add(X_80588, Value(0.02)), d_80589, add(d_80589, Value(0.62)), Value(0.36), Value(0.9), listed({Value(118.0), Value(90.0), Value(58.0)})}; invoke(t181843, NM(84), SITE(119718), t181844, uint32_t(6)); }); });
if (truthy(turn5_80590)) {
(void)({ const Value t181845 = self; ({ const Value t181846[] = {i0_80591, add(X_80588, Value(0.6)), add(d_80589, Value(0.3)), turn5_80590}; invoke(t181845, NM(363), SITE(119719), t181846, uint32_t(4)); }); });
}
return undefined;
}
// tyres 103423
Value w13353(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80644 = c[0]; Value d_80645 = c[1]; Value t181972 = c[2]; if (t181972.undef()) t181972 = Value(4.0); Value n3_80646 = t181972; 
(void)({ const Value t181973 = self; ({ const Value t181974[] = {X_80644, d_80645}; invoke(t181973, NM(53), SITE(119781), t181974, uint32_t(2)); }); });
{ double i_80647 = 0.0;
for (; less(Value(i_80647), n3_80646, 0); (i_80647 = (i_80647 + 1.0))) {
(void)({ const Value t181976 = self; ({ const Value t181977[] = {X_80644, add(X_80644, Value(0.62)), d_80645, add(d_80645, Value(0.62)), Value((i_80647 * 0.21)), Value(((i_80647 * 0.21) + 0.19)), ({ const Value t181978[] = {get(G.C2_3305, NM(750), SITE(119782)), Value((1.0 + (0.25 * double(i32(i_80647) & i32(1.0)))))}; call(G.dim6_3304, undefined, t181978, uint32_t(2)); })}; invoke(t181976, NM(82), SITE(119783), t181977, uint32_t(7)); }); });
} }
return undefined;
}
// function 103620
Value w13384(const Call& c) { Globals& G = *now_; (void)c;   const Value K_80750 = c.fn->held_()[0]; const Value bam_80755 = c.fn->held_()[1];  Value X_80835 = c[0]; Value i_80836 = c[1]; Value h4_80837 = c[2]; 
(void)({ double t182287 = (1.15 + (0.35 * num(call(h4_80837, undefined, nullptr, uint32_t(0))))); f13373(X_80835, 0.2, t182287, (0.1 * (num(({ const Value t182286[] = {Value(1.0)}; call(h4_80837, undefined, t182286, uint32_t(1)); })) - 0.5)), K_80750, bam_80755); });
Value E2_80838 = add(X_80835, Value(2.3));
for (Walk t182288(listed({Value(0.42), Value(0.86)})); t182288.next();) { Value y_80839 = t182288.now();
{
(void)({ const Value t182289 = K_80750; ({ const Value t182290[] = {Value((num(X_80835) - 0.15)), add(y_80839, Value((0.08 * (num(({ const Value t182291[] = {Value(2.0), y_80839}; call(h4_80837, undefined, t182291, uint32_t(2)); })) - 0.5)))), Value(0.15), add(E2_80838, Value(0.12)), add(y_80839, Value((0.1 * (num(({ const Value t182292[] = {Value(3.0), y_80839}; call(h4_80837, undefined, t182292, uint32_t(2)); })) - 0.5)))), Value(0.15), Value(0.07), ({ const Value t182293[] = {bam_80755, Value((0.84 + (0.2 * num(({ const Value t182294[] = {Value(4.0), y_80839}; call(h4_80837, undefined, t182294, uint32_t(2)); })))))}; call(G.dim6_3304, undefined, t182293, uint32_t(2)); })}; invoke(t182289, NM(576), SITE(119907), t182290, uint32_t(8)); }); });
}
}
if (less(({ const Value t182295[] = {Value(5.0)}; call(h4_80837, undefined, t182295, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t182296 = K_80750; ({ const Value t182297[] = {X_80835, Value(0.1), Value(0.13), E2_80838, Value(0.82), Value(0.13), Value(0.05), ({ const Value t182298[] = {bam_80755, Value(0.8)}; call(G.dim6_3304, undefined, t182298, uint32_t(2)); })}; invoke(t182296, NM(576), SITE(119908), t182297, uint32_t(8)); }); });
}
for (Walk t182299(listed({Value(0.42), Value(0.86)})); t182299.next();) { Value y_80840 = t182299.now();
(void)({ const Value t182300 = K_80750; ({ const Value t182301[] = {Value((num(X_80835) - 0.06)), add(X_80835, Value(0.07)), Value((num(y_80840) - 0.04)), add(y_80840, Value(0.13)), Value(0.12), listed({Value(120.0), Value(98.0), Value(66.0)})}; invoke(t182300, NM(341), SITE(119909), t182301, uint32_t(6)); }); });
}
if (less(({ const Value t182302[] = {Value(6.0)}; call(h4_80837, undefined, t182302, uint32_t(1)); }), Value(0.2), 0)) {
(void)({ const Value t182303 = K_80750; ({ const Value t182304[] = {listed({listed({add(X_80835, Value(0.7)), Value(0.28), Value(0.1)}), listed({add(X_80835, Value(1.7)), Value(0.24), Value(0.1)}), listed({add(X_80835, Value(1.66)), Value(0.93), Value(0.1)}), listed({add(X_80835, Value(0.7)), Value(0.95), Value(0.1)})}), ({ Value t182305 = listed({listed({Value(156.0), Value(72.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(190.0), Value(150.0), Value(66.0)})}); element(t182305, Jmod(num(i_80836), 3.0)); })}; invoke(t182303, NM(644), SITE(119910), t182304, uint32_t(2)); }); });
}
return undefined;
}
// function 104136
Value w13419(const Call& c) { (void)c;   Box* X02_81063 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_81069 = c[0]; 
return Value(({ Value t183302 = element(q2_81069, 1.0); less(t183302, X02_81063->v, 1); }));
}
// japan 105457
Value w13476(const Call& c) { (void)c;     Value R3_81307 = c[0]; 
return (truthy(get(R3_81307, NM(1569), SITE(120744))) ? ({ Arr* t183822 = array(4); spread(t183822, (truthy(get(R3_81307, NM(99), SITE(120743))) ? listed({listed({Value(150.0), Value(150.0), Value(100.0), Value(200.0)})}) : Value(array()))); t183822->push(listed({Value(260.0), Value(260.0), Value(200.0), Value(260.0)})); t183822->push(listed({Value(480.0), Value(480.0), Value(200.0), Value(260.0)})); t183822->push(listed({Value(900.0), Value(900.0), Value(400.0), Value(330.0)})); Value{t183822}; }) : null);
}
// function 105721
Value w13510(const Call& c) { (void)c;   Box* k_81500 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K_81501 = c[0]; 
(void)(k_81500->v = made(SHAPE(1968), {get(K_81501, NM(275), SITE(121026)), get(K_81501, NM(278), SITE(121027)), get(K_81501, NM(1374), SITE(121028)), get(K_81501, NM(276), SITE(121029)), get(K_81501, NM(280), SITE(121030))}));
return Value(1.0);
}
// fogAt 105742
Value w13513(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_81507 = c[0]; Value day17_81508 = c[1]; 
return ({ const Value t184222[] = {({ const Value t184223[] = {element(G.FOG_3384, kind3_81507), listed({Value(18.0), Value(24.0), Value(44.0)}), Value(0.62)}; call(G.mixc9_3380, undefined, t184223, uint32_t(3)); }), element(G.FOG_3384, kind3_81507), day17_81508}; call(G.mixc9_3380, undefined, t184222, uint32_t(3)); });
}
// lat 105846
Value w13531(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_81578 = c[0]; Value f3_81579 = c[1]; Value z_81580 = c[2]; 
return Value((less(side7_81578, Value(0.0), 0) ? (30.0 - num(z_81580)) : (num(add(get(f3_81579, NM(1677), SITE(121165)), z_81580)) - 35.6)));
}
// span22 106994
Value w13791(const Call& c) { Globals& G = *now_; (void)c;     Value p_82934 = c[0]; Value x_82935 = c[1]; 
return ({ const Value t186259[] = {({ const Value t186260 = p_82934; ({ const Value t186261[] = {Value(function(w13792, "", 1, {}, 2))}; invoke(t186260, NM(16), SITE(122489), t186261, uint32_t(1)); }); }), x_82935}; call(G.span5_3403, undefined, t186259, uint32_t(2)); });
}
// convex 107400
Value w13806(const Call& c) { (void)c;     Value p_82980 = c[0]; 
{ double i_82981 = 0.0;
for (; ({ double t186353 = i_82981; less(Value(t186353), lengthOf(p_82980, SITE(122566)), 0); }); (i_82981 = (i_82981 + 1.0))) {
{
Value a2_82982 = element(p_82980, i_82981); Value b_82983 = element(p_82980, ({ double t186354 = (i_82981 + 1.0); Jmod(t186354, num(lengthOf(p_82980, SITE(122567)))); })); Value c2_82984 = element(p_82980, ({ double t186355 = (i_82981 + 2.0); Jmod(t186355, num(lengthOf(p_82980, SITE(122568)))); }));
if ((({ double t186362 = ({ double t186358 = ({ Value t186356 = element(b_82983, 0.0); (num(t186356) - num(element(a2_82982, 0.0))); }); (t186358 * ({ Value t186357 = element(c2_82984, 1.0); (num(t186357) - num(element(b_82983, 1.0))); })); }); (t186362 - ({ double t186361 = ({ Value t186359 = element(b_82983, 1.0); (num(t186359) - num(element(a2_82982, 1.0))); }); (t186361 * ({ Value t186360 = element(c2_82984, 0.0); (num(t186360) - num(element(b_82983, 0.0))); })); })); }) < (-0.0001))) {
return Value(false);
}
}
} }
return Value(true);
}
// ditch 110243
Value w13926(const Call& c) { (void)c;     Value w_83348 = c[0]; Value X_83349 = c[1]; 
return Value(((equal(get(get(w_83348, NM(78), SITE(123142)), NM(49), SITE(123143)), TX(33)) && !truthy(get(w_83348, NM(92), SITE(123144)))) && (less(({ const Value t187207 = w_83348; ({ const Value t187208[] = {X_83349, Value(function(w13927, "", 1, {}, 2))}; invoke(t187207, NM(302), SITE(123145), t187208, uint32_t(2)); }); }), Value(0.6), 1) || less(({ const Value t187209 = w_83348; ({ const Value t187210[] = {X_83349, Value(function(w13928, "", 1, {}, 2))}; invoke(t187209, NM(302), SITE(123146), t187210, uint32_t(2)); }); }), Value(0.6), 1))));
}
// function 110922
Value w14030(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value X2_83841 = c[0]; 
return ({ const Value t188320 = self; ({ const Value t188321[] = {({ const Value t188322[] = {get(({ const Value t188323 = self; ({ const Value t188324[] = {X2_83841, Value(55.0), Value(0.0), Value((-1.0))}; invoke(t188323, NM(1705), SITE(124201), t188324, uint32_t(4)); }); }), NM(128), SITE(124202)), listed({Value(112.0), Value(106.0), Value(90.0)}), Value(0.45)}; call(G.mixc10_3572, undefined, t188322, uint32_t(3)); }), Value(0.9)}; invoke(t188320, NM(281), SITE(124203), t188321, uint32_t(2)); }); });
}
// g 111111
Value f14076(Value q3_84056, double j2_84057, Value m3_84021) { Globals& G = *now_; 
double e_84058 = (M_PI * num(({ const Value t188763[] = {Value(((j2_84057 - 1.0) / (num(lengthOf(m3_84021, SITE(124552))) - 3.0)))}; call(G.clamp4_220, undefined, t188763, uint32_t(1)); })));
return listed({Value((num(element(q3_84056, 0.0)) - (0.6 * std::cos(e_84058)))), add(element(q3_84056, 1.0), Value((0.6 * std::sin(e_84058))))});
}
// quad2 111850
Value f14188(Value a2_84773, Value b_84774, Value d_84775, Value e_84776, double k_84777, Value L3_84746, Value pt_84755, Value C5_84752, Value W8_84756) { 
return ({ const Value t190181 = L3_84746; ({ const Value t190182[] = {({ Arr* t190183 = array(1); spread(t190183, a2_84773); const Value t190183r = call(pt_84755, undefined, t190183->a, uint32_t(t190183->n)); keep(t190183); t190183r; }), ({ Arr* t190184 = array(1); spread(t190184, b_84774); const Value t190184r = call(pt_84755, undefined, t190184->a, uint32_t(t190184->n)); keep(t190184); t190184r; }), ({ Arr* t190185 = array(1); spread(t190185, d_84775); const Value t190185r = call(pt_84755, undefined, t190185->a, uint32_t(t190185->n)); keep(t190185); t190185r; }), ({ Arr* t190186 = array(1); spread(t190186, e_84776); const Value t190186r = call(pt_84755, undefined, t190186->a, uint32_t(t190186->n)); keep(t190186); t190186r; }), ({ const Value t190187 = C5_84752; ({ const Value t190188[] = {Value(function(w14189, "", 1, {Value(k_84777)}, 2))}; invoke(t190187, NM(16), SITE(126151), t190188, uint32_t(1)); }); }), Value(0.0), ({ Arr* t190189 = array(1); spread(t190189, a2_84773); const Value t190189r = call(W8_84756, undefined, t190189->a, uint32_t(t190189->n)); keep(t190189); t190189r; }), ({ Arr* t190190 = array(1); spread(t190190, b_84774); const Value t190190r = call(W8_84756, undefined, t190190->a, uint32_t(t190190->n)); keep(t190190); t190190r; }), ({ Arr* t190191 = array(1); spread(t190191, d_84775); const Value t190191r = call(W8_84756, undefined, t190191->a, uint32_t(t190191->n)); keep(t190191); t190191r; }), ({ Arr* t190192 = array(1); spread(t190192, e_84776); const Value t190192r = call(W8_84756, undefined, t190192->a, uint32_t(t190192->n)); keep(t190192); t190192r; })}; invoke(t190181, NM(1625), SITE(126152), t190182, uint32_t(10)); }); });
}
// nose 115347
Value w14419(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85725 = c[0]; 
(void)({ Value t193048 = ({ const Value t193047[] = {listed({Value(48.0), Value(70.0), Value(3.0)}), listed({Value(80.0), Value(72.0), Value(6.0)}), listed({Value(82.0), Value(92.0), Value(8.0)}), listed({Value(54.0), Value(88.0), Value(4.0)})}; call(G.pp_3624, undefined, t193047, uint32_t(4)); }); f4563(P14_85725, t193048, Value(70.0), Value(92.0), Value(63.0), Value(79.0), 6.0, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t193049 = P14_85725; ({ const Value t193050[] = {TX(1857), ({ const Value t193051[] = {listed({Value(79.0), Value(73.0), Value(2.0)}), listed({Value(84.4), Value(74.0), Value(3.0)}), listed({Value(83.6), Value(93.0), Value(4.0)}), listed({Value(80.0), Value(91.0), Value(2.0)})}; call(G.pp_3624, undefined, t193051, uint32_t(4)); })}; invoke(t193049, NM(257), SITE(127869), t193050, uint32_t(2)); }); });
Value d_85726 = ({ const Value t193052[] = {Value(72.0), Value(44.0), Value(86.0), Value(48.0), Value(3.0), Value(0.0), Value(0.8)}; call(G.pan2_3627, undefined, t193052, uint32_t(7)); });
(void)({ const Value t193053[] = {P14_85725, d_85726, Value(72.0), Value(86.0)}; call(G.hole2_3650, undefined, t193053, uint32_t(4)); });
(void)({ const Value t193054[] = {P14_85725, Value(73.0), Value(85.0), Value(2.0), Value(43.0), Value(46.0), TX(2549), Value(0.7), Value(1.6)}; call(G.slats_3649, undefined, t193054, uint32_t(9)); });
(void)({ const Value t193055 = P14_85725; ({ const Value t193056[] = {({ const Value t193057[] = {Value(66.0), Value(42.0), Value(6.0), Value(4.4)}; call(G.ov_3626, undefined, t193057, uint32_t(4)); }), TX(1424)}; invoke(t193055, NM(96), SITE(127870), t193056, uint32_t(2)); }); });
(void)f4575(P14_85725, 66.0, 42.0, 3.8);
return undefined;
}
// back 117109
Value w14558(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86040 = c[0]; 
(void)({ const Value t194798 = P14_86040; ({ const Value t194799[] = {({ const Value t194800[] = {Value((-122.0)), Value(130.0), Value(122.0), Value(397.0)}; call(G.bx_3625, undefined, t194800, uint32_t(4)); }), Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(1424), Value(0.22)}), listed({Value(0.12), TX(1575), Value(0.1)}), listed({Value(0.5), TX(1424), Value(0.12)}), listed({Value(0.9), TX(1424), Value(0.04)}), listed({Value(1.0), TX(1424), Value(0.24)})})}; invoke(t194798, NM(1803), SITE(128383), t194799, uint32_t(4)); }); });
(void)f4586(P14_86040, 121.0, 132.0, 395.0, made(SHAPE(2056), {listed({Value(30.0), Value(74.0)})}));
{ double y_86041 = 150.0;
for (; (y_86041 < 390.0); (void)(y_86041 = (y_86041 + 22.0))) {
(void)({ const Value t194802 = P14_86040; ({ const Value t194803[] = {glue({TX(8965), Value(y_86041), TX(8966), Value((y_86041 - 3.0))}), Value(1.6), TX(2510), Value(0.8)}; invoke(t194802, NM(1804), SITE(128384), t194803, uint32_t(4)); }); });
} }
(void)f4587(P14_86040, 128.0, undefined);
(void)({ const Value t194804[] = {P14_86040, Value(138.0)}; call(G.sheets_3702, undefined, t194804, uint32_t(2)); });
(void)({ const Value t194805[] = {P14_86040, Value(118.0), Value(398.6)}; call(G.tops_3704, undefined, t194805, uint32_t(3)); });
return undefined;
}
// rear 117795
Value w14604(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86182 = c[0]; 
(void)({ const Value t195738[] = {P14_86182, Value(97.0), Value(32.0), Value(113.0)}; call(G.bars2_3735, undefined, t195738, uint32_t(4)); });
(void)({ const Value t195739[] = {P14_86182, Value(31.4), Value(113.0)}; call(G.mirrorglass_3736, undefined, t195739, uint32_t(3)); });
(void)({ const Value t195740[] = {P14_86182, Value(22.0), Value(12.0)}; call(G.tyre_3726, undefined, t195740, uint32_t(3)); });
Value sk_86183 = listed({Value(146.0), Value(102.0), Value(74.0)});
(void)({ const Value t195741[] = {P14_86182, listed({Value(18.0), Value(126.0)}), listed({Value(29.0), Value(110.0)}), listed({Value(30.0), Value(98.0)}), sk_86183, Value(7.4), sk_86183}; call(G.arm_3730, undefined, t195741, uint32_t(7)); });
(void)({ const Value t195742[] = {P14_86182, listed({Value(12.0), Value(78.0)}), listed({Value(22.0), Value(62.0)}), listed({Value(18.0), Value(27.0)}), G.JEANS_3728, Value(13.0)}; call(G.leg_3729, undefined, t195742, uint32_t(6)); });
(void)({ const Value t195743[] = {P14_86182, Value(74.0), Value(132.0), Value(17.0), Value(21.0), TX(2562)}; call(G.trunk2_3731, undefined, t195743, uint32_t(6)); });
(void)({ const Value t195744 = P14_86182; ({ const Value t195745[] = {TX(9087), Value(10.4), TX(2562), Value(1.0)}; invoke(t195744, NM(1804), SITE(128701), t195745, uint32_t(4)); }); });
(void)({ const Value t195746 = P14_86182; ({ const Value t195747[] = {({ const Value t195748[] = {Value((-16.0)), Value(26.0), Value(4.6)}; call(G.ov_3626, undefined, t195748, uint32_t(3)); }), TX(2531)}; invoke(t195746, NM(181), SITE(128702), t195747, uint32_t(2)); }); });
(void)({ const Value t195749 = P14_86182; ({ const Value t195750[] = {({ const Value t195751[] = {Value((-16.0)), Value(26.0), Value(3.0)}; call(G.ov_3626, undefined, t195751, uint32_t(3)); }), TX(1424)}; invoke(t195749, NM(181), SITE(128703), t195750, uint32_t(2)); }); });
Value b_86184 = ({ const Value t195752[] = {listed({Value((-8.0)), Value(34.0), Value(4.0)}), listed({Value(8.0), Value(34.0), Value(4.0)}), listed({Value(17.0), Value(54.0), Value(8.0)}), listed({Value(15.0), Value(74.0), Value(6.0)}), listed({Value((-15.0)), Value(74.0), Value(6.0)}), listed({Value((-17.0)), Value(54.0), Value(8.0)})}; call(G.pp_3624, undefined, t195752, uint32_t(6)); });
(void)({ const Value t195753 = P14_86182; ({ const Value t195754[] = {b_86184, TX(1446)}; invoke(t195753, NM(181), SITE(128704), t195754, uint32_t(2)); }); });
(void)({ const Value t195755 = P14_86182; ({ const Value t195756[] = {b_86184, Value(34.0), Value(74.0), listed({listed({Value(0.0), G.SH_3633, Value(0.45)}), listed({Value(0.5), G.SH_3633, Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.26)})})}; invoke(t195755, NM(236), SITE(128705), t195756, uint32_t(4)); }); });
(void)({ const Value t195757 = P14_86182; ({ const Value t195758[] = {b_86184, Value((-17.0)), Value(17.0), listed({listed({Value(0.0), G.SH_3633, Value(0.3)}), listed({Value(0.25), G.SH_3633, Value(0.0)}), listed({Value(0.75), G.SH_3633, Value(0.0)}), listed({Value(1.0), G.SH_3633, Value(0.3)})})}; invoke(t195757, NM(1803), SITE(128706), t195758, uint32_t(4)); }); });
(void)({ const Value t195759 = P14_86182; ({ const Value t195760[] = {b_86184, Value(0.6), TX(2505), Value(0.7)}; invoke(t195759, NM(183), SITE(128707), t195760, uint32_t(4)); }); });
(void)({ const Value t195761 = P14_86182; ({ const Value t195762[] = {({ const Value t195763[] = {listed({Value((-15.0)), Value(72.0), Value(3.0)}), listed({Value(15.0), Value(72.0), Value(3.0)}), listed({Value(16.0), Value(80.0), Value(4.0)}), listed({Value((-16.0)), Value(80.0), Value(4.0)})}; call(G.pp_3624, undefined, t195763, uint32_t(4)); }), listed({Value(40.0), Value(36.0), Value(34.0)})}; invoke(t195761, NM(181), SITE(128708), t195762, uint32_t(2)); }); });
(void)({ const Value t195764 = P14_86182; ({ const Value t195765[] = {TX(9088), Value(1.8), TX(1423), Value(1.0)}; invoke(t195764, NM(1804), SITE(128709), t195765, uint32_t(4)); }); });
(void)({ const Value t195766 = P14_86182; ({ const Value t195767[] = {TX(1421), ({ const Value t195768[] = {listed({Value((-7.0)), Value(59.0), Value(2.0)}), listed({Value(7.0), Value(59.0), Value(2.0)}), listed({Value(8.0), Value(67.0), Value(3.0)}), listed({Value((-8.0)), Value(67.0), Value(3.0)})}; call(G.pp_3624, undefined, t195768, uint32_t(4)); })}; invoke(t195766, NM(257), SITE(128710), t195767, uint32_t(2)); }); });
(void)({ const Value t195769 = P14_86182; ({ const Value t195770[] = {TX(1857), ({ const Value t195771[] = {Value(13.0), Value(62.0), Value(2.8), Value(3.6)}; call(G.ov_3626, undefined, t195771, uint32_t(4)); })}; invoke(t195769, NM(257), SITE(128711), t195770, uint32_t(2)); }); });
(void)({ const Value t195772 = P14_86182; ({ const Value t195773[] = {({ const Value t195774[] = {listed({Value((-7.0)), Value(30.0), Value(1.0)}), listed({Value(7.0), Value(30.0), Value(1.0)}), listed({Value(7.0), Value(46.0), Value(1.0)}), listed({Value((-7.0)), Value(46.0), Value(1.0)})}; call(G.pp_3624, undefined, t195774, uint32_t(4)); }), TX(2510)}; invoke(t195772, NM(181), SITE(128712), t195773, uint32_t(2)); }); });
(void)({ const Value t195775 = P14_86182; ({ const Value t195776[] = {Value(0.0), Value(48.0), Value(18.0), Value(14.0)}; invoke(t195775, NM(573), SITE(128713), t195776, uint32_t(4)); }); });
(void)({ const Value t195777[] = {P14_86182, Value(145.0), Value(0.0), sk_86183, listed({Value(190.0), Value(60.0), Value(48.0)})}; call(G.head4_3733, undefined, t195777, uint32_t(5)); });
return undefined;
}
// back 117979
Value w14612(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86214 = c[0]; 
(void)({ const Value t196008 = P14_86214; ({ const Value t196009[] = {({ const Value t196010[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(101.0)}; call(G.bx_3625, undefined, t196010, uint32_t(4)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t196008, NM(181), SITE(128794), t196009, uint32_t(2)); }); });
(void)({ const Value t196011 = P14_86214; ({ const Value t196012[] = {({ const Value t196013[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(101.0)}; call(G.bx_3625, undefined, t196013, uint32_t(4)); }), Value(60.0), Value(101.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t196011, NM(236), SITE(128795), t196012, uint32_t(4)); }); });
(void)({ const Value t196014 = P14_86214; ({ const Value t196015[] = {({ const Value t196016[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(64.0)}; call(G.bx_3625, undefined, t196016, uint32_t(4)); }), TX(2531)}; invoke(t196014, NM(181), SITE(128796), t196015, uint32_t(2)); }); });
(void)({ const Value t196017 = P14_86214; ({ const Value t196018[] = {({ const Value t196019[] = {Value(46.0), Value(60.0), Value(49.0), Value(99.0), Value(1.0)}; call(G.bx_3625, undefined, t196019, uint32_t(5)); }), TX(1423)}; invoke(t196017, NM(96), SITE(128797), t196018, uint32_t(2)); }); });
(void)({ const Value t196020 = P14_86214; ({ const Value t196021[] = {({ const Value t196022[] = {Value(52.0), Value(44.0), Value(85.0), Value(48.0)}; call(G.bx_3625, undefined, t196022, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196020, NM(96), SITE(128798), t196021, uint32_t(3)); }); });
(void)({ const Value t196023[] = {P14_86214, listed({listed({Value(62.0), Value(66.0)}), listed({Value(85.0), Value(66.0)}), listed({Value(84.6), Value(92.0)}), listed({Value(64.0), Value(92.0)})}), TX(9109), Value(true), Value(1.8), TX(1423)}; call(G.lam_6667, undefined, t196023, uint32_t(6)); });
Value st4_86215 = ({ const Value t196024[] = {Value((-50.0)), Value(40.0), Value(50.0), Value(47.0), Value(1.0)}; call(G.bx_3625, undefined, t196024, uint32_t(5)); });
(void)({ const Value t196025 = P14_86214; ({ const Value t196026[] = {st4_86215, TX(2549)}; invoke(t196025, NM(181), SITE(128799), t196026, uint32_t(2)); }); });
(void)({ const Value t196027 = P14_86214; ({ const Value t196028[] = {st4_86215, Value(40.0), Value(47.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t196027, NM(236), SITE(128800), t196028, uint32_t(4)); }); });
{ double x_86216 = 6.0;
for (; (x_86216 < 50.0); (void)(x_86216 = (x_86216 + 8.0))) {
(void)({ const Value t196030 = P14_86214; ({ const Value t196031[] = {glue({TX(1643), Value(x_86216), TX(9110), Value(x_86216), TX(9111)}), Value(0.8), TX(1424), Value(0.5)}; invoke(t196030, NM(1804), SITE(128801), t196031, uint32_t(4)); }); });
} }
(void)({ const Value t196032 = P14_86214; ({ const Value t196033[] = {TX(9112), Value(2.6), TX(2549), Value(1.0)}; invoke(t196032, NM(1804), SITE(128802), t196033, uint32_t(4)); }); });
(void)({ const Value t196034 = P14_86214; ({ const Value t196035[] = {({ const Value t196036[] = {Value((-46.0)), Value(27.0), Value(46.0), Value(31.0), Value(1.0)}; call(G.bx_3625, undefined, t196036, uint32_t(5)); }), TX(2549)}; invoke(t196034, NM(181), SITE(128803), t196035, uint32_t(2)); }); });
(void)({ const Value t196037 = P14_86214; ({ const Value t196038[] = {Value((-66.0)), Value(55.0), Value(26.0), Value(11.0)}; invoke(t196037, NM(573), SITE(128804), t196038, uint32_t(4)); }); });
(void)({ const Value t196039 = P14_86214; ({ const Value t196040[] = {TX(9113), Value(2.6), TX(1423), Value(1.0)}; invoke(t196039, NM(1804), SITE(128805), t196040, uint32_t(4)); }); });
(void)({ const Value t196041 = P14_86214; ({ const Value t196042[] = {TX(9114), Value(0.7), TX(1424), Value(0.5)}; invoke(t196041, NM(1804), SITE(128806), t196042, uint32_t(4)); }); });
(void)({ const Value t196043[] = {P14_86214, Value((-56.0)), Value(32.0), Value(2.6)}; call(G.pipe2_3640, undefined, t196043, uint32_t(4)); });
return undefined;
}
// function 118581
Value w14663(const Call& c) { (void)c;   const Value P14_86325 = c.fn->held_()[0];   
return f4601(P14_86325, 46.0, 58.0, 82.0);
}
// draw 123161
Value w14873(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87445 = c[0]; 
(void)({ const Value t205708[] = {P14_87445, TX(10845), Value(2.6), TX(2531)}; call(G.tube6_3805, undefined, t205708, uint32_t(4)); });
(void)({ const Value t205709[] = {P14_87445, ({ const Value t205710[] = {TX(10846)}; call(G.run4_3782, undefined, t205710, uint32_t(1)); }), Value(1.1), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}; call(G.tube6_3805, undefined, t205709, uint32_t(5)); });
(void)({ const Value t205711 = P14_87445; ({ const Value t205712[] = {({ const Value t205713[] = {Value(24.0), Value((-4.6)), Value(6.4), Value(7.0), Value(1.4)}; call(G.box6_3784, undefined, t205713, uint32_t(5)); }), TX(1424)}; invoke(t205711, NM(96), SITE(132049), t205712, uint32_t(2)); }); });
(void)({ const Value t205714 = P14_87445; ({ const Value t205715[] = {({ const Value t205716[] = {Value(27.0), Value(0.4), Value(1.1)}; call(G.ov2_3783, undefined, t205716, uint32_t(3)); }), TX(45), Value(0.9)}; invoke(t205714, NM(96), SITE(132050), t205715, uint32_t(3)); }); });
(void)({ const Value t205717[] = {P14_87445, TX(10847), Value(5.6), TX(1424), Value(0.1)}; call(G.tube6_3805, undefined, t205717, uint32_t(5)); });
(void)({ const Value t205718 = P14_87445; ({ const Value t205719[] = {({ const Value t205720[] = {Value(20.0), Value(3.0), Value(5.0), Value(5.0), Value(1.2)}; call(G.box6_3784, undefined, t205720, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t205718, NM(96), SITE(132051), t205719, uint32_t(2)); }); });
return undefined;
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
// function 130426
Value w15176(const Call& c) { Globals& G = *now_; (void)c;     Value q2_89345 = c[0]; 
return glue({({ const Value t218623[] = {element(q2_89345, 0.0)}; call(G.N5_3949, undefined, t218623, uint32_t(1)); }), TX(1), ({ const Value t218624[] = {element(q2_89345, 1.0)}; call(G.N5_3949, undefined, t218624, uint32_t(1)); })});
}
// draw 130533
Value w15193(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89439 = c[0]; Value L3_89440 = c[1]; Value X_89441 = c[2]; 
(void)({ const Value t218793 = P14_89439; ({ const Value t218794[] = {({ const Value t218795[] = {Value(((-num(({ const Value t218796[] = {Value(4.0)}; call(X_89441, undefined, t218796, uint32_t(1)); }))) * 0.46)), Value(3.0), Value((num(({ const Value t218797[] = {Value(4.0)}; call(X_89441, undefined, t218797, uint32_t(1)); })) * 0.46)), Value(8.0), Value(2.0)}; call(G.box8_3959, undefined, t218795, uint32_t(5)); }), TX(1424), Value(0.92)}; invoke(t218793, NM(181), SITE(136964), t218794, uint32_t(3)); }); });
const Value t218799 = listOf(({ const Value t218798[] = {P14_89439, L3_89440, X_89441, made(SHAPE(2089), {Value(0.7), Value(0.5), Value(13.0), Value(22.0), Value(8.0), Value(10.0)})}; call(G.gap2_3953, undefined, t218798, uint32_t(4)); })); Value x_89442 = element(t218799, 0.0); Value y_89443 = element(t218799, 1.0);
(void)({ const Value t218800[] = {P14_89439, ({ const Value t218801[] = {Value((num(x_89442) * 1.46)), Value(0.0), Value((num(x_89442) * 1.5)), Value((num(y_89443) - 6.0)), Value(4.0)}; call(G.two5_3962, undefined, t218801, uint32_t(5)); }), Value(0.42), Value(2.2)}; call(G.fold_3955, undefined, t218800, uint32_t(4)); });
(void)({ const Value t218802[] = {P14_89439, Value((num(x_89442) * 1.42)), Value((num(x_89442) * 1.5)), Value(0.0), add(L3_89440, Value(20.0)), Value(12.0), Value(22.0), made(SHAPE(2082), {Value(3.0)})}; call(G.wing2_3951, undefined, t218802, uint32_t(8)); });
(void)({ const Value t218803[] = {P14_89439, Value((num(x_89442) * 1.0)), Value((num(x_89442) * 0.98)), Value(8.0), add(L3_89440, Value(20.0)), Value(0.9), Value(12.0)}; call(G.swell_3950, undefined, t218803, uint32_t(7)); });
(void)({ const Value t218804[] = {P14_89439, ({ const Value t218805[] = {Value((num(x_89442) * 1.18)), Value(8.0), Value((num(x_89442) * 1.14)), Value((num(y_89443) - 6.0)), Value(3.0)}; call(G.two5_3962, undefined, t218805, uint32_t(5)); }), Value(3.0), Value(0.12)}; call(G.dim10_3952, undefined, t218804, uint32_t(4)); });
return undefined;
}
// draw 130677
Value w15211(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89535 = c[0]; Value L3_89536 = c[1]; Value X_89537 = c[2]; 
const Value t219022 = listOf(({ const Value t219021[] = {P14_89535, L3_89536, X_89537, made(SHAPE(2086), {Value(0.9), Value(0.92), Value(3.0), Value(3.0), Value(1.0)})}; call(G.gap2_3953, undefined, t219021, uint32_t(4)); })); Value x_89538 = element(t219022, 0.0); Value y_89539 = element(t219022, 1.0);
(void)({ const Value t219023[] = {P14_89535, ({ const Value t219024[] = {Value((num(x_89538) * 0.6)), Value(0.0), Value((num(x_89538) * 0.36)), y_89539}; call(G.between4_3964, undefined, t219024, uint32_t(4)); }), Value(0.0), y_89539, Value(0.07)}; call(G.raise_3956, undefined, t219023, uint32_t(5)); });
(void)({ const Value t219025[] = {P14_89535, ({ const Value t219026[] = {Value((num(x_89538) * 0.6)), Value(0.0), Value((num(x_89538) * 0.36)), y_89539}; call(G.two5_3962, undefined, t219026, uint32_t(4)); }), Value(0.36)}; call(G.fold_3955, undefined, t219025, uint32_t(3)); });
(void)({ const Value t219027[] = {P14_89535, Value((num(x_89538) * 0.3)), Value((num(L3_89536) * 0.36))}; call(G.jets_3961, undefined, t219027, uint32_t(3)); });
return undefined;
}
// free 131322
Value w15317(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_90001 = c[0]; 
if (truthy(m3_90001)) {
(void)({ const Value t219843 = get(self, NM(3250), SITE(137265)); ({ const Value t219844[] = {listed({TX(4740), get(m3_90001, NM(49), SITE(137266))})}; invoke(t219843, NM(2), SITE(137267), t219844, uint32_t(1)); }); });
}
return undefined;
}
// air 131355
Value w15322(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_90008 = c[0]; 
Value w_90009 = get(self, NM(4), SITE(137312));
if (!truthy(get(q2_90008, NM(321), SITE(137313)))) {
return undefined;
}
(void)({ const Value t219882 = ({ Obj* t219881 = object(3); copyInto(t219881, get(q2_90008, NM(321), SITE(137314))); t219881->put(NM(2898), Value(false)); t219881->put(NM(1271), null); Value{t219881}; }); set(w_90009, NM(410), t219882, SITE(137315)); t219882; });
if (truthy(get(self, NM(3251), SITE(137316)))) {
(void)({ Value t219884 = get(get(self, NM(3251), SITE(137318)), NM(4), SITE(137319)); ({ const Value t219883 = get(w_90009, NM(410), SITE(137317)); set(t219884, NM(410), t219883, SITE(137320)); t219883; }); });
}
Value F6_90010 = get(q2_90008, NM(120), SITE(137321));
if (truthy(F6_90010)) {
{
Value air_90011 = Value(function(w15323, "air", 1, {F6_90010}, 2));
(void)({ const Value t219885 = air_90011; set(w_90009, NM(490), t219885, SITE(137322)); t219885; });
if (truthy(get(self, NM(3251), SITE(137323)))) {
(void)({ const Value t219886 = air_90011; set(get(get(self, NM(3251), SITE(137324)), NM(4), SITE(137325)), NM(490), t219886, SITE(137326)); t219886; });
}
}
}
return undefined;
}
// function 131607
Value w15350(const Call& c) { (void)c;   const Value now4_90079 = c.fn->held_()[0];  const Value t220180 = listOf(c[0]); Value q2_90081 = element(t220180, 1.0); 
return ({ const Value t220181 = get(q2_90081, NM(531), SITE(137697)); !truthy(t220181) ? t220181 : Value(((num(now4_90079) - num(get(q2_90081, NM(1125), SITE(137698)))) > 4000.0)); });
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
// function 132164
Value w15417(const Call& c) { (void)c;   Box* L3_90390 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_90391 = c.fn->held_()[1]; const Value m3_90392 = c.fn->held_()[2];  Value e_90395 = c[0]; Value i_90396 = c[1]; 
Value q2_90397 = ({ const Value t220888 = L3_90390->v; ({ const Value t220889[] = {e_90395}; invoke(t220888, NM(267), SITE(138308), t220889, uint32_t(1)); }); });
{ double k_90398 = 0.0;
for (; (k_90398 < 3.0); (k_90398 = (k_90398 + 1.0))) {
(void)({ double t220894 = ({ double t220892 = (num(i_90396) * 4.0); (t220892 + k_90398); }); ({ const double t220893 = (({ Value t220891 = element(q2_90397, k_90398); (num(t220891) - num(element(z_90391, k_90398))); }) / 255.0); put(m3_90392, Value(t220894), Value(t220893)); t220893; }); });
} }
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
// behind_ 133986
Value w15558(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_91333 = c[0]; Value L3_91334 = c[1]; Value s2_91335 = c[2]; Value tar5_91336 = c[3]; Value visible_91337 = c[4]; 
if (truthy(({ const Value t223311 = get(get(K_91333, NM(120), SITE(140386)), NM(249), SITE(140387)); truthy(t223311) ? t223311 : ({ Value t223309; t223309 = ({ const Value t223310 = get(get(self, NM(4), SITE(140388)), NM(1745), SITE(140389)); if (t223310.none()) goto L223308; get(t223310, NM(249), SITE(140390)); }); L223308: t223309; }); }))) {
return made(SHAPE(1420), {Value(1.0)});
}
const Value t223314 = listOf(({ const Value t223312 = get(self, NM(4), SITE(140391)); ({ const Value t223313[] = {s2_91335}; invoke(t223312, NM(400), SITE(140392), t223313, uint32_t(1)); }); })); Value a2_91338 = element(t223314, 0.0); Value b_91339 = element(t223314, 1.0); Value t_91340 = element(t223314, 2.0); Value RG_91341 = get(get(get(self, NM(4), SITE(140393)), NM(78), SITE(140394)), NM(392), SITE(140395)); Value F6_91343 = get(get(get(self, NM(312), SITE(140396)), NM(3273), SITE(140397)), NM(3317), SITE(140398)); Value snow2_91344 = listed({Value((num(element(F6_91343, 0.0)) * 255.0)), Value((num(element(F6_91343, 1.0)) * 255.0)), Value((num(element(F6_91343, 2.0)) * 255.0))}); double mist5_91345 = (0.75 * (1.0 - num(({ const Value t223315[] = {visible_91337, Value(80.0), Value(1500.0)}; call(G.ease_223, undefined, t223315, uint32_t(3)); })))); Value mixc16_91347 = get(K_91333, NM(234), SITE(140399)); Value g_91348 = ({ const Value t223316[] = {f15559(element(RG_91341, a2_91338), K_91333), f15559(element(RG_91341, b_91339), K_91333), t_91340}; call(mixc16_91347, undefined, t223316, uint32_t(3)); });
return made(SHAPE(2155), {({ const Value t223317[] = {({ const Value t223318 = L3_91334; ({ const Value t223319[] = {Value(0.0), Value(16.0)}; invoke(t223318, NM(321), SITE(140400), t223319, uint32_t(2)); }); }), get(L3_91334, NM(274), SITE(140401)), Value((mist5_91345 * 0.6))}; call(mixc16_91347, undefined, t223317, uint32_t(3)); }), ({ const Value t223320 = get(L3_91334, NM(274), SITE(140402)); invoke(t223320, NM(211), SITE(140403), nullptr, uint32_t(0)); }), f15560(({ const Value t223321[] = {({ const Value t223322 = L3_91334; ({ const Value t223323[] = {g_91348}; invoke(t223322, NM(267), SITE(140404), t223323, uint32_t(1)); }); }), snow2_91344, Value((0.94 * num(element(F6_91343, 3.0))))}; call(mixc16_91347, undefined, t223321, uint32_t(3)); }), (0.08 + (mist5_91345 * 0.8)), K_91333, L3_91334), f15560(({ const Value t223324[] = {({ const Value t223325 = L3_91334; ({ const Value t223326[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t223325, NM(267), SITE(140405), t223326, uint32_t(1)); }); }), snow2_91344, Value(({ double t223327 = (0.8 * num(tar5_91336)); (t223327 * (less(element(F6_91343, 3.0), Value(0.0), 1) ? 1.0 : 0.0)); }))}; call(mixc16_91347, undefined, t223324, uint32_t(3)); }), (0.05 + (mist5_91345 * 0.7)), K_91333, L3_91334)});
}
// snowy 133995
Value w15561(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_91353 = c[0]; Value L3_91354 = c[1]; Value here3_91355 = c[2]; 
Value W8_91356 = (equal(get(get(get(self, NM(4), SITE(140411)), NM(78), SITE(140412)), NM(49), SITE(140413)), TX(55)) ? Value(0.0) : ({ const Value t223335 = get(K_91353, NM(332), SITE(140410)); truthy(t223335) ? t223335 : Value(0.0); }));
if (less(W8_91356, Value(0.01), 0)) {
return listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
}
Value S37_91357 = ({ const Value t223336 = listed({Value(208.0), Value(214.0), Value(219.0)}); ({ const Value t223337[] = {Value(function(w15562, "", 2, {here3_91355}, 2))}; invoke(t223336, NM(16), SITE(140414), t223337, uint32_t(1)); }); }); Value a2_91358 = ({ const Value t223338 = K_91353; ({ const Value t223339[] = {get(L3_91354, NM(78), SITE(140415)), S37_91357, Value(({ double t223341 = (0.22 + (0.16 * num(({ const Value t223340 = get(L3_91354, NM(325), SITE(140416)); truthy(t223340) ? t223340 : Value(0.0); })))); (t223341 + (0.62 * num(get(L3_91354, NM(263), SITE(140417))))); }))}; invoke(t223338, NM(234), SITE(140418), t223339, uint32_t(3)); }); }); Value b_91359 = ({ const Value t223342 = K_91353; ({ const Value t223343[] = {get(L3_91354, NM(13), SITE(140419)), get(L3_91354, NM(274), SITE(140420)), Value(0.6)}; invoke(t223342, NM(234), SITE(140421), t223343, uint32_t(3)); }); });
return ({ Arr* t223344 = array(2); spread(t223344, ({ const Value t223347 = ({ const Value t223345 = K_91353; ({ const Value t223346[] = {a2_91358, b_91359, Value((0.34 * (1.0 - num(get(L3_91354, NM(263), SITE(140422))))))}; invoke(t223345, NM(234), SITE(140423), t223346, uint32_t(3)); }); }); ({ const Value t223348[] = {Value(function(w15563, "", 1, {}, 2))}; invoke(t223347, NM(16), SITE(140424), t223348, uint32_t(1)); }); })); t223344->push(Value(Jmin(1.0, num(W8_91356)))); Value{t223344}; });
}
// function 134940
Value w15671(const Call& c) { (void)c;   const Value uf_92013 = c.fn->held_()[0];  const Value t225166 = listOf(c[0]); Value u_92021 = element(t225166, 0.0); 
return Value(less(u_92021, uf_92013, 1));
}
// constructor 136694
Value w15811(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t227381 = call(G.sheet6_4149, undefined, nullptr, uint32_t(0)); set(self, NM(533), t227381, SITE(143096)); t227381; });
(void)({ const Value t227382 = call(G.sheet6_4149, undefined, nullptr, uint32_t(0)); set(self, NM(206), t227382, SITE(143097)); t227382; });
(void)({ const Value t227383 = call(G.sheet6_4149, undefined, nullptr, uint32_t(0)); set(self, NM(3387), t227383, SITE(143098)); t227383; });
(void)({ const Value t227384 = call(G.sheet6_4149, undefined, nullptr, uint32_t(0)); set(self, NM(3388), t227384, SITE(143099)); t227384; });
(void)({ const Value t227385 = call(G.sheet6_4149, undefined, nullptr, uint32_t(0)); set(self, NM(385), t227385, SITE(143100)); t227385; });
(void)({ const Value t227386 = call(G.sheet6_4149, undefined, nullptr, uint32_t(0)); set(self, NM(3389), t227386, SITE(143101)); t227386; });
(void)({ const double t227387 = 1.0; set(self, NM(984), Value(t227387), SITE(143102)); t227387; });
(void)({ const Value t227388 = TX(2); set(self, NM(3390), t227388, SITE(143103)); t227388; });
(void)({ const Value t227389 = construct(G.Clock_4160, nullptr, uint32_t(0)); set(self, NM(1998), t227389, SITE(143104)); t227389; });
(void)({ const Value t227391 = ({ const Value t227390[] = {G.chief_192}; construct(G.Clocks_193, t227390, uint32_t(1)); }); set(self, NM(2129), t227391, SITE(143105)); t227391; });
(void)({ const Value t227392 = TX(2); set(self, NM(1200), t227392, SITE(143106)); t227392; });
(void)({ const double t227393 = 0.0; set(self, NM(53), Value(t227393), SITE(143107)); t227393; });
return self;
}
// billow2 138314
Value w15941(const Call& c) { Globals& G = *now_; (void)c;     Value ty_93089 = c[0]; Value n3_93090 = c[1]; Value t228801 = c[2]; if (t228801.undef()) t228801 = element(element(G.SM_3467, ty_93089), 0.0); Value col_93091 = t228801; 
Value kind3_93092 = add(Value((num(ty_93089) * 4.0)), n3_93090); Value key7_93093 = add(kind3_93092, col_93091);
if (isIn(key7_93093, G.BILLOWS_4265)) {
return element(G.BILLOWS_4265, key7_93093);
}
if (((G.held3_4266 = (G.held3_4266 + 1.0)) > 90.0)) {
{
(void)(G.BILLOWS_4265 = Value(object()));
(void)(G.held3_4266 = 1.0);
}
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return ({ const Value t228802 = null; put(G.BILLOWS_4265, key7_93093, t228802); t228802; });
}
Value c2_93094 = ({ const Value t228803 = global(NM(5), SITE(144183)); ({ const Value t228804[] = {TX(18)}; invoke(t228803, NM(39), SITE(144184), t228804, uint32_t(1)); }); }); Value g_93095 = ({ const Value t228805 = c2_93094; ({ const Value t228806[] = {TX(19)}; invoke(t228805, NM(41), SITE(144185), t228806, uint32_t(1)); }); }); Value h4_93096 = ({ const Value t228807[] = {({ const Value t228808 = col_93091; ({ const Value t228809[] = {Value(1.0)}; invoke(t228808, NM(211), SITE(144187), t228809, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(1106), SITE(144186)), undefined, t228807, uint32_t(2)); }); Value rgb10_93097 = listed({Value(double(i32(num(h4_93096)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(h4_93096)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(h4_93096)) & i32(255.0)))});
(void)({ const double t228811 = ({ const double t228810 = 96.0; set(c2_93094, NM(40), Value(t228810), SITE(144188)); t228810; }); set(c2_93094, NM(27), Value(t228811), SITE(144189)); t228811; });
Box* q2_93098 = box(Value(((num(kind3_93092) * 7.13) + 1.0)));

{ double i_93100 = 0.0;
for (; (i_93100 < 9.0); (i_93100 = (i_93100 + 1.0))) {
{
double a2_93101 = ({ double t228813 = (i_93100 * 2.4); (t228813 + f15942(q2_93098)); }); double d_93102 = (truthy(i_93100) ? (12.0 + (13.0 * f15942(q2_93098))) : 0.0); double X_93103 = (48.0 + (std::cos(a2_93101) * d_93102)); double Y_93104 = (48.0 + (std::sin(a2_93101) * d_93102)); double R3_93105 = (truthy(i_93100) ? (13.0 + (9.0 * f15942(q2_93098))) : 27.0); double up6_93106 = (1.0 + (0.14 * (f15942(q2_93098) - 0.5))); Value G16_93107 = ({ const Value t228814 = g_93095; ({ const Value t228815[] = {Value(X_93103), Value(Y_93104), Value(0.0), Value(X_93103), Value(Y_93104), Value(R3_93105)}; invoke(t228814, NM(42), SITE(144190), t228815, uint32_t(6)); }); }); Value t_93108 = ({ const Value t228818 = ({ const Value t228816 = rgb10_93097; ({ const Value t228817[] = {Value(function(w15943, "", 1, {Value(up6_93106)}, 2))}; invoke(t228816, NM(16), SITE(144191), t228817, uint32_t(1)); }); }); invoke(t228818, NM(17), SITE(144192), nullptr, uint32_t(0)); });
for (Walk t228819(listed({listed({Value(0.0), Value(0.42)}), listed({Value(0.45), Value(0.3)}), listed({Value(0.8), Value(0.08)}), listed({Value(1.0), Value(0.0)})})); t228819.next();) { const Value t228820 = listOf(t228819.now()); Value p_93110 = element(t228820, 0.0); Value o_93111 = element(t228820, 1.0);
(void)({ const Value t228821 = G16_93107; ({ const Value t228822[] = {p_93110, glue({TX(85), t_93108, TX(1), o_93111, TX(21)})}; invoke(t228821, NM(43), SITE(144193), t228822, uint32_t(2)); }); });
}
(void)({ const Value t228823 = G16_93107; set(g_93095, NM(25), t228823, SITE(144194)); t228823; });
(void)({ const Value t228824 = g_93095; ({ const Value t228825[] = {Value(0.0), Value(0.0), Value(96.0), Value(96.0)}; invoke(t228824, NM(44), SITE(144195), t228825, uint32_t(4)); }); });
}
} }
return ({ const Value t228826 = c2_93094; put(G.BILLOWS_4265, key7_93093, t228826); t228826; });
}
// clamp20 140883
Value w16108(const Call& c) { (void)c;     Value x_94432 = c[0]; Value t232812 = c[1]; if (t232812.undef()) t232812 = Value(0.0); Value a2_94433 = t232812; Value t232813 = c[2]; if (t232813.undef()) t232813 = Value(1.0); Value b_94434 = t232813; 
return (less(x_94432, a2_94433, 0) ? a2_94433 : (less(x_94432, b_94434, 1) ? b_94434 : x_94432));
}
// under 141018
Value w16129(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_94486 = c[0]; Value t_94487 = c[1]; Value r_94488 = c[2]; Value b_94489 = c[3]; 
return ({ const Value t232961 = get(self, NM(2405), SITE(147842)); !truthy(t232961) ? t232961 : ({ const Value t232959 = ({ Arr* t232956 = array(2); spread(t232956, ({ const Value t232957 = get(get(self, NM(1450), SITE(147843)), NM(801), SITE(147844)); truthy(t232957) ? t232957 : Value(array()); })); spread(t232956, ({ const Value t232958 = get(get(self, NM(1450), SITE(147845)), NM(3399), SITE(147846)); truthy(t232958) ? t232958 : Value(array()); })); Value{t232956}; }); ({ const Value t232960[] = {Value(function(w16130, "", 1, {l_94486, r_94488, t_94487, b_94489}, 2))}; invoke(t232959, NM(55), SITE(147847), t232960, uint32_t(1)); }); }); });
}
// set 141895
Value w16217(const Call& c) { Globals& G = *now_; (void)c;     Value k_94886 = c[0]; Value v_94887 = c[1]; 
return ({ const Value t234334[] = {add(({ const Value t234335[] = {get(G.D7_4335, NM(939), SITE(149238))}; call(G.pre_4331, undefined, t234335, uint32_t(1)); }), k_94886), v_94887}; call(G.write_4329, undefined, t234334, uint32_t(2)); });
}
// chip2 142045
Value w16239(const Call& c) { (void)c;     Value p_94916 = c[0]; 
return glue({TX(13831), (truthy(get(p_94916, NM(13), SITE(149344))) ? glue({TX(13832), get(p_94916, NM(13), SITE(149341)), TX(13833), get(p_94916, NM(128), SITE(149342)), TX(13834)}) : get(p_94916, NM(128), SITE(149343))), TX(13835)});
}
// function 142443
Value w16295(const Call& c) { (void)c;   const Value d_95074 = c.fn->held_()[0];  Value p_95076 = c[0]; 
return Value(less(p_95076, d_95074, 3));
}
// function 143304
Value w16368(const Call& c) { (void)c;     Value a2_95301 = c[0]; Value b_95302 = c[1]; 
return Value(({ const double t236064 = ({ Value t236062 = get(a2_95301, NM(3607), SITE(150935)); (num(t236062) - num(get(b_95302, NM(3607), SITE(150936)))); }); truthy(t236064) ? t236064 : ({ Value t236063 = get(a2_95301, NM(504), SITE(150937)); (num(t236063) - num(get(b_95302, NM(504), SITE(150938)))); }); }));
}
// hours 143652
Value w16411(const Call& c) { Globals& G = *now_; (void)c;     Value e_95436 = c[0]; Value a2_95437 = c[1]; Value b_95438 = c[2]; Value t236538 = c[3]; if (t236538.undef()) t236538 = Value(0.25); Value f3_95439 = t236538; 
return Value(({ Value t236541 = ({ const Value t236539[] = {get(e_95436, NM(102), SITE(151413)), Value((num(a2_95437) - num(f3_95439))), a2_95437}; call(G.up3_4386, undefined, t236539, uint32_t(3)); }); (num(t236541) * (1.0 - num(({ const Value t236540[] = {get(e_95436, NM(102), SITE(151414)), b_95438, add(b_95438, f3_95439)}; call(G.up3_4386, undefined, t236540, uint32_t(3)); })))); }));
}
// function 143670
Value w16426(const Call& c) { (void)c;     Value e_95456 = c[0]; 
return Value(({ double t236657 = (({ Value t236656 = ({ Value t236653 = ({ const Value t236649 = e_95456; ({ const Value t236650[] = {TX(52)}; invoke(t236649, NM(53), SITE(151467), t236650, uint32_t(1)); }); }); add(t236653, ({ const Value t236651 = e_95456; ({ const Value t236652[] = {Value(350.0)}; invoke(t236651, NM(197), SITE(151468), t236652, uint32_t(1)); }); })); }); (num(t236656) * num(({ const Value t236654 = e_95456; ({ const Value t236655[] = {Value(0.0), Value(5.0)}; invoke(t236654, NM(377), SITE(151469), t236655, uint32_t(2)); }); }))); }) * 0.7); (t236657 * double(less(get(e_95456, NM(182), SITE(151470)), Value(1700.0), 0))); }));
}
// function 143750
Value w16501(const Call& c) { Globals& G = *now_; (void)c;     Value e_95531 = c[0]; 
return Value(({ double t237198 = ({ double t237196 = ({ double t237195 = ({ Value t237192 = ({ const Value t237190[] = {e_95531, TX(52), TX(7988), TX(14029), TX(1903), TX(14022)}; call(G.at12_4388, undefined, t237190, uint32_t(6)); }); (num(t237192) * num(({ Value t237191 = get(e_95531, NM(326), SITE(151733)); add(t237191, Value((0.6 * num(get(e_95531, NM(3662), SITE(151734)))))); }))); }); (t237195 * num(({ const Value t237193 = e_95531; ({ const Value t237194[] = {Value(235.0), Value(110.0)}; invoke(t237193, NM(395), SITE(151735), t237194, uint32_t(2)); }); }))); }); (t237196 * (truthy(get(e_95531, NM(1328), SITE(151736))) ? 1.5 : 0.5)); }); (t237198 * num(({ const Value t237197[] = {get(e_95531, NM(104), SITE(151737)), Value(12.0), Value(17.0)}; call(G.up3_4386, undefined, t237197, uint32_t(3)); }))); }));
}
// function 143764
Value w16514(const Call& c) { (void)c;     Value e_95544 = c[0]; 
return Value((({ Value t237278 = ({ Value t237276 = ({ const Value t237272 = e_95544; ({ const Value t237273[] = {TX(8153)}; invoke(t237272, NM(53), SITE(151777), t237273, uint32_t(1)); }); }); add(t237276, Value((0.4 * num(({ const Value t237274 = e_95544; ({ const Value t237275[] = {TX(182)}; invoke(t237274, NM(53), SITE(151778), t237275, uint32_t(1)); }); }))))); }); (num(t237278) * num(({ Value t237277 = get(e_95544, NM(326), SITE(151779)); add(t237277, Value((0.7 * num(get(e_95544, NM(3662), SITE(151780)))))); }))); }) * 0.7));
}
// function 143766
Value w16516(const Call& c) { (void)c;     Value e_95546 = c[0]; 
return Value((({ Value t237289 = ({ const Value t237284 = e_95546; ({ const Value t237285[] = {TX(3334), TX(182), TX(52)}; invoke(t237284, NM(53), SITE(151783), t237285, uint32_t(3)); }); }); (num(t237289) * num(({ Value t237288 = ({ const Value t237286 = e_95546; ({ const Value t237287[] = {Value((-3.0)), Value(2.0)}; invoke(t237286, NM(377), SITE(151784), t237287, uint32_t(2)); }); }); add(t237288, Value((0.08 * num(get(e_95546, NM(326), SITE(151785)))))); }))); }) * 0.8));
}
// function 143799
Value w16546(const Call& c) { Globals& G = *now_; (void)c;     Value e_95576 = c[0]; 
return Value(({ double t237520 = (({ double t237519 = ({ double t237518 = ({ Value t237516 = get(e_95576, NM(847), SITE(151881)); (num(t237516) * (truthy(({ const Value t237515 = ({ const Value t237512 = e_95576; ({ const Value t237513[] = {TX(1854)}; invoke(t237512, NM(53), SITE(151882), t237513, uint32_t(1)); }); }); truthy(t237515) ? t237515 : ({ const Value t237514[] = {e_95576, TX(1907), TX(1908), TX(2355)}; call(G.at12_4388, undefined, t237514, uint32_t(4)); }); })) ? 1.0 : 0.0)); }); (t237518 * num(({ const Value t237517[] = {get(e_95576, NM(104), SITE(151883)), Value((-9.0)), Value((-2.0))}; call(G.up3_4386, undefined, t237517, uint32_t(3)); }))); }); (t237519 * (0.4 + (0.8 * num(get(e_95576, NM(263), SITE(151884)))))); }) * 0.7); (t237520 * double(less(get(e_95576, NM(182), SITE(151885)), Value(2100.0), 0))); }));
}
// function 143807
Value w16553(const Call& c) { Globals& G = *now_; (void)c;     Value e_95583 = c[0]; 
return Value(({ double t237601 = (({ double t237600 = ({ double t237597 = ({ double t237594 = ({ double t237592 = ({ double t237588 = ({ Value t237587 = ({ Value t237585 = ({ const Value t237581 = e_95583; ({ const Value t237582[] = {Value(1500.0)}; invoke(t237581, NM(197), SITE(151907), t237582, uint32_t(1)); }); }); add(t237585, Value((0.5 * num(({ const Value t237583 = e_95583; ({ const Value t237584[] = {TX(52)}; invoke(t237583, NM(53), SITE(151908), t237584, uint32_t(1)); }); }))))); }); (num(t237587) * (truthy(({ const Value t237586[] = {e_95583, TX(14014), TX(14008), TX(2055)}; call(G.at12_4388, undefined, t237586, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t237588 * (((less(get(e_95583, NM(1900), SITE(151909)), Value(0.0), 1) || equal(get(e_95583, NM(78), SITE(151910)), TX(34))) || equal(get(e_95583, NM(78), SITE(151911)), TX(33))) ? 1.0 : 0.0)); }); (t237592 * num(({ Value t237591 = ({ const Value t237589[] = {e_95583, Value(9.0), Value(12.0)}; call(G.hours_4389, undefined, t237589, uint32_t(3)); }); add(t237591, ({ const Value t237590[] = {e_95583, Value(14.0), Value(19.0)}; call(G.hours_4389, undefined, t237590, uint32_t(3)); })); }))); }); (t237594 * num(({ const Value t237593[] = {get(e_95583, NM(104), SITE(151912)), Value(10.0), Value(15.0)}; call(G.up3_4386, undefined, t237593, uint32_t(3)); }))); }); (t237597 * num((equal(get(e_95583, NM(78), SITE(151914)), TX(33)) ? Value(1.0) : ({ const Value t237595 = e_95583; ({ const Value t237596[] = {Value(98.0), Value(290.0)}; invoke(t237595, NM(395), SITE(151913), t237596, uint32_t(2)); }); })))); }); (t237600 * num(({ const Value t237598 = e_95583; ({ const Value t237599[] = {Value(3.0), Value(10.0)}; invoke(t237598, NM(377), SITE(151915), t237599, uint32_t(2)); }); }))); }) * 0.4); (t237601 * double(less(get(e_95583, NM(182), SITE(151916)), Value(1500.0), 0))); }));
}
// up4 143910
Value w16637(const Call& c) { Globals& G = *now_; (void)c;     Value x_95672 = c[0]; Value a2_95673 = c[1]; Value b_95674 = c[2]; 
Value t_95675 = ({ const Value t238006[] = {Value(({ double t238007 = (num(x_95672) - num(a2_95673)); (t238007 / (num(b_95674) - num(a2_95673))); }))}; call(G.lim4_4407, undefined, t238006, uint32_t(1)); });
return Value(({ double t238008 = (num(t_95675) * num(t_95675)); (t238008 * (3.0 - (2.0 * num(t_95675)))); }));
}
// function 143971
Value w16657(const Call& c) { (void)c;     Value e_95695 = c[0]; 
return Value((({ double t238164 = ({ Value t238161 = ({ const Value t238158 = e_95695; ({ const Value t238159[] = {TX(1854), TX(1799)}; invoke(t238158, NM(53), SITE(152178), t238159, uint32_t(2)); }); }); (num(t238161) * num(({ Value t238160 = get(e_95695, NM(326), SITE(152179)); add(t238160, get(e_95695, NM(3662), SITE(152180))); }))); }); (t238164 * num(({ const Value t238162 = e_95695; ({ const Value t238163[] = {Value(120.0), Value(235.0)}; invoke(t238162, NM(395), SITE(152181), t238163, uint32_t(2)); }); }))); }) * 0.4));
}
// vacuum 144595
Value w16848(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_96074 = c[0]; 
Value t_96075 = get(self, NM(122), SITE(153539));
if (truthy(({ const Value t239977 = ({ const bool t239976 = less(get(self, NM(523), SITE(153540)), Value(40.0), 0); t239976 ? Value(t239976) : get(o_96074, NM(2321), SITE(153541)); }); truthy(t239977) ? t239977 : Value(less(get(o_96074, NM(197), SITE(153542)), Value(0.0), 1)); }))) {
{
(void)({ const double t239979 = ({ Value t239978 = get(self, NM(388), SITE(153543)); Jmax(num(t239978), num(add(t_96075, Value(30.0)))); }); set(self, NM(388), Value(t239979), SITE(153544)); t239979; });
return undefined;
}
}
if (less(t_96075, get(self, NM(388), SITE(153545)), 0)) {
return undefined;
}
Value k_96076 = (less(({ const Value t239981 = self; invoke(t239981, NM(1269), SITE(153547), nullptr, uint32_t(0)); }), Value(0.1), 0) ? TX(14074) : (less(({ const Value t239980 = self; invoke(t239980, NM(1269), SITE(153546), nullptr, uint32_t(0)); }), Value(0.45), 0) ? TX(14075) : TX(14076))); Value L3_96077 = ({ const Value t239982 = self; ({ const Value t239983[] = {k_96076}; invoke(t239982, NM(3690), SITE(153548), t239983, uint32_t(1)); }); });
(void)({ const Value t239986 = ({ Value t239985 = add(t_96075, Value(75.0)); add(t239985, Value((150.0 * num(({ const Value t239984 = self; invoke(t239984, NM(1269), SITE(153549), nullptr, uint32_t(0)); }))))); }); set(self, NM(388), t239986, SITE(153550)); t239986; });
if (!truthy(lengthOf(L3_96077, SITE(153551)))) {
return undefined;
}
Value c2_96078 = element(L3_96077, double(i32(({ Value t239988 = ({ const Value t239987 = self; invoke(t239987, NM(1269), SITE(153552), nullptr, uint32_t(0)); }); (num(t239988) * num(lengthOf(L3_96077, SITE(153553)))); })) | i32(0.0)));
(void)({ Value t239990; t239990 = ({ const Value t239991 = get(self, NM(112), SITE(153554)); const Value t239992 = get(t239991, NM(3620), SITE(153555)); if (t239992.none()) goto L239989; ({ const Value t239993[] = {c2_96078, element(made(SHAPE(2303), {Value((-27.0)), Value((-37.0)), Value((-36.0))}), k_96076), Value(!equal(k_96076, TX(14074)))}; call(t239992, t239991, t239993, uint32_t(3)); }); }); L239989: t239990; });
(void)({ Value t239995; t239995 = ({ const Value t239996 = self; const Value t239997 = get(t239996, NM(1912), SITE(153556)); if (t239997.none()) goto L239994; ({ const Value t239998[] = {made(SHAPE(2304), {t_96075, c2_96078})}; call(t239997, t239996, t239998, uint32_t(1)); }); }); L239994: t239995; });
return undefined;
}
// long 144817
Value w16865(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_96151 = c[0]; 
return ({ const Value t240285 = ({ Value t240283; t240283 = ({ const Value t240284 = element(get(self, NM(3575), SITE(153858)), k_96151); if (t240284.none()) goto L240282; get(t240284, NM(77), SITE(153859)); }); L240282: t240283; }); truthy(t240285) ? t240285 : Value(1.0); });
}
// filling 150052
Value f17443(Value X_98753, double Y_98754, Value x_98630, Box* fuel2_98670, Box* level2_98672) { 
(void)({ const Value t248344 = TX(14302); set(x_98630, NM(25), t248344, SITE(161611)); t248344; });
(void)({ const Value t248345 = x_98630; ({ const Value t248346[] = {fuel2_98670->v, X_98753, Value(Y_98754)}; invoke(t248345, NM(29), SITE(161612), t248346, uint32_t(3)); }); });
(void)({ const Value t248347[] = {X_98753, Value(Y_98754)}; call(level2_98672->v, undefined, t248347, uint32_t(2)); });
return undefined;
}
// draw 150338
Value w17476(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98847 = c[0]; 
Value c2_98848 = get(self, NM(128), SITE(161774)); Value x_98849 = get(self, NM(7), SITE(161775)); Value w_98850 = get(c2_98848, NM(3513), SITE(161776)); Value h4_98851 = get(c2_98848, NM(3559), SITE(161777)); double d_98852 = Jmin(3.0, num(({ const Value t248554 = global(NM(1112), SITE(161778)); truthy(t248554) ? t248554 : Value(1.0); })));
if ((!truthy(w_98850) || !truthy(h4_98851))) {
return undefined;
}
double W8_98853 = Jround((num(w_98850) * d_98852)); double H6_98854 = Jround((num(h4_98851) * d_98852));
if ((!equal(get(c2_98848, NM(27), SITE(161779)), Value(W8_98853)) || !equal(get(c2_98848, NM(40), SITE(161780)), Value(H6_98854)))) {
{
(void)({ const double t248555 = W8_98853; set(c2_98848, NM(27), Value(t248555), SITE(161781)); t248555; });
(void)({ const double t248556 = H6_98854; set(c2_98848, NM(40), Value(t248556), SITE(161782)); t248556; });
}
}
Value m3_98855 = f4800(t_98847); double S37_98856 = ({ double t248557 = (num(w_98850) / 128.0); Jmin(t248557, (num(h4_98851) / 172.0)); });
(void)({ const Value t248558 = x_98849; ({ const Value t248559[] = {Value(d_98852), Value(0.0), Value(0.0), Value(d_98852), Value(0.0), Value(0.0)}; invoke(t248558, NM(1039), SITE(161783), t248559, uint32_t(6)); }); });
(void)({ const Value t248560 = x_98849; ({ const Value t248561[] = {Value(0.0), Value(0.0), w_98850, h4_98851}; invoke(t248560, NM(1770), SITE(161784), t248561, uint32_t(4)); }); });
(void)({ const Value t248562 = x_98849; ({ const Value t248563[] = {Value((num(w_98850) / 2.0)), Value(((num(h4_98851) / 2.0) + (4.0 * S37_98856)))}; invoke(t248562, NM(180), SITE(161785), t248563, uint32_t(2)); }); });
(void)({ const Value t248564 = x_98849; ({ const Value t248565[] = {Value(S37_98856), Value(S37_98856)}; invoke(t248564, NM(155), SITE(161786), t248565, uint32_t(2)); }); });
for (Walk t248566(listed({Value((-1.0)), Value(1.0)})); t248566.next();) { Value s2_98871 = t248566.now();
{
bool on13_98872 = equal(get(m3_98855, NM(84), SITE(161787)), s2_98871);
(void)({ const Value t248567 = (on13_98872 ? TX(14316) : TX(14317)); set(x_98849, NM(158), t248567, SITE(161788)); t248567; });
(void)({ const double t248568 = 3.0; set(x_98849, NM(162), Value(t248568), SITE(161789)); t248568; });
(void)({ const Value t248569 = TX(82); set(x_98849, NM(157), t248569, SITE(161790)); t248569; });
(void)({ const Value t248570 = TX(82); set(x_98849, NM(156), t248570, SITE(161791)); t248570; });
double a0_98873 = (((-M_PI) / 2.0) + (num(s2_98871) * 0.22)); double a1_98874 = (((-M_PI) / 2.0) + (num(s2_98871) * 0.74)); double r_98875 = 82.0;
(void)({ const Value t248571 = x_98849; invoke(t248571, NM(159), SITE(161792), nullptr, uint32_t(0)); });
(void)({ const Value t248572 = x_98849; ({ const Value t248573[] = {Value(0.0), Value(0.0), Value(r_98875), Value(a0_98873), Value(a1_98874), Value(less(s2_98871, Value(0.0), 0))}; invoke(t248572, NM(175), SITE(161793), t248573, uint32_t(6)); }); });
(void)({ const Value t248574 = x_98849; invoke(t248574, NM(163), SITE(161794), nullptr, uint32_t(0)); });
double ex_98876 = (std::cos(a1_98874) * r_98875); double ey_98877 = (std::sin(a1_98874) * r_98875); double ux_98878 = ((-std::sin(a1_98874)) * num(s2_98871)); double uy_98879 = (std::cos(a1_98874) * num(s2_98871));
(void)({ const Value t248575 = x_98849; invoke(t248575, NM(159), SITE(161795), nullptr, uint32_t(0)); });
(void)({ const Value t248576 = x_98849; ({ const Value t248577[] = {Value(((ex_98876 - (ux_98878 * 8.0)) - (uy_98879 * 6.0))), Value(((ey_98877 - (uy_98879 * 8.0)) + (ux_98878 * 6.0)))}; invoke(t248576, NM(166), SITE(161796), t248577, uint32_t(2)); }); });
(void)({ const Value t248578 = x_98849; ({ const Value t248579[] = {Value(ex_98876), Value(ey_98877)}; invoke(t248578, NM(165), SITE(161797), t248579, uint32_t(2)); }); });
(void)({ const Value t248580 = x_98849; ({ const Value t248581[] = {Value(((ex_98876 - (ux_98878 * 8.0)) + (uy_98879 * 6.0))), Value(((ey_98877 - (uy_98879 * 8.0)) - (ux_98878 * 6.0)))}; invoke(t248580, NM(165), SITE(161798), t248581, uint32_t(2)); }); });
(void)({ const Value t248582 = x_98849; invoke(t248582, NM(163), SITE(161799), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t248583 = x_98849; ({ const Value t248584[] = {Value(((num(get(m3_98855, NM(363), SITE(161800))) * M_PI) / 180.0))}; invoke(t248583, NM(556), SITE(161801), t248584, uint32_t(1)); }); });
double pw_98857 = 66.0; double ph_98858 = 132.0;
(void)({ const Value t248585 = TX(14318); set(x_98849, NM(25), t248585, SITE(161802)); t248585; });
(void)f17477(4.5, 9.0, x_98849, pw_98857, ph_98858);
(void)({ const Value t248586 = x_98849; invoke(t248586, NM(161), SITE(161803), nullptr, uint32_t(0)); });
(void)({ const Value t248587 = TX(5785); set(x_98849, NM(25), t248587, SITE(161804)); t248587; });
(void)f17477(3.0, 9.0, x_98849, pw_98857, ph_98858);
(void)({ const Value t248588 = x_98849; invoke(t248588, NM(161), SITE(161805), nullptr, uint32_t(0)); });
(void)({ const Value t248589 = x_98849; invoke(t248589, NM(31), SITE(161806), nullptr, uint32_t(0)); });
(void)f17477(0.0, 9.0, x_98849, pw_98857, ph_98858);
(void)({ const Value t248590 = x_98849; invoke(t248590, NM(290), SITE(161807), nullptr, uint32_t(0)); });
double top2_98860 = (-22.0); double foot8_98861 = (ph_98858 / 2.0);
Value g_98865 = ({ const Value t248591 = x_98849; ({ const Value t248592[] = {Value(0.0), Value(((-ph_98858) / 2.0)), Value(0.0), Value(top2_98860)}; invoke(t248591, NM(265), SITE(161808), t248592, uint32_t(4)); }); });
(void)({ const Value t248593 = g_98865; ({ const Value t248594[] = {Value(0.0), TX(14319)}; invoke(t248593, NM(43), SITE(161809), t248594, uint32_t(2)); }); });
(void)({ const Value t248595 = g_98865; ({ const Value t248596[] = {Value(1.0), TX(14320)}; invoke(t248595, NM(43), SITE(161810), t248596, uint32_t(2)); }); });
(void)({ const Value t248597 = g_98865; set(x_98849, NM(25), t248597, SITE(161811)); t248597; });
(void)({ const Value t248598 = x_98849; ({ const Value t248599[] = {Value(((-pw_98857) / 2.0)), Value(((-ph_98858) / 2.0)), Value(pw_98857), Value((((ph_98858 / 2.0) + top2_98860) + 1.0))}; invoke(t248598, NM(44), SITE(161812), t248599, uint32_t(4)); }); });
(void)({ const Value t248600 = TX(14321); set(x_98849, NM(25), t248600, SITE(161813)); t248600; });
(void)({ const Value t248601 = x_98849; ({ const Value t248602[] = {Value(((-pw_98857) / 2.0)), Value(top2_98860), Value(pw_98857), Value((foot8_98861 - top2_98860))}; invoke(t248601, NM(44), SITE(161814), t248602, uint32_t(4)); }); });
(void)({ const Value t248603 = TX(14322); set(x_98849, NM(25), t248603, SITE(161815)); t248603; });
(void)({ const Value t248604 = x_98849; invoke(t248604, NM(159), SITE(161816), nullptr, uint32_t(0)); });
(void)({ const Value t248605 = x_98849; ({ const Value t248606[] = {Value(((-pw_98857) / 2.0)), Value((top2_98860 + 1.0))}; invoke(t248605, NM(166), SITE(161817), t248606, uint32_t(2)); }); });
{ double i_98886 = 0.0;
for (; (i_98886 <= 12.0); (i_98886 = (i_98886 + 1.0))) {
(void)({ const Value t248608 = x_98849; ({ const Value t248609[] = {Value((((-pw_98857) / 2.0) + ((i_98886 * pw_98857) / 12.0))), Value(({ double t248610 = ((top2_98860 - 3.0) - (2.4 * std::sin(((i_98886 * 1.3) + 0.6)))); (t248610 - (1.6 * std::sin((i_98886 * 2.9)))); }))}; invoke(t248608, NM(165), SITE(161818), t248609, uint32_t(2)); }); });
} }
(void)({ const Value t248611 = x_98849; ({ const Value t248612[] = {Value((pw_98857 / 2.0)), Value((top2_98860 + 1.0))}; invoke(t248611, NM(165), SITE(161819), t248612, uint32_t(2)); }); });
(void)({ const Value t248613 = x_98849; invoke(t248613, NM(161), SITE(161820), nullptr, uint32_t(0)); });
(void)({ const Value t248614 = TX(14323); set(x_98849, NM(25), t248614, SITE(161821)); t248614; });
(void)({ const Value t248615 = x_98849; invoke(t248615, NM(159), SITE(161822), nullptr, uint32_t(0)); });
(void)({ const Value t248616 = x_98849; ({ const Value t248617[] = {Value(f17479(Value(0.0), 0.0, m3_98855)), Value(top2_98860)}; invoke(t248616, NM(166), SITE(161823), t248617, uint32_t(2)); }); });
(void)({ const Value t248618 = x_98849; ({ const Value t248619[] = {Value(f17479(Value(1.0), 0.0, m3_98855)), Value(top2_98860)}; invoke(t248618, NM(165), SITE(161824), t248619, uint32_t(2)); }); });
(void)({ const Value t248620 = x_98849; ({ const Value t248621[] = {Value(f17479(Value(1.0), 1.0, m3_98855)), Value(foot8_98861)}; invoke(t248620, NM(165), SITE(161825), t248621, uint32_t(2)); }); });
(void)({ const Value t248622 = x_98849; ({ const Value t248623[] = {Value(f17479(Value(0.0), 1.0, m3_98855)), Value(foot8_98861)}; invoke(t248622, NM(165), SITE(161826), t248623, uint32_t(2)); }); });
(void)({ const Value t248624 = x_98849; invoke(t248624, NM(161), SITE(161827), nullptr, uint32_t(0)); });
(void)({ const Value t248625 = TX(14324); set(x_98849, NM(25), t248625, SITE(161828)); t248625; });
for (Walk t248626(listed({Value(0.02), Value(0.98)})); t248626.next();) { Value u_98887 = t248626.now();
{
(void)({ const Value t248627 = x_98849; invoke(t248627, NM(159), SITE(161829), nullptr, uint32_t(0)); });
(void)({ const Value t248628 = x_98849; ({ const Value t248629[] = {Value(f17479(u_98887, 0.0, m3_98855)), Value(top2_98860)}; invoke(t248628, NM(166), SITE(161830), t248629, uint32_t(2)); }); });
(void)({ const Value t248630 = x_98849; ({ const Value t248631[] = {Value(f17479(add(u_98887, Value(0.022)), 0.0, m3_98855)), Value(top2_98860)}; invoke(t248630, NM(165), SITE(161831), t248631, uint32_t(2)); }); });
(void)({ const Value t248632 = x_98849; ({ const Value t248633[] = {Value(f17479(add(u_98887, Value(0.022)), 1.0, m3_98855)), Value(foot8_98861)}; invoke(t248632, NM(165), SITE(161832), t248633, uint32_t(2)); }); });
(void)({ const Value t248634 = x_98849; ({ const Value t248635[] = {Value(f17479(u_98887, 1.0, m3_98855)), Value(foot8_98861)}; invoke(t248634, NM(165), SITE(161833), t248635, uint32_t(2)); }); });
(void)({ const Value t248636 = x_98849; invoke(t248636, NM(161), SITE(161834), nullptr, uint32_t(0)); });
}
}
{ double i_98888 = 0.0;
for (; (i_98888 < 7.0); (i_98888 = (i_98888 + 1.0))) {
{
double z_98889 = ({ double t248638 = (i_98888 + 1.0); (t248638 - Jmod((num(t_98847) * 1.9), 1.0)); }); double a2_98890 = (1.0 / (1.0 + (z_98889 * 1.15))); double b_98891 = (1.0 / (1.0 + ((z_98889 + 0.42) * 1.15)));
if ((a2_98890 <= 0.0)) {
continue;
}
double v0_98892 = Jmin(1.0, (a2_98890 * 1.32)); double v1_98893 = Jmin(1.0, (b_98891 * 1.32));
if ((v0_98892 <= v1_98893)) {
continue;
}
(void)({ const Value t248639 = x_98849; invoke(t248639, NM(159), SITE(161835), nullptr, uint32_t(0)); });
(void)({ const Value t248640 = x_98849; ({ const Value t248641[] = {Value(f17479(Value(0.489), v1_98893, m3_98855)), f17480(v1_98893, top2_98860, foot8_98861)}; invoke(t248640, NM(166), SITE(161836), t248641, uint32_t(2)); }); });
(void)({ const Value t248642 = x_98849; ({ const Value t248643[] = {Value(f17479(Value(0.511), v1_98893, m3_98855)), f17480(v1_98893, top2_98860, foot8_98861)}; invoke(t248642, NM(165), SITE(161837), t248643, uint32_t(2)); }); });
(void)({ const Value t248644 = x_98849; ({ const Value t248645[] = {Value(f17479(Value(0.511), v0_98892, m3_98855)), f17480(v0_98892, top2_98860, foot8_98861)}; invoke(t248644, NM(165), SITE(161838), t248645, uint32_t(2)); }); });
(void)({ const Value t248646 = x_98849; ({ const Value t248647[] = {Value(f17479(Value(0.489), v0_98892, m3_98855)), f17480(v0_98892, top2_98860, foot8_98861)}; invoke(t248646, NM(165), SITE(161839), t248647, uint32_t(2)); }); });
(void)({ const Value t248648 = x_98849; invoke(t248648, NM(161), SITE(161840), nullptr, uint32_t(0)); });
}
} }
double v_98866 = 0.72; double cw_98867 = 25.0; double cx_98868 = f17479(Value((0.28 + (0.44 * num(get(m3_98855, NM(519), SITE(161841)))))), v_98866, m3_98855); Value cy_98869 = f17480(v_98866, top2_98860, foot8_98861); double lean5_98870 = (num(({ double t248655 = ({ double t248653 = ({ Value t248651 = ({ const Value t248649[] = {Value(1.15), Value(1.6), Value(Jmod(num(t_98847), G.ROUND_4541))}; call(G.ease12_4539, undefined, t248649, uint32_t(3)); }); (num(t248651) - num(({ const Value t248650[] = {Value(1.6), Value(2.05), Value(Jmod(num(t_98847), G.ROUND_4541))}; call(G.ease12_4539, undefined, t248650, uint32_t(3)); }))); }); (t248653 - num(({ const Value t248652[] = {Value(4.65), Value(5.1), Value(Jmod(num(t_98847), G.ROUND_4541))}; call(G.ease12_4539, undefined, t248652, uint32_t(3)); }))); }); add(Value(t248655), ({ const Value t248654[] = {Value(5.1), Value(5.55), Value(Jmod(num(t_98847), G.ROUND_4541))}; call(G.ease12_4539, undefined, t248654, uint32_t(3)); })); })) * 0.06);
(void)({ const Value t248656 = x_98849; ({ const Value t248657[] = {Value(cx_98868), cy_98869}; invoke(t248656, NM(180), SITE(161842), t248657, uint32_t(2)); }); });
(void)({ const Value t248658 = TX(6402); set(x_98849, NM(25), t248658, SITE(161843)); t248658; });
(void)({ const Value t248659 = x_98849; invoke(t248659, NM(159), SITE(161844), nullptr, uint32_t(0)); });
(void)({ const Value t248660 = x_98849; ({ const Value t248661[] = {Value(0.0), Value(0.5), Value((cw_98867 * 0.56)), Value(2.2), Value(0.0), Value(0.0), Value(G.TAU67_4538)}; invoke(t248660, NM(160), SITE(161845), t248661, uint32_t(7)); }); });
(void)({ const Value t248662 = x_98849; invoke(t248662, NM(161), SITE(161846), nullptr, uint32_t(0)); });
(void)({ const Value t248663 = x_98849; ({ const Value t248664[] = {Value((-lean5_98870))}; invoke(t248663, NM(556), SITE(161847), t248664, uint32_t(1)); }); });
(void)({ const Value t248665 = TX(5182); set(x_98849, NM(25), t248665, SITE(161848)); t248665; });
(void)({ const Value t248666 = x_98849; ({ const Value t248667[] = {Value(((-cw_98867) * 0.47)), Value((-5.0)), Value(5.0), Value(5.4)}; invoke(t248666, NM(44), SITE(161849), t248667, uint32_t(4)); }); });
(void)({ const Value t248668 = x_98849; ({ const Value t248669[] = {Value(((cw_98867 * 0.47) - 5.0)), Value((-5.0)), Value(5.0), Value(5.4)}; invoke(t248668, NM(44), SITE(161850), t248669, uint32_t(4)); }); });
(void)({ const Value t248670 = TX(14325); set(x_98849, NM(25), t248670, SITE(161851)); t248670; });
(void)({ const Value t248671 = x_98849; invoke(t248671, NM(159), SITE(161852), nullptr, uint32_t(0)); });
(void)({ const Value t248672 = x_98849; ({ const Value t248673[] = {Value(((-cw_98867) / 2.0)), Value((-12.0)), Value(cw_98867), Value(9.4), Value(2.4)}; invoke(t248672, NM(1507), SITE(161853), t248673, uint32_t(5)); }); });
(void)({ const Value t248674 = x_98849; invoke(t248674, NM(161), SITE(161854), nullptr, uint32_t(0)); });
(void)({ const Value t248675 = x_98849; invoke(t248675, NM(159), SITE(161855), nullptr, uint32_t(0)); });
(void)({ const Value t248676 = x_98849; ({ const Value t248677[] = {Value(((-cw_98867) * 0.38)), Value((-11.5))}; invoke(t248676, NM(166), SITE(161856), t248677, uint32_t(2)); }); });
(void)({ const Value t248678 = x_98849; ({ const Value t248679[] = {Value(((-cw_98867) * 0.27)), Value((-18.4))}; invoke(t248678, NM(165), SITE(161857), t248679, uint32_t(2)); }); });
(void)({ const Value t248680 = x_98849; ({ const Value t248681[] = {Value((cw_98867 * 0.27)), Value((-18.4))}; invoke(t248680, NM(165), SITE(161858), t248681, uint32_t(2)); }); });
(void)({ const Value t248682 = x_98849; ({ const Value t248683[] = {Value((cw_98867 * 0.38)), Value((-11.5))}; invoke(t248682, NM(165), SITE(161859), t248683, uint32_t(2)); }); });
(void)({ const Value t248684 = x_98849; invoke(t248684, NM(161), SITE(161860), nullptr, uint32_t(0)); });
(void)({ const Value t248685 = TX(14326); set(x_98849, NM(25), t248685, SITE(161861)); t248685; });
(void)({ const Value t248686 = x_98849; invoke(t248686, NM(159), SITE(161862), nullptr, uint32_t(0)); });
(void)({ const Value t248687 = x_98849; ({ const Value t248688[] = {Value(((-cw_98867) * 0.31)), Value((-12.0))}; invoke(t248687, NM(166), SITE(161863), t248688, uint32_t(2)); }); });
(void)({ const Value t248689 = x_98849; ({ const Value t248690[] = {Value(((-cw_98867) * 0.235)), Value((-17.3))}; invoke(t248689, NM(165), SITE(161864), t248690, uint32_t(2)); }); });
(void)({ const Value t248691 = x_98849; ({ const Value t248692[] = {Value((cw_98867 * 0.235)), Value((-17.3))}; invoke(t248691, NM(165), SITE(161865), t248692, uint32_t(2)); }); });
(void)({ const Value t248693 = x_98849; ({ const Value t248694[] = {Value((cw_98867 * 0.31)), Value((-12.0))}; invoke(t248693, NM(165), SITE(161866), t248694, uint32_t(2)); }); });
(void)({ const Value t248695 = x_98849; invoke(t248695, NM(161), SITE(161867), nullptr, uint32_t(0)); });
(void)({ const Value t248696 = TX(14327); set(x_98849, NM(25), t248696, SITE(161868)); t248696; });
(void)({ const Value t248697 = x_98849; ({ const Value t248698[] = {Value((((-cw_98867) / 2.0) + 1.0)), Value((-5.6)), Value((cw_98867 - 2.0)), Value(2.6)}; invoke(t248697, NM(44), SITE(161869), t248698, uint32_t(4)); }); });
(void)({ const Value t248699 = TX(14328); set(x_98849, NM(25), t248699, SITE(161870)); t248699; });
(void)({ const Value t248700 = x_98849; ({ const Value t248701[] = {Value(((-cw_98867) * 0.46)), Value((-10.4)), Value(5.4), Value(2.5)}; invoke(t248700, NM(44), SITE(161871), t248701, uint32_t(4)); }); });
(void)({ const Value t248702 = x_98849; ({ const Value t248703[] = {Value(((cw_98867 * 0.46) - 5.4)), Value((-10.4)), Value(5.4), Value(2.5)}; invoke(t248702, NM(44), SITE(161872), t248703, uint32_t(4)); }); });
(void)({ const Value t248704 = TX(14329); set(x_98849, NM(25), t248704, SITE(161873)); t248704; });
(void)({ const Value t248705 = x_98849; ({ const Value t248706[] = {Value((-3.0)), Value((-8.6)), Value(6.0), Value(2.0)}; invoke(t248705, NM(44), SITE(161874), t248706, uint32_t(4)); }); });
(void)({ const Value t248707 = x_98849; invoke(t248707, NM(38), SITE(161875), nullptr, uint32_t(0)); });
return undefined;
}
// Y 150382
Value f17480(double v2_98885, double top2_98860, double foot8_98861) { Globals& G = *now_; 
return ({ const Value t248716[] = {Value(top2_98860), Value(foot8_98861), Value(v2_98885)}; call(G.mix16_4540, undefined, t248716, uint32_t(3)); });
}
// none 151501
Value w17558(const Call& c) { (void)c;      
return TX(14410);
}
// log 151715
Value w17623(const Call& c) { Globals& G = *now_; (void)c;     Value x_99108 = c[0]; Value k_99109 = c[1]; 
return (equal(k_99109, TX(38)) ? glue({TX(14671), G.FOOT2_4571, TX(14672)}) : glue({TX(14673), k_99109, TX(2762), (equal(k_99109, TX(2482)) ? TX(14674) : TX(14675))}));
}
// tease 151746
Value w17632(const Call& c) { (void)c;      
return TX(14726);
}
// act 151803
Value w17650(const Call& c) { (void)c;     Value x_99135 = c[0]; 
(void)({ const double t249220 = 1.0; set(get(x_99135, NM(181), SITE(162372)), NM(2001), Value(t249220), SITE(162373)); t249220; });
return undefined;
}
// act 151962
Value w17705(const Call& c) { (void)c;     Value x_99180 = c[0]; Value k_99181 = c[1]; 
(void)({ const double t249254 = 1.0; set(get(x_99180, NM(181), SITE(162409)), NM(2000), Value(t249254), SITE(162410)); t249254; });
(void)({ const Value t249255 = k_99181; set(get(x_99180, NM(181), SITE(162411)), NM(445), t249255, SITE(162412)); t249255; });
return undefined;
}
// lines 152130
Value w17743(const Call& c) { Globals& G = *now_; (void)c;     Value x_99224 = c[0]; 
return ({ Arr* t249297 = array(7); t249297->push(listed({TX(15130), TX(15131), TX(14447)})); spread(t249297, (truthy(get(get(x_99224, NM(181), SITE(162484)), NM(74), SITE(162485))) ? listed({listed({TX(15130), TX(15132), TX(14447)})}) : listed({listed({TX(2), TX(15133)}), listed({TX(15130), TX(15134), TX(15135)})}))); t249297->push(listed({TX(1392), TX(15136)})); t249297->push(listed({TX(2), TX(15137)})); t249297->push(listed({TX(1392), TX(13734)})); t249297->push(listed({TX(2), TX(15138)})); spread(t249297, (truthy(({ const Value t249299[] = {x_99224}; call(G.moved_4576, undefined, t249299, uint32_t(1)); })) ? ({ Arr* t249298 = array(6); t249298->push(listed({TX(15130), TX(15139), TX(15140)})); t249298->push(listed({TX(2), TX(15141)})); spread(t249298, (equal(get(get(get(x_99224, NM(77), SITE(162486)), NM(1983), SITE(162487)), NM(75), SITE(162488)), TX(2964)) ? listed({listed({TX(15130), TX(15142), TX(15143)}), listed({TX(2451), TX(15144), TX(15143)}), listed({TX(2), TX(15145)})}) : listed({listed({TX(15130), TX(15146), TX(14658)})}))); t249298->push(listed({TX(3166), TX(15147), TX(15148)})); t249298->push(listed({TX(2451), TX(15149), TX(15148)})); t249298->push(listed({TX(2), TX(15150)})); Value{t249298}; }) : listed({listed({TX(15130), TX(15151), TX(15152)}), listed({TX(2), TX(15153)}), listed({TX(15130), TX(15154), TX(14507)}), listed({TX(2), TX(15155), TX(15156)}), listed({TX(3166), TX(15157), TX(2974)}), listed({TX(2), TX(15158), TX(15159)}), listed({TX(3166), TX(15160), TX(2974)}), listed({TX(2451), TX(15161), TX(2057)})}))); Value{t249297}; });
}
// log 152198
Value w17759(const Call& c) { (void)c;      
return TX(15236);
}
// function 152308
Value w17797(const Call& c) { (void)c;     Value x_99275 = c[0]; 
return get(get(x_99275, NM(181), SITE(162590)), NM(2001), SITE(162591));
}
// mixWear 152922
Value w17894(const Call& c) { (void)c;     Value car3_99445 = c[0]; 
return Value((!truthy(get(car3_99445, NM(588), SITE(162771))) ? 1.0 : (!truthy(get(get(car3_99445, NM(588), SITE(162769)), NM(1215), SITE(162770))) ? 1.6 : (equal(get(get(car3_99445, NM(588), SITE(162767)), NM(135), SITE(162768)), TX(14572)) ? 1.35 : 0.8))));
}
// setting 152923
Value w17895(const Call& c) { (void)c;     Value car3_99446 = c[0]; 
return glue({({ const Value t249568 = ({ Value t249566; t249566 = ({ const Value t249567 = get(car3_99446, NM(179), SITE(162772)); if (t249567.none()) goto L249565; get(t249567, NM(2050), SITE(162773)); }); L249565: t249566; }); truthy(t249568) ? t249568 : Value(0.0); }), TX(1397), ({ const Value t249572 = ({ Value t249570; t249570 = ({ const Value t249571 = get(car3_99446, NM(179), SITE(162774)); if (t249571.none()) goto L249569; get(t249571, NM(1913), SITE(162775)); }); L249569: t249570; }); truthy(t249572) ? t249572 : Value(1.0); }), TX(1397), get(get(car3_99446, NM(1695), SITE(162776)), NM(56), SITE(162777))});
}
// classFor 153446
Value w17998(const Call& c) { (void)c;     Value s2_99629 = c[0]; 
Value c2_99630 = ({ const Value t249934 = element(({ const Value t249932 = ({ const Value t249930 = ({ const Value t249928 = get(s2_99629, NM(1391), SITE(163024)); ({ const Value t249929[] = {Value(function(w17999, "", 1, {}, 2))}; invoke(t249928, NM(52), SITE(163025), t249929, uint32_t(1)); }); }); ({ const Value t249931[] = {Value(function(w18000, "", 1, {}, 2))}; invoke(t249930, NM(16), SITE(163026), t249931, uint32_t(1)); }); }); ({ const Value t249933[] = {Value(function(w18001, "", 2, {}, 2))}; invoke(t249932, NM(67), SITE(163027), t249933, uint32_t(1)); }); }), 0.0); !t249934.none() ? t249934 : Value(15.0); });
return (less(c2_99630, Value(11.6), 0) ? TX(3581) : (less(c2_99630, Value(13.6), 0) ? TX(3336) : TX(15378)));
}
// function 153725
Value w18110(const Call& c) { Globals& G = *now_; (void)c;     Value f3_99748 = c[0]; 
return Value(less(get(element(G.FAULTS_4632, f3_99748), NM(525), SITE(163258)), Value(0.1), 1));
}
// between 154373
Value w18174(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99959 = c[0]; Value k_99960 = c[1]; 
Value e_99961 = get(s2_99959, NM(2034), SITE(163966));
Value c2_99962 = ({ const Value t251176[] = {s2_99959}; call(G.carOf_4810, undefined, t251176, uint32_t(1)); }); Value p_99963 = ({ const Value t251177[] = {s2_99959, get(e_99961, NM(2099), SITE(163967))}; call(G.person5_4718, undefined, t251177, uint32_t(2)); }); bool ear_99964 = (equal(k_99960, TX(2385)) && less(({ const Value t251178 = get(c2_99962, NM(1972), SITE(163968)); truthy(t251178) ? t251178 : Value(0.0); }), Value(45.0), 3));
(void)({ const Value t251179[] = {({ const Value t251182 = ({ const Value t251181 = ({ const Value t251180 = e_99961; !truthy(t251180) ? t251180 : Value(equal(get(e_99961, NM(1755), SITE(163969)), TX(3316))); }); !truthy(t251181) ? t251181 : get(e_99961, NM(1324), SITE(163970)); }); !truthy(t251182) ? t251182 : Value(!truthy((ear_99964 ? get(e_99961, NM(2047), SITE(163971)) : get(e_99961, NM(1902), SITE(163972))))); }), TX(15626)}; call(G.need2_4786, undefined, t251179, uint32_t(2)); });
if (!ear_99964) {
(void)({ const Value t251183 = k_99960; set(e_99961, NM(1902), t251183, SITE(163973)); t251183; });
}
if (equal(k_99960, TX(15627))) {
(void)({ const bool t251184 = true; set(e_99961, NM(2110), Value(t251184), SITE(163974)); t251184; });
}
if (equal(k_99960, TX(2385))) {
{
for (Walk t251185(get(c2_99962, NM(1911), SITE(163975))); t251185.next();) { Value x_99965 = t251185.now();
{
(void)({ const bool t251186 = true; set(x_99965, NM(1895), Value(t251186), SITE(163976)); t251186; });
if (less(({ const Value t251187 = get(c2_99962, NM(1972), SITE(163977)); truthy(t251187) ? t251187 : Value(0.0); }), Value(70.0), 3)) {
(void)({ const bool t251188 = true; set(x_99965, NM(1876), Value(t251188), SITE(163978)); t251188; });
}
}
}
(void)({ const bool t251189 = true; set(e_99961, NM(2047), Value(t251189), SITE(163979)); t251189; });
}
}
if (equal(k_99960, TX(5045))) {
(void)({ const bool t251190 = true; set(e_99961, NM(2109), Value(t251190), SITE(163980)); t251190; });
}
if (equal(k_99960, TX(13730))) {
(void)({ const Value t251196 = glue({({ const Value t251191[] = {s2_99959, get(e_99961, NM(2099), SITE(163981))}; call(G.nameOf_4719, undefined, t251191, uint32_t(2)); }), TX(15628), ({ const Value t251192[] = {Value(({ Value t251195 = ({ Value t251194 = get(({ Value t251193 = G.T3_4615; element(t251193, get(p_99963, NM(110), SITE(163982))); }), NM(1860), SITE(163983)); element(t251194, get(e_99961, NM(1337), SITE(163984))); }); (num(t251195) * num(get(p_99963, NM(854), SITE(163985)))); }))}; call(G.sec5_4601, undefined, t251192, uint32_t(1)); }), TX(15629), (less(get(p_99963, NM(1470), SITE(163987)), Value(0.06), 0) ? TX(4799) : (less(get(p_99963, NM(1470), SITE(163986)), Value(0.1), 0) ? TX(15630) : TX(3231))), TX(2801)}); set(e_99961, NM(2111), t251196, SITE(163988)); t251196; });
}
return undefined;
}
// roadRubber 154494
Value w18206(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100018 = c[0]; Value e_100019 = c[1]; 
Value c2_100020 = ({ const Value t251299[] = {s2_100018}; call(G.carOf_4810, undefined, t251299, uint32_t(1)); });
return ({ const Value t251305 = ({ const Value t251304 = ({ const Value t251303 = ({ const Value t251302 = c2_100020; !truthy(t251302) ? t251302 : ({ const Value t251300 = listed({TX(3015), TX(3027)}); ({ const Value t251301[] = {get(get(c2_100020, NM(1695), SITE(164085)), NM(56), SITE(164086))}; invoke(t251300, NM(277), SITE(164087), t251301, uint32_t(1)); }); }); }); !truthy(t251303) ? t251303 : Value(f18207(get(c2_100020, NM(110), SITE(164088)))); }); !truthy(t251304) ? t251304 : get(e_100019, NM(1982), SITE(164089)); }); !truthy(t251305) ? t251305 : Value(f18207(get(get(e_100019, NM(1982), SITE(164090)), NM(110), SITE(164091)))); });
}
// winterCar 155362
Value w18236(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100083 = c[0]; 
return Value((((less(get(({ Value t251430 = G.CARS4_4610; element(t251430, get(c2_100083, NM(110), SITE(164196))); }), NM(2015), SITE(164197)), Value(100000.0), 0) && !truthy(get(c2_100083, NM(1928), SITE(164198)))) && !truthy(get(c2_100083, NM(1960), SITE(164199)))) && !equal(({ Value t251432; t251432 = ({ const Value t251433 = get(c2_100083, NM(1914), SITE(164200)); if (t251433.none()) goto L251431; get(t251433, NM(85), SITE(164201)); }); L251431: t251432; }), TX(2742))));
}
// refsOf 155506
Value w18252(const Call& c) { (void)c;     Value s2_100121 = c[0]; 
return ({ Arr* t251512 = array(3); spread(t251512, (truthy(get(s2_100121, NM(2026), SITE(164280))) ? listed({TX(3290)}) : Value(array()))); spread(t251512, ({ const Value t251513 = get(s2_100121, NM(1391), SITE(164281)); ({ const Value t251514[] = {Value(function(w18253, "", 1, {}, 2))}; invoke(t251513, NM(16), SITE(164282), t251514, uint32_t(1)); }); })); spread(t251512, ({ const Value t251515 = get(s2_100121, NM(2032), SITE(164283)); ({ const Value t251516[] = {Value(function(w18254, "", 2, {}, 2))}; invoke(t251515, NM(16), SITE(164284), t251516, uint32_t(1)); }); })); Value{t251512}; });
}
// function 155675
Value w18313(const Call& c) { Globals& G = *now_; (void)c;     const Value t252188 = listOf(c[0]); Value k_100254 = element(t252188, 0.0); Value v_100255 = element(t252188, 1.0); 
return listed({({ const Value t252189[] = {k_100254}; call(G.cap3_4673, undefined, t252189, uint32_t(1)); }), ({ const Value t252190[] = {v_100255}; call(G.plus_4678, undefined, t252190, uint32_t(1)); })});
}
// function 155700
Value w18340(const Call& c) { (void)c;     Value x_100304 = c[0]; 
return get(get(x_100304, NM(554), SITE(165311)), NM(525), SITE(165312));
}
// function 155711
Value w18352(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100281 = c.fn->held_()[0]; const Value f3_100322 = c.fn->held_()[1]; const Value gone2_100285 = c.fn->held_()[2];  Value h4_100323 = c[0]; 
return ({ const Value t252567[] = {({ Value t252569 = ({ const Value t252568[] = {get(c2_100281, NM(110), SITE(165360)), f3_100322}; call(G.finalName_4795, undefined, t252568, uint32_t(2)); }); add(t252569, (equal(h4_100323, TX(2880)) ? TX(2) : TX(16025))); }), listed({TX(4532), get(c2_100281, NM(49), SITE(165361)), f3_100322, h4_100323}), made(SHAPE(716), {({ const Value t252570[] = {get(c2_100281, NM(110), SITE(165362)), h4_100323}; call(G.finalPrice_4793, undefined, t252570, uint32_t(2)); }), Value((equal(h4_100323, TX(2880)) ? 1.0 : 0.0)), ({ const Value t252571[] = {c2_100281, f3_100322, h4_100323}; call(G.finalNote_4796, undefined, t252571, uint32_t(3)); }), gone2_100285})}; call(G.ch_4856, undefined, t252567, uint32_t(3)); });
}
// function 155747
Value w18371(const Call& c) { (void)c;   const Value c2_100348 = c.fn->held_()[0]; const Value now4_100349 = c.fn->held_()[1]; const Value s2_100346 = c.fn->held_()[2];  Value p_100357 = c[0]; 
return ({ Value t252659 = get(p_100357, NM(128), SITE(165455)); f18368(t252659, get(p_100357, NM(115), SITE(165456)), c2_100348, now4_100349, s2_100346); });
}
// function 155775
Value w18399(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100396 = c.fn->held_()[0];  Value v_100404 = c[0]; 
return ({ const Value t252880[] = {glue({TX(16137), ({ const Value t252881[] = {v_100404}; call(G.money_4599, undefined, t252881, uint32_t(1)); })}), listed({TX(3013), v_100404}), made(SHAPE(2491), {v_100404, glue({TX(16138), ({ const Value t252882[] = {Value((num(v_100404) * 1.12))}; call(G.money_4599, undefined, t252882, uint32_t(1)); }), TX(2801)}), (({ Value t252884 = get(get(s2_100396, NM(1925), SITE(165701)), NM(3890), SITE(165702)); less(t252884, ({ const Value t252883[] = {s2_100396}; call(G.stamp2_4713, undefined, t252883, uint32_t(1)); }), 1); }) ? TX(15520) : TX(2))})}; call(G.ch_4856, undefined, t252880, uint32_t(3)); });
}
// planks 156187
Value w18483(const Call& c) { Globals& G = *now_; (void)c;      
return G.planks_6836;
}
// function 156703
Value w18497(const Call& c) { Globals& G = *now_; (void)c;     Value p3_100625 = c[0]; 
return ({ const Value t253507[] = {p3_100625, listed({listed({TX(16196), Value(0.15), Value(0.12)}), listed({TX(16197), Value(0.055), Value(0.062), TX(7077)})})}; call(G.plate2_1538, undefined, t253507, uint32_t(2)); });
}
// sheet10 156930
Value f18547(Value a2_100753, Value b_100754, Value c2_100755, Value d_100756, Value main_100757, Value u_100758, Value paper2_100745, Value p_100751) { 
if (!truthy(paper2_100745)) {
{
(void)({ const Value t253889 = p_100751; ({ const Value t253890[] = {a2_100753, b_100754, Value((num(c2_100755) - num(a2_100753))), Value((num(d_100756) - num(b_100754))), TX(16217), Value(0.0)}; invoke(t253889, NM(126), SITE(166910), t253890, uint32_t(6)); }); });
{ Value y_100759 = add(b_100754, Value(0.09));
for (; less(y_100759, d_100756, 0); (void)(y_100759 = add(y_100759, Value(0.13)))) {
(void)({ const Value t253892 = p_100751; ({ const Value t253893[] = {listed({listed({a2_100753, y_100759}), listed({c2_100755, add(y_100759, Value(0.015))})}), TX(16221), Value(0.006)}; invoke(t253892, NM(183), SITE(166911), t253893, uint32_t(3)); }); });
} }
return undefined;
}
}
(void)({ const Value t253894 = p_100751; ({ const Value t253895[] = {a2_100753, b_100754, Value((num(c2_100755) - num(a2_100753))), Value((num(d_100756) - num(b_100754))), (truthy(double(i32(num(u_100758)) & i32(1.0))) ? TX(16222) : TX(16216)), Value(0.0)}; invoke(t253894, NM(126), SITE(166912), t253895, uint32_t(6)); }); });
{ double y_100760 = (num(d_100756) - 0.05);
for (; less(Value(y_100760), b_100754, 1); (void)(y_100760 = (y_100760 - 0.034))) {
{ Value q2_100761 = add(a2_100753, Value(0.03));
for (; less(q2_100761, c2_100755, 0); (void)(q2_100761 = add(q2_100761, Value(0.15)))) {
if ((((!truthy(main_100757) || ({ double t253898 = y_100760; (t253898 < (num(element(main_100757, 1.0)) - 0.02)); })) || ({ double t253899 = y_100760; less(Value(t253899), add(element(main_100757, 1.0), Value(0.2)), 1); })) || (std::fabs(({ Value t253900 = add(q2_100761, Value(0.06)); (num(t253900) - num(element(main_100757, 0.0))); })) > 0.36))) {
(void)({ const Value t253901 = p_100751; ({ const Value t253902[] = {listed({listed({q2_100761, Value(y_100760)}), listed({add(q2_100761, Value(0.12)), Value(y_100760)})}), TX(16223), Value(0.009)}; invoke(t253901, NM(183), SITE(166913), t253902, uint32_t(3)); }); });
}
} }
} }
{ Value q2_100762 = add(a2_100753, Value(0.5));
for (; less(q2_100762, c2_100755, 0); (void)(q2_100762 = add(q2_100762, Value(0.5)))) {
(void)({ const Value t253904 = p_100751; ({ const Value t253905[] = {listed({listed({q2_100762, b_100754}), listed({add(q2_100762, Value(0.02)), d_100756})}), TX(16224), Value(0.008)}; invoke(t253904, NM(183), SITE(166914), t253905, uint32_t(3)); }); });
} }
if (truthy(main_100757)) {
{
(void)({ const Value t253906 = p_100751; ({ const Value t253907[] = {Value((num(element(main_100757, 0.0)) - 0.34)), Value((num(element(main_100757, 1.0)) - 0.015)), Value(0.68), Value(0.2), TX(16216), Value(0.0)}; invoke(t253906, NM(126), SITE(166915), t253907, uint32_t(6)); }); });
(void)({ const Value t253908 = p_100751; ({ const Value t253909[] = {TX(16225), element(main_100757, 0.0), add(element(main_100757, 1.0), Value(0.092)), Value(0.086), TX(7089)}; invoke(t253908, NM(122), SITE(166916), t253909, uint32_t(5)); }); });
(void)({ const Value t253910 = p_100751; ({ const Value t253911[] = {TX(16226), element(main_100757, 0.0), add(element(main_100757, 1.0), Value(0.012)), Value(0.086), TX(7089)}; invoke(t253910, NM(122), SITE(166917), t253911, uint32_t(5)); }); });
}
}
return undefined;
}
// function 157203
Value w18565(const Call& c) { (void)c;   const Value c2_100833 = c.fn->held_()[0];  Value p_100840 = c[0]; 
return ({ const Value t254068 = p_100840; ({ const Value t254069[] = {add(TX(16236), get(get(c2_100833, NM(77), SITE(167044)), NM(3921), SITE(167045))), Value(0.0), Value(0.0), Value((11.0 / num(get(get(c2_100833, NM(2205), SITE(167046)), NM(135), SITE(167047))))), TX(3911)}; invoke(t254068, NM(122), SITE(167048), t254069, uint32_t(5)); }); });
}
// kettle 157680
Value w18664(const Call& c) { (void)c;     Value p_100994 = c[0]; Value t_100995 = c[1]; Value boil_100996 = c[2]; 
double j_100997 = (truthy(boil_100996) ? (std::sin((num(t_100995) * 60.0)) * 0.004) : 0.0);
(void)({ const Value t254411 = p_100994; ({ const Value t254412[] = {Value(j_100997), Value(0.0), Value(function(w18665, "", 1, {}, 2))}; invoke(t254411, NM(431), SITE(167341), t254412, uint32_t(3)); }); });
{ double n3_100999 = 0.0;
for (; ({ double t254414 = n3_100999; (t254414 < (truthy(boil_100996) ? 5.0 : 2.0)); }); (n3_100999 = (n3_100999 + 1.0))) {
{
Value u_101000 = ({ double t254415 = (truthy(boil_100996) ? 0.9 : 0.28); double t254416 = n3_100999; f58(t_100995, t254415, t254416, Value((truthy(boil_100996) ? 5.0 : 2.0)), undefined); });
(void)({ const Value t254417 = p_100994; ({ const Value t254418[] = {Value(({ double t254420 = (0.3 + (num(u_101000) * (truthy(boil_100996) ? 0.3 : 0.06))); (t254420 + (0.02 * std::sin(({ double t254419 = (num(t_100995) * 2.0); (t254419 + n3_100999); })))); })), Value((0.16 + (num(u_101000) * 0.42))), Value((0.025 + (num(u_101000) * 0.09))), listed({Value(236.0), Value(238.0), Value(234.0)}), Value(({ double t254421 = (truthy(boil_100996) ? 0.5 : 0.22); (t254421 * std::sin((num(u_101000) * M_PI))); }))}; invoke(t254417, NM(314), SITE(167342), t254418, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 157682
Value w18665(const Call& c) { Globals& G = *now_; (void)c;     Value p2_100998 = c[0]; 
(void)({ const Value t254422 = p2_100998; ({ const Value t254423[] = {TX(16273), TX(4173)}; invoke(t254422, NM(217), SITE(167343), t254423, uint32_t(2)); }); });
(void)({ const Value t254424 = p2_100998; ({ const Value t254425[] = {TX(16274), TX(4173)}; invoke(t254424, NM(217), SITE(167344), t254425, uint32_t(2)); }); });
(void)({ const Value t254426 = p2_100998; ({ const Value t254427[] = {Value(0.09), Value(0.15), Value(0.06), Value(0.015), TX(16275)}; invoke(t254426, NM(126), SITE(167345), t254427, uint32_t(5)); }); });
(void)({ const Value t254428 = p2_100998; ({ const Value t254429[] = {Value(0.12), Value(0.175), Value(0.012), G.INK10_4944}; invoke(t254428, NM(112), SITE(167346), t254429, uint32_t(4)); }); });
(void)({ const Value t254430 = p2_100998; ({ const Value t254431[] = {Value(0.12), Value(0.13), Value(0.085), Value(0.3), Value((M_PI - 0.3)), TX(210), Value(0.014)}; invoke(t254430, NM(175), SITE(167347), t254431, uint32_t(7)); }); });
(void)({ const Value t254432 = p2_100998; ({ const Value t254433[] = {listed({listed({Value(0.06), Value(0.1)}), listed({Value(0.08), Value(0.13)})}), TX(1707), Value(0.008)}; invoke(t254432, NM(183), SITE(167348), t254433, uint32_t(3)); }); });
return undefined;
}
// HIGH 158620
Value w18813(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH8_5039);
}
// lift 158655
Value w18843(const Call& c) { Globals& G = *now_; (void)c;      
return G.lift5_5025;
}
// function 159042
Value w18864(const Call& c) { (void)c;     Value c2_101409 = c[0]; 
return ({ const Value t255481 = c2_101409; ({ const Value t255482[] = {TX(4086), Value(function(w18865, "", 1, {c2_101409}, 2))}; invoke(t255481, NM(2211), SITE(168115), t255482, uint32_t(2)); }); });
}
// answer2 159891
Value w18971(const Call& c) { (void)c;     Value shop2_101695 = c[0]; Value id_101696 = c[1]; Value n3_101697 = c[2]; Value S37_101698 = c[3]; 
if (equal(id_101696, TX(4185))) {
{
(void)({ const Value t256333[] = {TX(984), Value((-6.0))}; call(S37_101698, undefined, t256333, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_101696, TX(639))) {
{
(void)({ const Value t256334[] = {TX(931)}; call(S37_101698, undefined, t256334, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_101696, TX(1334))) {
{
(void)({ const Value t256335[] = {TX(296)}; call(S37_101698, undefined, t256335, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_101696, TX(3782))) {
{
(void)({ const Value t256336[] = {TX(1067)}; call(S37_101698, undefined, t256336, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_101696, TX(930))) {
{
(void)({ const Value t256337[] = {TX(3937), Value((-8.0))}; call(S37_101698, undefined, t256337, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_101696, TX(4187))) {
{
(void)({ const Value t256338[] = {TX(1132), Value((-6.0))}; call(S37_101698, undefined, t256338, uint32_t(2)); });
return Value(true);
}
}
return Value(false);
}
// function 162149
Value w19195(const Call& c) { (void)c;     Value l_102288 = c[0]; 
return element(l_102288, 0.0);
}
// settle 163505
Value w19434(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value g_102919 = ({ const Value t259715 = get(self, NM(504), SITE(171390)); truthy(t259715) ? t259715 : made(SHAPE(2655), {Value(1.0), Value(({ const double t259713 = (num(get(get(self, NM(1343), SITE(171391)), NM(4), SITE(171392))) / 2.0); truthy(t259713) ? t259713 : 0.0; })), Value(({ const double t259714 = (num(get(get(self, NM(1343), SITE(171393)), NM(182), SITE(171394))) / 2.0); truthy(t259714) ? t259714 : 0.0; }))}); });
if (truthy(get(get(self, NM(1343), SITE(171395)), NM(4), SITE(171396)))) {
(void)({ const Value t259716 = global(NM(50), SITE(171397)); ({ const Value t259717[] = {get(self, NM(1343), SITE(171398)), made(SHAPE(2661), {get(g_102919, NM(108), SITE(171399)), get(g_102919, NM(7), SITE(171400)), get(g_102919, NM(8), SITE(171401)), Value(true)})}; invoke(t259716, NM(427), SITE(171402), t259717, uint32_t(2)); }); });
}
return undefined;
}
// see 163575
Value w19451(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102950 = c[0]; Value t259848 = c[1]; if (t259848.undef()) t259848 = Value(7.0); Value s2_102951 = t259848; 
Value V3_102952 = get(self, NM(2205), SITE(171533)); Value z_102953 = ({ const Value t259849[] = {Value(({ double t259852 = ({ double t259850 = (num(get(V3_102952, NM(4), SITE(171534))) * 0.5); (t259850 / num(get(q2_102950, NM(4), SITE(171535)))); }); Jmin(t259852, ({ double t259851 = (num(get(V3_102952, NM(182), SITE(171536))) * 0.56); (t259851 / num(get(q2_102950, NM(182), SITE(171537)))); })); })), Value(1.35), Value(3.1)}; call(G.clamp42_5206, undefined, t259849, uint32_t(3)); });
(void)({ const Value t259859 = made(SHAPE(2664), {get(q2_102950, NM(49), SITE(171538)), z_102953, ({ const Value t259853[] = {({ Value t259854 = get(q2_102950, NM(7), SITE(171539)); add(t259854, Value((num(get(q2_102950, NM(4), SITE(171540))) / 2.0))); }), Value(((num(get(V3_102952, NM(4), SITE(171541))) / 2.0) / num(z_102953))), Value(({ Value t259855 = get(V3_102952, NM(4), SITE(171542)); (num(t259855) - ((num(get(V3_102952, NM(4), SITE(171543))) / 2.0) / num(z_102953))); }))}; call(G.clamp42_5206, undefined, t259853, uint32_t(3)); }), ({ const Value t259856[] = {({ Value t259857 = get(q2_102950, NM(8), SITE(171544)); add(t259857, Value((num(get(q2_102950, NM(182), SITE(171545))) / 2.0))); }), Value(((num(get(V3_102952, NM(182), SITE(171546))) / 2.0) / num(z_102953))), Value(({ Value t259858 = get(V3_102952, NM(182), SITE(171547)); (num(t259858) - ((num(get(V3_102952, NM(182), SITE(171548))) / 2.0) / num(z_102953))); }))}; call(G.clamp42_5206, undefined, t259856, uint32_t(3)); }), s2_102951}); set(self, NM(504), t259859, SITE(171549)); t259859; });
(void)({ const double t259862 = ({ Value t259861 = ({ Value t259860 = get(q2_102950, NM(7), SITE(171550)); add(t259860, Value((num(get(q2_102950, NM(4), SITE(171551))) / 2.0))); }); (num(t259861) / num(get(V3_102952, NM(4), SITE(171552)))); }); set(self, NM(3976), Value(t259862), SITE(171553)); t259862; });
(void)({ const Value t259863 = self; ({ const Value t259864[] = {get(q2_102950, NM(49), SITE(171554))}; invoke(t259863, NM(1901), SITE(171555), t259864, uint32_t(1)); }); });
return get(q2_102950, NM(49), SITE(171556));
}
// function 163629
Value w19460(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_102986 = c[0]; 
return ({ const Value t260009 = ({ Value t260007; t260007 = ({ const Value t260008 = element(get(self, NM(1326), SITE(171707)), id_102986); if (t260008.none()) goto L260006; get(t260008, NM(115), SITE(171708)); }); L260006: t260007; }); truthy(t260009) ? t260009 : Value(0.0); });
}
// paint 163645
Value w19464(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_102991 = c[0]; Value w_102992 = c[1]; Value h4_102993 = c[2]; Value t260021 = c[3]; if (t260021.undef()) t260021 = Value(1.0); Value d_102994 = t260021; 
(void)({ const Value t260022 = self; ({ const Value t260023[] = {w_102992, h4_102993}; invoke(t260022, NM(3846), SITE(171733), t260023, uint32_t(2)); }); });
Value V3_102995 = get(self, NM(2205), SITE(171734)); Value P14_102996 = get(self, NM(445), SITE(171735)); Value k_102997 = get(V3_102995, NM(135), SITE(171736)); Value run9_102998 = get(self, NM(336), SITE(171737)); Value tell_102999 = get(self, NM(2111), SITE(171738)); Value cam_103000 = get(self, NM(1343), SITE(171739)); Value z_103001 = get(cam_103000, NM(108), SITE(171740)); double ox_103002 = ({ double t260024 = (num(w_102992) / 2.0); (t260024 - (num(get(cam_103000, NM(7), SITE(171741))) * num(z_103001))); }); double oy_103003 = ({ double t260025 = (num(h4_102993) / 2.0); (t260025 - (num(get(cam_103000, NM(8), SITE(171742))) * num(z_103001))); }); Value s2_103004 = ({ const Value t260026 = self; invoke(t260026, NM(520), SITE(171743), nullptr, uint32_t(0)); }); Value G16_103005 = get(self, NM(425), SITE(171744)); bool rudy_103006 = equal(get(self, NM(419), SITE(171745)), TX(2884)); Value R3_103007 = ({ Value t260027 = G.PLACE5_5124; element(t260027, get(self, NM(419), SITE(171746))); }); bool marta_103008 = equal(get(self, NM(419), SITE(171747)), TX(2886)); Value a2_103009 = (truthy(run9_102998) ? ({ const Value t260028 = run9_102998; ({ const Value t260029[] = {get(run9_102998, NM(853), SITE(171748))}; invoke(t260028, NM(53), SITE(171749), t260029, uint32_t(1)); }); }) : ({ const Value t260030 = self; ({ const Value t260031[] = {(truthy(tell_102999) ? ({ const Value t260032 = tell_102999; ({ const Value t260033[] = {get(tell_102999, NM(122), SITE(171750))}; invoke(t260032, NM(53), SITE(171751), t260033, uint32_t(1)); }); }) : Value(object()))}; invoke(t260030, NM(3987), SITE(171752), t260031, uint32_t(1)); }); })); bool busy3_103010 = !!truthy(run9_102998);
(void)({ const Value t260034 = global(NM(50), SITE(171753)); ({ const Value t260035[] = {s2_103004, get(a2_103009, NM(179), SITE(171754))}; invoke(t260034, NM(427), SITE(171755), t260035, uint32_t(2)); }); });
(void)({ const Value t260036 = get(a2_103009, NM(1444), SITE(171756)); set(s2_103004, NM(1444), t260036, SITE(171757)); t260036; });
(void)({ const Value t260037 = s2_103004; set(self, NM(179), t260037, SITE(171758)); t260037; });
(void)({ const Value t260038 = z_103001; set(G.Pen2_1493, NM(108), t260038, SITE(171759)); t260038; });
Value part_103011 = get(get(self, NM(554), SITE(171760)), NM(371), SITE(171761)); Value car3_103012 = ({ Obj* t260039 = object(3); copyInto(t260039, (truthy(({ const bool t260042 = !busy3_103010; !t260042 ? Value(t260042) : part_103011; })) ? (truthy(({ const Value t260040 = listed({TX(2751), TX(2752)}); ({ const Value t260041[] = {part_103011}; invoke(t260040, NM(277), SITE(171763), t260041, uint32_t(1)); }); })) ? made(SHAPE(970), {Value(1.0)}) : made(SHAPE(247), {Value((truthy(get(G16_103005, NM(930), SITE(171762))) ? 0.3 : 0.0))})) : Value(0.0))); copyInto(t260039, (truthy(({ Value t260044; t260044 = ({ const Value t260045 = tell_102999; if (t260045.none()) goto L260043; get(t260045, NM(635), SITE(171765)); }); L260043: t260044; })) ? made(SHAPE(247), {get(tell_102999, NM(635), SITE(171764))}) : Value(0.0))); copyInto(t260039, get(a2_103009, NM(930), SITE(171766))); Value{t260039}; }); double up6_103013 = ({ Value t260053 = ({ const Value t260046 = get(car3_103012, NM(635), SITE(171767)); truthy(t260046) ? t260046 : Value(0.0); }); Jmax(num(t260053), num(({ const Value t260052 = ({ Value t260048; t260048 = ({ const Value t260049 = R3_103007; if (t260049.none()) goto L260047; const Value t260050 = get(t260049, NM(458), SITE(171768)); if (t260050.none()) goto L260047; ({ const Value t260051[] = {G16_103005}; call(t260050, t260049, t260051, uint32_t(1)); }); }); L260047: t260048; }); truthy(t260052) ? t260052 : Value(0.0); }))); }); Value B12_103014 = get(V3_102995, NM(88), SITE(171769)); Value p_103015 = ({ const Value t260054[] = {x_102991, k_102997}; construct(G.Pen2_1493, t260054, uint32_t(2)); }); Value X_103016 = get(V3_102995, NM(83), SITE(171770));
(void)({ const double t260055 = up6_103013; set(car3_103012, NM(635), Value(t260055), SITE(171771)); t260055; });
(void)({ const Value t260056 = made(SHAPE(2671), {get(a2_103009, NM(374), SITE(171772)), get(a2_103009, NM(1145), SITE(171773))}); set(s2_103004, NM(930), t260056, SITE(171774)); t260056; });
Value april_103017 = get(s2_103004, NM(2172), SITE(171775)); Value plain11_103018 = ({ const Value t260058 = april_103017; !truthy(t260058) ? t260058 : ({ const Value t260057[] = {x_102991}; call(G.readable_5217, undefined, t260057, uint32_t(1)); }); });
(void)({ const Value t260059 = x_102991; invoke(t260059, NM(31), SITE(171776), nullptr, uint32_t(0)); });
if (truthy(april_103017)) {
{
(void)({ const Value t260060 = x_102991; ({ const Value t260061[] = {w_102992, Value(0.0)}; invoke(t260060, NM(180), SITE(171777), t260061, uint32_t(2)); }); });
(void)({ const Value t260062 = x_102991; ({ const Value t260063[] = {Value((-1.0)), Value(1.0)}; invoke(t260062, NM(155), SITE(171778), t260063, uint32_t(2)); }); });
}
}
if (!truthy(get(a2_103009, NM(1988), SITE(171779)))) {
(void)({ const Value t260064 = self; ({ const Value t260065[] = {x_102991, w_102992, h4_102993, d_102994, z_103001, Value(ox_103002), Value(oy_103003), s2_103004, a2_103009}; invoke(t260064, NM(523), SITE(171780), t260065, uint32_t(9)); }); });
}
if (!equal(z_103001, Value(1.0))) {
{
(void)({ const Value t260066 = x_102991; ({ const Value t260067[] = {Value(ox_103002), Value(oy_103003)}; invoke(t260066, NM(180), SITE(171781), t260067, uint32_t(2)); }); });
(void)({ const Value t260068 = x_102991; ({ const Value t260069[] = {z_103001, z_103001}; invoke(t260068, NM(155), SITE(171782), t260069, uint32_t(2)); }); });
}
}
Value live3_103019 = get(({ const Value t260070 = R3_103007; truthy(t260070) ? t260070 : (rudy_103006 ? G.shoprudy_exports_4877 : G.shopmarta_exports_4897); }), NM(3988), SITE(171783)); Value c2_103020 = made(SHAPE(2672), {x_102991, V3_102995, P14_102996, p_103015, get(self, NM(122), SITE(171784)), s2_103004, X_103016, get(self, NM(1583), SITE(171785)), G16_103005, run9_102998, Value(up6_103013), a2_103009, self, Value(function(w19465, "hang", 2, {P14_102996, p_103015, X_103016, B12_103014, k_102997}, 2))});
(void)({ Value t260072 = get(self, NM(1583), SITE(171787)); ({ const Value t260071 = get(self, NM(122), SITE(171786)); set(t260072, NM(123), t260071, SITE(171788)); t260071; }); });
(void)({ Value t260074 = get(get(self, NM(1583), SITE(171792)), NM(167), SITE(171793)); ({ const Value t260073 = get(get(get(self, NM(1583), SITE(171789)), NM(167), SITE(171790)), NM(83), SITE(171791)); set(t260074, NM(83), t260073, SITE(171794)); t260073; }); });
if (marta_103008) {
(void)({ Value t260076 = get(self, NM(1583), SITE(171796)); ({ const Value t260075 = get(V3_102995, NM(1058), SITE(171795)); set(t260076, NM(1058), t260075, SITE(171797)); t260075; }); });
}
(void)f19466(TX(1078), a2_103009, live3_103019, run9_102998, marta_103008, c2_103020);
if (truthy(get(a2_103009, NM(1988), SITE(171798)))) {
(void)({ const Value t260077 = a2_103009; ({ const Value t260078[] = {x_102991, V3_102995, X_103016, w_102992, h4_102993, get(self, NM(122), SITE(171799)), ({ Value t260079 = G.LOOKS4_5170; element(t260079, get(self, NM(419), SITE(171800))); })}; invoke(t260077, NM(1988), SITE(171801), t260078, uint32_t(7)); }); });
} else {
(void)({ const Value t260080 = self; ({ const Value t260081[] = {c2_103020, TX(1078)}; invoke(t260080, NM(3481), SITE(171802), t260081, uint32_t(2)); }); });
}
Value floor9_103022 = Value(function(w19467, "floor9", 1, {p_103015, X_103016, V3_102995}, 2));
if (((rudy_103006 && !truthy(get(a2_103009, NM(1988), SITE(171803)))) && !(less(get(s2_103004, NM(102), SITE(171804)), Value(6.6), 1) && less(get(s2_103004, NM(102), SITE(171805)), Value(19.0), 0)))) {
{
(void)({ const Value t260082 = TX(16744); set(x_102991, NM(25), t260082, SITE(171806)); t260082; });
(void)({ const Value t260083 = x_102991; ({ const Value t260084[] = {Value(0.0), Value(0.0), w_102992, get(V3_102995, NM(8), SITE(171807))}; invoke(t260083, NM(44), SITE(171808), t260084, uint32_t(4)); }); });
}
}
if ((rudy_103006 && !truthy(get(a2_103009, NM(1988), SITE(171809))))) {
{
const Value t260086 = listOf(({ const Value t260085[] = {get(self, NM(122), SITE(171810)), s2_103004}; call(G.lampOf2_4894, undefined, t260085, uint32_t(2)); })); Value la_103034 = element(t260086, 0.0); Value lb_103035 = element(t260086, 1.0); double dk_103036 = (0.24 * (1.0 - (num(add(la_103034, lb_103035)) / 2.0)));
if ((dk_103036 > 0.01)) {
{
(void)({ const Value t260087 = glue({TX(16745), Value(dk_103036), TX(21)}); set(x_102991, NM(25), t260087, SITE(171811)); t260087; });
(void)({ const Value t260088 = x_102991; ({ const Value t260089[] = {Value(0.0), Value(0.0), w_102992, h4_102993}; invoke(t260088, NM(44), SITE(171812), t260089, uint32_t(4)); }); });
}
}
if (!truthy(get(a2_103009, NM(374), SITE(171813)))) {
(void)({ const Value t260090 = p_103015; ({ const Value t260091[] = {({ const Value t260092[] = {element(get(P14_102996, NM(374), SITE(171814)), 0.0)}; call(X_103016, undefined, t260092, uint32_t(1)); }), get(V3_102995, NM(8), SITE(171815)), Value(function(w19469, "", 1, {P14_102996}, 2))}; invoke(t260090, NM(53), SITE(171816), t260091, uint32_t(3)); }); });
} else {
(void)({ const Value t260093 = p_103015; ({ const Value t260094[] = {({ const Value t260095[] = {element(get(P14_102996, NM(374), SITE(171817)), 0.0)}; call(X_103016, undefined, t260095, uint32_t(1)); }), get(V3_102995, NM(8), SITE(171818)), Value(function(w19470, "", 1, {P14_102996}, 2))}; invoke(t260093, NM(53), SITE(171819), t260094, uint32_t(3)); }); });
}
(void)f19466(TX(6580), a2_103009, live3_103019, run9_102998, marta_103008, c2_103020);
}
}
if (truthy(get(a2_103009, NM(3953), SITE(171820)))) {
for (Walk t260096(get(a2_103009, NM(3953), SITE(171821))); t260096.next();) { const Value t260097 = listOf(t260096.now()); Value m3_103039 = element(t260097, 0.0); Value dir_103040 = element(t260097, 1.0); Value side7_103041 = element(t260097, 2.0); Value wet7_103042 = element(t260097, 3.0);
(void)({ Value t260100 = ({ const Value t260098[] = {m3_103039}; call(X_103016, undefined, t260098, uint32_t(1)); }); f4796(x_102991, t260100, ({ Value t260099 = get(V3_102995, NM(8), SITE(171822)); (num(t260099) - ((truthy(side7_103041) ? 0.1 : 0.17) * num(k_102997))); }), k_102997, dir_103040, wet7_103042, undefined); });
}
}
(void)f19466(TX(2409), a2_103009, live3_103019, run9_102998, marta_103008, c2_103020);
(void)f19466(TX(662), a2_103009, live3_103019, run9_102998, marta_103008, c2_103020);
Value men_103024 = ({ const Value t260106 = ({ Arr* t260101 = array(2); spread(t260101, ({ const Value t260102 = get(a2_103009, NM(2189), SITE(171823)); truthy(t260102) ? t260102 : Value(array()); })); t260101->push(((({ Value t260105 = get(a2_103009, NM(2191), SITE(171826)); equal(t260105, ({ 0.0; undefined; })); }) && !busy3_103010) ? ({ const Value t260103 = self; ({ const Value t260104[] = {s2_103004}; invoke(t260103, NM(2689), SITE(171824), t260104, uint32_t(1)); }); }) : get(a2_103009, NM(2191), SITE(171825)))); Value{t260101}; }); ({ const Value t260107[] = {global(NM(501), SITE(171827))}; invoke(t260106, NM(52), SITE(171828), t260107, uint32_t(1)); }); });
(void)({ const Value t260108 = men_103024; set(self, NM(2189), t260108, SITE(171829)); t260108; });
if (truthy(({ Value t260110; t260110 = ({ const Value t260111 = run9_102998; if (t260111.none()) goto L260109; get(t260111, NM(552), SITE(171830)); }); L260109: t260110; }))) {
{
for (Walk t260112(men_103024); t260112.next();) { Value m3_103043 = t260112.now();
if (({ Value t260113 = get(m3_103043, NM(909), SITE(171831)); equal(t260113, get(self, NM(419), SITE(171832))); })) {
(void)({ const Value t260114 = get(run9_102998, NM(552), SITE(171833)); set(m3_103043, NM(91), t260114, SITE(171834)); t260114; });
}
}
}
}
for (Walk t260115(({ const Value t260116 = get(a2_103009, NM(341), SITE(171835)); truthy(t260116) ? t260116 : Value(array()); })); t260115.next();) { Value f3_103044 = t260115.now();
(void)f19468(f3_103044, p_103015, X_103016, V3_102995, marta_103008, k_102997);
}
for (Walk t260117(men_103024); t260117.next();) { Value m3_103045 = t260117.now();
if (truthy(({ const Value t260118 = get(m3_103045, NM(108), SITE(171836)); !truthy(t260118) ? t260118 : Value(!truthy(get(m3_103045, NM(1125), SITE(171837)))); }))) {
(void)({ const Value t260119 = self; ({ const Value t260120[] = {x_102991, m3_103045, s2_103004}; invoke(t260119, NM(1485), SITE(171838), t260120, uint32_t(3)); }); });
}
}
for (Walk t260121(({ const Value t260122 = get(a2_103009, NM(533), SITE(171839)); truthy(t260122) ? t260122 : Value(array()); })); t260121.next();) { Value f3_103046 = t260121.now();
(void)f19468(f3_103046, p_103015, X_103016, V3_102995, marta_103008, k_102997);
}
Value nocar_103025 = ({ const Value t260126 = ({ Value t260124; t260124 = ({ const Value t260125 = R3_103007; if (t260125.none()) goto L260123; get(t260125, NM(2231), SITE(171840)); }); L260123: t260124; }); truthy(t260126) ? t260126 : get(a2_103009, NM(2231), SITE(171841)); });
if (!truthy(nocar_103025)) {
(void)({ Value t260131 = ({ const Value t260127[] = {({ double t260130 = (num(({ Value t260128 = get(G16_103005, NM(534), SITE(171842)); add(t260128, get(G16_103005, NM(532), SITE(171843))); })) / 2.0); add(Value(t260130), ({ const Value t260129 = get(car3_103012, NM(237), SITE(171844)); truthy(t260129) ? t260129 : Value(0.0); })); })}; call(X_103016, undefined, t260127, uint32_t(1)); }); double t260132 = (num(get(V3_102995, NM(8), SITE(171845))) - 1.0); double t260133 = ((num(get(G16_103005, NM(58), SITE(171846))) * (0.56 + (0.06 * up6_103013))) * num(k_102997)); double t260134 = ((0.12 + (0.05 * up6_103013)) * num(k_102997)); f1760(x_102991, t260131, Value(t260132), Value(t260133), Value(t260134), listed({Value(6.0), Value(8.0), Value(10.0)}), Value((0.66 / (1.0 + (up6_103013 * 0.9))))); });
}
if (truthy(({ const bool t260135 = marta_103008; !t260135 ? Value(t260135) : get(a2_103009, NM(645), SITE(171847)); }))) {
(void)f19467(Value(function(w19471, "", 1, {G16_103005, Value(up6_103013)}, 2)), p_103015, X_103016, V3_102995);
}
(void)({ Value t260137; t260137 = ({ const Value t260138 = R3_103007; if (t260138.none()) goto L260136; const Value t260139 = get(t260138, NM(645), SITE(171848)); if (t260139.none()) goto L260136; ({ const Value t260140[] = {floor9_103022, G16_103005, Value(up6_103013), Value(false), P14_102996, s2_103004}; call(t260139, t260138, t260140, uint32_t(6)); }); }); L260136: t260137; });
for (Walk t260141(({ const Value t260142 = get(a2_103009, NM(450), SITE(171849)); truthy(t260142) ? t260142 : Value(array()); })); t260141.next();) { Value f3_103048 = t260141.now();
(void)f19467(f3_103048, p_103015, X_103016, V3_102995);
}
for (Walk t260143(({ const Value t260144 = get(a2_103009, NM(553), SITE(171850)); truthy(t260144) ? t260144 : Value(array()); })); t260143.next();) { Value f3_103049 = t260143.now();
(void)f19467(f3_103049, p_103015, X_103016, V3_102995);
}
for (Walk t260145(({ const Value t260146 = get(a2_103009, NM(542), SITE(171851)); truthy(t260146) ? t260146 : Value(array()); })); t260145.next();) { Value f3_103050 = t260145.now();
(void)f19467(f3_103050, p_103015, X_103016, V3_102995);
}
for (Walk t260147(men_103024); t260147.next();) { Value m3_103051 = t260147.now();
if (truthy(({ const bool t260149 = !truthy(get(m3_103051, NM(108), SITE(171852))); !t260149 ? Value(t260149) : ({ const bool t260148 = less(get(m3_103051, NM(8), SITE(171853)), Value((-0.1)), 0); t260148 ? Value(t260148) : get(m3_103051, NM(1290), SITE(171854)); }); }))) {
(void)({ const Value t260150 = self; ({ const Value t260151[] = {x_102991, m3_103051, s2_103004}; invoke(t260150, NM(1485), SITE(171855), t260151, uint32_t(3)); }); });
}
}
if (truthy(get(a2_103009, NM(374), SITE(171856)))) {
for (Walk t260152(({ const Value t260153 = get(a2_103009, NM(1290), SITE(171857)); truthy(t260153) ? t260153 : Value(array()); })); t260152.next();) { Value f3_103052 = t260152.now();
(void)f19467(f3_103052, p_103015, X_103016, V3_102995);
}
} else {
for (Walk t260154(({ const Value t260155 = get(a2_103009, NM(1290), SITE(171858)); truthy(t260155) ? t260155 : Value(array()); })); t260154.next();) { Value f3_103053 = t260154.now();
(void)f19467(f3_103053, p_103015, X_103016, V3_102995);
}
}
if (!truthy(nocar_103025)) {
{
(void)({ const Value t260156 = get(self, NM(930), SITE(171859)); ({ const Value t260157[] = {x_102991, V3_102995, ({ Obj* t260158 = object(2); copyInto(t260158, car3_103012); t260158->put(NM(314), ({ Value t260160; t260160 = ({ const Value t260161 = get(a2_103009, NM(663), SITE(171860)); if (t260161.none()) goto L260159; get(t260161, NM(95), SITE(171861)); }); L260159: t260160; })); Value{t260158}; })}; invoke(t260156, NM(307), SITE(171862), t260157, uint32_t(3)); }); });
if (truthy(({ Value t260163; t260163 = ({ const Value t260164 = R3_103007; if (t260164.none()) goto L260162; get(t260164, NM(1701), SITE(171863)); }); L260162: t260163; }))) {
{
if ((up6_103013 > 0.02)) {
(void)f19467(Value(function(w19472, "", 1, {R3_103007, G16_103005, Value(up6_103013), a2_103009}, 2)), p_103015, X_103016, V3_102995);
}
}
} else {
if ((((up6_103013 > 0.02) && (!truthy(get(a2_103009, NM(645), SITE(171864))) || ((!marta_103008 && !truthy(({ Value t260166; t260166 = ({ const Value t260167 = R3_103007; if (t260167.none()) goto L260165; get(t260167, NM(645), SITE(171865)); }); L260165: t260166; }))) && !rudy_103006))) && equal(get(G16_103005, NM(56), SITE(171866)), TX(1226)))) {
(void)f19467(Value(function(w19473, "", 1, {G16_103005, Value(up6_103013)}, 2)), p_103015, X_103016, V3_102995);
} else {
if (((up6_103013 > 0.02) && (!truthy(get(a2_103009, NM(645), SITE(171867))) || ((!marta_103008 && !truthy(({ Value t260169; t260169 = ({ const Value t260170 = R3_103007; if (t260170.none()) goto L260168; get(t260170, NM(645), SITE(171868)); }); L260168: t260169; }))) && !rudy_103006)))) {
(void)f19467(Value(function(w19475, "", 1, {G16_103005, Value(up6_103013)}, 2)), p_103015, X_103016, V3_102995);
} else {
if (((rudy_103006 && (up6_103013 > 0.02)) && equal(get(G16_103005, NM(56), SITE(171869)), TX(1226)))) {
(void)f19467(Value(function(w19477, "", 1, {G16_103005, Value(up6_103013)}, 2)), p_103015, X_103016, V3_102995);
} else {
if ((rudy_103006 && (up6_103013 > 0.02))) {
(void)f19467(Value(function(w19479, "", 1, {G16_103005, Value(up6_103013)}, 2)), p_103015, X_103016, V3_102995);
}
}
}
}
}
if (truthy(({ const bool t260171 = marta_103008; !t260171 ? Value(t260171) : get(a2_103009, NM(645), SITE(171870)); }))) {
(void)f19467(Value(function(w19481, "", 1, {G16_103005, Value(up6_103013)}, 2)), p_103015, X_103016, V3_102995);
}
}
}
(void)({ Value t260173; t260173 = ({ const Value t260174 = R3_103007; if (t260174.none()) goto L260172; const Value t260175 = get(t260174, NM(645), SITE(171871)); if (t260175.none()) goto L260172; ({ const Value t260176[] = {floor9_103022, G16_103005, Value(up6_103013), Value(true), P14_102996, s2_103004}; call(t260175, t260174, t260176, uint32_t(6)); }); }); L260172: t260173; });
if (((!truthy(nocar_103025) && equal(get(G16_103005, NM(56), SITE(171872)), TX(1226))) && !(up6_103013 > 0.02))) {
(void)f19467(Value(function(w19482, "", 1, {G16_103005, car3_103012, self}, 2)), p_103015, X_103016, V3_102995);
}
if (truthy(({ const Value t260177 = get(s2_103004, NM(3985), SITE(171873)); !truthy(t260177) ? t260177 : Value(!busy3_103010); }))) {
(void)({ const Value t260178 = p_103015; ({ const Value t260179[] = {({ const Value t260180[] = {Value((num(get(get(self, NM(425), SITE(171874)), NM(128), SITE(171875))) - 0.3))}; call(X_103016, undefined, t260180, uint32_t(1)); }), Value(({ Value t260181 = get(V3_102995, NM(8), SITE(171876)); (num(t260181) - (num(add(get(G16_103005, NM(428), SITE(171877)), Value(up6_103013))) * num(k_102997))); })), Value(function(w19483, "", 1, {s2_103004, self}, 2))}; invoke(t260178, NM(53), SITE(171878), t260179, uint32_t(3)); }); });
}
if (truthy(get(a2_103009, NM(2214), SITE(171879)))) {
(void)({ const Value t260182 = self; ({ const Value t260183[] = {p_103015, V3_102995, G16_103005, Value(rudy_103006), R3_103007}; invoke(t260182, NM(2214), SITE(171880), t260183, uint32_t(5)); }); });
}
(void)f19466(TX(664), a2_103009, live3_103019, run9_102998, marta_103008, c2_103020);
if (truthy(({ Value t260185; t260185 = ({ const Value t260186 = get(a2_103009, NM(663), SITE(171881)); if (t260186.none()) goto L260184; get(t260186, NM(95), SITE(171882)); }); L260184: t260185; }))) {
{
Value f3_103070 = get(get(a2_103009, NM(663), SITE(171883)), NM(95), SITE(171884)); const Value t260189 = listOf(listed({({ const Value t260187[] = {get(get(a2_103009, NM(663), SITE(171885)), NM(7), SITE(171886))}; call(X_103016, undefined, t260187, uint32_t(1)); }), Value(({ Value t260188 = get(V3_102995, NM(8), SITE(171887)); (num(t260188) - (num(get(get(a2_103009, NM(663), SITE(171888)), NM(8), SITE(171889))) * num(k_102997))); }))})); Value wx_103071 = element(t260189, 0.0); Value wy_103072 = element(t260189, 1.0);
(void)({ const Value t260190 = glue({TX(113), Value((0.42 * num(f3_103070))), TX(21)}); set(x_102991, NM(25), t260190, SITE(171890)); t260190; });
(void)({ const Value t260191 = x_102991; ({ const Value t260192[] = {Value(0.0), Value(0.0), w_102992, h4_102993}; invoke(t260191, NM(44), SITE(171891), t260192, uint32_t(4)); }); });
(void)({ const Value t260193 = x_102991; invoke(t260193, NM(31), SITE(171892), nullptr, uint32_t(0)); });
(void)({ const Value t260194 = TX(296); set(x_102991, NM(220), t260194, SITE(171893)); t260194; });
(void)({ double t260195 = (2.9 * num(k_102997)); double t260196 = (2.1 * num(k_102997)); Value t260197 = listed({Value(120.0), Value(170.0), Value(255.0)}); f1760(x_102991, wx_103071, wy_103072, Value(t260195), Value(t260196), t260197, Value((0.42 * num(f3_103070)))); });
(void)({ Value t260198 = get(V3_102995, NM(8), SITE(171894)); double t260199 = (1.7 * num(k_102997)); double t260200 = (0.16 * num(k_102997)); Value t260201 = listed({Value(190.0), Value(216.0), Value(255.0)}); f1760(x_102991, wx_103071, t260198, Value(t260199), Value(t260200), t260201, Value((0.5 * num(f3_103070)))); });
(void)({ double t260202 = (0.5 * num(k_102997)); double t260203 = (0.5 * num(k_102997)); f1760(x_102991, wx_103071, wy_103072, Value(t260202), Value(t260203), listed({Value(220.0), Value(236.0), Value(255.0)}), f3_103070); });
(void)({ double t260204 = (0.13 * num(k_102997)); double t260205 = (0.13 * num(k_102997)); f1760(x_102991, wx_103071, wy_103072, Value(t260204), Value(t260205), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(1.0)); });
(void)({ const Value t260206 = x_102991; invoke(t260206, NM(38), SITE(171895), nullptr, uint32_t(0)); });
{ double n3_103073 = 0.0;
for (; (n3_103073 < 3.0); (n3_103073 = (n3_103073 + 1.0))) {
{
Value u_103074 = ({ Value t260208 = get(self, NM(122), SITE(171896)); f58(t260208, 0.7, n3_103073, Value(3.0), undefined); });
(void)({ Value t260210 = add(wx_103071, Value(((0.1 * std::sin(({ double t260209 = (num(u_103074) * 7.0); (t260209 + n3_103073); }))) * num(k_102997)))); double t260211 = (num(wy_103072) - ((num(u_103074) * 0.9) * num(k_102997))); double t260212 = ((0.08 + (0.2 * num(u_103074))) * num(k_102997)); double t260213 = ((0.08 + (0.2 * num(u_103074))) * num(k_102997)); Value t260214 = listed({Value(190.0), Value(206.0), Value(222.0)}); f1760(x_102991, t260210, Value(t260211), Value(t260212), Value(t260213), t260214, Value((0.16 * (1.0 - num(u_103074))))); });
}
} }
}
}
(void)({ Value t260216; t260216 = ({ const Value t260217 = a2_103009; const Value t260218 = get(t260217, NM(965), SITE(171897)); if (t260218.none()) goto L260215; ({ const Value t260219[] = {x_102991, V3_102995, X_103016}; call(t260218, t260217, t260219, uint32_t(3)); }); }); L260215: t260216; });
for (Walk t260220(({ const Value t260221 = get(a2_103009, NM(359), SITE(171898)); truthy(t260221) ? t260221 : Value(array()); })); t260220.next();) { Value f3_103075 = t260220.now();
(void)f19467(f3_103075, p_103015, X_103016, V3_102995);
}
for (Walk t260222(men_103024); t260222.next();) { Value m3_103076 = t260222.now();
if (((!truthy(get(m3_103076, NM(108), SITE(171899))) && !less(get(m3_103076, NM(8), SITE(171900)), Value((-0.1)), 0)) && !truthy(get(m3_103076, NM(1290), SITE(171901))))) {
(void)({ const Value t260223 = self; ({ const Value t260224[] = {x_102991, m3_103076, s2_103004}; invoke(t260223, NM(1485), SITE(171902), t260224, uint32_t(3)); }); });
}
}
if (!truthy(get(a2_103009, NM(1988), SITE(171903)))) {
(void)({ const Value t260225 = self; ({ const Value t260226[] = {c2_103020, TX(664)}; invoke(t260225, NM(3481), SITE(171904), t260226, uint32_t(2)); }); });
}
if (truthy(get(a2_103009, NM(260), SITE(171905)))) {
(void)({ const Value t260227 = self; ({ const Value t260228[] = {x_102991, V3_102995, get(a2_103009, NM(260), SITE(171906))}; invoke(t260227, NM(260), SITE(171907), t260228, uint32_t(3)); }); });
}
if (truthy(get(a2_103009, NM(2245), SITE(171908)))) {
{
const Value t260229 = listOf(get(a2_103009, NM(2245), SITE(171909))); Value q2_103077 = element(t260229, 0.0); Value b_103078 = element(t260229, 1.0); Value e_103079 = element(t260229, 2.0); Value f3_103080 = element(t260229, 3.0);
(void)({ const Value t260230 = TX(3779); set(x_102991, NM(158), t260230, SITE(171910)); t260230; });
(void)({ const double t260231 = Jmax(1.0, (0.012 * num(k_102997))); set(x_102991, NM(162), Value(t260231), SITE(171911)); t260231; });
(void)({ const Value t260232 = x_102991; invoke(t260232, NM(159), SITE(171912), nullptr, uint32_t(0)); });
(void)({ const Value t260233 = x_102991; ({ const Value t260234[] = {({ const Value t260235[] = {q2_103077}; call(X_103016, undefined, t260235, uint32_t(1)); }), Value(({ Value t260236 = get(V3_102995, NM(8), SITE(171913)); (num(t260236) - (num(b_103078) * num(k_102997))); }))}; invoke(t260233, NM(166), SITE(171914), t260234, uint32_t(2)); }); });
(void)({ const Value t260237 = x_102991; ({ const Value t260238[] = {({ const Value t260239[] = {Value((num(add(q2_103077, e_103079)) / 2.0))}; call(X_103016, undefined, t260239, uint32_t(1)); }), Value(({ double t260241 = ({ Value t260240 = get(V3_102995, NM(8), SITE(171915)); (num(t260240) - (Jmin(num(b_103078), num(f3_103080)) * num(k_102997))); }); (t260241 + (0.4 * num(k_102997))); })), ({ const Value t260242[] = {e_103079}; call(X_103016, undefined, t260242, uint32_t(1)); }), Value(({ Value t260243 = get(V3_102995, NM(8), SITE(171916)); (num(t260243) - (num(f3_103080) * num(k_102997))); }))}; invoke(t260237, NM(212), SITE(171917), t260238, uint32_t(4)); }); });
(void)({ const Value t260244 = x_102991; invoke(t260244, NM(163), SITE(171918), nullptr, uint32_t(0)); });
}
}
if (truthy(get(a2_103009, NM(108), SITE(171919)))) {
{ double n3_103081 = 0.0;
for (; (n3_103081 < 2.0); (n3_103081 = (n3_103081 + 1.0))) {
{
const Value t260247 = listOf(({ Value t260246 = get(self, NM(122), SITE(171920)); f59(t260246, Value(0.5), Value(n3_103081), Value(3.0)); })); Value f3_103082 = element(t260247, 0.0);
(void)({ const Value t260248 = p_103015; ({ const Value t260249[] = {({ const Value t260250[] = {({ Value t260251 = element(get(a2_103009, NM(108), SITE(171921)), 0.0); add(t260251, Value((num(f3_103082) * 0.2))); })}; call(X_103016, undefined, t260250, uint32_t(1)); }), Value(({ Value t260253 = get(V3_102995, NM(8), SITE(171922)); (num(t260253) - (num(({ Value t260252 = element(get(a2_103009, NM(108), SITE(171923)), 1.0); add(t260252, Value((num(f3_103082) * 0.4))); })) * num(k_102997))); })), Value(function(w19484, "", 1, {f3_103082}, 2))}; invoke(t260248, NM(53), SITE(171924), t260249, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t260254 = x_102991; invoke(t260254, NM(38), SITE(171925), nullptr, uint32_t(0)); });
if (truthy(plain11_103018)) { (void)call(plain11_103018, undefined, nullptr, uint32_t(0));
 }
if (truthy(run9_102998)) {
{
double e_103084 = num(({ const Value t260255 = global(NM(14), SITE(171926)); ({ Arr* t260256 = array(3); t260256->push(Value(({ Value t260257 = get(run9_102998, NM(853), SITE(171927)); (num(t260257) - num(get(run9_102998, NM(100), SITE(171928)))); }))); t260256->push(Value(({ Value t260258 = get(run9_102998, NM(504), SITE(171929)); (num(t260258) - num(get(run9_102998, NM(853), SITE(171930)))); }))); spread(t260256, ({ const Value t260260 = ({ const Value t260259 = get(run9_102998, NM(2190), SITE(171931)); truthy(t260259) ? t260259 : Value(array()); }); ({ const Value t260261[] = {Value(function(w19485, "", 1, {run9_102998}, 2))}; invoke(t260260, NM(16), SITE(171932), t260261, uint32_t(1)); }); })); const Value t260256r = invoke(t260255, NM(287), SITE(171933), t260256->a, uint32_t(t260256->n)); keep(t260256); t260256r; }); }));
if ((e_103084 < G.BLINK_5210)) {
{
(void)({ const Value t260263 = glue({TX(16746), Value((0.9 * (1.0 - num(({ const Value t260262[] = {Value((e_103084 / G.BLINK_5210))}; call(G.clamp42_5206, undefined, t260262, uint32_t(1)); }))))), TX(21)}); set(x_102991, NM(25), t260263, SITE(171934)); t260263; });
(void)({ const Value t260264 = x_102991; ({ const Value t260265[] = {Value(0.0), Value(0.0), w_102992, h4_102993}; invoke(t260264, NM(44), SITE(171935), t260265, uint32_t(4)); }); });
}
}
}
}
Value S37_103026 = get(self, NM(2038), SITE(171936));
if (truthy(({ const Value t260267 = ({ const Value t260266 = S37_103026; !truthy(t260266) ? t260266 : Value(less(get(S37_103026, NM(122), SITE(171937)), Value(0.0), 1)); }); !truthy(t260267) ? t260267 : get(self, NM(2368), SITE(171938)); }))) {
{
Value m3_103086 = ({ const Value t260270 = ({ const Value t260268 = men_103024; ({ const Value t260269[] = {Value(function(w19486, "", 1, {S37_103026}, 2))}; invoke(t260268, NM(355), SITE(171939), t260269, uint32_t(1)); }); }); truthy(t260270) ? t260270 : made(SHAPE(79), {(equal(get(S37_103026, NM(909), SITE(171942)), TX(2884)) ? get(P14_102996, NM(447), SITE(171940)) : get(P14_102996, NM(447), SITE(171941))), Value(0.0)}); }); Value top2_103087 = (less(get(m3_103086, NM(8), SITE(171948)), Value((-0.1)), 0) ? add(Value(1.95), get(m3_103086, NM(8), SITE(171943))) : Value((truthy(({ const Value t260275 = ({ const Value t260273 = get(m3_103086, NM(113), SITE(171944)); !truthy(t260273) ? t260273 : ({ const Value t260271 = listed({TX(4497), TX(180), TX(3934), TX(2139), TX(2672), TX(789), TX(1115)}); ({ const Value t260272[] = {get(m3_103086, NM(113), SITE(171945))}; invoke(t260271, NM(277), SITE(171946), t260272, uint32_t(1)); }); }); }); !truthy(t260275) ? t260275 : Value(({ Value t260274 = get(m3_103086, NM(111), SITE(171947)); equal(t260274, ({ 0.0; undefined; })); })); })) ? 1.45 : 1.98)));
(void)({ const Value t260290 = ({ Value t260286 = get(S37_103026, NM(37), SITE(171949)); double t260287 = (truthy(april_103017) ? ((num(w_102992) - (num(({ const Value t260276[] = {get(m3_103086, NM(7), SITE(171950))}; call(X_103016, undefined, t260276, uint32_t(1)); })) * num(z_103001))) - ox_103002) : ((num(({ const Value t260277[] = {get(m3_103086, NM(7), SITE(171951))}; call(X_103016, undefined, t260277, uint32_t(1)); })) * num(z_103001)) + ox_103002)); double t260288 = ((({ Value t260278 = get(V3_102995, NM(8), SITE(171952)); (num(t260278) - (num(top2_103087) * num(k_102997))); }) * num(z_103001)) + oy_103003); double t260289 = ({ Value t260282 = ({ const Value t260279[] = {Value((num(get(S37_103026, NM(122), SITE(171953))) * 6.0))}; call(G.clamp42_5206, undefined, t260279, uint32_t(1)); }); (num(t260282) * num(({ const Value t260280[] = {Value((({ Value t260281 = get(S37_103026, NM(77), SITE(171954)); (num(t260281) - num(get(S37_103026, NM(122), SITE(171955)))); }) * 5.0))}; call(G.clamp42_5206, undefined, t260280, uint32_t(1)); }))); }); f4793(x_102991, t260286, Value(t260287), t260288, w_102992, t260289, ({ const Value t260284 = S37_103026; Value t260283 = get(t260284, NM(299), SITE(171956)); if (!truthy(t260283)) { t260283 = ({ const Value t260285[] = {x_102991, get(S37_103026, NM(37), SITE(171958))}; call(G.wideOf_5216, undefined, t260285, uint32_t(2)); }); set(t260284, NM(299), t260283, SITE(171957)); } t260283; })); }); set(self, NM(82), t260290, SITE(171959)); t260290; });
}
}
return undefined;
}
// function 163878
Value w19501(const Call& c) { Globals& G = *now_; (void)c;     Value p3_103161 = c[0]; 
return ({ const Value t260520[] = {p3_103161, TX(16751)}; call(G.brick_1554, undefined, t260520, uint32_t(2)); });
}
// function 163883
Value w19502(const Call& c) { (void)c;   const Value t_103150 = c.fn->held_()[0];  Value p2_103165 = c[0]; 
(void)({ const Value t260521 = p2_103165; ({ const Value t260522[] = {Value((-0.3)), Value(0.0), Value(0.34), Value(0.075), TX(16752), Value(0.0)}; invoke(t260521, NM(216), SITE(172220), t260522, uint32_t(6)); }); });
(void)({ const Value t260523 = p2_103165; ({ const Value t260524[] = {Value(0.22), Value(0.02), Value(0.3), listed({Value(255.0), Value(224.0), Value(140.0)}), Value(0.5)}; invoke(t260523, NM(314), SITE(172221), t260524, uint32_t(5)); }); });
(void)({ const Value t260525 = p2_103165; ({ const Value t260526[] = {TX(16753), TX(16754)}; invoke(t260525, NM(217), SITE(172222), t260526, uint32_t(2)); }); });
(void)({ const Value t260527 = p2_103165; ({ const Value t260528[] = {Value(0.115), Value((-0.01)), Value(0.014), Value(0.011), TX(16755), Value(0.0)}; invoke(t260527, NM(216), SITE(172223), t260528, uint32_t(6)); }); });
(void)({ const Value t260529 = p2_103165; ({ const Value t260530[] = {Value(0.055), Value(0.055), Value(0.018), TX(3774)}; invoke(t260529, NM(112), SITE(172224), t260530, uint32_t(4)); }); });
double f3_103166 = (std::sin((num(t_103150) * 13.0)) * 0.02);
(void)({ const Value t260531 = p2_103165; ({ const Value t260532[] = {listed({listed({Value(0.05), Value((-0.03))}), listed({Value(0.11), Value(((-0.045) + f3_103166))})}), TX(16755), Value(0.02)}; invoke(t260531, NM(183), SITE(172225), t260532, uint32_t(3)); }); });
return undefined;
}
// function 163951
Value w19522(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_103190 = c[0]; 
(void)({ const Value t260612 = e_103190; invoke(t260612, NM(3570), SITE(172278), nullptr, uint32_t(0)); });
if (truthy(get(e_103190, NM(1085), SITE(172279)))) {
{
Value r_103191 = ({ const Value t260613 = get(self, NM(128), SITE(172280)); invoke(t260613, NM(11), SITE(172281), nullptr, uint32_t(0)); });
(void)({ const Value t260614 = get(self, NM(360), SITE(172282)); ({ const Value t260615[] = {Value(({ Value t260616 = get(e_103190, NM(2353), SITE(172283)); (num(t260616) - num(get(r_103191, NM(12), SITE(172284)))); })), Value(({ Value t260617 = get(e_103190, NM(2354), SITE(172285)); (num(t260617) - num(get(r_103191, NM(13), SITE(172286)))); }))}; invoke(t260614, NM(3991), SITE(172287), t260615, uint32_t(2)); }); });
}
} else {
(void)({ const Value t260618 = get(self, NM(360), SITE(172288)); invoke(t260618, NM(494), SITE(172289), nullptr, uint32_t(0)); });
}
(void)({ const bool t260619 = true; set(self, NM(1273), Value(t260619), SITE(172290)); t260619; });
(void)({ const Value t260620 = self; invoke(t260620, NM(1953), SITE(172291), nullptr, uint32_t(0)); });
return undefined;
}
// function 164011
Value w19538(const Call& c) { (void)c;   const Value id_103216 = c.fn->held_()[0];  Value c3_103226 = c[0]; 
return Value(({ Value t260749 = get(c3_103226, NM(49), SITE(172430)); equal(t260749, Value(num(id_103216))); }));
}
// function 164584
Value w19623(const Call& c) { Globals& G = *now_; (void)c;   const Value u_103446 = c.fn->held_()[0]; const Value d_103445 = c.fn->held_()[1];  Value p2_103447 = c[0]; 
(void)({ const Value t261192 = p2_103447; ({ const Value t261193[] = {Value((-2.9)), Value((-0.5)), Value(2.55), Value(0.36), TX(4273), G.INK15_5252, Value(0.1)}; invoke(t261192, NM(126), SITE(172798), t261193, uint32_t(7)); }); });

(void)({ const Value t261194 = p2_103447; ({ const Value t261195[] = {Value((-0.45)), Value((-0.3)), Value(0.52), Value(0.42), TX(4142), G.INK15_5252, Value(0.1)}; invoke(t261194, NM(126), SITE(172799), t261195, uint32_t(7)); }); });
(void)f19624((-0.05), 0.07, 0.56, 0.115, p2_103447);
(void)f19624((-0.03), (-0.04), 0.64, 0.12, p2_103447);
(void)f19624((-0.04), (-0.155), 0.58, 0.115, p2_103447);
(void)f19624((-0.07), (-0.255), 0.44, 0.1, p2_103447);
(void)({ const Value t261196 = p2_103447; ({ const Value t261197[] = {Value((-0.3)), Value(0.06), Value(function(w19626, "", 1, {}, 2)), Value(0.62)}; invoke(t261196, NM(431), SITE(172800), t261197, uint32_t(4)); }); });
for (Walk t261198(listed({listed({Value((-0.3)), Value((-0.1)), Value(0.1)}), listed({Value(0.1), Value((-0.03)), Value(0.05)}), listed({Value(0.36), Value(0.07), Value(0.06)}), listed({Value((-0.1)), Value(0.02), Value(0.07)})})); t261198.next();) { const Value t261199 = listOf(t261198.now()); Value a2_103456 = element(t261199, 0.0); Value b_103457 = element(t261199, 1.0); Value w_103458 = element(t261199, 2.0);
(void)({ const Value t261200 = p2_103447; ({ const Value t261201[] = {listed({listed({a2_103456, b_103457}), listed({add(a2_103456, w_103458), add(b_103457, Value(0.012))})}), TX(16829), Value(0.02)}; invoke(t261200, NM(183), SITE(172801), t261201, uint32_t(3)); }); });
}
for (Walk t261202(listed({listed({Value(0.45), Value(0.07)}), listed({Value(0.56), Value((-0.04))}), listed({Value(0.48), Value((-0.155))}), listed({Value(0.32), Value((-0.255))})})); t261202.next();) { const Value t261203 = listOf(t261202.now()); Value a2_103459 = element(t261203, 0.0); Value b_103460 = element(t261203, 1.0);
(void)({ const Value t261204 = p2_103447; ({ const Value t261205[] = {a2_103459, Value((num(b_103460) - 0.035)), Value(0.05), Value(0.07), TX(16830), Value(0.0), Value(0.02)}; invoke(t261204, NM(126), SITE(172802), t261205, uint32_t(7)); }); });
}
Value X_103449 = ({ const Value t261206[] = {Value(0.85), Value(0.19), u_103446}; call(G.mix31_5250, undefined, t261206, uint32_t(3)); });
(void)({ const Value t261207 = p2_103447; ({ const Value t261208[] = {X_103449, Value((-0.112)), Value(0.075), Value(0.144), TX(16814), G.INK15_5252, Value(0.02)}; invoke(t261207, NM(126), SITE(172803), t261208, uint32_t(7)); }); });
(void)({ const Value t261209 = p2_103447; ({ const Value t261210[] = {Value((num(X_103449) - 0.012)), Value((-0.085)), Value(0.1), Value(0.09), TX(4443), G.INK15_5252, Value(0.012)}; invoke(t261209, NM(126), SITE(172804), t261210, uint32_t(7)); }); });
(void)({ const Value t261211 = p2_103447; ({ const Value t261212[] = {get(d_103445, NM(757), SITE(172805)), add(X_103449, Value(0.037)), Value((-0.06)), Value(0.05), TX(16831), TX(11), Value(600.0)}; invoke(t261211, NM(122), SITE(172806), t261212, uint32_t(7)); }); });
if (less(u_103446, Value(0.97), 1)) {
{ double n3_103461 = 0.0;
for (; (n3_103461 < 4.0); (n3_103461 = (n3_103461 + 1.0))) {
(void)({ const Value t261214 = p2_103447; ({ const Value t261215[] = {listed({listed({({ Value t261216 = add(X_103449, Value(0.04)); add(t261216, Value((0.1 * std::cos(((n3_103461 * 1.57) + 0.8))))); }), Value(((-0.04) + (0.1 * std::sin(((n3_103461 * 1.57) + 0.8)))))}), listed({({ Value t261217 = add(X_103449, Value(0.04)); add(t261217, Value((0.16 * std::cos(((n3_103461 * 1.57) + 0.8))))); }), Value(((-0.04) + (0.16 * std::sin(((n3_103461 * 1.57) + 0.8)))))})}), TX(16832), Value(0.012)}; invoke(t261214, NM(183), SITE(172807), t261215, uint32_t(3)); }); });
} }
}
return undefined;
}
// engine 164780
Value w19663(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value q2_103529 = c.fn->held_()[0];  Value on13_103530 = c[0]; 
(void)({ const Value t261490 = ({ const Value t261489 = get(self, NM(2135), SITE(173048)); truthy(t261489) ? t261489 : on13_103530; }); set(self, NM(2135), t261490, SITE(173049)); t261490; });
(void)({ Value t261492; t261492 = ({ const Value t261493 = get(self, NM(3524), SITE(173050)); const Value t261494 = get(t261493, NM(1968), SITE(173051)); if (t261494.none()) goto L261491; ({ const Value t261495[] = {(truthy(on13_103530) ? ({ const Value t261501 = ({ const Value t261500 = ({ Value t261497; t261497 = ({ const Value t261498 = q2_103529; const Value t261499 = get(t261498, NM(2281), SITE(173052)); if (t261499.none()) goto L261496; call(t261499, t261498, nullptr, uint32_t(0)); }); L261496: t261497; }); truthy(t261500) ? t261500 : get(get(self, NM(181), SITE(173053)), NM(2281), SITE(173054)); }); truthy(t261501) ? t261501 : null; }) : null)}; call(t261494, t261493, t261495, uint32_t(1)); }); }); L261491: t261492; });
return undefined;
}
// over 165194
Value w19716(const Call& c) { Globals& G = *now_; (void)c;     Value p_103780 = c[0]; Value c2_103781 = c[1]; 
Value L3_103782 = ({ const Value t262017 = G.barn_5316; ({ const Value t262018[] = {c2_103781}; invoke(t262017, NM(271), SITE(173308), t262018, uint32_t(1)); }); }); const Value t262019 = c2_103781; needObject(t262019); Value t_103783 = get(t262019, NM(122), SITE(173309)); Value T4_103784 = get(t262019, NM(830), SITE(173310));
(void)({ const Value t262020 = p_103780; ({ const Value t262021[] = {listed({listed({Value(0.7), Value(G.DH_5310)}), listed({Value(0.7), Value(2.62)})}), TX(6393), Value(0.02)}; invoke(t262020, NM(255), SITE(173311), t262021, uint32_t(3)); }); });
(void)({ const Value t262022 = p_103780; ({ const Value t262023[] = {TX(16932), TX(16933)}; invoke(t262022, NM(217), SITE(173312), t262023, uint32_t(2)); }); });
(void)({ const Value t262024 = p_103780; ({ const Value t262025[] = {Value(0.7), Value(2.49), Value(0.055), (less(L3_103782, Value(0.5), 1) ? TX(16934) : TX(16935)), Value(0.0)}; invoke(t262024, NM(112), SITE(173313), t262025, uint32_t(5)); }); });
if (less(L3_103782, Value(0.02), 1)) {
{
(void)({ const Value t262026 = p_103780; ({ const Value t262027[] = {Value(0.7), Value(2.47), Value(0.8), G.WARM24_5288, Value((0.6 * num(L3_103782)))}; invoke(t262026, NM(314), SITE(173314), t262027, uint32_t(5)); }); });
(void)({ const Value t262028 = p_103780; ({ const Value t262029[] = {Value(0.7), Value(1.9), Value(2.5), G.WARM24_5288, Value((0.12 * num(L3_103782)))}; invoke(t262028, NM(314), SITE(173315), t262029, uint32_t(5)); }); });
}
}
if (truthy(get(c2_103781, NM(101), SITE(173316)))) {
{
(void)({ const Value t262030 = p_103780; ({ const Value t262031[] = {Value(3.26), Value(0.67), Value(0.55), G.COOL6_5289, Value(0.75)}; invoke(t262030, NM(314), SITE(173317), t262031, uint32_t(5)); }); });
(void)({ const Value t262032 = p_103780; ({ const Value t262033[] = {Value(3.9), Value(0.6), Value(1.2), G.COOL6_5289, Value(0.22), Value(0.5)}; invoke(t262032, NM(314), SITE(173318), t262033, uint32_t(6)); }); });
(void)({ const Value t262034 = p_103780; ({ const Value t262035[] = {Value((-0.66)), Value(0.82), Value(0.3), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.5)}; invoke(t262034, NM(314), SITE(173319), t262035, uint32_t(5)); }); });
}
}
double dust2_103786 = ((num(t_103783) - G.PULL_5304) - 0.2);
if (((dust2_103786 > 0.0) && (dust2_103786 < 4.0))) {
{ double n3_103793 = 0.0;
for (; (n3_103793 < 16.0); (n3_103793 = (n3_103793 + 1.0))) {
{
double b_103794 = (n3_103793 * 0.07); double a2_103795 = (dust2_103786 - b_103794); double l_103796 = (1.6 + (num(({ const Value t262037[] = {Value(5.0), Value(n3_103793)}; call(G.hash_224, undefined, t262037, uint32_t(2)); })) * 1.2));
if (((a2_103795 <= 0.0) || (a2_103795 > l_103796))) {
continue;
}
double q2_103797 = (a2_103795 / l_103796); double X_103798 = ((2.9 - (n3_103793 * 0.24)) - (a2_103795 * 0.22)); double Y_103799 = ((1.25 - (0.4 * num(({ const Value t262038[] = {Value(6.0), Value(n3_103793)}; call(G.hash_224, undefined, t262038, uint32_t(2)); })))) + (0.22 * a2_103795));
(void)({ const Value t262039[] = {p_103780, Value(X_103798), Value(Y_103799), Value((0.12 + (0.3 * std::sqrt(q2_103797)))), listed({Value(206.0), Value(190.0), Value(156.0)}), Value(((0.26 * (1.0 - q2_103797)) * Jmin(1.0, (a2_103795 * 6.0)))), Value(n3_103793)}; call(G.smoke4_5293, undefined, t262039, uint32_t(7)); });
}
} }
}
Value ex_103787 = ({ const Value t262041 = element(get(({ Value t262040 = G.ART_1313; element(t262040, get(get(get(c2_103781, NM(217), SITE(173320)), NM(2022), SITE(173321)), NM(110), SITE(173322))); }), NM(1049), SITE(173323)), 0.0); truthy(t262041) ? t262041 : made(SHAPE(79), {Value((-0.62)), Value(0.25)}); });
(void)({ const Value t262042 = G.TRY2_5306; ({ const Value t262043[] = {Value(function(w19720, "", 2, {t_103783, ex_103787, p_103780}, 2))}; invoke(t262042, NM(21), SITE(173324), t262043, uint32_t(1)); }); });
Value r_103789 = get(c2_103781, NM(3997), SITE(173325));
if (!looseEqual(r_103789, null)) {
{
{ double n3_103817 = 0.0;
for (; (n3_103817 < 26.0); (n3_103817 = (n3_103817 + 1.0))) {
(void)({ Value t262046 = add(r_103789, Value((n3_103817 * 0.028))); double t262047 = (n3_103817 + 40.0); Value t262048 = (truthy(Jmod(n3_103817, 3.0)) ? listed({Value(70.0), Value(64.0), Value(58.0)}) : listed({Value(44.0), Value(41.0), Value(39.0)})); f19718(t262046, t262047, 1.25, t262048, 0.8, add(Value(3.6), ({ const Value t262045[] = {Value(3.0), Value(n3_103817)}; call(G.hash_224, undefined, t262045, uint32_t(2)); })), t_103783, ex_103787, p_103780); });
} }
{ double n3_103818 = 0.0;
for (; (n3_103818 < 30.0); (n3_103818 = (n3_103818 + 1.0))) {
(void)({ Value t262052 = ({ Value t262050 = add(r_103789, Value(0.35)); add(t262050, Value((n3_103818 * 0.085))); }); double t262053 = (n3_103818 + 80.0); Value t262054 = listed({Value(168.0), Value(162.0), Value(150.0)}); f19718(t262052, t262053, 1.5, t262054, 0.5, Value((4.2 + (1.4 * num(({ const Value t262051[] = {Value(4.0), Value(n3_103818)}; call(G.hash_224, undefined, t262051, uint32_t(2)); }))))), t_103783, ex_103787, p_103780); });
} }
}
}
if (truthy(({ const Value t262056 = get(c2_103781, NM(336), SITE(173326)); !truthy(t262056) ? t262056 : Value(less(({ const Value t262055 = get(c2_103781, NM(2135), SITE(173327)); truthy(t262055) ? t262055 : Value(0.0); }), Value(2.0), 1)); }))) {
{ double n3_103819 = 0.0;
for (; (n3_103819 < 9.0); (n3_103819 = (n3_103819 + 1.0))) {
{
const Value t262058 = listOf(f59(T4_103784, Value(0.42), Value(n3_103819), Value(3.0))); Value q2_103820 = element(t262058, 0.0); Value f3_103821 = element(t262058, 1.0); double X_103822 = ({ double t262059 = (num(get(ex_103787, NM(7), SITE(173328))) - 0.05); (t262059 - (1.1 * Jpow(num(q2_103820), 0.7))); }); Value Y_103823 = ({ Value t262062 = ({ Value t262060 = get(ex_103787, NM(8), SITE(173329)); add(t262060, Value((0.35 * num(q2_103820)))); }); add(t262062, Value((0.06 * (num(({ const Value t262061[] = {Value(1.0)}; call(f3_103821, undefined, t262061, uint32_t(1)); })) - 0.5)))); }); double g_103824 = f19717(X_103822, Y_103823);
(void)({ const Value t262063[] = {p_103780, Value(X_103822), Y_103823, Value((0.04 + (0.2 * num(q2_103820)))), ({ const Value t262064 = listed({Value(150.0), Value(146.0), Value(138.0)}); ({ const Value t262065[] = {Value(function(w19721, "", 1, {Value(g_103824)}, 2))}; invoke(t262064, NM(16), SITE(173330), t262065, uint32_t(1)); }); }), Value(({ double t262068 = ({ double t262067 = (0.2 * (1.0 - num(q2_103820))); (t262067 * Jmin(1.0, ((num(({ const Value t262066 = get(c2_103781, NM(2135), SITE(173331)); truthy(t262066) ? t262066 : Value(0.0); })) - 2.0) / 2.0))); }); (t262068 * Jmin(1.0, (num(q2_103820) * 8.0))); })), Value(n3_103819)}; call(G.smoke4_5293, undefined, t262063, uint32_t(7)); });
}
} }
}
double say5_103790 = ((num(t_103783) - G.START4_5307) - 3.2);
if (((say5_103790 > 0.0) && (say5_103790 < 4.4))) {
(void)({ const Value t262069[] = {p_103780, Value(1.36), Value(1.62), Value(function(w19722, "", 1, {Value(say5_103790), c2_103781}, 2))}; call(G.px2_5290, undefined, t262069, uint32_t(4)); });
}
return undefined;
}
// goal 165920
Value w19811(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t263083 = self; needObject(t263083); Value w_104114 = get(t263083, NM(4), SITE(174129)); Value L3_104115 = get(t263083, NM(171), SITE(174130)); Value low9_104116 = get(t263083, NM(450), SITE(174131)); Value on13_104117 = get(t263083, NM(101), SITE(174132)); Value t_104118 = get(self, NM(122), SITE(174133)); Value P14_104120 = get(L3_104115, NM(2679), SITE(174134)); Value rest5_104121 = made(SHAPE(2705), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)});
if (!truthy(on13_104117)) {
return rest5_104121;
}
if (truthy(low9_104116)) {
return ({ Obj* t263084 = object(2); copyInto(t263084, rest5_104121); t263084->put(NM(853), Value(1.0)); Value{t263084}; });
}
if ((equal(on13_104117, TX(3013)) && less(t_104118, Value((G.RING2_5348 - 1.1)), 1))) {
{
if (less(t_104118, Value((num(get(G.END_5345, NM(1959), SITE(174135))) - 1.1)), 1)) {
return rest5_104121;
}
Value c2_104127 = get(L3_104115, NM(1120), SITE(174136)); double s2_104128 = ({ double t263085 = (num(w_104114) * 0.6); (t263085 / num(get(c2_104127, NM(4), SITE(174137)))); });
Value g_104129 = ({ Value t263088 = ({ Value t263086 = get(c2_104127, NM(7), SITE(174138)); add(t263086, Value((num(get(c2_104127, NM(4), SITE(174139))) / 2.0))); }); Value t263089 = ({ Value t263087 = get(c2_104127, NM(8), SITE(174140)); add(t263087, Value((num(get(c2_104127, NM(4), SITE(174141))) * 0.71))); }); double t263090 = (num(w_104114) / 2.0); f19812(Value(s2_104128), t263088, t263089, t263090, (num(get(L3_104115, NM(830), SITE(174142))) * 0.53)); });
return ({ Obj* t263091 = object(3); copyInto(t263091, g_104129); t263091->put(NM(7), Value(({ Value t263092 = get(g_104129, NM(7), SITE(174143)); Jmax(num(t263092), (num(w_104114) - (num(w_104114) * s2_104128))); }))); t263091->put(NM(853), Value(1.0)); Value{t263091}; });
}
}
return ({ Obj* t263093 = object(2); copyInto(t263093, ({ Value t263096 = get(L3_104115, NM(2), SITE(174144)); Value t263097 = ({ Value t263094 = get(P14_104120, NM(7), SITE(174145)); add(t263094, Value((num(get(P14_104120, NM(4), SITE(174146))) / 2.0))); }); Value t263098 = ({ Value t263095 = get(P14_104120, NM(8), SITE(174147)); add(t263095, get(P14_104120, NM(182), SITE(174148))); }); double t263099 = (num(w_104114) / 2.0); f19812(t263096, t263097, t263098, t263099, (num(get(L3_104115, NM(830), SITE(174149))) - 16.0)); })); t263093->put(NM(853), Value(1.0)); Value{t263093}; });
}
// box10 165980
Value f19819(Value a2_104172, Value b_104173, Value c3_104174, Value d_104175, Value col_104176, Value x_104154) { Globals& G = *now_; 
(void)({ const Value t263238 = col_104176; set(x_104154, NM(25), t263238, SITE(174296)); t263238; });
(void)({ const Value t263239 = x_104154; ({ const Value t263240[] = {a2_104172, b_104173, c3_104174, d_104175}; invoke(t263239, NM(44), SITE(174297), t263240, uint32_t(4)); }); });
(void)({ const Value t263241 = G.INK17_5335; set(x_104154, NM(158), t263241, SITE(174298)); t263241; });
(void)({ const double t263242 = 1.0; set(x_104154, NM(162), Value(t263242), SITE(174299)); t263242; });
(void)({ const Value t263243 = x_104154; ({ const Value t263244[] = {a2_104172, b_104173, c3_104174, d_104175}; invoke(t263243, NM(361), SITE(174300), t263244, uint32_t(4)); }); });
return undefined;
}
// function 166476
Value w19882(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value u_104499 = c.fn->held_()[0];  Value p2_104538 = c[0]; 
(void)({ const Value t264048 = ({ const Value t264047[] = {p2_104538, G.NAME_5354, u_104499, TX(17155), Value(0.0026)}; call(G.inked_5352, undefined, t264047, uint32_t(5)); }); set(self, NM(239), t264048, SITE(174909)); t264048; });
return undefined;
}
// function 166525
Value w19890(const Call& c) { (void)c;     Value k_104553 = c[0]; 
return listed({k_104553, listed({TX(17158), TX(3704)})});
}
// bill 166920
Value w19943(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104718 = c[0]; Value n3_104719 = c[1]; 
Value c2_104720 = ({ Value t264561 = listed({listed({TX(17123), TX(17124)}), listed({TX(17217), TX(17218)}), listed({TX(17219), TX(17220)})}); element(t264561, Jmod(num(n3_104719), 3.0)); });
(void)({ const Value t264562 = p_104718; ({ const Value t264563[] = {Value((-0.033)), Value((-0.156)), Value(0.066), Value(0.156), ({ const Value t264564 = p_104718; ({ const Value t264565[] = {Value((-0.033)), Value(0.0), Value(0.033), Value(0.0), listed({Value(0.0), element(c2_104720, 1.0)}), listed({Value(0.5), element(c2_104720, 0.0)}), listed({Value(1.0), element(c2_104720, 1.0)})}; invoke(t264564, NM(236), SITE(175311), t264565, uint32_t(7)); }); }), TX(17221), Value(0.001), Value(0.0014)}; invoke(t264562, NM(126), SITE(175312), t264563, uint32_t(8)); }); });
(void)({ const Value t264566 = p_104718; ({ const Value t264567[] = {Value((-0.027)), Value((-0.15)), Value(0.054), Value(0.144), Value(0.0), TX(17222), Value(0.002), Value(0.0012)}; invoke(t264566, NM(126), SITE(175313), t264567, uint32_t(8)); }); });
(void)({ const Value t264568 = p_104718; ({ const Value t264569[] = {TX(5154), Value(0.0), Value((-0.026)), Value(0.02), TX(17129)}; invoke(t264568, NM(122), SITE(175314), t264569, uint32_t(5)); }); });
(void)({ const Value t264570 = p_104718; ({ const Value t264571[] = {Value(0.0), Value((-0.074)), Value(0.017), TX(17126), TX(17125), Value(0.001)}; invoke(t264570, NM(112), SITE(175315), t264571, uint32_t(6)); }); });
return undefined;
}
// function 167151
Value w19972(const Call& c) { (void)c;   const Value z_104821 = c.fn->held_()[0];  Value o2_104829 = c[0]; 
return ({ Value t264878 = ({ Value t264877 = element(z_104821, o2_104829); add(t264877, element(z_104821, add(o2_104829, Value(1.0)))); }); add(t264878, element(z_104821, add(o2_104829, Value(2.0)))); });
}
// function 167199
Value w19977(const Call& c) { Globals& G = *now_; (void)c;   const Value e_104869 = c.fn->held_()[0];  const Value t265031 = listOf(c[0]); Value q2_104874 = element(t265031, 0.0); Value r_104875 = element(t265031, 1.0); 
return Value(Jround(num(({ const Value t265032[] = {q2_104874, r_104875, e_104869}; call(G.mix37_5388, undefined, t265032, uint32_t(3)); }))));
}
// function 167543
Value w20028(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105129 = c.fn->held_()[0];  Value p2_105141 = c[0]; 
return ({ const Value t265509 = p2_105141; ({ const Value t265510[] = {get(q2_105129, NM(110), SITE(175850)), Value(((-num(({ const Value t265511[] = {q2_105129}; call(G.mid4_5421, undefined, t265511, uint32_t(1)); }))) * 1.05)), Value((-0.04)), Value(1.06), made(SHAPE(829), {Value(0.0), Value(1.0)})}; invoke(t265509, NM(930), SITE(175851), t265510, uint32_t(5)); }); });
}
// pjob 167945
Value w20089(const Call& c) { (void)c;     Value q2_105304 = c[0]; 
return made(SHAPE(2747), {Value(1.5), Value(0.0), Value(5.6), listed({Value(236.0), Value(222.0), Value(196.0)}), listed({listed({Value(0.4), Value(1.75), Value(0.3), Value(0.0)}), listed({Value(1.0), Value(0.98), Value(0.2), Value(0.0)}), listed({Value(1.15), Value(0.98), Value(0.2), Value(0.0)}), listed({Value(2.1), Value(0.9), Value(0.22), Value(0.0)}), listed({Value(2.6), Value(0.92), Value(0.24), Value(0.0)}), listed({Value(2.75), Value(0.9), Value(0.215), Value(0.0)}), listed({Value(2.95), Value(0.92), Value(0.24), Value(0.0)}), listed({Value(3.1), Value(0.9), Value(0.215), Value(0.0)}), listed({Value(4.2), Value(1.8), Value(0.3), Value(0.0)})}), TX(17371), listed({listed({Value(1.2), TX(693), Value(1.0), Value(0.6)}), listed({Value(2.75), TX(4408), Value((-5.0)), Value(0.6)}), listed({Value(3.1), TX(4408), Value((-5.0)), Value(0.6)})}), Value(function(w20090, "back", 1, {}, 2)), Value(function(w20093, "live", 2, {q2_105304}, 2))});
}
// function 168299
Value w20147(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105445 = c[0]; 
(void)({ const Value t266375 = p2_105445; ({ const Value t266376[] = {Value((-0.2)), Value(0.0), Value(0.42), Value(0.36), TX(17381), G.INK20_5408, Value(0.01)}; invoke(t266375, NM(126), SITE(176196), t266376, uint32_t(7)); }); });
(void)({ const Value t266377 = p2_105445; ({ const Value t266378[] = {Value((-0.17)), Value(0.1), Value(0.36), Value(0.04), TX(4111), Value(0.0)}; invoke(t266377, NM(126), SITE(176197), t266378, uint32_t(6)); }); });
return undefined;
}
// function 168559
Value w20188(const Call& c) { (void)c;   const Value draw4_105542 = c.fn->held_()[0];  Value p3_105565 = c[0]; 
return ({ const Value t266762[] = {p3_105565}; call(draw4_105542, undefined, t266762, uint32_t(1)); });
}
// function 169499
Value w20318(const Call& c) { (void)c;     Value p_105999 = c[0]; Value w_106000 = c[1]; Value h4_106001 = c[2]; Value q2_106002 = c[3]; 
(void)({ const Value t267740 = p_105999; ({ const Value t267741[] = {Value((-0.1)), Value((-0.2)), add(w_106000, Value(0.2)), add(h4_106001, Value(0.3)), ({ const Value t267742 = p_105999; ({ const Value t267743[] = {Value(0.0), Value(0.0), w_106000, h4_106001, listed({Value(0.0), TX(17649)}), listed({Value(0.5), TX(17586)}), listed({Value(1.0), TX(17650)})}; invoke(t267742, NM(236), SITE(176880), t267743, uint32_t(7)); }); }), Value(0.0)}; invoke(t267740, NM(126), SITE(176881), t267741, uint32_t(6)); }); });
(void)({ const Value t267744 = p_105999; ({ const Value t267745[] = {Value((-0.1)), Value((num(h4_106001) * 0.86)), add(w_106000, Value(0.2)), Value(0.006), TX(3768), Value(0.0)}; invoke(t267744, NM(126), SITE(176882), t267745, uint32_t(6)); }); });
Value post2_106003 = ({ const Value t267746 = q2_106002; ({ const Value t267747[] = {TX(639), TX(1333)}; invoke(t267746, NM(4014), SITE(176883), t267747, uint32_t(2)); }); }); Value f3_106004 = ({ const Value t267751 = ({ Value t267749; t267749 = ({ const Value t267750 = get(q2_106002, NM(302), SITE(176884)); if (t267750.none()) goto L267748; get(t267750, NM(181), SITE(176885)); }); L267748: t267749; }); truthy(t267751) ? t267751 : Value(object()); }); Value d_106005 = ({ const Value t267755 = ({ Value t267753; t267753 = ({ const Value t267754 = get(q2_106002, NM(302), SITE(176886)); if (t267754.none()) goto L267752; get(t267754, NM(217), SITE(176887)); }); L267752: t267753; }); truthy(t267755) ? t267755 : Value(object()); });
(void)({ const Value t267756 = p_105999; ({ const Value t267757[] = {Value(0.1), Value(0.03), Value(function(w20319, "", 1, {post2_106003, q2_106002, d_106005}, 2)), Value((-0.03))}; invoke(t267756, NM(431), SITE(176888), t267757, uint32_t(4)); }); });
if (truthy(post2_106003)) {
{
(void)({ const Value t267758 = p_105999; ({ const Value t267759[] = {Value(0.42), Value(0.2), Value(function(w20320, "", 1, {}, 2)), Value(0.03)}; invoke(t267758, NM(431), SITE(176889), t267759, uint32_t(4)); }); });
(void)({ const Value t267760 = p_105999; ({ const Value t267761[] = {Value(0.4), Value(0.03), Value(function(w20321, "", 1, {}, 2)), Value((-0.02))}; invoke(t267760, NM(431), SITE(176890), t267761, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t267762 = p_105999; ({ const Value t267763[] = {Value(0.44), Value(0.06), Value(function(w20322, "", 1, {q2_106002}, 2)), Value(0.04)}; invoke(t267762, NM(431), SITE(176891), t267763, uint32_t(4)); }); });
(void)({ const Value t267764 = p_105999; ({ const Value t267765[] = {Value(0.5), Value(0.33), Value(function(w20324, "", 1, {}, 2)), Value((-0.05))}; invoke(t267764, NM(431), SITE(176892), t267765, uint32_t(4)); }); });
}
}
return undefined;
}
// tower 169657
Value w20347(const Call& c) { (void)c;      
return made(SHAPE(2786), {Value(5.8), Value(0.5), listed({Value(226.0), Value(218.0), Value(206.0)}), listed({listed({Value(0.6), TX(4593), Value((-15.0)), Value(0.8), Value(0.8)}), listed({Value(2.6), TX(4726), Value((-13.0)), Value(0.8), Value(0.7)})}), Value(function(w20348, "back", 3, {}, 2)), Value(function(w20349, "live", 3, {}, 2)), Value(function(w20350, "over", 1, {}, 2))});
}
// back 170029
Value w20412(const Call& c) { Globals& G = *now_; (void)c;     Value p_106211 = c[0]; Value w_106212 = c[1]; Value h4_106213 = c[2]; 
(void)({ const Value t268490[] = {p_106211, w_106212, h4_106213, made(SHAPE(2801), {Value(1.0), Value(1.1), Value(0.36)})}; call(G.strip3_5500, undefined, t268490, uint32_t(4)); });
(void)({ const Value t268491[] = {p_106211, Value(6.6), Value(0.02), Value(0.4)}; call(G.flagline_5478, undefined, t268491, uint32_t(4)); });
(void)({ const Value t268492[] = {p_106211, Value(7.3), Value(0.1)}; call(G.eye3_5477, undefined, t268492, uint32_t(3)); });
{ double i_106214 = 0.0;
for (; (i_106214 < 15.0); (i_106214 = (i_106214 + 1.0))) {
{
double a2_106215 = (0.3 + (i_106214 * 0.56)); Value k_106216 = ({ Value t268494 = listed({TX(3315), TX(4429), TX(4424), TX(4423), TX(721), TX(4339)}); element(t268494, Jmod((i_106214 * 5.0), 6.0)); });
if (truthy(element(G.LOOKS4_5170, k_106216))) {
(void)({ const Value t268495[] = {p_106211, Value(a2_106215), k_106216, made(SHAPE(2809), {Value(0.0), Value(((a2_106215 < 4.0) ? 1.0 : (-1.0))), ({ Value t268496 = listed({TX(61), TX(941), TX(60)}); element(t268496, Jmod(i_106214, 3.0)); }), Value(i_106214), Value(0.8)}), Value(0.34)}; call(G.man2_5418, undefined, t268495, uint32_t(5)); });
}
}
} }
(void)({ const Value t268497 = p_106211; ({ const Value t268498[] = {Value((-0.1)), Value(0.3), add(w_106212, Value(0.2)), Value(0.08), TX(17796), Value(0.0)}; invoke(t268497, NM(126), SITE(177182), t268498, uint32_t(6)); }); });
return undefined;
}
// pit2 170333
Value w20449(const Call& c) { (void)c;     Value q2_106312 = c[0]; Value s2_106313 = c[1]; 
return Value(({ Value t268817 = get(q2_106312, NM(200), SITE(177326)); (num(t268817) - (0.385 * num(s2_106313))); }));
}
// what 170738
Value w20543(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106625 = c[0]; Value h4_106626 = c[1]; 
(void)({ const Value t269534 = p2_106625; ({ const Value t269535[] = {TX(17960), TX(17595), G.INK21_5463, Value(0.003)}; invoke(t269534, NM(217), SITE(177666), t269535, uint32_t(4)); }); });
{ double i_106627 = 0.0;
for (; (i_106627 < 4.0); (i_106627 = (i_106627 + 1.0))) {
(void)({ const Value t269537 = p2_106625; ({ const Value t269538[] = {listed({listed({Value((0.12 + (i_106627 * 0.01))), Value(((-0.58) + (i_106627 * 0.06)))}), listed({Value(0.38), Value(((-0.58) + (i_106627 * 0.06)))})}), TX(17961), Value(0.004)}; invoke(t269537, NM(183), SITE(177667), t269538, uint32_t(3)); }); });
} }
(void)({ const Value t269539 = p2_106625; ({ const Value t269540[] = {listed({listed({add(element(h4_106626, 0.0), Value(0.02)), Value((num(element(h4_106626, 1.0)) - 0.06))}), listed({add(element(h4_106626, 0.0), Value(0.24)), add(element(h4_106626, 1.0), Value(0.1))})}), TX(1661), Value(0.008)}; invoke(t269539, NM(255), SITE(177668), t269540, uint32_t(3)); }); });
(void)({ const Value t269541 = p2_106625; ({ const Value t269542[] = {listed({listed({add(element(h4_106626, 0.0), Value(0.06)), add(element(h4_106626, 1.0), Value(0.08))}), listed({add(element(h4_106626, 0.0), Value(0.28)), Value((num(element(h4_106626, 1.0)) - 0.04))})}), TX(1661), Value(0.008)}; invoke(t269541, NM(255), SITE(177669), t269542, uint32_t(3)); }); });
return undefined;
}
// live 171139
Value w20630(const Call& c) { Globals& G = *now_; (void)c;     Value p_106888 = c[0]; Value t_106889 = c[1]; Value q3_106890 = c[2]; 
double y_106891 = (num(get(q3_106890, NM(200), SITE(177957))) / 2.0);
(void)({ const Value t270141 = p_106888; ({ const Value t270142[] = {Value(0.28), Value(y_106891), Value(function(w20631, "", 1, {}, 2)), Value((0.03 + (0.01 * num(({ const Value t270143[] = {Value((num(t_106889) * 0.8))}; call(G.sin11_5466, undefined, t270143, uint32_t(1)); })))))}; invoke(t270141, NM(431), SITE(177958), t270142, uint32_t(4)); }); });
(void)f5991(p_106888, TX(4712), Value(0.06), Value((y_106891 - 0.1)), Value(0.35), 0.85, get(G.CUFF_5515, NM(2001), SITE(177959)));
(void)f5991(p_106888, TX(4712), Value(0.5), Value((y_106891 - 0.08)), Value(0.3), 0.85, ({ Obj* t270144 = object(2); copyInto(t270144, get(G.CUFF_5515, NM(2001), SITE(177960))); t270144->put(NM(114), Value((-1.0))); Value{t270144}; }));
return undefined;
}
// function 171449
Value w20673(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_107021 = c.fn->held_()[0];  const Value t270581 = listOf(c[0]); Value w_107022 = element(t270581, 0.0); Value t_107023 = element(t270581, 1.0); 
return glue({TX(2707), (truthy(w_107022) ? glue({TX(13855), ({ const Value t270582[] = {({ const Value t270583[] = {w_107022}; call(G.NAME2_5530, undefined, t270583, uint32_t(1)); })}; call(h4_107021, undefined, t270582, uint32_t(1)); }), TX(18076)}) : TX(2)), ({ const Value t270584[] = {t_107023}; call(h4_107021, undefined, t270584, uint32_t(1)); }), TX(2649)});
}
// function 171647
Value w20710(const Call& c) { (void)c;      
return Value(0.0);
}
// frame 172017
Value w20755(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_107150 = c[0]; 
if (truthy(get(get(self, NM(324), SITE(179234)), NM(952), SITE(179235)))) {
return undefined;
}
if (truthy(get(get(self, NM(509), SITE(179236)), NM(101), SITE(179237)))) {
(void)({ const Value t271355 = get(self, NM(509), SITE(179238)); ({ const Value t271356[] = {dt_107150}; invoke(t271355, NM(268), SITE(179239), t271356, uint32_t(1)); }); });
} else {
if (truthy(get(get(self, NM(2341), SITE(179240)), NM(101), SITE(179241)))) {
(void)({ const Value t271357 = get(self, NM(2341), SITE(179242)); ({ const Value t271358[] = {dt_107150}; invoke(t271357, NM(268), SITE(179243), t271358, uint32_t(1)); }); });
} else {
if (!truthy(get(self, NM(77), SITE(179244)))) {
(void)({ const Value t271359 = get(self, NM(4024), SITE(179245)); ({ const Value t271360[] = {dt_107150}; invoke(t271359, NM(268), SITE(179246), t271360, uint32_t(1)); }); });
} else {
{
(void)({ const Value t271361 = get(self, NM(1741), SITE(179247)); ({ const Value t271362[] = {dt_107150}; invoke(t271361, NM(268), SITE(179248), t271362, uint32_t(1)); }); });
(void)({ const Value t271363 = get(self, NM(75), SITE(179249)); ({ const Value t271364[] = {dt_107150}; invoke(t271363, NM(268), SITE(179250), t271364, uint32_t(1)); }); });
if (truthy(({ const Value t271365 = get(get(self, NM(1741), SITE(179251)), NM(923), SITE(179252)); !truthy(t271365) ? t271365 : get(get(get(self, NM(1741), SITE(179253)), NM(82), SITE(179254)), NM(1855), SITE(179255)); }))) {
(void)({ const Value t271366 = get(self, NM(939), SITE(179256)); invoke(t271366, NM(499), SITE(179257), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t271367 = get(self, NM(939), SITE(179258)); ({ const Value t271368[] = {dt_107150}; invoke(t271367, NM(268), SITE(179259), t271368, uint32_t(1)); }); });
}
(void)({ const Value t271369 = get(self, NM(2341), SITE(179260)); ({ const Value t271370[] = {dt_107150}; invoke(t271369, NM(268), SITE(179261), t271370, uint32_t(1)); }); });
(void)({ const Value t271371 = get(self, NM(360), SITE(179262)); ({ const Value t271372[] = {dt_107150}; invoke(t271371, NM(268), SITE(179263), t271372, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// pics 172031
Value w20756(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t271375 = ({ const Value t271373 = get(self, NM(324), SITE(179264)); ({ const Value t271374[] = {TX(18142)}; invoke(t271373, NM(2373), SITE(179265), t271374, uint32_t(1)); }); }); ({ const Value t271376[] = {Value(function(w20757, "", 1, {}, 2))}; invoke(t271375, NM(21), SITE(179266), t271376, uint32_t(1)); }); });
return undefined;
}
// function 172158
Value w20823(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c2_107299 = c[0]; 
return glue({TX(18214), Value((num(({ const Value t271908 = get(self, NM(74), SITE(179794)); ({ const Value t271909[] = {c2_107299}; invoke(t271908, NM(2), SITE(179795), t271909, uint32_t(1)); }); })) - 1.0)), TX(13923), (truthy(get(c2_107299, NM(854), SITE(179796))) ? TX(13924) : TX(2)), TX(13930), ({ const Value t271910[] = {get(c2_107299, NM(1953), SITE(179797))}; call(G.h3_5539, undefined, t271910, uint32_t(1)); }), (truthy(({ const Value t271912[] = {c2_107299}; call(G.sum4_5542, undefined, t271912, uint32_t(1)); })) ? glue({TX(18089), ({ const Value t271911[] = {c2_107299}; call(G.sum4_5542, undefined, t271911, uint32_t(1)); }), TX(18075)}) : TX(2)), TX(4841)});
}
// thumbs 172211
Value w20842(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_107345 = c[0]; Value c2_107346 = c[1]; Value shift_107347 = c[2]; 
double L3_107348 = (truthy(get(c2_107346, NM(12), SITE(179880))) ? 47.0 : 3.0); double R3_107349 = (truthy(get(c2_107346, NM(12), SITE(179881))) ? 3.0 : 47.0); Value on13_107350 = element(made(SHAPE(2885), {({ Arr* t271996 = array(2); t271996->push(TX(1752)); spread(t271996, (equal(get(c2_107346, NM(82), SITE(179882)), Value(2.0)) ? listed({TX(2386)}) : Value(array()))); Value{t271996}; }), listed({TX(1433)}), ({ Arr* t271997 = array(3); t271997->push(TX(1356)); t271997->push(TX(572)); spread(t271997, (equal(get(c2_107346, NM(82), SITE(179883)), Value(2.0)) ? listed({TX(2386)}) : Value(array()))); Value{t271997}; }), ({ Arr* t271998 = array(3); t271998->push(TX(572)); t271998->push(TX(1356)); spread(t271998, (equal(get(c2_107346, NM(82), SITE(179884)), Value(2.0)) ? listed({TX(2386)}) : Value(array()))); Value{t271998}; }), (equal(get(c2_107346, NM(82), SITE(179885)), Value(2.0)) ? listed({TX(1356), TX(2489), TX(5767)}) : listed({TX(1356), TX(2489)})), (truthy(shift_107347) ? listed({TX(572), TX(2386)}) : listed({TX(572)}))}), n3_107345); Value up6_107351 = (truthy(({ const Value t271999 = shift_107347; !truthy(t271999) ? t271999 : Value(!truthy(get(c2_107346, NM(197), SITE(179886)))); })) ? listed({Value(16.0), Value(13.0)}) : listed({Value(37.0), Value(13.0)})); Value br_107352 = (truthy(shift_107347) ? (truthy(get(c2_107346, NM(197), SITE(179887))) ? listed({Value(16.0), Value(19.0)}) : listed({Value(31.0), Value(19.0)})) : listed({Value(16.0), Value(34.0)})); Value box10_107353 = Value(function(w20843, "box10", 4, {on13_107350}, 2));
return glue({TX(18296), ({ const Value t272000[] = {Value(L3_107348), listed({Value(3.0), Value(10.0)}), TX(1433), (equal(n3_107345, TX(13989)) ? TX(4934) : TX(2))}; call(box10_107353, undefined, t272000, uint32_t(4)); }), (truthy(shift_107347) ? ({ const Value t272001[] = {Value(L3_107348), up6_107351, TX(2386), TX(4795)}; call(box10_107353, undefined, t272001, uint32_t(4)); }) : TX(2)), ({ const Value t272002[] = {Value(L3_107348), br_107352, TX(572), TX(5108)}; call(box10_107353, undefined, t272002, uint32_t(4)); }), ({ const Value t272003[] = {Value(R3_107349), listed({Value(3.0), Value(10.0)}), TX(1752), (equal(n3_107345, TX(4574)) ? TX(13789) : TX(2))}; call(box10_107353, undefined, t272003, uint32_t(4)); }), ({ const Value t272004[] = {Value(R3_107349), listed({Value(16.0), Value(34.0)}), TX(1356), TX(4952)}; call(box10_107353, undefined, t272004, uint32_t(4)); }), TX(4866)});
}
// function 172265
Value w20879(const Call& c) { (void)c;   const Value who4_107417 = c.fn->held_()[0];  Value c2_107434 = c[0]; 
return Value((!truthy(get(c2_107434, NM(922), SITE(180147))) || !equal(f20878(get(c2_107434, NM(922), SITE(180148))), who4_107417)));
}
// function 172293
Value w20892(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value g_107451 = c.fn->held_()[0];  Value c2_107454 = c[0]; 
bool sure3_107455 = ({ Value t272385 = get(self, NM(301), SITE(180282)); equal(t272385, ({ const Value t272383 = global(NM(2598), SITE(180283)); ({ const Value t272384[] = {get(c2_107454, NM(922), SITE(180284))}; invoke(t272383, NM(2599), SITE(180285), t272384, uint32_t(1)); }); })); });
return glue({TX(18215), Value((num(({ const Value t272386 = get(self, NM(74), SITE(180286)); ({ const Value t272387[] = {c2_107454}; invoke(t272386, NM(2), SITE(180287), t272387, uint32_t(1)); }); })) - 1.0)), TX(4840), (sure3_107455 ? TX(14472) : TX(2)), TX(197), (equal(get(c2_107454, NM(854), SITE(180288)), TX(15447)) ? TX(4953) : TX(2)), TX(13923), (truthy(get(c2_107454, NM(854), SITE(180289))) ? TX(13924) : TX(2)), TX(13930), ({ const Value t272388[] = {made(SHAPE(1043), {get(g_107451, NM(3897), SITE(180290)), get(c2_107454, NM(1021), SITE(180291))})}; call(G.pic_5532, undefined, t272388, uint32_t(1)); }), TX(13855), (sure3_107455 ? TX(18389) : ({ const Value t272389[] = {get(c2_107454, NM(1953), SITE(180292))}; call(G.h3_5539, undefined, t272389, uint32_t(1)); })), TX(17038), (truthy(get(c2_107454, NM(854), SITE(180294))) ? ({ const Value t272390[] = {get(c2_107454, NM(854), SITE(180293))}; call(G.h3_5539, undefined, t272390, uint32_t(1)); }) : ({ const Value t272391[] = {c2_107454}; call(G.sum4_5542, undefined, t272391, uint32_t(1)); })), TX(18208)});
}
// nosOn 173206
Value w20975(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((less(get(get(get(G.S36_5579, NM(930), SITE(180855)), NM(2116), SITE(180856)), NM(2050), SITE(180857)), Value(0.0), 1) && !truthy(call(G.off2_5712, undefined, nullptr, uint32_t(0)))) && !(equal(get(G.S36_5579, NM(1019), SITE(180858)), TX(38)) && equal(call(G.phase_5739, undefined, nullptr, uint32_t(0)), Value(0.0)))));
}
// togLights 173572
Value w21028(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.noLamps_5699, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
(void)({ Value t273306 = G.lamps2_5698; ({ const bool t273305 = !truthy(get(G.lamps2_5698, NM(450), SITE(181154))); set(t273306, NM(2313), Value(t273305), SITE(181155)); t273305; }); });
(void)({ Value t273308 = G.lamps2_5698; ({ const double t273307 = num(get(G.lamps2_5698, NM(2313), SITE(181156))); set(t273308, NM(450), Value(t273307), SITE(181157)); t273307; }); });
(void)({ Value t273311 = G.lamps2_5698; ({ const bool t273310 = ({ Value t273309 = get(G.lamps2_5698, NM(2313), SITE(181158)); equal(t273309, get(G.lamps2_5698, NM(203), SITE(181159))); }); set(t273311, NM(1372), Value(t273310), SITE(181160)); t273310; }); });
(void)({ const Value t273312[] = {Value(15.0)}; call(G.buzz_5616, undefined, t273312, uint32_t(1)); });
(void)({ const Value t273313[] = {(truthy(get(G.lamps2_5698, NM(2313), SITE(181161))) ? TX(18477) : TX(18478)), TX(2), Value(1200.0)}; call(G.say3_6970, undefined, t273313, uint32_t(3)); });
return undefined;
}
// function 173800
Value w21077(const Call& c) { Globals& G = *now_; (void)c;   Box* x02_107675 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y02_107676 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* t0_107677 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value e_107678 = c[0]; 
(void)(x02_107675->v = get(e_107678, NM(2353), SITE(181329)));
(void)(y02_107676->v = get(e_107678, NM(2354), SITE(181330)));
(void)(t0_107677->v = ({ const Value t273485[] = {e_107678}; call(G.fingerTime_46, undefined, t273485, uint32_t(1)); }));
return undefined;
}
// function 174100
Value w21122(const Call& c) { (void)c;     Value d_107727 = c[0]; 
return get(d_107727, NM(64), SITE(181534));
}
// function 174170
Value w21169(const Call& c) { (void)c;     const Value t274012 = listOf(c[0]); Value n3_107797 = element(t274012, 0.0); Value i_107798 = element(t274012, 1.0); 
return glue({TX(2700), n3_107797, TX(2701), ({ const Value t274019 = ({ const Value t274017 = ({ const Value t274015 = ({ const Value t274013 = listed({listed({TX(12), i_107798, TX(1372)}), listed({TX(9), i_107798, TX(4795)}), listed({TX(790), add(i_107798, Value(1.0)), TX(1372)}), listed({TX(2724), add(i_107798, Value(1.0)), TX(4795)})}); ({ const Value t274014[] = {Value(function(w21170, "", 1, {}, 2))}; invoke(t274013, NM(16), SITE(181880), t274014, uint32_t(1)); }); }); ({ const Value t274016[] = {Value(function(w21171, "", 1, {}, 2))}; invoke(t274015, NM(52), SITE(181881), t274016, uint32_t(1)); }); }); ({ const Value t274018[] = {Value(function(w21172, "", 1, {}, 2))}; invoke(t274017, NM(16), SITE(181882), t274018, uint32_t(1)); }); }); ({ const Value t274020[] = {TX(2)}; invoke(t274019, NM(17), SITE(181883), t274020, uint32_t(1)); }); }), TX(2702)});
}
// function 174250
Value w21208(const Call& c) { Globals& G = *now_; (void)c;     Value k_107838 = c[0]; 
return ({ const Value t274179 = ({ const Value t274176 = G.TOUCH_5813; ({ const Value t274177[] = {k_107838}; invoke(t274176, NM(277), SITE(182007), t274177, uint32_t(1)); }); }); truthy(t274179) ? t274179 : Value(({ Value t274178 = element(get(G.S36_5579, NM(2361), SITE(182008)), k_107838); equal(t274178, element(G.CONTROLS_5577, k_107838)); })); });
}
// function 174327
Value w21219(const Call& c) { Globals& G = *now_; (void)c;     Value q2_107860 = c[0]; 
return Value(!equal(q2_107860, G.chosen_5793));
}
// function 174860
Value w21306(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t274666 = equal(get(G.S36_5579, NM(1019), SITE(182414)), TX(2787)); !t274666 ? Value(t274666) : call(G.togDemo_5764, undefined, nullptr, uint32_t(0)); });
}
// function 175617
Value w21359(const Call& c) { (void)c;     Value q2_107969 = c[0]; 
return (truthy(({ Value t274818; t274818 = ({ const Value t274819 = get(q2_107969, NM(1474), SITE(182592)); if (t274819.none()) goto L274817; get(t274819, NM(2405), SITE(182593)); }); L274817: t274818; })) ? get(get(get(q2_107969, NM(1474), SITE(182586)), NM(480), SITE(182587)), NM(3), SITE(182588)) : get(get(get(q2_107969, NM(77), SITE(182589)), NM(480), SITE(182590)), NM(3), SITE(182591)));
}
void endOf34() {}
extern const Place PLACES34[] = {{(const void*)f68, "sightnames.js:81 icon"},
{(const void*)f89, "leafwork.js:18 there2"},
{(const void*)w164, "germanykit.js:65 fill"},
{(const void*)f171, "water.js:89 chop"},
{(const void*)f187, "waterface.js:40 body3"},
{(const void*)f225, "germanydom.js:35 r"},
{(const void*)f303, "road.js:18 road"},
{(const void*)f478, "roadcars.js:89 shine"},
{(const void*)w599, "figure.js:211 skis"},
{(const void*)w703, "fauna.js:294 function"},
{(const void*)f705, "wildkin.js:13 kit"},
{(const void*)f739, "roadbeasts.js:47 leg3"},
{(const void*)w872, "restplace.js:49 function"},
{(const void*)w942, "stationlocal.js:71 function"},
{(const void*)w1016, "stationlocal.js:122 function"},
{(const void*)w1057, "stationlocal.js:146 n"},
{(const void*)f1101, "stationwild.js:14 wild"},
{(const void*)g1110, "stationwild.js:18 function"}, {(const void*)w1110, "stationwild.js:18 function"},
{(const void*)w1114, "stationwild.js:19 function"},
{(const void*)g1295, "stationrest.js:63 function"}, {(const void*)w1295, "stationrest.js:63 function"},
{(const void*)g1453, "stationmoon.js:34 function"}, {(const void*)w1453, "stationmoon.js:34 function"},
{(const void*)w1524, "carlines.js:79 function"},
{(const void*)f1548, "bodylight.js:60 tube"},
{(const void*)f1829, "groundwork.js:21 stones"},
{(const void*)f2028, "roadview.js:379 fronts14"}, {(const void*)w2028, "roadview.js:379 fronts14"},
{(const void*)w2112, "roadview.js:531 function"},
{(const void*)w2148, "roadview.js:612 function"},
{(const void*)f2228, "roadview.js:171 now4"}, {(const void*)w2228, "roadview.js:171 now4"},
{(const void*)w2353, "roadview.js:803 function"},
{(const void*)f2368, "alpsland.js:44 hut3"}, {(const void*)w2368, "alpsland.js:44 hut3"},
{(const void*)f2453, "nevadaland.js:35 to"},
{(const void*)f2459, "nevadaland.js:46 put6"},
{(const void*)w2595, "africahouses.js:20 function"},
{(const void*)f2616, "africalittles.js:104 weaver"},
{(const void*)w2652, "africaview.js:133 function"},
{(const void*)f2746, "asiaview.js:147 r"},
{(const void*)f2773, "asiaview.js:394 fronts7"}, {(const void*)w2773, "asiaview.js:394 fronts7"},
{(const void*)f2856, "africaplaces.js:76 r"}, {(const void*)w2856, "africaplaces.js:76 r"},
{(const void*)f2865, "africaplaces.js:97 grid2"},
{(const void*)f2903, "floridaview.js:100 r"},
{(const void*)w3019, "moonlock.js:80 function"},
{(const void*)f3061, "mooncity.js:52 y"},
{(const void*)w3114, "mooncity.js:113 function"},
{(const void*)w3126, "mooncity.js:125 function"},
{(const void*)f3164, "mooncity.js:177 r"},
{(const void*)f3181, "mooncity.js:188 r"},
{(const void*)f3194, "mooncity.js:202 apron"}, {(const void*)w3194, "mooncity.js:202 apron"},
{(const void*)f3212, "mooncity.js:231 r"},
{(const void*)f3256, "moonsky.js:68 h4"},
{(const void*)f3353, "dreamview.js:98 lattice"},
{(const void*)w3417, "japantokyo.js:15 function"},
{(const void*)f3645, "stamps.js:62 bounds"},
{(const void*)f3661, "coarse.js:39 towers2"},
{(const void*)f3710, "portal.js:20 marks2"},
{(const void*)f3716, "portal.js:33 wet7"},
{(const void*)f3718, "portal.js:34 Q2"},
{(const void*)w3831, "sites.js:315 function"},
{(const void*)f3851, "sites.js:335 ww"},
{(const void*)f4024, "form3.js:131 yy"},
{(const void*)w4078, "houses.js:23 sheet"},
{(const void*)f4080, "houses.js:27 at14"}, {(const void*)w4080, "houses.js:27 at14"},
{(const void*)f4194, "meet.js:35 h4"},
{(const void*)w4209, "meet.js:99 function"},
{(const void*)f4211, "meet.js:102 steam2"}, {(const void*)w4211, "meet.js:102 steam2"},
{(const void*)f4244, "lines.js:23 spot6"},
{(const void*)f4254, "tokyo.js:31 deck2"},
{(const void*)f4258, "tokyo.js:34 far7"}, {(const void*)w4258, "tokyo.js:34 far7"},
{(const void*)w4352, "skin.js:35 function"},
{(const void*)f4381, "solid.js:22 plain8"},
{(const void*)w4441, "solid.js:69 function"},
{(const void*)w4446, "solid.js:69 f3"},
{(const void*)f4449, "solid.js:72 us_"},
{(const void*)w4501, "solid.js:103 function"},
{(const void*)f4558, "traffic.js:27 at14"},
{(const void*)w4773, "rival.js:13 function"},
{(const void*)f4867, "builder.js:16 dreamFor"},
{(const void*)w4879, "builder.js:38 rumour"},
{(const void*)w4955, "story.js:537 function"},
{(const void*)f4998, "career.js:289 ladderWithout"},
{(const void*)f5068, "career.js:533 clear2"},
{(const void*)w5104, "career.js:728 function"},
{(const void*)f5157, "career.js:880 giveFan"},
{(const void*)w5162, "career.js:886 function"},
{(const void*)f5173, "career.js:904 car3"}, {(const void*)w5173, "career.js:904 car3"},
{(const void*)w5216, "career.js:1058 function"},
{(const void*)w5330, "shopunder.js:26 at"},
{(const void*)f5358, "shopollie.js:16 put6"},
{(const void*)w5595, "shopshed.js:145 function"},
{(const void*)w5612, "shopshed.js:184 view"},
{(const void*)w5683, "shopshed.js:263 function"},
{(const void*)w5687, "shopshed.js:263 function"},
{(const void*)w5839, "shopacts.js:139 at"},
{(const void*)w6038, "main.js:184 function"},
{(const void*)f6050, "main.js:217 spray"},
{(const void*)f6069, "main.js:467 getOut"},
{(const void*)w6111, "clocks.js:1 core"},
{(const void*)f6243, "draw.js:259 val"},
{(const void*)f6296, "dials2.js:98 part"},
{(const void*)w6303, "dials2.js:116 back"},
{(const void*)w6331, "dials2.js:194 function"},
{(const void*)w6373, "dials2.js:309 back"},
{(const void*)w6444, "dials.js:6 clamp2"},
{(const void*)w6508, "dials.js:129 two6"},
{(const void*)w6567, "dials.js:232 back"},
{(const void*)w6802, "clocks.js:159 on"},
{(const void*)w6804, "clocks.js:201 norm"},
{(const void*)f6846, "clocks.js:241 ink"}, {(const void*)w6846, "clocks.js:241 ink"},
{(const void*)f6863, "clocks.js:275 w"},
{(const void*)w7022, "built.js:21 homeAt"},
{(const void*)w7034, "flow.js:5 frac"},
{(const void*)w7075, "mould.js:15 grown"},
{(const void*)w7115, "water.js:42 wide"},
{(const void*)w7211, "germanchurches.js:26 draw"},
{(const void*)f7243, "germanydom.js:40 h4"},
{(const void*)f7274, "germanydom.js:81 at14"},
{(const void*)f7318, "alpsview.js:63 way3"},
{(const void*)f7340, "alpsview.js:90 hill2"},
{(const void*)w7411, "germanysights.js:39 settlement"},
{(const void*)w7540, "germanyland.js:78 function"},
{(const void*)w7542, "germanyland.js:109 function"},
{(const void*)w7611, "germanylittles.js:41 disc"},
{(const void*)w7618, "germanylittles.js:54 function"},
{(const void*)w7619, "germanylittles.js:56 brassband"},
{(const void*)w7683, "road.js:7 function"},
{(const void*)w7700, "roadfine.js:44 row2"},
{(const void*)w7732, "roadcars.js:171 function"},
{(const void*)w7778, "roadfast.js:24 car"},
{(const void*)w7962, "roadround.js:10 side"},
{(const void*)w7988, "traffic.js:32 add"},
{(const void*)w8093, "figure.js:69 cheer"},
{(const void*)w8105, "figure.js:81 hold"},
{(const void*)w8137, "figure.js:113 itch"},
{(const void*)w8200, "wildkin.js:92 function"},
{(const void*)w8201, "wildkin.js:92 function"},
{(const void*)w8333, "stationroom.js:52 function"},
{(const void*)w8363, "roadstop.js:116 function"},
{(const void*)w8593, "stationlife.js:50 look"},
{(const void*)w8616, "stationlife.js:91 half"},
{(const void*)w8710, "stationlife.js:200 block"},
{(const void*)w8753, "stationlife.js:247 function"},
{(const void*)w8786, "stationlife.js:262 cone"},
{(const void*)w8985, "carart.js:1333 function"},
{(const void*)w9076, "shopthings.js:1 silencer"},
{(const void*)w9122, "roadage.js:78 function"},
{(const void*)w9134, "roadage.js:90 free4"},
{(const void*)w9175, "roadage.js:147 moon"},
{(const void*)w9342, "wild.js:29 state"},
{(const void*)w9395, "wild.js:130 wiper"},
{(const void*)w9484, "shopthings.js:18 field"},
{(const void*)w9533, "shopthings.js:95 function"},
{(const void*)w9720, "light.js:195 real"},
{(const void*)w9777, "roadview.js:120 function"},
{(const void*)w9838, "alpssights.js:65 function"},
{(const void*)w10045, "alpslittles.js:77 eisstock"},
{(const void*)w10208, "nevadaview.js:276 function"},
{(const void*)w10409, "nevadasights.js:44 silvercamp"},
{(const void*)w10539, "nevadalittles.js:24 rockOf"},
{(const void*)w10720, "nevadacity.js:105 mulecorral"},
{(const void*)w10837, "africalittles.js:22 table6"},
{(const void*)w10932, "africalittles.js:98 function"},
{(const void*)w10956, "africaview.js:29 waterhole"},
{(const void*)w10965, "africaview.js:32 function"},
{(const void*)w11004, "africaview.js:68 pinnacles"},
{(const void*)w11021, "africaview.js:156 room"},
{(const void*)w11033, "stalls.js:8 bank3"},
{(const void*)w11110, "africamarket.js:41 oranges"},
{(const void*)w11250, "asiaview.js:311 hammocks"},
{(const void*)w11326, "asiaplaces.js:142 function"},
{(const void*)w11327, "asiaplaces.js:147 floatvillage"},
{(const void*)w11339, "asiaplaces.js:168 function"},
{(const void*)w11350, "asiaplaces.js:179 fumaroles"},
{(const void*)w11358, "asiaplaces.js:187 function"},
{(const void*)w11437, "africaplaces.js:82 wins"},
{(const void*)w11490, "africaplaces.js:172 function"},
{(const void*)w11539, "africaplaces.js:237 backhouse"},
{(const void*)w11662, "asiabazaar.js:58 function"},
{(const void*)f11674, "asiabazaar.js:76 r"},
{(const void*)w11715, "asia.js:86 species"},
{(const void*)w11803, "floridaview.js:178 stilthouse"},
{(const void*)w11894, "floridaview.js:281 tortoise"},
{(const void*)w11966, "floridaplaces.js:158 function"},
{(const void*)w11997, "floridaplaces.js:192 oakgate"},
{(const void*)w12189, "florida.js:99 function"},
{(const void*)w12200, "florida.js:155 function"},
{(const void*)w12325, "moontown.js:45 sport"},
{(const void*)w12395, "mooncity.js:6 span3"},
{(const void*)w12407, "mooncity.js:15 top"},
{(const void*)w12458, "mooncity.js:241 may"},
{(const void*)w12488, "moonlockview.js:22 gauge"},
{(const void*)w12497, "moonlockview.js:31 brushes"},
{(const void*)w12518, "moonlockview.js:123 lockFolk"},
{(const void*)f12528, "moonsights.js:9 r"},
{(const void*)w12564, "moonstation.js:52 function"},
{(const void*)w12633, "dreamview.js:128 drillhole"},
{(const void*)w12651, "dreamview.js:161 suitrack"},
{(const void*)w12661, "dreamview.js:196 B7"},
{(const void*)w12736, "japankit.js:96 function"},
{(const void*)w12796, "japantokyo.js:153 function"},
{(const void*)w12995, "japanlittles.js:83 walkers"},
{(const void*)w13035, "japanlittles.js:122 tetrapods"},
{(const void*)w13168, "stamps.js:24 function"},
{(const void*)w13273, "bridges.js:5 dim5"},
{(const void*)w13346, "sites.js:103 reel"},
{(const void*)w13353, "sites.js:114 tyres"},
{(const void*)w13384, "sites.js:144 function"},
{(const void*)w13419, "sites.js:216 function"},
{(const void*)w13476, "backs.js:12 japan"},
{(const void*)w13510, "close.js:41 function"},
{(const void*)w13513, "moon.js:8 fogAt"},
{(const void*)w13531, "moon.js:35 lat"},
{(const void*)w13791, "form3.js:9 span22"},
{(const void*)w13806, "form3.js:88 convex"},
{(const void*)w13926, "wetland.js:6 ditch"},
{(const void*)w14030, "scene.js:122 function"},
{(const void*)f14076, "scene.js:161 g"},
{(const void*)f14188, "scene.js:295 quad2"},
{(const void*)w14419, "traffic.js:250 nose"},
{(const void*)w14558, "traffic.js:475 back"},
{(const void*)w14604, "traffic.js:560 rear"},
{(const void*)w14612, "traffic.js:580 back"},
{(const void*)w14663, "traffic.js:653 function"},
{(const void*)w14873, "young.js:685 draw"},
{(const void*)w15083, "cars3.js:357 front"},
{(const void*)w15128, "cars2.js:310 dash"},
{(const void*)w15176, "hoods.js:16 function"},
{(const void*)w15193, "hoods.js:43 draw"},
{(const void*)w15211, "hoods.js:71 draw"},
{(const void*)w15317, "maker.js:10 free"},
{(const void*)w15322, "maker.js:18 air"},
{(const void*)w15350, "mirror.js:21 function"},
{(const void*)w15406, "moonview.js:17 wagon"},
{(const void*)w15417, "moonview.js:48 function"},
{(const void*)w15472, "sunmap.js:9 look"},
{(const void*)w15558, "view.js:11 behind_"},
{(const void*)w15561, "view.js:16 snowy"},
{(const void*)w15671, "room.js:36 function"},
{(const void*)w15811, "cab.js:42 constructor"},
{(const void*)w15941, "scene.js:257 billow2"},
{(const void*)w16108, "ride.js:6 clamp20"},
{(const void*)w16129, "ride.js:48 under"},
{(const void*)w16217, "profile.js:8 set"},
{(const void*)w16239, "garage.js:16 chip2"},
{(const void*)w16295, "ground.js:37 function"},
{(const void*)w16368, "crowd.js:241 function"},
{(const void*)w16411, "surroundlife.js:7 hours"},
{(const void*)w16426, "surroundlife.js:22 function"},
{(const void*)w16501, "surroundlife.js:100 function"},
{(const void*)w16514, "surroundlife.js:114 function"},
{(const void*)w16516, "surroundlife.js:116 function"},
{(const void*)w16546, "surroundlife.js:148 function"},
{(const void*)w16553, "surroundlife.js:156 function"},
{(const void*)w16637, "surround.js:6 up4"},
{(const void*)w16657, "surround.js:54 function"},
{(const void*)w16848, "surround.js:273 vacuum"},
{(const void*)w16865, "station.js:37 long"},
{(const void*)f17443, "tour.js:202 filling"},
{(const void*)w17476, "hello.js:22 draw"},
{(const void*)f17480, "hello.js:30 Y"},
{(const void*)w17558, "story.js:57 none"},
{(const void*)w17623, "story.js:179 log"},
{(const void*)w17632, "story.js:199 tease"},
{(const void*)w17650, "story.js:235 act"},
{(const void*)w17705, "story.js:320 act"},
{(const void*)w17743, "story.js:377 lines"},
{(const void*)w17759, "story.js:415 log"},
{(const void*)w17797, "story.js:484 function"},
{(const void*)w17894, "career.js:230 mixWear"},
{(const void*)w17895, "career.js:231 setting"},
{(const void*)w17998, "career.js:464 classFor"},
{(const void*)w18110, "career.js:557 function"},
{(const void*)w18174, "career.js:630 between"},
{(const void*)w18206, "career.js:667 roadRubber"},
{(const void*)w18236, "career.js:884 winterCar"},
{(const void*)w18252, "career.js:920 refsOf"},
{(const void*)w18313, "career.js:1006 function"},
{(const void*)w18340, "career.js:1016 function"},
{(const void*)w18352, "career.js:1020 function"},
{(const void*)w18371, "career.js:1036 function"},
{(const void*)w18399, "career.js:1048 function"},
{(const void*)w18483, "shoprudy.js:1 planks"},
{(const void*)w18497, "shoprudy.js:61 function"},
{(const void*)f18547, "shopcar.js:28 sheet10"},
{(const void*)w18565, "shopmarta.js:33 function"},
{(const void*)w18664, "shopollie.js:31 kettle"},
{(const void*)w18665, "shopollie.js:31 function"},
{(const void*)w18813, "shophome.js:1 HIGH"},
{(const void*)w18843, "shopdrive.js:1 lift"},
{(const void*)w18864, "shopdrive.js:60 function"},
{(const void*)w18971, "shophome.js:105 answer2"},
{(const void*)w19195, "shoplines.js:37 function"},
{(const void*)w19434, "shop.js:52 settle"},
{(const void*)w19451, "shop.js:62 see"},
{(const void*)w19460, "shop.js:73 function"},
{(const void*)w19464, "shop.js:79 paint"},
{(const void*)w19501, "shop.js:112 function"},
{(const void*)w19502, "shop.js:113 function"},
{(const void*)w19522, "shopview.js:19 function"},
{(const void*)w19538, "shopview.js:37 function"},
{(const void*)w19623, "shopbig.js:57 function"},
{(const void*)w19663, "shopfilm.js:44 engine"},
{(const void*)w19716, "firstplaces.js:87 over"},
{(const void*)w19811, "firstevening.js:88 goal"},
{(const void*)f19819, "firstevening.js:105 box10"},
{(const void*)w19882, "firstevening.js:187 function"},
{(const void*)w19890, "tin.js:12 function"},
{(const void*)w19943, "tin.js:105 bill"},
{(const void*)w19972, "lastweek.js:54 function"},
{(const void*)w19977, "lastweek.js:65 function"},
{(const void*)w20028, "weekcard.js:58 function"},
{(const void*)w20089, "weekcard.js:118 pjob"},
{(const void*)w20147, "weekcard.js:152 function"},
{(const void*)w20188, "weekcard.js:182 function"},
{(const void*)w20318, "storyart.js:91 function"},
{(const void*)w20347, "storyart.js:102 tower"},
{(const void*)w20412, "storyart.js:134 back"},
{(const void*)w20449, "storyart.js:157 pit2"},
{(const void*)w20543, "storyart.js:198 what"},
{(const void*)w20630, "storyart.js:229 live"},
{(const void*)w20673, "storyview.js:40 function"},
{(const void*)w20710, "careerview.js:69 function"},
{(const void*)w20755, "careerview.js:135 frame"},
{(const void*)w20756, "careerview.js:136 pics"},
{(const void*)w20823, "careerview.js:198 function"},
{(const void*)w20842, "careerview.js:227 thumbs"},
{(const void*)w20879, "careerview.js:257 function"},
{(const void*)w20892, "careerview.js:268 function"},
{(const void*)w20975, "main.js:216 nosOn"},
{(const void*)w21028, "main.js:272 togLights"},
{(const void*)w21077, "main.js:299 function"},
{(const void*)w21122, "main.js:353 function"},
{(const void*)w21169, "main.js:391 function"},
{(const void*)w21208, "main.js:411 function"},
{(const void*)w21219, "main.js:424 function"},
{(const void*)w21306, "main.js:500 function"},
{(const void*)w21359, "main.js:653 function"},
{(const void*)endOf34, nullptr}};
extern const size_t PLACED34 = sizeof PLACES34 / sizeof(Place);
