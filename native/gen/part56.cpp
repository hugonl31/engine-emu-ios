#include "game.hpp"
// function 7956
Value w76(const Call& c) { Globals& G = *now_; (void)c;   const Value x_6694 = c.fn->held_()[0]; const Value y_6695 = c.fn->held_()[1];  Value l_6696 = c[0]; 
return ({ const Value t777[] = {l_6696, x_6694, y_6695}; call(G.inside_255, undefined, t777, uint32_t(3)); });
}
// waves 9140
Value w138(const Call& c) { Globals& G = *now_; (void)c;     Value K_7242 = c[0]; const Value t1599 = c[1]; needObject(t1599); Value H5_7243 = get(t1599, NM(176), SITE(1064)); Value z0_7244 = get(t1599, NM(75), SITE(1065)); Value z1_7245 = get(t1599, NM(294), SITE(1066)); Value t1600 = get(t1599, NM(1), SITE(1067)); if (t1600.undef()) t1600 = Value(0.0); Value id_7246 = t1600; Value t1601 = get(t1599, NM(19), SITE(1068)); if (t1601.undef()) t1601 = ({ const Value t1602[] = {K_7242}; call(G.roughOf_323, undefined, t1602, uint32_t(1)); }); Value rough_7247 = t1601; Value t1603 = get(t1599, NM(255), SITE(1069)); if (t1603.undef()) t1603 = listed({Value(150.0), Value(176.0), Value(186.0)}); Value tint4_7248 = t1603; Value t1604 = get(t1599, NM(100), SITE(1070)); if (t1604.undef()) t1604 = Value(1.0); Value a2_7249 = t1604; 
const Value t1605 = K_7242; needObject(t1605); Value c2_7250 = get(t1605, NM(99), SITE(1071)); Value css11_7251 = get(t1605, NM(188), SITE(1072)); Value mixc12_7252 = get(t1605, NM(189), SITE(1073)); Value L2_7253 = get(t1605, NM(190), SITE(1074)); Value PX_7254 = get(t1605, NM(260), SITE(1075)); Value PY_7255 = get(t1605, NM(261), SITE(1076)); Value box10_7256 = get(t1605, NM(204), SITE(1077)); Value right_7257 = get(t1605, NM(264), SITE(1078)); Value s2_7258 = get(t1605, NM(81), SITE(1079)); Value f3_7259 = get(t1605, NM(154), SITE(1080)); Value dz_7260 = get(t1605, NM(249), SITE(1081)); Value time_7261 = get(t1605, NM(94), SITE(1082)); Value here3_7262 = get(t1605, NM(91), SITE(1083)); Value y02_7263 = ({ const Value t1606[] = {H5_7243, z1_7245}; call(PY_7255, undefined, t1606, uint32_t(2)); }); Value y12_7264 = ({ const Value t1607[] = {H5_7243, z0_7244}; call(PY_7255, undefined, t1607, uint32_t(2)); }); double tall_7265 = (num(y12_7264) - num(y02_7263));
if ((tall_7265 < 1.5)) {
return undefined;
}
const Value t1608 = f135(K_7242); needObject(t1608); Value S37_7266 = get(t1608, NM(81), SITE(1084)); Value M6_7267 = get(t1608, NM(191), SITE(1085)); double wind_7268 = ((-num(({ const Value t1609 = get(here3_7262, NM(237), SITE(1086)); truthy(t1609) ? t1609 : Value(0.0); }))) * 0.22); Value gone2_7269 = f137(K_7242); Value light4_7270 = ({ const Value t1610[] = {({ const Value t1611[] = {get(L2_7253, NM(238), SITE(1087)), get(L2_7253, NM(195), SITE(1088)), Value(0.3)}; call(mixc12_7252, undefined, t1611, uint32_t(3)); }), G.WHITE3_319, Value((0.22 + (0.22 * num(get(L2_7253, NM(223), SITE(1089))))))}; call(mixc12_7252, undefined, t1610, uint32_t(3)); }); Value dark4_7271 = ({ const Value t1612[] = {({ const Value t1613[] = {get(L2_7253, NM(38), SITE(1090)), ({ const Value t1614 = L2_7253; ({ const Value t1615[] = {tint4_7248}; invoke(t1614, NM(229), SITE(1091), t1615, uint32_t(1)); }); }), Value(0.3)}; call(mixc12_7252, undefined, t1613, uint32_t(3)); }), G.BLACK3_320, Value(0.34)}; call(mixc12_7252, undefined, t1612, uint32_t(3)); }); double calm2_7272 = (1.0 - num(rough_7247)); Value D9_7273 = Value(array()); Value W6_7274 = Value(array()); Value G14_7275 = Value(array()); Value C3_7276 = Value(array()); double many4_7277 = (0.42 + (0.5 * num(rough_7247)));
{ double i_7279 = std::ceil(({ double t1617 = std::log((num(z0_7244) / G.AT0_326)); (t1617 / std::log(G.ROW_325)); })); double i1_7280 = std::floor(({ double t1618 = std::log((num(z1_7245) / G.AT0_326)); (t1618 / std::log(G.ROW_325)); }));
for (; (i_7279 <= i1_7280); (i_7279 = (i_7279 + 1.0))) {
{
double lev_7281 = 0.0;
while (((lev_7281 < 7.0) && !truthy(double(i32(({ double t1619 = i_7279; double(i32(t1619) >> (u32(lev_7281) & 31)); })) & i32(1.0))))) {
(lev_7281 = (lev_7281 + 1.0));
}
double z_7282 = ({ double t1621 = G.AT0_326; (t1621 * ({ double t1620 = G.ROW_325; Jpow(t1620, i_7279); })); }); Value y_7283 = ({ const Value t1622[] = {H5_7243, Value(z_7282)}; call(PY_7255, undefined, t1622, uint32_t(2)); }); double room7_7284 = ({ double t1624 = (num(({ const Value t1623[] = {H5_7243, Value((z_7282 / G.ROW_325))}; call(PY_7255, undefined, t1623, uint32_t(2)); })) - num(y_7283)); (t1624 * Jpow(2.0, lev_7281)); }); Value show3_7285 = ({ const Value t1625[] = {Value(((room7_7284 - 1.3) / 1.3))}; call(G.clamp_25, undefined, t1625, uint32_t(1)); });
if (less(show3_7285, Value(0.05), 0)) {
continue;
}
double m3_7286 = (num(f3_7259) / num(add(Value(z_7282), dz_7260))); double gap3_7287 = Jmax(9.0, (z_7282 * (0.1 + (0.16 * num(({ const Value t1626[] = {id_7246, Value(3102.0), Value(i_7279)}; call(G.hash_29, undefined, t1626, uint32_t(3)); })))))); double sh2_7288 = (num(gone2_7269) * (0.7 + (0.6 * num(({ const Value t1627[] = {id_7246, Value(3103.0), Value(i_7279)}; call(G.hash_29, undefined, t1627, uint32_t(3)); }))))); double a0_7289 = (std::floor((((num(s2_7258) - (({ Value t1629 = ({ const Value t1628[] = {s2_7258, Value(z_7282)}; call(PX_7254, undefined, t1628, uint32_t(2)); }); (num(t1629) - num(get(box10_7256, NM(0), SITE(1092)))); }) / m3_7286)) - sh2_7288) / gap3_7287)) - 1.0); double b0_7290 = (std::ceil(((num(add(s2_7258, Value(((num(right_7257) - num(({ const Value t1630[] = {s2_7258, Value(z_7282)}; call(PX_7254, undefined, t1630, uint32_t(2)); }))) / m3_7286)))) - sh2_7288) / gap3_7287)) + 1.0);
if (((b0_7290 - a0_7289) > 90.0)) {
continue;
}
{ double j_7291 = a0_7289;
for (; (j_7291 <= b0_7290); (j_7291 = (j_7291 + 1.0))) {
{
Value r_7292 = ({ const Value t1632[] = {add(id_7246, Value(i_7279)), Value(3104.0), Value(j_7291)}; call(G.hash_29, undefined, t1632, uint32_t(3)); });
if (less(r_7292, Value(many4_7277), 1)) {
continue;
}
double big3_7293 = (num(show3_7285) * num(({ const Value t1633[] = {Value((((many4_7277 - num(r_7292)) / 0.05) + 0.2))}; call(G.clamp_25, undefined, t1633, uint32_t(1)); }))); double X_7294 = ((({ double t1635 = j_7291; (t1635 + (0.8 * num(({ const Value t1634[] = {add(id_7246, Value(i_7279)), Value(3105.0), Value(j_7291)}; call(G.hash_29, undefined, t1634, uint32_t(3)); })))); }) * gap3_7287) + sh2_7288); Value x_7295 = ({ const Value t1636[] = {Value(X_7294), Value(z_7282)}; call(PX_7254, undefined, t1636, uint32_t(2)); }); double wl_7296 = (Jmax(2.5, (((1.2 + (3.4 * num(({ const Value t1637[] = {add(id_7246, Value(i_7279)), Value(3106.0), Value(j_7291)}; call(G.hash_29, undefined, t1637, uint32_t(3)); })))) + (5.0 * calm2_7272)) * Jmin((m3_7286 * 1.4), 6.0))) * (0.3 + (0.7 * big3_7293))); double bob_7297 = ({ double t1640 = (num(rough_7247) * 0.5); (t1640 * std::sin(({ double t1639 = ({ double t1638 = (num(time_7261) * num(add(Value(1.1), r_7292))); (t1638 + (j_7291 * 2.1)); }); (t1639 + i_7279); }))); }); double th_7298 = (Jmax(0.7, Jmin(2.4, (m3_7286 * (0.1 + (0.22 * num(rough_7247)))))) * big3_7293); double px3_7299 = ({ Value t1643 = element(S37_7266, 1.0); (num(t1643) * std::exp((-Jpow(({ double t1642 = (num(x_7295) - num(element(S37_7266, 0.0))); (t1642 / ({ double t1641 = (10.0 + ((num(y_7283) - num(y02_7263)) * 0.7)); (t1641 + (26.0 * num(rough_7247))); })); }), 2.0)))); }); double pm_7300 = ({ Value t1646 = element(M6_7267, 1.0); (num(t1646) * std::exp((-Jpow(({ double t1645 = (num(x_7295) - num(element(M6_7267, 0.0))); (t1645 / ({ double t1644 = (9.0 + ((num(y_7283) - num(y02_7263)) * 0.6)); (t1644 + (18.0 * num(rough_7247))); })); }), 2.0)))); }); double g_7301 = Jmax(px3_7299, pm_7300);
if ((g_7301 > 0.06)) {
(void)({ const Value t1647 = G14_7275; ({ const Value t1648[] = {listed({Value((num(x_7295) - (wl_7296 / 2.0))), add(y_7283, Value(bob_7297)), Value(wl_7296), Value(th_7298), Value(g_7301), Value((px3_7299 > pm_7300))})}; invoke(t1647, NM(5), SITE(1093), t1648, uint32_t(1)); }); });
} else {
(void)({ const Value t1649 = ((Jmod((num(r_7292) * 97.0), 1.0) < 0.5) ? D9_7273 : W6_7274); ({ const Value t1650[] = {listed({Value((num(x_7295) - (wl_7296 / 2.0))), add(y_7283, Value(bob_7297)), Value(wl_7296), Value(th_7298)})}; invoke(t1649, NM(5), SITE(1094), t1650, uint32_t(1)); }); });
}
if ((less(rough_7247, Value(0.62), 1) && (z_7282 < 2600.0))) {
{
double k_7302 = Jmod(({ double t1652 = (num(time_7261) * 0.35); (t1652 + (num(({ const Value t1651[] = {add(id_7246, Value(i_7279)), Value(3107.0), Value(j_7291)}; call(G.hash_29, undefined, t1651, uint32_t(3)); })) * 7.0)); }), 1.0);
if (({ Value t1656 = ({ const Value t1653[] = {add(id_7246, Value(i_7279)), Value(3108.0), Value(j_7291), Value(std::floor(({ double t1655 = (num(time_7261) * 0.35); (t1655 + (num(({ const Value t1654[] = {add(id_7246, Value(i_7279)), Value(3107.0), Value(j_7291)}; call(G.hash_29, undefined, t1654, uint32_t(3)); })) * 7.0)); })))}; call(G.hash_29, undefined, t1653, uint32_t(4)); }); less(t1656, Value(((num(rough_7247) - 0.6) * 1.1)), 0); })) {
(void)({ const Value t1657 = C3_7276; ({ const Value t1658[] = {listed({add(x_7295, Value(((wind_7268 * k_7302) * m3_7286))), Value((num(y_7283) - 0.5)), Value(Jmax(2.0, ((wl_7296 * 0.5) * std::sin((k_7302 * M_PI))))), Value(Jmax(1.0, (th_7298 * 1.1)))})}; invoke(t1657, NM(5), SITE(1095), t1658, uint32_t(1)); }); });
}
}
}
}
} }
}
} }

(void)f139(D9_7273, dark4_7271, (num(a2_7249) * (0.1 + (0.28 * num(rough_7247)))), c2_7250, css11_7251);
(void)f139(W6_7274, light4_7270, ({ double t1659 = (num(a2_7249) * (0.14 + (0.2 * num(rough_7247)))); (t1659 * (0.35 + (0.65 * num(get(L2_7253, NM(223), SITE(1096)))))); }), c2_7250, css11_7251);
for (Walk t1660(listed({Value(true), Value(false)})); t1660.next();) { Value sun_7310 = t1660.now();
for (Walk t1661(listed({listed({Value(0.06), Value(0.3)}), listed({Value(0.3), Value(1.0)})})); t1661.next();) { const Value t1662 = listOf(t1661.now()); Value lo_7311 = element(t1662, 0.0); Value hi_7312 = element(t1662, 1.0);
(void)({ Value t1667 = ({ const Value t1663 = G14_7275; ({ const Value t1664[] = {Value(function(w140, "", 1, {sun_7310, lo_7311, hi_7312}, 2))}; invoke(t1663, NM(4), SITE(1097), t1664, uint32_t(1)); }); }); Value t1668 = (truthy(sun_7310) ? ({ const Value t1665[] = {get(L2_7253, NM(207), SITE(1098)), G.WHITE3_319, Value(0.25)}; call(mixc12_7252, undefined, t1665, uint32_t(3)); }) : ({ const Value t1666[] = {get(L2_7253, NM(195), SITE(1099)), listed({Value(226.0), Value(234.0), Value(240.0)}), Value(0.6)}; call(mixc12_7252, undefined, t1666, uint32_t(3)); })); f139(t1667, t1668, (num(a2_7249) * (less(lo_7311, Value(0.1), 0) ? 0.35 : 0.8)), c2_7250, css11_7251); });
}
}
(void)({ Value t1670 = ({ const Value t1669[] = {get(L2_7253, NM(62), SITE(1100)), G.WHITE3_319, Value((0.25 + (0.7 * num(get(L2_7253, NM(223), SITE(1101))))))}; call(mixc12_7252, undefined, t1669, uint32_t(3)); }); f139(C3_7276, t1670, (num(a2_7249) * 0.85), c2_7250, css11_7251); });
return undefined;
}
// function 9922
Value w173(const Call& c) { (void)c;   const Value d_7608 = c.fn->held_()[0];  Value v_7632 = c[0]; 
return Value((num(v_7632) * (truthy(d_7608) ? 0.8 : 0.98)));
}
// X 14468
Value f225(Value a2_8069, Value x_8041, Value m3_8043) { 
return add(x_8041, Value((num(a2_8069) * num(m3_8043))));
}
Value w225(const Call& c) { (void)c; const Value x_8041 = c.fn->held_()[0]; const Value m3_8043 = c.fn->held_()[1]; return Value(f225(c[0], x_8041, m3_8043)); }
// function 16981
Value w308(const Call& c) { (void)c;   Box* x_8605 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_8607 = c[0]; 
return Value(((((((equal(get(i_8607, NM(9), SITE(2834)), TX(41)) || equal(get(i_8607, NM(9), SITE(2835)), TX(42))) || equal(get(i_8607, NM(9), SITE(2836)), TX(17))) || equal(get(i_8607, NM(9), SITE(2837)), TX(18))) && ({ Value t4433 = x_8605->v; less(t4433, Value((num(get(i_8607, NM(0), SITE(2838))) - 260.0)), 1); })) && ({ Value t4436 = x_8605->v; less(t4436, add(({ Value t4435 = get(i_8607, NM(0), SITE(2839)); add(t4435, ({ const Value t4434 = get(i_8607, NM(11), SITE(2840)); truthy(t4434) ? t4434 : Value(0.0); })); }), Value(260.0)), 0); })) || ((equal(get(i_8607, NM(9), SITE(2841)), TX(159)) || equal(get(i_8607, NM(9), SITE(2842)), TX(163))) && (std::fabs(({ Value t4437 = x_8605->v; (num(t4437) - num(get(i_8607, NM(0), SITE(2843)))); })) < 90.0))));
}
// sky2 17100
Value f369(Value s2_8801, Value t_8802, Box* seed2_8250, Box* of2_8304, Box* day0_8258, Box* blend3_8294, Box* REG_8253, Box* find_8290, Box* EDGE4_8293, Box* here3_8289, Box* journeys9_8260, Box* JOURNEYS_8254, Box* N8_8268, Box* chapters_8262, Box* build7_8286) { Globals& G = *now_; 
Value q2_8803 = ({ double t4721 = ({ double t4720 = (num(({ const Value t4716[] = {seed2_8250->v, Value(71.0), Value((({ double t4717 = (num(s2_8801) / 52000.0); (t4717 + (num(t_8802) * 0.21)); }) + 500.0))}; call(G.noise_30, undefined, t4716, uint32_t(3)); })) * 0.72); (t4720 + (num(({ const Value t4718[] = {seed2_8250->v, Value(72.0), Value((({ double t4719 = (num(s2_8801) / 17000.0); (t4719 - (num(t_8802) * 0.33)); }) + 900.0))}; call(G.noise_30, undefined, t4718, uint32_t(3)); })) * 0.28)); }); add(Value(t4721), f368(s2_8801, Value(function(w370, "", 1, {Value(reinterpret_cast<uint64_t>(day0_8258), 0), t_8802}, 2)), blend3_8294, REG_8253, find_8290, EDGE4_8293, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286)); });
return made(SHAPE(61), {({ const Value t4722[] = {q2_8803, Value((-0.35)), Value(0.45)}; call(G.ease_28, undefined, t4722, uint32_t(3)); }), ({ const Value t4723[] = {q2_8803, Value(0.42), Value(0.72)}; call(G.ease_28, undefined, t4723, uint32_t(3)); }), ({ const Value t4724[] = {q2_8803, Value(0.36), Value(0.5)}; call(G.ease_28, undefined, t4724, uint32_t(3)); }), ({ double t4730 = ({ Value t4729 = ({ const Value t4725[] = {Value(({ Value t4728 = ({ const Value t4726[] = {seed2_8250->v, Value(73.0), Value(({ double t4727 = (num(s2_8801) / 38000.0); (t4727 + (num(t_8802) * 0.11)); }))}; call(G.noise_30, undefined, t4726, uint32_t(3)); }); (num(t4728) - (0.25 * num(q2_8803))); })), Value(0.25), Value(0.85)}; call(G.ease_28, undefined, t4725, uint32_t(3)); }); (num(t4729) * (1.0 - num(f368(s2_8801, Value(function(w371, "", 1, {}, 2)), blend3_8294, REG_8253, find_8290, EDGE4_8293, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286)))); }); add(Value(t4730), f368(s2_8801, Value(function(w372, "", 1, {}, 2)), blend3_8294, REG_8253, find_8290, EDGE4_8293, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286)); })});
}
Value w369(const Call& c) { (void)c; Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* of2_8304 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* day0_8258 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* blend3_8294 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* REG_8253 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* find_8290 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* EDGE4_8293 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* here3_8289 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* N8_8268 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* chapters_8262 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* build7_8286 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f369(c[0], c[1], seed2_8250, of2_8304, day0_8258, blend3_8294, REG_8253, find_8290, EDGE4_8293, here3_8289, journeys9_8260, JOURNEYS_8254, N8_8268, chapters_8262, build7_8286)); }
// inside9 17114
Value f380(Value c2_8829, Value kind4_8830, Value s2_8831) { 
for (Walk t4756(get(c2_8829, NM(413), SITE(3113))); t4756.next();) { Value i_8832 = t4756.now();
if (((equal(get(i_8832, NM(9), SITE(3114)), kind4_8830) && less(s2_8831, get(i_8832, NM(81), SITE(3115)), 3)) && less(s2_8831, get(i_8832, NM(82), SITE(3116)), 0))) {
return i_8832;
}
}
return null;
}
// function 21964
Value w481(const Call& c) { (void)c;   const Value c2_9590 = c.fn->held_()[0];  Value q2_9684 = c[0]; Value i_9685 = c[1]; 
return ({ const Value t6679 = c2_9590; const Value t6680 = element(t6679, (truthy(i_9685) ? TX(87) : TX(88))); ({ const Value t6681[] = {element(q2_9684, 0.0), element(q2_9684, 1.0)}; call(t6680, t6679, t6681, uint32_t(2)); }); });
}
// layout 26165
Value f689(Value R3_10831, Value seed2_10832) { Globals& G = *now_; if (missing(seed2_10832)) seed2_10832 = Value(1.0); 
if (truthy(get(R3_10831, NM(418), SITE(7196)))) {
return get(R3_10831, NM(418), SITE(7197));
}
const Value t11185 = listOf(get(R3_10831, NM(826), SITE(7198))); Value dx_10833 = element(t11185, 0.0); Value dw_10834 = element(t11185, 1.0); Value D9_10835 = add(dx_10833, Value((num(dw_10834) / 2.0))); Value L2_10837 = f690((-1.0), R3_10831, D9_10835); Value Q_10838 = f690(1.0, R3_10831, D9_10835); bool big3_10839 = less(({ const Value t11186[] = {L2_10837, Q_10838}; call(G.max6_857, undefined, t11186, uint32_t(2)); }), Value(8.5), 1); Value s2_10840 = ({ const Value t11188 = get(R3_10831, NM(77), SITE(7199)); truthy(t11188) ? t11188 : Value((big3_10839 ? (less(L2_10837, Q_10838, 1) ? (-1.0) : 1.0) : (less(({ const Value t11187[] = {seed2_10832, Value(5.0)}; call(G.hash2_866, undefined, t11187, uint32_t(2)); }), Value(0.5), 0) ? (-1.0) : 1.0))); }); double o_10841 = (-num(s2_10840)); Value own8_10842 = (less(s2_10840, Value(0.0), 0) ? L2_10837 : Q_10838); Value other2_10843 = (less(s2_10840, Value(0.0), 0) ? Q_10838 : L2_10837);
Value p_10844 = made(SHAPE(83), {D9_10835, s2_10840, add(D9_10835, Value((num(s2_10840) * num(({ const Value t11189[] = {Value((num(own8_10842) - 1.7)), Value((big3_10839 ? 3.3 : 2.9))}; call(G.min6_856, undefined, t11189, uint32_t(2)); })))))});
(void)({ const double t11191 = ({ Value t11190 = get(p_10844, NM(737), SITE(7200)); (num(t11190) - (num(s2_10840) * 0.95)); }); set(p_10844, NM(828), Value(t11191), SITE(7201)); t11191; });
(void)({ const Value t11193 = ({ Value t11192 = get(p_10844, NM(737), SITE(7202)); add(t11192, Value((num(s2_10840) * 0.92))); }); set(p_10844, NM(829), t11193, SITE(7203)); t11193; });
Value G14_10845 = (big3_10839 ? listed({({ Value t11194 = get(p_10844, NM(737), SITE(7204)); add(t11194, Value((num(s2_10840) * 2.6))); }), ({ Value t11198 = get(p_10844, NM(737), SITE(7205)); add(t11198, Value((num(s2_10840) * num(({ const Value t11195[] = {Value(({ double t11197 = (num(own8_10842) - 1.2); (t11197 - num(({ const Value t11196[] = {Value((num(get(p_10844, NM(737), SITE(7206))) - num(D9_10835)))}; call(G.abs5_858, undefined, t11196, uint32_t(1)); }))); })), Value(7.0)}; call(G.min6_856, undefined, t11195, uint32_t(2)); }))))); })}) : (less(other2_10843, Value(5.0), 1) ? listed({add(D9_10835, Value((o_10841 * 1.5))), add(D9_10835, Value((o_10841 * (num(other2_10843) - 2.2))))}) : null));
(void)({ const Value t11204 = (truthy(({ const Value t11203 = G14_10845; !truthy(t11203) ? t11203 : Value(less(({ const Value t11201[] = {Value(({ Value t11202 = element(G14_10845, 1.0); (num(t11202) - num(element(G14_10845, 0.0))); }))}; call(G.abs5_858, undefined, t11201, uint32_t(1)); }), Value(1.0), 1)); })) ? listed({({ Arr* t11199 = array(1); spread(t11199, G14_10845); const Value t11199r = call(G.min6_856, undefined, t11199->a, uint32_t(t11199->n)); keep(t11199); t11199r; }), ({ Arr* t11200 = array(1); spread(t11200, G14_10845); const Value t11200r = call(G.max6_857, undefined, t11200->a, uint32_t(t11200->n)); keep(t11200); t11200r; })}) : null); set(p_10844, NM(398), t11204, SITE(7207)); t11204; });
(void)({ const Value t11205 = (less(other2_10843, Value(2.6), 1) ? add(D9_10835, Value((o_10841 * (num(other2_10843) - 1.15)))) : null); set(p_10844, NM(798), t11205, SITE(7208)); t11205; });
(void)({ const Value t11206 = Value(array()); set(p_10844, NM(830), t11206, SITE(7209)); t11206; });
Value x_10846 = add(get(R3_10831, NM(100), SITE(7210)), Value(0.15)); double n3_10847 = 0.0;

while (({ Value t11207 = x_10846; less(t11207, Value((num(get(R3_10831, NM(169), SITE(7211))) - 0.8)), 0); })) {
{
Value w_10857 = ({ const Value t11208[] = {Value(({ double t11209 = (num(get(R3_10831, NM(169), SITE(7212))) - 0.1); (t11209 - num(x_10846)); })), Value((1.25 + (0.3 * num(({ const Value t11210[] = {seed2_10832, Value(11.0), Value(n3_10847)}; call(G.hash2_866, undefined, t11210, uint32_t(3)); })))))}; call(G.min6_856, undefined, t11208, uint32_t(2)); }); Value m3_10858 = ({ Value t11211 = x_10846; add(t11211, Value((num(w_10857) / 2.0))); }); Value k_10859 = (f691(m3_10858, 1.1, p_10844) ? TX(618) : (less(({ const Value t11214[] = {seed2_10832, Value(12.0), Value(n3_10847)}; call(G.hash2_866, undefined, t11214, uint32_t(3)); }), Value(0.26), 0) ? TX(619) : (less(({ const Value t11213[] = {seed2_10832, Value(13.0), Value(n3_10847)}; call(G.hash2_866, undefined, t11213, uint32_t(3)); }), Value(0.16), 0) ? TX(620) : (less(({ const Value t11212[] = {seed2_10832, Value(14.0), Value(n3_10847)}; call(G.hash2_866, undefined, t11212, uint32_t(3)); }), Value(0.14), 0) ? TX(621) : TX(622)))));
(void)({ const Value t11215 = get(p_10844, NM(830), SITE(7213)); ({ const Value t11216[] = {made(SHAPE(84), {x_10846, w_10857, k_10859, Value(n3_10847)})}; invoke(t11215, NM(5), SITE(7214), t11216, uint32_t(1)); }); });
(void)(x_10846 = ({ Value t11217 = x_10846; add(t11217, add(w_10857, Value(0.04))); }));
(n3_10847 = (n3_10847 + 1.0));
}
}
Value free4_10849 = ({ const Value t11218 = get(p_10844, NM(830), SITE(7215)); ({ const Value t11219[] = {Value(function(w692, "", 1, {}, 2))}; invoke(t11218, NM(4), SITE(7216), t11219, uint32_t(1)); }); }); Value far6_10850 = ({ const Value t11220 = free4_10849; ({ const Value t11221[] = {Value(function(w693, "", 2, {D9_10835}, 2)), null}; invoke(t11220, NM(473), SITE(7217), t11221, uint32_t(2)); }); });
if (truthy(({ const Value t11222 = far6_10850; !truthy(t11222) ? t11222 : Value(less(lengthOf(free4_10849, SITE(7218)), Value(3.0), 1)); }))) {
(void)({ const Value t11223 = TX(623); set(far6_10850, NM(107), t11223, SITE(7219)); t11223; });
}
{
double one7_10863 = 0.0;
for (Walk t11224(get(p_10844, NM(830), SITE(7220))); t11224.next();) { Value u_10864 = t11224.now();
if (truthy(({ const bool t11226 = equal(get(u_10864, NM(107), SITE(7221)), TX(620)); !t11226 ? Value(t11226) : Value(({ const double t11225 = one7_10863; one7_10863 = (t11225 + 1.0); t11225; })); }))) {
(void)({ const Value t11227 = TX(622); set(u_10864, NM(107), t11227, SITE(7222)); t11227; });
}
}
}
for (Walk t11228(listed({TX(619), TX(620)})); t11228.next();) { Value k_10865 = t11228.now();
if ((less(lengthOf(free4_10849, SITE(7223)), Value(4.0), 1) && !truthy(({ const Value t11229 = free4_10849; ({ const Value t11230[] = {Value(function(w694, "", 1, {k_10865}, 2))}; invoke(t11229, NM(8), SITE(7224), t11230, uint32_t(1)); }); })))) {
{
Value u_10867 = ({ const Value t11231 = free4_10849; ({ const Value t11232[] = {Value(function(w695, "", 1, {}, 2))}; invoke(t11231, NM(326), SITE(7225), t11232, uint32_t(1)); }); });
if (truthy(u_10867)) {
(void)({ const Value t11233 = k_10865; set(u_10867, NM(107), t11233, SITE(7226)); t11233; });
}
}
}
}
(void)({ const Value t11235 = (truthy(far6_10850) ? ({ Value t11234 = get(far6_10850, NM(0), SITE(7227)); add(t11234, Value((num(get(far6_10850, NM(32), SITE(7228))) / 2.0))); }) : get(p_10844, NM(829), SITE(7229))); set(p_10844, NM(831), t11235, SITE(7230)); t11235; });
return ({ const Value t11236 = p_10844; set(R3_10831, NM(418), t11236, SITE(7231)); t11236; });
}
// P14 27414
Value f764(double X2_11271, double h4_11272, Value zz_11273, Value K_11252, Value i_11253) { 
return listed({({ const Value t12233 = K_11252; ({ const Value t12234[] = {add(get(i_11253, NM(81), SITE(7872)), Value(X2_11271)), zz_11273}; invoke(t12233, NM(260), SITE(7873), t12234, uint32_t(2)); }); }), ({ const Value t12235 = K_11252; ({ const Value t12236[] = {add(({ const Value t12237 = get(K_11252, NM(90), SITE(7874)); ({ const Value t12238[] = {add(get(i_11253, NM(81), SITE(7875)), Value(X2_11271))}; invoke(t12237, NM(338), SITE(7876), t12238, uint32_t(1)); }); }), Value(h4_11272)), zz_11273}; invoke(t12235, NM(261), SITE(7877), t12236, uint32_t(2)); }); })});
}
// near11 27461
Value f767(Value X_11303, Value i_11277) { Globals& G = *now_; 
return ({ const Value t12335[] = {Value((num(X_11303) - num(get(i_11277, NM(81), SITE(7959)))))}; call(G.tarmac_823, undefined, t12335, uint32_t(1)); });
}
Value w767(const Call& c) { (void)c; const Value i_11277 = c.fn->held_()[0]; return Value(f767(c[0], i_11277)); }
// function 28867
Value w970(const Call& c) { (void)c;     Value S38_11859 = c[0]; 
return ({ Obj* t14929 = object(4); copyInto(t14929, ({ const Value t14930 = S38_11859; ({ const Value t14931[] = {({ const Value t14932 = S38_11859; ({ const Value t14933[] = {TX(867), TX(653), TX(867)}; invoke(t14932, NM(887), SITE(9575), t14933, uint32_t(3)); }); })}; invoke(t14930, NM(877), SITE(9576), t14931, uint32_t(1)); }); })); t14929->put(NM(102), TX(412)); t14929->put(NM(110), Value(1.0)); t14929->put(NM(103), TX(818)); Value{t14929}; });
}
// function 28883
static Sleeper g975(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11866 = c[0]; 
Value s2_11867 = ({ const Value t14943 = S37_11866; ({ const Value t14944[] = {TX(35), TX(32)}; invoke(t14943, NM(887), SITE(9583), t14944, uint32_t(2)); }); }); Value a2_11868 = ({ const Value t14945 = S37_11866; ({ const Value t14946[] = {TX(867), s2_11867}; invoke(t14945, NM(888), SITE(9584), t14946, uint32_t(2)); }); });
(void)({ const Value t14947 = TX(849); set(a2_11868, NM(10), t14947, SITE(9585)); t14947; });
(void)({ const Value t14949 = ({ const Value t14948 = TX(761); set(a2_11868, NM(84), t14948, SITE(9586)); t14948; }); set(a2_11868, NM(433), t14949, SITE(9587)); t14949; });
(void)({ const Value t14952 = ({ const Value t14950 = S37_11866; ({ const Value t14951[] = {TX(412), TX(694), TX(1026)}; invoke(t14950, NM(887), SITE(9588), t14951, uint32_t(3)); }); }); set(a2_11868, NM(121), t14952, SITE(9589)); t14952; });
(void)(co_await Each{({ const Value t14953 = a2_11868; ({ const Value t14954[] = {get(S37_11866, NM(0), SITE(9590)), get(S37_11866, NM(74), SITE(9591)), made(SHAPE(190), {Value(1.0), Value(true)})}; invoke(t14953, NM(886), SITE(9592), t14954, uint32_t(3)); }); })});
if (truthy(({ const Value t14955 = S37_11866; ({ const Value t14956[] = {Value(0.5)}; invoke(t14955, NM(571), SITE(9593), t14956, uint32_t(1)); }); }))) {
{
Value b_11869 = ({ const Value t14957 = S37_11866; ({ const Value t14958[] = {TX(867), (equal(s2_11867, TX(35)) ? TX(32) : TX(35))}; invoke(t14957, NM(888), SITE(9594), t14958, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14959 = b_11869; ({ const Value t14960[] = {({ Value t14961 = get(S37_11866, NM(0), SITE(9595)); add(t14961, Value((num(get(a2_11868, NM(85), SITE(9596))) * 1.1))); }), get(S37_11866, NM(74), SITE(9597))}; invoke(t14959, NM(886), SITE(9598), t14960, uint32_t(2)); }); })});
(void)({ const double t14962 = (-num(get(a2_11868, NM(85), SITE(9599)))); set(b_11869, NM(85), Value(t14962), SITE(9600)); t14962; });
(void)(co_await Each{({ const Value t14963 = S37_11866; ({ const Value t14964[] = {({ const Value t14965 = a2_11868; ({ const Value t14966[] = {TX(761), Value(6.0)}; invoke(t14965, NM(890), SITE(9601), t14966, uint32_t(2)); }); }), ({ const Value t14967 = b_11869; ({ const Value t14968[] = {TX(45), Value(6.0)}; invoke(t14967, NM(890), SITE(9602), t14968, uint32_t(2)); }); })}; invoke(t14963, NM(232), SITE(9603), t14964, uint32_t(2)); }); })});
(void)({ const Value t14969 = S37_11866; ({ const Value t14970[] = {TX(1015), Value((-20.0)), b_11869}; invoke(t14969, NM(870), SITE(9604), t14970, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14971 = b_11869; ({ const Value t14972[] = {TX(712), Value(2.0)}; invoke(t14971, NM(890), SITE(9605), t14972, uint32_t(2)); }); })});
(void)({ const Value t14973 = S37_11866; ({ const Value t14974[] = {({ const Value t14975 = b_11869; invoke(t14975, NM(892), SITE(9606), nullptr, uint32_t(0)); })}; invoke(t14973, NM(283), SITE(9607), t14974, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t14976 = a2_11868; ({ const Value t14977[] = {Value((equal(s2_11867, TX(35)) ? 1.0 : (-1.0))), made(SHAPE(174), {Value(true), Value(1.0)})}; invoke(t14976, NM(892), SITE(9608), t14977, uint32_t(2)); }); })});
co_return undefined;
}
Value w975(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g975(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29320
static Sleeper g1047(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12017 = c[0]; 
Value o_12018 = ({ const Value t15989 = S37_12017; ({ const Value t15990[] = {TX(665), TX(35)}; invoke(t15989, NM(888), SITE(10237), t15990, uint32_t(2)); }); }); Value d_12019 = ({ const Value t15991 = S37_12017; ({ const Value t15992[] = {({ const Value t15993[] = {S37_12017}; call(G.breed_941, undefined, t15993, uint32_t(1)); }), o_12018, made(SHAPE(172), {Value(false)})}; invoke(t15991, NM(889), SITE(10238), t15992, uint32_t(3)); }); });
(void)({ const bool t15994 = true; set(d_12019, NM(445), Value(t15994), SITE(10239)); t15994; });
(void)({ const bool t15995 = true; set(d_12019, NM(891), Value(t15995), SITE(10240)); t15995; });
(void)({ const Value t15996 = add(get(o_12018, NM(0), SITE(10241)), Value(5.0)); set(d_12019, NM(0), t15996, SITE(10242)); t15996; });
(void)({ const double t15997 = 1.0; set(d_12019, NM(85), Value(t15997), SITE(10243)); t15997; });
(void)({ const Value t15998 = TX(452); set(o_12018, NM(433), t15998, SITE(10244)); t15998; });
(void)({ const Value t15999 = S37_12017; ({ const Value t16000[] = {TX(1034), Value((-12.0)), o_12018}; invoke(t15999, NM(870), SITE(10245), t16000, uint32_t(3)); }); });
{ Box* i_12020 = box(Value(0.0));
for (bool t16001 = false;; t16001 = true) { if (t16001) { i_12020 = box(i_12020->v); (i_12020->v = Value((num(i_12020->v) + 1.0)));
 } if (!less(i_12020->v, Value(4.0), 0)) break;
{
Value x_12021 = ({ Value t16005 = ({ Value t16002 = get(S37_12017, NM(0), SITE(10246)); add(t16002, Value((truthy(double(i32(num(i_12020->v)) & i32(1.0))) ? 3.0 : (-3.0)))); }); add(t16005, ({ const Value t16003 = S37_12017; ({ const Value t16004[] = {Value((-1.0)), Value(1.0)}; invoke(t16003, NM(86), SITE(10247), t16004, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t16006 = S37_12017; ({ const Value t16007[] = {({ const Value t16008 = d_12019; ({ const Value t16009[] = {x_12021, Value((num(get(S37_12017, NM(74), SITE(10248))) - 0.1)), made(SHAPE(169), {Value(4.6)})}; invoke(t16008, NM(886), SITE(10249), t16009, uint32_t(3)); }); }), ({ const Value t16010 = Value(function(w1048, "", 0, {S37_12017, o_12018, x_12021, Value(reinterpret_cast<uint64_t>(i_12020), 0)}, 0)); call(t16010, undefined, nullptr, uint32_t(0)); })}; invoke(t16006, NM(232), SITE(10250), t16007, uint32_t(2)); }); })});
(void)({ const Value t16011[] = {S37_12017, d_12019}; call(G.bark_942, undefined, t16011, uint32_t(2)); });
(void)(co_await Each{({ const Value t16012 = o_12018; ({ const Value t16013[] = {TX(1021), Value(1.4)}; invoke(t16012, NM(890), SITE(10251), t16013, uint32_t(2)); }); })});
}
} }
(void)({ const double t16014 = 0.0; set(o_12018, NM(433), Value(t16014), SITE(10252)); t16014; });
(void)(co_await Each{({ const Value t16015 = o_12018; ({ const Value t16016[] = {TX(743), Value(2.0)}; invoke(t16015, NM(890), SITE(10253), t16016, uint32_t(2)); }); })});
(void)({ const double t16018 = (({ Value t16017 = get(d_12019, NM(0), SITE(10254)); less(t16017, get(o_12018, NM(0), SITE(10255)), 1); }) ? 1.0 : (-1.0)); set(o_12018, NM(85), Value(t16018), SITE(10256)); t16018; });
(void)(co_await Each{({ const Value t16019 = o_12018; ({ const Value t16020[] = {TX(770), Value(2.0), made(SHAPE(92), {TX(657)})}; invoke(t16019, NM(890), SITE(10257), t16020, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16021 = d_12019; ({ const Value t16022[] = {({ Value t16023 = get(o_12018, NM(0), SITE(10258)); add(t16023, Value((num(get(o_12018, NM(85), SITE(10259))) * 0.6))); }), Value((num(get(S37_12017, NM(74), SITE(10260))) - 0.1)), made(SHAPE(169), {Value(2.0)})}; invoke(t16021, NM(886), SITE(10261), t16022, uint32_t(3)); }); })});
(void)({ const double t16024 = 0.3; set(d_12019, NM(727), Value(t16024), SITE(10262)); t16024; });
(void)(co_await Each{({ const Value t16025 = o_12018; ({ const Value t16026[] = {TX(770), Value(3.0)}; invoke(t16025, NM(890), SITE(10263), t16026, uint32_t(2)); }); })});
(void)({ const double t16027 = 0.0; set(d_12019, NM(727), Value(t16027), SITE(10264)); t16027; });
(void)({ const bool t16029 = ({ const bool t16028 = false; set(d_12019, NM(891), Value(t16028), SITE(10265)); t16028; }); set(d_12019, NM(445), Value(t16029), SITE(10266)); t16029; });
(void)({ const bool t16030 = true; set(d_12019, NM(894), Value(t16030), SITE(10267)); t16030; });
(void)(co_await Each{({ const Value t16031 = o_12018; invoke(t16031, NM(892), SITE(10268), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1047(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1047(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29554
Value w1066(const Call& c) { (void)c;   const Value S37_12068 = c.fn->held_()[0];  Value a2_12077 = c[0]; 
return ({ const Value t16482 = a2_12077; ({ const Value t16483[] = {Value((-1.0)), made(SHAPE(179), {({ const Value t16484 = S37_12068; ({ const Value t16485[] = {Value(0.5)}; invoke(t16484, NM(571), SITE(10578), t16485, uint32_t(1)); }); })})}; invoke(t16482, NM(892), SITE(10579), t16483, uint32_t(2)); }); });
}
// function 30691
Value w1195(const Call& c) { (void)c;   const Value S37_12364 = c.fn->held_()[0];  Value a2_12373 = c[0]; Value k_12374 = c[1]; 
return ({ const Value t18725 = a2_12373; ({ const Value t18726[] = {({ const Value t18727 = S37_12364; ({ const Value t18728[] = {TX(663), TX(452), TX(743), TX(906)}; invoke(t18727, NM(887), SITE(12112), t18728, uint32_t(4)); }); }), ({ const Value t18729 = S37_12364; ({ const Value t18730[] = {Value(3.0), Value(6.0)}; invoke(t18729, NM(86), SITE(12113), t18730, uint32_t(2)); }); }), made(SHAPE(92), {(truthy(k_12374) ? ({ 0.0; undefined; }) : ({ const Value t18731 = S37_12364; ({ const Value t18732[] = {({ 0.0; undefined; }), TX(1194)}; invoke(t18731, NM(887), SITE(12114), t18732, uint32_t(2)); }); }))})}; invoke(t18725, NM(890), SITE(12115), t18726, uint32_t(3)); }); });
}
// function 30755
Value w1208(const Call& c) { (void)c;   const Value at11_12402 = c.fn->held_()[0]; const Value S37_12398 = c.fn->held_()[1];  Value a2_12403 = c[0]; Value i_12404 = c[1]; 
return ({ const Value t18927 = a2_12403; ({ const Value t18928[] = {add(at11_12402, Value(((num(i_12404) - 1.0) * 0.9))), ({ Value t18929 = get(S37_12398, NM(74), SITE(12232)); add(t18929, Value(((num(i_12404) - 1.0) * 0.14))); }), made(SHAPE(179), {Value(true)})}; invoke(t18927, NM(886), SITE(12233), t18928, uint32_t(3)); }); });
}
// function 30843
static Sleeper g1217(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; Box* on13_12428 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_12426 = c.fn->held_()[1]; const Value b_12427 = c.fn->held_()[2];  
while (truthy(on13_12428->v)) {
{
(void)({ const Value t19120 = l_12426; ({ const Value t19121[] = {Value(function(w1218, "", 2, {b_12427}, 2))}; invoke(t19120, NM(12), SITE(12359), t19121, uint32_t(1)); }); });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1217(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1217(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// poo 31604
static Sleeper g1299(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12685 = c[0]; Value d_12686 = c[1]; Value t20748 = c[2]; if (t20748.undef()) t20748 = Value(1.0); Value big3_12687 = t20748; 
(void)({ const bool t20749 = true; set(d_12686, NM(891), Value(t20749), SITE(13410)); t20749; });
(void)({ const double t20750 = 1.0; set(d_12686, NM(728), Value(t20750), SITE(13411)); t20750; });
(void)(co_await Each{({ const Value t20751 = S37_12685; ({ const Value t20752[] = {({ const Value t20753 = S37_12685; ({ const Value t20754[] = {Value(3.0), Value(5.5)}; invoke(t20753, NM(86), SITE(13412), t20754, uint32_t(2)); }); })}; invoke(t20751, NM(822), SITE(13413), t20752, uint32_t(1)); }); })});
Value p_12688 = ({ const Value t20755 = S37_12685; ({ const Value t20756[] = {TX(5), Value(({ Value t20757 = get(d_12686, NM(0), SITE(13414)); (num(t20757) - ((num(get(d_12686, NM(85), SITE(13415))) * 0.28) * num(big3_12687))); })), add(get(d_12686, NM(74), SITE(13416)), Value(0.05)), Value(150.0), made(SHAPE(184), {big3_12687})}; invoke(t20755, NM(901), SITE(13417), t20756, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t20758 = S37_12685; ({ const Value t20759[] = {Value(1.0)}; invoke(t20758, NM(822), SITE(13418), t20759, uint32_t(1)); }); })});
(void)({ const double t20760 = 0.0; set(d_12686, NM(728), Value(t20760), SITE(13419)); t20760; });
(void)(co_await Each{({ const Value t20761 = d_12686; ({ const Value t20762[] = {({ Value t20763 = get(d_12686, NM(0), SITE(13420)); add(t20763, Value((num(get(d_12686, NM(85), SITE(13421))) * 0.5))); })}; invoke(t20761, NM(886), SITE(13422), t20762, uint32_t(1)); }); })});
(void)({ const bool t20764 = false; set(d_12686, NM(891), Value(t20764), SITE(13423)); t20764; });
co_return p_12688;
}
Value w1299(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1299(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// moon 32934
Value f1314(Value P14_12776) { Globals& G = *now_; 
Value MO_12777 = listed({TX(40)});
(void)({ Value t21295 = made(SHAPE(249), {TX(49), Value(3.0)}); f1315(TX(1284), 0.0, t21295, Value(function(w1318, "", 1, {}, 0)), P14_12776, MO_12777); });
(void)({ Value t21296 = made(SHAPE(249), {listed({TX(49), TX(659)}), Value(3.0)}); f1315(TX(1285), 0.0, t21296, Value(function(w1319, "", 1, {}, 0)), P14_12776, MO_12777); });
(void)({ Value t21297 = made(SHAPE(249), {listed({TX(650), TX(659)}), Value(6.0)}); f1315(TX(1286), 0.0, t21297, Value(function(w1320, "", 1, {}, 0)), P14_12776, MO_12777); });
(void)({ Value t21298 = made(SHAPE(249), {listed({TX(659), TX(650), TX(49)}), Value(5.0)}); f1315(TX(1287), 0.0, t21298, Value(function(w1321, "", 1, {}, 0)), P14_12776, MO_12777); });
(void)({ Value t21299 = made(SHAPE(249), {listed({TX(659), TX(650)}), Value(7.0)}); f1315(TX(1288), 0.0, t21299, Value(function(w1327, "", 1, {}, 0)), P14_12776, MO_12777); });
(void)({ Value t21300 = made(SHAPE(249), {listed({TX(49), TX(659)}), Value(4.0)}); f1315(TX(1289), 2.0, t21300, Value(function(w1332, "", 1, {}, 0)), P14_12776, MO_12777); });
(void)({ Value t21301 = made(SHAPE(249), {listed({TX(659), TX(49)}), Value(4.0)}); f1315(TX(1290), 1.0, t21301, Value(function(w1333, "", 1, {}, 0)), P14_12776, MO_12777); });
(void)({ Value t21302 = made(SHAPE(262), {listed({TX(49), TX(659)}), Value(6.0), TX(1251)}); f1315(TX(1291), 2.0, t21302, Value(function(w1336, "", 1, {}, 0)), P14_12776, MO_12777); });
(void)({ Value t21303 = made(SHAPE(262), {listed({TX(659), TX(49)}), Value(6.0), TX(1251)}); f1315(TX(1292), 3.0, t21303, Value(function(w1341, "", 1, {}, 0)), P14_12776, MO_12777); });
(void)({ Value t21304 = made(SHAPE(263), {TX(650), Value(1.0), TX(1251), Value(true)}); f1315(TX(1293), 3.0, t21304, Value(function(w1344, "", 1, {}, 0)), P14_12776, MO_12777); });
(void)({ Value t21305 = made(SHAPE(249), {listed({TX(650), TX(659)}), Value(5.0)}); f1316(TX(1294), 0.0, t21305, Value(function(w1345, "", 1, {}, 0)), P14_12776, MO_12777); });
(void)({ Value t21306 = made(SHAPE(249), {listed({TX(49), TX(659), TX(650)}), Value(3.4)}); f1316(TX(1295), 0.0, t21306, Value(function(w1352, "", 1, {}, 0)), P14_12776, MO_12777); });
(void)({ Value t21307 = made(SHAPE(249), {listed({TX(49), TX(659)}), Value(3.0)}); f1317(TX(1296), 0.0, t21307, Value(function(w1353, "", 1, {}, 0)), P14_12776, MO_12777); });
(void)({ Value t21308 = made(SHAPE(252), {TX(49), Value(1.0), TX(1236)}); f1317(TX(1297), 0.0, t21308, Value(function(w1354, "", 1, {}, 0)), P14_12776, MO_12777); });
(void)({ Value t21309 = made(SHAPE(249), {listed({TX(659), TX(650)}), Value(5.0)}); f1316(TX(1298), 1.0, t21309, Value(function(w1355, "", 1, {}, 0)), P14_12776, MO_12777); });
(void)({ Value t21310 = made(SHAPE(249), {listed({TX(49), TX(659), TX(650)}), Value(6.0)}); f1316(TX(1299), 1.0, t21310, Value(function(w1356, "", 1, {}, 0)), P14_12776, MO_12777); });
(void)({ Value t21311 = made(SHAPE(249), {listed({TX(49), TX(659)}), Value(6.0)}); f1316(TX(1300), 1.0, t21311, Value(function(w1363, "", 1, {}, 0)), P14_12776, MO_12777); });
(void)({ Value t21312 = made(SHAPE(249), {listed({TX(659), TX(650)}), Value(5.0)}); f1316(TX(1301), 1.0, t21312, Value(function(w1370, "", 1, {}, 0)), P14_12776, MO_12777); });
(void)({ Value t21313 = made(SHAPE(262), {TX(49), Value(6.0), TX(1251)}); f1316(TX(1302), 2.0, t21313, Value(function(w1371, "", 1, {}, 0)), P14_12776, MO_12777); });
(void)({ Value t21314 = made(SHAPE(249), {listed({TX(49), TX(659)}), Value(4.0)}); f1316(TX(1303), 2.0, t21314, Value(function(w1377, "", 1, {}, 0)), P14_12776, MO_12777); });
(void)({ Value t21315 = made(SHAPE(262), {listed({TX(49), TX(659)}), Value(6.0), TX(1251)}); f1316(TX(1304), 3.0, t21315, Value(function(w1380, "", 1, {}, 0)), P14_12776, MO_12777); });
(void)({ G.idle_5347; undefined; });
return undefined;
}
// function 33114
static Sleeper g1345(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12854 = c[0]; 
Value l_12855 = ({ const Value t21779[] = {S37_12854, listed({TX(16), TX(652), TX(867), TX(653)}), Value(4.0)}; call(G.group4_949, undefined, t21779, uint32_t(3)); });
(void)({ const Value t21780 = l_12855; ({ const Value t21781[] = {Value(function(w1346, "", 1, {}, 2))}; invoke(t21780, NM(12), SITE(14079), t21781, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21782 = S37_12854; ({ Arr* t21783 = array(1); spread(t21783, ({ const Value t21784 = l_12855; ({ const Value t21785[] = {Value(function(w1347, "", 2, {S37_12854}, 2))}; invoke(t21784, NM(41), SITE(14080), t21785, uint32_t(1)); }); })); const Value t21783r = invoke(t21782, NM(232), SITE(14081), t21783->a, uint32_t(t21783->n)); keep(t21783); t21783r; }); })});
(void)({ const Value t21786 = l_12855; ({ const Value t21787[] = {Value(function(w1348, "", 1, {}, 2))}; invoke(t21786, NM(12), SITE(14082), t21787, uint32_t(1)); }); });
for (Walk t21788(listed({TX(243), TX(1016), TX(771), TX(796), TX(711), TX(1016), TX(889)})); t21788.next();) { Value p_12860 = t21788.now();
(void)(co_await Each{({ const Value t21789 = S37_12854; ({ Arr* t21790 = array(1); spread(t21790, ({ const Value t21791 = l_12855; ({ const Value t21792[] = {Value(function(w1349, "", 2, {S37_12854, p_12860}, 2))}; invoke(t21791, NM(41), SITE(14083), t21792, uint32_t(1)); }); })); const Value t21790r = invoke(t21789, NM(232), SITE(14084), t21790->a, uint32_t(t21790->n)); keep(t21790); t21790r; }); })});
}
(void)(co_await Each{({ const Value t21793 = S37_12854; ({ Arr* t21794 = array(1); spread(t21794, ({ const Value t21795 = l_12855; ({ const Value t21796[] = {Value(function(w1351, "", 2, {}, 2))}; invoke(t21795, NM(41), SITE(14085), t21796, uint32_t(1)); }); })); const Value t21794r = invoke(t21793, NM(232), SITE(14086), t21794->a, uint32_t(t21794->n)); keep(t21794); t21794r; }); })});
co_return undefined;
}
Value w1345(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1345(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41206
Value w1552(const Call& c) { (void)c;   const Value k_14239 = c.fn->held_()[0];  Value f3_14240 = c[0]; 
return Value(equal(get(f3_14240, NM(9), SITE(16387)), k_14239));
}
// function 42424
Value w1617(const Call& c) { (void)c;     Value t_14625 = c[0]; 
return ({ const Value t26539[] = {element(({ const Value t26540 = t_14625; ({ const Value t26541[] = {TX(25)}; invoke(t26540, NM(45), SITE(17620), t26541, uint32_t(1)); }); }), 1.0)}; call(global(NM(1045), SITE(17619)), undefined, t26539, uint32_t(1)); });
}
// function 43681
Value w1679(const Call& c) { (void)c;     Value v_15119 = c[0]; 
return Value(Jround((num(v_15119) * 24.0)));
}
// function 43805
Value w1698(const Call& c) { (void)c;   const Value z_15231 = c.fn->held_()[0];  Value X_15233 = c[0]; 
return add(z_15231, Value(0.16));
}
// go4 43994
Value f1748(Value b_15425, Box* a2_15423, Value R3_15249, Value zw_15394, Value at11_15275, Value Q_15262, Value X02_15264, Value dX_15266, Value M6_15263) { Globals& G = *now_; 
if ((!equal(a2_15423->v, null) && ((num(b_15425) - num(a2_15423->v)) > 2.0))) {
{ double k2_15426 = std::floor((num(a2_15423->v) / 24.0));
for (; less(Value((k2_15426 * 24.0)), b_15425, 0); (k2_15426 = (k2_15426 + 1.0))) {
(void)({ const Value t27776 = R3_15249; ({ const Value t27777[] = {Value(({ Value t27778 = a2_15423->v; Jmax(num(t27778), (k2_15426 * 24.0)); })), Value(Jmin(num(b_15425), ((k2_15426 * 24.0) + 24.2))), Value(f1747(f1703(({ const Value t27779[] = {Value(((k2_15426 * 24.0) + 12.0)), a2_15423->v, b_15425}; call(G.clamp8_1173, undefined, t27779, uint32_t(3)); }), Q_15262, X02_15264, dX_15266, M6_15263))), Value(0.78), Value(1.0)}; invoke(t27776, NM(480), SITE(18383), t27777, uint32_t(5)); }); });
} }
}
(void)(a2_15423->v = null);
return undefined;
}
// tint3 44873
Value w1778(const Call& c) { Globals& G = *now_; (void)c;     Value a2_15862 = c[0]; Value b_15863 = c[1]; Value u_15864 = c[2]; Value dst_15865 = c[3]; Value lut_15866 = c[4]; const Value t28440 = c[5]; needObject(t28440); Value lx2_15867 = get(t28440, NM(1148), SITE(18629)); Value ly2_15868 = get(t28440, NM(1149), SITE(18630)); Value lz_15869 = get(t28440, NM(1150), SITE(18631)); Value t28441 = get(t28440, NM(1115), SITE(18632)); if (t28441.undef()) t28441 = Value(1.0); Value own8_15870 = t28441; Value t28442 = get(t28440, NM(182), SITE(18633)); if (t28442.undef()) t28442 = Value(0.0); Value rim4_15871 = t28442; Value t28443 = get(t28440, NM(1151), SITE(18634)); if (t28443.undef()) t28443 = Value(0.5); Value amb_15872 = t28443; Value t28444 = get(t28440, NM(590), SITE(18635)); if (t28444.undef()) t28444 = Value(0.5); Value gain2_15873 = t28444; Value t28445 = get(t28440, NM(313), SITE(18636)); if (t28445.undef()) t28445 = Value(1.0); Value thin2_15874 = t28445; Value from3_15875 = c[6]; Value to_15876 = c[7]; 
double amp_15877 = Jmin(24.0, (3.4 / Jmax(0.04, num(thin2_15874)))); double U2_15878 = (truthy(b_15863) ? double(i32((num(u_15864) * 256.0)) | i32(0.0)) : 0.0); double V3_15879 = (256.0 - U2_15878); double kx2_15880 = ((num(lx2_15867) * num(gain2_15873)) * 2.0); double ky2_15881 = ((num(ly2_15868) * num(gain2_15873)) * 2.0); double kz_15882 = ((num(lz_15869) * num(gain2_15873)) * 2.0); double k0_15883 = (num(amb_15872) * 256.0); Value ko_15884 = own8_15870; Value kr_15885 = rim4_15871;
{ double i_15886 = (num(from3_15875) * 4.0); double e_15887 = (num(to_15876) * 4.0);
for (; (i_15886 < e_15887); (void)(i_15886 = (i_15886 + 4.0))) {
{
Value A3_15888 = element(a2_15862, i_15886); Value x_15889 = element(a2_15862, (i_15886 + 1.0)); Value y_15890 = element(a2_15862, (i_15886 + 2.0)); Value o_15891 = element(a2_15862, (i_15886 + 3.0));
if (truthy(U2_15878)) {
{
(void)(A3_15888 = Value(double(i32(({ double t28447 = (num(A3_15888) * V3_15879); (t28447 + (num(element(b_15863, i_15886)) * U2_15878)); })) >> (u32(8.0) & 31))));
(void)(x_15889 = Value(double(i32(({ double t28448 = (num(x_15889) * V3_15879); (t28448 + (num(element(b_15863, (i_15886 + 1.0))) * U2_15878)); })) >> (u32(8.0) & 31))));
(void)(y_15890 = Value(double(i32(({ double t28449 = (num(y_15890) * V3_15879); (t28449 + (num(element(b_15863, (i_15886 + 2.0))) * U2_15878)); })) >> (u32(8.0) & 31))));
(void)(o_15891 = Value(double(i32(({ double t28450 = (num(o_15891) * V3_15879); (t28450 + (num(element(b_15863, (i_15886 + 3.0))) * U2_15878)); })) >> (u32(8.0) & 31))));
}
}
if (!truthy(A3_15888)) {
{
(void)({ const double t28451 = 0.0; put(dst_15865, Value((i_15886 + 3.0)), Value(t28451)); t28451; });
continue;
}
}
(void)({ double t28459 = (i_15886 + 3.0); ({ const Value t28458 = (less(A3_15888, Value(250.0), 1) ? A3_15888 : ({ Value t28457 = A3_15888; add(t28457, Value(({ double t28456 = (num(({ Value t28453 = G.GRAIN_31; element(t28453, double(i32(({ double t28452 = (double(i32(i_15886) >> (u32(2.0) & 31)) * 5.0); (t28452 + (double(i32(i_15886) >> (u32(10.0) & 31)) * 211.0)); })) & i32(8191.0))); })) - 0.5); (t28456 * num((less(({ Value t28455 = A3_15888; add(t28455, A3_15888); }), Value(amp_15877), 0) ? ({ Value t28454 = A3_15888; add(t28454, A3_15888); }) : Value(amp_15877)))); }))); })); put(dst_15865, Value(t28459), t28458); t28458; }); });
(void)(x_15889 = Value((num(x_15889) - 128.0)));
(void)(y_15890 = Value((num(y_15890) - 128.0)));
Value n3_15892 = ({ Value t28461 = G.NZ_1211; element(t28461, ({ double t28460 = (num((less(y_15890, Value(0.0), 0) ? Value((-num(y_15890))) : y_15890)) * 129.0); add(Value(t28460), (less(x_15889, Value(0.0), 0) ? Value((-num(x_15889))) : x_15889)); })); });
double v_15893 = double(i32(({ double t28465 = ({ double t28464 = ({ double t28463 = ({ double t28462 = (k0_15883 + (num(x_15889) * kx2_15880)); (t28462 + (num(y_15890) * ky2_15881)); }); (t28463 + (num(n3_15892) * kz_15882)); }); (t28464 - (num(o_15891) * num(ko_15884))); }); (t28465 + ((255.0 - num(A3_15888)) * num(kr_15885))); })) | i32(0.0));
(void)(v_15893 = ((v_15893 < 0.0) ? 0.0 : ((v_15893 > 255.0) ? 255.0 : v_15893)));
(void)(v_15893 = (v_15893 * 3.0));
(void)({ double t28467 = i_15886; ({ const Value t28466 = element(lut_15866, v_15893); put(dst_15865, Value(t28467), t28466); t28466; }); });
(void)({ double t28469 = (i_15886 + 1.0); ({ const Value t28468 = element(lut_15866, (v_15893 + 1.0)); put(dst_15865, Value(t28469), t28468); t28468; }); });
(void)({ double t28471 = (i_15886 + 2.0); ({ const Value t28470 = element(lut_15866, (v_15893 + 2.0)); put(dst_15865, Value(t28471), t28470); t28470; }); });
}
} }
return undefined;
}
// h4 45824
Value f1799(double q2_16333, Value H5_16202, Value r_16296, double I2_16312) { Globals& G = *now_; 
return ({ const Value t29330[] = {get(H5_16202, NM(72), SITE(19151)), Value(((3200.0 + (num(get(r_16296, NM(1192), SITE(19152))) * 16.0)) + q2_16333)), Value(I2_16312)}; call(G.hash_29, undefined, t29330, uint32_t(3)); });
}
// function 48814
Value w1854(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_16621 = c.fn->held_()[0];  Value r_16845 = c[0]; 
return Value(({ Value t30276 = ({ const Value t30271 = L2_16621; ({ const Value t30272[] = {r_16845, Value((-1.2)), Value((-4.0)), Value(0.8)}; invoke(t30271, NM(171), SITE(19536), t30272, uint32_t(4)); }); }); (num(t30276) * (1.0 - ({ double t30275 = (0.75 * num(({ const Value t30273[] = {get(L2_16621, NM(68), SITE(19537)), Value((0.5 + (num(r_16845) * 0.3))), Value((0.6 + (num(r_16845) * 0.3)))}; call(G.ease_28, undefined, t30273, uint32_t(3)); }))); (t30275 * (1.0 - num(({ const Value t30274[] = {get(L2_16621, NM(68), SITE(19538)), Value(4.9), Value(5.0)}; call(G.ease_28, undefined, t30274, uint32_t(3)); })))); }))); }));
}
// fronts14 51068
Value f1925(Box* f3_17114, Box* dz_17106, Box* s2_17116, Box* carX_17120, Value box10_17094, Box* right_17124, Box* smear_17187, Value world_17095, Box* near11_17229, Box* clearOf_17236, Box* PX_17125, Box* PY_17126, Box* line8_17182, Box* c2_17093, Box* L2_17146, Box* hour_17162, Box* win3_17166, Box* yh_17122, Box* H0_17119, Box* keep4_17197, Box* big3_17190, Box* turn4_17110, Box* sunX_17131, Box* view10_17127, Box* along3_17294, Box* inTunnel_17203, Box* land_17111, Value st4_17096, Box* v_17103, Box* vel_17102, Box* k_17113, Box* bot_17123, Box* X02_17221, Box* X12_17222, Box* pale2_17181, Box* white2_17140, Box* here3_17117, Box* time_17108, Box* sky2_17128, Box* lamps3_17159, Box* lampK_17156, Box* glare_17161, Box* thick_17163, Box* dew_17189, Box* doy_17135, Box* sunEl_17129, Box* bare6_17137, Box* autumn2_17136, Box* snow2_17138, Box* ra_17141, Box* rb_17142, Box* rt_17143, Box* RG_17107, Box* now3_17168, Box* own8_17101, Box* len_17112, Box* water5_17202, Box* seaNow_17211, Box* FARS2_17216, Box* motor_17217, Box* tone3_17186, Box* across2_17255, Box* airy2_17184, Box* frost_17176, Box* dry6_17177, Box* ground4_17179, Box* rock2_17180, Box* ride4_17329, Box* veh_17331, Box* folk3_17287, Box* lives_17283, Box* herd_17291, Box* animal_17289, Box* stroll2_17288, Box* looks_17286, Box* dust2_17292, Box* blinkOn_17293, Box* headlamp_17333, Box* kit__17193) { Globals& G = *now_; 
double z_17774 = 60.0; double m3_17775 = (num(f3_17114->v) / num(add(Value(z_17774), dz_17106->v))); double G14_17776 = 17.0; double a2_17777 = std::floor((((num(s2_17116->v) - ((num(carX_17120->v) - num(get(box10_17094, NM(0), SITE(21382)))) / m3_17775)) - 30.0) / G14_17776)); double b_17778 = std::ceil((num(add(add(s2_17116->v, Value(((num(right_17124->v) - num(carX_17120->v)) / m3_17775))), Value(12.0))) / G14_17776)); double blur3_17779 = (num(smear_17187->v) * m3_17775);
{ Box* i_17780 = box(Value(a2_17777));
for (bool t33028 = false;; t33028 = true) { if (t33028) { i_17780 = box(i_17780->v); (i_17780->v = Value((num(i_17780->v) + 1.0)));
 } if (!less(i_17780->v, Value(b_17778), 2)) break;
{
double X_17781 = (num(i_17780->v) * G14_17776); Value t_17783 = ({ const Value t33029 = near11_17229->v; ({ const Value t33030[] = {Value(function(w1927, "", 1, {Value(X_17781)}, 2))}; invoke(t33029, NM(326), SITE(21383), t33030, uint32_t(1)); }); });
if (((!truthy(t_17783) || less(f1926(0.0, world_17095, i_17780), Value(0.66), 1)) || !f2146(Value((X_17781 + 8.0)), Value(24.0), near11_17229))) {
continue;
}
double W6_17784 = ((10.0 + (6.0 * num(f1926(1.0, world_17095, i_17780)))) * m3_17775); double fl_17785 = (1.0 + double(i32((num(f1926(2.0, world_17095, i_17780)) * 3.0)) | i32(0.0))); double H5_17786 = (((fl_17785 * 2.9) + 0.8) * m3_17775); Value x_17787 = f2094(Value(X_17781), Value(z_17774), carX_17120, s2_17116, f3_17114, dz_17106); double y_17788 = (f2095(({ const Value t33031 = world_17095; ({ const Value t33032[] = {Value((X_17781 + 7.0))}; invoke(t33031, NM(338), SITE(21384), t33032, uint32_t(1)); }); }), Value(z_17774), yh_17122, H0_17119, f3_17114, dz_17106) + 2.0); Value gable_17789 = f1926(3.0, world_17095, i_17780); double roof4_17790 = (less(gable_17789, Value(0.75), 0) ? ((2.2 + (2.4 * num(f1926(4.0, world_17095, i_17780)))) * m3_17775) : (0.5 * m3_17775)); Value wall4_17791 = ({ Value t33033 = listed({listed({Value(158.0), Value(146.0), Value(124.0)}), listed({Value(140.0), Value(132.0), Value(122.0)}), listed({Value(150.0), Value(116.0), Value(96.0)}), listed({Value(170.0), Value(166.0), Value(152.0)}), listed({Value(126.0), Value(132.0), Value(134.0)})}); element(t33033, double(i32((num(f1926(5.0, world_17095, i_17780)) * 5.0)) | i32(0.0))); }); Value ink_17792 = ({ const Value t33034[] = {line8_17182->v, Value(0.55)}; call(G.css_1312, undefined, t33034, uint32_t(2)); });
(void)({ const Value t33035 = ink_17792; set(c2_17093->v, NM(131), t33035, SITE(21385)); t33035; });
(void)({ const double t33036 = 1.0; set(c2_17093->v, NM(135), Value(t33036), SITE(21386)); t33036; });
if (truthy(({ const Value t33037 = get(get(world_17095, NM(62), SITE(21387)), NM(358), SITE(21388)); !truthy(t33037) ? t33037 : Value(less(f1926(9.0, world_17095, i_17780), Value(0.42), 0)); }))) {
{
(void)({ const Value t33038 = get(world_17095, NM(62), SITE(21389)); ({ const Value t33039[] = {f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193), x_17787, Value(y_17788), Value(m3_17775), made(SHAPE(371), {Value((7.4 + (2.0 * num(f1926(1.0, world_17095, i_17780))))), Value(2.0), ({ Value t33040 = get(world_17095, NM(72), SITE(21390)); add(t33040, Value((num(i_17780->v) * 7.0))); })})}; invoke(t33038, NM(358), SITE(21391), t33039, uint32_t(5)); }); });
continue;
}
}
(void)({ const Value t33041 = c2_17093->v; invoke(t33041, NM(132), SITE(21392), nullptr, uint32_t(0)); });
(void)({ const Value t33042 = c2_17093->v; ({ const Value t33043[] = {x_17787, Value((y_17788 - H5_17786)), Value(W6_17784), Value(H5_17786)}; invoke(t33042, NM(227), SITE(21393), t33043, uint32_t(4)); }); });
(void)({ Value t33049 = c2_17093->v; ({ const Value t33048 = ({ const Value t33044[] = {({ const Value t33045[] = {({ const Value t33046 = L2_17146->v; ({ const Value t33047[] = {wall4_17791}; invoke(t33046, NM(229), SITE(21394), t33047, uint32_t(1)); }); }), get(L2_17146->v, NM(62), SITE(21395)), Value(0.2)}; call(G.mixc_1313, undefined, t33045, uint32_t(3)); })}; call(G.css_1312, undefined, t33044, uint32_t(1)); }); set(t33049, NM(49), t33048, SITE(21396)); t33048; }); });
(void)({ const Value t33050 = c2_17093->v; invoke(t33050, NM(134), SITE(21397), nullptr, uint32_t(0)); });
(void)({ const Value t33051 = c2_17093->v; invoke(t33051, NM(136), SITE(21398), nullptr, uint32_t(0)); });
(void)({ const Value t33052 = c2_17093->v; invoke(t33052, NM(132), SITE(21399), nullptr, uint32_t(0)); });
if (less(gable_17789, Value(0.3), 0)) {
{
(void)({ const Value t33053 = c2_17093->v; ({ const Value t33054[] = {Value((num(x_17787) - (0.4 * m3_17775))), Value((y_17788 - H5_17786))}; invoke(t33053, NM(139), SITE(21400), t33054, uint32_t(2)); }); });
(void)({ const Value t33055 = c2_17093->v; ({ const Value t33056[] = {add(x_17787, Value((W6_17784 / 2.0))), Value(((y_17788 - H5_17786) - (roof4_17790 * 1.3)))}; invoke(t33055, NM(138), SITE(21401), t33056, uint32_t(2)); }); });
(void)({ const Value t33057 = c2_17093->v; ({ const Value t33058[] = {add(add(x_17787, Value(W6_17784)), Value((0.4 * m3_17775))), Value((y_17788 - H5_17786))}; invoke(t33057, NM(138), SITE(21402), t33058, uint32_t(2)); }); });
}
} else {
if (less(gable_17789, Value(0.75), 0)) {
{
(void)({ const Value t33059 = c2_17093->v; ({ const Value t33060[] = {Value((num(x_17787) - (0.4 * m3_17775))), Value((y_17788 - H5_17786))}; invoke(t33059, NM(139), SITE(21403), t33060, uint32_t(2)); }); });
(void)({ const Value t33061 = c2_17093->v; ({ const Value t33062[] = {add(x_17787, Value((0.9 * m3_17775))), Value(((y_17788 - H5_17786) - roof4_17790))}; invoke(t33061, NM(138), SITE(21404), t33062, uint32_t(2)); }); });
(void)({ const Value t33063 = c2_17093->v; ({ const Value t33064[] = {Value((num(add(x_17787, Value(W6_17784))) - (0.9 * m3_17775))), Value(((y_17788 - H5_17786) - roof4_17790))}; invoke(t33063, NM(138), SITE(21405), t33064, uint32_t(2)); }); });
(void)({ const Value t33065 = c2_17093->v; ({ const Value t33066[] = {add(add(x_17787, Value(W6_17784)), Value((0.4 * m3_17775))), Value((y_17788 - H5_17786))}; invoke(t33065, NM(138), SITE(21406), t33066, uint32_t(2)); }); });
Value q2_17798 = add(x_17787, Value((W6_17784 * 0.72)));
(void)({ const Value t33067 = c2_17093->v; ({ const Value t33068[] = {q2_17798, Value(((y_17788 - H5_17786) - (roof4_17790 * 0.8)))}; invoke(t33067, NM(139), SITE(21407), t33068, uint32_t(2)); }); });
(void)({ const Value t33069 = c2_17093->v; ({ const Value t33070[] = {q2_17798, Value((((y_17788 - H5_17786) - roof4_17790) - (1.0 * m3_17775)))}; invoke(t33069, NM(138), SITE(21408), t33070, uint32_t(2)); }); });
(void)({ const Value t33071 = c2_17093->v; ({ const Value t33072[] = {add(q2_17798, Value((0.8 * m3_17775))), Value((((y_17788 - H5_17786) - roof4_17790) - (1.0 * m3_17775)))}; invoke(t33071, NM(138), SITE(21409), t33072, uint32_t(2)); }); });
(void)({ const Value t33073 = c2_17093->v; ({ const Value t33074[] = {add(q2_17798, Value((0.8 * m3_17775))), Value(((y_17788 - H5_17786) - (roof4_17790 * 0.8)))}; invoke(t33073, NM(138), SITE(21410), t33074, uint32_t(2)); }); });
}
} else {
(void)({ const Value t33075 = c2_17093->v; ({ const Value t33076[] = {Value((num(x_17787) - (0.2 * m3_17775))), Value(((y_17788 - H5_17786) - roof4_17790)), Value((W6_17784 + (0.4 * m3_17775))), Value(roof4_17790)}; invoke(t33075, NM(227), SITE(21411), t33076, uint32_t(4)); }); });
}
}
(void)({ const Value t33077 = c2_17093->v; invoke(t33077, NM(137), SITE(21412), nullptr, uint32_t(0)); });
(void)({ Value t33083 = c2_17093->v; ({ const Value t33082 = ({ const Value t33078[] = {({ const Value t33079[] = {({ const Value t33080 = L2_17146->v; ({ const Value t33081[] = {(less(gable_17789, Value(0.75), 0) ? listed({Value(128.0), Value(78.0), Value(62.0)}) : listed({Value(104.0), Value(106.0), Value(108.0)}))}; invoke(t33080, NM(350), SITE(21413), t33081, uint32_t(1)); }); }), get(L2_17146->v, NM(62), SITE(21414)), Value(0.2)}; call(G.mixc_1313, undefined, t33079, uint32_t(3)); })}; call(G.css_1312, undefined, t33078, uint32_t(1)); }); set(t33083, NM(49), t33082, SITE(21415)); t33082; }); });
(void)({ const Value t33084 = c2_17093->v; invoke(t33084, NM(134), SITE(21416), nullptr, uint32_t(0)); });
(void)({ const Value t33085 = c2_17093->v; invoke(t33085, NM(136), SITE(21417), nullptr, uint32_t(0)); });
double nw_17793 = Jmax(2.0, Jround(((W6_17784 / m3_17775) / 3.0))); bool shopF_17794 = less(f1926(6.0, world_17095, i_17780), Value(0.4), 0); double open__17795 = ({ double t33089 = ({ Value t33088 = ({ const Value t33086[] = {get(L2_17146->v, NM(321), SITE(21418)), f1926(8.0, world_17095, i_17780), Value(3.0), Value((-2.0)), Value(0.5)}; call(G.lampAt_1348, undefined, t33086, uint32_t(5)); }); (num(t33088) * (1.0 - (0.8 * num(({ const Value t33087[] = {hour_17162->v, add(Value(22.0), f1926(9.0, world_17095, i_17780)), add(Value(22.1), f1926(9.0, world_17095, i_17780))}; call(G.ease_28, undefined, t33087, uint32_t(3)); }))))); }); (t33089 * (less(hour_17162->v, add(Value(5.0), f1926(9.0, world_17095, i_17780)), 0) ? 0.2 : 1.0)); });
{ double u_17799 = 0.0;
for (; (u_17799 < fl_17785); (u_17799 = (u_17799 + 1.0))) {
{ double j_17800 = 0.0;
for (; (j_17800 < nw_17793); (j_17800 = (j_17800 + 1.0))) {
{
double wx_17801 = (num(add(x_17787, Value(((W6_17784 * (j_17800 + 0.5)) / nw_17793)))) - (0.55 * m3_17775)); double wy_17802 = (y_17788 - (((u_17799 * 2.9) + 2.3) * m3_17775)); Value on13_17803 = ({ const Value t33092[] = {({ const Value t33093[] = {i_17780->v, Value(j_17800), Value((u_17799 + 7.0))}; call(G.hash_29, undefined, t33093, uint32_t(3)); }), ({ const Value t33094[] = {i_17780->v, Value(j_17800), Value((u_17799 + 8.0))}; call(G.hash_29, undefined, t33094, uint32_t(3)); })}; call(win3_17166->v, undefined, t33092, uint32_t(2)); });
if ((!truthy(u_17799) && shopF_17794)) {
continue;
}
(void)({ Value t33101 = c2_17093->v; ({ const Value t33100 = ({ const Value t33095[] = {({ const Value t33096[] = {({ const Value t33097[] = {({ const Value t33098 = L2_17146->v; ({ const Value t33099[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t33098, NM(229), SITE(21419), t33099, uint32_t(1)); }); }), get(L2_17146->v, NM(62), SITE(21420)), Value(0.3)}; call(G.mixc_1313, undefined, t33097, uint32_t(3)); }), G.WARM7_1385, Value((0.85 * num(on13_17803)))}; call(G.mixc_1313, undefined, t33096, uint32_t(3)); })}; call(G.css_1312, undefined, t33095, uint32_t(1)); }); set(t33101, NM(49), t33100, SITE(21421)); t33100; }); });
(void)({ const Value t33102 = c2_17093->v; ({ const Value t33103[] = {Value(wx_17801), Value(wy_17802), Value((1.1 * m3_17775)), Value((1.35 * m3_17775))}; invoke(t33102, NM(235), SITE(21422), t33103, uint32_t(4)); }); });
if (truthy(({ const bool t33104 = (blur3_17779 < 9.0); !t33104 ? Value(t33104) : Value(u_17799); }))) {
(void)({ const Value t33105 = c2_17093->v; ({ const Value t33106[] = {Value(wx_17801), Value(wy_17802), Value((1.1 * m3_17775)), Value((1.35 * m3_17775))}; invoke(t33105, NM(332), SITE(21423), t33106, uint32_t(4)); }); });
}
}
} }
} }
if (shopF_17794) {
{
(void)({ Value t33112 = c2_17093->v; ({ const Value t33111 = ({ const Value t33107[] = {({ const Value t33108[] = {({ const Value t33109 = L2_17146->v; ({ const Value t33110[] = {listed({Value(84.0), Value(98.0), Value(106.0)})}; invoke(t33109, NM(229), SITE(21424), t33110, uint32_t(1)); }); }), G.WARM7_1385, Value((0.55 * open__17795))}; call(G.mixc_1313, undefined, t33108, uint32_t(3)); })}; call(G.css_1312, undefined, t33107, uint32_t(1)); }); set(t33112, NM(49), t33111, SITE(21425)); t33111; }); });
(void)({ const Value t33113 = c2_17093->v; ({ const Value t33114[] = {add(x_17787, Value((0.6 * m3_17775))), Value((y_17788 - (2.4 * m3_17775))), Value((W6_17784 - (1.2 * m3_17775))), Value((2.0 * m3_17775))}; invoke(t33113, NM(235), SITE(21426), t33114, uint32_t(4)); }); });
(void)({ Value t33120 = c2_17093->v; ({ const Value t33119 = ({ const Value t33115[] = {({ const Value t33116 = L2_17146->v; ({ const Value t33117[] = {({ Value t33118 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)})}); element(t33118, double(i32((num(f1926(7.0, world_17095, i_17780)) * 3.0)) | i32(0.0))); })}; invoke(t33116, NM(229), SITE(21427), t33117, uint32_t(1)); }); })}; call(G.css_1312, undefined, t33115, uint32_t(1)); }); set(t33120, NM(49), t33119, SITE(21428)); t33119; }); });
(void)({ const Value t33121 = c2_17093->v; invoke(t33121, NM(132), SITE(21429), nullptr, uint32_t(0)); });
(void)({ const Value t33122 = c2_17093->v; ({ const Value t33123[] = {add(x_17787, Value((0.4 * m3_17775))), Value((y_17788 - (2.9 * m3_17775)))}; invoke(t33122, NM(139), SITE(21430), t33123, uint32_t(2)); }); });
(void)({ const Value t33124 = c2_17093->v; ({ const Value t33125[] = {Value((num(add(x_17787, Value(W6_17784))) - (0.4 * m3_17775))), Value((y_17788 - (2.9 * m3_17775)))}; invoke(t33124, NM(138), SITE(21431), t33125, uint32_t(2)); }); });
(void)({ const Value t33126 = c2_17093->v; ({ const Value t33127[] = {add(x_17787, Value(W6_17784)), Value((y_17788 - (2.3 * m3_17775)))}; invoke(t33126, NM(138), SITE(21432), t33127, uint32_t(2)); }); });
(void)({ const Value t33128 = c2_17093->v; ({ const Value t33129[] = {x_17787, Value((y_17788 - (2.3 * m3_17775)))}; invoke(t33128, NM(138), SITE(21433), t33129, uint32_t(2)); }); });
(void)({ const Value t33130 = c2_17093->v; invoke(t33130, NM(134), SITE(21434), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
Value w1925(const Call& c) { (void)c; Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_17094 = c.fn->held_()[4]; Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value world_17095 = c.fn->held_()[7]; Box* near11_17229 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* clearOf_17236 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* line8_17182 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* hour_17162 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* win3_17166 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* keep4_17197 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* big3_17190 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* turn4_17110 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* sunX_17131 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* view10_17127 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* along3_17294 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* inTunnel_17203 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value st4_17096 = c.fn->held_()[27]; Box* v_17103 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_17102 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_17113 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_17123 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* pale2_17181 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* sky2_17128 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* lamps3_17159 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lampK_17156 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* glare_17161 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* thick_17163 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* dew_17189 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* doy_17135 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* sunEl_17129 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* bare6_17137 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* autumn2_17136 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* snow2_17138 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* ra_17141 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* rb_17142 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* rt_17143 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* now3_17168 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* own8_17101 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* len_17112 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* water5_17202 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* seaNow_17211 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* FARS2_17216 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* motor_17217 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* across2_17255 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* frost_17176 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* dry6_17177 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rock2_17180 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ride4_17329 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* veh_17331 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* folk3_17287 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* lives_17283 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* herd_17291 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* animal_17289 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* stroll2_17288 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* looks_17286 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* dust2_17292 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* blinkOn_17293 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_17333 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__17193 = reinterpret_cast<Box*>(c.fn->held_()[78].b); return Value(f1925(f3_17114, dz_17106, s2_17116, carX_17120, box10_17094, right_17124, smear_17187, world_17095, near11_17229, clearOf_17236, PX_17125, PY_17126, line8_17182, c2_17093, L2_17146, hour_17162, win3_17166, yh_17122, H0_17119, keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, land_17111, st4_17096, v_17103, vel_17102, k_17113, bot_17123, X02_17221, X12_17222, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, kit__17193)); }
// function 58628
Value w2329(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_20413 = c.fn->held_()[0]; const Value x02_20409 = c.fn->held_()[1]; const Value SP_20411 = c.fn->held_()[2]; const Value Y_20412 = c.fn->held_()[3]; const Value d_20420 = c.fn->held_()[4]; const Value sd_20416 = c.fn->held_()[5]; const Value i0_20407 = c.fn->held_()[6]; const double m3_20417 = num(c.fn->held_()[7]); const Value z_20406 = c.fn->held_()[8];  Value a2_20425 = c[0]; Value b_20426 = c[1]; 
{ Value e_20427 = a2_20425;
for (; less(e_20427, b_20426, 2); (e_20427 = Value((num(e_20427) + 1.0)))) {
(void)({ const Value t39076 = c2_20413; const Value t39077 = element(t39076, (equal(e_20427, a2_20425) ? TX(88) : TX(87))); ({ const Value t39078[] = {add(x02_20409, Value((num(e_20427) * num(SP_20411)))), Value(({ double t39082 = ({ Value t39081 = element(Y_20412, e_20427); (num(t39081) - (({ double t39080 = Jmin(1.0, (num(element(d_20420, e_20427)) * 5.0)); (t39080 * (3.0 + (7.0 * num(({ const Value t39079[] = {sd_20416, Value(1816.0), add(i0_20407, e_20427)}; call(G.hash_29, undefined, t39079, uint32_t(3)); }))))); }) * m3_20417)); }); (t39082 + (((Jmin(1.0, num(element(d_20420, e_20427))) * num(z_20406)) * 0.02) * m3_20417)); }))}; call(t39077, t39076, t39078, uint32_t(2)); }); });
} }
{ Value e_20428 = b_20426;
for (; less(e_20428, a2_20425, 3); (e_20428 = Value((num(e_20428) - 1.0)))) {
(void)({ const Value t39084 = c2_20413; ({ const Value t39085[] = {add(x02_20409, Value((num(e_20428) * num(SP_20411)))), ({ Value t39086 = element(Y_20412, e_20428); add(t39086, Value((((Jmin(1.0, (num(element(d_20420, e_20428)) * 2.2)) * num(z_20406)) * 0.085) * m3_20417))); })}; invoke(t39084, NM(138), SITE(25102), t39085, uint32_t(2)); }); });
} }
(void)({ const Value t39087 = c2_20413; invoke(t39087, NM(137), SITE(25103), nullptr, uint32_t(0)); });
return undefined;
}
// paintOn 59779
Value f2394(Value q2_20806, double al_20807, bool whole2_20797, Value css11_20775, Value c2_20774, Value x02_20769, double a3_20790, Value SP_20771, double b_20791, Value on13_20782, double X02_20793, double X12_20794) { Globals& G = *now_; if (missing(al_20807)) al_20807 = 1.0; 
if (whole2_20797) {
return ({ const Value t39996[] = {q2_20806, Value(al_20807)}; call(css11_20775, undefined, t39996, uint32_t(2)); });
}
Value g_20808 = ({ const Value t39997 = c2_20774; ({ const Value t39998[] = {add(x02_20769, Value((a3_20790 * num(SP_20771)))), Value(0.0), add(add(x02_20769, Value((b_20791 * num(SP_20771)))), Value(1.0)), Value(0.0)}; invoke(t39997, NM(225), SITE(25618), t39998, uint32_t(4)); }); });
{ double e_20809 = 0.0;
for (; (e_20809 <= 8.0); (e_20809 = (e_20809 + 1.0))) {
(void)({ const Value t40000 = g_20808; ({ const Value t40001[] = {Value((e_20809 / 8.0)), ({ const Value t40002[] = {q2_20806, Value((al_20807 * num(({ const Value t40003[] = {({ const Value t40004[] = {({ const Value t40005[] = {Value(X02_20793), Value(X12_20794), Value((e_20809 / 8.0))}; call(G.mix_26, undefined, t40005, uint32_t(3)); })}; call(on13_20782, undefined, t40004, uint32_t(1)); })}; call(G.clamp_25, undefined, t40003, uint32_t(1)); }))))}; call(css11_20775, undefined, t40002, uint32_t(2)); })}; invoke(t40000, NM(226), SITE(25619), t40001, uint32_t(2)); }); });
} }
return g_20808;
}
// X 61613
Value f2405(Value l_20921, Value x_20915, double d_20917, double y_20916) { 
return ({ const Value t40168 = l_20921; ({ const Value t40169[] = {Value(function(w2406, "", 1, {x_20915, Value(d_20917), Value(y_20916)}, 2))}; invoke(t40168, NM(41), SITE(25735), t40169, uint32_t(1)); }); });
}
// function 63725
Value w2427(const Call& c) { (void)c;   const double W6_21064 = num(c.fn->held_()[0]); const double H5_21066 = num(c.fn->held_()[1]); const Value r_21062 = c.fn->held_()[2]; Box* g_21061 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value zr_21039 = c.fn->held_()[4]; const Value sd_21042 = c.fn->held_()[5];  Value K2_21072 = c[0]; Value P14_21073 = c[1]; 
return ({ Value t40561 = ({ Value t40560 = listed({Value(0.0), Value(1.0), Value(2.0), Value(5.0), Value(6.0)}); element(t40560, double(i32((num(f2425(Value(4.0), sd_21042, zr_21039, g_21061)) * 5.0)) | i32(0.0))); }); f2343(K2_21072, P14_21073, Value(W6_21064), Value(H5_21066), t40561, double(i32(num(add(Value((num(g_21061->v) * 7.0)), zr_21039))) & i32(1023.0)), undefined); });
}
// karst 67714
Value f2566(Value K_22040, Value n3_22041, Value z_22042, Value i0_22043, Value N8_22044, Value x02_22045, Value dx_22046, Value SP_22047, Value Y_22048, bool isles2_22049, Value stacks2_22050) { Globals& G = *now_; 
const Value t42529 = listOf((truthy(stacks2_22050) ? element(G.STACKS_1949, z_22042) : element(G.KARST_1947, z_22042))); Value G14_22051 = element(t42529, 0.0); Value p_22052 = element(t42529, 1.0); Value lo_22053 = element(t42529, 2.0); Value hi_22054 = element(t42529, 3.0); Value sd_22055 = get(get(K_22040, NM(90), SITE(27233)), NM(72), SITE(27234)); double m3_22056 = ({ Value t42530 = get(K_22040, NM(154), SITE(27235)); (num(t42530) / num(add(z_22042, get(K_22040, NM(249), SITE(27236))))); }); Value sun_22057 = ({ const Value t42531[] = {K_22040}; call(G.sunSide2_1920, undefined, t42531, uint32_t(1)); }); Value l_22058 = Value(array());
{ Box* i_22059 = box(Value((std::floor(((num(i0_22043) * num(dx_22046)) / num(G14_22051))) - 1.0)));
for (bool t42532 = false;; t42532 = true) { if (t42532) { i_22059 = box(i_22059->v); (i_22059->v = Value((num(i_22059->v) + 1.0)));
 } if (!({ Value t42533 = i_22059->v; less(t42533, Value((std::ceil(((num(add(i0_22043, N8_22044)) * num(dx_22046)) / num(G14_22051))) + 1.0)), 2); })) break;
{
Value r_22060 = Value(function(w2567, "r", 1, {sd_22055, n3_22041, Value(reinterpret_cast<uint64_t>(i_22059), 0)}, 2)); double X_22061 = (num(({ Value t42534 = add(i_22059->v, Value(0.1)); add(t42534, Value((0.8 * num(f2567(Value(1.0), sd_22055, n3_22041, i_22059))))); })) * num(G14_22051)); Value a2_22062 = ({ const Value t42535 = get(K_22040, NM(90), SITE(27237)); ({ const Value t42536[] = {Value(X_22061), Value(function(w2568, "", 1, {stacks2_22050, Value(isles2_22049)}, 2))}; invoke(t42535, NM(266), SITE(27238), t42536, uint32_t(2)); }); });
if (((less(f2567(Value(0.0), sd_22055, n3_22041, i_22059), p_22052, 1) || less(a2_22062, Value((truthy(stacks2_22050) ? 0.5 : 0.2)), 0)) || (truthy(stacks2_22050) ? less(({ const Value t42537[] = {sd_22055, Value(1911.0), add(Value((X_22061 / 2100.0)), z_22042)}; call(G.noise_30, undefined, t42537, uint32_t(3)); }), Value((-0.34)), 0) : !truthy(({ const Value t42538[] = {sd_22055, Value(X_22061), (isles2_22049 ? Value(0.62) : a2_22062)}; call(G.towering_1948, undefined, t42538, uint32_t(3)); }))))) {
continue;
}
double h4_22063 = ((num(({ const Value t42539[] = {lo_22053, hi_22054, Value(Jpow(num(f2567(Value(3.0), sd_22055, n3_22041, i_22059)), 1.5))}; call(G.mix_26, undefined, t42539, uint32_t(3)); })) * m3_22056) * (isles2_22049 ? 0.8 : 1.0)); Value x_22064 = ({ const Value t42540 = K_22040; ({ const Value t42541[] = {Value(X_22061), z_22042}; invoke(t42540, NM(260), SITE(27239), t42541, uint32_t(2)); }); }); Value y_22065 = (isles2_22049 ? add(({ const Value t42542 = K_22040; ({ const Value t42543[] = {Value(0.0), z_22042}; invoke(t42542, NM(261), SITE(27240), t42543, uint32_t(2)); }); }), Value(0.5)) : add(element(Y_22048, ({ const Value t42544[] = {Value(Jround(((num(x_22064) - num(x02_22045)) / num(SP_22047)))), Value(0.0), Value((num(N8_22044) - 1.0))}; call(G.clamp_25, undefined, t42544, uint32_t(3)); })), Value(1.6)));
if ((less(x_22064, Value((num(get(get(K_22040, NM(204), SITE(27241)), NM(0), SITE(27242))) - (h4_22063 * 1.5))), 0) || less(x_22064, add(get(K_22040, NM(264), SITE(27243)), Value((h4_22063 * 1.5))), 1))) {
continue;
}
(void)({ const Value t42545 = l_22058; ({ const Value t42546[] = {listed({x_22064, y_22065, Value(h4_22063), i_22059->v, r_22060})}; invoke(t42545, NM(5), SITE(27244), t42546, uint32_t(1)); }); });
if (less(f2567(Value(6.0), sd_22055, n3_22041, i_22059), Value(0.5), 0)) {
(void)({ const Value t42547 = l_22058; ({ const Value t42548[] = {listed({add(x_22064, Value(({ double t42549 = (h4_22063 * (less(f2567(Value(7.0), sd_22055, n3_22041, i_22059), Value(0.5), 0) ? (-1.0) : 1.0)); (t42549 * (0.5 + (0.3 * num(f2567(Value(8.0), sd_22055, n3_22041, i_22059))))); }))), y_22065, Value((h4_22063 * (0.42 + (0.3 * num(f2567(Value(9.0), sd_22055, n3_22041, i_22059)))))), add(i_22059->v, Value(5000.0)), r_22060})}; invoke(t42547, NM(5), SITE(27245), t42548, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t42550 = l_22058; ({ const Value t42551[] = {Value(function(w2569, "", 2, {}, 2))}; invoke(t42550, NM(21), SITE(27246), t42551, uint32_t(1)); }); });
for (Walk t42552(l_22058); t42552.next();) { const Value t42553 = listOf(t42552.now()); Value x_22070 = element(t42553, 0.0); Value y_22071 = element(t42553, 1.0); Value h4_22072 = element(t42553, 2.0); Value i_22073 = element(t42553, 3.0); Value r_22074 = element(t42553, 4.0);
{
(void)({ double t42556 = (num(h4_22072) * num(({ const Value t42554[] = {Value(0.55), Value(1.25), ({ const Value t42555[] = {i_22073, Value(4.0)}; call(G.hash_29, undefined, t42555, uint32_t(2)); })}; call(G.mix_26, undefined, t42554, uint32_t(3)); }))); f2560(K_22040, x_22070, y_22071, t42556, h4_22072, made(SHAPE(424), {add(Value((num(i_22073) * 31.0)), n3_22041), z_22042, sun_22057, Value(isles2_22049)})); });
if (isles2_22049) {
{
(void)({ Value t42562 = get(K_22040, NM(99), SITE(27253)); ({ const Value t42561 = ({ const Value t42557 = K_22040; ({ const Value t42558[] = {({ const Value t42559 = K_22040; ({ const Value t42560[] = {get(get(K_22040, NM(190), SITE(27247)), NM(195), SITE(27248)), G.WHITE12_1906, Value((0.5 * num(get(get(K_22040, NM(190), SITE(27249)), NM(223), SITE(27250)))))}; invoke(t42559, NM(189), SITE(27251), t42560, uint32_t(3)); }); }), Value(0.35)}; invoke(t42557, NM(188), SITE(27252), t42558, uint32_t(2)); }); }); set(t42562, NM(49), t42561, SITE(27254)); t42561; }); });
(void)({ const Value t42563 = get(K_22040, NM(99), SITE(27255)); ({ const Value t42564[] = {Value((num(x_22070) - (num(h4_22072) * 0.5))), y_22071, h4_22072, Value(0.9)}; invoke(t42563, NM(235), SITE(27256), t42564, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// function 68071
Value w2611(const Call& c) { (void)c;     Value q2_22398 = c[0]; 
return ({ const Value t43306 = get(q2_22398, NM(1520), SITE(27720)); truthy(t43306) ? t43306 : Value(0.0); });
}
// kind3 70015
double f2644(double X_22745, Value sd_22737) { Globals& G = *now_; 
return (less(({ const Value t44131[] = {sd_22737, Value(2320.0), Value((X_22745 / 1900.0))}; call(G.noise_30, undefined, t44131, uint32_t(3)); }), Value((-0.05)), 1) ? 1.0 : 2.0);
}
// mudhouse 71860
Value f2703(Value K_23304, Value P14_23305, Value mat5_23306, Value r_23307, Value w_23308, Value h4_23309, Value col_23310, bool big3_23311) { Globals& G = *now_; 
Value c1_23312 = ({ const Value t45172[] = {col_23310}; call(mat5_23306, undefined, t45172, uint32_t(1)); });
(void)({ const Value t45173 = P14_23305; ({ const Value t45174[] = {listed({listed({Value((((-num(w_23308)) / 2.0) - 0.2)), Value(0.0)}), listed({Value(((-num(w_23308)) / 2.0)), h4_23309}), listed({Value((num(w_23308) / 2.0)), h4_23309}), listed({Value(((num(w_23308) / 2.0) + 0.2)), Value(0.0)})}), c1_23312}; invoke(t45173, NM(203), SITE(28755), t45174, uint32_t(2)); }); });
if (big3_23311) {
{
{ double e_23313 = 0.0;
for (; ({ double t45176 = e_23313; (t45176 < (num(w_23308) / 1.1)); }); (e_23313 = (e_23313 + 1.0))) {
(void)({ const Value t45177 = P14_23305; ({ const Value t45178[] = {Value((({ double t45179 = ((-num(w_23308)) / 2.0); (t45179 + (e_23313 * 1.1)); }) + 0.1)), h4_23309, Value(0.55), Value(0.45), c1_23312}; invoke(t45177, NM(204), SITE(28756), t45178, uint32_t(5)); }); });
} }
(void)({ const Value t45180 = P14_23305; ({ const Value t45181[] = {listed({listed({listed({Value(((-num(w_23308)) / 2.0)), Value((num(h4_23309) - 0.3))}), listed({Value((num(w_23308) / 2.0)), Value((num(h4_23309) - 0.3))})})}), ({ const Value t45182[] = {K_23304, Value(0.2)}; call(G.shade6_2026, undefined, t45182, uint32_t(2)); }), Value(0.8)}; invoke(t45180, NM(205), SITE(28757), t45181, uint32_t(3)); }); });
}
}
(void)({ const Value t45183 = P14_23305; ({ const Value t45184[] = {listed({listed({Value((-0.55)), Value(0.0)}), listed({Value((-0.55)), Value(1.4)}), listed({Value((-0.66)), Value(2.0), Value(0.0), Value(2.2)}), listed({Value(0.66), Value(2.0), Value(0.55), Value(1.4)}), listed({Value(0.55), Value(0.0)})}), ({ const Value t45185[] = {listed({Value(96.0), Value(74.0), Value(58.0)})}; call(mat5_23306, undefined, t45185, uint32_t(1)); })}; invoke(t45183, NM(456), SITE(28758), t45184, uint32_t(2)); }); });
for (Walk t45186(listed({Value((-1.0)), Value(1.0)})); t45186.next();) { Value d_23314 = t45186.now();
if (less(w_23308, Value(5.0), 1)) {
(void)({ const Value t45187 = P14_23305; ({ const Value t45188[] = {Value((((num(d_23314) * num(w_23308)) * 0.32) - 0.3)), Value((num(h4_23309) * 0.6)), Value(0.6), Value(0.7), ({ const Value t45189[] = {K_23304, ({ const Value t45190[] = {add(Value(30.0), d_23314)}; call(r_23307, undefined, t45190, uint32_t(1)); })}; call(G.pane3_1915, undefined, t45189, uint32_t(2)); })}; invoke(t45187, NM(204), SITE(28759), t45188, uint32_t(5)); }); });
}
}
return undefined;
}
// robed 72763
Value f2732(Value K_23506, Value X_23507, Value z_23508, Value i_23509, Value dir_23510, Value walk4_23511) { Globals& G = *now_; if (missing(dir_23510)) dir_23510 = Value(1.0); 
double s2_23512 = (equal(walk4_23511, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk4_23511)) * 0.07)); Value q2_23513 = ({ Value t45685 = listed({listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(96.0), Value(116.0), Value(150.0)}), listed({Value(150.0), Value(104.0), Value(74.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(112.0), Value(84.0), Value(96.0)}), listed({Value(124.0), Value(134.0), Value(104.0)})}); element(t45685, Jmod(double(i32(num(i_23509)) & i32(255.0)), 6.0)); });
(void)({ const Value t45686 = K_23506; ({ const Value t45687[] = {X_23507, z_23508, ({ Obj* t45688 = object(4); copyInto(t45688, ({ const Value t45689 = K_23506; ({ const Value t45690[] = {i_23509}; invoke(t45689, NM(323), SITE(28994), t45690, uint32_t(1)); }); })); t45688->put(NM(85), dir_23510); t45688->put(NM(79), walk4_23511); t45688->put(NM(103), TX(1899)); Value{t45688}; })}; invoke(t45686, NM(96), SITE(28995), t45687, uint32_t(3)); }); });
Value P14_23514 = ({ const Value t45691[] = {K_23506, X_23507, z_23508, dir_23510, listed({listed({Value(((-0.27) - s2_23512)), Value(0.1)}), listed({Value((-0.2)), Value(1.44)}), listed({Value(0.08), Value(1.5)}), listed({Value(0.2), Value(1.4)}), listed({Value((0.27 + s2_23512)), Value(0.1)})}), q2_23513}; call(G.cloth_2049, undefined, t45691, uint32_t(6)); });
if ((!(Jmod(double(i32(num(i_23509)) & i32(255.0)), 3.0) == 1.0) && less(get(P14_23514, NM(191), SITE(28996)), Value(3.0), 1))) {
(void)({ const Value t45692 = P14_23514; ({ const Value t45693[] = {listed({listed({Value((-0.16)), Value(1.52)}), listed({Value((-0.17)), Value(1.74)}), listed({Value(0.0), Value(1.86)}), listed({Value(0.15), Value(1.76)}), listed({Value(0.14), Value(1.66)}), listed({Value((-0.02)), Value(1.62)})}), ({ const Value t45694 = K_23506; ({ const Value t45695[] = {({ const Value t45696 = K_23506; ({ const Value t45697[] = {({ const Value t45698 = get(K_23506, NM(190), SITE(28997)); ({ const Value t45699[] = {(truthy(Jmod(double(i32(num(i_23509)) & i32(255.0)), 2.0)) ? listed({Value(236.0), Value(232.0), Value(220.0)}) : q2_23513)}; invoke(t45698, NM(229), SITE(28998), t45699, uint32_t(1)); }); }), get(get(K_23506, NM(190), SITE(28999)), NM(62), SITE(29000)), Value((0.3 * num(get(get(K_23506, NM(190), SITE(29001)), NM(179), SITE(29002)))))}; invoke(t45696, NM(189), SITE(29003), t45697, uint32_t(3)); }); })}; invoke(t45694, NM(188), SITE(29004), t45695, uint32_t(1)); }); })}; invoke(t45692, NM(203), SITE(29005), t45693, uint32_t(2)); }); });
}
return undefined;
}
// shophouse 74585
Value f2734(Value K_23523, Value i_23524, Value X_23525, Value m3_23526) { Globals& G = *now_; 
Value sd_23527 = get(get(K_23523, NM(90), SITE(29011)), NM(72), SITE(29012)); double G14_23528 = 4.4; double b_23529 = std::floor((num(i_23524) / 5.0)); Value P14_23532 = ({ const Value t45712[] = {K_23523, ({ const Value t45713 = K_23523; ({ const Value t45714[] = {X_23525, Value(60.0)}; invoke(t45713, NM(260), SITE(29013), t45714, uint32_t(2)); }); }), add(({ const Value t45715 = K_23523; ({ const Value t45716[] = {({ const Value t45717 = get(K_23523, NM(90), SITE(29014)); ({ const Value t45718[] = {add(X_23525, Value(2.0))}; invoke(t45717, NM(338), SITE(29015), t45718, uint32_t(1)); }); }), Value(60.0)}; invoke(t45715, NM(261), SITE(29016), t45716, uint32_t(2)); }); }), Value(2.0)), m3_23526, ({ const Value t45719 = K_23523; ({ const Value t45720[] = {get(K_23523, NM(195), SITE(29017)), Value(0.7)}; invoke(t45719, NM(188), SITE(29018), t45720, uint32_t(2)); }); })}; call(G.pen4_1916, undefined, t45712, uint32_t(5)); }); Value mat5_23533 = ({ const Value t45721[] = {K_23523}; call(G.near6_1913, undefined, t45721, uint32_t(1)); }); const Value t45722 = K_23523; needObject(t45722); Value L2_23534 = get(t45722, NM(190), SITE(29019)); double fl_23535 = (2.0 + double(i32((num(f2735(1.0, sd_23527, b_23529)) * 2.6)) | i32(0.0))); bool old2_23536 = less(f2735(2.0, sd_23527, b_23529), Value(0.5), 0); double h4_23537 = 3.4; double top2_23538 = (3.9 + ((fl_23535 - 1.0) * h4_23537)); Value wall4_23539 = ({ const Value t45723[] = {(less(f2736(1.0, sd_23527, i_23524), Value(0.8), 0) ? ({ Value t45724 = (old2_23536 ? listed({listed({Value(226.0), Value(190.0), Value(104.0)}), listed({Value(220.0), Value(204.0), Value(160.0)}), listed({Value(214.0), Value(176.0), Value(110.0)})}) : listed({listed({Value(214.0), Value(210.0), Value(196.0)}), listed({Value(196.0), Value(206.0), Value(204.0)}), listed({Value(222.0), Value(196.0), Value(176.0)})})); element(t45724, double(i32((num(f2735(3.0, sd_23527, b_23529)) * 3.0)) | i32(0.0))); }) : ({ Value t45725 = G.WASH_1956; element(t45725, double(i32((num(f2736(2.0, sd_23527, i_23524)) * 8.0)) | i32(0.0))); }))}; call(mat5_23533, undefined, t45723, uint32_t(1)); }); Value trim_23540 = ({ const Value t45726[] = {listed({Value(236.0), Value(230.0), Value(212.0)})}; call(mat5_23533, undefined, t45726, uint32_t(1)); }); Value t_23541 = get(K_23523, NM(68), SITE(29020)); bool open10_23542 = (less(t_23541, add(Value(5.6), f2736(3.0, sd_23527, i_23524)), 1) && less(t_23541, Value((20.4 + (2.4 * num(f2736(4.0, sd_23527, i_23524))))), 0)); Value dark4_23543 = ({ const Value t45727[] = {listed({Value(66.0), Value(58.0), Value(52.0)})}; call(mat5_23533, undefined, t45727, uint32_t(1)); }); bool big3_23544 = less(m3_23526, Value(5.0), 1);
(void)({ const Value t45728 = P14_23532; ({ const Value t45729[] = {Value(0.0), Value(0.0), Value(G14_23528), Value(top2_23538), wall4_23539}; invoke(t45728, NM(204), SITE(29021), t45729, uint32_t(5)); }); });
if (old2_23536) {
{
(void)({ const Value t45730 = P14_23532; ({ const Value t45731[] = {listed({listed({Value((-0.2)), Value(top2_23538)}), listed({Value(0.1), Value((top2_23538 + 1.7))}), listed({Value((G14_23528 - 0.1)), Value((top2_23538 + 1.7))}), listed({Value((G14_23528 + 0.2)), Value(top2_23538)})}), ({ const Value t45732[] = {listed({Value(166.0), Value(92.0), Value(66.0)})}; call(mat5_23533, undefined, t45732, uint32_t(1)); })}; invoke(t45730, NM(203), SITE(29022), t45731, uint32_t(2)); }); });
(void)({ const Value t45733 = P14_23532; ({ const Value t45734[] = {Value((-0.1)), Value((top2_23538 - 0.2)), Value((G14_23528 + 0.2)), Value(0.26), trim_23540}; invoke(t45733, NM(204), SITE(29023), t45734, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t45735 = P14_23532; ({ const Value t45736[] = {Value((-0.05)), Value((top2_23538 - 0.1)), Value((G14_23528 + 0.1)), Value(0.9), trim_23540}; invoke(t45735, NM(204), SITE(29024), t45736, uint32_t(5)); }); });
if (less(f2736(5.0, sd_23527, i_23524), Value(0.4), 0)) {
{
(void)({ const Value t45737 = P14_23532; ({ const Value t45738[] = {Value(0.7), Value((top2_23538 + 0.8)), Value(2.4), Value(2.0), wall4_23539}; invoke(t45737, NM(204), SITE(29025), t45738, uint32_t(5)); }); });
(void)({ const Value t45739 = P14_23532; ({ const Value t45740[] = {listed({listed({Value(0.3), Value((top2_23538 + 2.7))}), listed({Value(0.3), Value((top2_23538 + 2.95))}), listed({Value(3.6), Value((top2_23538 + 3.3))}), listed({Value(3.6), Value((top2_23538 + 3.05))})}), ({ const Value t45741[] = {({ Value t45742 = G.TIN2_1954; element(t45742, double(i32((num(f2736(6.0, sd_23527, i_23524)) * 5.0)) | i32(0.0))); })}; call(mat5_23533, undefined, t45741, uint32_t(1)); })}; invoke(t45739, NM(203), SITE(29026), t45740, uint32_t(2)); }); });
}
} else {
if (less(f2736(5.0, sd_23527, i_23524), Value(0.7), 0)) {
{
(void)({ const Value t45743 = P14_23532; ({ const Value t45744[] = {Value(2.9), Value((top2_23538 + 1.8)), Value(0.55), ({ const Value t45745[] = {listed({Value(188.0), Value(194.0), Value(196.0)})}; call(mat5_23533, undefined, t45745, uint32_t(1)); })}; invoke(t45743, NM(207), SITE(29027), t45744, uint32_t(4)); }); });
(void)({ const Value t45746 = P14_23532; ({ const Value t45747[] = {Value(2.35), Value((top2_23538 + 0.8)), Value(1.1), Value(1.0), ({ const Value t45748[] = {listed({Value(188.0), Value(194.0), Value(196.0)})}; call(mat5_23533, undefined, t45748, uint32_t(1)); })}; invoke(t45746, NM(204), SITE(29028), t45747, uint32_t(5)); }); });
}
}
}
}
}
{ double f3_23547 = 1.0;
for (; (f3_23547 < fl_23535); (f3_23547 = (f3_23547 + 1.0))) {
{
double y_23548 = (3.9 + ((f3_23547 - 1.0) * h4_23537));
if (old2_23536) {
{
for (Walk t45750(listed({Value(0.5), Value(2.5)})); t45750.next();) { Value a2_23549 = t45750.now();
{
(void)({ const Value t45751 = P14_23532; ({ const Value t45752[] = {listed({listed({a2_23549, Value((y_23548 + 0.5))}), listed({a2_23549, Value((y_23548 + 1.9))}), listed({a2_23549, Value((y_23548 + 2.5)), add(a2_23549, Value(0.7)), Value((y_23548 + 2.5))}), listed({add(a2_23549, Value(1.4)), Value((y_23548 + 2.5)), add(a2_23549, Value(1.4)), Value((y_23548 + 1.9))}), listed({add(a2_23549, Value(1.4)), Value((y_23548 + 0.5))})}), ({ const Value t45753[] = {K_23523, ({ const Value t45754[] = {i_23524, Value(f3_23547), Value(double(i32(num(a2_23549)) | i32(0.0)))}; call(G.hash_29, undefined, t45754, uint32_t(3)); })}; call(G.pane3_1915, undefined, t45753, uint32_t(2)); })}; invoke(t45751, NM(456), SITE(29029), t45752, uint32_t(2)); }); });
(void)({ const Value t45755 = P14_23532; ({ const Value t45756[] = {Value((num(a2_23549) - 0.34)), Value((y_23548 + 0.5)), Value(0.34), Value(1.5), ({ const Value t45757[] = {listed({Value(84.0), Value(118.0), Value(104.0)})}; call(mat5_23533, undefined, t45757, uint32_t(1)); })}; invoke(t45755, NM(204), SITE(29030), t45756, uint32_t(5)); }); });
(void)({ const Value t45758 = P14_23532; ({ const Value t45759[] = {add(a2_23549, Value(1.4)), Value((y_23548 + 0.5)), Value(0.34), Value(1.5), ({ const Value t45760[] = {listed({Value(84.0), Value(118.0), Value(104.0)})}; call(mat5_23533, undefined, t45760, uint32_t(1)); })}; invoke(t45758, NM(204), SITE(29031), t45759, uint32_t(5)); }); });
}
}
(void)({ const Value t45761 = P14_23532; ({ const Value t45762[] = {Value(0.0), Value((y_23548 - 0.12)), Value(G14_23528), Value(0.22), trim_23540}; invoke(t45761, NM(204), SITE(29032), t45762, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t45763 = P14_23532; ({ const Value t45764[] = {Value(0.35), Value((y_23548 + 0.1)), Value((G14_23528 - 0.7)), Value(2.5), ({ const Value t45765[] = {K_23523, ({ const Value t45766[] = {i_23524, Value(f3_23547), Value(3.0)}; call(G.hash_29, undefined, t45766, uint32_t(3)); })}; call(G.pane3_1915, undefined, t45765, uint32_t(2)); })}; invoke(t45763, NM(204), SITE(29033), t45764, uint32_t(5)); }); });
(void)({ const Value t45767 = P14_23532; ({ const Value t45768[] = {listed({listed({listed({Value(1.6), Value((y_23548 + 0.1))}), listed({Value(1.6), Value((y_23548 + 2.6))})}), listed({listed({Value(2.9), Value((y_23548 + 0.1))}), listed({Value(2.9), Value((y_23548 + 2.6))})})}), dark4_23543, Value(1.0)}; invoke(t45767, NM(205), SITE(29034), t45768, uint32_t(3)); }); });
(void)({ const Value t45769 = P14_23532; ({ const Value t45770[] = {Value((-0.02)), Value((y_23548 - 0.15)), Value((G14_23528 + 0.04)), Value(0.25), trim_23540}; invoke(t45769, NM(204), SITE(29035), t45770, uint32_t(5)); }); });
Value l_23550 = listed({listed({listed({Value(0.0), Value((y_23548 + 1.0))}), listed({Value(G14_23528), Value((y_23548 + 1.0))})})});
if (big3_23544) {
{ double e_23551 = 0.0;
for (; (e_23551 < 8.0); (e_23551 = (e_23551 + 1.0))) {
(void)({ const Value t45772 = l_23550; ({ const Value t45773[] = {listed({listed({Value((0.2 + (e_23551 * 0.57))), Value((y_23548 + 0.1))}), listed({Value((0.2 + (e_23551 * 0.57))), Value((y_23548 + 1.0))})})}; invoke(t45772, NM(5), SITE(29036), t45773, uint32_t(1)); }); });
} }
}
(void)({ const Value t45774 = P14_23532; ({ const Value t45775[] = {l_23550, (less(f2736(7.0, sd_23527, i_23524), Value(0.5), 0) ? trim_23540 : dark4_23543), Value(0.9)}; invoke(t45774, NM(205), SITE(29037), t45775, uint32_t(3)); }); });
if (less(f2736((8.0 + f3_23547), sd_23527, i_23524), Value(0.4), 0)) {
(void)({ Value t45776 = made(SHAPE(431), {K_23523, P14_23532, mat5_23533, i_23524}); f2525(t45776, 2.0, (y_23548 + 2.2), 2.4, 4.0, G.CLOTHS_1879, 0.7); });
}
}
}
if (less(f2736((14.0 + f3_23547), sd_23527, i_23524), Value(0.35), 0)) {
(void)({ const Value t45777 = P14_23532; ({ const Value t45778[] = {Value((G14_23528 - 0.95)), Value((y_23548 + 0.2)), Value(0.75), Value(0.5), ({ const Value t45779[] = {listed({Value(206.0), Value(208.0), Value(204.0)})}; call(mat5_23533, undefined, t45779, uint32_t(1)); })}; invoke(t45777, NM(204), SITE(29038), t45778, uint32_t(5)); }); });
}
}
} }
if (open10_23542) {
{
(void)({ const Value t45780 = P14_23532; ({ const Value t45781[] = {Value(0.2), Value(0.05), Value((G14_23528 - 0.4)), Value(2.9), ({ const Value t45782 = K_23523; ({ const Value t45783[] = {({ const Value t45784 = K_23523; ({ const Value t45785[] = {({ const Value t45786 = L2_23534; ({ const Value t45787[] = {listed({Value(62.0), Value(56.0), Value(52.0)})}; invoke(t45786, NM(229), SITE(29039), t45787, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(156.0)}), Value((0.72 * num(get(L2_23534, NM(179), SITE(29040)))))}; invoke(t45784, NM(189), SITE(29041), t45785, uint32_t(3)); }); })}; invoke(t45782, NM(188), SITE(29042), t45783, uint32_t(1)); }); })}; invoke(t45780, NM(204), SITE(29043), t45781, uint32_t(5)); }); });
double g_23552 = double(i32((num(f2736(20.0, sd_23527, i_23524)) * 3.0)) | i32(0.0));
{ double e_23553 = 0.0;
for (; (e_23553 < 5.0); (e_23553 = (e_23553 + 1.0))) {
if ((g_23552 == 0.0)) {
(void)({ const Value t45789 = P14_23532; ({ const Value t45790[] = {Value((0.4 + (e_23553 * 0.74))), Value(0.1), Value(0.6), Value((0.6 + (1.1 * num(({ const Value t45791[] = {i_23524, Value(e_23553), Value(5.0)}; call(G.hash_29, undefined, t45791, uint32_t(3)); }))))), ({ const Value t45792[] = {({ Value t45793 = G.FRUITS_2089; element(t45793, Jmod(double(i32(num(add(Value((e_23553 * 3.0)), i_23524))) & i32(63.0)), 7.0)); })}; call(mat5_23533, undefined, t45792, uint32_t(1)); }), Value(false)}; invoke(t45789, NM(204), SITE(29044), t45790, uint32_t(6)); }); });
} else {
if ((g_23552 == 1.0)) {
(void)({ const Value t45794 = P14_23532; ({ const Value t45795[] = {listed({listed({listed({Value((0.5 + (e_23553 * 0.8))), Value(0.4)}), listed({Value((0.5 + (e_23553 * 0.8))), Value(2.2)})})}), ({ const Value t45796[] = {({ Value t45797 = G.CLOTHS_1879; element(t45797, Jmod(double(i32(num(add(Value((e_23553 * 2.0)), i_23524))) & i32(63.0)), 10.0)); })}; call(mat5_23533, undefined, t45796, uint32_t(1)); }), Value((0.34 * num(m3_23526)))}; invoke(t45794, NM(205), SITE(29045), t45795, uint32_t(3)); }); });
} else {
if ((e_23553 < 3.0)) {
{
(void)({ const Value t45798 = P14_23532; ({ const Value t45799[] = {Value((0.6 + (e_23553 * 1.2))), Value(0.1), Value(0.8), Value(0.9), ({ const Value t45800[] = {listed({Value(150.0), Value(116.0), Value(82.0)})}; call(mat5_23533, undefined, t45800, uint32_t(1)); }), Value(false)}; invoke(t45798, NM(204), SITE(29046), t45799, uint32_t(6)); }); });
}
}
}
}
} }
if (less(f2736(21.0, sd_23527, i_23524), Value(0.6), 0)) {
(void)({ const Value t45801 = K_23523; ({ const Value t45802[] = {({ Value t45803 = add(X_23525, Value(1.2)); add(t45803, Value((2.0 * num(f2736(22.0, sd_23527, i_23524))))); }), Value(60.0), ({ Obj* t45804 = object(3); copyInto(t45804, ({ const Value t45805 = K_23523; ({ const Value t45806[] = {Value(double(i32(num(i_23524)) & i32(4095.0)))}; invoke(t45805, NM(323), SITE(29047), t45806, uint32_t(1)); }); })); t45804->put(NM(84), (less(f2736(23.0, sd_23527, i_23524), Value(0.5), 0) ? TX(847) : TX(48))); t45804->put(NM(85), Value((less(f2736(24.0, sd_23527, i_23524), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t45804}; })}; invoke(t45801, NM(96), SITE(29048), t45802, uint32_t(3)); }); });
}
}
} else {
{
(void)({ const Value t45807 = P14_23532; ({ const Value t45808[] = {Value(0.2), Value(0.05), Value((G14_23528 - 0.4)), Value(2.9), ({ const Value t45809[] = {listed({Value(148.0), Value(154.0), Value(156.0)})}; call(mat5_23533, undefined, t45809, uint32_t(1)); })}; invoke(t45807, NM(204), SITE(29049), t45808, uint32_t(5)); }); });
if (big3_23544) {
(void)({ const Value t45810 = P14_23532; ({ const Value t45811[] = {({ const Value t45812 = listed({Value(0.5), Value(1.0), Value(1.5), Value(2.0), Value(2.5)}); ({ const Value t45813[] = {Value(function(w2737, "", 1, {Value(G14_23528)}, 2))}; invoke(t45812, NM(41), SITE(29050), t45813, uint32_t(1)); }); }), ({ const Value t45814 = K_23523; ({ const Value t45815[] = {G.BLACK9_1877, Value(0.2)}; invoke(t45814, NM(188), SITE(29051), t45815, uint32_t(2)); }); }), Value(0.6)}; invoke(t45810, NM(205), SITE(29052), t45811, uint32_t(3)); }); });
}
}
}
if (less(f2736(25.0, sd_23527, i_23524), Value(0.82), 0)) {
{
Value w_23555 = ({ Value t45816 = G.KHMER_2098; element(t45816, Jmod((Jmod((num(i_23524) * 3.0), 10.0) + 10.0), 10.0)); }); Value q22_23556 = ({ Value t45817 = G.TILE3_2090; element(t45817, double(i32((num(f2736(26.0, sd_23527, i_23524)) * 5.0)) | i32(0.0))); });
(void)({ const Value t45818 = P14_23532; ({ const Value t45819[] = {Value(0.1), Value(3.02), Value((G14_23528 - 0.2)), Value(1.24), ({ const Value t45820[] = {q22_23556}; call(mat5_23533, undefined, t45820, uint32_t(1)); })}; invoke(t45818, NM(204), SITE(29053), t45819, uint32_t(5)); }); });
(void)({ const Value t45821 = P14_23532; ({ const Value t45822[] = {element(w_23555, 0.0), Value((G14_23528 / 2.0)), Value(3.62), Value(0.56), ({ const Value t45823 = K_23523; ({ const Value t45824[] = {({ const Value t45825 = K_23523; ({ const Value t45826[] = {listed({Value(246.0), Value(238.0), Value(210.0)}), listed({Value(255.0), Value(240.0), Value(190.0)}), get(L2_23534, NM(179), SITE(29054))}; invoke(t45825, NM(189), SITE(29055), t45826, uint32_t(3)); }); }), Value(0.97)}; invoke(t45823, NM(188), SITE(29056), t45824, uint32_t(2)); }); })}; invoke(t45821, NM(60), SITE(29057), t45822, uint32_t(5)); }); });
if (less(m3_23526, Value(5.0), 1)) {
(void)({ const Value t45827 = P14_23532; ({ const Value t45828[] = {element(w_23555, 1.0), Value((G14_23528 / 2.0)), Value(3.14), Value(0.3), ({ const Value t45829 = K_23523; ({ const Value t45830[] = {listed({Value(246.0), Value(238.0), Value(210.0)}), Value(0.9)}; invoke(t45829, NM(188), SITE(29058), t45830, uint32_t(2)); }); })}; invoke(t45827, NM(60), SITE(29059), t45828, uint32_t(5)); }); });
}
if ((less(f2736(27.0, sd_23527, i_23524), Value(0.4), 0) && less(get(L2_23534, NM(179), SITE(29060)), Value(0.02), 1))) {
(void)({ const Value t45831[] = {K_23523, P14_23532, listed({listed({listed({Value(0.1), Value(3.02)}), listed({Value((G14_23528 - 0.1)), Value(3.02)}), listed({Value((G14_23528 - 0.1)), Value(4.26)}), listed({Value(0.1), Value(4.26)}), listed({Value(0.1), Value(3.02)})})}), ({ Value t45833 = G.NEON3_1911; element(t45833, ({ Value t45832 = G.COLS3_1912; element(t45832, double(i32((num(f2736(28.0, sd_23527, i_23524)) * 7.0)) | i32(0.0))); })); }), Value(1.1), Value((open10_23542 ? 1.0 : 0.2))}; call(G.tube4_1918, undefined, t45831, uint32_t(6)); });
}
}
}
if (less(f2736(29.0, sd_23527, i_23524), Value(0.5), 0)) {
(void)({ const Value t45834 = P14_23532; ({ const Value t45835[] = {listed({listed({Value((-0.1)), Value(2.95)}), listed({Value((-0.2)), Value(2.3)}), listed({Value((G14_23528 + 0.2)), Value(2.3)}), listed({Value((G14_23528 + 0.1)), Value(2.95)})}), ({ const Value t45836[] = {({ Value t45837 = listed({listed({Value(62.0), Value(118.0), Value(90.0)}), listed({Value(206.0), Value(84.0), Value(62.0)}), listed({Value(62.0), Value(110.0), Value(160.0)}), listed({Value(226.0), Value(206.0), Value(160.0)})}); element(t45837, double(i32((num(f2736(30.0, sd_23527, i_23524)) * 4.0)) | i32(0.0))); })}; call(mat5_23533, undefined, t45836, uint32_t(1)); })}; invoke(t45834, NM(203), SITE(29061), t45835, uint32_t(2)); }); });
}
if ((old2_23536 && less(f2736(31.0, sd_23527, i_23524), Value(0.3), 0))) {
(void)({ const Value t45838 = P14_23532; ({ const Value t45839[] = {({ const Value t45840[] = {Value(double(i32(num(i_23524)) & i32(255.0))), Value((G14_23528 / 2.0)), Value(0.5), Value(0.8), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_1930, undefined, t45840, uint32_t(7)); }), ({ const Value t45841[] = {listed({Value(92.0), Value(128.0), Value(64.0)})}; call(mat5_23533, undefined, t45841, uint32_t(1)); })}; invoke(t45838, NM(203), SITE(29062), t45839, uint32_t(2)); }); });
}
return undefined;
}
// at11 77759
Value f2767(double n3_23938, Value f3_23939, Value K_23931, Value o_23932, Value z_23933, Value H5_23934) { 
return f2250(K_23931, o_23932, z_23933, H5_23934, n3_23938, Value(function(w2768, "", 4, {f3_23939}, 2)));
}
// deco 77802
bool f2774(double X_23978, Value world_23960) { 
return equal(get(({ const Value t46570 = world_23960; ({ const Value t46571[] = {Value(X_23978), Value(12.0)}; invoke(t46570, NM(6), SITE(29596), t46571, uint32_t(2)); }); }), NM(348), SITE(29597)), TX(1912));
}
// function 83868
Value w2951(const Call& c) { (void)c;   const double X_25383 = num(c.fn->held_()[0]); const Value K_25295 = c.fn->held_()[1]; const Value Q_25296 = c.fn->held_()[2]; const double z_25385 = num(c.fn->held_()[3]); const Value r_25382 = c.fn->held_()[4]; const Value busy3_25302 = c.fn->held_()[5];   
{ double e_25393 = 0.0;
for (; (e_25393 < 2.0); (e_25393 = (e_25393 + 1.0))) {
{
double x_25394 = ((X_25383 + (e_25393 * 3.0)) - 1.5);
(void)f2970(K_25295, Q_25296, x_25394, z_25385, less(({ const Value t49892[] = {Value((5.0 + e_25393))}; call(r_25382, undefined, t49892, uint32_t(1)); }), busy3_25302, 0));
}
} }
return undefined;
}
// census 84926
Value f3074(Value w_26123, Value Q_26124, Value a2_26125, Value b_26126, Value rec_26127, Value st4_26128) { Globals& G = *now_; if (missing(st4_26128)) st4_26128 = Value(object()); 
double mid6_26129 = (num(add(a2_26125, b_26126)) / 2.0); Value K_26130 = ({ Obj* t51744 = object(25); t51744->put(NM(1557), rec_26127); t51744->put(NM(90), w_26123); t51744->put(NM(81), Value(mid6_26129)); t51744->put(NM(88), a2_26125); t51744->put(NM(89), b_26126); t51744->put(NM(204), made(SHAPE(70), {a2_26125, Value((-1000000.0))})); t51744->put(NM(264), b_26126); t51744->put(NM(258), Value(0.0)); t51744->put(NM(574), Value(0.0)); t51744->put(NM(154), Value(1.0)); t51744->put(NM(249), Value(0.0)); t51744->put(NM(575), Value(0.0)); t51744->put(NM(260), Value(function(w3075, "PX", 1, {}, 2))); t51744->put(NM(261), Value(function(w3076, "PY", 1, {}, 2))); t51744->put(NM(142), Value(function(w3077, "span", 2, {a2_26125, b_26126}, 2))); t51744->put(NM(99), G.NOTHING_2457); t51744->put(NM(188), Value(function(w3078, "css", 0, {}, 2))); t51744->put(NM(189), Value(function(w3079, "mixc", 1, {}, 2))); t51744->put(NM(195), listed({Value(0.0), Value(0.0), Value(0.0)})); t51744->put(NM(343), Value(0.0)); t51744->put(NM(68), Value(13.0)); t51744->put(NM(94), Value(20.0)); t51744->put(NM(173), Value(array())); t51744->put(NM(190), made(SHAPE(476), {Value(function(w3080, "paint", 1, {}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.0), Value(1.0), Value(0.0), Value(0.0)})); copyInto(t51744, st4_26128); Value{t51744}; });
if (truthy(get(Q_26124, NM(308), SITE(32670)))) {
(void)f3000(K_26130, Q_26124);
} else {
(void)({ Value t51745 = get(Q_26124, NM(305), SITE(32671)); f3057(K_26130, Q_26124, t51745, Value(1000000000.0), Value(0.0), Value(function(w3081, "", 1, {}, 2))); });
}
if (!truthy(get(st4_26128, NM(508), SITE(32672)))) {
(void)f2932(K_26130, Q_26124);
}
return undefined;
}
// function 85890
Value w3132(const Call& c) { (void)c;   const Value K_26609 = c.fn->held_()[0]; const Value w_26618 = c.fn->held_()[1];   
return f3144(K_26609, w_26618);
}
// gateFace 86084
Value f3151(Value B8_26758, double w_26759, double h4_26760, Value inner2_26761) { Globals& G = *now_; 
Value face4_26762 = ({ const Value t53040 = (truthy(inner2_26761) ? listed({Value(214.0), Value(200.0), Value(172.0)}) : listed({Value(168.0), Value(176.0), Value(182.0)})); ({ const Value t53041[] = {Value(function(w3152, "", 1, {}, 2))}; invoke(t53040, NM(41), SITE(33433), t53041, uint32_t(1)); }); }); double x_26763 = ((-w_26759) / 2.0);
for (Walk t53042(listed({Value(0.0), Value(1.0)})); t53042.next();) { Value e_26765 = t53042.now();
{
double y_26766 = ((num(e_26765) * h4_26760) / 2.0);
(void)({ const Value t53043 = B8_26758; ({ const Value t53044[] = {Value(x_26763), Value(y_26766), Value(w_26759), Value((h4_26760 / 2.0)), face4_26762, Value(0.0)}; invoke(t53043, NM(204), SITE(33434), t53044, uint32_t(6)); }); });
for (Walk t53045(listed({Value(0.9), Value(1.5), Value(2.1)})); t53045.next();) { Value r_26767 = t53045.now();
(void)({ const Value t53046 = B8_26758; ({ const Value t53047[] = {Value(x_26763), (truthy(e_26765) ? add(add(Value(y_26766), r_26767), Value(0.2)) : Value((((y_26766 + (h4_26760 / 2.0)) - num(r_26767)) - 0.4))), Value(w_26759), Value(0.14), ({ const Value t53048 = face4_26762; ({ const Value t53049[] = {Value(function(w3153, "", 1, {}, 2))}; invoke(t53048, NM(41), SITE(33435), t53049, uint32_t(1)); }); }), Value(0.0)}; invoke(t53046, NM(204), SITE(33436), t53047, uint32_t(6)); }); });
}
{ double u_26769 = 1.0;
for (; (u_26769 < 6.0); (u_26769 = (u_26769 + 1.0))) {
(void)({ const Value t53051 = B8_26758; ({ const Value t53052[] = {Value(((x_26763 + ((w_26759 * u_26769) / 6.0)) - 0.03)), Value(y_26766), Value(0.06), Value((h4_26760 / 2.0)), ({ const Value t53053 = face4_26762; ({ const Value t53054[] = {Value(function(w3154, "", 1, {}, 2))}; invoke(t53053, NM(41), SITE(33437), t53054, uint32_t(1)); }); }), Value(0.0)}; invoke(t53051, NM(204), SITE(33438), t53052, uint32_t(6)); }); });
} }
(void)({ const Value t53055[] = {B8_26758, Value(x_26763), Value((truthy(e_26765) ? (y_26766 + 0.3) : ((y_26766 + (h4_26760 / 2.0)) - 0.75))), Value(w_26759), Value(0.45)}; call(G.hazard_2500, undefined, t53055, uint32_t(5)); });
(void)({ const Value t53056 = B8_26758; ({ const Value t53057[] = {Value(x_26763), Value((truthy(e_26765) ? y_26766 : ((y_26766 + (h4_26760 / 2.0)) - 0.16))), Value(w_26759), Value(0.16), listed({Value(26.0), Value(28.0), Value(32.0)}), Value(0.0)}; invoke(t53056, NM(204), SITE(33439), t53057, uint32_t(6)); }); });
}
}
return undefined;
}
// function 90156
Value w3361(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28313 = c.fn->held_()[0]; const Value P14_28314 = c.fn->held_()[1]; const Value G14_28317 = c.fn->held_()[2]; const double n3_28320 = num(c.fn->held_()[3]); const Value X_28318 = c.fn->held_()[4]; const Value r_28315 = c.fn->held_()[5];   
return ({ const Value t56653[] = {K_28313, P14_28314, Value((num(G14_28317) * 0.5)), Value((num(G14_28317) * 0.46)), Value((n3_28320 + 1.0)), X_28318, Value((6.0 + double(i32((num(({ const Value t56654[] = {Value(4.0)}; call(r_28315, undefined, t56654, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.office_2718, undefined, t56653, uint32_t(7)); });
}
// ground2 96067
Value f3545(Value sc_29722, Value L2_29723, Value i_29724, Value at11_29725, Value out7_29726) { Globals& G = *now_; 
Value T4_29727 = ({ const Value t60036[] = {sc_29722, L2_29723, at11_29725, out7_29726}; call(G.tools_2939, undefined, t60036, uint32_t(4)); }); const Value t60037 = T4_29727; needObject(t60037); Value a2_29728 = get(t60037, NM(100), SITE(37113)); Value flat9_29729 = get(t60037, NM(605), SITE(37114)); Value box10_29730 = get(t60037, NM(204), SITE(37115)); Value S03_29731 = get(out7_29726, NM(81), SITE(37116)); Value S110_29732 = ({ Value t60038 = get(out7_29726, NM(81), SITE(37117)); add(t60038, get(out7_29726, NM(11), SITE(37118))); }); bool fuel2_29733 = equal(get(i_29724, NM(9), SITE(37119)), TX(17));
Value C3_29738 = get(({ const Value t60039 = sc_29722; ({ const Value t60040[] = {get(i_29724, NM(81), SITE(37120)), Value(36.0), ({ const Value t60041 = sc_29722; ({ const Value t60042[] = {get(i_29724, NM(81), SITE(37121)), Value(36.0)}; invoke(t60041, NM(264), SITE(37122), t60042, uint32_t(2)); }); }), Value(1.0)}; invoke(t60039, NM(1631), SITE(37123), t60040, uint32_t(4)); }); }), NM(99), SITE(37124));
Value was_29739 = null;
{ double s2_29756 = Jmax(num(S03_29731), ({ Value t60044 = get(i_29724, NM(81), SITE(37125)); (num(t60044) - num(get(G.STOP_527, NM(127), SITE(37126)))); }));
for (; ({ double t60046 = s2_29756; (t60046 <= Jmin(num(S110_29732), num(({ Value t60045 = get(i_29724, NM(81), SITE(37127)); add(t60045, get(G.STOP_527, NM(127), SITE(37128))); })))); }); (void)(s2_29756 = (s2_29756 + 5.0))) {
{
Value v_29757 = f3549(s2_29756, i_29724, sc_29722, out7_29726); bool on13_29758 = (({ Value t60047 = element(v_29757, 1.0); (num(t60047) - num(element(v_29757, 0.0))); }) > 0.5);
if (truthy(({ const Value t60049 = was_29739; !truthy(t60049) ? t60049 : ({ const bool t60048 = on13_29758; t60048 ? Value(t60048) : get(was_29739, NM(171), SITE(37129)); }); }))) {
{
const Value t60050 = listOf(get(was_29739, NM(141), SITE(37130))); Value x02_29759 = element(t60050, 0.0); Value y02_29760 = element(t60050, 1.0); const Value t60051 = listOf(v_29757); Value x12_29761 = element(t60051, 0.0); Value y12_29762 = element(t60051, 1.0); Value g_29763 = ({ const Value t60052 = sc_29722; ({ const Value t60053[] = {listed({Value((num(element(C3_29738, 0.0)) * 0.95)), Value((num(element(C3_29738, 1.0)) * 0.95)), Value((num(element(C3_29738, 2.0)) * 0.95))})}; invoke(t60052, NM(245), SITE(37131), t60053, uint32_t(1)); }); }); double h4_29764 = 0.13;
(void)({ const Value t60054 = L2_29723; ({ const Value t60055[] = {({ const Value t60056[] = {get(was_29739, NM(81), SITE(37132)), x02_29759, Value(h4_29764)}; call(a2_29728, undefined, t60056, uint32_t(3)); }), ({ const Value t60057[] = {get(was_29739, NM(81), SITE(37133)), y02_29760, Value(h4_29764)}; call(a2_29728, undefined, t60057, uint32_t(3)); }), ({ const Value t60058[] = {Value(s2_29756), y12_29762, Value(h4_29764)}; call(a2_29728, undefined, t60058, uint32_t(3)); }), ({ const Value t60059[] = {Value(s2_29756), x12_29761, Value(h4_29764)}; call(a2_29728, undefined, t60059, uint32_t(3)); }), g_29763, Value(0.0), listed({Value((({ Value t60060 = get(was_29739, NM(81), SITE(37134)); (num(t60060) - num(get(i_29724, NM(81), SITE(37135)))); }) + 500.0)), add(Value(30.0), x02_29759)}), listed({Value((({ Value t60061 = get(was_29739, NM(81), SITE(37136)); (num(t60061) - num(get(i_29724, NM(81), SITE(37137)))); }) + 500.0)), add(Value(30.0), y02_29760)}), listed({Value((({ double t60062 = s2_29756; (t60062 - num(get(i_29724, NM(81), SITE(37138)))); }) + 500.0)), add(Value(30.0), y12_29762)}), listed({Value((({ double t60063 = s2_29756; (t60063 - num(get(i_29724, NM(81), SITE(37139)))); }) + 500.0)), add(Value(30.0), x12_29761)})}; invoke(t60054, NM(1588), SITE(37140), t60055, uint32_t(10)); }); });
for (Walk t60064(listed({listed({x02_29759, x12_29761, Value(1.0)}), listed({y02_29760, y12_29762, Value((-1.0))})})); t60064.next();) { const Value t60065 = listOf(t60064.now()); Value p_29765 = element(t60065, 0.0); Value q2_29766 = element(t60065, 1.0); Value e_29767 = element(t60065, 2.0);
{
(void)({ const Value t60066 = L2_29723; ({ const Value t60067[] = {({ const Value t60068[] = {get(was_29739, NM(81), SITE(37141)), p_29765, Value(0.0)}; call(a2_29728, undefined, t60068, uint32_t(3)); }), ({ const Value t60069[] = {Value(s2_29756), q2_29766, Value(0.0)}; call(a2_29728, undefined, t60069, uint32_t(3)); }), ({ const Value t60070[] = {Value(s2_29756), q2_29766, Value((h4_29764 + 0.01))}; call(a2_29728, undefined, t60070, uint32_t(3)); }), ({ const Value t60071[] = {get(was_29739, NM(81), SITE(37142)), p_29765, Value((h4_29764 + 0.01))}; call(a2_29728, undefined, t60071, uint32_t(3)); }), listed({Value((num(element(G.KERB3_2925, 0.0)) * 0.8)), Value((num(element(G.KERB3_2925, 1.0)) * 0.8)), Value((num(element(G.KERB3_2925, 2.0)) * 0.8))}), Value(3.0)}; invoke(t60066, NM(1588), SITE(37143), t60067, uint32_t(6)); }); });
(void)({ const Value t60072 = L2_29723; ({ const Value t60073[] = {({ const Value t60074[] = {get(was_29739, NM(81), SITE(37144)), p_29765, Value((h4_29764 + 0.012))}; call(a2_29728, undefined, t60074, uint32_t(3)); }), ({ const Value t60075[] = {get(was_29739, NM(81), SITE(37145)), add(p_29765, Value((num(e_29767) * 0.16))), Value((h4_29764 + 0.012))}; call(a2_29728, undefined, t60075, uint32_t(3)); }), ({ const Value t60076[] = {Value(s2_29756), add(q2_29766, Value((num(e_29767) * 0.16))), Value((h4_29764 + 0.012))}; call(a2_29728, undefined, t60076, uint32_t(3)); }), ({ const Value t60077[] = {Value(s2_29756), q2_29766, Value((h4_29764 + 0.012))}; call(a2_29728, undefined, t60077, uint32_t(3)); }), G.KERB3_2925, Value(3.0)}; invoke(t60072, NM(1588), SITE(37146), t60073, uint32_t(6)); }); });
}
}
}
}
(void)(was_29739 = made(SHAPE(551), {Value(s2_29756), v_29757, Value(on13_29758)}));
}
} }
(void)({ double t60080 = (({ Value t60078 = get(i_29724, NM(81), SITE(37147)); (num(t60078) - num(get(G.STOP_527, NM(127), SITE(37148)))); }) - 28.0); Value t60081 = add(({ Value t60079 = get(i_29724, NM(81), SITE(37149)); add(t60079, get(G.STOP_527, NM(127), SITE(37150))); }), Value(28.0)); f3548(t60080, t60081, Value(function(w3550, "", 1, {i_29724, sc_29722, out7_29726}, 2)), 0.08, undefined, S03_29731, S110_29732, flat9_29729); });
for (Walk t60082(listed({Value((-1.0)), Value(1.0)})); t60082.next();) { Value e_29770 = t60082.now();
{ double q2_29771 = 104.0;
for (; ({ double t60084 = q2_29771; less(Value(t60084), add(get(G.STOP_527, NM(127), SITE(37151)), Value(20.0)), 0); }); (void)(q2_29771 = (q2_29771 + 6.0))) {
{
Value s2_29772 = ({ Value t60085 = get(i_29724, NM(81), SITE(37152)); add(t60085, Value((num(e_29770) * q2_29771))); });
if (((f3547(s2_29772, S03_29731, S110_29732) && ({ double t60088 = (({ Value t60087 = ({ const Value t60086[] = {Value(q2_29771)}; call(G.slip_528, undefined, t60086, uint32_t(1)); }); (num(t60087) * num(get(G.YARD_816, NM(737), SITE(37153)))); }) - 1.75); less(Value(t60088), add(f3546(s2_29772, sc_29722, out7_29726), Value(1.0)), 0); })) && ({ double t60092 = ({ Value t60091 = ({ const Value t60089[] = {i_29724, s2_29772}; call(G.tar4_2935, undefined, t60089, uint32_t(2)); }); Jmin(num(t60091), num(({ const Value t60090[] = {i_29724, add(s2_29772, Value(3.0))}; call(G.tar4_2935, undefined, t60090, uint32_t(2)); }))); }); less(Value(t60092), add(f3546(s2_29772, sc_29722, out7_29726), Value(0.25)), 1); }))) {
(void)({ const Value t60093[] = {s2_29772, add(s2_29772, Value(3.0)), Value((num(f3546(s2_29772, sc_29722, out7_29726)) - 0.1)), add(f3546(s2_29772, sc_29722, out7_29726), Value(0.22)), G.WHITE25_2924}; call(flat9_29729, undefined, t60093, uint32_t(5)); });
}
}
} }
}
for (Walk t60094((fuel2_29733 ? listed({Value(15.6), Value(8.6)}) : listed({Value(12.6)}))); t60094.next();) { Value o_29773 = t60094.now();
{ double q2_29774 = (-58.0);
for (; (q2_29774 < 58.0); (void)(q2_29774 = (q2_29774 + 4.5))) {
{
Value s2_29775 = ({ Value t60096 = get(i_29724, NM(81), SITE(37154)); add(t60096, Value(q2_29774)); });
if (f3547(s2_29775, S03_29731, S110_29732)) {
(void)({ const Value t60097[] = {s2_29775, add(s2_29775, Value(2.4)), Value((num(({ const Value t60098[] = {Value(q2_29774), o_29773}; call(G.lat_821, undefined, t60098, uint32_t(2)); })) - 0.06)), add(({ const Value t60099[] = {Value(q2_29774), o_29773}; call(G.lat_821, undefined, t60099, uint32_t(2)); }), Value(0.06)), G.WHITE25_2924, Value(0.03), Value(3.0), Value((num(({ const Value t60100[] = {Value((q2_29774 + 2.4)), o_29773}; call(G.lat_821, undefined, t60100, uint32_t(2)); })) - 0.06)), add(({ const Value t60101[] = {Value((q2_29774 + 2.4)), o_29773}; call(G.lat_821, undefined, t60101, uint32_t(2)); }), Value(0.06))}; call(flat9_29729, undefined, t60097, uint32_t(9)); });
}
}
} }
}
for (Walk t60102((fuel2_29733 ? listed({Value(17.1), Value(7.4)}) : listed({Value(14.1)}))); t60102.next();) { Value o_29776 = t60102.now();
for (Walk t60103(listed({Value((-96.0)), Value((-34.0)), Value(24.0), Value(70.0)})); t60103.next();) { Value q2_29777 = t60103.now();
{
Value s2_29778 = add(get(i_29724, NM(81), SITE(37155)), q2_29777); Value z_29779 = ({ const Value t60104[] = {q2_29777, o_29776}; call(G.lat_821, undefined, t60104, uint32_t(2)); });
if (!f3547(s2_29778, S03_29731, S110_29732)) {
continue;
}
(void)({ const Value t60105[] = {Value((num(s2_29778) - 1.9)), add(s2_29778, Value(0.4)), Value((num(z_29779) - 0.1)), add(z_29779, Value(0.1)), G.WHITE25_2924}; call(flat9_29729, undefined, t60105, uint32_t(5)); });
(void)({ const Value t60106 = L2_29723; ({ const Value t60107[] = {({ const Value t60108[] = {add(s2_29778, Value(0.4)), Value((num(z_29779) - 0.48)), Value(0.03)}; call(a2_29728, undefined, t60108, uint32_t(3)); }), ({ const Value t60109[] = {add(s2_29778, Value(0.4)), add(z_29779, Value(0.48)), Value(0.03)}; call(a2_29728, undefined, t60109, uint32_t(3)); }), ({ const Value t60110[] = {add(s2_29778, Value(2.0)), ({ const Value t60111[] = {add(q2_29777, Value(2.0)), o_29776}; call(G.lat_821, undefined, t60111, uint32_t(2)); }), Value(0.03)}; call(a2_29728, undefined, t60110, uint32_t(3)); }), ({ const Value t60112[] = {add(s2_29778, Value(2.0)), ({ const Value t60113[] = {add(q2_29777, Value(2.0)), o_29776}; call(G.lat_821, undefined, t60113, uint32_t(2)); }), Value(0.03)}; call(a2_29728, undefined, t60112, uint32_t(3)); }), G.WHITE25_2924, Value(3.0)}; invoke(t60106, NM(1588), SITE(37156), t60107, uint32_t(6)); }); });
}
}
}
if (fuel2_29733) {
{
for (Walk t60114(G.BAYS_2931); t60114.next();) { const Value t60115 = listOf(t60114.now()); Value b0_29780 = element(t60115, 0.0); Value b1_29781 = element(t60115, 1.0);
{ Value q2_29782 = b0_29780;
for (; ({ Value t60118 = q2_29782; less(t60118, add(b1_29781, Value(0.1)), 2); }); (void)(q2_29782 = ({ Value t60116 = q2_29782; add(t60116, Value(G.BAY3_2928)); }))) {
if (f3547(({ Value t60119 = get(i_29724, NM(81), SITE(37157)); add(t60119, q2_29782); }), S03_29731, S110_29732)) {
(void)({ const Value t60120[] = {Value((num(({ Value t60121 = get(i_29724, NM(81), SITE(37158)); add(t60121, q2_29782); })) - 0.05)), add(({ Value t60122 = get(i_29724, NM(81), SITE(37159)); add(t60122, q2_29782); }), Value(0.05)), Value(19.1), Value(24.0), G.WHITE25_2924}; call(flat9_29729, undefined, t60120, uint32_t(5)); });
}
} }
}
{ double q2_29783 = (-70.0);
for (; (q2_29783 < 70.0); (void)(q2_29783 = (q2_29783 + 5.0))) {
if (f3547(({ Value t60124 = get(i_29724, NM(81), SITE(37160)); add(t60124, Value(q2_29783)); }), S03_29731, S110_29732)) {
{
Value t_29784 = listed({({ const Value t60125[] = {i_29724, ({ Value t60126 = get(i_29724, NM(81), SITE(37161)); add(t60126, Value(q2_29783)); })}; call(G.tar4_2935, undefined, t60125, uint32_t(2)); }), ({ const Value t60127[] = {i_29724, add(({ Value t60128 = get(i_29724, NM(81), SITE(37162)); add(t60128, Value(q2_29783)); }), Value(5.0))}; call(G.tar4_2935, undefined, t60127, uint32_t(2)); })});
if (less(({ const Value t60129 = global(NM(39), SITE(37163)); ({ Arr* t60130 = array(1); spread(t60130, t_29784); const Value t60130r = invoke(t60129, NM(251), SITE(37164), t60130->a, uint32_t(t60130->n)); keep(t60130); t60130r; }); }), Value(23.6), 0)) {
continue;
}
(void)({ const Value t60131[] = {({ Value t60132 = get(i_29724, NM(81), SITE(37165)); add(t60132, Value(q2_29783)); }), add(({ Value t60133 = get(i_29724, NM(81), SITE(37166)); add(t60133, Value(q2_29783)); }), Value(5.0)), element(t_29784, 0.0), add(element(t_29784, 0.0), Value(1.9)), G.WALK2_2926, Value(0.14), Value(5.0), element(t_29784, 1.0), add(element(t_29784, 1.0), Value(1.9))}; call(flat9_29729, undefined, t60131, uint32_t(9)); });
(void)({ const Value t60134 = L2_29723; ({ const Value t60135[] = {({ const Value t60136[] = {({ Value t60137 = get(i_29724, NM(81), SITE(37167)); add(t60137, Value(q2_29783)); }), element(t_29784, 0.0), Value(0.0)}; call(a2_29728, undefined, t60136, uint32_t(3)); }), ({ const Value t60138[] = {add(({ Value t60139 = get(i_29724, NM(81), SITE(37168)); add(t60139, Value(q2_29783)); }), Value(5.0)), element(t_29784, 1.0), Value(0.0)}; call(a2_29728, undefined, t60138, uint32_t(3)); }), ({ const Value t60140[] = {add(({ Value t60141 = get(i_29724, NM(81), SITE(37169)); add(t60141, Value(q2_29783)); }), Value(5.0)), element(t_29784, 1.0), Value(0.14)}; call(a2_29728, undefined, t60140, uint32_t(3)); }), ({ const Value t60142[] = {({ Value t60143 = get(i_29724, NM(81), SITE(37170)); add(t60143, Value(q2_29783)); }), element(t_29784, 0.0), Value(0.14)}; call(a2_29728, undefined, t60142, uint32_t(3)); }), G.KERB3_2925, Value(3.0)}; invoke(t60134, NM(1588), SITE(37171), t60135, uint32_t(6)); }); });
}
}
} }
}
}
for (Walk t60144((fuel2_29733 ? listed({Value((-88.0)), Value((-58.0)), Value((-28.0)), Value(28.0), Value(58.0), Value(88.0)}) : listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)}))); t60144.next();) { Value q2_29785 = t60144.now();
{
Value s2_29786 = add(get(i_29724, NM(81), SITE(37172)), q2_29785); Value o_29787 = ({ Value t60147 = ({ const Value t60145[] = {i_29724, s2_29786}; call(G.tar4_2935, undefined, t60145, uint32_t(2)); }); add(t60147, Value(((fuel2_29733 && less(({ const Value t60146[] = {q2_29785}; call(G.abs9_2929, undefined, t60146, uint32_t(1)); }), Value(60.0), 0)) ? 1.2 : 0.8))); });
if (!f3547(s2_29786, S03_29731, S110_29732)) {
continue;
}
Value p_29788 = ({ const Value t60148 = sc_29722; ({ const Value t60149[] = {s2_29786, out7_29726}; invoke(t60148, NM(199), SITE(37173), t60149, uint32_t(2)); }); });
(void)({ const Value t60150 = sc_29722; ({ const Value t60151[] = {L2_29723, p_29788, at11_29725, o_29787, Value(0.16), Value(7.6), Value(0.16), G.POLE2_2927}; invoke(t60150, NM(849), SITE(37174), t60151, uint32_t(8)); }); });
(void)({ const Value t60152 = sc_29722; ({ const Value t60153[] = {L2_29723, p_29788, at11_29725, Value((num(o_29787) - 0.9)), Value(1.9), Value(0.1), Value(0.12), G.POLE2_2927, Value(7.5)}; invoke(t60152, NM(849), SITE(37175), t60153, uint32_t(9)); }); });
(void)({ const Value t60154 = sc_29722; ({ const Value t60155[] = {L2_29723, p_29788, at11_29725, Value((num(o_29787) - 1.7)), Value(0.8), Value(0.12), Value(0.3), listed({Value(190.0), Value(194.0), Value(194.0)}), Value(7.4)}; invoke(t60154, NM(849), SITE(37176), t60155, uint32_t(9)); }); });
(void)({ const Value t60156 = get(out7_29726, NM(218), SITE(37177)); ({ const Value t60157[] = {made(SHAPE(552), {({ const Value t60158[] = {s2_29786, Value((num(o_29787) - 1.7)), Value(7.36)}; call(a2_29728, undefined, t60158, uint32_t(3)); }), Value(3.2), listed({Value(1.0), Value(0.92), Value(0.78)}), Value(0.7), add(Value(40.0), ({ const Value t60159[] = {q2_29785}; call(G.abs9_2929, undefined, t60159, uint32_t(1)); })), ({ const Value t60160[] = {s2_29786, Value((num(o_29787) - 3.0)), Value(0.05)}; call(a2_29728, undefined, t60160, uint32_t(3)); })})}; invoke(t60156, NM(5), SITE(37178), t60157, uint32_t(1)); }); });
}
}
return undefined;
}
// face4 96174
Value f3556(double s0_29860, Value s1_29861, double y02_29862, double y12_29863, Value c2_29864, double k_29865, double f3_29866, double P14_29811, Value e_29856, Value L2_29790, Value a2_29794) { if (missing(f3_29866)) f3_29866 = (P14_29811 + (num(e_29856) * 0.285)); 
return (less(e_29856, Value(0.0), 0) ? ({ const Value t60379 = L2_29790; ({ const Value t60380[] = {({ const Value t60381[] = {s1_29861, Value(f3_29866), Value(y02_29862)}; call(a2_29794, undefined, t60381, uint32_t(3)); }), ({ const Value t60382[] = {Value(s0_29860), Value(f3_29866), Value(y02_29862)}; call(a2_29794, undefined, t60382, uint32_t(3)); }), ({ const Value t60383[] = {Value(s0_29860), Value(f3_29866), Value(y12_29863)}; call(a2_29794, undefined, t60383, uint32_t(3)); }), ({ const Value t60384[] = {s1_29861, Value(f3_29866), Value(y12_29863)}; call(a2_29794, undefined, t60384, uint32_t(3)); }), c2_29864, Value(k_29865)}; invoke(t60379, NM(1588), SITE(37249), t60380, uint32_t(6)); }); }) : ({ const Value t60385 = L2_29790; ({ const Value t60386[] = {({ const Value t60387[] = {Value(s0_29860), Value(f3_29866), Value(y02_29862)}; call(a2_29794, undefined, t60387, uint32_t(3)); }), ({ const Value t60388[] = {s1_29861, Value(f3_29866), Value(y02_29862)}; call(a2_29794, undefined, t60388, uint32_t(3)); }), ({ const Value t60389[] = {s1_29861, Value(f3_29866), Value(y12_29863)}; call(a2_29794, undefined, t60389, uint32_t(3)); }), ({ const Value t60390[] = {Value(s0_29860), Value(f3_29866), Value(y12_29863)}; call(a2_29794, undefined, t60390, uint32_t(3)); }), c2_29864, Value(k_29865)}; invoke(t60385, NM(1588), SITE(37250), t60386, uint32_t(6)); }); }));
}
// function 98090
Value w3594(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_30085 = c.fn->held_()[0]; const Value b_30086 = c.fn->held_()[1]; const Value c2_30087 = c.fn->held_()[2];  Value q2_30089 = c[0]; 
return ({ const bool t61042 = ((!equal(q2_30089, a2_30085) && !equal(q2_30089, b_30086)) && !equal(q2_30089, c2_30087)); !t61042 ? Value(t61042) : ({ const Value t61041[] = {listed({a2_30085, b_30086, c2_30087}), element(q2_30089, 0.0), element(q2_30089, 1.0)}; call(G.inside6_2982, undefined, t61041, uint32_t(3)); }); });
}
// uv 98262
Value f3627(Value t_30258, double y2_30259, Value w2_30260, Value U2_30102, double xs_30234, Value tube7_30233, Value card2_30091, double W6_30100, double T4_30101) { 
double k_30261 = (std::fabs((Jmod((Jmod(((num(t_30258) / (M_PI / 2.0)) + 1.0), 4.0) + 4.0), 4.0) - 2.0)) - 1.0);
(void)(k_30261 = (-k_30261));
return f3600(Value((xs_30234 + (((truthy(tube7_30233) ? ((-0.04) + (0.15 * k_30261)) : ((0.97 * k_30261) * 0.5)) * 2.0) * num(w2_30260)))), Value(y2_30259), card2_30091, W6_30100, T4_30101);
}
// root 98428
Value f3664(Value s2_30445) { 
while (truthy(get(s2_30445, NM(1108), SITE(38430)))) {
(void)(s2_30445 = get(s2_30445, NM(1108), SITE(38431)));
}
return s2_30445;
}
// at 98798
Value w3720(const Call& c) { (void)c;   const Value at11_30739 = c.fn->held_()[0]; const Value y02_30765 = c.fn->held_()[1]; const Value out7_30729 = c.fn->held_()[2]; const Value off3_30731 = c.fn->held_()[3]; const Value sg_30735 = c.fn->held_()[4]; const Value cols_30737 = c.fn->held_()[5]; const Value sc_30727 = c.fn->held_()[6]; const Value M6_30736 = c.fn->held_()[7];  Value x_30768 = c[0]; Value y_30769 = c[1]; Value b_30770 = c[2]; 
Value q2_30771 = f3715(x_30768, b_30770, off3_30731, sg_30735, cols_30737, sc_30727, M6_30736, out7_30729);
return listed({element(q2_30771, 0.0), add(Value((num(y02_30765) - num(get(out7_30729, NM(33), SITE(38825))))), y_30769), element(q2_30771, 1.0)});
}
// lanesEach 99613
Value w3770(const Call& c) { (void)c;      
return Value(2.0);
}
// function 101838
Value w3844(const Call& c) { (void)c;     Value v_31534 = c[0]; 
return v_31534;
}
// fade 101885
Value f3848(double t_31585, Value W22_31566) { 
return ((t_31585 <= 0.0) ? Value(0.5) : ((t_31585 >= 1.0) ? Value(0.0) : element(W22_31566, double(i32((t_31585 * 256.0)) | i32(0.0)))));
}
// Y 102118
double f3895(Value v_31823, double y_31815, double th_31771, double kE_31772) { 
return (((y_31815 + th_31771) - 2.0) - (num(v_31823) * kE_31772));
}
// slim2 102303
Value f3923(double x_32015, Value y_32016, Value z_32017, Value E2_31755) { Globals& G = *now_; 
Value g_32018 = get(E2_31755, NM(1691), SITE(40086));
if ((!truthy(g_32018) || less(z_32017, element(({ const Value t64231 = get(g_32018, NM(6), SITE(40087)); ({ const Value t64232[] = {Value((-1.0))}; invoke(t64231, NM(6), SITE(40088), t64232, uint32_t(1)); }); }), 0.0), 1))) {
return Value(x_32015);
}
double f3_32019 = ({ Value t64237 = ({ const Value t64233[] = {g_32018, y_32016}; call(G.round8_3151, undefined, t64233, uint32_t(2)); }); (num(t64237) * num(({ const Value t64234[] = {Value(((num(element(({ const Value t64235 = get(g_32018, NM(6), SITE(40089)); ({ const Value t64236[] = {Value((-1.0))}; invoke(t64235, NM(6), SITE(40090), t64236, uint32_t(1)); }); }), 0.0)) - num(z_32017)) / 14.0))}; call(G.clamp_25, undefined, t64234, uint32_t(1)); }))); });
return (truthy(f3_32019) ? ({ const Value t64238[] = {Value(x_32015), Value(Jmin(x_32015, num(({ const Value t64239[] = {get(g_32018, NM(6), SITE(40091)), z_32017}; call(G.line4_3155, undefined, t64239, uint32_t(2)); })))), Value(f3_32019)}; call(G.mix_26, undefined, t64238, uint32_t(3)); }) : Value(x_32015));
}
// N8 102497
Value f3979(double t_32238) { 
return listed({Value(0.0), Value(std::sin(t_32238)), Value(std::cos(t_32238))});
}
// function 102514
Value w3983(const Call& c) { (void)c;   const Value p_32243 = c.fn->held_()[0]; const Value a2_32251 = c.fn->held_()[1]; const double kS_31768 = num(c.fn->held_()[2]); const double S37_31760 = num(c.fn->held_()[3]); const double sideY_31769 = num(c.fn->held_()[4]); const double TT_31762 = num(c.fn->held_()[5]);  Value v_32270 = c[0]; 
return (truthy(get(p_32243, NM(603), SITE(40194))) ? ({ Value t64516 = add(a2_32251, Value(3.0)); f3915(t64516, element(v_32270, 1.0), kS_31768, S37_31760, sideY_31769, TT_31762); }) : listed({Value(0.0), Value(0.0)}));
}
// function 102785
Value w4032(const Call& c) { (void)c;   const Value r_32530 = c.fn->held_()[0];  Value p_32549 = c[0]; 
return ({ Arr* t64679 = array(2); spread(t64679, p_32549); t64679->push(r_32530); Value{t64679}; });
}
// function 105168
Value w4068(const Call& c) { Globals& G = *now_; (void)c;   const double o_32681 = num(c.fn->held_()[0]); const Value P14_32680 = c.fn->held_()[1];  const Value t65200 = listOf(c[0]); Value y_32683 = element(t65200, 0.0); Value r_32684 = element(t65200, 1.0); Value n3_32685 = element(t65200, 2.0); Value j_32686 = c[1]; 
{ double i_32687 = 0.0;
for (; less(Value(i_32687), n3_32685, 0); (i_32687 = (i_32687 + 1.0))) {
{
double h4_32688 = (Jmod((({ double t65202 = (i_32687 * 37.0); (t65202 + (num(j_32686) * 53.0)); }) + (o_32681 * 11.0)), 17.0) / 17.0); double w_32689 = (equal(n3_32685, Value(5.0)) ? 78.0 : 101.0);
(void)({ const Value t65203[] = {P14_32680, add(({ const Value t65204[] = {Value((-w_32689)), Value(w_32689), Value(({ double t65205 = i_32687; (t65205 / (num(n3_32685) - 1.0)); }))}; call(G.I_3160, undefined, t65204, uint32_t(3)); }), Value((3.0 * (h4_32688 - 0.5)))), add(y_32683, Value((4.0 * (h4_32688 - 0.5)))), Value((num(r_32684) * (0.84 + (0.2 * h4_32688)))), Value((({ double t65206 = i_32687; (t65206 + (num(j_32686) * 3.0)); }) + o_32681))}; call(G.LOG_3245, undefined, t65203, uint32_t(5)); });
}
} }
return undefined;
}
// function 125426
Value w4122(const Call& c) { (void)c;     const Value t66010 = listOf(c[0]); Value x_33027 = element(t66010, 0.0); Value y_33028 = element(t66010, 1.0); Value n3_33029 = c[1]; 
return ({ Value t66016 = add(({ Value t66013 = (truthy(n3_33029) ? TX(1751) : TX(2295)); add(t66013, ({ const Value t66011 = x_33027; ({ const Value t66012[] = {Value(2.0)}; invoke(t66011, NM(145), SITE(40911), t66012, uint32_t(1)); }); })); }), TX(25)); add(t66016, ({ const Value t66014 = y_33028; ({ const Value t66015[] = {Value(2.0)}; invoke(t66014, NM(145), SITE(40912), t66015, uint32_t(1)); }); })); });
}
// dim6 125857
Value f4132(Value c2_33078, Value k_33079) { 
return ({ const Value t66218 = c2_33078; ({ const Value t66219[] = {Value(function(w4133, "", 1, {k_33079}, 2))}; invoke(t66218, NM(41), SITE(41045), t66219, uint32_t(1)); }); });
}
// bag 130806
Value w4186(const Call& c) { Globals& G = *now_; (void)c;     Value x_33538 = c[0]; Value w_33539 = c[1]; const Value t67233 = c[2]; needObject(t67233); Value k_33540 = get(t67233, NM(107), SITE(41549)); Value X_33541 = get(t67233, NM(76), SITE(41550)); Value Y_33542 = get(t67233, NM(198), SITE(41551)); Value light4_33543 = get(t67233, NM(233), SITE(41552)); 
if ((((!less(get(get(w_33539, NM(99), SITE(41553)), NM(368), SITE(41554)), Value(1993.0), 3) || !equal(get(get(w_33539, NM(99), SITE(41555)), NM(9), SITE(41556)), TX(2311))) || !equal(get(w_33539, NM(9), SITE(41557)), TX(2523))) || less(({ Value t67235; t67235 = ({ const Value t67236 = get(w_33539, NM(1051), SITE(41558)); if (t67236.none()) goto L67234; get(t67236, NM(1739), SITE(41559)); }); L67234: t67235; }), Value(25.0), 0))) {
return undefined;
}
double u_33544 = (num(get(w_33539, NM(93), SITE(41560))) - 0.015);
if ((u_33544 < 0.0)) {
return undefined;
}
Value f3_33545 = ((u_33544 < 0.035) ? ({ const Value t67237[] = {Value((u_33544 / 0.035))}; call(G.ease10_3890, undefined, t67237, uint32_t(1)); }) : ({ const Value t67238[] = {Value(1.0), Value(0.42), ({ const Value t67239[] = {Value(((u_33544 - 0.1) / 1.1))}; call(G.ease10_3890, undefined, t67239, uint32_t(1)); })}; call(G.mix14_3889, undefined, t67238, uint32_t(3)); })); double R3_33546 = ((33.0 * num(k_33540)) * std::sqrt(num(f3_33545))); Value sag_33547 = ({ const Value t67240[] = {Value(((u_33544 - 0.12) / 1.2))}; call(G.ease10_3890, undefined, t67240, uint32_t(1)); }); Value c2_33548 = ({ const Value t67241 = light4_33543; ({ const Value t67242[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t67241, NM(229), SITE(41561), t67242, uint32_t(1)); }); }); Value d_33549 = ({ const Value t67243 = light4_33543; ({ const Value t67244[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t67243, NM(229), SITE(41562), t67244, uint32_t(1)); }); }); double rx_33550 = (R3_33546 * (1.0 + (0.06 * num(sag_33547)))); double ry_33551 = (R3_33546 * (1.0 - (0.38 * num(sag_33547)))); Value cy_33552 = add(Y_33542, Value(((13.0 * num(k_33540)) * num(sag_33547))));
if ((R3_33546 < 2.0)) {
return undefined;
}
(void)({ const Value t67245 = x_33538; invoke(t67245, NM(54), SITE(41563), nullptr, uint32_t(0)); });
(void)({ const Value t67246 = x_33538; invoke(t67246, NM(132), SITE(41564), nullptr, uint32_t(0)); });
double N8_33553 = 26.0;
{ double i_33555 = 0.0;
for (; (i_33555 <= N8_33553); (i_33555 = (i_33555 + 1.0))) {
{
double a2_33556 = ({ double t67248 = (i_33555 / N8_33553); (t67248 * G.TAU61_3891); }); double q2_33557 = (1.0 + (num(sag_33547) * ((0.05 * std::sin(((a2_33556 * 5.0) + (num(element(get(w_33539, NM(72), SITE(41565)), 1.0)) * 6.0)))) + (0.035 * std::sin(((a2_33556 * 9.0) + 2.0))))));
(void)({ const Value t67249 = x_33538; const Value t67250 = element(t67249, (truthy(i_33555) ? TX(87) : TX(88))); ({ const Value t67251[] = {add(X_33541, Value(((std::cos(a2_33556) * rx_33550) * q2_33557))), add(cy_33552, Value(((std::sin(a2_33556) * ry_33551) * q2_33557)))}; call(t67250, t67249, t67251, uint32_t(2)); }); });
}
} }
(void)({ const Value t67252 = x_33538; invoke(t67252, NM(137), SITE(41566), nullptr, uint32_t(0)); });
Value g_33554 = ({ const Value t67253 = x_33538; ({ const Value t67254[] = {Value((num(X_33541) - (R3_33546 * 0.25))), Value((num(cy_33552) - (ry_33551 * 0.3))), Value((R3_33546 * 0.1)), X_33541, cy_33552, Value((R3_33546 * 1.12))}; invoke(t67253, NM(236), SITE(41567), t67254, uint32_t(6)); }); });
(void)({ const Value t67255 = g_33554; ({ const Value t67256[] = {Value(0.0), ({ const Value t67257[] = {({ const Value t67258 = c2_33548; ({ const Value t67259[] = {Value(function(w4187, "", 1, {}, 2))}; invoke(t67258, NM(41), SITE(41568), t67259, uint32_t(1)); }); })}; call(G.css7_3899, undefined, t67257, uint32_t(1)); })}; invoke(t67255, NM(226), SITE(41569), t67256, uint32_t(2)); }); });
(void)({ const Value t67260 = g_33554; ({ const Value t67261[] = {Value(0.6), ({ const Value t67262[] = {({ const Value t67263 = c2_33548; ({ const Value t67264[] = {Value(function(w4188, "", 1, {}, 2))}; invoke(t67263, NM(41), SITE(41570), t67264, uint32_t(1)); }); })}; call(G.css7_3899, undefined, t67262, uint32_t(1)); })}; invoke(t67260, NM(226), SITE(41571), t67261, uint32_t(2)); }); });
(void)({ const Value t67265 = g_33554; ({ const Value t67266[] = {Value(1.0), ({ const Value t67267[] = {({ const Value t67268 = d_33549; ({ const Value t67269[] = {Value(function(w4189, "", 1, {}, 2))}; invoke(t67268, NM(41), SITE(41572), t67269, uint32_t(1)); }); })}; call(G.css7_3899, undefined, t67267, uint32_t(1)); })}; invoke(t67265, NM(226), SITE(41573), t67266, uint32_t(2)); }); });
(void)({ const Value t67270 = g_33554; set(x_33538, NM(49), t67270, SITE(41574)); t67270; });
(void)({ const Value t67271 = x_33538; invoke(t67271, NM(134), SITE(41575), nullptr, uint32_t(0)); });
(void)({ const Value t67272 = TX(2527); set(x_33538, NM(131), t67272, SITE(41576)); t67272; });
(void)({ const double t67273 = Jmax(1.0, (0.2 * num(k_33540))); set(x_33538, NM(135), Value(t67273), SITE(41577)); t67273; });
(void)({ const Value t67274 = x_33538; invoke(t67274, NM(136), SITE(41578), nullptr, uint32_t(0)); });
(void)({ const Value t67275 = x_33538; invoke(t67275, NM(254), SITE(41579), nullptr, uint32_t(0)); });
(void)({ const Value t67279 = ({ const Value t67276[] = {({ const Value t67277 = d_33549; ({ const Value t67278[] = {Value(function(w4190, "", 1, {}, 2))}; invoke(t67277, NM(41), SITE(41580), t67278, uint32_t(1)); }); }), Value(0.55)}; call(G.css7_3899, undefined, t67276, uint32_t(2)); }); set(x_33538, NM(131), t67279, SITE(41581)); t67279; });
(void)({ const double t67280 = Jmax(0.7, (0.16 * num(k_33540))); set(x_33538, NM(135), Value(t67280), SITE(41582)); t67280; });
(void)({ const Value t67281 = x_33538; invoke(t67281, NM(132), SITE(41583), nullptr, uint32_t(0)); });
(void)({ const Value t67282 = x_33538; ({ const Value t67283[] = {X_33541, cy_33552, Value((rx_33550 * 0.78)), Value((ry_33551 * 0.78)), Value(0.0), Value(0.0), Value(G.TAU61_3891)}; invoke(t67282, NM(133), SITE(41584), t67283, uint32_t(7)); }); });
{ double i_33562 = 0.0;
for (; (i_33562 < 8.0); (i_33562 = (i_33562 + 1.0))) {
{
double a2_33563 = (({ double t67285 = (i_33562 / 8.0); (t67285 * G.TAU61_3891); }) + 0.3); double r_33564 = (0.3 + (0.25 * num(({ const Value t67286[] = {Value((i_33562 + 4.0))}; call(G.rand_3894, undefined, t67286, uint32_t(1)); }))));
(void)({ const Value t67287 = x_33538; ({ const Value t67288[] = {add(X_33541, Value(((std::cos(a2_33563) * rx_33550) * 0.96))), add(cy_33552, Value(((std::sin(a2_33563) * ry_33551) * 0.96)))}; invoke(t67287, NM(139), SITE(41585), t67288, uint32_t(2)); }); });
(void)({ const Value t67289 = x_33538; ({ const Value t67290[] = {add(X_33541, Value(((std::cos((a2_33563 + 0.12)) * rx_33550) * 0.7))), add(cy_33552, Value(((std::sin((a2_33563 + 0.12)) * ry_33551) * 0.7))), add(X_33541, Value(((std::cos(a2_33563) * rx_33550) * num(({ const Value t67291[] = {Value(0.86), Value(r_33564), sag_33547}; call(G.mix14_3889, undefined, t67291, uint32_t(3)); }))))), add(cy_33552, Value(((std::sin(a2_33563) * ry_33551) * num(({ const Value t67292[] = {Value(0.86), Value(r_33564), sag_33547}; call(G.mix14_3889, undefined, t67292, uint32_t(3)); })))))}; invoke(t67289, NM(322), SITE(41586), t67290, uint32_t(4)); }); });
}
} }
(void)({ const Value t67293 = x_33538; invoke(t67293, NM(136), SITE(41587), nullptr, uint32_t(0)); });
(void)({ const Value t67294 = x_33538; invoke(t67294, NM(61), SITE(41588), nullptr, uint32_t(0)); });
return undefined;
}
// fell 139326
Value f4257(Value s2_33944, Value c2_33945, Value where_33946, Box* stamp3_33836, Box* note2_33829) { Globals& G = *now_; 
Value D9_33947 = ({ Value t67878 = G.DOOMED_162; element(t67878, get(c2_33945, NM(1818), SITE(42091))); });
(void)({ const double t67879 = 0.0; put(c2_33945, get(D9_33947, NM(478), SITE(42092)), Value(t67879)); t67879; });
Value d_33948 = get(get(s2_33944, NM(1815), SITE(42093)), NM(1818), SITE(42094));
if (truthy(d_33948)) {
(void)({ const Value t67880 = global(NM(2), SITE(42095)); ({ const Value t67881[] = {d_33948, made(SHAPE(623), {TX(2573), add(({ const Value t67882[] = {s2_33944}; call(stamp3_33836->v, undefined, t67882, uint32_t(1)); }), Value(1.0))})}; invoke(t67880, NM(400), SITE(42096), t67881, uint32_t(2)); }); });
}
(void)({ const Value t67883[] = {s2_33944, ({ const Value t67884 = element(get(D9_33947, NM(1819), SITE(42097)), where_33946); truthy(t67884) ? t67884 : get(get(D9_33947, NM(1819), SITE(42098)), NM(385), SITE(42099)); }), TX(2574)}; call(note2_33829->v, undefined, t67883, uint32_t(3)); });
return get(D9_33947, NM(1820), SITE(42100));
}
Value w4257(const Call& c) { (void)c; Box* stamp3_33836 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* note2_33829 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f4257(c[0], c[1], c[2], stamp3_33836, note2_33829)); }
// buildable 139144
Value f4318(Value s2_34114, Value c2_34115, Value k_34116, Value need3_33833, Box* stamp3_33836) { Globals& G = *now_; 
Value q2_34117 = element(G.KITS_161, k_34116);
(void)({ const Value t68351[] = {({ const Value t68352 = q2_34117; !truthy(t68352) ? t68352 : element(f4299(s2_34114), k_34116); }), TX(2732)}; call(need3_33833, undefined, t68351, uint32_t(2)); });
(void)({ const Value t68353[] = {({ const Value t68356 = ({ const Value t68355 = c2_34115; !truthy(t68355) ? t68355 : Value(({ Value t68354 = get(c2_34115, NM(78), SITE(42615)); equal(t68354, get(q2_34117, NM(31), SITE(42616))); })); }); !truthy(t68356) ? t68356 : Value(!truthy(get(c2_34115, NM(359), SITE(42617)))); }), TX(2733)}; call(need3_33833, undefined, t68353, uint32_t(2)); });
(void)({ const Value t68357[] = {f4296(s2_34114, c2_34115, stamp3_33836), TX(2631)}; call(need3_33833, undefined, t68357, uint32_t(2)); });
return q2_34117;
}
// willing 139362
Value f4351(Value s2_34204, Box* own8_33837, Box* stamp3_33836) { Globals& G = *now_; 
Value d_34205 = get(get(s2_34204, NM(1815), SITE(42856)), NM(1818), SITE(42857)); Value c2_34206 = ({ const Value t68654 = d_34205; !truthy(t68654) ? t68654 : ({ const Value t68653[] = {s2_34204, get(d_34205, NM(1), SITE(42858))}; call(own8_33837->v, undefined, t68653, uint32_t(2)); }); });
return ({ const Value t68665 = ({ const Value t68660 = ({ const Value t68659 = ({ const Value t68658 = ({ const bool t68655 = !!truthy(c2_34206); !t68655 ? Value(t68655) : f4296(s2_34204, c2_34206, stamp3_33836); }); !truthy(t68658) ? t68658 : Value(({ Value t68657 = get(c2_34206, NM(78), SITE(42859)); equal(t68657, get(({ Value t68656 = G.DOOMED_162; element(t68656, get(d_34205, NM(107), SITE(42860))); }), NM(31), SITE(42861))); })); }); !truthy(t68659) ? t68659 : Value(!truthy(get(c2_34206, NM(359), SITE(42862)))); }); !truthy(t68660) ? t68660 : Value(!truthy(get(c2_34206, NM(1850), SITE(42863)))); }); !truthy(t68665) ? t68665 : Value(({ Value t68664 = ({ Value t68662; t68662 = ({ const Value t68663 = get(s2_34204, NM(1851), SITE(42864)); if (t68663.none()) goto L68661; get(t68663, NM(171), SITE(42865)); }); L68661: t68662; }); !equal(t68664, get(c2_34206, NM(1), SITE(42866))); })); });
}
// late 139436
Value f4352(Value s2_34207, Value answer3_33897, Box* stamp3_33836, Box* note2_33829, Box* a2_33850, Box* own8_33837, Box* cash3_33831, Box* pay2_33830, Box* worth3_33863, Box* bodily_33884, Box* show3_33865, Box* money2_33856, Box* between6_33840, Box* known4_33834, Box* OWNED2_33883, Box* makeCar2_33851, Box* pick7_33841, Box* carName2_33846, Box* low9_33855, Box* FAULTS2_33826) { 
Value q2_34208 = get(s2_34207, NM(735), SITE(42867));
if (truthy(({ const Value t68668 = q2_34208; !truthy(t68668) ? t68668 : ({ const Value t68666 = get(q2_34208, NM(107), SITE(42868)); ({ const Value t68667[] = {TX(2770)}; invoke(t68666, NM(325), SITE(42869), t68667, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t68669 = null; set(s2_34207, NM(735), t68669, SITE(42870)); t68669; });
(void)f4262(s2_34207, q2_34208, Value((equal(get(q2_34208, NM(107), SITE(42871)), TX(2602)) ? 1.0 : 0.0)), stamp3_33836, note2_33829, a2_33850, own8_33837, cash3_33831, pay2_33830, worth3_33863, bodily_33884, show3_33865, money2_33856, between6_33840, known4_33834, OWNED2_33883, makeCar2_33851, pick7_33841, carName2_33846, low9_33855, FAULTS2_33826);
}
}
return undefined;
}
Value w4352(const Call& c) { (void)c; const Value answer3_33897 = c.fn->held_()[0]; Box* stamp3_33836 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* note2_33829 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* a2_33850 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* own8_33837 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* cash3_33831 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* pay2_33830 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* worth3_33863 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* bodily_33884 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* show3_33865 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* money2_33856 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* between6_33840 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* known4_33834 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* OWNED2_33883 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* makeCar2_33851 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* pick7_33841 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carName2_33846 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* low9_33855 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* FAULTS2_33826 = reinterpret_cast<Box*>(c.fn->held_()[18].b); return Value(f4352(c[0], answer3_33897, stamp3_33836, note2_33829, a2_33850, own8_33837, cash3_33831, pay2_33830, worth3_33863, bodily_33884, show3_33865, money2_33856, between6_33840, known4_33834, OWNED2_33883, makeCar2_33851, pick7_33841, carName2_33846, low9_33855, FAULTS2_33826)); }
// function 139630
Value w4375(const Call& c) { (void)c;     Value c2_34253 = c[0]; 
return get(c2_34253, NM(78), SITE(43008));
}
// slow4 140109
Value f4425(Value part_34449, double v_34450, Value c2_34414) { 
(void)({ const double t69503 = ({ double t69502 = Jmin(num(element(c2_34414, part_34449)), 2.0); Jmax(t69502, (num(element(c2_34414, part_34449)) - v_34450)); }); put(c2_34414, part_34449, Value(t69503)); t69503; });
return undefined;
}
// drawThem 141541
Value f4496(Value s2_34685, Value e_34686, Value vsYou_34687) { Globals& G = *now_; if (missing(vsYou_34687)) vsYou_34687 = Value(true); 
Value id_34688 = (truthy(vsYou_34687) ? get(e_34686, NM(1967), SITE(44319)) : get(e_34686, NM(1967), SITE(44320)));
if (truthy(get(e_34686, NM(1976), SITE(44321)))) {
{
Value b_34692 = ({ Value t70305 = get(({ Value t70304 = G.T3_4148; element(t70304, get(e_34686, NM(1976), SITE(44322))); }), NM(1774), SITE(44323)); element(t70305, get(e_34686, NM(1300), SITE(44324))); });
return made(SHAPE(706), {get(e_34686, NM(1976), SITE(44325)), ({ const Value t70306[] = {Value(Jmax(0.02, (0.12 + (0.04 * num(({ const Value t70307[] = {s2_34685}; call(G.bell4_4136, undefined, t70307, uint32_t(1)); }))))))}; call(G.r3_4130, undefined, t70306, uint32_t(1)); }), ({ const Value t70308[] = {Value((num(b_34692) * (1.01 + (0.012 * num(({ const Value t70309[] = {s2_34685}; call(G.bell4_4136, undefined, t70309, uint32_t(1)); }))))))}; call(G.r3_4130, undefined, t70308, uint32_t(1)); }), null});
}
}
Value f3_34689 = ({ const Value t70310[] = {e_34686, id_34688}; call(G.fieldOf_4316, undefined, t70310, uint32_t(2)); }); Value p_34690 = ({ const Value t70311[] = {s2_34685, id_34688}; call(G.person5_4230, undefined, t70311, uint32_t(2)); }); Value r_34691 = ({ const Value t70312[] = {s2_34685, id_34688, get(e_34686, NM(1300), SITE(44326)), made(SHAPE(707), {({ const Value t70313 = get(e_34686, NM(1920), SITE(44327)); !truthy(t70313) ? t70313 : Value(!truthy(get(e_34686, NM(59), SITE(44328)))); }), vsYou_34687, Value((truthy(f3_34689) ? ({ double t70320 = ({ Value t70316 = ({ Value t70315 = get(({ Value t70314 = G.T3_4148; element(t70314, get(f3_34689, NM(78), SITE(44329))); }), NM(1774), SITE(44330)); element(t70315, get(e_34686, NM(1300), SITE(44331))); }); (num(t70316) * num(get(f3_34689, NM(107), SITE(44332)))); }); (t70320 / ({ Value t70319 = ({ Value t70318 = get(({ Value t70317 = G.T3_4148; element(t70317, get(p_34690, NM(78), SITE(44333))); }), NM(1774), SITE(44334)); element(t70318, get(e_34686, NM(1300), SITE(44335))); }); (num(t70319) * num(get(p_34690, NM(820), SITE(44336)))); })); }) : (truthy(get(e_34686, NM(192), SITE(44342))) ? (1.0 + ({ Value t70324 = ({ const Value t70321 = get(get(e_34686, NM(192), SITE(44337)), NM(355), SITE(44338)); truthy(t70321) ? t70321 : Value(0.0); }); (num(t70324) / num(({ Value t70323 = get(({ Value t70322 = G.T3_4148; element(t70322, get(p_34690, NM(78), SITE(44339))); }), NM(1774), SITE(44340)); element(t70323, get(e_34686, NM(1300), SITE(44341))); }))); })) : 1.0)))})}; call(G.theirRun_5969, undefined, t70312, uint32_t(4)); });
if (equal(get(e_34686, NM(9), SITE(44343)), TX(3002))) {
{
(void)({ const Value t70327 = ({ const Value t70325[] = {(less(get(r_34691, NM(1438), SITE(44347)), Value(0.0), 0) ? get(r_34691, NM(1438), SITE(44344)) : Value(({ Value t70326 = get(r_34691, NM(1438), SITE(44345)); (num(t70326) * num(get(e_34686, NM(1407), SITE(44346)))); })))}; call(G.r3_4130, undefined, t70325, uint32_t(1)); }); set(r_34691, NM(1438), t70327, SITE(44348)); t70327; });
}
}
if (((equal(get(e_34686, NM(9), SITE(44349)), TX(511)) && ({ Value t70329 = get(get(s2_34685, NM(1815), SITE(44350)), NM(1981), SITE(44351)); equal(t70329, ({ const Value t70328[] = {s2_34685}; call(G.stamp2_4225, undefined, t70328, uint32_t(1)); })); })) && equal(id_34688, TX(3067)))) {
(void)({ const bool t70330 = true; set(e_34686, NM(722), Value(t70330), SITE(44352)); t70330; });
}
return ({ Obj* t70331 = object(2); copyInto(t70331, r_34691); t70331->put(NM(78), (truthy(f3_34689) ? get(f3_34689, NM(78), SITE(44353)) : get(p_34690, NM(78), SITE(44354)))); Value{t70331}; });
}
// verdict 141845
Value f4517(Value s2_34796, Value e_34797, Value me_34798, Value o_34799) { Globals& G = *now_; 
Value n3_34800 = (truthy(get(e_34797, NM(1976), SITE(44898))) ? add(TX(3065), ({ const Value t70785[] = {get(e_34797, NM(1976), SITE(44896))}; call(G.carName_4149, undefined, t70785, uint32_t(1)); })) : ({ const Value t70786[] = {s2_34796, get(e_34797, NM(1967), SITE(44897))}; call(G.nameOf_4231, undefined, t70786, uint32_t(2)); })); Value g_34801 = ({ const Value t70787[] = {get(o_34799, NM(1923), SITE(44899)), Value(3.0)}; call(G.sec4_4134, undefined, t70787, uint32_t(2)); });

return ({ Value t70799 = made(SHAPE(724), {(truthy(get(o_34799, NM(231), SITE(44900))) ? glue({({ const Value t70788[] = {n3_34800}; call(G.cap2_4196, undefined, t70788, uint32_t(1)); }), TX(3135), g_34801, TX(3136)}) : glue({TX(3137), g_34801, TX(3138)})), (truthy(get(o_34799, NM(231), SITE(44901))) ? glue({TX(3139), ({ const Value t70789[] = {n3_34800}; call(G.cap2_4196, undefined, t70789, uint32_t(1)); }), TX(3140)}) : TX(3141)), (truthy(get(o_34799, NM(231), SITE(44905))) ? glue({(truthy(({ const bool t70795 = equal(get(e_34797, NM(9), SITE(44903)), TX(3020)); !t70795 ? Value(t70795) : ({ const Value t70794[] = {get(e_34797, NM(1967), SITE(44904))}; call(G.isRival_4229, undefined, t70794, uint32_t(1)); }); })) ? ({ const Value t70790[] = {({ const Value t70791[] = {({ Value t70792 = G.RIVALS_4186; element(t70792, get(e_34797, NM(1967), SITE(44902))); })}; call(G.he_4194, undefined, t70791, uint32_t(1)); })}; call(G.cap2_4196, undefined, t70790, uint32_t(1)); }) : ({ const Value t70793[] = {n3_34800}; call(G.cap2_4196, undefined, t70793, uint32_t(1)); })), TX(3142)}) : TX(3143)), (truthy(get(o_34799, NM(231), SITE(44912))) ? glue({({ const Value t70796[] = {n3_34800}; call(G.cap2_4196, undefined, t70796, uint32_t(1)); }), TX(3144), f4518(get(get(e_34797, NM(1968), SITE(44906)), NM(1919), SITE(44907))), TX(3145), ({ const Value t70797[] = {get(get(e_34797, NM(1968), SITE(44908)), NM(1921), SITE(44909))}; call(G.an_4135, undefined, t70797, uint32_t(1)); }), TX(3146)}) : glue({f4518(get(me_34798, NM(1919), SITE(44910))), TX(3145), ({ const Value t70798[] = {get(me_34798, NM(1921), SITE(44911))}; call(G.an_4135, undefined, t70798, uint32_t(1)); }), TX(3147), g_34801, TX(3148)})), (truthy(get(o_34799, NM(231), SITE(44913))) ? glue({TX(3149), n3_34800, TX(3150)}) : glue({TX(3151)})), (truthy(get(o_34799, NM(231), SITE(44914))) ? glue({TX(3152), g_34801, TX(3153)}) : glue({TX(3154), g_34801, TX(3153)}))}); element(t70799, get(o_34799, NM(1922), SITE(44915))); });
}
// finishLadder 142005
Value f4531(Value s2_34843, Value e_34844) { Globals& G = *now_; 
if (truthy(get(e_34844, NM(1989), SITE(45177)))) {
{
(void)({ const Value t71056 = TX(2701); set(e_34844, NM(2010), t71056, SITE(45178)); t71056; });
if (truthy(get(e_34844, NM(1967), SITE(45179)))) {
(void)({ const Value t71057[] = {s2_34843, e_34844, get(e_34844, NM(1967), SITE(45180)), Value(2.0)}; call(G.gain_4315, undefined, t71057, uint32_t(4)); });
}
return undefined;
}
}
bool wonIt_34845 = (equal(get(e_34844, NM(1681), SITE(45181)), TX(3078)) || equal(get(e_34844, NM(1681), SITE(45182)), TX(3086)));
if ((!wonIt_34845 && ({ Value t71058 = get(e_34844, NM(1997), SITE(45183)); !equal(t71058, get(e_34844, NM(40), SITE(45184))); }))) {
(void)({ const Value t71059[] = {s2_34843, e_34844, get(e_34844, NM(1967), SITE(45185)), Value(10.0)}; call(G.gain_4315, undefined, t71059, uint32_t(4)); });
}
if (truthy(get(e_34844, NM(1998), SITE(45186)))) {
{
(void)({ const Value t71060 = get(e_34844, NM(1967), SITE(45187)); set(e_34844, NM(2010), t71060, SITE(45188)); t71060; });
(void)({ const Value t71061[] = {s2_34843, e_34844, get(e_34844, NM(1967), SITE(45189)), Value(5.0)}; call(G.gain_4315, undefined, t71061, uint32_t(4)); });
return undefined;
}
}
Value l_34846 = f4495(s2_34843, e_34844, (wonIt_34845 ? TX(2701) : get(e_34844, NM(1967), SITE(45190))));
while (less(lengthOf(l_34846, SITE(45191)), Value(1.0), 1)) {
{
Value next3_34847 = Value(array());
{ double j_34848 = 0.0;
for (; ({ double t71063 = j_34848; less(Value(t71063), lengthOf(l_34846, SITE(45192)), 0); }); (void)(j_34848 = (j_34848 + 2.0))) {
{
Value x_34849 = ({ Value t71064 = l_34846; element(t71064, j_34848); }); Value y_34850 = ({ Value t71065 = l_34846; element(t71065, (j_34848 + 1.0)); }); Value w_34851 = (equal(x_34849, TX(2701)) ? y_34850 : (equal(y_34850, TX(2701)) ? x_34849 : f4497(s2_34843, e_34844, x_34849, y_34850)));
(void)({ const Value t71066[] = {s2_34843, e_34844, w_34851, Value(10.0)}; call(G.gain_4315, undefined, t71066, uint32_t(4)); });
if (((equal(lengthOf(l_34846, SITE(45193)), Value(2.0)) && !equal(x_34849, TX(2701))) && !equal(y_34850, TX(2701)))) {
(void)({ const Value t71067[] = {s2_34843, e_34844, (equal(w_34851, x_34849) ? y_34850 : x_34849), Value(2.0)}; call(G.gain_4315, undefined, t71067, uint32_t(4)); });
}
(void)({ const Value t71068 = next3_34847; ({ const Value t71069[] = {w_34851}; invoke(t71068, NM(5), SITE(45194), t71069, uint32_t(1)); }); });
}
} }
(void)(l_34846 = next3_34847);
}
}
(void)({ const Value t71070 = element(l_34846, 0.0); set(e_34844, NM(2010), t71070, SITE(45195)); t71070; });
(void)({ const Value t71071[] = {s2_34843, e_34844, element(l_34846, 0.0), Value(5.0)}; call(G.gain_4315, undefined, t71071, uint32_t(4)); });
return undefined;
}
// without3 142203
Value f4551(Value s2_34915) { Globals& G = *now_; 
Value swap3_34916 = Value(function(w4552, "swap3", 1, {}, 2)); Value e_34917 = get(s2_34915, NM(1899), SITE(45486));
(void)({ const Value t71362 = get(s2_34915, NM(1363), SITE(45487)); ({ const Value t71363[] = {swap3_34916}; invoke(t71362, NM(12), SITE(45488), t71363, uint32_t(1)); }); });
(void)f4552(get(s2_34915, NM(1890), SITE(45489)));
(void)({ const Value t71366 = ({ const Value t71364 = get(s2_34915, NM(1654), SITE(45490)); ({ const Value t71365[] = {Value(function(w4553, "", 1, {}, 2))}; invoke(t71364, NM(4), SITE(45491), t71365, uint32_t(1)); }); }); set(s2_34915, NM(1654), t71366, SITE(45492)); t71366; });
(void)({ const Value t71370 = ({ const Value t71368 = ({ const Value t71367 = get(s2_34915, NM(1896), SITE(45493)); truthy(t71367) ? t71367 : Value(array()); }); ({ const Value t71369[] = {Value(function(w4554, "", 1, {}, 2))}; invoke(t71368, NM(4), SITE(45494), t71369, uint32_t(1)); }); }); set(s2_34915, NM(1896), t71370, SITE(45495)); t71370; });
(void)({ const Value t71374 = ({ const Value t71372 = ({ const Value t71371 = get(s2_34915, NM(385), SITE(45496)); truthy(t71371) ? t71371 : Value(array()); }); ({ const Value t71373[] = {Value(function(w4555, "", 1, {}, 2))}; invoke(t71372, NM(4), SITE(45497), t71373, uint32_t(1)); }); }); set(s2_34915, NM(385), t71374, SITE(45498)); t71374; });
if (truthy(({ const Value t71381 = ({ const Value t71375 = e_34917; !truthy(t71375) ? t71375 : Value(equal(get(e_34917, NM(9), SITE(45499)), TX(2934))); }); !truthy(t71381) ? t71381 : ({ const Value t71380 = ({ const Value t71376 = G.GONE_3916; ({ const Value t71377[] = {get(e_34917, NM(878), SITE(45500))}; invoke(t71376, NM(10), SITE(45501), t71377, uint32_t(1)); }); }); truthy(t71380) ? t71380 : ({ const Value t71378 = G.GONE_3916; ({ const Value t71379[] = {get(e_34917, NM(1976), SITE(45502))}; invoke(t71378, NM(10), SITE(45503), t71379, uint32_t(1)); }); }); }); }))) {
{
(void)({ const double t71382 = 5.0; set(e_34917, NM(878), Value(t71382), SITE(45504)); t71382; });
(void)({ const double t71383 = 23.0; set(e_34917, NM(1976), Value(t71383), SITE(45505)); t71383; });
(void)({ const Value t71386 = ({ const Value t71384 = get(e_34917, NM(1969), SITE(45506)); ({ const Value t71385[] = {Value(function(w4556, "", 1, {}, 2))}; invoke(t71384, NM(41), SITE(45507), t71385, uint32_t(1)); }); }); set(e_34917, NM(1969), t71386, SITE(45508)); t71386; });
}
}
return s2_34915;
}
// function 142255
Value w4566(const Call& c) { Globals& G = *now_; (void)c;   const Value refs_34930 = c.fn->held_()[0]; const Value s2_34929 = c.fn->held_()[1];  Value q2_34950 = c[0]; 
Value m3_34951 = (truthy(get(q2_34950, NM(878), SITE(45645))) ? listed({made(SHAPE(700), {TX(26)})}) : ({ const Value t71540 = refs_34930; ({ const Value t71541[] = {Value(function(w4567, "", 1, {s2_34929, q2_34950}, 2))}; invoke(t71540, NM(41), SITE(45644), t71541, uint32_t(1)); }); })); Value good_34952 = ({ const Value t71546 = ({ const Value t71542 = m3_34951; ({ const Value t71543[] = {Value(function(w4568, "", 1, {}, 2))}; invoke(t71542, NM(326), SITE(45646), t71543, uint32_t(1)); }); }); truthy(t71546) ? t71546 : ({ const Value t71544 = m3_34951; ({ const Value t71545[] = {Value(function(w4569, "", 1, {}, 2))}; invoke(t71544, NM(326), SITE(45647), t71545, uint32_t(1)); }); }); }); double fast_34953 = (truthy(({ const Value t71555 = get(q2_34950, NM(1960), SITE(45653)); !truthy(t71555) ? t71555 : ({ Value t71553; t71553 = ({ const Value t71554 = good_34952; if (t71554.none()) goto L71552; get(t71554, NM(898), SITE(45654)); }); L71552: t71553; }); })) ? ({ double t71551 = f4384(get(good_34952, NM(898), SITE(45648)), undefined, undefined); (t71551 / num(({ const Value t71547 = global(NM(39), SITE(45649)); ({ Arr* t71548 = array(1); spread(t71548, ({ const Value t71549 = get(q2_34950, NM(1363), SITE(45650)); ({ const Value t71550[] = {Value(function(w4570, "", 1, {}, 2))}; invoke(t71549, NM(41), SITE(45651), t71550, uint32_t(1)); }); })); const Value t71548r = invoke(t71547, NM(251), SITE(45652), t71548->a, uint32_t(t71548->n)); keep(t71548); t71548r; }); }))); }) : 1.0);
return made(SHAPE(736), {q2_34950, (truthy(good_34952) ? TX(26) : ({ const Value t71560 = element(({ const Value t71558 = ({ const Value t71556 = m3_34951; ({ const Value t71557[] = {Value(function(w4571, "", 1, {}, 2))}; invoke(t71556, NM(41), SITE(45655), t71557, uint32_t(1)); }); }); ({ const Value t71559[] = {Value(function(w4572, "", 2, {}, 2))}; invoke(t71558, NM(21), SITE(45656), t71559, uint32_t(1)); }); }), 0.0); truthy(t71560) ? t71560 : TX(3366); })), (truthy(good_34952) ? ({ const Value t71561 = get(good_34952, NM(1963), SITE(45657)); !t71561.none() ? t71561 : Value(0.0); }) : ({ Value t71563 = get(q2_34950, NM(1881), SITE(45658)); add(t71563, ({ const Value t71562 = get(q2_34950, NM(1961), SITE(45659)); truthy(t71562) ? t71562 : Value(0.0); })); })), Value(({ double t71575 = ({ double t71574 = ({ Value t71570 = ({ Value t71569 = ({ Value t71566 = ({ const Value t71564[] = {q2_34950}; call(G.RANK_4334, undefined, t71564, uint32_t(1)); }); add(t71566, Value((truthy(({ const Value t71565 = get(q2_34950, NM(1960), SITE(45660)); !truthy(t71565) ? t71565 : Value(less(get(get(s2_34929, NM(1802), SITE(45661)), NM(930), SITE(45662)), Value(2.0), 1)); })) ? ((fast_34953 < 1.015) ? 5.0 : ((fast_34953 < 1.04) ? 1.0 : (-4.0))) : 0.0))); }); add(t71569, Value((truthy(({ const Value t71568 = get(q2_34950, NM(1925), SITE(45663)); !truthy(t71568) ? t71568 : get(({ Value t71567 = get(s2_34929, NM(1895), SITE(45664)); element(t71567, get(q2_34950, NM(1925), SITE(45665))); }), NM(1926), SITE(45666)); })) ? 0.5 : 0.0))); }); (num(t71570) - (equal(get(q2_34950, NM(167), SITE(45667)), TX(3025)) ? 1.0 : 0.0)); }); (t71574 + (truthy(({ const Value t71573 = get(q2_34950, NM(1420), SITE(45668)); !truthy(t71573) ? t71573 : ({ const Value t71571 = refs_34930; ({ const Value t71572[] = {Value(function(w4573, "", 1, {s2_34929, q2_34950}, 2))}; invoke(t71571, NM(8), SITE(45669), t71572, uint32_t(1)); }); }); })) ? 9.0 : 0.0)); }); (t71575 - (((equal(get(q2_34950, NM(9), SITE(45670)), TX(3002)) && !truthy(get(q2_34950, NM(1420), SITE(45671)))) && less(get(s2_34929, NM(18), SITE(45672)), Value(30.0), 0)) ? 4.0 : 0.0)); }))});
}
// function 142846
Value w4596(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_35004 = c.fn->held_()[0]; const double x02_35008 = num(c.fn->held_()[1]); const double W6_35006 = num(c.fn->held_()[2]); const double S37_35005 = num(c.fn->held_()[3]); const double y02_35009 = num(c.fn->held_()[4]); const double H5_35007 = num(c.fn->held_()[5]); const Value i_35001 = c.fn->held_()[6]; const Value coat3_35002 = c.fn->held_()[7]; const Value m3_34999 = c.fn->held_()[8];  Value p2_35014 = c[0]; 
double mid6_35015 = (num(({ Value t71689 = get(A3_35004, NM(509), SITE(45790)); add(t71689, get(A3_35004, NM(507), SITE(45791))); })) / 2.0); double at11_35016 = ((x02_35008 + (W6_35006 / 2.0)) - (mid6_35015 * S37_35005)); double g_35017 = (y02_35009 + 0.052);
if (equal(m3_34999, Value(0.0))) {
{
(void)f4597(TX(3397), TX(3398), p2_35014, x02_35008, y02_35009, W6_35006, H5_35007);
(void)({ const Value t71690 = p2_35014; ({ const Value t71691[] = {glue({TX(2295), Value(x02_35008), TX(183), Value((y02_35009 + 0.15)), TX(3399), Value((y02_35009 + 0.21)), TX(3400), Value((y02_35009 + 0.17)), TX(3401), Value((y02_35009 + 0.23)), TX(3402), Value((y02_35009 + 0.18)), TX(3403), Value((y02_35009 + 0.22)), TX(2390), Value(y02_35009), TX(1748), Value(x02_35008), TX(3404)}), TX(3405), Value(0.0)}; invoke(t71690, NM(755), SITE(45792), t71691, uint32_t(3)); }); });
(void)f4599(undefined, p2_35014, i_35001, at11_35016, g_35017, S37_35005, coat3_35002, A3_35004);
(void)({ const Value t71692 = p2_35014; ({ const Value t71693[] = {glue({TX(2295), Value(x02_35008), TX(183), Value(y02_35009), TX(2390), Value((g_35017 + ((num(get(A3_35004, NM(338), SITE(45793))) * S37_35005) * 0.23))), TX(3406), Value((g_35017 + ((num(get(A3_35004, NM(338), SITE(45794))) * S37_35005) * 0.33))), TX(3407), Value((g_35017 + ((num(get(A3_35004, NM(338), SITE(45795))) * S37_35005) * 0.24))), TX(3408), Value((g_35017 + ((num(get(A3_35004, NM(338), SITE(45796))) * S37_35005) * 0.33))), TX(3409), Value((g_35017 + ((num(get(A3_35004, NM(338), SITE(45797))) * S37_35005) * 0.25))), TX(2390), Value(y02_35009), TX(3404)}), TX(3410), Value(0.0)}; invoke(t71692, NM(755), SITE(45798), t71693, uint32_t(3)); }); });
{ double n4_35030 = 0.0;
for (; (n4_35030 < 26.0); (n4_35030 = (n4_35030 + 1.0))) {
(void)({ const Value t71695 = p2_35014; ({ const Value t71696[] = {Value((x02_35008 + ((Jmod((n4_35030 * 73.0), 100.0) / 100.0) * W6_35006))), Value((y02_35009 + ((Jmod((n4_35030 * 41.0), 97.0) / 97.0) * H5_35007))), Value(0.003), TX(252), Value(0.0)}; invoke(t71695, NM(80), SITE(45799), t71696, uint32_t(5)); }); });
} }
}
}
if (equal(m3_34999, Value(1.0))) {
{
(void)f4597(TX(3411), TX(3412), p2_35014, x02_35008, y02_35009, W6_35006, H5_35007);
(void)f4598(TX(3413), MISSING, p2_35014, x02_35008, y02_35009, W6_35006);
for (Walk t71697(listed({Value(0.05), Value(0.1), Value(0.34), Value(0.38)})); t71697.next();) { Value a3_35034 = t71697.now();
(void)({ const Value t71698 = p2_35014; ({ const Value t71699[] = {listed({listed({a3_35034, Value(g_35017)}), listed({a3_35034, Value((g_35017 + 0.13))}), listed({Value((num(a3_35034) - 0.02)), Value((g_35017 + 0.17))}), listed({a3_35034, Value((g_35017 + 0.12))}), listed({add(a3_35034, Value(0.02)), Value((g_35017 + 0.18))})}), TX(3414), Value(0.005)}; invoke(t71698, NM(156), SITE(45800), t71699, uint32_t(3)); }); });
}
(void)f4601(p2_35014, x02_35008, W6_35006, g_35017, A3_35004, S37_35005);
(void)f4599(undefined, p2_35014, i_35001, at11_35016, g_35017, S37_35005, coat3_35002, A3_35004);
const Value t71700 = listOf(f4600(Value(1.75), 1.525, at11_35016, S37_35005, g_35017)); Value a2_35031 = element(t71700, 0.0); Value b_35032 = element(t71700, 1.0); const Value t71701 = listOf(f4600(Value(0.35), 1.5, at11_35016, S37_35005, g_35017)); Value c2_35033 = element(t71701, 0.0);
(void)({ const Value t71702 = p2_35014; ({ const Value t71703[] = {c2_35033, Value((num(b_35032) - 0.002)), Value((num(a2_35031) - num(c2_35033))), Value(0.02), TX(3415), Value(0.0)}; invoke(t71702, NM(97), SITE(45801), t71703, uint32_t(6)); }); });
(void)({ const Value t71704 = p2_35014; ({ const Value t71705[] = {c2_35033, add(b_35032, Value(0.002)), Value(0.009), TX(3416)}; invoke(t71704, NM(80), SITE(45802), t71705, uint32_t(4)); }); });
(void)({ const Value t71706 = p2_35014; ({ const Value t71707[] = {c2_35033, add(b_35032, Value(0.002)), Value(0.004), TX(2404)}; invoke(t71706, NM(80), SITE(45803), t71707, uint32_t(4)); }); });
{ double n4_35035 = 0.0;
for (; (n4_35035 < 14.0); (n4_35035 = (n4_35035 + 1.0))) {
(void)({ const Value t71709 = p2_35014; ({ const Value t71710[] = {listed({listed({Value((x02_35008 + (n4_35035 * 0.028))), Value(((y02_35009 + 0.25) - (Jmod(n4_35035, 3.0) * 0.02)))}), listed({Value(((x02_35008 + (n4_35035 * 0.028)) - 0.006)), Value(((y02_35009 + 0.235) - (Jmod(n4_35035, 3.0) * 0.02)))})}), TX(3417), Value(0.002)}; invoke(t71709, NM(156), SITE(45804), t71710, uint32_t(3)); }); });
} }
}
}
if (equal(m3_34999, Value(2.0))) {
{
(void)f4597(TX(3418), TX(3419), p2_35014, x02_35008, y02_35009, W6_35006, H5_35007);
(void)f4598(TX(3420), MISSING, p2_35014, x02_35008, y02_35009, W6_35006);
(void)f4601(p2_35014, x02_35008, W6_35006, g_35017, A3_35004, S37_35005);
(void)f4599(undefined, p2_35014, i_35001, at11_35016, g_35017, S37_35005, coat3_35002, A3_35004);
const Value t71711 = listOf(f4600(add(get(A3_35004, NM(509), SITE(45805)), Value(0.02)), 0.96, at11_35016, S37_35005, g_35017)); Value a2_35036 = element(t71711, 0.0); Value b_35037 = element(t71711, 1.0);
(void)({ const Value t71712 = p2_35014; ({ const Value t71713[] = {listed({listed({a2_35036, b_35037}), listed({Value((num(a2_35036) - 0.036)), add(b_35037, Value(0.012))}), listed({Value((num(a2_35036) - 0.038)), add(b_35037, Value(0.02))}), listed({a2_35036, add(b_35037, Value(0.01))})}), TX(2399)}; invoke(t71712, NM(571), SITE(45806), t71713, uint32_t(2)); }); });
(void)({ const Value t71714 = p2_35014; ({ const Value t71715[] = {Value((num(a2_35036) - 0.003)), Value((num(b_35037) - 0.034)), Value(0.013), Value(0.034), TX(3421), Value(0.0)}; invoke(t71714, NM(97), SITE(45807), t71715, uint32_t(6)); }); });
(void)({ const Value t71716 = p2_35014; ({ const Value t71717[] = {add(a2_35036, Value(0.003)), Value((num(b_35037) - 0.018)), Value(0.008), TX(2399)}; invoke(t71716, NM(80), SITE(45808), t71717, uint32_t(4)); }); });
}
}
if (equal(m3_34999, Value(3.0))) {
{
(void)f4597(TX(3422), TX(3423), p2_35014, x02_35008, y02_35009, W6_35006, H5_35007);
(void)f4598(TX(3424), MISSING, p2_35014, x02_35008, y02_35009, W6_35006);
(void)f4601(p2_35014, x02_35008, W6_35006, g_35017, A3_35004, S37_35005);
(void)f4599(undefined, p2_35014, i_35001, at11_35016, g_35017, S37_35005, coat3_35002, A3_35004);
{ double n4_35038 = 0.0;
for (; (n4_35038 < 46.0); (n4_35038 = (n4_35038 + 1.0))) {
{
double a2_35039 = (x02_35008 + ((Jmod((n4_35038 * 61.0), 100.0) / 100.0) * W6_35006)); double b_35040 = (y02_35009 + ((Jmod((n4_35038 * 37.0), 89.0) / 89.0) * H5_35007));
(void)({ const Value t71719 = p2_35014; ({ const Value t71720[] = {listed({listed({Value(a2_35039), Value(b_35040)}), listed({Value((a2_35039 - 0.006)), Value((b_35040 - 0.022))})}), TX(3425), Value(0.0018)}; invoke(t71719, NM(156), SITE(45809), t71720, uint32_t(3)); }); });
}
} }
}
}
if (equal(m3_34999, Value(4.0))) {
{
(void)f4597(TX(3426), TX(3427), p2_35014, x02_35008, y02_35009, W6_35006, H5_35007);
(void)f4598(TX(3428), MISSING, p2_35014, x02_35008, y02_35009, W6_35006);
(void)f4601(p2_35014, x02_35008, W6_35006, g_35017, A3_35004, S37_35005);
const Value t71721 = listOf(f4600(Value(2.02), 0.0, at11_35016, S37_35005, g_35017)); Value a2_35041 = element(t71721, 0.0); const Value t71722 = listOf(f4600(Value((num(get(A3_35004, NM(507), SITE(45810))) - 0.25)), 0.42, at11_35016, S37_35005, g_35017)); Value n4_35042 = element(t71722, 0.0); Value z_35043 = element(t71722, 1.0); Value x_35044 = get(p2_35014, NM(0), SITE(45811));
(void)({ const Value t71723 = x_35044; invoke(t71723, NM(54), SITE(45812), nullptr, uint32_t(0)); });
(void)({ const Value t71724 = x_35044; invoke(t71724, NM(132), SITE(45813), nullptr, uint32_t(0)); });
(void)({ const Value t71725 = x_35044; ({ const Value t71726[] = {Value(x02_35008), Value(y02_35009), Value((num(a2_35041) - x02_35008)), Value(H5_35007)}; invoke(t71725, NM(227), SITE(45814), t71726, uint32_t(4)); }); });
(void)({ const Value t71727 = x_35044; invoke(t71727, NM(254), SITE(45815), nullptr, uint32_t(0)); });
(void)f4599(undefined, p2_35014, i_35001, at11_35016, g_35017, S37_35005, coat3_35002, A3_35004);
(void)({ const Value t71728 = x_35044; invoke(t71728, NM(61), SITE(45816), nullptr, uint32_t(0)); });
const Value t71731 = listOf(f4600(get(({ const Value t71729 = get(A3_35004, NM(552), SITE(45817)); ({ const Value t71730[] = {Value((-1.0))}; invoke(t71729, NM(6), SITE(45818), t71730, uint32_t(1)); }); }), NM(0), SITE(45819)), 0.32, at11_35016, S37_35005, g_35017)); Value f3_35045 = element(t71731, 0.0); Value q2_35046 = element(t71731, 1.0);
(void)({ const Value t71732 = p2_35014; ({ const Value t71733[] = {a2_35041, Value((num(q2_35046) - 0.004)), Value((num(n4_35042) - num(a2_35041))), Value(0.014), TX(2403), Value(0.0)}; invoke(t71732, NM(97), SITE(45820), t71733, uint32_t(6)); }); });
(void)({ const Value t71734 = p2_35014; ({ const Value t71735[] = {element(f4600(Value(2.2), 0.0, at11_35016, S37_35005, g_35017), 0.0), add(q2_35046, Value(0.01)), Value(function(w4602, "", 1, {}, 2))}; invoke(t71734, NM(404), SITE(45821), t71735, uint32_t(3)); }); });
(void)({ const Value t71736 = p2_35014; ({ const Value t71737[] = {f3_35045, q2_35046, Value(function(w4603, "", 1, {i_35001, A3_35004, Value(S37_35005), coat3_35002}, 2))}; invoke(t71736, NM(404), SITE(45822), t71737, uint32_t(3)); }); });
(void)({ const Value t71738 = x_35044; invoke(t71738, NM(54), SITE(45823), nullptr, uint32_t(0)); });
(void)({ const Value t71739 = x_35044; ({ const Value t71740[] = {n4_35042, z_35043}; invoke(t71739, NM(153), SITE(45824), t71740, uint32_t(2)); }); });
(void)({ const Value t71741 = x_35044; ({ const Value t71742[] = {Value((-0.92))}; invoke(t71741, NM(526), SITE(45825), t71742, uint32_t(1)); }); });
(void)({ const Value t71743 = x_35044; ({ const Value t71744[] = {Value((-num(n4_35042))), Value((-num(z_35043)))}; invoke(t71743, NM(153), SITE(45826), t71744, uint32_t(2)); }); });
(void)({ const Value t71745 = x_35044; invoke(t71745, NM(132), SITE(45827), nullptr, uint32_t(0)); });
(void)({ const Value t71746 = x_35044; ({ const Value t71747[] = {a2_35041, Value((g_35017 + (0.2 * S37_35005))), Value(0.3), Value((1.1 * S37_35005))}; invoke(t71746, NM(227), SITE(45828), t71747, uint32_t(4)); }); });
(void)({ const Value t71748 = x_35044; invoke(t71748, NM(254), SITE(45829), nullptr, uint32_t(0)); });
(void)f4599(made(SHAPE(700), {({ const Value t71749 = get(A3_35004, NM(552), SITE(45830)); ({ const Value t71750[] = {Value(function(w4604, "", 2, {}, 2))}; invoke(t71749, NM(41), SITE(45831), t71750, uint32_t(1)); }); })}), p2_35014, i_35001, at11_35016, g_35017, S37_35005, coat3_35002, A3_35004);
(void)({ const Value t71751 = x_35044; invoke(t71751, NM(61), SITE(45832), nullptr, uint32_t(0)); });
}
}
if (equal(m3_34999, Value(5.0))) {
{
(void)({ const Value t71752 = p2_35014; ({ const Value t71753[] = {Value(x02_35008), Value(y02_35009), Value(W6_35006), Value(H5_35007), TX(3429), Value(0.0)}; invoke(t71752, NM(97), SITE(45833), t71753, uint32_t(6)); }); });
(void)({ const Value t71754 = p2_35014; ({ const Value t71755[] = {Value((x02_35008 + (W6_35006 / 2.0))), Value((g_35017 + 0.07)), Value(0.2), listed({Value(230.0), Value(214.0), Value(180.0)}), Value(0.5), Value(0.13)}; invoke(t71754, NM(280), SITE(45834), t71755, uint32_t(6)); }); });
(void)f4598(TX(3430), 0.055, p2_35014, x02_35008, y02_35009, W6_35006);
(void)f4601(p2_35014, x02_35008, W6_35006, g_35017, A3_35004, S37_35005);
(void)f4599(undefined, p2_35014, i_35001, at11_35016, g_35017, S37_35005, coat3_35002, A3_35004);
double k_35051 = (S37_35005 * 0.33);
(void)({ const Value t71756 = p2_35014; ({ const Value t71757[] = {i_35001, Value(((x02_35008 + 0.05) - (num(get(A3_35004, NM(509), SITE(45835))) * k_35051))), Value((y02_35009 + 0.215)), Value(k_35051), made(SHAPE(739), {coat3_35002, Value(1.0)})}; invoke(t71756, NM(898), SITE(45836), t71757, uint32_t(5)); }); });
(void)({ const Value t71758 = p2_35014; ({ const Value t71759[] = {i_35001, Value((((x02_35008 + W6_35006) - 0.05) + (num(get(A3_35004, NM(509), SITE(45837))) * k_35051))), Value((y02_35009 + 0.215)), Value(k_35051), made(SHAPE(740), {coat3_35002, Value(1.0), Value((-1.0))})}; invoke(t71758, NM(898), SITE(45838), t71759, uint32_t(5)); }); });
}
}
if (equal(m3_34999, Value(6.0))) {
{
(void)f4597(TX(3431), TX(3432), p2_35014, x02_35008, y02_35009, W6_35006, H5_35007);
(void)({ const Value t71760 = p2_35014; ({ const Value t71761[] = {Value((x02_35008 + 0.29)), Value((y02_35009 + 0.13)), Value(0.035), TX(3433), Value(0.0)}; invoke(t71760, NM(80), SITE(45839), t71761, uint32_t(5)); }); });
(void)f4598(TX(3434), 0.07, p2_35014, x02_35008, y02_35009, W6_35006);
(void)f4601(p2_35014, x02_35008, W6_35006, g_35017, A3_35004, S37_35005);
(void)f4599(made(SHAPE(741), {Value(true)}), p2_35014, i_35001, at11_35016, g_35017, S37_35005, coat3_35002, A3_35004);
const Value t71762 = listOf(f4600(get(get(element(G.ART_1119, 11.0), NM(554), SITE(45840)), NM(0), SITE(45841)), 0.68, at11_35016, S37_35005, g_35017)); Value a2_35052 = element(t71762, 0.0); Value b_35053 = element(t71762, 1.0);
(void)({ const Value t71763 = p2_35014; ({ const Value t71764[] = {add(a2_35052, Value(0.02)), b_35053, Value(0.045), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.9)}; invoke(t71763, NM(280), SITE(45842), t71764, uint32_t(5)); }); });
(void)({ const Value t71765 = p2_35014; ({ const Value t71766[] = {listed({listed({Value((num(a2_35052) - 0.002)), add(b_35053, Value(0.014))}), listed({add(a2_35052, Value(0.004)), add(b_35053, Value(0.021))})}), G.INK5_3704, Value(0.002)}; invoke(t71765, NM(156), SITE(45843), t71766, uint32_t(3)); }); });
(void)({ const Value t71767 = p2_35014; ({ const Value t71768[] = {listed({listed({add(a2_35052, Value(0.004)), add(b_35053, Value(0.012))}), listed({add(a2_35052, Value(0.012)), add(b_35053, Value(0.019))})}), G.INK5_3704, Value(0.002)}; invoke(t71767, NM(156), SITE(45844), t71768, uint32_t(3)); }); });
}
}
if (equal(m3_34999, Value(7.0))) {
{
(void)f4597(TX(3435), TX(3436), p2_35014, x02_35008, y02_35009, W6_35006, H5_35007);
(void)({ const Value t71769 = p2_35014; ({ const Value t71770[] = {Value(x02_35008), Value((y02_35009 + 0.062)), Value(W6_35006), Value(0.05), TX(3437), Value(0.0)}; invoke(t71769, NM(97), SITE(45845), t71770, uint32_t(6)); }); });
(void)f4598(TX(3438), 0.075, p2_35014, x02_35008, y02_35009, W6_35006);
(void)({ const Value t71771 = p2_35014; ({ const Value t71772[] = {Value(0.36), Value((y02_35009 + 0.24)), Value(0.018), TX(3439), Value(0.0)}; invoke(t71771, NM(80), SITE(45846), t71772, uint32_t(5)); }); });
(void)({ const Value t71773 = p2_35014; ({ const Value t71774[] = {listed({listed({Value(0.075), Value((y02_35009 + 0.04))}), listed({Value(0.085), Value((y02_35009 + 0.19))})}), TX(3440), Value(0.004)}; invoke(t71773, NM(156), SITE(45847), t71774, uint32_t(3)); }); });
(void)({ const Value t71775 = p2_35014; ({ const Value t71776[] = {glue({TX(3441), Value((y02_35009 + 0.175)), TX(3442), Value((y02_35009 + 0.24)), TX(3443), Value((y02_35009 + 0.185)), TX(3404)}), TX(3444)}; invoke(t71775, NM(755), SITE(45848), t71776, uint32_t(2)); }); });
(void)f4601(p2_35014, x02_35008, W6_35006, g_35017, A3_35004, S37_35005);
(void)f4599(undefined, p2_35014, i_35001, at11_35016, g_35017, S37_35005, coat3_35002, A3_35004);
const Value t71777 = listOf(f4600(Value(1.0), 1.43, at11_35016, S37_35005, g_35017)); Value a2_35054 = element(t71777, 0.0); Value b_35055 = element(t71777, 1.0);
(void)({ const Value t71778 = p2_35014; ({ const Value t71779[] = {glue({TX(2295), a2_35054, TX(183), b_35055, TX(1751), add(a2_35054, Value(0.05)), TX(183), b_35055, TX(1751), add(a2_35054, Value(0.047)), TX(183), Value((num(b_35055) - 0.05)), TX(1751), add(a2_35054, Value(0.003)), TX(183), Value((num(b_35055) - 0.05)), TX(3404)}), TX(319)}; invoke(t71778, NM(755), SITE(45849), t71779, uint32_t(2)); }); });
for (Walk t71780(listed({Value(0.01), Value(0.024), Value(0.038)})); t71780.next();) { Value q2_35056 = t71780.now();
(void)({ const Value t71781 = p2_35014; ({ const Value t71782[] = {add(a2_35054, q2_35056), Value((num(b_35055) - 0.05)), Value(0.006), Value(0.05), TX(3445), Value(0.0)}; invoke(t71781, NM(97), SITE(45850), t71782, uint32_t(6)); }); });
}
}
}
if (equal(m3_34999, Value(8.0))) {
{
(void)({ const Value t71783 = p2_35014; ({ const Value t71784[] = {Value(x02_35008), Value(y02_35009), Value(W6_35006), Value(H5_35007), TX(3446), Value(0.0)}; invoke(t71783, NM(97), SITE(45851), t71784, uint32_t(6)); }); });
(void)({ const Value t71785 = p2_35014; ({ const Value t71786[] = {glue({TX(3447), Value((y02_35009 + H5_35007)), TX(3448), Value((y02_35009 + H5_35007)), TX(3449), Value((y02_35009 + 0.03)), TX(3450)}), TX(3451), Value(0.0)}; invoke(t71785, NM(755), SITE(45852), t71786, uint32_t(3)); }); });
(void)f4598(TX(3452), 0.055, p2_35014, x02_35008, y02_35009, W6_35006);
(void)f4601(p2_35014, x02_35008, W6_35006, g_35017, A3_35004, S37_35005);
(void)f4599(undefined, p2_35014, i_35001, at11_35016, g_35017, S37_35005, coat3_35002, A3_35004);
const Value t71787 = listOf(f4600(Value(0.0), 0.78, at11_35016, S37_35005, g_35017)); Value a2_35057 = element(t71787, 0.0); Value b_35058 = element(t71787, 1.0);
(void)({ const Value t71788 = p2_35014; ({ const Value t71789[] = {glue({TX(2295), Value((num(a2_35057) - 0.035)), TX(183), Value((num(b_35058) - 0.025)), TX(1501), a2_35057, TX(183), add(b_35058, Value(0.035)), TX(183), add(a2_35057, Value(0.045)), TX(183), Value((num(b_35058) - 0.01))}), Value(0.0), TX(1703), Value(0.004)}; invoke(t71788, NM(755), SITE(45853), t71789, uint32_t(4)); }); });
}
}
if (equal(m3_34999, Value(9.0))) {
{
(void)({ const Value t71790 = p2_35014; ({ const Value t71791[] = {Value(x02_35008), Value(y02_35009), Value(W6_35006), Value(H5_35007), TX(3453), Value(0.0)}; invoke(t71790, NM(97), SITE(45854), t71791, uint32_t(6)); }); });
(void)f4598(TX(3454), 0.055, p2_35014, x02_35008, y02_35009, W6_35006);
(void)({ const Value t71792 = p2_35014; ({ const Value t71793[] = {Value(0.13), Value((g_35017 + 0.05)), Value(0.15), listed({Value(214.0), Value(190.0), Value(160.0)}), Value(0.3)}; invoke(t71792, NM(280), SITE(45855), t71793, uint32_t(5)); }); });
(void)f4601(p2_35014, x02_35008, W6_35006, g_35017, A3_35004, S37_35005);
(void)f4599(undefined, p2_35014, i_35001, at11_35016, g_35017, S37_35005, coat3_35002, A3_35004);
{ double n4_35059 = 0.0;
for (; (n4_35059 < 7.0); (n4_35059 = (n4_35059 + 1.0))) {
(void)({ const Value t71795 = p2_35014; ({ const Value t71796[] = {Value((0.275 + (n4_35059 * 0.019))), Value(y02_35009), Value(0.0195), Value(H5_35007), (truthy(double(i32(n4_35059) & i32(1.0))) ? TX(3455) : TX(3456)), Value(0.0)}; invoke(t71795, NM(97), SITE(45856), t71796, uint32_t(6)); }); });
} }
(void)({ const Value t71797 = p2_35014; ({ const Value t71798[] = {listed({listed({Value(0.275), Value(y02_35009)}), listed({Value(0.268), Value(y02_35009)}), listed({Value(0.272), Value((y02_35009 + H5_35007))}), listed({Value(0.275), Value((y02_35009 + H5_35007))})}), TX(3457), Value(0.0)}; invoke(t71797, NM(571), SITE(45857), t71798, uint32_t(3)); }); });
}
}
if (equal(m3_34999, Value(10.0))) {
{
(void)({ const Value t71799 = p2_35014; ({ const Value t71800[] = {Value(x02_35008), Value(y02_35009), Value(W6_35006), Value(H5_35007), TX(3458), Value(0.0)}; invoke(t71799, NM(97), SITE(45858), t71800, uint32_t(6)); }); });
{ double n4_35060 = 0.0;
for (; (n4_35060 < 10.0); (n4_35060 = (n4_35060 + 1.0))) {
(void)({ const Value t71802 = p2_35014; ({ const Value t71803[] = {Value((x02_35008 + (n4_35060 * 0.04))), Value(y02_35009), Value(0.018), Value(H5_35007), TX(3459), Value(0.0)}; invoke(t71802, NM(97), SITE(45859), t71803, uint32_t(6)); }); });
} }
(void)f4598(TX(3460), 0.055, p2_35014, x02_35008, y02_35009, W6_35006);
(void)({ const Value t71804 = p2_35014; ({ const Value t71805[] = {Value(0.35), Value((y02_35009 + 0.12)), Value(0.1), listed({Value(255.0), Value(200.0), Value(120.0)}), Value(0.6)}; invoke(t71804, NM(280), SITE(45860), t71805, uint32_t(5)); }); });
(void)f4601(p2_35014, x02_35008, W6_35006, g_35017, A3_35004, S37_35005);
(void)f4599(undefined, p2_35014, i_35001, at11_35016, g_35017, S37_35005, coat3_35002, A3_35004);
(void)({ const Value t71806 = p2_35014; ({ const Value t71807[] = {Value(0.345), Value(g_35017), Value(0.01), Value(0.045), TX(3461)}; invoke(t71806, NM(97), SITE(45861), t71807, uint32_t(5)); }); });
(void)({ const Value t71808 = p2_35014; ({ const Value t71809[] = {TX(3462), TX(3463), Value(0.0)}; invoke(t71808, NM(755), SITE(45862), t71809, uint32_t(3)); }); });
(void)({ const Value t71810 = p2_35014; ({ const Value t71811[] = {TX(3464), TX(3465), TX(3466), Value(0.002)}; invoke(t71810, NM(755), SITE(45863), t71811, uint32_t(4)); }); });
}
}
if (equal(m3_34999, Value(11.0))) {
{
(void)f4597(TX(3467), TX(3468), p2_35014, x02_35008, y02_35009, W6_35006, H5_35007);
(void)f4598(TX(3469), 0.062, p2_35014, x02_35008, y02_35009, W6_35006);
(void)({ const Value t71812 = p2_35014; ({ const Value t71813[] = {listed({listed({Value(0.32), Value(g_35017)}), listed({Value(0.4), Value(g_35017)}), listed({Value(0.36), Value((g_35017 + 0.15))})}), TX(3470)}; invoke(t71812, NM(571), SITE(45864), t71813, uint32_t(2)); }); });
for (Walk t71814(listed({listed({Value(0.345), Value(0.03), TX(3471)}), listed({Value(0.37), Value(0.05), TX(3444)}), listed({Value(0.36), Value(0.09), TX(3471)})})); t71814.next();) { const Value t71815 = listOf(t71814.now()); Value a3_35064 = element(t71815, 0.0); Value b2_35065 = element(t71815, 1.0); Value c3_35066 = element(t71815, 2.0);
(void)({ const Value t71816 = p2_35014; ({ const Value t71817[] = {a3_35064, add(Value(g_35017), b2_35065), Value(0.005), c3_35066, Value(0.0)}; invoke(t71816, NM(80), SITE(45865), t71817, uint32_t(5)); }); });
}
(void)f4601(p2_35014, x02_35008, W6_35006, g_35017, A3_35004, S37_35005);
(void)f4599(undefined, p2_35014, i_35001, at11_35016, g_35017, S37_35005, coat3_35002, A3_35004);
const Value t71818 = listOf(f4600(Value(1.1), 1.13, at11_35016, S37_35005, g_35017)); Value a2_35061 = element(t71818, 0.0); Value b_35062 = element(t71818, 1.0); const Value t71819 = listOf(f4600(Value(1.1), 0.1, at11_35016, S37_35005, g_35017)); Value c2_35063 = element(t71819, 0.0);
(void)({ const Value t71820 = p2_35014; ({ const Value t71821[] = {Value((num(a2_35061) - 0.006)), Value((g_35017 + (0.15 * S37_35005))), Value(0.012), Value(((num(b_35062) - g_35017) - (0.15 * S37_35005))), TX(3472), Value(0.0)}; invoke(t71820, NM(97), SITE(45866), t71821, uint32_t(6)); }); });
(void)({ const Value t71822 = p2_35014; ({ const Value t71823[] = {glue({TX(2295), a2_35061, TX(183), b_35062, TX(1501), Value((num(a2_35061) - 0.05)), TX(183), add(b_35062, Value(0.045)), TX(183), Value((num(a2_35061) - 0.045)), TX(183), add(b_35062, Value(0.008)), TX(1501), Value((num(a2_35061) - 0.04)), TX(183), Value((num(b_35062) - 0.01)), TX(183), a2_35061, TX(183), b_35062, TX(1501), add(a2_35061, Value(0.05)), TX(183), add(b_35062, Value(0.045)), TX(183), add(a2_35061, Value(0.045)), TX(183), add(b_35062, Value(0.008)), TX(1501), add(a2_35061, Value(0.04)), TX(183), Value((num(b_35062) - 0.01)), TX(183), a2_35061, TX(183), b_35062, TX(3404)}), TX(3473), TX(3474), Value(0.002)}; invoke(t71822, NM(755), SITE(45867), t71823, uint32_t(4)); }); });
(void)({ const Value t71824 = p2_35014; ({ const Value t71825[] = {a2_35061, b_35062, Value(0.008), TX(3475)}; invoke(t71824, NM(80), SITE(45868), t71825, uint32_t(4)); }); });
}
}
return undefined;
}
// function 143252
Value w4650(const Call& c) { (void)c;     Value p2_35229 = c[0]; 
(void)({ const Value t72198 = p2_35229; ({ const Value t72199[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t72198, NM(281), SITE(46081), t72199, uint32_t(3)); }); });
(void)({ const Value t72200 = p2_35229; ({ const Value t72201[] = {Value(0.32), Value(0.0), Value(function(w4651, "", 1, {}, 2))}; invoke(t72200, NM(404), SITE(46082), t72201, uint32_t(3)); }); });
return undefined;
}
// hang 146193
Value f4870(Value id_36044, Value f3_36045, Value p_36002, Value X_35997, Value B8_36001, Value k_35996, Value P14_35993) { 
Value q2_36046 = f4869(id_36044, P14_35993);
if (truthy(q2_36046)) {
(void)({ const Value t74354 = p_36002; ({ const Value t74355[] = {({ const Value t74356[] = {get(q2_36046, NM(0), SITE(47283))}; call(X_35997, undefined, t74356, uint32_t(1)); }), Value((num(B8_36001) - (num(get(q2_36046, NM(33), SITE(47284))) * num(k_35996)))), f3_36045}; invoke(t74354, NM(6), SITE(47285), t74355, uint32_t(3)); }); });
}
return undefined;
}
// function 146827
Value w4932(const Call& c) { Globals& G = *now_; (void)c;     Value i_36179 = c[0]; 
return listed({Value((std::cos(((num(i_36179) * num(G.TAU71_4562)) / 6.0)) * 0.016)), Value((std::sin(((num(i_36179) * num(G.TAU71_4562)) / 6.0)) * 0.016))});
}
// at 147482
Value w4984(const Call& c) { Globals& G = *now_; (void)c;   const Value y_36311 = c.fn->held_()[0]; const Value t0_36314 = c.fn->held_()[1]; const Value w_36310 = c.fn->held_()[2]; const Value c3_36317 = c.fn->held_()[3]; const bool v_36312 = truthy(c.fn->held_()[4]); const Value d_36307 = c.fn->held_()[5]; const Value G14_36309 = c.fn->held_()[6]; const double hx7_36320 = num(c.fn->held_()[7]); const double hy2_36321 = num(c.fn->held_()[8]); const Value l_36319 = c.fn->held_()[9]; const Value c22_36316 = c.fn->held_()[10];  Value t_36323 = c[0]; 
Value m3_36324 = ({ const Value t75195 = y_36311; ({ const Value t75196[] = {t_36323}; invoke(t75195, NM(6), SITE(47728), t75196, uint32_t(1)); }); });
if ((({ Value t75197 = get(m3_36324, NM(79), SITE(47729)); equal(t75197, ({ 0.0; undefined; })); }) && less(t_36323, t0_36314, 1))) {
{
(void)({ const double t75198 = 0.0; set(m3_36324, NM(74), Value(t75198), SITE(47730)); t75198; });
if (less(t_36323, add(t0_36314, Value(0.9)), 0)) {
(void)({ Value t75199 = add(element(w_36310, 0.0), Value(0.04)); f4698(m3_36324, t75199, add(element(w_36310, 1.0), Value(0.04)), undefined); });
}
if (less(t_36323, c3_36317, 1)) {
{
(void)({ const Value t75200 = (v_36312 ? TX(969) : TX(907)); set(m3_36324, NM(84), t75200, SITE(47731)); t75200; });
}
}
}
}
return made(SHAPE(803), {({ const Value t75201[] = {d_36307}; call(G.low7_4586, undefined, t75201, uint32_t(1)); }), listed({m3_36324}), listed({({ const Value t75202[] = {d_36307, G14_36309, get(({ const Value t75203[] = {d_36307}; call(G.low7_4586, undefined, t75203, uint32_t(1)); }), NM(143), SITE(47732))}; call(G.ghost_4589, undefined, t75202, uint32_t(3)); })}), listed({Value(function(w4985, "", 1, {t_36323, t0_36314, G14_36309, c3_36317, Value(hx7_36320), Value(hy2_36321), l_36319, c22_36316, d_36307}, 2))})});
}
// at 147669
Value w5031(const Call& c) { Globals& G = *now_; (void)c;   const double t0_36470 = num(c.fn->held_()[0]); const double t1_36471 = num(c.fn->held_()[1]); const Value X_36469 = c.fn->held_()[2]; const Value d_36466 = c.fn->held_()[3]; const Value G14_36468 = c.fn->held_()[4]; const double x02_36473 = num(c.fn->held_()[5]);  Value t_36476 = c[0]; 
bool run9_36477 = less(t_36476, Value(0.6), 1); Value u_36478 = ({ const Value t75388[] = {Value(((num(t_36476) - t0_36470) / (t1_36471 - t0_36470)))}; call(G.clamp37_4560, undefined, t75388, uint32_t(1)); }); double f3_36479 = (num(u_36478) * num(u_36478)); double sag_36480 = (0.035 + (0.014 * (1.0 - Jpow((1.0 - num(({ const Value t75389[] = {Value((((num(t_36476) - t0_36470) + 0.5) / 0.4))}; call(G.clamp37_4560, undefined, t75389, uint32_t(1)); }))), 3.0)))); double up6_36481 = ({ Value t75394 = ({ const Value t75390[] = {Value(sag_36480), Value(G.UP_4588), ({ const Value t75391[] = {t_36476, Value(t0_36470), Value((t0_36470 + 0.5))}; call(G.S19_4564, undefined, t75391, uint32_t(3)); })}; call(G.mix24_4559, undefined, t75390, uint32_t(3)); }); (num(t75394) - ({ double t75393 = ({ double t75392 = (0.012 * std::sin(((num(t_36476) - t0_36470) * 9.0))); (t75392 * std::exp(((-Jmax(0.0, (num(t_36476) - t0_36470))) * 1.8))); }); (t75393 * (less(t_36476, Value(t0_36470), 1) ? 1.0 : 0.0)); })); }); double j_36482 = (run9_36477 ? (0.013 * std::sin((num(t_36476) * 31.0))) : 0.0); Value y_36483 = ({ Value t75395 = listed({listed({Value(0.0), X_36469, TX(743)}), listed({Value((t0_36470 + 0.2)), X_36469, TX(907)}), listed({Value(9.0), X_36469, TX(48)}), listed({Value(10.4), X_36469, TX(969)})}); f4697(t_36476, TX(2701), t75395, made(SHAPE(171), {Value((-1.0))})); }); Value z_36484 = ({ Value t75396 = listed({listed({Value(0.0), add(X_36469, Value(0.85)), TX(922)}), listed({Value((t0_36470 + 0.4)), add(X_36469, Value(0.85)), TX(663)}), listed({Value(9.0), add(X_36469, Value(0.85)), TX(743)})}); f4697(t_36476, TX(2596), t75396, made(SHAPE(171), {Value((-1.0))})); });
return made(SHAPE(821), {made(SHAPE(822), {Value(run9_36477), Value(up6_36481), Value((less(t_36476, Value(t0_36470), 0) ? j_36482 : 0.0))}), listed({z_36484, y_36483}), (less(t_36476, Value(t0_36470), 0) ? listed({({ const Value t75397[] = {d_36466, G14_36468, Value(sag_36480), Value(0.0), Value(j_36482), made(SHAPE(823), {Value(run9_36477), t_36476, Value(less(t_36476, Value((t0_36470 - 0.5)), 1))})}; call(G.ghost_4589, undefined, t75397, uint32_t(6)); })}) : listed({({ const Value t75398[] = {d_36466, G14_36468, Value(up6_36481), Value(0.0), Value(0.0), made(SHAPE(813), {Value(1.0)})}; call(G.ghost_4589, undefined, t75398, uint32_t(6)); })})), (less(t_36476, Value(t0_36470), 0) ? Value(array()) : listed({Value(function(w5032, "", 1, {u_36478, G14_36468, Value(x02_36473), Value(f3_36479), Value(run9_36477), t_36476, Value(j_36482)}, 2))})), made(SHAPE(824), {Value(Jmin(num(t_36476), 5.0)), ({ const Value t75399[] = {t_36476, Value(6.0), Value(8.0)}; call(G.S19_4564, undefined, t75399, uint32_t(3)); })}), Value(function(w5034, "fx", 2, {Value(run9_36477), G14_36468, d_36466, t_36476, Value(t1_36471), Value(x02_36473)}, 2))});
}
// function 147873
Value w5101(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36682 = c[0]; 
return ({ const Value t75781[] = {p2_36682, Value(0.6)}; call(G.sack2_3789, undefined, t75781, uint32_t(2)); });
}
// at 147976
Value w5117(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_36737 = c.fn->held_()[0]; const double D9_36742 = num(c.fn->held_()[1]); const double A3_36739 = num(c.fn->held_()[2]); const Value px3_36745 = c.fn->held_()[3]; const Value from3_36736 = c.fn->held_()[4]; const Value way2_36743 = c.fn->held_()[5]; const double B8_36740 = num(c.fn->held_()[6]); const double C3_36741 = num(c.fn->held_()[7]); const Value col_36738 = c.fn->held_()[8]; const Value drip2_36746 = c.fn->held_()[9]; const double dy_36747 = num(c.fn->held_()[10]);  Value t_36749 = c[0]; 
Value sheet9_36750 = Value(function(w5118, "sheet9", 1, {G14_36737, t_36749, Value(D9_36742), Value(A3_36739)}, 2));
if (less(t_36749, Value(A3_36739), 0)) {
{
Value n3_36764 = ({ const Value t75900[] = {Value((num(t_36749) / 0.82))}; call(G.clamp38_4607, undefined, t75900, uint32_t(1)); }); Value m4_36765 = ({ Value t75901 = listed({listed({Value(0.0), px3_36745, TX(3792)})}); f4697(t_36749, TX(2705), t75901, made(SHAPE(171), {Value((-1.0))})); });
(void)({ double t75904 = ({ double t75902 = (num(px3_36745) - 0.5); (t75902 + (0.1 * std::sin((num(t_36749) * 11.0)))); }); double t75905 = ({ double t75903 = (truthy(get(G14_36737, NM(1140), SITE(48258))) ? 0.62 : (num(get(G14_36737, NM(401), SITE(48257))) * 0.8)); (t75903 + (0.05 * std::sin((num(t_36749) * 7.0)))); }); f4698(m4_36765, Value(t75904), Value(t75905), made(SHAPE(853), {Value(1.0), Value(0.12)})); });
return made(SHAPE(854), {made(SHAPE(855), {made(SHAPE(856), {from3_36736, Value(array()), made(SHAPE(857), {add(Value(0.25), n3_36764), Value(1.0)})})}), made(SHAPE(858), {null}), listed({sheet9_36750}), listed({m4_36765})});
}
}
if (less(t_36749, Value(D9_36742), 0)) {
{
Value q2_36766 = ({ Obj* t75906 = object(2); copyInto(t75906, ({ const Value t75907 = way2_36743; ({ const Value t75908[] = {t_36749}; invoke(t75907, NM(6), SITE(48259), t75908, uint32_t(1)); }); })); t75906->put(NM(93), t_36749); Value{t75906}; }); Value m4_36767 = f5113(TX(2705), q2_36766, t_36749, 0.0, made(SHAPE(859), {Value(1.0), TX(4130)})); Value go4_36768 = ({ const Value t75911 = ({ const Value t75909[] = {t_36749, Value((A3_36739 + 0.06)), Value((B8_36740 - 0.02))}; call(G.on7_4610, undefined, t75909, uint32_t(3)); }); truthy(t75911) ? t75911 : ({ const Value t75910[] = {t_36749, Value((C3_36741 + 0.06)), Value((D9_36742 - 0.04))}; call(G.on7_4610, undefined, t75910, uint32_t(3)); }); });
return made(SHAPE(860), {made(SHAPE(855), {made(SHAPE(856), {from3_36736, get(q2_36766, NM(807), SITE(48260)), made(SHAPE(857), {Value(2.0), Value(1.0)})})}), made(SHAPE(861), {Value(true), null}), listed({sheet9_36750}), listed({m4_36767}), listed({({ const Value t75912[] = {m4_36767, Value((num(get(G14_36737, NM(509), SITE(48261))) - 2.4)), Value(0.3), TX(4177)}; call(G.hose_4617, undefined, t75912, uint32_t(4)); })}), (truthy(go4_36768) ? ({ const Value t75913[] = {q2_36766, col_36738, Value(false)}; call(G.mist4_4616, undefined, t75913, uint32_t(3)); }) : null)});
}
}
double u_36751 = (num(t_36749) - D9_36742); Value run9_36752 = ({ const Value t75914[] = {Value(u_36751), Value(0.1), Value(1.0)}; call(G.S20_4609, undefined, t75914, uint32_t(3)); }); Value m3_36753 = ({ Value t75915 = listed({listed({Value(0.0), add(drip2_36746, Value(0.72)), TX(3644), made(SHAPE(92), {TX(762)})}), listed({Value(0.62), add(drip2_36746, Value(0.72)), TX(969)})}); f4697(Value(u_36751), TX(2705), t75915, made(SHAPE(862), {Value((-1.0)), Value(0.0)})); });
if ((u_36751 < 0.55)) {
(void)f4698(m3_36753, add(drip2_36746, Value(0.2)), Value((dy_36747 + 0.12)), undefined);
}
Value deep4_36754 = glue({TX(73), ({ const Value t75917 = ({ const Value t75916[] = {col_36738}; call(G.rgb7_4614, undefined, t75916, uint32_t(1)); }); ({ const Value t75918[] = {Value(function(w5120, "", 1, {}, 2))}; invoke(t75917, NM(41), SITE(48262), t75918, uint32_t(1)); }); }), TX(4178)}); Value lit6_36755 = glue({TX(73), ({ const Value t75920 = ({ const Value t75919[] = {col_36738}; call(G.rgb7_4614, undefined, t75919, uint32_t(1)); }); ({ const Value t75921[] = {Value(function(w5121, "", 1, {}, 2))}; invoke(t75920, NM(41), SITE(48263), t75921, uint32_t(1)); }); }), TX(4179)});
return made(SHAPE(863), {made(SHAPE(855), {made(SHAPE(856), {from3_36736, null, made(SHAPE(857), {Value(2.0), Value(1.0)})})}), listed({sheet9_36750}), listed({m3_36753}), listed({Value(function(w5122, "", 1, {Value(dy_36747), run9_36752, G14_36737, drip2_36746, deep4_36754, lit6_36755}, 2))})});
}
// at 148176
Value w5149(const Call& c) { Globals& G = *now_; (void)c;   const Value hx7_36917 = c.fn->held_()[0]; const double fl_36922 = num(c.fn->held_()[1]); const Value hy2_36918 = c.fn->held_()[2]; const double R3_36919 = num(c.fn->held_()[3]); const Value c2_36912 = c.fn->held_()[4]; const Value mx_36920 = c.fn->held_()[5]; const Value pose3_36921 = c.fn->held_()[6]; const Value up6_36916 = c.fn->held_()[7]; const Value n3_36914 = c.fn->held_()[8]; const Value w_36915 = c.fn->held_()[9]; const Value G14_36913 = c.fn->held_()[10];  Value t_36923 = c[0]; 
double cal_36924 = ({ Value t76228 = ({ const Value t76226[] = {t_36923, Value(0.7), Value(1.25)}; call(G.S21_4622, undefined, t76226, uint32_t(3)); }); (num(t76228) * (1.0 - num(({ const Value t76227[] = {t_36923, Value(2.9), Value(3.3)}; call(G.S21_4622, undefined, t76227, uint32_t(3)); })))); }); Value old2_36925 = ({ const Value t76229[] = {t_36923, Value(1.4), Value(1.95)}; call(G.S21_4622, undefined, t76229, uint32_t(3)); }); Value put5_36926 = ({ const Value t76230[] = {t_36923, Value(2.1), Value(2.7)}; call(G.S21_4622, undefined, t76230, uint32_t(3)); }); Value ox_36927 = ({ const Value t76231[] = {hx7_36917, Value(fl_36922), old2_36925}; call(G.mix26_4618, undefined, t76231, uint32_t(3)); }); Value oy_36928 = ({ const Value t76232[] = {hy2_36918, Value((0.03 + R3_36919)), Value(Jpow(num(({ const Value t76233[] = {Value(((num(t_36923) - 1.4) / 0.53))}; call(G.clamp39_4619, undefined, t76233, uint32_t(1)); })), 2.0))}; call(G.mix26_4618, undefined, t76232, uint32_t(3)); }); Value m3_36929 = ({ Value t76234 = get(c2_36912, NM(877), SITE(48440)); Value t76235 = listed({listed({Value(0.0), mx_36920, pose3_36921, made(SHAPE(92), {TX(3642)})}), listed({Value(0.7), mx_36920, TX(3644)}), listed({Value(3.35), mx_36920, pose3_36921, made(SHAPE(92), {(equal(get(c2_36912, NM(877), SITE(48441)), TX(2707)) ? TX(2805) : TX(3642))})}), listed({Value(4.4), mx_36920, TX(3644)})}); f4697(t_36923, t76234, t76235, made(SHAPE(171), {Value((-1.0))})); });
if (truthy(({ const bool t76237 = less(t_36923, Value(0.7), 0); t76237 ? Value(t76237) : ({ const Value t76236[] = {t_36923, Value(3.35), Value(4.4)}; call(G.on8_4623, undefined, t76236, uint32_t(3)); }); }))) {
(void)({ Value t76240 = add(hx7_36917, Value(0.1)); f4698(m3_36929, t76240, ({ Value t76239 = add(hy2_36918, Value(0.1)); add(t76239, Value((0.04 * num(({ const Value t76238[] = {(equal(get(c2_36912, NM(877), SITE(48442)), TX(2707)) ? Value(Jmin(num(t_36923), 4.05)) : t_36923), Value((less(t_36923, Value(0.7), 0) ? 0.02 : 3.36))}; call(G.swing2_4399, undefined, t76238, uint32_t(2)); }))))); }), undefined); });
} else {
if (less(t_36923, Value(1.3), 0)) {
(void)({ double t76241 = (num(hx7_36917) - 0.02); f4698(m3_36929, Value(t76241), add(add(hy2_36918, Value(0.12)), Value((cal_36924 * 0.1))), undefined); });
} else {
if (less(t_36923, Value(2.05), 0)) {
(void)({ double t76243 = ({ Value t76242 = add(ox_36927, Value((R3_36919 * 0.8))); Jmax(num(t76242), (num(mx_36920) - 0.72)); }); f4698(m3_36929, Value(t76243), Value(Jmax(num(oy_36928), 0.4)), made(SHAPE(766), {Value(1.0)})); });
} else {
if (less(t_36923, Value(2.75), 0)) {
(void)({ Value t76246 = ({ const Value t76244[] = {Value((num(mx_36920) - 0.3)), add(hx7_36917, Value((R3_36919 * 0.8))), put5_36926}; call(G.mix26_4618, undefined, t76244, uint32_t(3)); }); Value t76247 = ({ const Value t76245[] = {Value(0.55), hy2_36918, put5_36926}; call(G.mix26_4618, undefined, t76245, uint32_t(3)); }); f4698(m3_36929, t76246, t76247, made(SHAPE(766), {Value(1.0)})); });
} else {
(void)({ Value t76248 = add(hx7_36917, Value(R3_36919)); f4698(m3_36929, t76248, add(hy2_36918, Value(0.05)), undefined); });
}
}
}
}
return made(SHAPE(872), {made(SHAPE(873), {up6_36916, listed({n3_36914}), ({ Obj* t76249 = object(1); { const Name k_ = nameOf(n3_36914); t76249->put(k_, made(SHAPE(874), {Value(cal_36924), Value(((less(t_36923, Value(1.4), 0) || less(t_36923, Value(2.68), 1)) ? 1.0 : 0.0)), Value(less(t_36923, Value(2.0), 1))})); } Value{t76249}; })}), up6_36916, up6_36916, listed({m3_36929}), Value(array()), listed({Value(function(w5150, "", 1, {t_36923, old2_36925, Value(fl_36922), Value(R3_36919), ox_36927, oy_36928, mx_36920, hx7_36917, put5_36926, hy2_36918, w_36915, G14_36913, n3_36914, c2_36912}, 2))})});
}
// function 148284
Value w5178(const Call& c) { (void)c;   const Value h4_37013 = c.fn->held_()[0]; const Value i_37009 = c.fn->held_()[1]; const double swing3_37014 = num(c.fn->held_()[2]); const Value c2_37004 = c.fn->held_()[3];  Value p_37016 = c[0]; 
return ({ const Value t76399 = h4_37013; ({ const Value t76400[] = {p_37016, i_37009, made(SHAPE(784), {Value(swing3_37014), ({ const bool t76401 = equal(get(c2_37004, NM(877), SITE(48522)), TX(2705)); !t76401 ? Value(t76401) : Value(0.0); })})}; invoke(t76399, NM(271), SITE(48523), t76400, uint32_t(3)); }); });
}
// dx 150985
Value f5279(Value t_37472, Value G14_37460, Value go4_37468) { Globals& G = *now_; 
return ({ const Value t77180[] = {G14_37460, Value((num(t_37472) - num(go4_37468)))}; call(G.away_4724, undefined, t77180, uint32_t(2)); });
}
// step 384
Value w5507(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_38163 = c[0]; Value dt_38164 = c[1]; 
if (truthy(({ Value t79760; t79760 = ({ const Value t79761 = q2_38163; if (t79761.none()) goto L79759; get(t79761, NM(2354), SITE(51738)); }); L79759: t79760; }))) {
(void)({ const Value t79762 = self; ({ const Value t79763[] = {get(q2_38163, NM(2354), SITE(51739))}; invoke(t79762, NM(935), SITE(51740), t79763, uint32_t(1)); }); });
}
if (less(get(self, NM(37), SITE(51741)), Value(0.0), 1)) {
{
(void)({ const Value t79764 = self; const Value t79766 = get(t79764, NM(37), SITE(51742)); const double t79767 = (num(t79766) - num(dt_38164)); set(t79764, NM(37), Value(t79767), SITE(51743)); t79767; });
if (truthy(({ Value t79769; t79769 = ({ const Value t79770 = q2_38163; if (t79770.none()) goto L79768; get(t79770, NM(506), SITE(51744)); }); L79768: t79769; }))) {
(void)({ const double t79771 = 0.0; set(self, NM(37), Value(t79771), SITE(51745)); t79771; });
} else {
return made(SHAPE(981), {Value(true), Value(0.0), get(self, NM(2354), SITE(51746)), Value(true), Value(false)});
}
}
}
if (truthy(({ const Value t79773 = ({ const bool t79772 = !truthy(q2_38163); t79772 ? Value(t79772) : get(q2_38163, NM(171), SITE(51747)); }); truthy(t79773) ? t79773 : Value(!truthy(get(q2_38163, NM(506), SITE(51748)))); }))) {
{
if (truthy(({ const Value t79774 = get(self, NM(93), SITE(51749)); truthy(t79774) ? t79774 : get(self, NM(107), SITE(51750)); }))) {
(void)({ const Value t79775 = self; invoke(t79775, NM(820), SITE(51751), nullptr, uint32_t(0)); });
}
return made(SHAPE(981), {Value(false), Value((truthy(({ Value t79777; t79777 = ({ const Value t79778 = q2_38163; if (t79778.none()) goto L79776; get(t79778, NM(171), SITE(51752)); }); L79776: t79777; })) ? 1.0 : 0.0)), TX(26), Value(false), Value(false)});
}
}
(void)({ const Value t79779 = self; const Value t79781 = get(t79779, NM(93), SITE(51753)); const Value t79782 = add(t79781, dt_38164); set(t79779, NM(93), t79782, SITE(51754)); t79782; });
Value l_38165 = get(q2_38163, NM(506), SITE(51755)); double k_38166 = ({ Value t79787 = ({ const Value t79783 = l_38165; ({ const Value t79784[] = {Value(function(w5508, "", 2, {}, 2)), Value(0.0)}; invoke(t79783, NM(473), SITE(51756), t79784, uint32_t(2)); }); }); (num(t79787) / num(({ const Value t79785 = l_38165; ({ const Value t79786[] = {Value(function(w5509, "", 2, {}, 2)), Value(0.0)}; invoke(t79785, NM(473), SITE(51757), t79786, uint32_t(2)); }); }))); });
if (less(Value(k_38166), add(get(self, NM(107), SITE(51758)), Value(0.0001)), 1)) {
{
(void)({ const double t79788 = Jmin(1.0, k_38166); set(self, NM(107), Value(t79788), SITE(51759)); t79788; });
(void)({ const double t79789 = 0.0; set(self, NM(497), Value(t79789), SITE(51760)); t79789; });
}
} else {
(void)({ const Value t79790 = self; const Value t79792 = get(t79790, NM(497), SITE(51761)); const Value t79793 = add(t79792, dt_38164); set(t79790, NM(497), t79793, SITE(51762)); t79793; });
}
Value i_38167 = ({ const Value t79794 = l_38165; ({ const Value t79795[] = {Value(function(w5510, "", 1, {}, 2))}; invoke(t79794, NM(475), SITE(51763), t79795, uint32_t(1)); }); });
if (less(i_38167, Value(0.0), 0)) {
(void)(i_38167 = Value((num(lengthOf(l_38165, SITE(51764))) - 1.0)));
}
(void)({ const double t79798 = ({ Value t79797 = get(self, NM(1476), SITE(51765)); Jmax(num(t79797), ({ Value t79796 = i_38167; Jmin(num(t79796), (num(lengthOf(l_38165, SITE(51766))) - 1.0)); })); }); set(self, NM(1476), Value(t79798), SITE(51767)); t79798; });
(void)({ const Value t79803 = ({ const Value t79802 = ({ Value t79800; t79800 = ({ const Value t79801 = element(l_38165, get(self, NM(1476), SITE(51768))); if (t79801.none()) goto L79799; element(t79801, 0.0); }); L79799: t79800; }); truthy(t79802) ? t79802 : TX(26); }); set(self, NM(60), t79803, SITE(51769)); t79803; });
if ((({ Value t79804 = get(self, NM(93), SITE(51770)); less(t79804, Value(G.LATE_18), 1); }) && less(get(self, NM(107), SITE(51771)), Value(0.999), 0))) {
(void)({ const bool t79805 = true; set(self, NM(1003), Value(t79805), SITE(51772)); t79805; });
}
return made(SHAPE(982), {get(self, NM(1003), SITE(51773)), get(self, NM(107), SITE(51774)), get(self, NM(60), SITE(51775)), Value(false), Value(true), Value(({ Value t79806 = get(self, NM(497), SITE(51776)); less(t79806, Value(G.GIVE_UP_19), 1); }))});
}
// worry 1681
Value w5632(const Call& c) { Globals& G = *now_; (void)c;     Value k_38838 = c[0]; Value v_38839 = c[1]; Value warn_38840 = c[2]; Value alarm_38841 = c[3]; 
return (equal(k_38838, TX(2863)) ? (less(v_38839, Value(15.0), 2) ? get(G.C_113, NM(1067), SITE(53022)) : (less(v_38839, Value(35.0), 2) ? get(G.C_113, NM(58), SITE(53023)) : get(G.C_113, NM(59), SITE(53024)))) : (truthy(({ const Value t81234 = alarm_38841; !truthy(t81234) ? t81234 : Value(less(v_38839, alarm_38841, 3)); })) ? get(G.C_113, NM(1067), SITE(53025)) : (truthy(({ const Value t81233 = warn_38840; !truthy(t81233) ? t81233 : Value(less(v_38839, warn_38840, 3)); })) ? get(G.C_113, NM(58), SITE(53026)) : get(G.C_113, NM(59), SITE(53027)))));
}
// function 1971
Value w5683(const Call& c) { (void)c;   const Value ys_39052 = c.fn->held_()[0]; Box* m3_39053 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value v_39065 = c[0]; Value i_39066 = c[1]; 
if (less(v_39065, element(ys_39052, m3_39053->v), 1)) {
(void)(m3_39053->v = i_39066);
}
return undefined;
}
// live 2643
Value w5741(const Call& c) { (void)c;   const Value clk2_39110 = c.fn->held_()[0]; const Value clamp50_39112 = c.fn->held_()[1]; const Value water5_39115 = c.fn->held_()[2]; const Value fuel2_39116 = c.fn->held_()[3]; const Value LEAN4_39125 = c.fn->held_()[4]; const Value SOFT7_39127 = c.fn->held_()[5]; const Value U2_39121 = c.fn->held_()[6];  Value p_39442 = c[0]; Value S37_39443 = c[1]; Value D9_39444 = c[2]; Value v_39445 = c[3]; 
Value t_39446 = get(v_39445, NM(93), SITE(54001)); Value R3_39447 = TX(5027);
(void)({ const Value t82676 = p_39442; ({ const Value t82677[] = {Value(120.0), Value((-17.0)), ({ const Value t82678[] = {Value(((-52.0) + (104.0 * num(({ const Value t82679[] = {({ const Value t82680[] = {t_39446}; call(water5_39115, undefined, t82680, uint32_t(1)); })}; call(clamp50_39112, undefined, t82679, uint32_t(1)); })))))}; call(clk2_39110, undefined, t82678, uint32_t(1)); }), TX(915), Value(25.0), Value(2.0), R3_39447, Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t82676, NM(522), SITE(54002), t82677, uint32_t(9)); }); });
(void)({ const Value t82681 = p_39442; ({ const Value t82682[] = {Value(120.0), Value((-17.0)), Value(4.6), TX(5014)}; invoke(t82681, NM(207), SITE(54003), t82682, uint32_t(4)); }); });
(void)({ const Value t82683 = p_39442; ({ const Value t82684[] = {Value(120.0), Value(36.0), ({ const Value t82685[] = {Value(((-52.0) + (104.0 * num(({ const Value t82686[] = {t_39446, D9_39444}; call(fuel2_39116, undefined, t82686, uint32_t(2)); })))))}; call(clk2_39110, undefined, t82685, uint32_t(1)); }), TX(915), Value(25.0), Value(2.0), R3_39447, Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t82683, NM(522), SITE(54004), t82684, uint32_t(9)); }); });
(void)({ const Value t82687 = p_39442; ({ const Value t82688[] = {Value(120.0), Value(36.0), Value(4.6), TX(5014)}; invoke(t82687, NM(207), SITE(54005), t82688, uint32_t(4)); }); });
if (truthy(get(v_39445, NM(171), SITE(54006)))) {
{
(void)({ const Value t82689 = p_39442; ({ const Value t82690[] = {Value((-125.5)), Value(75.0), Value(15.0), Value(11.0), TX(5028)}; invoke(t82689, NM(227), SITE(54007), t82690, uint32_t(5)); }); });
(void)({ const Value t82691 = get(p_39442, NM(0), SITE(54008)); invoke(t82691, NM(54), SITE(54009), nullptr, uint32_t(0)); });
(void)({ const Value t82692 = get(p_39442, NM(0), SITE(54010)); ({ const Value t82693[] = {Value((-118.0)), Value(80.5)}; invoke(t82692, NM(153), SITE(54011), t82693, uint32_t(2)); }); });
(void)({ const Value t82694 = get(p_39442, NM(0), SITE(54012)); ({ const Value t82695[] = {Value((-0.16))}; invoke(t82694, NM(526), SITE(54013), t82695, uint32_t(1)); }); });
(void)({ const Value t82696 = p_39442; ({ const Value t82697[] = {Value((-11.0)), Value((-4.6)), Value(22.0), Value(9.2), TX(5029)}; invoke(t82696, NM(227), SITE(54014), t82697, uint32_t(5)); }); });
(void)({ const Value t82698 = get(p_39442, NM(0), SITE(54015)); invoke(t82698, NM(61), SITE(54016), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t82699 = p_39442; ({ const Value t82700[] = {Value((-138.0)), Value(80.5), Value(3.4), TX(4849), ({ const Value t82701 = get(v_39445, NM(171), SITE(54017)); !truthy(t82701) ? t82701 : Value(!truthy(get(t_39446, NM(2178), SITE(54018)))); }), TX(4850)}; invoke(t82699, NM(217), SITE(54019), t82700, uint32_t(6)); }); });
(void)f5693(p_39442, get(v_39445, NM(867), SITE(54020)), Value(28.0), Value(30.0), 14.0, 3.0, TX(4776), TX(4782), SOFT7_39127);
(void)({ const Value t82702 = p_39442; ({ const Value t82703[] = {get(v_39445, NM(57), SITE(54021)), Value((-89.0)), Value(30.0), Value(16.0), ({ const Value t82704 = v_39445; ({ const Value t82705[] = {TX(5014), TX(5030)}; invoke(t82704, NM(196), SITE(54022), t82705, uint32_t(2)); }); }), ({ Obj* t82706 = object(2); copyInto(t82706, LEAN4_39125); t82706->put(NM(2400), Value(20.0)); Value{t82706}; })}; invoke(t82702, NM(2430), SITE(54023), t82703, uint32_t(6)); }); });
for (Walk t82707(listed({listed({Value(28.0), Value((-2.0)), ({ const Value t82709[] = {Value(((-126.0) + (252.0 * num(f5698(v_39445, f5694(D9_39444), clamp50_39112, U2_39121)))))}; call(clk2_39110, undefined, t82709, uint32_t(1)); })}), listed({Value((-89.0)), Value((-4.0)), ({ const Value t82710 = p_39442; ({ const Value t82711[] = {S37_39443, get(v_39445, NM(28), SITE(54024))}; invoke(t82710, NM(1353), SITE(54025), t82711, uint32_t(2)); }); })})})); t82707.next();) { const Value t82708 = listOf(t82707.now()); Value x_39448 = element(t82708, 0.0); Value y_39449 = element(t82708, 1.0); Value w_39450 = element(t82708, 2.0);
{
(void)({ const Value t82712 = p_39442; ({ const Value t82713[] = {x_39448, y_39449, w_39450, TX(4797), Value(51.0), Value(4.0), R3_39447, Value(0.0)}; invoke(t82712, NM(522), SITE(54026), t82713, uint32_t(8)); }); });
(void)({ const Value t82714 = p_39442; ({ const Value t82715[] = {x_39448, y_39449, Value(9.5), TX(1514)}; invoke(t82714, NM(207), SITE(54027), t82715, uint32_t(4)); }); });
(void)({ const Value t82716 = p_39442; ({ const Value t82717[] = {x_39448, y_39449, Value(9.5), Value(1.0), TX(5031)}; invoke(t82716, NM(306), SITE(54028), t82717, uint32_t(5)); }); });
}
}
return undefined;
}
// max 4019
Value w5863(const Call& c) { (void)c;     Value r_40321 = c[0]; 
return Value((std::ceil(((num(r_40321) * 1.2) / 1000.0)) * 1000.0));
}
// back 5170
Value w5934(const Call& c) { Globals& G = *now_; (void)c;     Value p_40782 = c[0]; Value S37_40783 = c[1]; 
Value H5_40784 = row({-140.0, -70.0, -112.0, -99.0, 30.0, -99.0, 62.0, -70.0, 50.0, 78.0, 24.0, 99.0, -104.0, 99.0, -130.0, 78.0});
(void)({ const Value t85576 = p_40782; ({ const Value t85577[] = {row({-120.0, -88.0, 128.0, -70.0, 141.0, -62.0, 141.0, 40.0, 128.0, 48.0, 40.0, 60.0}), Value(8.0), TX(1519), TX(5405), Value(1.2)}; invoke(t85576, NM(242), SITE(55757), t85577, uint32_t(5)); }); });
(void)({ const Value t85578 = p_40782; ({ const Value t85579[] = {H5_40784, Value(10.0), ({ const Value t85580 = p_40782; ({ const Value t85581[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(205), TX(1515), TX(5406)}; invoke(t85580, NM(1031), SITE(55758), t85581, uint32_t(7)); }); }), TX(4052), Value(1.4)}; invoke(t85578, NM(242), SITE(55759), t85579, uint32_t(5)); }); });
(void)({ const Value t85582 = p_40782; ({ const Value t85583[] = {({ const Value t85584 = H5_40784; ({ const Value t85585[] = {Value(function(w5935, "", 2, {}, 2))}; invoke(t85584, NM(41), SITE(55760), t85585, uint32_t(1)); }); }), Value(9.0), ({ const Value t85586 = p_40782; ({ const Value t85587[] = {Value(0.0), Value((-95.0)), Value(0.0), Value(95.0), TX(1510), TX(1519)}; invoke(t85586, NM(1031), SITE(55761), t85587, uint32_t(6)); }); }), TX(2247)}; invoke(t85582, NM(242), SITE(55762), t85583, uint32_t(4)); }); });
(void)({ const Value t85588 = p_40782; ({ const Value t85589[] = {Value((-40.0)), Value(1.0), Value(88.0), ({ const Value t85590 = p_40782; ({ const Value t85591[] = {Value((-40.0)), Value(0.0), Value(88.0)}; invoke(t85590, NM(2443), SITE(55763), t85591, uint32_t(3)); }); })}; invoke(t85588, NM(207), SITE(55764), t85589, uint32_t(4)); }); });
(void)({ const Value t85592 = p_40782; ({ const Value t85593[] = {Value((-40.0)), Value(1.0), Value(85.5), TX(4976)}; invoke(t85592, NM(207), SITE(55765), t85593, uint32_t(4)); }); });
(void)({ const Value t85594 = p_40782; ({ const Value t85595[] = {Value((-40.0)), Value(1.0), Value(84.0), TX(5407), TX(1433)}; invoke(t85594, NM(650), SITE(55766), t85595, uint32_t(5)); }); });
(void)({ const Value t85596 = p_40782; ({ const Value t85597[] = {S37_40783, Value(81.0), made(SHAPE(1020), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(5408), TX(5409), TX(5410)}), TX(5411)})}; invoke(t85596, NM(2431), SITE(55767), t85597, uint32_t(3)); }); });
(void)({ const Value t85598 = p_40782; ({ const Value t85599[] = {S37_40783, get(S37_40783, NM(1067), SITE(55768)), get(S37_40783, NM(252), SITE(55769)), Value(82.4), Value(2.6), TX(5411)}; invoke(t85598, NM(869), SITE(55770), t85599, uint32_t(6)); }); });
(void)({ const Value t85600 = p_40782; ({ const Value t85601[] = {S37_40783, Value(56.0), Value(14.0), TX(5408), made(SHAPE(1021), {made(SHAPE(995), {Value(0.7), Value(0.13), Value(0.62)}), TX(1434)})}; invoke(t85600, NM(2432), SITE(55771), t85601, uint32_t(5)); }); });
(void)({ const Value t85602 = p_40782; ({ const Value t85603[] = {Value((-40.0)), Value(1.0), Value(36.0), Value(1.6), TX(5412)}; invoke(t85602, NM(306), SITE(55772), t85603, uint32_t(5)); }); });
(void)({ const Value t85604 = p_40782; ({ const Value t85605[] = {add(TX(5041), get(S37_40783, NM(2433), SITE(55773))), Value((-40.0)), Value(24.5), Value(7.6), TX(5409), made(SHAPE(1024), {Value(44.0)})}; invoke(t85604, NM(565), SITE(55774), t85605, uint32_t(6)); }); });
(void)({ const Value t85606 = p_40782; ({ const Value t85607[] = {Value((-81.0)), Value(43.0), Value(82.0), Value(31.0), Value(3.0), TX(5413), TX(5414)}; invoke(t85606, NM(204), SITE(55775), t85607, uint32_t(7)); }); });
(void)({ const Value t85608 = p_40782; ({ const Value t85609[] = {TX(5415), Value(1.0), Value((-55.0)), Value(46.0), Value((-55.0)), Value(71.0)}; invoke(t85608, NM(195), SITE(55776), t85609, uint32_t(6)); }); });
for (Walk t85610(({ const Value t85612 = listed({TX(5416), TX(3546), TX(4752), TX(4751)}); invoke(t85612, NM(3), SITE(55777), nullptr, uint32_t(0)); })); t85610.next();) { const Value t85611 = listOf(t85610.now()); Value i_40787 = element(t85611, 0.0); Value n3_40788 = element(t85611, 1.0);
{
double x_40789 = (64.0 + (double(i32(num(i_40787)) & i32(1.0)) * 40.0)); double y_40790 = ((-56.0) + (double(i32(num(i_40787)) >> (u32(1.0) & 31)) * 48.0));
(void)({ const Value t85613 = p_40782; ({ const Value t85614[] = {Value(x_40789), Value(y_40790), Value(36.0), Value(42.0), Value(4.0), ({ const Value t85615 = p_40782; ({ const Value t85616[] = {Value(x_40789), Value((y_40790 + 20.0)), Value(26.0)}; invoke(t85615, NM(2443), SITE(55778), t85616, uint32_t(3)); }); })}; invoke(t85613, NM(204), SITE(55779), t85614, uint32_t(6)); }); });
(void)({ const Value t85617 = p_40782; ({ const Value t85618[] = {Value((x_40789 + 1.6)), Value((y_40790 + 1.6)), Value(32.8), Value(38.8), Value(3.0), TX(5417)}; invoke(t85617, NM(204), SITE(55780), t85618, uint32_t(6)); }); });
{ double k_40791 = 0.0;
for (; (k_40791 <= 4.0); (k_40791 = (k_40791 + 1.0))) {
{
Value a2_40792 = ({ const Value t85620[] = {Value(((-58.0) + (k_40791 * 29.0)))}; call(G.clk_168, undefined, t85620, uint32_t(1)); }); double c2_40793 = std::cos(num(a2_40792)); double q2_40794 = std::sin(num(a2_40792));
(void)({ const Value t85621 = p_40782; ({ const Value t85622[] = {(((!equal(i_40787, Value(3.0)) && (k_40791 == 4.0)) || (equal(i_40787, Value(3.0)) && !truthy(k_40791))) ? TX(1434) : TX(5408)), Value((truthy(Jmod(k_40791, 2.0)) ? 1.0 : 2.0)), Value(((x_40789 + 18.0) + (c2_40793 * 18.0))), Value(((y_40790 + 25.0) + (q2_40794 * 18.0))), Value(((x_40789 + 18.0) + (c2_40793 * 13.5))), Value(((y_40790 + 25.0) + (q2_40794 * 13.5)))}; invoke(t85621, NM(195), SITE(55781), t85622, uint32_t(6)); }); });
}
} }
(void)({ const Value t85623 = p_40782; ({ const Value t85624[] = {n3_40788, Value((x_40789 + 18.0)), Value((y_40790 + 34.5)), Value(7.4), TX(5409), made(SHAPE(1032), {Value(6.0), Value(27.0)})}; invoke(t85623, NM(565), SITE(55782), t85624, uint32_t(6)); }); });
}
}
return undefined;
}
// back 5959
Value w5992(const Call& c) { Globals& G = *now_; (void)c;     Value p_41094 = c[0]; Value S37_41095 = c[1]; 
Value x_41096 = get(p_41094, NM(0), SITE(56512));
Box* s2_41097 = box(Value(9.0));
Value edge5_41099 = Value(array());

(void)f5994((-108.0), (-92.0), 104.0, (-96.0), 14.0, edge5_41099, s2_41097);
(void)f5994(104.0, (-96.0), 111.0, 88.0, 13.0, edge5_41099, s2_41097);
(void)f5994(111.0, 88.0, (-104.0), 95.0, 15.0, edge5_41099, s2_41097);
(void)f5994((-104.0), 95.0, (-108.0), (-92.0), 12.0, edge5_41099, s2_41097);
(void)({ const Value t86816 = p_41094; ({ const Value t86817[] = {({ const Value t86818 = edge5_41099; ({ const Value t86819[] = {Value(function(w5995, "", 2, {}, 2))}; invoke(t86818, NM(41), SITE(56513), t86819, uint32_t(1)); }); }), Value(0.0), TX(5662)}; invoke(t86816, NM(242), SITE(56514), t86817, uint32_t(3)); }); });
(void)({ const Value t86820 = p_41094; ({ const Value t86821[] = {edge5_41099, Value(0.0), TX(5663)}; invoke(t86820, NM(242), SITE(56515), t86821, uint32_t(3)); }); });
(void)({ const Value t86822 = x_41096; invoke(t86822, NM(54), SITE(56516), nullptr, uint32_t(0)); });
(void)({ const Value t86823 = x_41096; invoke(t86823, NM(254), SITE(56517), nullptr, uint32_t(0)); });
{ double i_41111 = (-100.0);
for (; (i_41111 < 100.0); (void)(i_41111 = (i_41111 + 7.0))) {
(void)({ const Value t86825 = p_41094; ({ const Value t86826[] = {TX(5664), Value(1.6), Value((-115.0)), Value(i_41111), Value(115.0), Value((i_41111 + 2.0))}; invoke(t86825, NM(195), SITE(56518), t86826, uint32_t(6)); }); });
} }
(void)({ const Value t86827 = p_41094; ({ const Value t86828[] = {Value((-60.0)), Value(60.0), Value(90.0), Value(34.0), Value(0.0), TX(5665)}; invoke(t86827, NM(204), SITE(56519), t86828, uint32_t(6)); }); });
(void)({ const Value t86829 = x_41096; invoke(t86829, NM(61), SITE(56520), nullptr, uint32_t(0)); });
for (Walk t86830(listed({listed({Value((-96.0)), Value((-82.0)), Value((-0.7))}), listed({Value(96.0), Value((-84.0)), Value(0.75)})})); t86830.next();) { const Value t86831 = listOf(t86830.now()); Value a2_41112 = element(t86831, 0.0); Value b_41113 = element(t86831, 1.0); Value r_41114 = element(t86831, 2.0);
{
(void)({ const Value t86832 = x_41096; invoke(t86832, NM(54), SITE(56521), nullptr, uint32_t(0)); });
(void)({ const Value t86833 = x_41096; ({ const Value t86834[] = {a2_41112, b_41113}; invoke(t86833, NM(153), SITE(56522), t86834, uint32_t(2)); }); });
(void)({ const Value t86835 = x_41096; ({ const Value t86836[] = {r_41114}; invoke(t86835, NM(526), SITE(56523), t86836, uint32_t(1)); }); });
(void)({ const Value t86837 = p_41094; ({ const Value t86838[] = {Value((-22.0)), Value((-8.0)), Value(44.0), Value(16.0), Value(0.0), TX(5666), TX(5667), Value(0.8)}; invoke(t86837, NM(204), SITE(56524), t86838, uint32_t(8)); }); });
(void)({ const Value t86839 = x_41096; invoke(t86839, NM(61), SITE(56525), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t86840 = TX(70); set(x_41096, NM(130), t86840, SITE(56526)); t86840; });
(void)({ const Value t86841 = p_41094; ({ const Value t86842[] = {Value((-2.0)), Value((-8.0)), Value(77.0), Value(2.0), TX(3569), ({ const Value t86843 = p_41094; ({ const Value t86844[] = {S37_41095, Value(0.0)}; invoke(t86843, NM(1353), SITE(56527), t86844, uint32_t(2)); }); }), ({ const Value t86845 = p_41094; ({ const Value t86846[] = {S37_41095, get(S37_41095, NM(252), SITE(56528))}; invoke(t86845, NM(1353), SITE(56529), t86846, uint32_t(2)); }); })}; invoke(t86841, NM(306), SITE(56530), t86842, uint32_t(7)); }); });
(void)({ const Value t86847 = TX(647); set(x_41096, NM(130), t86847, SITE(56531)); t86847; });
(void)({ const Value t86848 = p_41094; ({ const Value t86849[] = {S37_41095, Value(76.0), made(SHAPE(1060), {Value(2.0), Value(1.0), listed({Value(12.0), Value(7.0), Value(0.0)}), listed({Value(3.6), Value(2.4), Value(0.0)}), listed({TX(5668), TX(5668), Value(0.0)}), TX(5669)})}; invoke(t86848, NM(2431), SITE(56532), t86849, uint32_t(3)); }); });
(void)({ const Value t86850 = p_41094; ({ const Value t86851[] = {S37_41095, Value(53.0), Value(17.0), TX(5668), made(SHAPE(1021), {made(SHAPE(1084), {Value(0.62), Value(0.13), Value(0.9), TX(70), Value(0.07)}), TX(5669)})}; invoke(t86850, NM(2432), SITE(56533), t86851, uint32_t(5)); }); });
(void)({ const Value t86852 = TX(5669); set(x_41096, NM(131), t86852, SITE(56534)); t86852; });
(void)({ const double t86853 = 2.4; set(x_41096, NM(135), Value(t86853), SITE(56535)); t86853; });
(void)({ const Value t86854 = x_41096; invoke(t86854, NM(132), SITE(56536), nullptr, uint32_t(0)); });
Value A3_41101 = ({ const Value t86855 = p_41094; ({ const Value t86856[] = {S37_41095, get(S37_41095, NM(1067), SITE(56537))}; invoke(t86855, NM(1353), SITE(56538), t86856, uint32_t(2)); }); }); Value Z5_41102 = ({ const Value t86857 = p_41094; ({ const Value t86858[] = {S37_41095, get(S37_41095, NM(252), SITE(56539))}; invoke(t86857, NM(1353), SITE(56540), t86858, uint32_t(2)); }); });
{ double i_41115 = 0.0;
for (; (i_41115 <= 22.0); (i_41115 = (i_41115 + 1.0))) {
{
Value q2_41116 = ({ const Value t86860[] = {A3_41101, Z5_41102, Value((i_41115 / 22.0))}; call(G.mix2_169, undefined, t86860, uint32_t(3)); }); double k_41117 = (truthy(double(i32(i_41115) & i32(1.0))) ? 88.0 : 78.0);
(void)({ const Value t86861 = x_41096; ({ const Value t86862[] = {Value(((-2.0) + (std::cos(num(q2_41116)) * k_41117))), Value(((-8.0) + (std::sin(num(q2_41116)) * k_41117)))}; invoke(t86861, NM(138), SITE(56541), t86862, uint32_t(2)); }); });
}
} }
(void)({ const Value t86863 = x_41096; invoke(t86863, NM(136), SITE(56542), nullptr, uint32_t(0)); });
(void)({ const Value t86864 = p_41094; ({ const Value t86865[] = {add(TX(5670), get(S37_41095, NM(2433), SITE(56543))), Value((-2.0)), Value(34.0), Value(10.5), TX(5671), made(SHAPE(1062), {TX(4336), Value(700.0), Value(62.0)})}; invoke(t86864, NM(60), SITE(56544), t86865, uint32_t(6)); }); });
for (Walk t86866(listed({listed({Value((-44.0)), Value(72.0), Value(40.0), Value(40.0), Value((-0.05)), TX(5672)}), listed({Value(28.0), Value(73.0), Value(78.0), Value(38.0), Value(0.035), TX(5673)})})); t86866.next();) { const Value t86867 = listOf(t86866.now()); Value a2_41118 = element(t86867, 0.0); Value b_41119 = element(t86867, 1.0); Value w_41120 = element(t86867, 2.0); Value h4_41121 = element(t86867, 3.0); Value r_41122 = element(t86867, 4.0); Value c2_41123 = element(t86867, 5.0);
{
(void)({ const Value t86868 = x_41096; invoke(t86868, NM(54), SITE(56545), nullptr, uint32_t(0)); });
(void)({ const Value t86869 = x_41096; ({ const Value t86870[] = {a2_41118, b_41119}; invoke(t86869, NM(153), SITE(56546), t86870, uint32_t(2)); }); });
(void)({ const Value t86871 = x_41096; ({ const Value t86872[] = {r_41122}; invoke(t86871, NM(526), SITE(56547), t86872, uint32_t(1)); }); });
(void)({ const Value t86873 = p_41094; ({ const Value t86874[] = {Value((((-num(w_41120)) / 2.0) + 1.5)), Value((((-num(h4_41121)) / 2.0) + 2.5)), w_41120, h4_41121, Value(0.0), TX(5674)}; invoke(t86873, NM(204), SITE(56548), t86874, uint32_t(6)); }); });
(void)({ const Value t86875 = p_41094; ({ const Value t86876[] = {Value(((-num(w_41120)) / 2.0)), Value(((-num(h4_41121)) / 2.0)), w_41120, h4_41121, Value(0.0), c2_41123}; invoke(t86875, NM(204), SITE(56549), t86876, uint32_t(6)); }); });
(void)({ const Value t86877 = x_41096; invoke(t86877, NM(61), SITE(56550), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t86878 = p_41094; ({ const Value t86879[] = {TX(5675), Value(2.0), Value(111.0), Value((-60.0)), Value(96.0), Value((-52.0)), Value(88.0), Value((-62.0)), Value(82.0), Value((-66.0))}; invoke(t86878, NM(195), SITE(56551), t86879, uint32_t(10)); }); });
(void)({ const Value t86880 = p_41094; ({ const Value t86881[] = {Value(76.0), Value((-73.0)), Value(8.0), Value(11.0), Value(1.0), TX(5675)}; invoke(t86880, NM(204), SITE(56552), t86881, uint32_t(6)); }); });
return undefined;
}
// cell 6328
Value w6021(const Call& c) { (void)c; Value self = c.self;    Value p_41257 = c[0]; Value f3_41258 = c[1]; Value c2_41259 = c[2]; 
Value x_41260 = ({ const Value t87328 = self; ({ const Value t87329[] = {f3_41258}; invoke(t87328, NM(76), SITE(56833), t87329, uint32_t(1)); }); }); Value y_41261 = ({ const Value t87330 = self; ({ const Value t87331[] = {f3_41258}; invoke(t87330, NM(198), SITE(56834), t87331, uint32_t(1)); }); });
(void)({ const Value t87332 = p_41257; ({ const Value t87333[] = {listed({Value(((num(x_41260) - 2.6) + 4.0)), Value((num(y_41261) - 22.0)), add(add(x_41260, Value(2.4)), Value(4.0)), Value((num(y_41261) - 24.5)), Value((num(add(x_41260, Value(2.4))) - 4.0)), y_41261, Value(((num(x_41260) - 2.6) - 4.0)), add(y_41261, Value(2.5))})}; invoke(t87332, NM(202), SITE(56835), t87333, uint32_t(1)); }); });
(void)({ const Value t87334 = c2_41259; set(get(p_41257, NM(0), SITE(56836)), NM(49), t87334, SITE(56837)); t87334; });
(void)({ const Value t87335 = get(p_41257, NM(0), SITE(56838)); invoke(t87335, NM(134), SITE(56839), nullptr, uint32_t(0)); });
return undefined;
}
// pos 6631
Value w6060(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_41411 = c[0]; Value r_41412 = c[1]; 
Value f3_41413 = ({ const Value t87768[] = {Value((num(r_41412) / num(get(S37_41411, NM(252), SITE(57122)))))}; call(G.clamp3_167, undefined, t87768, uint32_t(1)); });
return listed({({ const Value t87769 = self; ({ const Value t87770[] = {f3_41413}; invoke(t87769, NM(76), SITE(57123), t87770, uint32_t(1)); }); }), Value(5.0), Value(0.0), Value(1.0)});
}
// constructor 7003
Value w6102(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_41581 = c[0]; 
(void)({ const Value t88305 = ({ const Value t88304[] = {el2_41581}; construct(G.Surface_129, t88304, uint32_t(1)); }); set(self, NM(81), t88305, SITE(57491)); t88305; });
(void)({ const Value t88306 = construct(G.Calm_131, nullptr, uint32_t(0)); set(self, NM(726), t88306, SITE(57492)); t88306; });
(void)({ const Value t88307 = null; set(self, NM(534), t88307, SITE(57493)); t88307; });
(void)({ const double t88308 = 0.0; set(self, NM(349), Value(t88308), SITE(57494)); t88308; });
(void)({ const double t88316 = ({ const double t88315 = ({ const double t88314 = ({ const double t88313 = ({ const double t88312 = ({ const double t88311 = ({ const double t88310 = ({ const double t88309 = 0.0; set(self, NM(2457), Value(t88309), SITE(57495)); t88309; }); set(self, NM(1416), Value(t88310), SITE(57496)); t88310; }); set(self, NM(335), Value(t88311), SITE(57497)); t88311; }); set(self, NM(804), Value(t88312), SITE(57498)); t88312; }); set(self, NM(2458), Value(t88313), SITE(57499)); t88313; }); set(self, NM(393), Value(t88314), SITE(57500)); t88314; }); set(self, NM(2459), Value(t88315), SITE(57501)); t88315; }); set(self, NM(86), Value(t88316), SITE(57502)); t88316; });
return self;
}
// mirror 8547
Value w6163(const Call& c) { Globals& G = *now_; (void)c;     Value K_41895 = c[0]; Value P14_41896 = c[1]; Value a2_41897 = c[2]; Value b_41898 = c[3]; Value h4_41899 = c[4]; Value t88900 = c[5]; if (t88900.undef()) t88900 = Value(0.0); Value y_41900 = t88900; 
return ({ const Value t88901[] = {K_41895, Value(({ Value t88906 = ({ const Value t88902 = P14_41896; ({ const Value t88903[] = {a2_41897}; invoke(t88902, NM(76), SITE(58005), t88903, uint32_t(1)); }); }); Jmin(num(t88906), num(({ const Value t88904 = P14_41896; ({ const Value t88905[] = {b_41898}; invoke(t88904, NM(76), SITE(58006), t88905, uint32_t(1)); }); }))); })), Value(({ Value t88911 = ({ const Value t88907 = P14_41896; ({ const Value t88908[] = {a2_41897}; invoke(t88907, NM(76), SITE(58007), t88908, uint32_t(1)); }); }); Jmax(num(t88911), num(({ const Value t88909 = P14_41896; ({ const Value t88910[] = {b_41898}; invoke(t88909, NM(76), SITE(58008), t88910, uint32_t(1)); }); }))); })), ({ const Value t88912 = P14_41896; ({ const Value t88913[] = {y_41900}; invoke(t88912, NM(198), SITE(58009), t88913, uint32_t(1)); }); }), Value(Jmax(1.0, (num(h4_41899) * num(get(P14_41896, NM(191), SITE(58010)))))), get(P14_41896, NM(191), SITE(58011))}; call(G.mirrorPx_272, undefined, t88901, uint32_t(6)); });
}
// beginPath 8678
Value w6169(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
(void)(G.has_289 = (G.held2_290 = false));
(void)(G.x0_277 = (G.y0_278 = Value(1000000000.0)));
(void)(G.x1_279 = (G.y1_280 = Value((-1000000000.0))));
(void)({ const Value t88938 = get(G.P_274, NM(132), SITE(58029)); ({ const Value t88939[] = {self}; invoke(t88938, NM(272), SITE(58030), t88939, uint32_t(1)); }); });
return undefined;
}
// function 11298
Value w6385(const Call& c) { (void)c;   const Value c2_43100 = c.fn->held_()[0]; const Value X_43104 = c.fn->held_()[1]; const Value m3_43103 = c.fn->held_()[2]; const Value y_43105 = c.fn->held_()[3];  const Value t91862 = listOf(c[0]); Value a2_43117 = element(t91862, 0.0); Value b_43118 = element(t91862, 1.0); Value e_43119 = c[1]; 
return ({ const Value t91863 = c2_43100; const Value t91864 = element(t91863, (truthy(e_43119) ? TX(87) : TX(88))); ({ const Value t91865[] = {add(X_43104, Value((num(a2_43117) * num(m3_43103)))), Value((num(y_43105) - (num(b_43118) * num(m3_43103))))}; call(t91864, t91863, t91865, uint32_t(2)); }); });
}
// function 11997
Value w6437(const Call& c) { (void)c;   const Value T4_43455 = c.fn->held_()[0];  Value a2_43457 = c[0]; 
return ({ const Value t92761 = T4_43455; ({ const Value t92762[] = {a2_43457}; invoke(t92761, NM(134), SITE(60655), t92762, uint32_t(1)); }); });
}
// gasometer 12864
Value w6484(const Call& c) { Globals& G = *now_; (void)c;     Value K_43856 = c[0]; Value i_43857 = c[1]; Value T4_43858 = c[2]; 
Value P14_43859 = f89(K_43856, T4_43858, made(SHAPE(1113), {Value(1.0)})); bool big3_43860 = less(({ const Value t94136 = T4_43858; ({ const Value t94137[] = {Value(1.0)}; invoke(t94136, NM(97), SITE(61697), t94137, uint32_t(1)); }); }), Value(0.6), 0); double w_43861 = (big3_43860 ? 68.0 : 45.0); double h4_43862 = (big3_43860 ? 112.0 : 66.0); Value q2_43863 = listed({Value(148.0), Value(134.0), Value(122.0)});
(void)({ const Value t94138 = P14_43859; ({ const Value t94139[] = {Value(((-w_43861) / 2.0)), Value(0.0), Value(w_43861), Value(h4_43862), q2_43863}; invoke(t94138, NM(215), SITE(61698), t94139, uint32_t(5)); }); });
(void)({ const Value t94140 = P14_43859; ({ const Value t94141[] = {listed({listed({Value(((-w_43861) / 2.0)), Value(h4_43862)}), listed({Value(((-w_43861) * 0.3)), Value((h4_43862 + (w_43861 * 0.07)))}), listed({Value((w_43861 * 0.3)), Value((h4_43862 + (w_43861 * 0.07)))}), listed({Value((w_43861 / 2.0)), Value(h4_43862)})}), listed({Value(120.0), Value(112.0), Value(106.0)})}; invoke(t94140, NM(203), SITE(61699), t94141, uint32_t(2)); }); });
Value l_43864 = Value(array());
{ double e_43865 = 1.0;
for (; (e_43865 < 10.0); (e_43865 = (e_43865 + 1.0))) {
{
double a2_43866 = (((-std::cos(((e_43865 / 10.0) * M_PI))) * w_43861) / 2.0);
(void)({ const Value t94143 = l_43864; ({ const Value t94144[] = {listed({listed({Value(a2_43866), Value(0.0)}), listed({Value(a2_43866), Value(h4_43862)})})}; invoke(t94143, NM(5), SITE(61700), t94144, uint32_t(1)); }); });
}
} }
{ double e_43867 = 1.0;
for (; (e_43867 < 8.0); (e_43867 = (e_43867 + 1.0))) {
(void)({ const Value t94146 = l_43864; ({ const Value t94147[] = {listed({listed({Value(((-w_43861) / 2.0)), Value(((h4_43862 * e_43867) / 8.0))}), listed({Value((w_43861 / 2.0)), Value(((h4_43862 * e_43867) / 8.0))})})}; invoke(t94146, NM(5), SITE(61701), t94147, uint32_t(1)); }); });
} }
(void)({ const Value t94148 = P14_43859; ({ const Value t94149[] = {l_43864, ({ const Value t94150 = K_43856; ({ const Value t94151[] = {({ const Value t94152 = K_43856; ({ const Value t94153[] = {get(get(K_43856, NM(190), SITE(61702)), NM(62), SITE(61703)), G.BLACK2_263, Value(0.4)}; invoke(t94152, NM(189), SITE(61704), t94153, uint32_t(3)); }); }), Value(0.32)}; invoke(t94150, NM(188), SITE(61705), t94151, uint32_t(2)); }); }), Value(0.7)}; invoke(t94148, NM(205), SITE(61706), t94149, uint32_t(3)); }); });
(void)({ const Value t94154 = P14_43859; ({ const Value t94155[] = {Value(((w_43861 / 2.0) + 3.0)), Value(0.0), Value(20.0), Value(9.0), G.BRICK_264}; invoke(t94154, NM(204), SITE(61707), t94155, uint32_t(5)); }); });
(void)({ const Value t94156 = P14_43859; ({ const Value t94157[] = {Value(((w_43861 / 2.0) + 5.0)), Value(2.0), Value(4.0), Value(1.0), Value(4.4), Value(0.0), Value(2.4), Value(4.0), get(i_43857, NM(72), SITE(61708))}; invoke(t94156, NM(214), SITE(61709), t94157, uint32_t(9)); }); });
{ double e_43868 = 0.0;
for (; (e_43868 < 9.0); (e_43868 = (e_43868 + 1.0))) {
(void)({ const Value t94159 = P14_43859; ({ const Value t94160[] = {Value((((e_43868 - 4.0) * w_43861) / 9.0)), Value((h4_43862 + (w_43861 * 0.05))), Value(1.4), listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.8), Value((0.2 + (e_43868 * 0.02)))}; invoke(t94159, NM(217), SITE(61710), t94160, uint32_t(6)); }); });
} }
(void)({ const Value t94161 = P14_43859; ({ const Value t94162[] = {Value(0.0), Value((h4_43862 + 8.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t94161, NM(217), SITE(61711), t94162, uint32_t(5)); }); });
return undefined;
}
// storehouses 12987
Value w6491(const Call& c) { Globals& G = *now_; (void)c;     Value K_43932 = c[0]; Value i_43933 = c[1]; Value T4_43934 = c[2]; 
Value R3_43935 = ({ const Value t94363[] = {K_43932}; call(G.river2_428, undefined, t94363, uint32_t(1)); }); Value y_43936 = (truthy(R3_43935) ? ({ const Value t94364 = K_43932; ({ const Value t94365[] = {get(R3_43935, NM(395), SITE(61835)), get(i_43933, NM(74), SITE(61836))}; invoke(t94364, NM(261), SITE(61837), t94365, uint32_t(2)); }); }) : get(T4_43934, NM(33), SITE(61838))); double n3_43937 = 7.0;
{ double e_43938 = 0.0;
for (; (e_43938 < n3_43937); (e_43938 = (e_43938 + 1.0))) {
{
double w_43939 = 23.0; Value P14_43940 = ({ Value t94368 = ({ Obj* t94367 = object(2); copyInto(t94367, T4_43934); t94367->put(NM(33), y_43936); Value{t94367}; }); f89(K_43932, t94368, made(SHAPE(837), {Value(((e_43938 - (n3_43937 / 2.0)) * w_43939))})); }); Value s2_43941 = ({ Value t94369 = get(i_43933, NM(72), SITE(61839)); add(t94369, Value((e_43938 * 5.0))); }); double h4_43942 = (23.0 + (5.0 * num(({ const Value t94370 = T4_43934; ({ const Value t94371[] = {Value(2.0), Value(e_43938)}; invoke(t94370, NM(97), SITE(61840), t94371, uint32_t(2)); }); })))); Value wall4_43943 = ({ Value t94374 = listed({listed({Value(148.0), Value(70.0), Value(54.0)}), listed({Value(158.0), Value(82.0), Value(62.0)}), listed({Value(134.0), Value(66.0), Value(54.0)})}); element(t94374, double(i32((num(({ const Value t94372 = T4_43934; ({ const Value t94373[] = {Value(3.0), Value(e_43938)}; invoke(t94372, NM(97), SITE(61841), t94373, uint32_t(2)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t94375 = P14_43940; ({ const Value t94376[] = {Value(0.0), Value((-1.0)), Value(w_43939), Value(h4_43942), wall4_43943}; invoke(t94375, NM(204), SITE(61842), t94376, uint32_t(5)); }); });
(void)({ const Value t94377 = P14_43940; ({ const Value t94378[] = {Value(0.0), Value((-1.0)), Value(w_43939), Value(3.0), listed({Value(122.0), Value(112.0), Value(104.0)}), Value(false)}; invoke(t94377, NM(204), SITE(61843), t94378, uint32_t(6)); }); });
(void)({ const Value t94379 = P14_43940; ({ const Value t94380[] = {Value(1.4), Value(4.0), Value(7.0), Value(5.0), Value(3.1), Value(4.2), Value(1.3), Value(2.4), s2_43941, made(SHAPE(1142), {Value(0.92), Value(0.75)})}; invoke(t94379, NM(214), SITE(61844), t94380, uint32_t(10)); }); });
bool gab_43944 = less(({ const Value t94381 = T4_43934; ({ const Value t94382[] = {Value(4.0), Value(e_43938)}; invoke(t94381, NM(97), SITE(61845), t94382, uint32_t(2)); }); }), Value(0.55), 0);
if (gab_43944) {
(void)({ const Value t94383 = P14_43940; ({ const Value t94384[] = {listed({listed({Value((w_43939 * 0.3)), Value((h4_43942 - 1.0))}), listed({Value((w_43939 * 0.3)), Value((h4_43942 + 3.0))}), listed({Value((w_43939 * 0.37)), Value((h4_43942 + 3.0))}), listed({Value((w_43939 * 0.37)), Value((h4_43942 + 6.0))}), listed({Value((w_43939 * 0.44)), Value((h4_43942 + 6.0))}), listed({Value((w_43939 * 0.5)), Value((h4_43942 + 9.6))}), listed({Value((w_43939 * 0.56)), Value((h4_43942 + 6.0))}), listed({Value((w_43939 * 0.63)), Value((h4_43942 + 6.0))}), listed({Value((w_43939 * 0.63)), Value((h4_43942 + 3.0))}), listed({Value((w_43939 * 0.7)), Value((h4_43942 + 3.0))}), listed({Value((w_43939 * 0.7)), Value((h4_43942 - 1.0))})}), wall4_43943}; invoke(t94383, NM(203), SITE(61846), t94384, uint32_t(2)); }); });
}
(void)({ const Value t94385 = P14_43940; ({ const Value t94386[] = {({ Arr* t94387 = array(4); t94387->push(listed({Value((-0.2)), Value((h4_43942 - 1.0))})); t94387->push(listed({Value(2.4), Value((h4_43942 + 4.4))})); t94387->push(listed({Value((gab_43944 ? (w_43939 * 0.3) : (w_43939 - 2.4))), Value((h4_43942 + 4.4))})); spread(t94387, (gab_43944 ? listed({listed({Value((w_43939 * 0.3)), Value((h4_43942 - 1.0))})}) : listed({listed({Value((w_43939 + 0.2)), Value((h4_43942 - 1.0))})}))); Value{t94387}; }), ({ const Value t94388 = P14_43940; ({ const Value t94389[] = {G.COPPER2_434}; invoke(t94388, NM(209), SITE(61847), t94389, uint32_t(1)); }); })}; invoke(t94385, NM(203), SITE(61848), t94386, uint32_t(2)); }); });
if (gab_43944) {
(void)({ const Value t94390 = P14_43940; ({ const Value t94391[] = {listed({listed({Value((w_43939 * 0.7)), Value((h4_43942 - 1.0))}), listed({Value((w_43939 * 0.7)), Value((h4_43942 + 4.4))}), listed({Value((w_43939 - 2.4)), Value((h4_43942 + 4.4))}), listed({Value((w_43939 + 0.2)), Value((h4_43942 - 1.0))})}), ({ const Value t94392 = P14_43940; ({ const Value t94393[] = {G.COPPER2_434}; invoke(t94392, NM(209), SITE(61849), t94393, uint32_t(1)); }); })}; invoke(t94390, NM(203), SITE(61850), t94391, uint32_t(2)); }); });
}
if ((Jmod(e_43938, 3.0) == 1.0)) {
{
(void)({ const Value t94394 = P14_43940; ({ const Value t94395[] = {Value((w_43939 - 3.4)), Value(0.0), Value(5.4), Value((h4_43942 + 8.0)), wall4_43943}; invoke(t94394, NM(204), SITE(61851), t94395, uint32_t(5)); }); });
(void)({ const Value t94396 = P14_43940; ({ const Value t94397[] = {listed({listed({Value((w_43939 - 4.0)), Value((h4_43942 + 8.0))}), listed({Value((w_43939 - 0.7)), Value((h4_43942 + 17.0))}), listed({Value((w_43939 + 2.6)), Value((h4_43942 + 8.0))})}), G.COPPER2_434}; invoke(t94396, NM(203), SITE(61852), t94397, uint32_t(2)); }); });
}
}
if (less(get(T4_43934, NM(191), SITE(61853)), Value(0.9), 1)) {
{
Value l_43945 = Value(array());
{ double q2_43946 = 0.0;
for (; (q2_43946 < 5.0); (q2_43946 = (q2_43946 + 1.0))) {
(void)({ const Value t94399 = l_43945; ({ const Value t94400[] = {listed({listed({Value(((w_43939 * 0.5) - 1.4)), Value((3.5 + (q2_43946 * 4.2)))}), listed({Value(((w_43939 * 0.5) + 1.4)), Value((3.5 + (q2_43946 * 4.2)))})})}; invoke(t94399, NM(5), SITE(61854), t94400, uint32_t(1)); }); });
} }
(void)({ const Value t94401 = P14_43940; ({ const Value t94402[] = {l_43945, listed({Value(206.0), Value(190.0), Value(160.0)}), Value(1.0)}; invoke(t94401, NM(205), SITE(61855), t94402, uint32_t(3)); }); });
}
}
(void)({ const Value t94403 = P14_43940; ({ const Value t94404[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_43942)}), listed({Value(w_43939), Value(h4_43942)}), listed({Value(w_43939), Value(0.0)})}), Value(0.34), Value(0.3)}; invoke(t94403, NM(212), SITE(61856), t94404, uint32_t(3)); }); });
}
} }
(void)({ const Value t94405[] = {K_43932, f89(K_43932, ({ Obj* t94406 = object(2); copyInto(t94406, T4_43934); t94406->put(NM(33), y_43936); Value{t94406}; }), undefined), Value((-80.0)), Value(80.0), Value(3.0)}; call(G.mirror_273, undefined, t94405, uint32_t(5)); });
return undefined;
}
// altfarm 13158
Value w6499(const Call& c) { (void)c;     Value K_44028 = c[0]; Value i_44029 = c[1]; Value T4_44030 = c[2]; 
Value P14_44031 = f89(K_44028, T4_44030, made(SHAPE(1144), {Value(1.0), Value((less(({ const Value t94647 = T4_44030; ({ const Value t94648[] = {Value(5.0)}; invoke(t94647, NM(97), SITE(61994), t94648, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double w_44032 = 12.4; double H5_44033 = 3.1; double H22_44034 = 6.2; Value reed3_44035 = listed({Value(126.0), Value(112.0), Value(88.0)}); Value white2_44036 = listed({Value(226.0), Value(222.0), Value(210.0)});
(void)({ const Value t94649 = P14_44031; ({ const Value t94650[] = {Value((w_44032 * 0.5)), Value((-0.3)), Value(27.0), Value((H5_44033 + 0.3)), Value(8.4), listed({Value(146.0), Value(84.0), Value(66.0)}), reed3_44035, Value(4.0)}; invoke(t94649, NM(123), SITE(61995), t94650, uint32_t(8)); }); });
(void)({ const Value t94651 = P14_44031; ({ const Value t94652[] = {Value(15.0), Value(0.9), Value(6.0), Value(1.0), Value(2.9), Value(0.0), Value(1.2), Value(1.4), get(i_44029, NM(72), SITE(61996)), made(SHAPE(25), {white2_44036})}; invoke(t94651, NM(214), SITE(61997), t94652, uint32_t(10)); }); });
(void)({ const Value t94653 = P14_44031; ({ const Value t94654[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H22_44034)}), listed({Value((w_44032 / 2.0)), Value(13.4)}), listed({Value(w_44032), Value(H22_44034)}), listed({Value(w_44032), Value((-0.3))})}), listed({Value(156.0), Value(82.0), Value(62.0)})}; invoke(t94653, NM(203), SITE(61998), t94654, uint32_t(2)); }); });
Value l_44037 = Value(array());
{ double e_44038 = 0.0;
for (; (e_44038 <= 8.0); (e_44038 = (e_44038 + 1.0))) {
{
double a2_44039 = ((e_44038 * w_44032) / 8.0); double top2_44040 = (H22_44034 + ((1.0 - (std::fabs((a2_44039 - (w_44032 / 2.0))) / (w_44032 / 2.0))) * 7.2));
(void)({ const Value t94656 = l_44037; ({ const Value t94657[] = {listed({listed({Value(a2_44039), Value(0.0)}), listed({Value(a2_44039), Value(top2_44040)})})}; invoke(t94656, NM(5), SITE(61999), t94657, uint32_t(1)); }); });
}
} }
for (Walk t94658(listed({Value(0.0), Value(1.1), Value(2.2), Value(H5_44033), Value(4.2), Value(5.2), Value(H22_44034), Value(7.8), Value(9.4), Value(11.0)})); t94658.next();) { Value b_44041 = t94658.now();
{
double q2_44042 = (less(b_44041, Value(H22_44034), 1) ? ((((num(b_44041) - H22_44034) / 7.2) * w_44032) / 2.0) : 0.0);
(void)({ const Value t94659 = l_44037; ({ const Value t94660[] = {listed({listed({Value(q2_44042), b_44041}), listed({Value((w_44032 - q2_44042)), b_44041})})}; invoke(t94659, NM(5), SITE(62000), t94660, uint32_t(1)); }); });
}
}
(void)({ const Value t94661 = P14_44031; ({ const Value t94662[] = {l_44037, white2_44036, Value(Jmax(0.8, (0.2 * num(get(T4_44030, NM(191), SITE(62001))))))}; invoke(t94661, NM(205), SITE(62002), t94662, uint32_t(3)); }); });
(void)({ const Value t94663 = P14_44031; ({ const Value t94664[] = {listed({listed({Value((-0.7)), Value((H22_44034 - 0.8))}), listed({Value((w_44032 / 2.0)), Value(13.4)}), listed({Value((w_44032 + 0.7)), Value((H22_44034 - 0.8))}), listed({Value((w_44032 + 0.8)), Value((H22_44034 - 0.2))}), listed({Value((w_44032 / 2.0)), Value(14.4)}), listed({Value((-0.8)), Value((H22_44034 - 0.2))})}), ({ const Value t94665 = P14_44031; ({ const Value t94666[] = {reed3_44035}; invoke(t94665, NM(209), SITE(62003), t94666, uint32_t(1)); }); })}; invoke(t94663, NM(203), SITE(62004), t94664, uint32_t(2)); }); });
(void)({ const Value t94667 = P14_44031; ({ const Value t94668[] = {listed({listed({listed({Value((w_44032 / 2.0)), Value(14.2)}), listed({Value(((w_44032 / 2.0) - 1.1)), Value(15.4)})}), listed({listed({Value((w_44032 / 2.0)), Value(14.2)}), listed({Value(((w_44032 / 2.0) + 1.1)), Value(15.4)})})}), white2_44036, Value(Jmax(1.0, (0.2 * num(get(T4_44030, NM(191), SITE(62005))))))}; invoke(t94667, NM(205), SITE(62006), t94668, uint32_t(3)); }); });
(void)({ const Value t94669 = P14_44031; ({ const Value t94670[] = {Value(1.4), Value(1.2), Value(4.0), Value(1.0), Value(2.8), Value(0.0), Value(1.4), Value(1.3), add(get(i_44029, NM(72), SITE(62007)), Value(1.0)), made(SHAPE(25), {white2_44036})}; invoke(t94669, NM(214), SITE(62008), t94670, uint32_t(10)); }); });
(void)({ const Value t94671 = P14_44031; ({ const Value t94672[] = {Value(2.6), Value(4.2), Value(3.0), Value(1.0), Value(3.0), Value(0.0), Value(1.2), Value(1.2), add(get(i_44029, NM(72), SITE(62009)), Value(2.0)), made(SHAPE(25), {white2_44036})}; invoke(t94671, NM(214), SITE(62010), t94672, uint32_t(10)); }); });
(void)({ const Value t94673 = P14_44031; ({ const Value t94674[] = {Value(5.4), Value(0.0), Value(1.6), Value(2.2), listed({Value(52.0), Value(104.0), Value(84.0)})}; invoke(t94673, NM(204), SITE(62011), t94674, uint32_t(5)); }); });
(void)({ const Value t94675 = P14_44031; ({ const Value t94676[] = {Value((-9.0)), Value(0.0), Value(0.5), Value(3.6), white2_44036}; invoke(t94675, NM(204), SITE(62012), t94676, uint32_t(5)); }); });
(void)({ const Value t94677 = P14_44031; ({ const Value t94678[] = {Value((-4.4)), Value(0.0), Value(0.5), Value(3.6), white2_44036}; invoke(t94677, NM(204), SITE(62013), t94678, uint32_t(5)); }); });
(void)({ const Value t94679 = P14_44031; ({ const Value t94680[] = {listed({listed({Value((-9.6)), Value(3.6)}), listed({Value((-6.5)), Value(5.0)}), listed({Value((-3.4)), Value(3.6)})}), white2_44036}; invoke(t94679, NM(203), SITE(62014), t94680, uint32_t(2)); }); });
if (less(get(T4_44030, NM(191), SITE(62015)), Value(1.2), 1)) {
(void)({ const Value t94681 = P14_44031; ({ const Value t94682[] = {({ const Value t94683 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t94684[] = {Value(function(w6500, "", 1, {}, 2))}; invoke(t94683, NM(41), SITE(62016), t94684, uint32_t(1)); }); }), white2_44036, Value(1.0)}; invoke(t94681, NM(205), SITE(62017), t94682, uint32_t(3)); }); });
}
(void)({ const Value t94685 = P14_44031; ({ const Value t94686[] = {Value((-14.0)), Value(0.0), Value(13.0), TX(70), Value(Jmod(num(get(i_44029, NM(72), SITE(62018))), 5.0))}; invoke(t94685, NM(221), SITE(62019), t94686, uint32_t(5)); }); });
(void)({ const Value t94687 = P14_44031; ({ const Value t94688[] = {Value(37.0), Value(0.0), Value(12.0), TX(70), Value(Jmod(num(get(i_44029, NM(72), SITE(62020))), 7.0))}; invoke(t94687, NM(221), SITE(62021), t94688, uint32_t(5)); }); });
return undefined;
}
// lakes 14062
Value w6567(const Call& c) { Globals& G = *now_; (void)c;     Value X_44555 = c[0]; Value z_44556 = c[1]; Value base9_44557 = c[2]; Value k_44558 = c[3]; Value sd_44559 = c[4]; Value w_44560 = c[5]; 
Value V3_44561 = get(G.LEVEL2_443, NM(1536), SITE(63011)); Value B8_44562 = ({ const Value t96369[] = {w_44560, X_44555}; call(G.far2_345, undefined, t96369, uint32_t(2)); }); Value q2_44563 = ({ const Value t96370[] = {sd_44559, add(Value(1440.0), k_44558), Value((num(X_44555) / ((num(z_44556) * 0.22) + 90.0)))}; call(G.noise_30, undefined, t96370, uint32_t(3)); }); Value R3_44564 = ({ const Value t96371[] = {sd_44559, add(Value(1430.0), k_44558), Value((num(X_44555) / ((num(z_44556) * 0.9) + 300.0)))}; call(G.noise_30, undefined, t96371, uint32_t(3)); });
if (less(z_44556, Value(62.0), 0)) {
return Value(({ Value t96373 = add(V3_44561, Value(1.4)); Jmax(num(t96373), ({ double t96372 = (num(base9_44557) - 1.5); (t96372 + (0.4 * num(q2_44563))); })); }));
}
if (less(z_44556, Value(78.0), 0)) {
return (less(B8_44562, Value(90.0), 0) ? Value(({ Value t96375 = add(V3_44561, Value(1.2)); Jmax(num(t96375), ({ double t96374 = (num(base9_44557) - 2.6); (t96374 + (0.5 * num(q2_44563))); })); })) : ({ const Value t96376[] = {Value((num(base9_44557) - 2.4)), add(V3_44561, Value(0.9)), ({ const Value t96377[] = {B8_44562, Value(80.0), Value(160.0)}; call(G.ease_28, undefined, t96377, uint32_t(3)); })}; call(G.mix_26, undefined, t96376, uint32_t(3)); }));
}
Value up6_44565 = ({ Value t96383 = ({ Value t96382 = ({ Value t96381 = ({ const Value t96378[] = {Value((num(base9_44557) - 2.2)), add(V3_44561, Value(1.8)), ({ const Value t96379[] = {B8_44562, Value(80.0), Value(150.0)}; call(G.ease_28, undefined, t96379, uint32_t(3)); })}; call(G.mix_26, undefined, t96378, uint32_t(3)); }); add(t96381, Value(({ double t96380 = (1.0 - std::exp(((-Jmax(0.0, (num(z_44556) - Jmax(70.0, num(B8_44562))))) / 900.0))); (t96380 * (16.0 + (20.0 * num(R3_44564)))); }))); }); add(t96382, Value((1.4 * num(q2_44563)))); }); add(t96383, Value((less(z_44556, Value(6000.0), 1) ? 12.0 : 0.0))); });
return ({ const Value t96384[] = {Value((num(V3_44561) - 3.0)), up6_44565, ({ const Value t96385[] = {Value((num(z_44556) - num(B8_44562))), Value(((-14.0) - (num(z_44556) * 0.06))), Value((6.0 + (num(z_44556) * 0.06)))}; call(G.ease_28, undefined, t96385, uint32_t(3)); })}; call(G.mix_26, undefined, t96384, uint32_t(3)); });
}
// LEAFY 14884
Value w6639(const Call& c) { (void)c;     Value r_44978 = c[0]; 
return (less(r_44978, Value(0.55), 0) ? listed({TX(70), Value(8.0), Value(16.0)}) : (less(r_44978, Value(0.72), 0) ? listed({TX(6070), Value(8.0), Value(15.0)}) : (less(r_44978, Value(0.84), 0) ? listed({TX(1628), Value(14.0), Value(22.0)}) : listed({TX(77), Value(1.5), Value(4.0)}))));
}
// function 17669
Value w6782(const Call& c) { (void)c;     Value i_45610 = c[0]; 
return glue({TX(2295), Value(((-10.8) + (num(i_45610) * 0.61))), TX(6136)});
}
// side 18364
Value w6813(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_45688 = c[0]; 
Value T4_45689 = get(self, NM(798), SITE(64578));
if (({ Value t98920 = get(o_45688, NM(74), SITE(64579)); !equal(t98920, ({ 0.0; undefined; })); })) {
return ({ double t98921 = (num(get(o_45688, NM(74), SITE(64580))) - 30.0); add(Value(t98921), get(T4_45689, NM(200), SITE(64581))); });
}
return Value(({ Value t98927 = ({ double t98924 = (num(({ const Value t98922 = get(T4_45689, NM(32), SITE(64582)); ({ const Value t98923[] = {get(o_45688, NM(81), SITE(64583)), get(o_45688, NM(6), SITE(64584)), get(o_45688, NM(85), SITE(64585))}; invoke(t98922, NM(74), SITE(64586), t98923, uint32_t(3)); }); })) - 30.0); add(Value(t98924), get(T4_45689, NM(200), SITE(64587))); }); (num(t98927) - (less(get(T4_45689, NM(892), SITE(64591)), Value(0.0), 1) ? (3.7 * num(({ const Value t98925 = T4_45689; ({ const Value t98926[] = {get(T4_45689, NM(892), SITE(64588))}; invoke(t98925, NM(454), SITE(64589), t98926, uint32_t(1)); }); }))) : (2.4 * num(get(T4_45689, NM(892), SITE(64590)))))); }));
}
// fresh 18780
Value w6842(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t99257 = null; set(self, NM(2158), t99257, SITE(64967)); t99257; });
(void)({ const bool t99258 = false; set(self, NM(2529), Value(t99258), SITE(64968)); t99258; });
(void)({ const Value t99259 = null; set(self, NM(2528), t99259, SITE(64969)); t99259; });
(void)({ const Value t99260 = null; set(self, NM(2108), t99260, SITE(64970)); t99260; });
(void)({ const bool t99261 = false; set(self, NM(2530), Value(t99261), SITE(64971)); t99261; });
(void)({ const bool t99262 = false; set(self, NM(2242), Value(t99262), SITE(64972)); t99262; });
(void)({ const Value t99263 = null; set(self, NM(2531), t99263, SITE(64973)); t99263; });
(void)({ const double t99264 = 0.0; set(self, NM(2532), Value(t99264), SITE(64974)); t99264; });
return undefined;
}
// good 18830
Value w6849(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_45814 = c[0]; Value v_45815 = c[1]; Value here3_45816 = c[2]; Value k_45817 = c[3]; 
if (truthy(({ const Value t99334 = ({ const Value t99333 = ({ const Value t99332 = ({ const Value t99331 = get(here3_45816, NM(66), SITE(65035)); truthy(t99331) ? t99331 : get(here3_45816, NM(427), SITE(65036)); }); truthy(t99332) ? t99332 : Value(equal(get(here3_45816, NM(385), SITE(65037)), TX(97))); }); truthy(t99333) ? t99333 : Value(((!equal(k_45817, TX(294)) && !equal(k_45817, TX(296))) && equal(get(here3_45816, NM(385), SITE(65038)), TX(162)))); }); truthy(t99334) ? t99334 : Value(((equal(k_45817, TX(294)) || equal(k_45817, TX(296))) && !truthy(get(get(self, NM(798), SITE(65039)), NM(1041), SITE(65040))))); }))) {
return Value(false);
}
for (Walk t99335(listed({Value((-300.0)), Value(500.0), Value(1000.0), Value(1600.0)})); t99335.next();) { Value a2_45818 = t99335.now();
{
Value c2_45819 = ({ const Value t99336 = get(get(self, NM(798), SITE(65041)), NM(1204), SITE(65042)); ({ const Value t99337[] = {add(s2_45814, a2_45818)}; invoke(t99336, NM(6), SITE(65043), t99337, uint32_t(1)); }); });
if (truthy(({ const Value t99340 = ({ const Value t99338 = get(c2_45819, NM(66), SITE(65044)); truthy(t99338) ? t99338 : Value((equal(get(c2_45819, NM(385), SITE(65045)), TX(162)) && equal(k_45817, TX(298)))); }); truthy(t99340) ? t99340 : ({ const Value t99339 = get(c2_45819, NM(427), SITE(65046)); !truthy(t99339) ? t99339 : Value(equal(k_45817, TX(298))); }); }))) {
return Value(false);
}
}
}
return Value(true);
}
// function 19033
Value w6868(const Call& c) { (void)c;   const Value s2_45912 = c.fn->held_()[0];  Value o_45935 = c[0]; 
return Value(({ Value t99685 = get(o_45935, NM(81), SITE(65409)); less(t99685, add(s2_45912, Value(620.0)), 1); }));
}
// roomy 19313
Value w6902(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_46095 = c[0]; Value b_46096 = c[1]; 
Value E2_46097 = get(get(self, NM(798), SITE(65850)), NM(253), SITE(65851));
if (truthy(E2_46097)) {
{
{ Value x_46098 = a2_46095;
for (; less(x_46098, b_46096, 0); (void)(x_46098 = add(x_46098, Value(20.0)))) {
if ((less(({ const Value t100085 = E2_46097; ({ const Value t100086[] = {x_46098, Value(1.0)}; invoke(t100085, NM(1109), SITE(65852), t100086, uint32_t(2)); }); }), Value(1.0), 0) || less(({ const Value t100087 = E2_46097; ({ const Value t100088[] = {x_46098, Value((-1.0))}; invoke(t100087, NM(1109), SITE(65853), t100088, uint32_t(2)); }); }), Value(1.0), 0))) {
return Value(false);
}
} }
}
}
return Value(true);
}
// claim 19802
Value w6951(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46372 = c[0]; Value t_46373 = c[1]; Value me_46374 = c[2]; Value W6_46375 = c[3]; 
Value l_46376 = ({ const Value t100701 = self; ({ const Value t100702[] = {o_46372, t_46373, me_46374, W6_46375}; invoke(t100701, NM(83), SITE(66456), t100702, uint32_t(4)); }); }); Value E2_46377 = ({ const Value t100703 = self; ({ const Value t100704[] = {o_46372, W6_46375}; invoke(t100703, NM(1125), SITE(66457), t100704, uint32_t(2)); }); }); Value wrong_46378 = ({ const Value t100705 = l_46376; ({ const Value t100706[] = {Value(function(w6952, "", 1, {o_46372, E2_46377, self}, 2))}; invoke(t100705, NM(4), SITE(66458), t100706, uint32_t(1)); }); });
for (Walk t100707(wrong_46378); t100707.next();) { Value e_46380 = t100707.now();
{
Value rest5_46381 = ({ const Value t100708 = l_46376; ({ const Value t100709[] = {Value(function(w6953, "", 1, {e_46380}, 2))}; invoke(t100708, NM(4), SITE(66459), t100709, uint32_t(1)); }); }); Value r_46382 = ({ const Value t100710 = self; ({ const Value t100711[] = {o_46372, t_46373, me_46374, W6_46375, rest5_46381}; invoke(t100710, NM(326), SITE(66460), t100711, uint32_t(5)); }); });
if (truthy(({ const Value t100713 = ({ const bool t100712 = !truthy(r_46382); t100712 ? Value(t100712) : get(r_46382, NM(2570), SITE(66461)); }); truthy(t100713) ? t100713 : Value(less(get(r_46382, NM(822), SITE(66462)), Value(0.0), 1)); }))) {
continue;
}
Value q2_46383 = get(e_46380, NM(524), SITE(66463)); Value h4_46384 = ({ const Value t100714[] = {o_46372}; call(G.halfOf_635, undefined, t100714, uint32_t(1)); }); Value L2_46385 = ({ const Value t100715 = self; ({ const Value t100716[] = {q2_46383, W6_46375, o_46372}; invoke(t100715, NM(947), SITE(66464), t100716, uint32_t(3)); }); }); Value u_46386 = ({ Value t100718; t100718 = ({ const Value t100719 = self; const Value t100720 = get(t100719, NM(2381), SITE(66465)); if (t100720.none()) goto L100717; ({ const Value t100721[] = {q2_46383}; call(t100720, t100719, t100721, uint32_t(1)); }); }); L100717: t100718; });
if (truthy(u_46386)) {
(void)({ const Value t100722 = L2_46385; ({ const Value t100723[] = {u_46386}; invoke(t100722, NM(5), SITE(66466), t100723, uint32_t(1)); }); });
}
Value m3_46387 = Value(function(w6954, "m3", 1, {r_46382, o_46372, h4_46384, self}, 2)); Value way2_46389 = ({ const Value t100734 = ({ const Value t100730 = ({ const Value t100724 = self; ({ const Value t100725[] = {q2_46383, get(e_46380, NM(1145), SITE(66467)), ({ const Value t100726[] = {Value(1.85)}; call(m3_46387, undefined, t100726, uint32_t(1)); }), W6_46375, f6955(Value(1.85), L2_46385, o_46372, m3_46387, e_46380, W6_46375)}; invoke(t100724, NM(326), SITE(66468), t100725, uint32_t(5)); }); }); truthy(t100730) ? t100730 : ({ const Value t100727 = self; ({ const Value t100728[] = {q2_46383, get(e_46380, NM(1145), SITE(66469)), ({ const Value t100729[] = {Value(1.6)}; call(m3_46387, undefined, t100729, uint32_t(1)); }), W6_46375, f6955(h4_46384, L2_46385, o_46372, m3_46387, e_46380, W6_46375)}; invoke(t100727, NM(13), SITE(66470), t100728, uint32_t(5)); }); }); }); truthy(t100734) ? t100734 : ({ const Value t100731 = self; ({ const Value t100732[] = {q2_46383, get(e_46380, NM(1145), SITE(66471)), ({ const Value t100733[] = {h4_46384}; call(m3_46387, undefined, t100733, uint32_t(1)); }), W6_46375, f6955(h4_46384, L2_46385, o_46372, m3_46387, e_46380, W6_46375)}; invoke(t100731, NM(13), SITE(66472), t100732, uint32_t(5)); }); }); });
if (truthy(({ const Value t100735 = way2_46389; !truthy(t100735) ? t100735 : Value(!less(get(way2_46389, NM(822), SITE(66473)), Value(0.0), 1)); }))) {
return ({ Obj* t100736 = object(4); copyInto(t100736, r_46382); t100736->put(NM(283), q2_46383); t100736->put(NM(479), get(way2_46389, NM(74), SITE(66474))); t100736->put(NM(1204), way2_46389); Value{t100736}; });
}
}
}
return null;
}
// function 20463
Value w7000(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t101664 = self; invoke(t101664, NM(1274), SITE(67453), nullptr, uint32_t(0)); });
}
// wave 21643
Value w7056(const Call& c) { Globals& G = *now_; (void)c;     Value t_47073 = c[0]; 
return made(SHAPE(73), {listed({Value((0.2 + (0.1 * num(({ const Value t102960[] = {Value((num(t_47073) * 9.0))}; call(G.sin2_668, undefined, t102960, uint32_t(1)); }))))), Value(0.46)}), G.E_682});
}
// shiver 21819
Value w7150(const Call& c) { Globals& G = *now_; (void)c;     Value t_47190 = c[0]; 
return made(SHAPE(1266), {listed({Value((0.18 + (0.012 * num(({ const Value t103156[] = {Value((num(t_47190) * 40.0))}; call(G.sin2_668, undefined, t103156, uint32_t(1)); }))))), Value((-0.18))}), listed({Value((0.2 + (0.012 * num(({ const Value t103157[] = {Value((num(t_47190) * 37.0))}; call(G.sin2_668, undefined, t103157, uint32_t(1)); }))))), Value((-0.24))}), Value((0.01 * num(({ const Value t103158[] = {Value((num(t_47190) * 43.0))}; call(G.sin2_668, undefined, t103158, uint32_t(1)); })))), Value((0.025 * num(({ const Value t103159[] = {({ const Value t103160[] = {Value((num(t_47190) * 5.0))}; call(G.sin2_668, undefined, t103160, uint32_t(1)); })}; call(G.abs_670, undefined, t103159, uint32_t(1)); })))), Value(0.14)});
}
// fall 21828
Value w7156(const Call& c) { Globals& G = *now_; (void)c;     Value t_47197 = c[0]; 
Value u_47198 = ({ const Value t103173[] = {t_47197, Value(0.0), Value(0.45)}; call(G.ease2_678, undefined, t103173, uint32_t(3)); });
return made(SHAPE(1269), {Value(((-1.35) * num(u_47198))), ({ const Value t103174[] = {Value(0.9), Value(0.16), Value((num(u_47198) * num(u_47198)))}; call(G.mix3_677, undefined, t103174, uint32_t(3)); }), listed({Value(0.4), Value(0.1)}), listed({Value((-0.3)), Value(0.2)}), listed({({ const Value t103175[] = {listed({Value(0.08), Value((-0.85))}), listed({Value(0.03), Value((-0.6))}), u_47198}; call(G.mid2_680, undefined, t103175, uint32_t(3)); }), ({ const Value t103176[] = {listed({Value((-0.07)), Value((-0.85))}), listed({Value(0.09), Value((-0.68))}), u_47198}; call(G.mid2_680, undefined, t103176, uint32_t(3)); })}), Value(1.0)});
}
// offer 21846
Value w7167(const Call& c) { (void)c;     Value t_47210 = c[0]; 
return made(SHAPE(1270), {Value(0.5), Value(0.34), Value((-0.06)), listed({Value(0.42), Value((-0.2))}), listed({Value(0.4), Value((-0.4))}), listed({listed({Value(0.34), Value(0.0)}), listed({Value((-0.4)), Value(0.03)})}), Value(0.1)});
}
// function 25768
Value w7244(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value n3_47551 = c.fn->held_()[0]; const Value side7_47552 = c.fn->held_()[1];   
if (truthy(get(get(self, NM(32), SITE(69434)), NM(63), SITE(69435)))) {
return Value(array());
}
double m3_47553 = ({ double t103767 = G.CELL4_788; (t103767 / G.STEP3_789); }); double N8_47554 = (m3_47553 + (2.0 * G.PAD_790));
Value v_47556 = ({ const Value t103768 = global(NM(126), SITE(69436)); ({ const Value t103769[] = {made(SHAPE(9), {Value(N8_47554)}), Value(function(w7246, "", 2, {side7_47552, n3_47551, Value(m3_47553), self}, 2))}; invoke(t103768, NM(127), SITE(69437), t103769, uint32_t(2)); }); });

(void)(v_47556 = ({ Value t103771 = ({ Value t103770 = v_47556; f7247(t103770, G.HOLE_791, true); }); f7247(t103771, G.HOLE_791, false); }));
(void)(v_47556 = ({ Value t103773 = ({ Value t103772 = v_47556; f7247(t103772, G.LONG2_792, false); }); f7247(t103773, G.LONG2_792, true); }));
Value cut3_47558 = ({ const Value t103774 = v_47556; ({ const Value t103775[] = {Value(function(w7249, "", 2, {side7_47552, n3_47551, Value(m3_47553), self}, 2))}; invoke(t103774, NM(41), SITE(69438), t103775, uint32_t(1)); }); });
return ({ const Value t103776 = cut3_47558; ({ const Value t103777[] = {Value(G.PAD_790), Value((N8_47554 - G.PAD_790))}; invoke(t103776, NM(187), SITE(69439), t103777, uint32_t(2)); }); });
}
// lookOf2 27450
Value w7408(const Call& c) { Globals& G = *now_; (void)c;     Value world_48149 = c[0]; Value i_48150 = c[1]; 
return ({ const Value t105704 = ({ const Value t105703 = ({ Value t105698; t105698 = ({ const Value t105699 = get(world_48149, NM(62), SITE(71110)); const Value t105700 = get(t105699, NM(2245), SITE(71111)); if (t105700.none()) goto L105697; ({ const Value t105701[] = {world_48149, i_48150}; call(t105700, t105699, t105701, uint32_t(2)); }); }); L105697: t105698; }); truthy(t105703) ? t105703 : ({ Value t105702 = G.LOOK4_903; element(t105702, get(get(world_48149, NM(62), SITE(71112)), NM(1), SITE(71113))); }); }); truthy(t105704) ? t105704 : get(G.LOOK4_903, NM(511), SITE(71114)); });
}
// beastBy 27776
Value w7418(const Call& c) { (void)c;     Value kind3_48192 = c[0]; Value t105791 = c[1]; if (t105791.undef()) t105791 = Value(object()); Value o_48193 = t105791; 
return Value(function(w7419, "", 1, {o_48193, kind3_48192}, 0));
}
// function 27960
Value w7445(const Call& c) { (void)c;   const Value S37_48257 = c.fn->held_()[0]; const Value o_48256 = c.fn->held_()[1];  Value a2_48271 = c[0]; 
const Value t106264 = listOf(({ const Value t106261 = S37_48257; ({ const Value t106262[] = {({ const Value t106263 = get(o_48256, NM(931), SITE(71524)); truthy(t106263) ? t106263 : listed({listed({TX(1149), TX(657)}), listed({TX(990), TX(606)}), listed({TX(991), ({ 0.0; undefined; })}), listed({TX(847), ({ 0.0; undefined; })}), listed({TX(1149), TX(657)})}); })}; invoke(t106261, NM(887), SITE(71525), t106262, uint32_t(1)); }); })); Value p_48272 = element(t106264, 0.0); Value h4_48273 = element(t106264, 1.0);
return ({ const Value t106265 = a2_48271; ({ const Value t106266[] = {p_48272, ({ const Value t106267 = S37_48257; ({ const Value t106268[] = {Value(4.0), Value(9.0)}; invoke(t106267, NM(86), SITE(71526), t106268, uint32_t(2)); }); }), made(SHAPE(95), {h4_48273, (equal(h4_48273, TX(657)) ? TX(1150) : ({ 0.0; undefined; }))})}; invoke(t106265, NM(890), SITE(71527), t106266, uint32_t(3)); }); });
}
// function 31897
static Sleeper g7479(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_48352 = c[0]; 
Value a2_48353 = ({ const Value t106507 = S37_48352; ({ const Value t106508[] = {TX(665), ({ const Value t106509 = S37_48352; ({ const Value t106510[] = {TX(35), TX(32)}; invoke(t106509, NM(887), SITE(71708), t106510, uint32_t(2)); }); })}; invoke(t106507, NM(888), SITE(71709), t106508, uint32_t(2)); }); });
if (truthy(({ const Value t106511 = S37_48352; ({ const Value t106512[] = {Value(0.5)}; invoke(t106511, NM(571), SITE(71710), t106512, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t106513 = a2_48353; ({ const Value t106514[] = {get(S37_48352, NM(0), SITE(71711))}; invoke(t106513, NM(886), SITE(71712), t106514, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t106515[] = {S37_48352, a2_48353, ({ const Value t106516 = S37_48352; ({ const Value t106517[] = {Value(3.0), Value(9.0)}; invoke(t106516, NM(86), SITE(71713), t106517, uint32_t(2)); }); })}; call(G.idle_5347, undefined, t106515, uint32_t(3)); })});
}
(void)(co_await Each{({ const Value t106518 = a2_48353; ({ const Value t106519[] = {Value((equal(get(a2_48353, NM(127), SITE(71714)), TX(35)) ? 1.0 : (-1.0)))}; invoke(t106518, NM(892), SITE(71715), t106519, uint32_t(1)); }); })});
co_return undefined;
}
Value w7479(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7479(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32271
static Sleeper g7507(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48444 = c[0]; 
Value a2_48445 = ({ const Value t107192 = S37_48444; ({ const Value t107193[] = {TX(665)}; invoke(t107192, NM(888), SITE(72216), t107193, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t107194 = a2_48445; ({ const Value t107195[] = {get(S37_48444, NM(0), SITE(72217)), get(S37_48444, NM(74), SITE(72218))}; invoke(t107194, NM(886), SITE(72219), t107195, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107196 = a2_48445; ({ const Value t107197[] = {TX(906), ({ const Value t107198 = S37_48444; ({ const Value t107199[] = {Value(5.0), Value(9.0)}; invoke(t107198, NM(86), SITE(72220), t107199, uint32_t(2)); }); }), made(SHAPE(92), {TX(1194)})}; invoke(t107196, NM(890), SITE(72221), t107197, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t107200 = a2_48445; ({ const Value t107201[] = {TX(452), Value(1.6)}; invoke(t107200, NM(890), SITE(72222), t107201, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107202 = a2_48445; ({ const Value t107203[] = {TX(452), Value(1.6), made(SHAPE(171), {Value((-num(get(a2_48445, NM(85), SITE(72223)))))})}; invoke(t107202, NM(890), SITE(72224), t107203, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t107204 = a2_48445; ({ const Value t107205[] = {TX(969), Value(2.5), made(SHAPE(92), {TX(1194)})}; invoke(t107204, NM(890), SITE(72225), t107205, uint32_t(3)); }); })});
if (truthy(({ const Value t107206 = S37_48444; ({ const Value t107207[] = {Value(0.6)}; invoke(t107206, NM(571), SITE(72226), t107207, uint32_t(1)); }); }))) {
{
Value b_48446 = ({ const Value t107208 = S37_48444; ({ const Value t107209[] = {({ const Value t107210 = S37_48444; ({ const Value t107211[] = {TX(16), TX(653), TX(652), TX(888)}; invoke(t107210, NM(887), SITE(72227), t107211, uint32_t(4)); }); })}; invoke(t107208, NM(888), SITE(72228), t107209, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t107212 = b_48446; ({ const Value t107213[] = {add(get(S37_48444, NM(0), SITE(72229)), Value(1.0)), get(S37_48444, NM(74), SITE(72230))}; invoke(t107212, NM(886), SITE(72231), t107213, uint32_t(2)); }); })});
(void)({ const double t107214 = 1.0; set(a2_48445, NM(85), Value(t107214), SITE(72232)); t107214; });
(void)(co_await Each{({ const Value t107215 = b_48446; ({ const Value t107216[] = {TX(45), Value(3.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t107215, NM(890), SITE(72233), t107216, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t107217 = S37_48444; ({ const Value t107218[] = {({ const Value t107219 = b_48446; ({ const Value t107220[] = {TX(452), Value(3.0), made(SHAPE(171), {({ const Value t107221 = S37_48444; ({ const Value t107222[] = {Value((-1.0)), Value(1.0)}; invoke(t107221, NM(887), SITE(72234), t107222, uint32_t(2)); }); })})}; invoke(t107219, NM(890), SITE(72235), t107220, uint32_t(3)); }); }), ({ const Value t107223 = a2_48445; ({ const Value t107224[] = {TX(743), Value(3.0)}; invoke(t107223, NM(890), SITE(72236), t107224, uint32_t(2)); }); })}; invoke(t107217, NM(232), SITE(72237), t107218, uint32_t(2)); }); })});
if (truthy(({ const Value t107225 = S37_48444; ({ const Value t107226[] = {Value(0.35)}; invoke(t107225, NM(571), SITE(72238), t107226, uint32_t(1)); }); }))) {
{
Value c2_48447 = ({ const Value t107227 = S37_48444; ({ const Value t107228[] = {TX(665)}; invoke(t107227, NM(888), SITE(72239), t107228, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t107229 = c2_48447; ({ const Value t107230[] = {add(get(S37_48444, NM(0), SITE(72240)), Value(2.0)), get(S37_48444, NM(74), SITE(72241))}; invoke(t107229, NM(886), SITE(72242), t107230, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107231 = S37_48444; ({ const Value t107232[] = {({ const Value t107233 = c2_48447; ({ const Value t107234[] = {TX(452), Value(3.0), made(SHAPE(171), {Value((-num(get(b_48446, NM(85), SITE(72243)))))})}; invoke(t107233, NM(890), SITE(72244), t107234, uint32_t(3)); }); }), ({ const Value t107235 = b_48446; ({ const Value t107236[] = {TX(904), Value(3.0)}; invoke(t107235, NM(890), SITE(72245), t107236, uint32_t(2)); }); })}; invoke(t107231, NM(232), SITE(72246), t107232, uint32_t(2)); }); })});
(void)({ const Value t107237 = S37_48444; ({ const Value t107238[] = {({ const Value t107239 = c2_48447; invoke(t107239, NM(892), SITE(72247), nullptr, uint32_t(0)); })}; invoke(t107237, NM(283), SITE(72248), t107238, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t107240 = S37_48444; ({ const Value t107241[] = {({ const Value t107242 = a2_48445; ({ const Value t107243[] = {TX(1092), Value(1.6)}; invoke(t107242, NM(890), SITE(72249), t107243, uint32_t(2)); }); }), ({ const Value t107244 = b_48446; ({ const Value t107245[] = {TX(1092), Value(1.6)}; invoke(t107244, NM(890), SITE(72250), t107245, uint32_t(2)); }); })}; invoke(t107240, NM(232), SITE(72251), t107241, uint32_t(2)); }); })});
(void)({ const Value t107246 = S37_48444; ({ const Value t107247[] = {({ const Value t107248 = b_48446; invoke(t107248, NM(892), SITE(72252), nullptr, uint32_t(0)); })}; invoke(t107246, NM(283), SITE(72253), t107247, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t107249 = a2_48445; invoke(t107249, NM(892), SITE(72254), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7507(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7507(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// when 32475
Value w7523(const Call& c) { (void)c;     Value N8_48487 = c[0]; Value P14_48488 = c[1]; 
return Value(true);
}
// go 33593
static Sleeper g7585(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value x_48665 = c[0]; Value z_48666 = c[1]; Value t108588 = c[2]; if (t108588.undef()) t108588 = Value(object()); Value o_48667 = t108588; 
if (({ Value t108589 = z_48666; equal(t108589, ({ 0.0; undefined; })); })) {
{
(void)(z_48666 = get(self, NM(74), SITE(73189)));
if (truthy(({ const Value t108591 = get(self, NM(404), SITE(73190)); !truthy(t108591) ? t108591 : Value(({ Value t108590 = get(o_48667, NM(404), SITE(73191)); equal(t108590, ({ 0.0; undefined; })); })); }))) {
(void)(o_48667 = ({ Obj* t108592 = object(2); copyInto(t108592, o_48667); t108592->put(NM(404), Value(true)); Value{t108592}; }));
}
}
}
double v_48668 = ({ Value t108596 = ({ const Value t108594 = get(o_48667, NM(867), SITE(73192)); truthy(t108594) ? t108594 : (truthy(get(o_48667, NM(304), SITE(73194))) ? Value(3.6) : ({ const Value t108593 = get(self, NM(498), SITE(73193)); truthy(t108593) ? t108593 : Value(1.25); })); }); (num(t108596) * (truthy(({ const Value t108595 = get(self, NM(107), SITE(73195)); !truthy(t108595) ? t108595 : Value(less(get(self, NM(107), SITE(73196)), Value(0.8), 0)); })) ? 0.85 : 1.0)); });
if (truthy(get(o_48667, NM(606), SITE(73197)))) {
(void)({ const bool t108597 = true; set(self, NM(606), Value(t108597), SITE(73198)); t108597; });
}
Value mine4_48669 = ({ const Value t108598 = Value(object()); set(self, NM(2552), t108598, SITE(73199)); t108598; });
(void)({ const Value t108599 = listed({x_48665, z_48666}); set(self, NM(1432), t108599, SITE(73200)); t108599; });
Value L2_48670 = get(get(self, NM(616), SITE(73201)), NM(839), SITE(73202));
if (((({ Value t108600 = get(self, NM(1204), SITE(73203)); equal(t108600, ({ 0.0; undefined; })); }) && !truthy(get(self, NM(404), SITE(73204)))) && !truthy(get(self, NM(904), SITE(73205))))) {
{
if ((({ Value t108601 = get(self, NM(0), SITE(73206)); less(t108601, Value((num(element(get(L2_48670, NM(288), SITE(73207)), 0.0)) - 0.5)), 0); }) || ({ Value t108602 = get(self, NM(0), SITE(73208)); less(t108602, add(element(get(L2_48670, NM(288), SITE(73209)), 1.0), Value(0.5)), 1); }))) {
{ double n3_48673 = 0.0;
for (; truthy(({ const bool t108608 = (n3_48673 < 12.0); !t108608 ? Value(t108608) : ({ const Value t108607 = ({ const Value t108604 = get(get(self, NM(616), SITE(73210)), NM(156), SITE(73211)); ({ const Value t108605[] = {Value(function(w7586, "", 1, {self}, 2))}; invoke(t108604, NM(8), SITE(73212), t108605, uint32_t(1)); }); }); truthy(t108607) ? t108607 : ({ const Value t108606[] = {L2_48670, self, get(self, NM(0), SITE(73213)), get(self, NM(74), SITE(73214)), made(SHAPE(1305), {Value(false)})}; call(G.touch_5361, undefined, t108606, uint32_t(5)); }); }); })); (n3_48673 = (n3_48673 + 1.0))) {
(void)({ const Value t108609 = self; const Value t108611 = get(t108609, NM(0), SITE(73215)); const Value t108612 = add(t108611, Value(((({ Value t108613 = get(self, NM(0), SITE(73216)); less(t108613, element(get(L2_48670, NM(288), SITE(73217)), 0.0), 0); }) ? (-1.0) : 1.0) * 0.7))); set(t108609, NM(0), t108612, SITE(73218)); t108612; });
} }
}
}
}
Value W6_48671 = ({ const Value t108614 = L2_48670; ({ const Value t108615[] = {get(self, NM(0), SITE(73219)), get(self, NM(74), SITE(73220)), x_48665, z_48666, self, get(o_48667, NM(404), SITE(73221))}; invoke(t108614, NM(1204), SITE(73222), t108615, uint32_t(6)); }); }); double last3_48672 = (num(lengthOf(W6_48671, SITE(73223))) - 1.0);
{ double n3_48675 = 0.0;
for (; (n3_48675 <= last3_48672); (n3_48675 = (n3_48675 + 1.0))) {
{
const Value t108617 = listOf(element(W6_48671, n3_48675)); Value X_48676 = element(t108617, 0.0); Value Y_48677 = element(t108617, 1.0); Value into2_48678 = element(t108617, 2.0); bool seen2_48679 = false; Value best2_48680 = Value(1000000000.0); Value slow4_48681 = Value(0.0); double free4_48682 = 0.0; double tries_48683 = 0.0;
if (truthy(({ const bool t108619 = ({ bool t108618 = !!truthy(into2_48678); !(t108618 == !!truthy(get(self, NM(404), SITE(73224)))); }); !t108619 ? Value(t108619) : get(get(self, NM(839), SITE(73225)), NM(885), SITE(73226)); }))) {
{
(void)(co_await Each{({ const Value t108620 = self; ({ const Value t108621[] = {Value(!!truthy(into2_48678))}; invoke(t108620, NM(2631), SITE(73227), t108621, uint32_t(1)); }); })});
if (!equal(get(self, NM(2552), SITE(73228)), mine4_48669)) {
co_return undefined;
}
}
}
{ for (; ; ) {
{
if (!equal(get(self, NM(2552), SITE(73229)), mine4_48669)) {
co_return undefined;
}
double dx_48684 = ({ Value t108623 = X_48676; (num(t108623) - num(get(self, NM(0), SITE(73230)))); }); double dz_48685 = ({ Value t108624 = Y_48677; (num(t108624) - num(get(self, NM(74), SITE(73231)))); }); Value d_48686 = ({ const Value t108625[] = {Value(dx_48684), Value(dz_48685)}; call(G.hypot5_976, undefined, t108625, uint32_t(2)); });
if ((((((((n3_48675 == last3_48672) && !truthy(into2_48678)) && !truthy(get(self, NM(404), SITE(73232)))) && !seen2_48679) && less(d_48686, Value(1.6), 0)) && !truthy(get(o_48667, NM(2632), SITE(73233)))) && !equal(get(self, NM(9), SITE(73234)), TX(613)))) {
{
(void)(seen2_48679 = true);
(void)({ const Value t108626 = ({ Value t108628 = X_48676; f1401(L2_48670, self, t108628, Y_48677, undefined); }); const Value t108627 = listOf(t108626); X_48676 = element(t108627, 0.0); Y_48677 = element(t108627, 1.0); t108626; });
continue;
}
}
if (less(d_48686, Value((((((n3_48675 < last3_48672) && !truthy(into2_48678)) && !truthy(get(self, NM(404), SITE(73235)))) && !truthy(element(element(W6_48671, (n3_48675 + 1.0)), 2.0))) ? 0.1 : 0.02)), 0)) {
{
(void)({ const bool t108629 = !!truthy(into2_48678); set(self, NM(404), Value(t108629), SITE(73236)); t108629; });
break;
}
}
Value dt_48687 = (co_await Rest{undefined}); Value q2_48688 = ({ const Value t108630[] = {d_48686, Value((v_48668 * num(dt_48687)))}; call(G.min8_973, undefined, t108630, uint32_t(2)); });
if (less(get(self, NM(2513), SITE(73237)), Value(0.0), 1)) {
{
(void)({ const Value t108631 = self; const Value t108633 = get(t108631, NM(2513), SITE(73238)); const double t108634 = (num(t108633) - num(dt_48687)); set(t108631, NM(2513), Value(t108634), SITE(73239)); t108634; });
continue;
}
}
Value ux_48689 = Value((dx_48684 / num(d_48686))); Value uz_48690 = Value((dz_48685 / num(d_48686)));
if ((!truthy(get(self, NM(404), SITE(73240))) && !truthy(into2_48678))) {
{
if (less(d_48686, Value((num(best2_48680) - 0.25)), 0)) {
{
(void)(best2_48680 = d_48686);
(void)(slow4_48681 = Value(0.0));
}
} else {
(void)(slow4_48681 = add(slow4_48681, dt_48687));
}
if (less(slow4_48681, Value(11.0), 1)) {
{
(void)(free4_48682 = 1.6);
(void)(slow4_48681 = Value(0.0));
(tries_48683 = (tries_48683 + 1.0));
}
}
(void)(free4_48682 = ({ double t108635 = free4_48682; (t108635 - (num(dt_48687) * v_48668)); }));
Value to_48691 = (truthy(get(L2_48670, NM(376), SITE(73241))) ? listed({ux_48689, uz_48690}) : ((free4_48682 > 0.0) ? ({ const Value t108638 = ({ const bool t108637 = (tries_48683 < 3.0); !t108637 ? Value(t108637) : ({ const Value t108636[] = {L2_48670, self, X_48676, Y_48677, made(SHAPE(55), {Value(v_48668)}), made(SHAPE(1306), {Value(true)})}; call(G.ahead_5363, undefined, t108636, uint32_t(6)); }); }); truthy(t108638) ? t108638 : listed({ux_48689, uz_48690}); }) : ({ const Value t108639[] = {L2_48670, self, X_48676, Y_48677, made(SHAPE(55), {Value(v_48668)}), made(SHAPE(1307), {Value((less(slow4_48681, Value(9.0), 1) ? 0.3 : (less(slow4_48681, Value(5.0), 1) ? 0.65 : 1.0)))})}; call(G.ahead_5363, undefined, t108639, uint32_t(6)); })));
if (!truthy(to_48691)) {
{
(void)({ const Value t108640 = self; invoke(t108640, NM(497), SITE(73242), nullptr, uint32_t(0)); });
(void)({ const Value t108641 = null; set(self, NM(951), t108641, SITE(73243)); t108641; });
continue;
}
}
(void)({ const Value t108642 = to_48691; const Value t108643 = listOf(t108642); ux_48689 = element(t108643, 0.0); uz_48690 = element(t108643, 1.0); t108642; });
Value nx_48692 = ({ Value t108645 = get(self, NM(0), SITE(73244)); add(t108645, Value(({ Value t108644 = ux_48689; (num(t108644) * num(add(q2_48688, Value(0.15)))); }))); }); Value nz_48693 = ({ Value t108647 = get(self, NM(74), SITE(73245)); add(t108647, Value(({ Value t108646 = uz_48690; (num(t108646) * num(add(q2_48688, Value(0.15)))); }))); }); Value g_48694 = ({ const Value t108657 = ({ const Value t108648 = L2_48670; ({ const Value t108649[] = {nx_48692, nz_48693, get(self, NM(0), SITE(73246)), get(self, NM(74), SITE(73247))}; invoke(t108648, NM(909), SITE(73248), t108649, uint32_t(4)); }); }); truthy(t108657) ? t108657 : ({ const bool t108656 = (!truthy(({ const Value t108650 = L2_48670; ({ const Value t108651[] = {x_48665, z_48666}; invoke(t108650, NM(949), SITE(73249), t108651, uint32_t(2)); }); })) && !truthy(({ const Value t108652 = L2_48670; ({ const Value t108653[] = {get(self, NM(0), SITE(73250)), get(self, NM(74), SITE(73251))}; invoke(t108652, NM(949), SITE(73252), t108653, uint32_t(2)); }); }))); !t108656 ? Value(t108656) : ({ const Value t108654 = L2_48670; ({ const Value t108655[] = {nx_48692, nz_48693}; invoke(t108654, NM(949), SITE(73253), t108655, uint32_t(2)); }); }); }); });
if (truthy(({ const Value t108663 = g_48694; !truthy(t108663) ? t108663 : Value(({ Value t108662 = ({ const Value t108659 = add(({ const Value t108658 = get(self, NM(1416), SITE(73254)); truthy(t108658) ? t108658 : Value(0.0); }), dt_48687); set(self, NM(1416), t108659, SITE(73255)); t108659; }); less(t108662, Value((truthy(({ const Value t108661 = get(g_48694, NM(11), SITE(73256)); !truthy(t108661) ? t108661 : ({ const Value t108660 = get(g_48694, NM(896), SITE(73257)); truthy(t108660) ? t108660 : Value(less(get(g_48694, NM(93), SITE(73258)), Value(0.0), 0)); }); })) ? 90.0 : 25.0)), 0); })); }))) {
{
(void)({ const Value t108664 = self; invoke(t108664, NM(497), SITE(73259), nullptr, uint32_t(0)); });
(void)(slow4_48681 = Value(0.0));
if (truthy(({ const bool t108669 = less(get(g_48694, NM(141), SITE(73260)), Value(0.1), 1); t108669 ? Value(t108669) : ({ const Value t108668 = ({ const Value t108666 = get(g_48694, NM(11), SITE(73261)); !truthy(t108666) ? t108666 : ({ const Value t108665 = get(g_48694, NM(896), SITE(73262)); truthy(t108665) ? t108665 : Value(less(get(g_48694, NM(93), SITE(73263)), Value(0.0), 0)); }); }); !truthy(t108668) ? t108668 : Value(less(({ const Value t108667 = get(self, NM(1599), SITE(73264)); truthy(t108667) ? t108667 : Value(0.0); }), Value(5.0), 1)); }); }))) {
continue;
}
if (less(({ const Value t108671 = add(({ const Value t108670 = get(self, NM(1599), SITE(73265)); truthy(t108670) ? t108670 : Value(0.0); }), Value(1.0)); set(self, NM(1599), t108671, SITE(73266)); t108671; }), Value(12.0), 0)) {
{
(void)(co_await Each{({ const Value t108672 = self; ({ const Value t108673[] = {x_48665, z_48666, o_48667}; invoke(t108672, NM(886), SITE(73267), t108673, uint32_t(3)); }); })});
(void)({ const double t108674 = 0.0; set(self, NM(1599), Value(t108674), SITE(73268)); t108674; });
co_return undefined;
}
}
}
}
}
}
(void)({ const Value t108678 = ({ const Value t108675[] = {Value(0.0), Value(({ Value t108677 = ({ const Value t108676 = get(self, NM(1416), SITE(73269)); truthy(t108676) ? t108676 : Value(0.0); }); (num(t108677) - (num(dt_48687) * 0.5)); }))}; call(G.max8_974, undefined, t108675, uint32_t(2)); }); set(self, NM(1416), t108678, SITE(73270)); t108678; });
(void)({ const Value t108679 = self; const Value t108681 = get(t108679, NM(0), SITE(73271)); const Value t108682 = add(t108681, Value((num(ux_48689) * num(q2_48688)))); set(t108679, NM(0), t108682, SITE(73272)); t108682; });
(void)({ const Value t108683 = self; const Value t108685 = get(t108683, NM(74), SITE(73273)); const Value t108686 = add(t108685, Value((num(uz_48690) * num(q2_48688)))); set(t108683, NM(74), t108686, SITE(73274)); t108686; });
if ((less(({ const Value t108687[] = {ux_48689}; call(G.abs7_975, undefined, t108687, uint32_t(1)); }), Value(0.35), 1) && less(({ const Value t108688[] = {Value(dx_48684)}; call(G.abs7_975, undefined, t108688, uint32_t(1)); }), Value(0.05), 1))) {
(void)({ const double t108689 = (less(ux_48689, Value(0.0), 0) ? (-1.0) : 1.0); set(self, NM(85), Value(t108689), SITE(73275)); t108689; });
}
(void)({ const Value t108690 = listed({Value((num(ux_48689) * v_48668)), Value((num(uz_48690) * v_48668))}); set(self, NM(951), t108690, SITE(73276)); t108690; });
(void)({ const Value t108691 = self; ({ const Value t108692[] = {q2_48688, Value(v_48668)}; invoke(t108691, NM(1647), SITE(73277), t108692, uint32_t(2)); }); });
if (truthy(({ Value t108694; t108694 = ({ const Value t108695 = o_48667; const Value t108696 = get(t108695, NM(912), SITE(73278)); if (t108696.none()) goto L108693; call(t108696, t108695, nullptr, uint32_t(0)); }); L108693: t108694; }))) {
{
(void)({ const Value t108697 = self; invoke(t108697, NM(497), SITE(73279), nullptr, uint32_t(0)); });
co_return undefined;
}
}
}
} }
}
} }
(void)({ const Value t108698 = self; invoke(t108698, NM(497), SITE(73280), nullptr, uint32_t(0)); });
(void)({ const bool t108699 = false; set(self, NM(606), Value(t108699), SITE(73281)); t108699; });
co_return undefined;
}
Value w7585(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7585(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33604
Value w7586(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value b_48674 = c[0]; 
return Value((((((!equal(b_48674, self) && !truthy(get(b_48674, NM(904), SITE(73282)))) && !truthy(get(b_48674, NM(896), SITE(73283)))) && !equal(get(b_48674, NM(924), SITE(73284)), self)) && less(({ const Value t108700[] = {Value(({ Value t108701 = get(b_48674, NM(0), SITE(73285)); (num(t108701) - num(get(self, NM(0), SITE(73286)))); }))}; call(G.abs7_975, undefined, t108700, uint32_t(1)); }), Value(0.55), 0)) && less(({ const Value t108702[] = {Value(({ Value t108703 = get(b_48674, NM(74), SITE(73287)); (num(t108703) - num(get(self, NM(74), SITE(73288)))); }))}; call(G.abs7_975, undefined, t108702, uint32_t(1)); }), Value(0.3), 0)));
}
// table 34280
Value w7662(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_48930 = c[0]; Value t109563 = c[1]; if (t109563.undef()) t109563 = Value(0.0); Value x_48931 = t109563; 
Value F6_48932 = ({ const Value t109565 = ({ const Value t109564 = get(self, NM(1508), SITE(74066)); truthy(t109564) ? t109564 : Value(array()); }); ({ const Value t109566[] = {Value(function(w7663, "", 1, {}, 2))}; invoke(t109565, NM(4), SITE(74067), t109566, uint32_t(1)); }); });
if ((!truthy(lengthOf(F6_48932, SITE(74068))) || ((!truthy(get(get(S37_48930, NM(857), SITE(74069)), NM(1115), SITE(74070))) && less(lengthOf(F6_48932, SITE(74071)), Value(2.0), 0)) && !truthy(get(self, NM(1661), SITE(74072)))))) {
return null;
}
Value t_48933 = element(({ const Value t109567 = F6_48932; ({ const Value t109568[] = {Value(function(w7664, "", 2, {x_48931}, 2))}; invoke(t109567, NM(21), SITE(74073), t109568, uint32_t(1)); }); }), 0.0);
(void)({ const Value t109569 = S37_48930; set(t_48933, NM(1752), t109569, SITE(74074)); t109569; });
return t_48933;
}
// all 34300
Value w7666(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_48942 = Value(array());
for (Walk t109595(get(self, NM(2645), SITE(74102))); t109595.next();) { Value S37_48943 = t109595.now();
(void)({ const Value t109596 = l_48942; ({ Arr* t109597 = array(1); spread(t109597, get(S37_48943, NM(156), SITE(74103))); const Value t109597r = invoke(t109596, NM(5), SITE(74104), t109597->a, uint32_t(t109597->n)); keep(t109597); t109597r; }); });
}
if (truthy(get(self, NM(2648), SITE(74105)))) {
(void)({ const Value t109598 = l_48942; ({ Arr* t109599 = array(1); spread(t109599, get(get(self, NM(2648), SITE(74106)), NM(156), SITE(74107))); const Value t109599r = invoke(t109598, NM(5), SITE(74108), t109599->a, uint32_t(t109599->n)); keep(t109599); t109599r; }); });
}
return l_48942;
}
// function 34407
Value w7688(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value r_48990 = c.fn->held_()[0]; const Value only2_48991 = c.fn->held_()[1];  Value p_49002 = c[0]; 
return ({ const Value t109804 = ({ const Value t109801 = ({ const bool t109798 = equal(get(p_49002, NM(97), SITE(74290)), r_48990); !t109798 ? Value(t109798) : ({ const bool t109797 = !truthy(only2_48991); t109797 ? Value(t109797) : ({ const Value t109795 = only2_48991; ({ const Value t109796[] = {get(p_49002, NM(1), SITE(74291))}; invoke(t109795, NM(10), SITE(74292), t109796, uint32_t(1)); }); }); }); }); !truthy(t109801) ? t109801 : ({ const Value t109799 = self; ({ const Value t109800[] = {p_49002}; invoke(t109799, NM(2567), SITE(74293), t109800, uint32_t(1)); }); }); }); !truthy(t109804) ? t109804 : Value(!truthy(({ const Value t109802 = get(self, NM(2645), SITE(74294)); ({ const Value t109803[] = {Value(function(w7689, "", 1, {p_49002}, 2))}; invoke(t109802, NM(8), SITE(74295), t109803, uint32_t(1)); }); }))); });
}
// tyre 34894
Value w7792(const Call& c) { Globals& G = *now_; (void)c;     Value K_49536 = c[0]; Value a2_49537 = c[1]; Value x_49538 = c[2]; Value y_49539 = c[3]; Value m3_49540 = c[4]; Value t_49541 = c[5]; Value line8_49542 = c[6]; 
Value P14_49543 = ({ const Value t110593[] = {K_49536, a2_49537, x_49538, y_49539, m3_49540, line8_49542}; call(G.pen2_997, undefined, t110593, uint32_t(6)); });
(void)({ const Value t110594 = P14_49543; ({ const Value t110595[] = {Value(0.0), Value(0.31), Value(0.31), ({ const Value t110596[] = {TX(418)}; call(t_49541, undefined, t110596, uint32_t(1)); })}; invoke(t110594, NM(207), SITE(74823), t110595, uint32_t(4)); }); });
(void)({ const Value t110597 = P14_49543; ({ const Value t110598[] = {Value(0.0), Value(0.31), Value(0.16), ({ const Value t110599[] = {TX(69)}; call(t_49541, undefined, t110599, uint32_t(1)); }), Value(false)}; invoke(t110597, NM(207), SITE(74824), t110598, uint32_t(5)); }); });
return undefined;
}
// P8 35540
Value w7836(const Call& c) { Globals& G = *now_; (void)c;     Value t_49842 = c[0]; 
return (truthy(({ const Value t111549 = t_49842; !truthy(t111549) ? t111549 : Value(G.DOM6_1008); })) ? ({ const Value t111548[] = {t_49842}; construct(global(NM(342), SITE(75509)), t111548, uint32_t(1)); }) : t_49842);
}
// clamp6 37427
Value w7888(const Call& c) { (void)c;     Value v_50090 = c[0]; Value t112019 = c[1]; if (t112019.undef()) t112019 = Value(0.0); Value a2_50091 = t112019; Value t112020 = c[2]; if (t112020.undef()) t112020 = Value(1.0); Value b_50092 = t112020; 
return (less(v_50090, a2_50091, 0) ? a2_50091 : (less(v_50090, b_50092, 1) ? b_50092 : v_50090));
}
// function 41038
Value w7942(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_50350 = c.fn->held_()[0];  Value s2_50351 = c[0]; 
Value m3_50352 = ({ const Value t112525 = s2_50351; ({ const Value t112526[] = {regex(TX(6409), "")}; invoke(t112525, NM(1014), SITE(76172), t112526, uint32_t(1)); }); });
if (!truthy(m3_50352)) {
throw Thrown{({ const Value t112527[] = {add(TX(6410), ({ const Value t112528 = s2_50351; ({ const Value t112529[] = {Value(0.0), Value(60.0)}; invoke(t112528, NM(187), SITE(76174), t112529, uint32_t(2)); }); }))}; call(global(NM(1457), SITE(76173)), undefined, t112527, uint32_t(1)); })};
}
Value p_50353 = construct(global(NM(342), SITE(76175)), nullptr, uint32_t(0)); double n3_50354 = ({ const double t112530 = num(element(m3_50352, 6.0)); truthy(t112530) ? t112530 : 1.0; }); Value B8_50355 = listed({Value(1000000000.0), Value(1000000000.0), Value((-1000000000.0)), Value((-1000000000.0))}); Value P14_50356 = Value(array());
Box* ox_50357 = box(Value(0.0)); Box* oy_50358 = box(Value(0.0));
Value q2_50360 = made(SHAPE(289), {Value(function(w7944, "moveTo", 2, {Value(reinterpret_cast<uint64_t>(ox_50357), 0), Value(reinterpret_cast<uint64_t>(oy_50358), 0), p_50353, B8_50355, P14_50356}, 0)), Value(function(w7945, "lineTo", 2, {Value(reinterpret_cast<uint64_t>(ox_50357), 0), Value(reinterpret_cast<uint64_t>(oy_50358), 0), p_50353, B8_50355, P14_50356}, 0)), Value(function(w7946, "bezierCurveTo", 6, {Value(reinterpret_cast<uint64_t>(ox_50357), 0), Value(reinterpret_cast<uint64_t>(oy_50358), 0), p_50353, B8_50355, P14_50356}, 0)), Value(function(w7947, "closePath", 0, {p_50353}, 0)), Value(function(w7948, "arc", 6, {Value(reinterpret_cast<uint64_t>(ox_50357), 0), Value(reinterpret_cast<uint64_t>(oy_50358), 0), p_50353, B8_50355, P14_50356}, 0))});
{ double i_50392 = 0.0;
for (; (i_50392 < n3_50354); (i_50392 = (i_50392 + 1.0))) {
{
(void)(ox_50357->v = Value(({ double t112533 = i_50392; (t112533 * ({ const double t112532 = num(element(m3_50352, 7.0)); truthy(t112532) ? t112532 : 0.0; })); })));
(void)(oy_50358->v = Value(({ double t112535 = i_50392; (t112535 * ({ const double t112534 = num(element(m3_50352, 8.0)); truthy(t112534) ? t112534 : 0.0; })); })));
(void)f1495(q2_50360, element(m3_50352, 9.0), ax2_50350, undefined);
}
} }
double w_50361 = ({ const double t112536 = num(element(m3_50352, 4.0)); truthy(t112536) ? t112536 : 0.0; }); double t_50362 = (({ double t112538 = ({ const double t112537 = num(element(m3_50352, 3.0)); truthy(t112537) ? t112537 : 0.0; }); (t112538 * G.TAU21_1091); }) / 360.0); Value U2_50363 = listed({Value((-std::sin(t_50362))), Value(std::cos(t_50362))}); Value H5_50364 = ({ const Value t112539 = P14_50356; ({ const Value t112540[] = {Value(function(w7949, "", 1, {U2_50363}, 2))}; invoke(t112539, NM(41), SITE(76176), t112540, uint32_t(1)); }); }); double h0_50365 = num(({ const Value t112541 = global(NM(39), SITE(76177)); ({ Arr* t112542 = array(1); spread(t112542, H5_50364); const Value t112542r = invoke(t112541, NM(251), SITE(76178), t112542->a, uint32_t(t112542->n)); keep(t112542); t112542r; }); })); double h1_50366 = num(({ const Value t112543 = global(NM(39), SITE(76179)); ({ Arr* t112544 = array(1); spread(t112544, H5_50364); const Value t112544r = invoke(t112543, NM(252), SITE(76180), t112544->a, uint32_t(t112544->n)); keep(t112544); t112544r; }); })); Value a2_50367 = element(P14_50356, 0.0); Value b_50368 = element(P14_50356, ({ double t112545 = (num(lengthOf(P14_50356, SITE(76181))) - 1.0); Jmin(t112545, Jmax(1.0, (Jround((num(lengthOf(P14_50356, SITE(76182))) / n3_50354)) - 1.0))); })); double l_50369 = ({ const double t112549 = ({ double t112548 = ({ Value t112546 = element(b_50368, 0.0); (num(t112546) - num(element(a2_50367, 0.0))); }); Jhypot(t112548, ({ Value t112547 = element(b_50368, 1.0); (num(t112547) - num(element(a2_50367, 1.0))); })); }); truthy(t112549) ? t112549 : 1.0; });
double nx_50370 = ((-({ Value t112550 = element(b_50368, 1.0); (num(t112550) - num(element(a2_50367, 1.0))); })) / l_50369); double ny_50371 = (({ Value t112551 = element(b_50368, 0.0); (num(t112551) - num(element(a2_50367, 0.0))); }) / l_50369);
if (((ny_50371 < (-0.05)) || ((std::fabs(ny_50371) <= 0.05) && (nx_50370 > 0.0)))) {
{
(void)(nx_50370 = (-nx_50370));
(void)(ny_50371 = (-ny_50371));
}
}
return made(SHAPE(1360), {p_50353, Value(w_50361), Value(equal(element(m3_50352, 5.0), TX(1374))), Value((equal(element(m3_50352, 1.0), TX(26)) ? 1.0 : num(element(m3_50352, 1.0)))), element(m3_50352, 2.0), (truthy(t_50362) ? listed({Value((num(element(U2_50363, 0.0)) * h1_50366)), Value((num(element(U2_50363, 1.0)) * h1_50366))}) : listed({Value(0.0), element(B8_50355, 3.0)})), (truthy(t_50362) ? listed({Value((num(element(U2_50363, 0.0)) * h0_50365)), Value((num(element(U2_50363, 1.0)) * h0_50365))}) : listed({Value(0.0), element(B8_50355, 1.0)})), listed({Value(nx_50370), Value(ny_50371)}), P14_50356, B8_50355});
}
// function 43279
Value w8038(const Call& c) { (void)c;   const Value o_50712 = c.fn->held_()[0]; const Value u_50719 = c.fn->held_()[1];   
return Value((num(add(o_50712, u_50719)) - 0.2));
}
// function 43280
Value w8040(const Call& c) { (void)c;   const Value o_50712 = c.fn->held_()[0];   
return Value((num(o_50712) - 0.3));
}
// gaps 43558
Value w8091(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_51022 = c[0]; Value k_51023 = c[1]; 
return ({ const Value t113843 = self; ({ const Value t113844[] = {get(self, NM(601), SITE(76897)), add(Value((num(j_51022) * 16.0)), k_51023), Value(function(w8092, "", 0, {j_51022, k_51023, self}, 2)), Value(700.0)}; invoke(t113843, NM(606), SITE(76898), t113844, uint32_t(4)); }); });
}
// tileRow 44225
Value w8115(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(G.G4_1189)) {
(void)({ const Value t113989 = ({ Value t113988 = G.going_1193; if (!truthy(t113988)) { t113988 = call(G.tiles_5406, undefined, nullptr, uint32_t(0)); G.going_1193 = t113988; } t113988; }); invoke(t113989, NM(469), SITE(76974), nullptr, uint32_t(0)); });
}
return undefined;
}
// make6 45428
Value w8194(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value kind3_51791 = c.fn->held_()[0]; const Value cw_51792 = c.fn->held_()[1]; const Value ch2_51793 = c.fn->held_()[2]; const Value seed2_51794 = c.fn->held_()[3]; const Value p_51795 = c.fn->held_()[4];  Value key8_51802 = c[0]; Value ph_51803 = c[1]; 
Value q3_51804 = made(SHAPE(1404), {key8_51802, kind3_51791, cw_51792, ch2_51793, seed2_51794, p_51795, null, null, ph_51803, Value(0.0), null, Value((-1.0)), Value(0.0), Value(0.0), Value(0.0), null, null, ({ Value t114936 = G.LOOK5_1247; element(t114936, element(G.KIN2_1248, kind3_51791)); })});
(void)({ const Value t114937 = get(self, NM(413), SITE(77213)); ({ const Value t114938[] = {key8_51802, q3_51804}; invoke(t114937, NM(150), SITE(77214), t114938, uint32_t(2)); }); });
return q3_51804;
}
// kind 46067
Value w8214(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t115315 = ({ Value t115312; t115312 = ({ const Value t115314 = ({ Value t115313 = G.KINDS__1265; element(t115313, get(get(self, NM(1115), SITE(77656)), NM(287), SITE(77657))); }); if (t115314.none()) goto L115311; element(t115314, 0.0); }); L115311: t115312; }); truthy(t115315) ? t115315 : TX(26); });
}
// wiper 47287
Value w8305(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52370 = c[0]; Value g_52371 = c[1]; Value m3_52372 = c[2]; Value u_52373 = c[3]; Value t117142 = c[4]; if (t117142.undef()) t117142 = Value(1.0); Value a2_52374 = t117142; 
if (less(a2_52374, Value(0.02), 0)) {
return undefined;
}
const Value t117143 = K_52370; needObject(t117143); Value c2_52375 = get(t117143, NM(99), SITE(79168)); Value was_52376 = get(c2_52375, NM(151), SITE(79169)); double k_52377 = (0.22 + (0.6 * num(u_52373))); double x02_52378 = (num(add(element(g_52371, 0.0), Value(0.03))) * num(m3_52372)); double y02_52379 = ((-num(add(element(g_52371, 1.0), Value(0.02)))) * num(m3_52372)); double x12_52380 = ({ double t117145 = (num(({ const Value t117144[] = {element(g_52371, 0.0), element(g_52371, 2.0), Value(k_52377)}; call(G.mix_26, undefined, t117144, uint32_t(3)); })) * num(m3_52372)); (t117145 + (0.05 * num(m3_52372))); }); double y12_52381 = ({ double t117147 = ((-num(({ const Value t117146[] = {element(g_52371, 1.0), element(g_52371, 3.0), Value(k_52377)}; call(G.mix_26, undefined, t117146, uint32_t(3)); }))) * num(m3_52372)); (t117147 - (0.05 * num(m3_52372))); });
(void)({ const double t117148 = (num(was_52376) * num(a2_52374)); set(c2_52375, NM(151), Value(t117148), SITE(79170)); t117148; });
(void)({ const Value t117151 = ({ const Value t117149 = K_52370; ({ const Value t117150[] = {listed({Value(14.0), Value(17.0), Value(20.0)}), Value(0.95)}; invoke(t117149, NM(188), SITE(79171), t117150, uint32_t(2)); }); }); set(c2_52375, NM(131), t117151, SITE(79172)); t117151; });
(void)({ const double t117152 = Jmax(1.5, (0.07 * num(m3_52372))); set(c2_52375, NM(135), Value(t117152), SITE(79173)); t117152; });
(void)({ const Value t117153 = TX(70); set(c2_52375, NM(130), t117153, SITE(79174)); t117153; });
(void)({ const Value t117154 = c2_52375; invoke(t117154, NM(132), SITE(79175), nullptr, uint32_t(0)); });
(void)({ const Value t117155 = c2_52375; ({ const Value t117156[] = {Value(x02_52378), Value(y02_52379)}; invoke(t117155, NM(139), SITE(79176), t117156, uint32_t(2)); }); });
(void)({ const Value t117157 = c2_52375; ({ const Value t117158[] = {Value(x12_52380), Value(y12_52381)}; invoke(t117157, NM(138), SITE(79177), t117158, uint32_t(2)); }); });
(void)({ const Value t117159 = c2_52375; invoke(t117159, NM(136), SITE(79178), nullptr, uint32_t(0)); });
(void)({ const Value t117160 = get(K_52370, NM(196), SITE(79179)); set(c2_52375, NM(131), t117160, SITE(79180)); t117160; });
(void)({ const double t117161 = 0.7; set(c2_52375, NM(135), Value(t117161), SITE(79181)); t117161; });
(void)({ const Value t117162 = c2_52375; invoke(t117162, NM(136), SITE(79182), nullptr, uint32_t(0)); });
(void)({ const Value t117163 = was_52376; set(c2_52375, NM(151), t117163, SITE(79183)); t117163; });
return undefined;
}
// function 49094
Value w8441(const Call& c) { (void)c;   const Value turn4_53578 = c.fn->held_()[0]; const Value X_53580 = c.fn->held_()[1]; const Value paint4_53579 = c.fn->held_()[2];   
return ({ const Value t119391[] = {X_53580, paint4_53579}; call(turn4_53578, undefined, t119391, uint32_t(2)); });
}
// oldfort 54236
Value w8541(const Call& c) { Globals& G = *now_; (void)c;     Value K_54246 = c[0]; Value i_54247 = c[1]; Value T4_54248 = c[2]; 
Value P14_54249 = f89(K_54246, T4_54248, made(SHAPE(1148), {({ const Value t120898 = K_54246; ({ const Value t120899[] = {Value(0.7), get(T4_54248, NM(191), SITE(81854))}; invoke(t120898, NM(349), SITE(81855), t120899, uint32_t(2)); }); }), Value((less(({ const Value t120900 = T4_54248; ({ const Value t120901[] = {Value(1.0)}; invoke(t120900, NM(97), SITE(81856), t120901, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_54250 = listed({Value(150.0), Value(146.0), Value(136.0)});
(void)({ const Value t120902 = P14_54249; ({ const Value t120903[] = {listed({listed({Value((-46.0)), Value((-6.0))}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-30.0)), Value(12.0)}), listed({Value((-22.0)), Value(9.0)}), listed({Value((-14.0)), Value(13.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(8.0), Value(8.0)}), listed({Value(20.0), Value(11.0)}), listed({Value(38.0), Value(9.0)}), listed({Value(44.0), Value(3.0)}), listed({Value(50.0), Value((-6.0))})}), s2_54250}; invoke(t120902, NM(203), SITE(81857), t120903, uint32_t(2)); }); });
if (less(get(K_54246, NM(300), SITE(81858)), Value(0.3), 1)) {
(void)({ const Value t120904[] = {K_54246, P14_54249, listed({listed({Value((-46.0)), Value(4.0)}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-30.0)), Value(12.0)}), listed({Value((-22.0)), Value(9.0)}), listed({Value((-14.0)), Value(13.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(8.0), Value(8.0)}), listed({Value(20.0), Value(11.0)}), listed({Value(38.0), Value(9.0)}), listed({Value(44.0), Value(3.0)})}), Value(function(w8542, "", 1, {T4_54248}, 2))}; call(G.cap_422, undefined, t120904, uint32_t(4)); });
}
(void)({ const Value t120905 = P14_54249; ({ const Value t120906[] = {Value((-38.0)), Value(3.0), Value(9.0), Value(1.0), Value(8.0), Value(0.0), Value(3.0), Value(2.0), get(i_54247, NM(72), SITE(81859)), made(SHAPE(1153), {Value(1.0), Value(0.0), listed({Value(46.0), Value(44.0), Value(42.0)})})}; invoke(t120905, NM(214), SITE(81860), t120906, uint32_t(10)); }); });
for (Walk t120907(listed({Value((-34.0)), Value((-8.0)), Value(26.0)})); t120907.next();) { Value a2_54252 = t120907.now();
(void)({ const Value t120908 = P14_54249; ({ const Value t120909[] = {listed({listed({Value((num(a2_54252) - 4.0)), Value(11.0)}), listed({Value((num(a2_54252) - 3.0)), Value(14.0)}), listed({a2_54252, Value(15.0)}), listed({add(a2_54252, Value(3.0)), Value(14.0)}), listed({add(a2_54252, Value(4.0)), Value(11.0)})}), listed({Value(120.0), Value(88.0), Value(72.0)})}; invoke(t120908, NM(203), SITE(81861), t120909, uint32_t(2)); }); });
}
(void)({ const Value t120910 = P14_54249; ({ const Value t120911[] = {listed({listed({listed({Value((-44.0)), Value(5.0)}), listed({Value((-20.0)), Value(6.0)})}), listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(30.0), Value(6.0)})}), listed({listed({Value(6.0), Value(8.0)}), listed({Value(10.0), Value((-2.0))})})}), get(P14_54249, NM(196), SITE(81862)), Value(0.8)}; invoke(t120910, NM(205), SITE(81863), t120911, uint32_t(3)); }); });
(void)({ const Value t120912 = P14_54249; ({ const Value t120913[] = {listed({listed({listed({Value(12.0), Value(9.0)}), listed({Value(12.0), Value(17.0)})}), listed({listed({Value(10.2), Value(14.8)}), listed({Value(13.8), Value(14.8)})})}), listed({Value(110.0), Value(90.0), Value(72.0)}), Value(1.4)}; invoke(t120912, NM(205), SITE(81864), t120913, uint32_t(3)); }); });
return undefined;
}
// function 54865
Value w8605(const Call& c) { (void)c;     Value e_54643 = c[0]; 
return listed({listed({Value(((-20.0) + (num(e_54643) * 5.2))), Value((0.4 + (num(e_54643) * 0.42)))}), listed({Value(((-20.0) + (num(e_54643) * 5.2))), Value((1.4 + (num(e_54643) * 0.42)))})});
}
// single 55086
Value w8640(const Call& c) { (void)c;     Value f3_54810 = c[0]; 
return Value(function(w8641, "", 3, {f3_54810}, 2));
}
// warm4 55384
Value w8671(const Call& c) { (void)c;     Value e_54959 = c[0]; 
return Value(less(get(e_54959, NM(300), SITE(82985)), Value(0.25), 0));
}
// set3 56657
Value w8802(const Call& c) { (void)c;     Value n3_55470 = c[0]; Value f3_55471 = c[1]; 
return ({ const Value t123755 = global(NM(126), SITE(83656)); ({ const Value t123756[] = {made(SHAPE(9), {n3_55470}), Value(function(w8803, "", 2, {f3_55471}, 2))}; invoke(t123755, NM(127), SITE(83657), t123756, uint32_t(2)); }); });
}
// oldstation 57257
Value w8844(const Call& c) { Globals& G = *now_; (void)c;     Value K_55651 = c[0]; Value i_55652 = c[1]; Value T4_55653 = c[2]; 
const Value t124089 = T4_55653; needObject(t124089); Value r_55654 = get(t124089, NM(97), SITE(83815)); double dir_55655 = (less(({ const Value t124090[] = {Value(1.0)}; call(r_55654, undefined, t124090, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_55656 = ({ const Value t124091[] = {K_55651, get(T4_55653, NM(76), SITE(83816)), add(get(T4_55653, NM(33), SITE(83817)), Value(1.0)), get(T4_55653, NM(191), SITE(83818)), get(T4_55653, NM(195), SITE(83819)), Value(dir_55655)}; call(G.pen3_1569, undefined, t124091, uint32_t(6)); }); Value mat5_55657 = ({ const Value t124092[] = {K_55651}; call(G.near5_1567, undefined, t124092, uint32_t(1)); }); Value wall4_55658 = ({ const Value t124093[] = {listed({Value(198.0), Value(176.0), Value(146.0)})}; call(mat5_55657, undefined, t124093, uint32_t(1)); }); Value rust2_55659 = ({ const Value t124094[] = {listed({Value(138.0), Value(78.0), Value(54.0)})}; call(mat5_55657, undefined, t124094, uint32_t(1)); }); Value dark4_55660 = ({ const Value t124095[] = {listed({Value(48.0), Value(42.0), Value(40.0)})}; call(mat5_55657, undefined, t124095, uint32_t(1)); }); const Value t124096 = K_55651; needObject(t124096); Value c2_55661 = get(t124096, NM(99), SITE(83820));
(void)({ const double t124097 = 1.0; set(c2_55661, NM(135), Value(t124097), SITE(83821)); t124097; });
(void)({ const Value t124098 = P14_55656; ({ const Value t124099[] = {Value(2.0), Value(0.0), Value(8.6), Value(3.2), wall4_55658}; invoke(t124098, NM(204), SITE(83822), t124099, uint32_t(5)); }); });
(void)({ const Value t124100 = P14_55656; ({ const Value t124101[] = {listed({listed({Value(1.6), Value(3.1)}), listed({Value(1.9), Value(4.3)}), listed({Value(10.8), Value(4.1)}), listed({Value(11.0), Value(3.0)})}), ({ const Value t124102[] = {listed({Value(152.0), Value(82.0), Value(62.0)})}; call(mat5_55657, undefined, t124102, uint32_t(1)); })}; invoke(t124100, NM(203), SITE(83823), t124101, uint32_t(2)); }); });
(void)({ const Value t124103 = P14_55656; ({ const Value t124104[] = {Value(3.0), Value(0.0), Value(1.1), Value(2.1), dark4_55660}; invoke(t124103, NM(204), SITE(83824), t124104, uint32_t(5)); }); });
(void)({ const Value t124105 = P14_55656; ({ const Value t124106[] = {Value(5.2), Value(0.8), Value(1.9), Value(1.3), dark4_55660}; invoke(t124105, NM(204), SITE(83825), t124106, uint32_t(5)); }); });
(void)({ const Value t124107 = P14_55656; ({ const Value t124108[] = {listed({listed({listed({Value(5.2), Value(0.8)}), listed({Value(7.1), Value(2.1)})}), listed({listed({Value(5.2), Value(1.9)}), listed({Value(6.8), Value(0.9)})})}), ({ const Value t124109[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(mat5_55657, undefined, t124109, uint32_t(1)); }), Value(1.6)}; invoke(t124107, NM(205), SITE(83826), t124108, uint32_t(3)); }); });
(void)({ const Value t124110 = P14_55656; ({ const Value t124111[] = {Value(8.2), Value(0.8), Value(1.5), Value(1.2), dark4_55660}; invoke(t124110, NM(204), SITE(83827), t124111, uint32_t(5)); }); });
if (less(get(T4_55653, NM(191), SITE(83828)), Value(3.4), 1)) {
{
(void)({ const Value t124112 = P14_55656; ({ const Value t124113[] = {TX(3825), Value(6.2), Value(3.35), Value(0.72), ({ const Value t124114 = K_55651; ({ const Value t124115[] = {G.WHITE9_1562, Value(0.42)}; invoke(t124114, NM(188), SITE(83829), t124115, uint32_t(2)); }); })}; invoke(t124112, NM(60), SITE(83830), t124113, uint32_t(5)); }); });
(void)({ const Value t124116 = P14_55656; ({ const Value t124117[] = {listed({listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.7), Value(0.9)}), listed({Value(2.5), Value(1.6)})}), listed({listed({Value(9.9), Value(3.1)}), listed({Value(9.6), Value(2.2)}), listed({Value(10.0), Value(1.4)})})}), ({ const Value t124118 = K_55651; ({ const Value t124119[] = {G.BLACK7_1564, Value(0.35)}; invoke(t124118, NM(188), SITE(83831), t124119, uint32_t(2)); }); }), Value(0.8)}; invoke(t124116, NM(205), SITE(83832), t124117, uint32_t(3)); }); });
}
}
(void)({ const Value t124120 = P14_55656; ({ const Value t124121[] = {listed({listed({Value((-7.6)), Value(3.5)}), listed({Value((-7.7)), Value(3.85)}), listed({Value(2.2), Value(4.1)}), listed({Value(2.2), Value(3.7)})}), rust2_55659}; invoke(t124120, NM(203), SITE(83833), t124121, uint32_t(2)); }); });
(void)({ const Value t124122 = P14_55656; ({ const Value t124123[] = {listed({listed({listed({Value((-6.9)), Value(0.0)}), listed({Value((-7.1)), Value(3.6)})}), listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(3.7)})})}), ({ const Value t124124[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_55657, undefined, t124124, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(T4_55653, NM(191), SITE(83834))))))}; invoke(t124122, NM(205), SITE(83835), t124123, uint32_t(3)); }); });
for (Walk t124125(listed({listed({Value((-5.6)), listed({Value(176.0), Value(66.0), Value(50.0)})}), listed({Value((-4.0)), listed({Value(196.0), Value(186.0), Value(160.0)})})})); t124125.next();) { const Value t124126 = listOf(t124125.now()); Value a2_55663 = element(t124126, 0.0); Value col_55664 = element(t124126, 1.0);
{
(void)({ const Value t124127 = P14_55656; ({ const Value t124128[] = {Value((num(a2_55663) - 0.3)), Value(0.0), Value(0.62), Value(1.45), ({ const Value t124129[] = {col_55664}; call(mat5_55657, undefined, t124129, uint32_t(1)); })}; invoke(t124127, NM(204), SITE(83836), t124128, uint32_t(5)); }); });
(void)({ const Value t124130 = P14_55656; ({ const Value t124131[] = {Value((num(a2_55663) - 0.22)), Value(1.45), Value(0.46), Value(0.5), ({ const Value t124132[] = {listed({Value(210.0), Value(204.0), Value(188.0)})}; call(mat5_55657, undefined, t124132, uint32_t(1)); })}; invoke(t124130, NM(204), SITE(83837), t124131, uint32_t(5)); }); });
(void)({ const Value t124133 = P14_55656; ({ const Value t124134[] = {a2_55663, Value(2.22), Value(0.28), ({ const Value t124135[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_55657, undefined, t124135, uint32_t(1)); }), Value(true)}; invoke(t124133, NM(207), SITE(83838), t124134, uint32_t(5)); }); });
(void)({ const Value t124136 = P14_55656; ({ const Value t124137[] = {listed({listed({listed({add(a2_55663, Value(0.3)), Value(1.3)}), listed({add(a2_55663, Value(0.62)), Value(0.8)}), listed({add(a2_55663, Value(0.5)), Value(0.25)})})}), dark4_55660, Value(1.0)}; invoke(t124136, NM(205), SITE(83839), t124137, uint32_t(3)); }); });
}
}
Value Q_55662 = ({ const Value t124138[] = {K_55651, ({ const Value t124139 = P14_55656; ({ const Value t124140[] = {Value((-13.5))}; invoke(t124139, NM(76), SITE(83840), t124140, uint32_t(1)); }); }), ({ const Value t124141 = P14_55656; ({ const Value t124142[] = {Value(0.0)}; invoke(t124141, NM(198), SITE(83841), t124142, uint32_t(1)); }); }), get(T4_55653, NM(191), SITE(83842)), get(T4_55653, NM(195), SITE(83843)), Value(dir_55655)}; call(G.pen3_1569, undefined, t124138, uint32_t(6)); });
(void)({ const Value t124143 = Q_55662; ({ const Value t124144[] = {listed({listed({Value((-2.3)), Value(0.25)}), listed({Value((-2.3)), Value(0.85)}), listed({Value((-1.5)), Value(0.95)}), listed({Value((-0.9)), Value(1.5)}), listed({Value(0.4), Value(1.5)}), listed({Value(0.9), Value(0.95)}), listed({Value(2.2), Value(0.8)}), listed({Value(2.2), Value(0.25)})}), rust2_55659}; invoke(t124143, NM(203), SITE(83844), t124144, uint32_t(2)); }); });
(void)({ const Value t124145 = Q_55662; ({ const Value t124146[] = {listed({listed({Value((-1.1)), Value(0.98)}), listed({Value((-0.72)), Value(1.38)}), listed({Value(0.26), Value(1.38)}), listed({Value(0.62), Value(0.98)})}), dark4_55660}; invoke(t124145, NM(203), SITE(83845), t124146, uint32_t(2)); }); });
(void)({ const Value t124147 = Q_55662; ({ const Value t124148[] = {Value((-1.8)), Value(0.0), Value(0.7), Value(0.25), ({ const Value t124149[] = {listed({Value(130.0), Value(122.0), Value(112.0)})}; call(mat5_55657, undefined, t124149, uint32_t(1)); })}; invoke(t124147, NM(204), SITE(83846), t124148, uint32_t(5)); }); });
(void)({ const Value t124150 = Q_55662; ({ const Value t124151[] = {Value(1.1), Value(0.0), Value(0.7), Value(0.25), ({ const Value t124152[] = {listed({Value(130.0), Value(122.0), Value(112.0)})}; call(mat5_55657, undefined, t124152, uint32_t(1)); })}; invoke(t124150, NM(204), SITE(83847), t124151, uint32_t(5)); }); });
(void)({ const Value t124153 = P14_55656; ({ const Value t124154[] = {Value(13.6), Value(0.0), Value(0.24), Value(6.4), ({ const Value t124155[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_55657, undefined, t124155, uint32_t(1)); })}; invoke(t124153, NM(204), SITE(83848), t124154, uint32_t(5)); }); });
(void)({ const Value t124156 = P14_55656; ({ const Value t124157[] = {listed({listed({Value(11.9), Value(5.0)}), listed({Value(11.9), Value(7.4)}), listed({Value(15.4), Value(7.6)}), listed({Value(15.4), Value(6.3)}), listed({Value(14.3), Value(5.9)}), listed({Value(14.6), Value(5.0)})}), ({ const Value t124158[] = {listed({Value(184.0), Value(150.0), Value(104.0)})}; call(mat5_55657, undefined, t124158, uint32_t(1)); })}; invoke(t124156, NM(203), SITE(83849), t124157, uint32_t(2)); }); });
return undefined;
}
// function 57549
Value w8858(const Call& c) { Globals& G = *now_; (void)c;   const Value K_55791 = c.fn->held_()[0]; const Value i_55792 = c.fn->held_()[1];   
return ({ const Value t124749[] = {K_55791, i_55792, Value((-7.8)), Value((num(get(i_55792, NM(74), SITE(84191))) - 1.0)), Value((31.0 + Jmod(num(get(i_55792, NM(72), SITE(84192))), 60.0))), made(SHAPE(1163), {TX(847), TX(1833)})}; call(G.people2_1602, undefined, t124749, uint32_t(6)); });
}
// cutColor 58274
Value w8934(const Call& c) { (void)c;     Value col_56253 = c[0]; 
Value q2_56254 = ({ const Value t126085 = col_56253; ({ const Value t126086[] = {regex(TX(6731), "g")}; invoke(t126085, NM(1014), SITE(85134), t126086, uint32_t(1)); }); });
return ({ const Value t126089 = q2_56254; !truthy(t126089) ? t126089 : Value((({ double t126088 = ({ double t126087 = num(element(q2_56254, 0.0)); (t126087 + num(element(q2_56254, 1.0))); }); (t126088 + num(element(q2_56254, 2.0))); }) > 330.0)); });
}
// typeOf 58981
Value w9006(const Call& c) { (void)c;     Value K_56545 = c[0]; Value t_56546 = c[1]; 
return get(({ const Value t126553 = get(K_56545, NM(90), SITE(85368)); ({ const Value t126554[] = {Value((num(({ Value t126555 = get(t_56546, NM(81), SITE(85369)); add(t126555, get(t_56546, NM(82), SITE(85370))); })) / 2.0))}; invoke(t126553, NM(64), SITE(85371), t126554, uint32_t(1)); }); }), NM(67), SITE(85372));
}
// rise 60143
double f9070(Value d_56711, double L2_56703, double R3_56704) { 
double a2_56712 = Jmin(1.0, Jmax(0.0, ((std::fabs(num(d_56711)) - 105.0) / ((L2_56703 + R3_56704) - 105.0))));
return (5.0 + (((30.0 * a2_56712) * a2_56712) * (3.0 - (2.0 * a2_56712))));
}
// function 60306
Value w9097(const Call& c) { (void)c;   const double x_56851 = num(c.fn->held_()[0]); const double d_56850 = num(c.fn->held_()[1]);  const Value t127075 = listOf(c[0]); Value a2_56859 = element(t127075, 0.0); Value b_56860 = element(t127075, 1.0); 
return listed({Value((x_56851 + (num(a2_56859) * d_56850))), Value((num(b_56860) - 0.4))});
}
// volcano 60642
Value w9127(const Call& c) { Globals& G = *now_; (void)c;     Value K_57076 = c[0]; Value i_57077 = c[1]; Value T4_57078 = c[2]; 
Value P14_57079 = ({ const Value t127668[] = {K_57076, T4_57078}; call(G.kit3_1717, undefined, t127668, uint32_t(2)); }); Value d_57080 = get(get(K_57076, NM(190), SITE(86027)), NM(179), SITE(86028)); double u_57081 = Jmod((num(get(K_57076, NM(94), SITE(86029))) / 46.0), 1.0); double fire4_57082 = ({ double t127672 = ({ Value t127671 = ({ const Value t127669[] = {Value(u_57081), Value(0.04), Value(0.12)}; call(G.ease_28, undefined, t127669, uint32_t(3)); }); (num(t127671) * (1.0 - num(({ const Value t127670[] = {Value(u_57081), Value(0.42), Value(0.52)}; call(G.ease_28, undefined, t127670, uint32_t(3)); })))); }); (t127672 * (0.35 + (0.65 * num(d_57080)))); });
(void)({ const Value t127673 = P14_57079; ({ const Value t127674[] = {listed({listed({Value((-24.0)), Value((-1.0))}), listed({Value((-15.0)), Value(4.0)}), listed({Value((-8.0)), Value(10.4)}), listed({Value((-3.6)), Value(13.6)}), listed({Value(3.4), Value(13.8)}), listed({Value(8.0), Value(10.0)}), listed({Value(16.0), Value(3.6)}), listed({Value(25.0), Value((-1.0))})}), listed({Value(122.0), Value(92.0), Value(78.0)})}; invoke(t127673, NM(203), SITE(86030), t127674, uint32_t(2)); }); });
(void)({ const Value t127675 = P14_57079; ({ const Value t127676[] = {listed({listed({Value(1.0), Value(13.7)}), listed({Value(3.4), Value(13.8)}), listed({Value(8.0), Value(10.0)}), listed({Value(16.0), Value(3.6)}), listed({Value(25.0), Value((-1.0))}), listed({Value(8.0), Value((-1.0))})}), Value(0.2)}; invoke(t127675, NM(210), SITE(86031), t127676, uint32_t(2)); }); });
for (Walk t127677(listed({listed({Value((-8.0)), Value(8.0)}), listed({Value(4.0), Value(9.0)}), listed({Value((-1.0)), Value(11.0)})})); t127677.next();) { const Value t127678 = listOf(t127677.now()); Value a2_57083 = element(t127678, 0.0); Value b_57084 = element(t127678, 1.0);
(void)({ const Value t127679 = P14_57079; ({ const Value t127680[] = {listed({listed({listed({a2_57083, b_57084}), listed({Value((num(a2_57083) - 0.6)), Value((num(b_57084) * 0.5))}), listed({Value((num(a2_57083) - 1.6)), Value(0.6)})})}), ({ const Value t127681 = K_57076; ({ const Value t127682[] = {({ const Value t127683 = K_57076; ({ const Value t127684[] = {({ const Value t127685 = K_57076; ({ const Value t127686[] = {get(get(K_57076, NM(190), SITE(86032)), NM(62), SITE(86033)), listed({Value(230.0), Value(240.0), Value(246.0)}), Value((0.4 + (0.5 * num(get(get(K_57076, NM(190), SITE(86034)), NM(223), SITE(86035))))))}; invoke(t127685, NM(189), SITE(86036), t127686, uint32_t(3)); }); }), listed({Value(255.0), Value(120.0), Value(50.0)}), Value(fire4_57082)}; invoke(t127683, NM(189), SITE(86037), t127684, uint32_t(3)); }); }), Value(0.8)}; invoke(t127681, NM(188), SITE(86038), t127682, uint32_t(2)); }); }), Value(Jmax(1.4, (0.5 * num(get(P14_57079, NM(191), SITE(86039))))))}; invoke(t127679, NM(205), SITE(86040), t127680, uint32_t(3)); }); });
}
if ((fire4_57082 > 0.02)) {
{
{ double e_57085 = 0.0;
for (; (e_57085 < 9.0); (e_57085 = (e_57085 + 1.0))) {
{
Value v_57086 = ({ Value t127688 = get(K_57076, NM(94), SITE(86041)); f45(t127688, 0.7, e_57085, Value(9.0), undefined); });
(void)({ Value t127698 = get(K_57076, NM(99), SITE(86042)); Value t127699 = ({ const Value t127689 = P14_57079; ({ const Value t127690[] = {Value(({ double t127692 = ((num(({ const Value t127691[] = {Value(e_57085), Value(3.0)}; call(G.hash_29, undefined, t127691, uint32_t(2)); })) - 0.5) * 5.0); (t127692 * num(add(Value(1.0), v_57086))); }))}; invoke(t127689, NM(76), SITE(86043), t127690, uint32_t(1)); }); }); Value t127700 = ({ const Value t127693 = P14_57079; ({ const Value t127694[] = {Value((13.6 + (num(v_57086) * 11.0)))}; invoke(t127693, NM(198), SITE(86044), t127694, uint32_t(1)); }); }); double t127701 = ({ double t127695 = (1.5 + (2.0 * num(v_57086))); (t127695 * num(get(P14_57079, NM(191), SITE(86045)))); }); Value t127702 = ({ const Value t127696 = K_57076; ({ const Value t127697[] = {listed({Value(255.0), Value(196.0), Value(90.0)}), listed({Value(226.0), Value(80.0), Value(40.0)}), v_57086}; invoke(t127696, NM(189), SITE(86046), t127697, uint32_t(3)); }); }); double t127703 = ((0.5 * fire4_57082) * (1.0 - num(v_57086))); f52(t127698, t127699, t127700, t127701, t127702, Value(t127703), Value(e_57085)); });
}
} }
(void)({ const Value t127704 = P14_57079; ({ const Value t127705[] = {Value(0.0), Value(16.0), Value(26.0), listed({Value(255.0), Value(130.0), Value(60.0)}), Value((0.5 * fire4_57082))}; invoke(t127704, NM(219), SITE(86047), t127705, uint32_t(5)); }); });
}
}
for (Walk t127706(listed({Value((-28.0)), Value((-21.0)), Value(20.0), Value(28.0)})); t127706.next();) { Value a2_57087 = t127706.now();
(void)({ const Value t127707[] = {P14_57079, a2_57087, Value((-0.5)), Value((9.0 + double(i32(num(a2_57087)) & i32(3.0)))), Value(double(i32(num(a2_57087)) & i32(15.0)))}; call(G.palm_1452, undefined, t127707, uint32_t(5)); });
}
(void)({ const Value t127708 = P14_57079; ({ const Value t127709[] = {Value((-34.0)), Value((-1.4)), Value(68.0), Value(1.8), listed({Value(198.0), Value(184.0), Value(160.0)})}; invoke(t127708, NM(204), SITE(86048), t127709, uint32_t(5)); }); });
(void)({ const Value t127710[] = {K_57076, i_57077, Value((num(get(i_57077, NM(74), SITE(86049))) - 1.0)), listed({listed({Value((-14.0)), made(SHAPE(175), {Value(1.0), TX(607)})}), listed({Value((-10.0)), made(SHAPE(1161), {Value(1.0), TX(940)})}), listed({Value(9.0), made(SHAPE(171), {Value((-1.0))})}), listed({Value(10.2), made(SHAPE(1492), {Value((-1.0)), Value(0.7)})})})}; call(G.people3_1723, undefined, t127710, uint32_t(4)); });
return undefined;
}
// stonepier 61116
Value w9166(const Call& c) { Globals& G = *now_; (void)c;     Value K_57327 = c[0]; Value i_57328 = c[1]; Value T4_57329 = c[2]; 
Value o_57330 = ({ const Value t128477[] = {K_57327, i_57328, T4_57329, Value(0.0), Value(1.0)}; call(G.afloat2_1449, undefined, t128477, uint32_t(5)); });
if (!truthy(o_57330)) {
return undefined;
}
Value P14_57331 = ({ const Value t128478[] = {K_57327, get(o_57330, NM(798), SITE(86552))}; call(G.kit3_1717, undefined, t128478, uint32_t(2)); });
(void)({ const Value t128479 = P14_57331; ({ const Value t128480[] = {({ const Value t128481 = global(NM(126), SITE(86553)); ({ const Value t128482[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w9167, "", 2, {}, 2))}; invoke(t128481, NM(127), SITE(86554), t128482, uint32_t(2)); }); }), listed({Value(118.0), Value(96.0), Value(76.0)}), Value(1.8)}; invoke(t128479, NM(205), SITE(86555), t128480, uint32_t(3)); }); });
(void)({ const Value t128483 = P14_57331; ({ const Value t128484[] = {Value((-13.0)), Value(1.1), Value(26.0), Value(0.3), listed({Value(168.0), Value(142.0), Value(112.0)})}; invoke(t128483, NM(204), SITE(86556), t128484, uint32_t(5)); }); });
(void)({ const Value t128485 = P14_57331; ({ const Value t128486[] = {Value(9.0), Value(1.4), Value(3.6), Value(2.4), listed({Value(134.0), Value(92.0), Value(64.0)})}; invoke(t128485, NM(204), SITE(86557), t128486, uint32_t(5)); }); });
(void)({ const Value t128487 = P14_57331; ({ const Value t128488[] = {listed({listed({Value(8.4), Value(3.7)}), listed({Value(10.8), Value(5.2)}), listed({Value(13.2), Value(3.7)})}), ({ const Value t128489 = P14_57331; ({ const Value t128490[] = {listed({Value(88.0), Value(106.0), Value(94.0)})}; invoke(t128489, NM(209), SITE(86558), t128490, uint32_t(1)); }); })}; invoke(t128487, NM(203), SITE(86559), t128488, uint32_t(2)); }); });
for (Walk t128491(listed({listed({Value((-19.0)), listed({Value(236.0), Value(236.0), Value(230.0)})}), listed({Value(18.0), listed({Value(150.0), Value(86.0), Value(52.0)})})})); t128491.next();) { const Value t128492 = listOf(t128491.now()); Value a2_57334 = element(t128492, 0.0); Value q2_57335 = element(t128492, 1.0);
{
double b_57336 = (0.08 * std::sin(num(add(get(K_57327, NM(94), SITE(86560)), a2_57334))));
(void)({ const Value t128493 = P14_57331; ({ const Value t128494[] = {listed({listed({Value((num(a2_57334) - 2.6)), Value(b_57336)}), listed({Value((num(a2_57334) - 2.8)), Value((0.9 + b_57336))}), listed({add(a2_57334, Value(2.0)), Value((0.9 + b_57336))}), listed({add(a2_57334, Value(3.2)), Value((1.0 + b_57336))}), listed({add(a2_57334, Value(2.4)), Value(b_57336)})}), q2_57335}; invoke(t128493, NM(203), SITE(86561), t128494, uint32_t(2)); }); });
(void)({ const Value t128495 = P14_57331; ({ const Value t128496[] = {listed({listed({Value((num(a2_57334) - 0.2)), Value((0.9 + b_57336))}), listed({a2_57334, Value((1.6 + b_57336))}), listed({add(a2_57334, Value(0.8)), Value((0.9 + b_57336))})}), listed({Value(110.0), Value(136.0), Value(148.0)})}; invoke(t128495, NM(203), SITE(86562), t128496, uint32_t(2)); }); });
(void)({ const Value t128497[] = {K_57327, P14_57331, Value((num(a2_57334) - 2.6)), add(a2_57334, Value(2.6)), Value(0.6)}; call(G.mirror_273, undefined, t128497, uint32_t(5)); });
}
}
if (truthy(({ const Value t128498[] = {K_57327}; call(G.day6_1718, undefined, t128498, uint32_t(1)); }))) {
{
(void)({ const Value t128499 = P14_57331; ({ const Value t128500[] = {Value((-7.3)), Value(1.4), Value(0.6), Value(0.36), listed({Value(120.0), Value(98.0), Value(78.0)})}; invoke(t128499, NM(204), SITE(86563), t128500, uint32_t(5)); }); });
(void)({ const Value t128501[] = {K_57327, get(i_57328, NM(74), SITE(86564)), ({ const Value t128502 = P14_57331; ({ const Value t128503[] = {Value((-7.0))}; invoke(t128502, NM(76), SITE(86565), t128503, uint32_t(1)); }); }), ({ const Value t128504 = P14_57331; ({ const Value t128505[] = {Value(1.4)}; invoke(t128504, NM(198), SITE(86566), t128505, uint32_t(1)); }); }), get(i_57328, NM(72), SITE(86567)), made(SHAPE(2), {TX(847), Value((-1.0))})}; call(G.manAt_1744, undefined, t128501, uint32_t(6)); });
}
}
(void)({ const double t128506 = 1.0; set(get(K_57327, NM(99), SITE(86568)), NM(151), Value(t128506), SITE(86569)); t128506; });
return undefined;
}
// umbrella3 61698
Value w9232(const Call& c) { (void)c;     Value P14_57726 = c[0]; Value a2_57727 = c[1]; Value h4_57728 = c[2]; Value w_57729 = c[3]; Value q2_57730 = c[4]; 
(void)({ const Value t129536 = P14_57726; ({ const Value t129537[] = {listed({listed({listed({a2_57727, Value(0.0)}), listed({a2_57727, h4_57728})})}), get(P14_57726, NM(196), SITE(87190)), Value(1.0)}; invoke(t129536, NM(205), SITE(87191), t129537, uint32_t(3)); }); });
(void)({ const Value t129538 = P14_57726; ({ const Value t129539[] = {listed({listed({Value((num(a2_57727) - num(w_57729))), Value((num(h4_57728) - 0.5))}), listed({Value((num(a2_57727) - (num(w_57729) * 0.5))), Value((num(h4_57728) - 0.05))}), listed({a2_57727, add(h4_57728, Value(0.15))}), listed({add(a2_57727, Value((num(w_57729) * 0.5))), Value((num(h4_57728) - 0.05))}), listed({add(a2_57727, w_57729), Value((num(h4_57728) - 0.5))})}), q2_57730}; invoke(t129538, NM(203), SITE(87192), t129539, uint32_t(2)); }); });
return undefined;
}
// kayaks 62389
Value w9311(const Call& c) { Globals& G = *now_; (void)c;     Value K_58159 = c[0]; Value q2_58160 = c[1]; Value T4_58161 = c[2]; 
if (!truthy(({ const Value t130594[] = {K_58159, q2_58160}; call(G.byWater_1738, undefined, t130594, uint32_t(2)); }))) {
return undefined;
}
Value P14_58162 = f89(K_58159, T4_58161, undefined);
{ double e_58163 = 0.0;
for (; (e_58163 < 4.0); (e_58163 = (e_58163 + 1.0))) {
(void)({ const Value t130596 = P14_58162; ({ const Value t130597[] = {listed({listed({Value(((-4.0) + (e_58163 * 0.2))), Value((0.1 + (e_58163 * 0.3)))}), listed({Value(((-3.4) + (e_58163 * 0.2))), Value((0.36 + (e_58163 * 0.3)))}), listed({Value((1.0 + (e_58163 * 0.2))), Value((0.36 + (e_58163 * 0.3)))}), listed({Value((1.8 + (e_58163 * 0.2))), Value((0.12 + (e_58163 * 0.3)))}), listed({Value(((-1.0) + (e_58163 * 0.2))), Value((0.02 + (e_58163 * 0.3)))})}), ({ Value t130598 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(80.0), Value(150.0), Value(180.0)}), listed({Value(220.0), Value(200.0), Value(80.0)}), listed({Value(190.0), Value(70.0), Value(80.0)})}); element(t130598, e_58163); })}; invoke(t130596, NM(203), SITE(87862), t130597, uint32_t(2)); }); });
} }
(void)({ const Value t130599[] = {P14_58162, TX(7065), Value(4.0), Value(1.3), Value(0.45), listed({Value(60.0), Value(100.0), Value(120.0)}), Value(0.0)}; call(G.board4_1749, undefined, t130599, uint32_t(7)); });
if (truthy(({ const Value t130600[] = {K_58159}; call(G.out4_1740, undefined, t130600, uint32_t(1)); }))) {
{
(void)({ const Value t130601[] = {K_58159, q2_58160, Value(2.6), made(SHAPE(1161), {Value(1.0), TX(608)})}; call(G.one4_1743, undefined, t130601, uint32_t(4)); });
(void)({ const Value t130602[] = {K_58159, q2_58160, Value(6.4), made(SHAPE(171), {Value((-1.0))}), Value(1.0)}; call(G.one4_1743, undefined, t130602, uint32_t(5)); });
}
}
return undefined;
}
// neonyard 63292
Value w9405(const Call& c) { Globals& G = *now_; (void)c;     Value K_58742 = c[0]; Value i_58743 = c[1]; Value T4_58744 = c[2]; 
Value P14_58745 = ({ const Value t132129[] = {K_58742, T4_58744}; call(G.kit4_1759, undefined, t132129, uint32_t(2)); }); Value d_58746 = get(get(K_58742, NM(190), SITE(88787)), NM(179), SITE(88788));
(void)({ const Value t132130 = P14_58745; ({ const Value t132131[] = {listed({listed({Value((-32.0)), Value((-0.5))}), listed({Value((-30.0)), Value(0.3)}), listed({Value(30.0), Value(0.3)}), listed({Value(32.0), Value((-0.5))})}), listed({Value(156.0), Value(140.0), Value(116.0)}), Value(false)}; invoke(t132130, NM(203), SITE(88789), t132131, uint32_t(3)); }); });

(void)f9406(TX(7118), (-26.0), 0.2, 6.0, listed({Value(206.0), Value(74.0), Value(58.0)}), 1.0, (-0.08), K_58742, P14_58745, d_58746);
(void)f9406(TX(1748), (-20.6), 0.0, 5.0, listed({Value(222.0), Value(196.0), Value(120.0)}), 0.0, 0.1, K_58742, P14_58745, d_58746);
(void)({ const Value t132132 = P14_58745; ({ const Value t132133[] = {listed({listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(13.0)})})}), listed({Value(130.0), Value(126.0), Value(122.0)}), Value(2.4)}; invoke(t132132, NM(205), SITE(88790), t132133, uint32_t(3)); }); });
(void)({ const Value t132134 = P14_58745; ({ const Value t132135[] = {listed({listed({Value((-18.6)), Value(8.0)}), listed({Value((-18.6)), Value(12.0)}), listed({Value((-14.0)), Value(15.4)}), listed({Value((-8.0)), Value(14.0)}), listed({Value((-6.6)), Value(9.6)}), listed({Value((-11.0)), Value(7.0)})}), listed({Value(70.0), Value(98.0), Value(124.0)})}; invoke(t132134, NM(203), SITE(88791), t132135, uint32_t(2)); }); });
(void)({ const Value t132136[] = {K_58742, P14_58745, TX(7119), Value((-12.6)), Value(10.2), Value(1.9), get(G.NEON2_1566, NM(1498), SITE(88792)), ({ const Value t132137[] = {K_58742, Value(3.0)}; call(G.flick_1573, undefined, t132137, uint32_t(2)); })}; call(G.word_1766, undefined, t132136, uint32_t(8)); });
Value st4_58748 = ({ const Value t132138[] = {Value(16.0), Value(function(w9407, "", 1, {}, 2))}; call(G.ring_1768, undefined, t132138, uint32_t(2)); });
(void)({ const Value t132139 = P14_58745; ({ const Value t132140[] = {st4_58748, listed({Value(230.0), Value(196.0), Value(92.0)})}; invoke(t132139, NM(203), SITE(88793), t132140, uint32_t(2)); }); });
(void)({ const Value t132141[] = {K_58742, P14_58745, listed({st4_58748}), get(G.NEON2_1566, NM(864), SITE(88794)), Value(1.4)}; call(G.tube3_1571, undefined, t132141, uint32_t(5)); });
(void)f9406(TX(7120), 3.0, 0.4, 4.2, listed({Value(236.0), Value(178.0), Value(74.0)}), 1.0, MISSING, K_58742, P14_58745, d_58746);
(void)({ const Value t132142 = P14_58745; ({ const Value t132143[] = {listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.6), Value(7.0)}), listed({Value(15.0), Value(10.0)}), listed({Value(19.0), Value(10.6)}), listed({Value(23.0), Value(9.0)}), listed({Value(24.4), Value(5.0)}), listed({Value(23.0), Value(0.0)})}), listed({Value(176.0), Value(62.0), Value(66.0)})}; invoke(t132142, NM(203), SITE(88795), t132143, uint32_t(2)); }); });
(void)({ const Value t132144 = P14_58745; ({ const Value t132145[] = {listed({listed({Value(14.0), Value(1.0)}), listed({Value(14.4), Value(6.0)}), listed({Value(16.4), Value(8.0)}), listed({Value(20.6), Value(7.6)}), listed({Value(22.0), Value(1.0)})}), listed({Value(232.0), Value(220.0), Value(196.0)})}; invoke(t132144, NM(203), SITE(88796), t132145, uint32_t(2)); }); });
(void)({ const Value t132146[] = {K_58742, P14_58745, TX(1743), Value(18.2), Value(3.6), Value(1.9), get(G.NEON2_1566, NM(1067), SITE(88797)), ({ const Value t132147[] = {K_58742, Value(9.0)}; call(G.flick_1573, undefined, t132147, uint32_t(2)); })}; call(G.word_1766, undefined, t132146, uint32_t(8)); });
(void)({ const Value t132148 = P14_58745; ({ const Value t132149[] = {listed({listed({listed({Value(26.0), Value(0.0)}), listed({Value(26.0), Value(9.0)})})}), listed({Value(140.0), Value(136.0), Value(130.0)}), Value(2.0)}; invoke(t132148, NM(205), SITE(88798), t132149, uint32_t(3)); }); });
(void)({ const Value t132150 = P14_58745; ({ const Value t132151[] = {listed({listed({Value(22.8), Value(9.0)}), listed({Value(26.0), Value(12.4)}), listed({Value(31.0), Value(9.4)}), listed({Value(29.0), Value(9.2)}), listed({Value(29.0), Value(6.8)}), listed({Value(27.6), Value(6.8)}), listed({Value(27.6), Value(9.0)})}), listed({Value(216.0), Value(160.0), Value(66.0)})}; invoke(t132150, NM(203), SITE(88799), t132151, uint32_t(2)); }); });
{ double e_58760 = 0.0;
for (; (e_58760 < 8.0); (e_58760 = (e_58760 + 1.0))) {
(void)({ const Value t132153 = P14_58745; ({ const Value t132154[] = {Value((23.8 + (e_58760 * 0.82))), Value((9.6 + (1.9 * std::sin(((e_58760 / 7.0) * M_PI))))), Value(1.8), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.6 + (0.4 * std::sin(({ double t132155 = (num(get(K_58742, NM(94), SITE(88800))) * 2.6); (t132155 - e_58760); })))))}; invoke(t132153, NM(217), SITE(88801), t132154, uint32_t(5)); }); });
} }
(void)({ const Value t132156 = P14_58745; ({ const Value t132157[] = {({ Arr* t132158 = array(2); t132158->push(listed({listed({Value((-32.0)), Value(1.8)}), listed({Value(32.0), Value(1.8)})})); spread(t132158, ({ const Value t132159 = global(NM(126), SITE(88802)); ({ const Value t132160[] = {made(SHAPE(9), {Value(17.0)}), Value(function(w9408, "", 2, {}, 2))}; invoke(t132159, NM(127), SITE(88803), t132160, uint32_t(2)); }); })); Value{t132158}; }), ({ const Value t132161 = K_58742; ({ const Value t132162[] = {get(get(K_58742, NM(190), SITE(88804)), NM(195), SITE(88805)), Value(0.4)}; invoke(t132161, NM(188), SITE(88806), t132162, uint32_t(2)); }); }), Value(0.8)}; invoke(t132156, NM(205), SITE(88807), t132157, uint32_t(3)); }); });
(void)({ const Value t132163[] = {K_58742, i_58743, Value((num(get(i_58743, NM(74), SITE(88808))) - 1.0)), listed({listed({Value((-6.0)), made(SHAPE(175), {Value(1.0), TX(607)})}), listed({Value((-4.6)), made(SHAPE(1161), {Value((-1.0)), TX(940)})}), listed({Value(9.0), made(SHAPE(171), {Value(1.0)})})})}; call(G.people4_1762, undefined, t132163, uint32_t(4)); });
return undefined;
}
// function 63358
Value w9411(const Call& c) { (void)c;   const Value K_58771 = c.fn->held_()[0]; const Value i_58772 = c.fn->held_()[1];  Value X_58783 = c[0]; 
return Value((num(({ const Value t132246 = get(K_58771, NM(62), SITE(88858)); ({ const Value t132247[] = {X_58783, get(i_58772, NM(74), SITE(88859))}; invoke(t132246, NM(6), SITE(88860), t132247, uint32_t(2)); }); })) - 2.4));
}
// function 64404
Value w9494(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59196 = c[0]; 
return ({ const Value t132910[] = {add(s2_59196, Value(20.0)), made(SHAPE(1560), {Value(0.22), Value(0.5), Value(7.0)})}; call(G.round6_1801, undefined, t132910, uint32_t(2)); });
}
// piles 64737
Value w9539(const Call& c) { Globals& G = *now_; (void)c;     Value T4_59333 = c[0]; Value P14_59334 = c[1]; Value x_59335 = c[2]; Value y_59336 = c[3]; Value w_59337 = c[4]; Value n3_59338 = c[5]; Value t133116 = c[6]; if (t133116.undef()) t133116 = Value(0.075); Value k_59339 = t133116; 
double s2_59340 = (num(w_59337) / num(n3_59338));
{ double e_59341 = 0.0;
for (; less(Value(e_59341), n3_59338, 0); (e_59341 = (e_59341 + 1.0))) {
{
Value col_59342 = ({ const Value t133118 = T4_59333; ({ const Value t133119[] = {({ Value t133122 = G.FRUIT2_1848; element(t133122, double(i32((num(({ const Value t133120 = T4_59333; ({ const Value t133121[] = {Value((70.0 + e_59341))}; invoke(t133120, NM(97), SITE(89269), t133121, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t133118, NM(134), SITE(89270), t133119, uint32_t(1)); }); }); Value a2_59343 = add(x_59335, Value((s2_59340 * (e_59341 + 0.5))));
for (Walk t133123(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value((-0.5)), Value(0.9)}), listed({Value(0.5), Value(0.9)}), listed({Value(0.0), Value(1.8)})})); t133123.next();) { const Value t133124 = listOf(t133123.now()); Value u_59344 = element(t133124, 0.0); Value v_59345 = element(t133124, 1.0);
(void)({ const Value t133125 = P14_59334; ({ const Value t133126[] = {add(a2_59343, Value(((num(u_59344) * num(k_59339)) * 1.7))), ({ Value t133127 = add(y_59336, k_59339); add(t133127, Value(((num(v_59345) * num(k_59339)) * 1.6))); }), k_59339, col_59342, Value(less(get(P14_59334, NM(191), SITE(89271)), Value(9.0), 1))}; invoke(t133125, NM(207), SITE(89272), t133126, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 65991
Value w9709(const Call& c) { (void)c;   const Value K_60226 = c.fn->held_()[0]; const Value i_60227 = c.fn->held_()[1];   
(void)({ const Value t135769 = K_60226; ({ const Value t135770[] = {TX(7181), add(get(i_60227, NM(81), SITE(91033)), Value(4.0)), Value((num(get(i_60227, NM(74), SITE(91034))) - 2.0)), made(SHAPE(1580), {Value((-1.0)), get(K_60226, NM(94), SITE(91035))})}; invoke(t135769, NM(914), SITE(91036), t135770, uint32_t(4)); }); });
return undefined;
}
// function 66719
Value w9762(const Call& c) { (void)c;   const Value S37_60451 = c.fn->held_()[0]; const Value x_60452 = c.fn->held_()[1]; const Value e_60453 = c.fn->held_()[2];   
const Value t136353 = S37_60451; needObject(t136353); Value K_60454 = get(t136353, NM(956), SITE(91409)); Value r_60455 = get(t136353, NM(97), SITE(91410));
if (less(({ const Value t136354[] = {Value(70.0)}; call(r_60455, undefined, t136354, uint32_t(1)); }), Value(0.62), 0)) {
(void)({ Value t136357 = add(get(S37_60451, NM(76), SITE(91411)), x_60452); Value t136358 = add(get(S37_60451, NM(74), SITE(91412)), Value(0.4)); Value t136359 = add(get(S37_60451, NM(78), SITE(91413)), e_60453); f2462(K_60454, t136357, t136358, t136359, made(SHAPE(2), {(less(({ const Value t136355[] = {Value(71.0)}; call(r_60455, undefined, t136355, uint32_t(1)); }), Value(0.3), 0) ? TX(608) : TX(48)), Value((less(({ const Value t136356[] = {Value(72.0)}; call(r_60455, undefined, t136356, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); });
} else {
(void)({ const Value t136360 = S37_60451; ({ const Value t136361[] = {x_60452, made(SHAPE(1611), {Value((-0.4)), Value((less(({ const Value t136362[] = {Value(72.0)}; call(r_60455, undefined, t136362, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t136363[] = {Value(71.0)}; call(r_60455, undefined, t136363, uint32_t(1)); }), Value(0.4), 0) ? TX(608) : TX(48))}), e_60453}; invoke(t136360, NM(96), SITE(91414), t136361, uint32_t(3)); }); });
}
return undefined;
}
// fish 66967
Value w9803(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60580 = c[0]; 
const Value t136770 = S37_60580; needObject(t136770); Value P14_60581 = get(t136770, NM(601), SITE(91654)); Value mat5_60582 = get(t136770, NM(197), SITE(91655)); Value K_60583 = get(t136770, NM(956), SITE(91656));
(void)({ const Value t136771[] = {S37_60580, Value(0.0), Value(3.8), Value(2.1), listed({Value(70.0), Value(122.0), Value(150.0)})}; call(G.tarp_5524, undefined, t136771, uint32_t(5)); });
(void)({ const Value t136772[] = {S37_60580, Value(0.0), Value(3.4), Value(0.7)}; call(G.board5_1884, undefined, t136772, uint32_t(4)); });
(void)({ const Value t136773 = S37_60580; ({ const Value t136774[] = {Value(function(w9804, "", 0, {P14_60581, mat5_60582, S37_60580}, 2))}; invoke(t136773, NM(1003), SITE(91657), t136774, uint32_t(1)); }); });
(void)({ const Value t136775[] = {S37_60580, Value(0.3)}; call(G.seller_1893, undefined, t136775, uint32_t(2)); });
(void)({ const Value t136776[] = {S37_60580, listed({Value((-2.3)), Value(2.1)})}; call(G.buyers_1894, undefined, t136776, uint32_t(2)); });
(void)({ const Value t136777 = S37_60580; ({ const Value t136778[] = {Value(0.0), Value(1.95)}; invoke(t136777, NM(1509), SITE(91658), t136778, uint32_t(2)); }); });
(void)get(K_60583, NM(91), SITE(91659));
return undefined;
}
// areca 67525
Value w9873(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137462[] = {Value(4.0), ({ const Value t137463[] = {G.areca_1933}; call(G.mid3_1941, undefined, t137463, uint32_t(1)); })}; call(G.set6_1924, undefined, t137462, uint32_t(2)); });
}
// waterfall 68262
Value w9898(const Call& c) { Globals& G = *now_; (void)c;     Value K_61005 = c[0]; Value i_61006 = c[1]; Value T4_61007 = c[2]; 
const Value t137688 = T4_61007; needObject(t137688); Value r_61008 = get(t137688, NM(97), SITE(92172)); Value P14_61009 = ({ const Value t137689[] = {K_61005, get(T4_61007, NM(76), SITE(92173)), add(get(T4_61007, NM(33), SITE(92174)), Value(1.0)), get(T4_61007, NM(191), SITE(92175)), get(T4_61007, NM(195), SITE(92176))}; call(G.pen4_1916, undefined, t137689, uint32_t(5)); }); const Value t137690 = K_61005; needObject(t137690); Value c2_61010 = get(t137690, NM(99), SITE(92177)); Value css11_61011 = get(t137690, NM(188), SITE(92178)); Value L2_61012 = get(t137690, NM(190), SITE(92179)); Value time_61013 = get(t137690, NM(94), SITE(92180)); double H5_61014 = (24.0 + (12.0 * num(({ const Value t137691[] = {Value(1.0)}; call(r_61008, undefined, t137691, uint32_t(1)); })))); Value st4_61015 = listed({Value(0.0), Value((0.3 + (0.08 * num(({ const Value t137692[] = {Value(2.0)}; call(r_61008, undefined, t137692, uint32_t(1)); }))))), Value((0.62 + (0.08 * num(({ const Value t137693[] = {Value(3.0)}; call(r_61008, undefined, t137693, uint32_t(1)); }))))), Value(1.0)}); double W6_61016 = (30.0 + (12.0 * num(({ const Value t137694[] = {Value(4.0)}; call(r_61008, undefined, t137694, uint32_t(1)); })))); Value face4_61017 = ({ const Value t137695 = T4_61007; ({ const Value t137696[] = {listed({Value(92.0), Value(88.0), Value(78.0)})}; invoke(t137695, NM(197), SITE(92181), t137696, uint32_t(1)); }); }); Value wood4_61018 = ({ const Value t137697 = T4_61007; ({ const Value t137698[] = {listed({Value(58.0), Value(88.0), Value(48.0)})}; invoke(t137697, NM(197), SITE(92182), t137698, uint32_t(1)); }); }); Value wood22_61019 = ({ const Value t137699 = T4_61007; ({ const Value t137700[] = {listed({Value(74.0), Value(108.0), Value(54.0)})}; invoke(t137699, NM(197), SITE(92183), t137700, uint32_t(1)); }); }); Value out7_61020 = listed({listed({Value(((-W6_61016) * 1.5)), Value((-1.0))})}); double full_61021 = (0.6 + (0.4 * num(get(get(K_61005, NM(91), SITE(92184)), NM(463), SITE(92185)))));
{ double e_61024 = 0.0;
for (; (e_61024 <= 12.0); (e_61024 = (e_61024 + 1.0))) {
{
double u_61025 = (((e_61024 / 12.0) * 2.0) - 1.0);
(void)({ const Value t137702 = out7_61020; ({ const Value t137703[] = {listed({Value(((u_61025 * W6_61016) * (1.25 - (0.3 * (1.0 - std::fabs(u_61025)))))), Value(((H5_61014 * Jpow(Jmax(0.02, (1.0 - Jpow(std::fabs(u_61025), 3.0))), 0.8)) * (1.0 + (0.1 * (num(({ const Value t137704[] = {Value((10.0 + e_61024))}; call(r_61008, undefined, t137704, uint32_t(1)); })) - 0.5)))))})}; invoke(t137702, NM(5), SITE(92186), t137703, uint32_t(1)); }); });
}
} }
(void)({ const Value t137705 = out7_61020; ({ const Value t137706[] = {listed({Value((W6_61016 * 1.5)), Value((-1.0))})}; invoke(t137705, NM(5), SITE(92187), t137706, uint32_t(1)); }); });
(void)({ const double t137707 = 0.8; set(get(K_61005, NM(99), SITE(92188)), NM(135), Value(t137707), SITE(92189)); t137707; });
(void)({ const Value t137708 = P14_61009; ({ const Value t137709[] = {out7_61020, face4_61017}; invoke(t137708, NM(203), SITE(92190), t137709, uint32_t(2)); }); });
{ double e_61026 = 0.0;
for (; (e_61026 < 9.0); (e_61026 = (e_61026 + 1.0))) {
{
double a2_61027 = (((num(({ const Value t137711[] = {Value((30.0 + e_61026))}; call(r_61008, undefined, t137711, uint32_t(1)); })) - 0.5) * W6_61016) * 1.7); double h4_61028 = (H5_61014 * (0.2 + (0.5 * num(({ const Value t137712[] = {Value((40.0 + e_61026))}; call(r_61008, undefined, t137712, uint32_t(1)); })))));
(void)({ const Value t137713 = P14_61009; ({ const Value t137714[] = {listed({listed({listed({Value(a2_61027), Value(h4_61028)}), listed({Value((a2_61027 + (1.5 * (num(({ const Value t137715[] = {Value((50.0 + e_61026))}; call(r_61008, undefined, t137715, uint32_t(1)); })) - 0.5)))), Value((h4_61028 - (H5_61014 * 0.2)))})})}), ({ const Value t137716[] = {G.BLACK10_1908, Value(0.28)}; call(css11_61011, undefined, t137716, uint32_t(2)); }), Value(1.0)}; invoke(t137713, NM(205), SITE(92191), t137714, uint32_t(3)); }); });
}
} }
{ double e_61029 = 0.0;
for (; (e_61029 < 15.0); (e_61029 = (e_61029 + 1.0))) {
{
double u_61030 = (((e_61029 / 14.0) * 2.0) - 1.0); Value b_61031 = element(out7_61020, (1.0 + Jround(((u_61030 + 1.0) * 6.0))));
if ((std::fabs(num(element(b_61031, 0.0))) < 3.4)) {
continue;
}
(void)({ const Value t137718 = P14_61009; ({ const Value t137719[] = {({ const Value t137720[] = {({ Value t137721 = get(i_61006, NM(72), SITE(92192)); add(t137721, Value(e_61029)); }), element(b_61031, 0.0), Value((Jmax(1.5, num(element(b_61031, 1.0))) + 0.6)), Value((3.0 + (2.0 * num(({ const Value t137722[] = {Value((60.0 + e_61029))}; call(r_61008, undefined, t137722, uint32_t(1)); }))))), Value((1.8 + (1.6 * num(({ const Value t137723[] = {Value((80.0 + e_61029))}; call(r_61008, undefined, t137723, uint32_t(1)); }))))), Value(11.0), Value(0.3)}; call(G.blob2_1930, undefined, t137720, uint32_t(7)); }), (truthy(double(i32(e_61029) & i32(1.0))) ? wood4_61018 : wood22_61019), Value(false)}; invoke(t137718, NM(203), SITE(92193), t137719, uint32_t(3)); }); });
}
} }
Value x02_61022 = ({ const Value t137724 = listed({Value(0.0), Value((-1.4)), Value(1.2)}); ({ const Value t137725[] = {Value(function(w9899, "", 2, {r_61008}, 2))}; invoke(t137724, NM(41), SITE(92194), t137725, uint32_t(1)); }); }); Value w_61023 = listed({Value(3.2), Value(4.4), Value(6.0)});
{ double e_61034 = 0.0;
for (; (e_61034 < 3.0); (e_61034 = (e_61034 + 1.0))) {
{
Value a2_61035 = element(x02_61022, e_61034); double top2_61036 = ((H5_61014 * (1.0 - num(element(st4_61015, e_61034)))) - 0.3); double bot_61037 = Jmax(0.0, (H5_61014 * (1.0 - num(element(st4_61015, (e_61034 + 1.0)))))); double q2_61038 = (num(element(w_61023, e_61034)) * full_61021);
(void)({ const Value t137727 = P14_61009; ({ const Value t137728[] = {listed({listed({Value((num(a2_61035) - (q2_61038 * 0.42))), Value(top2_61036)}), listed({add(a2_61035, Value((q2_61038 * 0.42))), Value(top2_61036)}), listed({add(a2_61035, Value((q2_61038 * 0.56))), Value(bot_61037)}), listed({Value((num(a2_61035) - (q2_61038 * 0.56))), Value(bot_61037)})}), ({ const Value t137729[] = {({ const Value t137730 = K_61005; ({ const Value t137731[] = {get(L2_61012, NM(238), SITE(92195)), G.WHITE12_1906, Value((0.3 + (0.5 * num(get(L2_61012, NM(223), SITE(92196))))))}; invoke(t137730, NM(189), SITE(92197), t137731, uint32_t(3)); }); }), Value(0.92)}; call(css11_61011, undefined, t137729, uint32_t(2)); }), Value(false)}; invoke(t137727, NM(203), SITE(92198), t137728, uint32_t(3)); }); });
Value l_61039 = Value(array());
{ double g_61040 = 0.0;
for (; (g_61040 < 7.0); (g_61040 = (g_61040 + 1.0))) {
{
double u_61041 = (((g_61040 + 0.5) / 7.0) - 0.5); double v_61042 = Jmod(num(({ double t137734 = (num(time_61013) * 0.55); add(Value(t137734), ({ const Value t137733[] = {Value(g_61040), Value(e_61034)}; call(G.hash_29, undefined, t137733, uint32_t(2)); })); })), 1.0);
(void)({ const Value t137735 = l_61039; ({ const Value t137736[] = {listed({listed({add(a2_61035, Value(((u_61041 * q2_61038) * 0.9))), ({ const Value t137737[] = {Value(top2_61036), Value(bot_61037), Value(v_61042)}; call(G.mix_26, undefined, t137737, uint32_t(3)); })}), listed({add(a2_61035, Value((u_61041 * q2_61038))), ({ const Value t137738[] = {Value(top2_61036), Value(bot_61037), Value(Jmin(1.0, (v_61042 + 0.22)))}; call(G.mix_26, undefined, t137738, uint32_t(3)); })})})}; invoke(t137735, NM(5), SITE(92199), t137736, uint32_t(1)); }); });
}
} }
(void)({ const Value t137739 = P14_61009; ({ const Value t137740[] = {l_61039, ({ const Value t137741[] = {({ const Value t137742 = K_61005; ({ const Value t137743[] = {get(L2_61012, NM(238), SITE(92200)), ({ const Value t137744 = face4_61017; !truthy(t137744) ? t137744 : get(L2_61012, NM(62), SITE(92201)); }), Value(0.3)}; invoke(t137742, NM(189), SITE(92202), t137743, uint32_t(3)); }); }), Value(0.4)}; call(css11_61011, undefined, t137741, uint32_t(2)); }), Value(0.8)}; invoke(t137739, NM(205), SITE(92203), t137740, uint32_t(3)); }); });
(void)({ const Value t137745 = P14_61009; ({ const Value t137746[] = {({ const Value t137747[] = {({ double t137748 = e_61034; add(Value(t137748), get(i_61006, NM(72), SITE(92204))); }), a2_61035, Value((bot_61037 + 0.1)), Value((q2_61038 * 0.8)), Value(0.55), Value(11.0), Value(0.4)}; call(G.blob2_1930, undefined, t137747, uint32_t(7)); }), ({ const Value t137749[] = {({ const Value t137750 = K_61005; ({ const Value t137751[] = {get(L2_61012, NM(238), SITE(92205)), G.WHITE12_1906, Value((0.4 + (0.4 * num(get(L2_61012, NM(223), SITE(92206))))))}; invoke(t137750, NM(189), SITE(92207), t137751, uint32_t(3)); }); }), Value(0.75)}; call(css11_61011, undefined, t137749, uint32_t(2)); }), Value(false)}; invoke(t137745, NM(203), SITE(92208), t137746, uint32_t(3)); }); });
if ((e_61034 < 2.0)) {
{
(void)({ const Value t137752 = P14_61009; ({ const Value t137753[] = {({ const Value t137754[] = {({ double t137755 = (e_61034 * 7.0); add(Value(t137755), get(i_61006, NM(72), SITE(92209))); }), Value(((num(a2_61035) - q2_61038) - 2.2)), Value((bot_61037 + 0.4)), Value(2.4), Value(1.2), Value(9.0), Value(0.3)}; call(G.blob2_1930, undefined, t137754, uint32_t(7)); }), wood4_61018, Value(false)}; invoke(t137752, NM(203), SITE(92210), t137753, uint32_t(3)); }); });
(void)({ const Value t137756 = P14_61009; ({ const Value t137757[] = {({ const Value t137758[] = {({ double t137759 = (e_61034 * 9.0); add(Value(t137759), get(i_61006, NM(72), SITE(92211))); }), add(add(a2_61035, Value(q2_61038)), Value(2.0)), Value((bot_61037 + 0.3)), Value(2.0), Value(1.0), Value(9.0), Value(0.3)}; call(G.blob2_1930, undefined, t137758, uint32_t(7)); }), wood22_61019, Value(false)}; invoke(t137756, NM(203), SITE(92212), t137757, uint32_t(3)); }); });
}
}
}
} }
{ double e_61043 = 0.0;
for (; (e_61043 < 4.0); (e_61043 = (e_61043 + 1.0))) {
{
Value u_61044 = f45(time_61013, 0.07, e_61043, Value(4.0), undefined);
(void)({ const Value t137764 = ({ const Value t137761[] = {({ const Value t137762 = K_61005; ({ const Value t137763[] = {get(L2_61012, NM(238), SITE(92213)), G.WHITE12_1906, Value((0.5 * num(get(L2_61012, NM(223), SITE(92214)))))}; invoke(t137762, NM(189), SITE(92215), t137763, uint32_t(3)); }); }), Value((0.2 * std::sin((num(u_61044) * M_PI))))}; call(css11_61011, undefined, t137761, uint32_t(2)); }); set(c2_61010, NM(49), t137764, SITE(92216)); t137764; });
(void)({ const Value t137765 = c2_61010; invoke(t137765, NM(132), SITE(92217), nullptr, uint32_t(0)); });
(void)({ const Value t137766 = c2_61010; ({ const Value t137767[] = {({ const Value t137768 = P14_61009; ({ const Value t137769[] = {({ Value t137770 = add(element(x02_61022, 2.0), Value(2.0)); add(t137770, Value((num(u_61044) * 9.0))); })}; invoke(t137768, NM(76), SITE(92218), t137769, uint32_t(1)); }); }), ({ const Value t137771 = P14_61009; ({ const Value t137772[] = {Value((1.5 + (num(u_61044) * 5.0)))}; invoke(t137771, NM(198), SITE(92219), t137772, uint32_t(1)); }); }), Value(({ double t137773 = (3.0 + (num(u_61044) * 6.0)); (t137773 * num(get(T4_61007, NM(191), SITE(92220)))); })), Value(({ double t137774 = (2.0 + (num(u_61044) * 3.0)); (t137774 * num(get(T4_61007, NM(191), SITE(92221)))); })), Value(0.0), Value(0.0), Value(G.TAU36_1905)}; invoke(t137766, NM(133), SITE(92222), t137767, uint32_t(7)); }); });
(void)({ const Value t137775 = c2_61010; invoke(t137775, NM(134), SITE(92223), nullptr, uint32_t(0)); });
}
} }
{ double e_61045 = 0.0;
for (; (e_61045 < 7.0); (e_61045 = (e_61045 + 1.0))) {
(void)({ const Value t137777 = P14_61009; ({ const Value t137778[] = {({ const Value t137779[] = {({ double t137780 = (e_61045 + 40.0); add(Value(t137780), get(i_61006, NM(72), SITE(92224))); }), Value((((((e_61045 / 6.0) * 2.0) - 1.0) * W6_61016) * 1.15)), Value(0.8), Value((4.0 + (2.0 * num(({ const Value t137781[] = {Value((90.0 + e_61045))}; call(r_61008, undefined, t137781, uint32_t(1)); }))))), add(Value(1.8), ({ const Value t137782[] = {Value((100.0 + e_61045))}; call(r_61008, undefined, t137782, uint32_t(1)); })), Value(11.0), Value(0.3)}; call(G.blob2_1930, undefined, t137779, uint32_t(7)); }), (truthy(double(i32(e_61045) & i32(1.0))) ? wood22_61019 : wood4_61018), Value(false)}; invoke(t137777, NM(203), SITE(92225), t137778, uint32_t(3)); }); });
} }
return undefined;
}
// function 68280
Value w9899(const Call& c) { (void)c;   const Value r_61008 = c.fn->held_()[0];  Value q2_61032 = c[0]; Value e_61033 = c[1]; 
return add(q2_61032, Value((2.0 * (num(({ const Value t137783[] = {add(Value(5.0), e_61033)}; call(r_61008, undefined, t137783, uint32_t(1)); })) - 0.5))));
}
// monkeys 69304
Value w9973(const Call& c) { Globals& G = *now_; (void)c;     Value K_61783 = c[0]; Value q2_61784 = c[1]; Value T4_61785 = c[2]; 
double n3_61786 = (3.0 + double(i32((num(({ const Value t140090 = T4_61785; ({ const Value t140091[] = {Value(1.0)}; invoke(t140090, NM(97), SITE(93769), t140091, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_61787 = 0.0;
for (; (j_61787 < n3_61786); (j_61787 = (j_61787 + 1.0))) {
{
bool go4_61788 = less(({ const Value t140093 = T4_61785; ({ const Value t140094[] = {Value((3.0 + j_61787))}; invoke(t140093, NM(97), SITE(93770), t140094, uint32_t(1)); }); }), Value(0.35), 0); double u_61789 = ({ double t140095 = (num(get(K_61783, NM(94), SITE(93771))) * 0.3); (t140095 + (j_61787 * 2.0)); }); Value X_61790 = add(({ Value t140096 = get(q2_61784, NM(81), SITE(93772)); add(t140096, Value(((j_61787 - (n3_61786 / 2.0)) * 1.5))); }), Value((go4_61788 ? (std::sin(u_61789) * 3.0) : 0.0)));
(void)({ const Value t140097 = K_61783; ({ const Value t140098[] = {(go4_61788 ? TX(1018) : TX(564)), X_61790, get(q2_61784, NM(74), SITE(93773)), made(SHAPE(1632), {Value((go4_61788 ? ((std::cos(u_61789) > 0.0) ? 1.0 : (-1.0)) : (truthy(double(i32(j_61787) & i32(1.0))) ? (-1.0) : 1.0))), (go4_61788 ? Value(((((std::sin(u_61789) * 3.0) * ((std::cos(u_61789) > 0.0) ? 1.0 : (-1.0))) / 0.4) * 6.2832)) : ({ 0.0; undefined; })), Value(({ double t140100 = (num(({ const Value t140099 = get(q2_61784, NM(78), SITE(93774)); truthy(t140099) ? t140099 : Value(1.0); })) * 7.0); (t140100 + j_61787); })), (go4_61788 ? Value(0.0) : ({ const Value t140101[] = {Value(std::sin(({ double t140102 = (num(get(K_61783, NM(94), SITE(93775))) * 0.17); (t140102 + (j_61787 * 2.0)); }))), Value(0.3), Value(0.5)}; call(G.ease_28, undefined, t140101, uint32_t(3)); })), ({ Value t140103 = listed({TX(7298), TX(7299), TX(7300)}); element(t140103, Jmod(j_61787, 3.0)); }), TX(7301), Value(({ double t140104 = (num(get(K_61783, NM(94), SITE(93776))) * 1.5); (t140104 + j_61787); }))})}; invoke(t140097, NM(914), SITE(93777), t140098, uint32_t(4)); }); });
}
} }
(void)({ const Value t140106 = ({ const Value t140105[] = {K_61783, get(T4_61785, NM(0), SITE(93778)), get(T4_61785, NM(33), SITE(93779)), get(T4_61785, NM(191), SITE(93780)), get(T4_61785, NM(196), SITE(93781))}; call(G.pen4_1916, undefined, t140105, uint32_t(5)); }); ({ const Value t140107[] = {listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.3), Value(0.3)}), listed({Value(2.6), Value(0.24)}), listed({Value(2.86), Value(0.32)}), listed({Value(2.8), Value(0.0)})}), ({ const Value t140108 = T4_61785; ({ const Value t140109[] = {listed({Value(214.0), Value(120.0), Value(70.0)})}; invoke(t140108, NM(134), SITE(93782), t140109, uint32_t(1)); }); })}; invoke(t140106, NM(203), SITE(93783), t140107, uint32_t(2)); }); });
return undefined;
}
// latex 71445
Value w10101(const Call& c) { Globals& G = *now_; (void)c;     Value K_62761 = c[0]; Value q2_62762 = c[1]; Value T4_62763 = c[2]; 
Value P14_62764 = ({ const Value t142972[] = {K_62761, get(T4_62763, NM(0), SITE(95547)), get(T4_62763, NM(33), SITE(95548)), get(T4_62763, NM(191), SITE(95549)), get(T4_62763, NM(196), SITE(95550))}; call(G.pen4_1916, undefined, t142972, uint32_t(5)); }); Value f3_62765 = get(T4_62763, NM(134), SITE(95551));
(void)({ const double t142973 = 0.9; set(get(K_62761, NM(99), SITE(95552)), NM(135), Value(t142973), SITE(95553)); t142973; });
(void)({ const Value t142974 = P14_62764; ({ const Value t142975[] = {({ const Value t142978 = ({ const Value t142976 = listed({Value((-3.6)), Value(0.0), Value(3.6)}); ({ const Value t142977[] = {Value(function(w10102, "", 1, {}, 2))}; invoke(t142976, NM(41), SITE(95554), t142977, uint32_t(1)); }); }); ({ const Value t142979[] = {listed({listed({listed({Value((-3.8)), Value(1.9)}), listed({Value(3.8), Value(1.9)})}), listed({listed({Value((-3.8)), Value(1.0)}), listed({Value(3.8), Value(1.0)})})})}; invoke(t142978, NM(360), SITE(95555), t142979, uint32_t(1)); }); }), ({ const Value t142980[] = {listed({Value(150.0), Value(122.0), Value(86.0)})}; call(f3_62765, undefined, t142980, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T4_62763, NM(191), SITE(95556))))))}; invoke(t142974, NM(205), SITE(95557), t142975, uint32_t(3)); }); });
{ double j_62767 = 0.0;
for (; (j_62767 < 2.0); (j_62767 = (j_62767 + 1.0))) {
{ double e_62768 = 0.0;
for (; (e_62768 < 11.0); (e_62768 = (e_62768 + 1.0))) {
{
double a2_62769 = ((-3.4) + (e_62768 * 0.62)); double s2_62770 = (0.03 * std::sin(({ double t142983 = (num(get(K_62761, NM(94), SITE(95558))) * 1.4); (t142983 + e_62768); })));
(void)({ const Value t142984 = P14_62764; ({ const Value t142985[] = {listed({listed({Value(a2_62769), Value((1.88 - (j_62767 * 0.9)))}), listed({Value((a2_62769 + 0.48)), Value((1.88 - (j_62767 * 0.9)))}), listed({Value(((a2_62769 + 0.48) + s2_62770)), Value((1.12 - (j_62767 * 0.9)))}), listed({Value((a2_62769 + s2_62770)), Value((1.12 - (j_62767 * 0.9)))})}), ({ const Value t142986[] = {((double(i32(num(({ double t142988 = e_62768; add(Value(t142988), get(q2_62762, NM(78), SITE(95559))); }))) & i32(3.0)) == 0.0) ? listed({Value(172.0), Value(122.0), Value(72.0)}) : (truthy(Jmod(({ double t142987 = e_62768; (t142987 + j_62767); }), 3.0)) ? listed({Value(226.0), Value(214.0), Value(182.0)}) : listed({Value(206.0), Value(176.0), Value(122.0)})))}; call(f3_62765, undefined, t142986, uint32_t(1)); })}; invoke(t142984, NM(203), SITE(95560), t142985, uint32_t(2)); }); });
}
} }
} }
(void)({ const Value t142989 = K_62761; ({ const Value t142990[] = {add(get(q2_62762, NM(81), SITE(95561)), Value(4.7)), get(q2_62762, NM(74), SITE(95562)), ({ Obj* t142991 = object(3); copyInto(t142991, ({ const Value t142992 = K_62761; ({ const Value t142993[] = {get(q2_62762, NM(78), SITE(95563))}; invoke(t142992, NM(323), SITE(95564), t142993, uint32_t(1)); }); })); t142991->put(NM(84), TX(638)); t142991->put(NM(85), Value((-1.0))); Value{t142991}; })}; invoke(t142989, NM(96), SITE(95565), t142990, uint32_t(3)); }); });
return undefined;
}
// dhowyard 72558
Value w10186(const Call& c) { Globals& G = *now_; (void)c;     Value K_63355 = c[0]; Value i_63356 = c[1]; Value T4_63357 = c[2]; 
Value P14_63358 = ({ const Value t144581[] = {K_63355, T4_63357, ({ const Value t144582[] = {T4_63357}; call(G.flip_2027, undefined, t144582, uint32_t(1)); }), Value(2.0)}; call(G.P02_2024, undefined, t144581, uint32_t(4)); }); Value wood4_63359 = ({ const Value t144583 = T4_63357; ({ const Value t144584[] = {listed({Value(150.0), Value(110.0), Value(78.0)})}; invoke(t144583, NM(197), SITE(96458), t144584, uint32_t(1)); }); }); Value rib_63360 = ({ const Value t144585 = T4_63357; ({ const Value t144586[] = {listed({Value(186.0), Value(146.0), Value(104.0)})}; invoke(t144585, NM(197), SITE(96459), t144586, uint32_t(1)); }); });
(void)({ const Value t144587 = P14_63358; ({ const Value t144588[] = {listed({listed({Value((-9.0)), Value(4.6)}), listed({Value((-8.4)), Value(1.4), Value((-6.0)), Value(0.7)}), listed({Value(5.0), Value(0.7)}), listed({Value(8.4), Value(1.6), Value(11.0), Value(4.8)}), listed({Value(6.0), Value(3.3), Value(0.0), Value(3.0)}), listed({Value((-5.0)), Value(3.2), Value((-9.0)), Value(4.6)})}), wood4_63359}; invoke(t144587, NM(456), SITE(96460), t144588, uint32_t(2)); }); });
(void)({ const Value t144589 = P14_63358; ({ const Value t144590[] = {({ const Value t144591 = global(NM(126), SITE(96461)); ({ const Value t144592[] = {made(SHAPE(9), {Value(11.0)}), Value(function(w10187, "", 2, {}, 2))}; invoke(t144591, NM(127), SITE(96462), t144592, uint32_t(2)); }); }), rib_63360, Value(Jmax(1.2, (0.2 * num(get(T4_63357, NM(191), SITE(96463))))))}; invoke(t144589, NM(205), SITE(96464), t144590, uint32_t(3)); }); });
(void)({ const Value t144593 = P14_63358; ({ const Value t144594[] = {listed({listed({listed({Value((-8.4)), Value(2.6)}), listed({Value(9.0), Value(2.6)})}), listed({listed({Value((-7.6)), Value(1.6)}), listed({Value(7.6), Value(1.6)})})}), ({ const Value t144595[] = {K_63355, Value(0.24)}; call(G.shade6_2026, undefined, t144595, uint32_t(2)); }), Value(0.8)}; invoke(t144593, NM(205), SITE(96465), t144594, uint32_t(3)); }); });
(void)({ const Value t144596 = P14_63358; ({ const Value t144597[] = {listed({listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-6.0)), Value(2.2)})}), listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-0.4)), Value(1.4)})}), listed({listed({Value(8.6), Value(0.0)}), listed({Value(6.8), Value(2.2)})}), listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.2), Value(1.2)})})}), ({ const Value t144598 = T4_63357; ({ const Value t144599[] = {listed({Value(120.0), Value(96.0), Value(74.0)})}; invoke(t144598, NM(197), SITE(96466), t144599, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * num(get(T4_63357, NM(191), SITE(96467))))))}; invoke(t144596, NM(205), SITE(96468), t144597, uint32_t(3)); }); });
(void)({ const Value t144600[] = {K_63355, ({ const Value t144601[] = {K_63355, get(i_63356, NM(72), SITE(96469))}; call(G.day10_1819, undefined, t144601, uint32_t(2)); }), Value(function(w10188, "", 0, {K_63355, i_63356}, 2))}; call(G.show_1821, undefined, t144600, uint32_t(3)); });
(void)({ Value t144602 = add(get(i_63356, NM(81), SITE(96470)), Value(17.0)); Value t144603 = add(get(i_63356, NM(74), SITE(96471)), Value(1.0)); f2458(K_63355, TX(1905), t144602, t144603, Value(11.0), Value(2.0), get(T4_63357, NM(197), SITE(96472)), undefined, undefined); });
(void)({ double t144604 = (num(get(i_63356, NM(81), SITE(96473))) - 15.0); Value t144605 = add(get(i_63356, NM(74), SITE(96474)), Value(1.0)); f2458(K_63355, TX(1905), Value(t144604), t144605, Value(9.0), Value(4.0), get(T4_63357, NM(197), SITE(96475)), undefined, undefined); });
(void)({ const Value t144606 = P14_63358; ({ const Value t144607[] = {listed({listed({listed({Value(12.0), Value(0.3)}), listed({Value(18.0), Value(0.3)})}), listed({listed({Value(12.4), Value(0.6)}), listed({Value(17.4), Value(0.6)})})}), rib_63360, Value(Jmax(1.4, (0.3 * num(get(T4_63357, NM(191), SITE(96476))))))}; invoke(t144606, NM(205), SITE(96477), t144607, uint32_t(3)); }); });
return undefined;
}
// dry 73720
Value w10284(const Call& c) { Globals& G = *now_; (void)c;     Value d_63839 = c[0]; 
return Value(((0.22 * num(({ const Value t145738[] = {d_63839}; call(G.capeGreen_2078, undefined, t145738, uint32_t(1)); }))) - 0.06));
}
// flowers 74526
Value w10334(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63949 = c[0]; 
const Value t146063 = S37_63949; needObject(t146063); Value P14_63950 = get(t146063, NM(601), SITE(97343)); Value mat5_63951 = get(t146063, NM(197), SITE(97344)); Value r_63952 = get(t146063, NM(97), SITE(97345));
(void)({ const Value t146064 = S37_63949; ({ const Value t146065[] = {Value(function(w10335, "", 0, {S37_63949, P14_63950, mat5_63951, r_63952}, 2))}; invoke(t146064, NM(1003), SITE(97346), t146065, uint32_t(1)); }); });
(void)({ const Value t146066[] = {S37_63949, Value(0.4)}; call(G.seller2_2092, undefined, t146066, uint32_t(2)); });
(void)({ const Value t146067[] = {S37_63949, listed({Value((-2.4)), Value(2.2)})}; call(G.buyers2_2093, undefined, t146067, uint32_t(2)); });
if (less(({ const Value t146068[] = {Value(2.0)}; call(r_63952, undefined, t146068, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t146069[] = {S37_63949, Value((-0.6)), ({ const Value t146070 = S37_63949; ({ const Value t146071[] = {G.CLOTHS_1879, Value(3.0)}; invoke(t146070, NM(887), SITE(97347), t146071, uint32_t(2)); }); }), made(SHAPE(203), {Value(2.5)})}; call(G.sunshade_5525, undefined, t146069, uint32_t(4)); });
}
return undefined;
}
// species 75279
Value w10410(const Call& c) { (void)c;     Value r_64221 = c[0]; 
return (less(r_64221, Value(0.4), 0) ? listed({TX(6739), Value(7.0), Value(13.0)}) : (less(r_64221, Value(0.7), 0) ? listed({TX(1017), Value(2.6), Value(4.4)}) : listed({TX(7380), Value(7.0), Value(13.0)})));
}
// seaoats 75866
Value w10446(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64380 = c[0]; 
Value m3_64381 = Value(array());
{ double i_64382 = 0.0;
for (; (i_64382 < 9.0); (i_64382 = (i_64382 + 1.0))) {
{
double a2_64383 = ({ double t146877 = ((-0.6) + ((1.2 * i_64382) / 8.0)); (t146877 + (0.1 * (num(({ const Value t146876[] = {s2_64380, Value(i_64382)}; call(G.hash_29, undefined, t146876, uint32_t(2)); })) - 0.5))); }); double L2_64384 = (0.5 + (0.2 * num(({ const Value t146878[] = {s2_64380, Value(i_64382), Value(2.0)}; call(G.hash_29, undefined, t146878, uint32_t(3)); })))); double x_64385 = (std::sin(a2_64383) * L2_64384); double y_64386 = (std::cos(a2_64383) * L2_64384);
(void)({ const Value t146879 = m3_64381; ({ const Value t146880[] = {listed({listed({Value(((a2_64383 * 0.08) - 0.008)), Value(0.0)}), listed({Value(((x_64385 * 0.55) - 0.006)), Value((y_64386 * 0.7))}), listed({Value((x_64385 * 1.3)), Value((y_64386 * 0.86))}), listed({Value(((x_64385 * 0.55) + 0.01)), Value((y_64386 * 0.68))}), listed({Value(((a2_64383 * 0.08) + 0.009)), Value(0.0)})})}; invoke(t146879, NM(5), SITE(97794), t146880, uint32_t(1)); }); });
if (truthy(Jmod(i_64382, 2.0))) {
{
double h4_64387 = (0.78 + (0.2 * num(({ const Value t146881[] = {s2_64380, Value(i_64382), Value(4.0)}; call(G.hash_29, undefined, t146881, uint32_t(3)); })))); double q2_64388 = (a2_64383 * 0.5);
(void)({ const Value t146882 = m3_64381; ({ const Value t146883[] = {({ const Value t146884[] = {Value((a2_64383 * 0.05)), Value(0.0), Value((q2_64388 * 0.9)), Value(h4_64387), Value(0.004)}; call(G.stick3_1927, undefined, t146884, uint32_t(5)); }), ({ const Value t146885[] = {Value(({ double t146886 = (num(s2_64380) * 3.0); (t146886 + i_64382); })), Value(((q2_64388 * 0.9) + 0.05)), Value((h4_64387 - 0.03)), Value(0.028), Value(0.075), Value(8.0), Value(0.4)}; call(G.blob2_1930, undefined, t146885, uint32_t(7)); })}; invoke(t146882, NM(5), SITE(97795), t146883, uint32_t(2)); }); });
}
}
}
} }
return ({ const Value t146887[] = {m3_64381}; call(G.many3_1926, undefined, t146887, uint32_t(1)); });
}
// raceboats 76418
Value w10480(const Call& c) { Globals& G = *now_; (void)c;     Value K_64534 = c[0]; Value i_64535 = c[1]; Value T4_64536 = c[2]; 
const Value t147280 = K_64534; needObject(t147280); Value c2_64537 = get(t147280, NM(99), SITE(98006)); Value css11_64538 = get(t147280, NM(188), SITE(98007)); Value L2_64539 = get(t147280, NM(190), SITE(98008)); Value time_64540 = get(t147280, NM(94), SITE(98009)); Value t0_64541 = add(time_64540, Value((num(({ const Value t147281 = T4_64536; ({ const Value t147282[] = {Value(1.0)}; invoke(t147281, NM(97), SITE(98010), t147282, uint32_t(1)); }); })) * 120.0)));
{ double j_64542 = 0.0;
for (; (j_64542 < 3.0); (j_64542 = (j_64542 + 1.0))) {
{
const Value t147287 = listOf(({ const Value t147284[] = {Value(({ double t147286 = (num(t0_64541) - j_64542); (t147286 - (0.4 * std::sin(({ double t147285 = (num(time_64540) * 0.21); (t147285 + (j_64542 * 2.0)); })))); })), Value(34.0), Value(520.0), Value(80.0)}; call(G.lap_1712, undefined, t147284, uint32_t(4)); })); Value u_64543 = element(t147287, 0.0); Value off3_64544 = element(t147287, 1.0); Value h4_64545 = element(t147287, 2.0); Value z_64546 = add(Value(({ Value t147288 = get(i_64535, NM(74), SITE(98011)); (num(t147288) * (1.0 - (0.1 * j_64542))); })), off3_64544); double m3_64547 = ({ Value t147289 = get(K_64534, NM(154), SITE(98012)); (num(t147289) / num(add(z_64546, get(K_64534, NM(249), SITE(98013))))); }); Value X_64548 = add(get(i_64535, NM(81), SITE(98014)), u_64543); Value x_64549 = ({ const Value t147290 = K_64534; ({ const Value t147291[] = {X_64548, z_64546}; invoke(t147290, NM(260), SITE(98015), t147291, uint32_t(2)); }); }); double hop2_64550 = (0.5 * std::fabs(std::sin(({ double t147292 = (num(time_64540) * 2.1); (t147292 + (j_64542 * 1.7)); })))); Value P14_64551 = ({ const Value t147293[] = {K_64534, x_64549, Value((num(({ const Value t147294 = K_64534; ({ const Value t147295[] = {Value(0.0), z_64546}; invoke(t147294, NM(261), SITE(98016), t147295, uint32_t(2)); }); })) - (hop2_64550 * m3_64547))), Value((m3_64547 * 1.5)), get(T4_64536, NM(195), SITE(98017)), ({ const Value t147296[] = {h4_64545, Value(0.26)}; call(G.broad_1713, undefined, t147296, uint32_t(2)); })}; call(G.pen4_1916, undefined, t147293, uint32_t(6)); });
if ((less(x_64549, Value((num(get(get(K_64534, NM(204), SITE(98018)), NM(0), SITE(98019))) - 160.0)), 0) || less(x_64549, add(get(K_64534, NM(264), SITE(98020)), Value(160.0)), 1))) {
continue;
}
(void)({ const double t147297 = 0.8; set(c2_64537, NM(135), Value(t147297), SITE(98021)); t147297; });
Value g_64552 = ({ const Value t147298 = c2_64537; ({ const Value t147299[] = {({ const Value t147300 = P14_64551; ({ const Value t147301[] = {Value((-5.0))}; invoke(t147300, NM(76), SITE(98022), t147301, uint32_t(1)); }); }), Value(0.0), ({ const Value t147302 = P14_64551; ({ const Value t147303[] = {Value((-70.0))}; invoke(t147302, NM(76), SITE(98023), t147303, uint32_t(1)); }); }), Value(0.0)}; invoke(t147298, NM(225), SITE(98024), t147299, uint32_t(4)); }); });
(void)({ const Value t147304 = g_64552; ({ const Value t147305[] = {Value(0.0), ({ const Value t147306[] = {({ const Value t147307 = K_64534; ({ const Value t147308[] = {get(L2_64539, NM(195), SITE(98025)), G.WHITE15_2142, Value((0.85 * num(get(L2_64539, NM(223), SITE(98026)))))}; invoke(t147307, NM(189), SITE(98027), t147308, uint32_t(3)); }); }), Value((0.3 + (0.55 * num(get(L2_64539, NM(223), SITE(98028))))))}; call(css11_64538, undefined, t147306, uint32_t(2)); })}; invoke(t147304, NM(226), SITE(98029), t147305, uint32_t(2)); }); });
(void)({ const Value t147309 = g_64552; ({ const Value t147310[] = {Value(1.0), ({ const Value t147311[] = {get(L2_64539, NM(195), SITE(98030)), Value(0.0)}; call(css11_64538, undefined, t147311, uint32_t(2)); })}; invoke(t147309, NM(226), SITE(98031), t147310, uint32_t(2)); }); });
(void)({ const Value t147312 = g_64552; set(c2_64537, NM(49), t147312, SITE(98032)); t147312; });
(void)({ const Value t147313 = c2_64537; invoke(t147313, NM(132), SITE(98033), nullptr, uint32_t(0)); });
(void)({ const Value t147314 = c2_64537; ({ const Value t147315[] = {({ const Value t147316 = P14_64551; ({ const Value t147317[] = {Value((-3.0))}; invoke(t147316, NM(76), SITE(98034), t147317, uint32_t(1)); }); }), ({ const Value t147318 = P14_64551; ({ const Value t147319[] = {Value((-0.4))}; invoke(t147318, NM(198), SITE(98035), t147319, uint32_t(1)); }); })}; invoke(t147314, NM(139), SITE(98036), t147315, uint32_t(2)); }); });
(void)({ const Value t147320 = c2_64537; ({ const Value t147321[] = {({ const Value t147322 = P14_64551; ({ const Value t147323[] = {Value((-12.0))}; invoke(t147322, NM(76), SITE(98037), t147323, uint32_t(1)); }); }), ({ const Value t147324 = P14_64551; ({ const Value t147325[] = {Value(4.4)}; invoke(t147324, NM(198), SITE(98038), t147325, uint32_t(1)); }); }), ({ const Value t147326 = P14_64551; ({ const Value t147327[] = {Value((-26.0))}; invoke(t147326, NM(76), SITE(98039), t147327, uint32_t(1)); }); }), ({ const Value t147328 = P14_64551; ({ const Value t147329[] = {Value(1.6)}; invoke(t147328, NM(198), SITE(98040), t147329, uint32_t(1)); }); })}; invoke(t147320, NM(322), SITE(98041), t147321, uint32_t(4)); }); });
(void)({ const Value t147330 = c2_64537; ({ const Value t147331[] = {({ const Value t147332 = P14_64551; ({ const Value t147333[] = {Value((-70.0))}; invoke(t147332, NM(76), SITE(98042), t147333, uint32_t(1)); }); }), ({ const Value t147334 = P14_64551; ({ const Value t147335[] = {Value(0.2)}; invoke(t147334, NM(198), SITE(98043), t147335, uint32_t(1)); }); })}; invoke(t147330, NM(138), SITE(98044), t147331, uint32_t(2)); }); });
(void)({ const Value t147336 = c2_64537; ({ const Value t147337[] = {({ const Value t147338 = P14_64551; ({ const Value t147339[] = {Value((-70.0))}; invoke(t147338, NM(76), SITE(98045), t147339, uint32_t(1)); }); }), ({ const Value t147340 = P14_64551; ({ const Value t147341[] = {Value((-0.5))}; invoke(t147340, NM(198), SITE(98046), t147341, uint32_t(1)); }); })}; invoke(t147336, NM(138), SITE(98047), t147337, uint32_t(2)); }); });
(void)({ const Value t147342 = c2_64537; invoke(t147342, NM(137), SITE(98048), nullptr, uint32_t(0)); });
(void)({ const Value t147343 = c2_64537; invoke(t147343, NM(134), SITE(98049), nullptr, uint32_t(0)); });
(void)({ const Value t147344 = P14_64551; ({ const Value t147345[] = {listed({listed({Value((-6.0)), Value(0.2)}), listed({Value((-6.0)), Value(1.5)}), listed({Value(0.0), Value(1.7)}), listed({Value(4.0), Value(1.7), Value(8.0), Value(2.2)}), listed({Value(3.0), Value(0.1), Value((-6.0)), Value(0.2)})}), ({ const Value t147346 = T4_64536; ({ const Value t147347[] = {({ Value t147348 = listed({listed({Value(214.0), Value(84.0), Value(96.0)}), listed({Value(80.0), Value(168.0), Value(176.0)}), listed({Value(236.0), Value(196.0), Value(92.0)})}); element(t147348, j_64542); })}; invoke(t147346, NM(197), SITE(98050), t147347, uint32_t(1)); }); })}; invoke(t147344, NM(456), SITE(98051), t147345, uint32_t(2)); }); });
(void)({ const Value t147349 = P14_64551; ({ const Value t147350[] = {listed({listed({Value((-1.6)), Value(1.6)}), listed({Value(0.4), Value(2.5)}), listed({Value(1.2), Value(2.4)}), listed({Value(2.2), Value(1.8)})}), ({ const Value t147351 = T4_64536; ({ const Value t147352[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; invoke(t147351, NM(197), SITE(98052), t147352, uint32_t(1)); }); })}; invoke(t147349, NM(203), SITE(98053), t147350, uint32_t(2)); }); });
(void)({ const Value t147353 = P14_64551; ({ const Value t147354[] = {listed({listed({listed({Value((-5.6)), Value(1.0)}), listed({Value(6.0), Value(1.6)})})}), ({ const Value t147355[] = {G.WHITE15_2142, Value(0.7)}; call(css11_64538, undefined, t147355, uint32_t(2)); }), Value(1.0)}; invoke(t147353, NM(205), SITE(98054), t147354, uint32_t(3)); }); });
if (less(get(L2_64539, NM(179), SITE(98055)), Value(0.1), 1)) {
(void)({ const Value t147356[] = {K_64534, P14_64551, listed({listed({Value(7.6), Value(2.1)}), listed({Value((-6.0)), Value(1.7)})}), G.WHITE15_2142}; call(G.lampRow_1966, undefined, t147356, uint32_t(4)); });
}
}
} }
(void)({ const double t147357 = 1.0; set(c2_64537, NM(151), Value(t147357), SITE(98056)); t147357; });
return undefined;
}
// turtlelog 77527
Value w10579(const Call& c) { Globals& G = *now_; (void)c;     Value K_65335 = c[0]; Value q2_65336 = c[1]; Value T4_65337 = c[2]; 
Value lev_65338 = ({ const Value t149900[] = {K_65335, get(q2_65336, NM(81), SITE(99626))}; call(G.lev__2193, undefined, t149900, uint32_t(2)); }); Value P14_65339 = ({ const Value t149901[] = {K_65335, get(T4_65337, NM(0), SITE(99627)), ({ const Value t149902 = K_65335; ({ const Value t149903[] = {lev_65338, get(q2_65336, NM(74), SITE(99628))}; invoke(t149902, NM(261), SITE(99629), t149903, uint32_t(2)); }); }), get(T4_65337, NM(191), SITE(99630)), get(T4_65337, NM(196), SITE(99631))}; call(G.pen4_1916, undefined, t149901, uint32_t(5)); });
(void)({ const Value t149904 = P14_65339; ({ const Value t149905[] = {listed({listed({Value((-2.4)), Value((-0.1))}), listed({Value((-2.6)), Value(0.2)}), listed({Value(2.2), Value(0.5)}), listed({Value(2.8), Value(0.3)}), listed({Value(2.6), Value(0.1)})}), ({ const Value t149906 = T4_65337; ({ const Value t149907[] = {listed({Value(112.0), Value(94.0), Value(76.0)})}; invoke(t149906, NM(134), SITE(99632), t149907, uint32_t(1)); }); })}; invoke(t149904, NM(203), SITE(99633), t149905, uint32_t(2)); }); });
double n3_65340 = (3.0 + double(i32((num(({ const Value t149908 = T4_65337; ({ const Value t149909[] = {Value(1.0)}; invoke(t149908, NM(97), SITE(99634), t149909, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_65341 = 0.0;
for (; (j_65341 < n3_65340); (j_65341 = (j_65341 + 1.0))) {
(void)({ const Value t149911 = K_65335; ({ const Value t149912[] = {TX(1001), Value(({ double t149913 = (num(get(q2_65336, NM(81), SITE(99635))) - 1.8); (t149913 + (j_65341 * 0.85)); })), get(q2_65336, NM(74), SITE(99636)), made(SHAPE(1670), {({ const Value t149914 = P14_65339; ({ const Value t149915[] = {Value((0.24 + (j_65341 * 0.05)))}; invoke(t149914, NM(198), SITE(99637), t149915, uint32_t(1)); }); }), Value(1.0), TX(7538), Value(1.3)})}; invoke(t149911, NM(914), SITE(99638), t149912, uint32_t(4)); }); });
} }
return undefined;
}
// cathedral 79119
Value w10684(const Call& c) { Globals& G = *now_; (void)c;     Value K_65969 = c[0]; Value i_65970 = c[1]; Value T4_65971 = c[2]; 
Value P14_65972 = ({ const Value t151678[] = {K_65969, i_65970, T4_65971}; call(G.PT3_2218, undefined, t151678, uint32_t(3)); }); Value mat5_65973 = ({ const Value t151679[] = {K_65969}; call(G.near6_1913, undefined, t151679, uint32_t(1)); }); Value wall4_65974 = ({ const Value t151680[] = {listed({Value(238.0), Value(232.0), Value(216.0)})}; call(mat5_65973, undefined, t151680, uint32_t(1)); }); Value dk_65975 = ({ const Value t151681[] = {listed({Value(84.0), Value(76.0), Value(68.0)})}; call(mat5_65973, undefined, t151681, uint32_t(1)); }); Value tile_65976 = ({ const Value t151682[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_65973, undefined, t151682, uint32_t(1)); });
(void)({ const Value t151683 = P14_65972; ({ const Value t151684[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(9.6), wall4_65974}; invoke(t151683, NM(204), SITE(100689), t151684, uint32_t(5)); }); });
(void)({ const Value t151685 = P14_65972; ({ const Value t151686[] = {listed({listed({Value((-9.0)), Value(9.6)}), listed({Value((-7.4)), Value(11.0)}), listed({Value((-6.0)), Value(11.0)}), listed({Value((-5.4)), Value(13.6)}), listed({Value((-3.4)), Value(13.8)}), listed({Value((-2.6)), Value(16.2)}), listed({Value(2.6), Value(16.2)}), listed({Value(3.4), Value(13.8)}), listed({Value(5.4), Value(13.6)}), listed({Value(6.0), Value(11.0)}), listed({Value(7.4), Value(11.0)}), listed({Value(9.0), Value(9.6)})}), wall4_65974}; invoke(t151685, NM(203), SITE(100690), t151686, uint32_t(2)); }); });
for (Walk t151687(listed({listed({Value((-3.6)), Value(10.6), Value(0.75)}), listed({Value(0.0), Value(10.6), Value(0.75)}), listed({Value(3.6), Value(10.6), Value(0.75)}), listed({Value(0.0), Value(13.2), Value(0.8)})})); t151687.next();) { const Value t151688 = listOf(t151687.now()); Value x_65977 = element(t151688, 0.0); Value y_65978 = element(t151688, 1.0); Value r_65979 = element(t151688, 2.0);
{
(void)({ const Value t151689 = P14_65972; ({ const Value t151690[] = {listed({listed({Value((num(x_65977) - num(r_65979))), y_65978}), listed({Value((num(x_65977) - num(r_65979))), add(y_65978, Value(1.2))}), listed({x_65977, add(y_65978, Value(2.3)), add(x_65977, r_65979), add(y_65978, Value(1.2))}), listed({add(x_65977, r_65979), y_65978})}), dk_65975}; invoke(t151689, NM(456), SITE(100691), t151690, uint32_t(2)); }); });
(void)({ const Value t151691 = P14_65972; ({ const Value t151692[] = {listed({listed({Value((num(x_65977) - 0.45)), add(y_65978, Value(0.3))}), listed({Value((num(x_65977) - 0.3)), add(y_65978, Value(1.2)), x_65977, add(y_65978, Value(1.3))}), listed({add(x_65977, Value(0.3)), add(y_65978, Value(1.2)), add(x_65977, Value(0.45)), add(y_65978, Value(0.3))})}), ({ const Value t151693[] = {listed({Value(176.0), Value(142.0), Value(84.0)})}; call(mat5_65973, undefined, t151693, uint32_t(1)); })}; invoke(t151691, NM(456), SITE(100692), t151692, uint32_t(2)); }); });
}
}
(void)({ const Value t151694 = P14_65972; ({ const Value t151695[] = {listed({listed({listed({Value(0.0), Value(16.2)}), listed({Value(0.0), Value(18.4)})}), listed({listed({Value((-0.7)), Value(17.6)}), listed({Value(0.7), Value(17.6)})})}), ({ const Value t151696[] = {listed({Value(112.0), Value(88.0), Value(66.0)})}; call(mat5_65973, undefined, t151696, uint32_t(1)); }), Value(1.6)}; invoke(t151694, NM(205), SITE(100693), t151695, uint32_t(3)); }); });
(void)({ const Value t151697 = P14_65972; ({ const Value t151698[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(6.4), ({ const Value t151699[] = {listed({Value(222.0), Value(208.0), Value(180.0)})}; call(mat5_65973, undefined, t151699, uint32_t(1)); })}; invoke(t151697, NM(204), SITE(100694), t151698, uint32_t(5)); }); });
(void)({ const Value t151700 = P14_65972; ({ const Value t151701[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(3.6)}), listed({Value(0.0), Value(5.4), Value(1.5), Value(3.6)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t151702[] = {listed({Value(104.0), Value(66.0), Value(50.0)})}; call(mat5_65973, undefined, t151702, uint32_t(1)); })}; invoke(t151700, NM(456), SITE(100695), t151701, uint32_t(2)); }); });
(void)({ const Value t151703 = P14_65972; ({ const Value t151704[] = {Value(0.0), Value(7.8), Value(0.8), ({ const Value t151705[] = {K_65969, Value(0.4), listed({Value(226.0), Value(170.0), Value(120.0)})}; call(G.pane3_1915, undefined, t151705, uint32_t(3)); })}; invoke(t151703, NM(207), SITE(100696), t151704, uint32_t(4)); }); });
(void)({ const Value t151706 = P14_65972; ({ const Value t151707[] = {Value(9.0), Value(0.0), Value(13.0), Value(7.4), wall4_65974}; invoke(t151706, NM(204), SITE(100697), t151707, uint32_t(5)); }); });
(void)({ const Value t151708 = P14_65972; ({ const Value t151709[] = {listed({listed({Value(8.6), Value(7.2)}), listed({Value(10.0), Value(9.6)}), listed({Value(21.0), Value(9.6)}), listed({Value(22.6), Value(7.2)})}), tile_65976}; invoke(t151708, NM(203), SITE(100698), t151709, uint32_t(2)); }); });
for (Walk t151710(listed({Value(11.4), Value(15.0), Value(18.6)})); t151710.next();) { Value x_65980 = t151710.now();
(void)({ const Value t151711 = P14_65972; ({ const Value t151712[] = {listed({listed({Value((num(x_65980) - 0.8)), Value(2.0)}), listed({Value((num(x_65980) - 0.8)), Value(4.6)}), listed({x_65980, Value(6.0), add(x_65980, Value(0.8)), Value(4.6)}), listed({add(x_65980, Value(0.8)), Value(2.0)})}), ({ const Value t151713[] = {K_65969, Value((num(x_65980) * 0.05)), listed({Value(226.0), Value(170.0), Value(120.0)})}; call(G.pane3_1915, undefined, t151713, uint32_t(3)); })}; invoke(t151711, NM(456), SITE(100699), t151712, uint32_t(2)); }); });
}
(void)({ const Value t151714[] = {K_65969, P14_65972, listed({listed({Value((-3.8)), Value(4.0)}), listed({Value(3.8), Value(4.0)})}), G.WARM15_2210, Value(1.0), Value(3.0)}; call(G.lampRow_1966, undefined, t151714, uint32_t(6)); });
if (less(get(get(K_65969, NM(190), SITE(100700)), NM(179), SITE(100701)), Value(0.01), 1)) {
(void)({ const Value t151715[] = {K_65969, ({ const Value t151716 = P14_65972; ({ const Value t151717[] = {Value(0.0)}; invoke(t151716, NM(76), SITE(100702), t151717, uint32_t(1)); }); }), ({ const Value t151718 = P14_65972; ({ const Value t151719[] = {Value(8.0)}; invoke(t151718, NM(198), SITE(100703), t151719, uint32_t(1)); }); }), Value((13.0 * num(get(P14_65972, NM(191), SITE(100704))))), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.26 * num(get(get(K_65969, NM(190), SITE(100705)), NM(179), SITE(100706)))))}; call(G.glow2_1917, undefined, t151715, uint32_t(6)); });
}
(void)({ Value t151721 = get(i_65970, NM(72), SITE(100707)); f2761(K_65969, P14_65972, Value((-13.0)), Value(9.0), t151721, ({ const Value t151720[] = {G.LEAF2_2213}; call(mat5_65973, undefined, t151720, uint32_t(1)); }), TX(1916)); });
return undefined;
}
// function 80047
Value w10781(const Call& c) { Globals& G = *now_; (void)c;   const double cx_66657 = num(c.fn->held_()[0]); const double h4_66655 = num(c.fn->held_()[1]); const double r_66654 = num(c.fn->held_()[2]); const double d_66646 = num(c.fn->held_()[3]);  Value __66662 = c[0]; Value e_66663 = c[1]; 
double a2_66664 = ({ double t153885 = (num(e_66663) / 9.0); (t153885 * G.TAU40_2208); });
return listed({listed({Value(f10779(cx_66657, d_66646)), Value((h4_66655 + 0.3))}), listed({Value(f10779((cx_66657 + (std::cos(a2_66664) * r_66654)), d_66646)), Value((h4_66655 + ((std::sin(a2_66664) * r_66654) * 0.4)))})});
}
// peanuts 80218
Value w10799(const Call& c) { Globals& G = *now_; (void)c;     Value K_66778 = c[0]; Value q2_66779 = c[1]; Value T4_66780 = c[2]; 
Value P14_66781 = ({ const Value t154243[] = {K_66778, T4_66780}; call(G.S0_2259, undefined, t154243, uint32_t(2)); }); Value f3_66782 = get(T4_66780, NM(134), SITE(102062));
(void)({ const Value t154244 = T4_66780; ({ const Value t154245[] = {get(T4_66780, NM(0), SITE(102063)), get(T4_66780, NM(33), SITE(102064)), Value(2.0)}; invoke(t154244, NM(281), SITE(102065), t154245, uint32_t(3)); }); });
(void)({ const Value t154246 = P14_66781; ({ const Value t154247[] = {listed({listed({Value((-1.8)), Value(2.3)}), listed({Value((-1.5)), Value(2.8)}), listed({Value(1.7), Value(2.8)}), listed({Value(2.0), Value(2.3)})}), ({ const Value t154248[] = {listed({Value(84.0), Value(132.0), Value(96.0)})}; call(f3_66782, undefined, t154248, uint32_t(1)); })}; invoke(t154246, NM(203), SITE(102066), t154247, uint32_t(2)); }); });
(void)({ const Value t154249 = P14_66781; ({ const Value t154250[] = {listed({listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.6)), Value(2.4)})}), listed({listed({Value(1.8), Value(0.0)}), listed({Value(1.8), Value(2.4)})})}), ({ const Value t154251[] = {listed({Value(176.0), Value(160.0), Value(130.0)})}; call(f3_66782, undefined, t154251, uint32_t(1)); }), Value(1.2)}; invoke(t154249, NM(205), SITE(102067), t154250, uint32_t(3)); }); });
(void)({ const Value t154252 = P14_66781; ({ const Value t154253[] = {listed({listed({Value((-0.5)), Value(0.5)}), listed({Value((-0.7)), Value(1.0), Value((-0.4)), Value(1.05)}), listed({Value(0.4), Value(1.05)}), listed({Value(0.7), Value(1.0), Value(0.5), Value(0.5)}), listed({Value(0.0), Value(0.3), Value((-0.5)), Value(0.5)})}), ({ const Value t154254[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_66782, undefined, t154254, uint32_t(1)); })}; invoke(t154252, NM(456), SITE(102068), t154253, uint32_t(2)); }); });
(void)({ const Value t154255 = P14_66781; ({ const Value t154256[] = {listed({listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.5)), Value(0.0)})}), listed({listed({Value(0.4), Value(0.5)}), listed({Value(0.5), Value(0.0)})})}), ({ const Value t154257[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_66782, undefined, t154257, uint32_t(1)); }), Value(1.4)}; invoke(t154255, NM(205), SITE(102069), t154256, uint32_t(3)); }); });
{ double e_66783 = 0.0;
for (; (e_66783 < 4.0); (e_66783 = (e_66783 + 1.0))) {
{
Value u_66784 = ({ Value t154259 = get(K_66778, NM(94), SITE(102070)); f45(t154259, 0.3, e_66783, Value(4.0), undefined); });
(void)({ Value t154268 = get(K_66778, NM(99), SITE(102071)); Value t154269 = ({ const Value t154260 = P14_66781; ({ const Value t154261[] = {Value((0.2 * std::sin(({ double t154262 = (e_66783 * 3.0); (t154262 + (num(u_66784) * 3.0)); }))))}; invoke(t154260, NM(76), SITE(102072), t154261, uint32_t(1)); }); }); Value t154270 = ({ const Value t154263 = P14_66781; ({ const Value t154264[] = {Value((1.15 + (num(u_66784) * 1.4)))}; invoke(t154263, NM(198), SITE(102073), t154264, uint32_t(1)); }); }); double t154271 = ({ double t154265 = (0.16 + (0.4 * num(u_66784))); (t154265 * num(get(T4_66780, NM(191), SITE(102074)))); }); Value t154272 = ({ const Value t154266 = K_66778; ({ const Value t154267[] = {get(get(K_66778, NM(190), SITE(102075)), NM(238), SITE(102076)), G.WHITE16_2209, Value(((0.6 * num(get(get(K_66778, NM(190), SITE(102077)), NM(223), SITE(102078)))) + 0.2))}; invoke(t154266, NM(189), SITE(102079), t154267, uint32_t(3)); }); }); double t154273 = (0.4 * (1.0 - num(u_66784))); f52(t154268, t154269, t154270, t154271, t154272, Value(t154273), Value(e_66783)); });
}
} }
(void)({ const Value t154274 = K_66778; ({ const Value t154275[] = {add(get(q2_66779, NM(81), SITE(102080)), Value(1.1)), get(q2_66779, NM(74), SITE(102081)), ({ Obj* t154276 = object(3); copyInto(t154276, ({ const Value t154277 = K_66778; ({ const Value t154278[] = {get(q2_66779, NM(78), SITE(102082))}; invoke(t154277, NM(323), SITE(102083), t154278, uint32_t(1)); }); })); t154276->put(NM(84), TX(608)); t154276->put(NM(85), Value((-1.0))); Value{t154276}; })}; invoke(t154274, NM(96), SITE(102084), t154275, uint32_t(3)); }); });
(void)({ const Value t154279 = P14_66781; ({ const Value t154280[] = {Value((-4.4)), Value(0.0), Value(2.0), Value(1.5), ({ const Value t154281[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(f3_66782, undefined, t154281, uint32_t(1)); })}; invoke(t154279, NM(204), SITE(102085), t154280, uint32_t(5)); }); });
(void)({ const Value t154282 = P14_66781; ({ const Value t154283[] = {TX(7602), Value((-3.4)), Value(0.92), Value(0.4), ({ const Value t154284[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; call(f3_66782, undefined, t154284, uint32_t(1)); })}; invoke(t154282, NM(60), SITE(102086), t154283, uint32_t(5)); }); });
(void)({ const Value t154285 = P14_66781; ({ const Value t154286[] = {TX(7603), Value((-3.4)), Value(0.4), Value(0.4), ({ const Value t154287[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; call(f3_66782, undefined, t154287, uint32_t(1)); })}; invoke(t154285, NM(60), SITE(102087), t154286, uint32_t(5)); }); });
return undefined;
}
// at 80407
Value w10819(const Call& c) { (void)c;   const Value K_66841 = c.fn->held_()[0]; const Value z_66844 = c.fn->held_()[1];  Value Q_66852 = c[0]; 
return listed({({ const Value t154398 = K_66841; ({ const Value t154399[] = {Q_66852, z_66844}; invoke(t154398, NM(260), SITE(102157), t154399, uint32_t(2)); }); }), ({ const Value t154400 = K_66841; ({ const Value t154401[] = {({ const Value t154402 = get(K_66841, NM(62), SITE(102158)); ({ const Value t154403[] = {Q_66852, z_66844}; invoke(t154402, NM(6), SITE(102159), t154403, uint32_t(2)); }); }), z_66844}; invoke(t154400, NM(261), SITE(102160), t154401, uint32_t(2)); }); })});
}
// swing 82715
Value w11031(const Call& c) { (void)c;     Value B8_67705 = c[0]; 
for (Walk t155972(listed({Value((-1.0)), Value(1.0)})); t155972.next();) { Value s2_67706 = t155972.now();
{
(void)({ const Value t155973 = B8_67705; ({ const Value t155974[] = {listed({listed({Value(((num(s2_67706) * 2.3) - 0.7)), Value(0.0)}), listed({Value((num(s2_67706) * 2.3)), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t155973, NM(195), SITE(103007), t155974, uint32_t(3)); }); });
(void)({ const Value t155975 = B8_67705; ({ const Value t155976[] = {listed({listed({Value(((num(s2_67706) * 2.3) + 0.7)), Value(0.0)}), listed({Value((num(s2_67706) * 2.3)), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t155975, NM(195), SITE(103008), t155976, uint32_t(3)); }); });
}
}
(void)({ const Value t155977 = B8_67705; ({ const Value t155978[] = {listed({listed({Value((-2.3)), Value(4.2)}), listed({Value(2.3), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t155977, NM(195), SITE(103009), t155978, uint32_t(3)); }); });
return undefined;
}
// catch 82898
Value w11059(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67810 = c[0]; 
if ((!truthy(get(E2_67810, NM(223), SITE(103158))) || less(get(E2_67810, NM(891), SITE(103159)), Value(0.3), 0))) {
return undefined;
}
double T4_67811 = 2.6; Value b_67812 = ({ const Value t156253[] = {({ Value t156256 = get(E2_67810, NM(93), SITE(103160)); add(t156256, Value((num(({ const Value t156254 = E2_67810; ({ const Value t156255[] = {Value(5.0)}; invoke(t156254, NM(97), SITE(103161), t156255, uint32_t(1)); }); })) * 9.0))); }), Value(T4_67811)}; call(G.flight2_2399, undefined, t156253, uint32_t(2)); }); double left_67813 = double(i32(num(get(b_67812, NM(86), SITE(103162)))) & i32(1.0)); Value u_67814 = (truthy(left_67813) ? Value((1.0 - num(get(b_67812, NM(818), SITE(103163))))) : get(b_67812, NM(818), SITE(103164)));
(void)({ const Value t156257[] = {E2_67810, Value(1.0), Value((-2.6)), made(SHAPE(2), {(truthy(left_67813) ? TX(771) : TX(916)), Value(1.0)})}; call(G.kid2_2403, undefined, t156257, uint32_t(4)); });
(void)({ const Value t156258[] = {E2_67810, Value(2.0), Value(2.6), made(SHAPE(2), {(truthy(left_67813) ? TX(916) : TX(771)), Value((-1.0))})}; call(G.kid2_2403, undefined, t156258, uint32_t(4)); });
(void)({ const Value t156259[] = {E2_67810, ({ const Value t156260[] = {Value((-2.3)), Value(2.3), u_67814}; call(G.mix_26, undefined, t156260, uint32_t(3)); }), add(Value(1.2), get(b_67812, NM(155), SITE(103165))), listed({Value(230.0), Value(90.0), Value(60.0)}), Value(0.13)}; call(G.ball2_2402, undefined, t156259, uint32_t(5)); });
return undefined;
}
// leap2 87106
Value w11298(const Call& c) { Globals& G = *now_; (void)c;     Value K_68819 = c[0]; Value X_68820 = c[1]; Value seed2_68821 = c[2]; 
double g_68822 = 1.62; double T4_68823 = 1.5; double q2_68824 = ({ double t158804 = (num(get(K_68819, NM(94), SITE(104738))) / T4_68823); (t158804 + (num(seed2_68821) * 7.1)); }); double u_68825 = Jmod(q2_68824, 1.0); Value air_68826 = ({ const Value t158805[] = {Value((u_68825 / 0.82))}; call(G.clamp_25, undefined, t158805, uint32_t(1)); });
return made(SHAPE(1736), {Value(({ double t158806 = (((g_68822 / 2.0) * Jpow((T4_68823 * 0.82), 2.0)) * num(air_68826)); (t158806 * (1.0 - num(air_68826))); })), Value(((((truthy(double(i32(std::floor(q2_68824)) & i32(1.0))) ? 1.0 : (-1.0)) * 1.1) * std::cos((u_68825 * M_PI))) + (truthy(double(i32(std::floor(q2_68824)) & i32(1.0))) ? M_PI : 0.0)))});
}
// add6 87271
Value w11302(const Call& c) { Globals& G = *now_; (void)c;     Value name_68830 = c[0]; Value q2_68831 = c[1]; Value can5_68832 = c[2]; 
for (Walk t158808(listed({TX(555), TX(6138), TX(1340), TX(6139), TX(2069), TX(6140), TX(6141)})); t158808.next();) { Value k_68833 = t158808.now();
if (equal(Value(kindOf(element(q2_68831, k_68833))), TX(86))) {
(void)({ const Value t158810 = ({ const Value t158809[] = {element(q2_68831, k_68833)}; call(G.P22_1556, undefined, t158809, uint32_t(1)); }); put(q2_68831, k_68833, t158810); t158810; });
}
}
(void)({ const Value t158812 = G.CARS_574; const Value t158813 = name_68830; Value t158811 = element(t158812, t158813); if (!truthy(t158811)) { t158811 = q2_68831; put(t158812, t158813, t158811); } t158811; });
(void)({ const Value t158815 = G.CAN_606; const Value t158816 = name_68830; Value t158814 = element(t158815, t158816); if (!truthy(t158814)) { t158814 = can5_68832; put(t158815, t158816, t158814); } t158814; });
return undefined;
}
// matOf 87373
Value w11303(const Call& c) { (void)c;     Value K_68834 = c[0]; Value T4_68835 = c[1]; 
Value f3_68836 = Value(function(w11304, "f3", 1, {T4_68835}, 2));
(void)({ const Value t158817 = Value(function(w11305, "", 1, {K_68834}, 2)); set(f3_68836, NM(1593), t158817, SITE(104739)); t158817; });
return f3_68836;
}
// function 90416
Value w11518(const Call& c) { (void)c;   const double a2_70004 = num(c.fn->held_()[0]); const double W6_70002 = num(c.fn->held_()[1]); const Value b_69994 = c.fn->held_()[2]; const Value h4_69995 = c.fn->held_()[3];  Value __70006 = c[0]; Value i_70007 = c[1]; 
return listed({listed({Value(((a2_70004 + 0.2) + ((num(i_70007) * (W6_70002 - 0.4)) / 4.0))), add(b_69994, Value((num(h4_69995) * 0.36)))}), listed({Value(((a2_70004 + 0.2) + ((num(i_70007) * (W6_70002 - 0.4)) / 4.0))), add(b_69994, Value((num(h4_69995) * 0.7)))})});
}
// run9 95039
Value w11857(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value at11_72002 = c.fn->held_()[0]; Box* leaf4_72013 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* hue2_72012 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* tone3_72011 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value draw4_72003 = c.fn->held_()[4]; Box* notes_72010 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value c3_72040 = c[0]; Value W7_72041 = c[1]; Value H6_72042 = c[2]; Value m4_72043 = c[3]; Value ox2_72044 = c[4]; Value oy2_72045 = c[5]; Value k2_72046 = c[6]; Value t166485 = c[7]; if (t166485.undef()) t166485 = k2_72046; Value k22_72047 = t166485; Value see3_72048 = c[8]; 
double f3_72049 = (num(m4_72043) * num(get(at11_72002, NM(74), SITE(108898)))); double low9_72050 = 0.5;
(void)({ const Value t166486 = c3_72040; ({ const Value t166487[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t166486, NM(1008), SITE(108899), t166487, uint32_t(6)); }); });
(void)({ const Value t166488 = c3_72040; ({ const Value t166489[] = {Value(0.0), Value(0.0), get(get(c3_72040, NM(1461), SITE(108900)), NM(51), SITE(108901)), get(get(c3_72040, NM(1461), SITE(108902)), NM(338), SITE(108903))}; invoke(t166488, NM(1687), SITE(108904), t166489, uint32_t(4)); }); });
(void)({ const Value t166490 = c3_72040; ({ const Value t166491[] = {k2_72046, Value(0.0), Value(0.0), k22_72047, Value(0.0), Value(0.0)}; invoke(t166490, NM(1008), SITE(108905), t166491, uint32_t(6)); }); });
(void)({ const Value t166492 = self; ({ const Value t166493[] = {c3_72040, Value(4000.0), Value(3000.0), made(SHAPE(1783), {get(at11_72002, NM(81), SITE(108906)), Value((f3_72049 / 30.0)), Value(0.5), Value(1.0), Value(1.0)}), Value(function(w11858, "", 1, {at11_72002, c3_72040, k2_72046, k22_72047, ox2_72044, oy2_72045, see3_72048, Value(reinterpret_cast<uint64_t>(leaf4_72013), 0), Value(reinterpret_cast<uint64_t>(hue2_72012), 0), Value(reinterpret_cast<uint64_t>(tone3_72011), 0), draw4_72003, m4_72043, Value(reinterpret_cast<uint64_t>(notes_72010), 0), self}, 2))}; invoke(t166492, NM(2540), SITE(108907), t166493, uint32_t(5)); }); });
return undefined;
}
// function 95044
Value w11858(const Call& c) { (void)c; const Value self = c.fn->held_()[13];  const Value at11_72002 = c.fn->held_()[0]; const Value c3_72040 = c.fn->held_()[1]; const Value k2_72046 = c.fn->held_()[2]; const Value k22_72047 = c.fn->held_()[3]; const Value ox2_72044 = c.fn->held_()[4]; const Value oy2_72045 = c.fn->held_()[5]; const Value see3_72048 = c.fn->held_()[6]; Box* leaf4_72013 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* hue2_72012 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* tone3_72011 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value draw4_72003 = c.fn->held_()[10]; const Value m4_72043 = c.fn->held_()[11]; Box* notes_72010 = reinterpret_cast<Box*>(c.fn->held_()[12].b);  Value K_72051 = c[0]; 
(void)({ const Value t166494 = self; ({ const Value t166495[] = {Value(false)}; invoke(t166494, NM(254), SITE(108908), t166495, uint32_t(1)); }); });
Value x_72052 = ({ const Value t166496 = K_72051; ({ const Value t166497[] = {get(at11_72002, NM(81), SITE(108909)), get(at11_72002, NM(74), SITE(108910))}; invoke(t166496, NM(260), SITE(108911), t166497, uint32_t(2)); }); }); Value y_72053 = ({ const Value t166498 = K_72051; ({ const Value t166499[] = {get(at11_72002, NM(176), SITE(108912)), get(at11_72002, NM(74), SITE(108913))}; invoke(t166498, NM(261), SITE(108914), t166499, uint32_t(2)); }); });
(void)({ const Value t166500 = c3_72040; ({ const Value t166501[] = {k2_72046, Value(0.0), Value(0.0), k22_72047, Value(((num(ox2_72044) - num(x_72052)) * num(k2_72046))), Value(((num(oy2_72045) - num(y_72053)) * num(k22_72047)))}; invoke(t166500, NM(1008), SITE(108915), t166501, uint32_t(6)); }); });
(void)({ const Value t166502 = c3_72040; invoke(t166502, NM(132), SITE(108916), nullptr, uint32_t(0)); });
if (truthy(see3_72048)) {
{
(void)(leaf4_72013->v = ({ const Value t166503 = get(K_72051, NM(190), SITE(108917)); ({ const Value t166504[] = {listed({Value(104.0), Value(124.0), Value(72.0)})}; invoke(t166503, NM(229), SITE(108918), t166504, uint32_t(1)); }); }));
(void)(hue2_72012->v = Value(function(w11859, "hue2", 1, {K_72051, at11_72002}, 2)));
(void)(tone3_72011->v = made(SHAPE(1784), {Value(less(get(get(K_72051, NM(190), SITE(108919)), NM(179), SITE(108920)), Value(0.3), 1)), ({ const Value t166505[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(hue2_72012->v, undefined, t166505, uint32_t(1)); }), ({ const Value t166506[] = {listed({Value(128.0), Value(126.0), Value(120.0)})}; call(hue2_72012->v, undefined, t166506, uint32_t(1)); }), ({ const Value t166507[] = {listed({Value(122.0), Value(118.0), Value(110.0)})}; call(hue2_72012->v, undefined, t166507, uint32_t(1)); }), ({ const Value t166508[] = {listed({Value(134.0), Value(84.0), Value(68.0)})}; call(hue2_72012->v, undefined, t166508, uint32_t(1)); }), ({ const Value t166510 = get(K_72051, NM(336), SITE(108921)); truthy(t166510) ? t166510 : ({ const Value t166509[] = {listed({Value(104.0), Value(122.0), Value(74.0)})}; call(hue2_72012->v, undefined, t166509, uint32_t(1)); }); }), (less(get(K_72051, NM(300), SITE(108927)), Value(0.4), 1) ? ({ const Value t166511 = K_72051; ({ const Value t166512[] = {get(get(K_72051, NM(190), SITE(108922)), NM(62), SITE(108923)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(get(K_72051, NM(190), SITE(108924)), NM(223), SITE(108925))))))}; invoke(t166511, NM(189), SITE(108926), t166512, uint32_t(3)); }); }) : null)}));
if (truthy(get(at11_72002, NM(1763), SITE(108928)))) {
(void)({ const Value t166513[] = {K_72051}; call(draw4_72003, undefined, t166513, uint32_t(1)); });
} else {
(void)(notes_72010->v = ({ Value t166514 = Value(function(w11860, "", 0, {draw4_72003, K_72051}, 2)); Value t166515 = Value(function(w11861, "", 1, {k2_72046, ox2_72044, m4_72043}, 2)); f3487(t166514, t166515, Value(function(w11862, "", 1, {oy2_72045, k22_72047, m4_72043}, 2)), c3_72040); }));
}
}
} else {
(void)({ const Value t166516[] = {K_72051}; call(draw4_72003, undefined, t166516, uint32_t(1)); });
}
return Value(1.0);
}
// function 95160
Value w11874(const Call& c) { (void)c;      
return undefined;
}
// draw 95709
Value w11923(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_72335 = c[0]; Value K_72336 = c[1]; Value s2_72337 = c[2]; Value time_72338 = c[3]; 
Value M6_72339 = construct(global(NM(369), SITE(109300)), nullptr, uint32_t(0));
for (Walk t166997(({ const Value t166998 = get(get(A3_72335, NM(1698), SITE(109301)), NM(173), SITE(109302)); invoke(t166998, NM(1114), SITE(109303), nullptr, uint32_t(0)); })); t166997.next();) { Value q2_72343 = t166997.now();
for (Walk t166999(get(q2_72343, NM(413), SITE(109304))); t166999.next();) { Value i_72344 = t166999.now();
if (truthy(({ Value t167001; t167001 = ({ const Value t167003 = ({ const Value t167002 = i_72344; if (t167002.none()) goto L167000; get(t167002, NM(757), SITE(109305)); }); if (t167003.none()) goto L167000; get(t167003, NM(480), SITE(109306)); }); L167000: t167001; }))) {
{
Value e_72345 = ({ const Value t167004 = M6_72339; ({ const Value t167005[] = {get(get(i_72344, NM(757), SITE(109307)), NM(81), SITE(109308))}; invoke(t167004, NM(147), SITE(109309), t167005, uint32_t(1)); }); });
if (!truthy(e_72345)) {
(void)({ const Value t167006 = M6_72339; ({ const Value t167007[] = {get(get(i_72344, NM(757), SITE(109310)), NM(81), SITE(109311)), (e_72345 = made(SHAPE(1791), {get(i_72344, NM(757), SITE(109312)), construct(global(NM(369), SITE(109313)), nullptr, uint32_t(0))}))}; invoke(t167006, NM(150), SITE(109314), t167007, uint32_t(2)); }); });
}
(void)({ const Value t167008 = get(e_72345, NM(155), SITE(109315)); ({ const Value t167009[] = {get(q2_72343, NM(107), SITE(109316)), get(get(i_72344, NM(757), SITE(109317)), NM(155), SITE(109318))}; invoke(t167008, NM(150), SITE(109319), t167009, uint32_t(2)); }); });
}
}
}
}
if (!truthy(get(M6_72339, NM(148), SITE(109320)))) {
return Value(0.0);
}
Value L2_72340 = get(self, NM(190), SITE(109321)); Value T4_72341 = get(A3_72335, NM(1405), SITE(109322)); Value E2_72342 = get(A3_72335, NM(772), SITE(109323));
(void)({ const double t167010 = 0.0; set(L2_72340, NM(86), Value(t167010), SITE(109324)); t167010; });
(void)({ const Value t167012 = ({ Arr* t167011 = array(1); spread(t167011, E2_72342); Value{t167011}; }); set(self, NM(772), t167012, SITE(109325)); t167012; });
(void)({ const Value t167013 = Value(array()); set(self, NM(218), t167013, SITE(109326)); t167013; });
(void)({ const Value t167015 = ({ const Value t167014[] = {get(get(K_72336, NM(190), SITE(109327)), NM(179), SITE(109328)), Value(0.15), Value(0.7)}; call(G.ease_28, undefined, t167014, uint32_t(3)); }); set(self, NM(179), t167015, SITE(109329)); t167015; });
for (Walk t167016(({ const Value t167018 = M6_72339; invoke(t167018, NM(1114), SITE(109332), nullptr, uint32_t(0)); })); t167016.next();) { const Value t167017 = t167016.now(); needObject(t167017); Value l_72346 = get(t167017, NM(156), SITE(109330)); Value h4_72347 = get(t167017, NM(155), SITE(109331));
{
Value t_72348 = f50(l_72346, time_72338);
if (!truthy(t_72348)) {
continue;
}
Value r_72349 = Value(function(w11924, "r", 1, {l_72346}, 2)); double len_72350 = (num(get(t_72348, NM(143), SITE(109333))) - 0.8); Value o_72351 = ({ Value t167020 = get(l_72346, NM(367), SITE(109334)); add(t167020, Value((less(get(l_72346, NM(263), SITE(109337)), Value(4.0), 1) ? (({ Value t167019 = get(t_72348, NM(85), SITE(109335)); (num(t167019) * num(get(l_72346, NM(263), SITE(109336)))); }) * 0.46) : 0.0))); }); double end_72352 = (num(get(l_72346, NM(314), SITE(109338))) - 6.0);
{ double j_72363 = 0.0;
for (; ({ double t167022 = j_72363; less(Value(t167022), get(t_72348, NM(86), SITE(109339)), 0); }); (j_72363 = (j_72363 + 1.0))) {
{
double X_72364 = ({ Value t167025 = get(t_72348, NM(0), SITE(109340)); (num(t167025) - ({ double t167024 = ({ Value t167023 = get(t_72348, NM(85), SITE(109341)); (num(t167023) * (j_72363 + 0.5)); }); (t167024 * num(get(t_72348, NM(143), SITE(109342)))); })); });
if ((((X_72364 < (num(s2_72337) - 160.0)) || less(Value(X_72364), add(s2_72337, Value(2500.0)), 1)) || (std::fabs((X_72364 - num(get(l_72346, NM(81), SITE(109343))))) > end_72352))) {
continue;
}
Value f3_72365 = f11925((X_72364 + ((num(get(t_72348, NM(85), SITE(109344))) * len_72350) / 2.0)), h4_72347, l_72346, end_72352, T4_72341, o_72351, E2_72342); Value b_72366 = f11925((X_72364 - ((num(get(t_72348, NM(85), SITE(109345))) * len_72350) / 2.0)), h4_72347, l_72346, end_72352, T4_72341, o_72351, E2_72342);
if ((!truthy(f3_72365) || !truthy(b_72366))) {
continue;
}
(void)({ const Value t167026 = self; ({ const Value t167027[] = {get(l_72346, NM(140), SITE(109346)), Value(j_72363), get(t_72348, NM(86), SITE(109347)), f3_72365, b_72366, r_72349, Value((X_72364 - num(s2_72337))), get(l_72346, NM(72), SITE(109348))}; invoke(t167026, NM(2487), SITE(109349), t167027, uint32_t(8)); }); });
}
} }
}
}
return get(L2_72340, NM(86), SITE(109350));
}
// box10 95744
Value f11933(double u0_72416, double u1_72417, double y02_72418, double y12_72419, double w2_72420, Value c3_72421, Value roof4_72422, double back4_72384, Value L2_72375, double near11_72383, Value m3_72380, Value U2_72378, Value V3_72379) { if (missing(roof4_72422)) roof4_72422 = f11930(c3_72421, 1.12); 
(void)f11932(u0_72416, Value(u1_72417), y02_72418, y12_72419, w2_72420, c3_72421, MISSING, MISSING, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379);
double u_72423 = ((back4_72384 > 0.0) ? u1_72417 : u0_72416);
(void)({ const Value t167103 = L2_72375; ({ const Value t167104[] = {f11929(Value(u_72423), Value(y02_72418), (-w2_72420), m3_72380, U2_72378, V3_72379), f11929(Value(u_72423), Value(y02_72418), w2_72420, m3_72380, U2_72378, V3_72379), f11929(Value(u_72423), Value(y12_72419), w2_72420, m3_72380, U2_72378, V3_72379), f11929(Value(u_72423), Value(y12_72419), (-w2_72420), m3_72380, U2_72378, V3_72379), f11930(c3_72421, 0.8), Value(3.0)}; invoke(t167103, NM(1588), SITE(109372), t167104, uint32_t(6)); }); });
(void)({ const Value t167105 = L2_72375; ({ const Value t167106[] = {f11929(Value(u0_72416), Value(y12_72419), (-w2_72420), m3_72380, U2_72378, V3_72379), f11929(Value(u1_72417), Value(y12_72419), (-w2_72420), m3_72380, U2_72378, V3_72379), f11929(Value(u1_72417), Value(y12_72419), w2_72420, m3_72380, U2_72378, V3_72379), f11929(Value(u0_72416), Value(y12_72419), w2_72420, m3_72380, U2_72378, V3_72379), roof4_72422, Value(3.0)}; invoke(t167105, NM(1588), SITE(109373), t167106, uint32_t(6)); }); });
return undefined;
}
// tar4 96043
Value w11949(const Call& c) { Globals& G = *now_; (void)c;     Value i_72528 = c[0]; Value s2_72529 = c[1]; 
double d_72530 = (num(s2_72529) - num(get(i_72528, NM(81), SITE(109457))));
return Value(({ double t167216 = (30.0 - num(({ const Value t167214[] = {Value(d_72530)}; call(G.verge_824, undefined, t167214, uint32_t(1)); }))); (t167216 + (equal(get(i_72528, NM(9), SITE(109458)), TX(17)) ? (5.4 * num(({ const Value t167215[] = {Value(d_72530)}; call(G.bay3_2934, undefined, t167215, uint32_t(1)); }))) : 0.0)); }));
}
// own 96866
Value w12087(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_73160 = c[0]; Value q2_73161 = c[1]; Value l_73162 = c[2]; Value a2_73163 = c[3]; Value b_73164 = c[4]; Value u3_73165 = c[5]; 
(void)({ const Value t168282 = u3_73165; set(self, NM(2911), t168282, SITE(110137)); t168282; });
bool hall2_73166 = ({ Value t168283 = get(q2_73161, NM(100), SITE(110138)); !equal(t168283, ({ 0.0; undefined; })); }); Value sum5_73167 = (hall2_73166 ? ({ Value t168284 = get(q2_73161, NM(100), SITE(110139)); add(t168284, get(q2_73161, NM(169), SITE(110140))); }) : Value((2.0 * num(get(q2_73161, NM(1027), SITE(110141))))));
for (Walk t168285(listed({Value((-1.0)), Value(1.0)})); t168285.next();) { Value side7_73168 = t168285.now();
{
Value Q_73169 = ({ const Value t168286[] = {get(self, NM(32), SITE(110142)), q2_73161, side7_73168}; call(G.place32_2456, undefined, t168286, uint32_t(3)); }); Value hits2_73170 = Value(array());
(void)({ Value t168287 = get(self, NM(32), SITE(110143)); Value t168288 = (less(side7_73168, Value(0.0), 0) ? a2_73163 : Value((num(sum5_73167) - num(b_73164)))); Value t168289 = (less(side7_73168, Value(0.0), 0) ? b_73164 : Value((num(sum5_73167) - num(a2_73163)))); f3074(t168287, Q_73169, t168288, t168289, Value(function(w12088, "", 2, {hits2_73170}, 2)), undefined); });
for (Walk t168290(hits2_73170); t168290.next();) { const Value t168291 = listOf(t168290.now()); Value what_73173 = element(t168291, 0.0); Value e_73174 = element(t168291, 1.0);
(void)({ Value t168293; t168293 = ({ const Value t168294 = self; const Value t168295 = element(t168294, what_73173); if (t168295.none()) goto L168292; ({ const Value t168296[] = {k_73160, (hall2_73166 ? q2_73161 : made(SHAPE(1805), {Value((num(({ const Value t168297 = Q_73169; ({ const Value t168298[] = {get(e_73174, NM(74), SITE(110144))}; invoke(t168297, NM(100), SITE(110145), t168298, uint32_t(1)); }); })) - 8.0)), add(({ const Value t168299 = Q_73169; ({ const Value t168300[] = {get(e_73174, NM(74), SITE(110146))}; invoke(t168299, NM(169), SITE(110147), t168300, uint32_t(1)); }); }), Value(8.0)), Value(0.0)})), Q_73169, l_73162, e_73174, a2_73163, b_73164}; call(t168295, t168294, t168296, uint32_t(7)); }); }); L168292: t168293; });
}
}
}
return undefined;
}
// add9 97609
Value f12255(Value key7_74005, double w_74006, double lo_74007, double hi_74008, double want_74009, Value paint4_74010, Value sun_74011, Value D9_74001) { if (missing(sun_74011)) sun_74011 = Value(false); 
if (!truthy(({ const Value t169447 = D9_74001; ({ const Value t169448[] = {key7_74005}; invoke(t169447, NM(10), SITE(111066), t169448, uint32_t(1)); }); }))) {
(void)({ const Value t169449 = D9_74001; ({ const Value t169450[] = {key7_74005, made(SHAPE(1814), {key7_74005, Value(w_74006), Value(lo_74007), Value(hi_74008), Value(30.0), Value(want_74009), paint4_74010, TX(144), sun_74011})}; invoke(t169449, NM(150), SITE(111067), t169450, uint32_t(2)); }); });
}
return undefined;
}
// function 100328
Value w12426(const Call& c) { (void)c;     Value v_74720 = c[0]; 
return Value((num(v_74720) * 1.04));
}
// dim6 100429
Value f12453(Value c2_74809, double k_74810) { 
return listed({Value((num(element(c2_74809, 0.0)) * k_74810)), Value((num(element(c2_74809, 1.0)) * k_74810)), Value((num(element(c2_74809, 2.0)) * k_74810))});
}
// function 100760
Value w12509(const Call& c) { (void)c;     Value i_75160 = c[0]; 
return Value(equal(get(i_75160, NM(9), SITE(112930)), TX(41)));
}
// stand 100971
Value w12537(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_75304 = c[0]; Value out7_75305 = c[1]; Value p_75306 = c[2]; Value o_75307 = c[3]; Value H5_75308 = c[4]; Value flip4_75309 = c[5]; 
Value far0_75310 = o_75307;
(void)(o_75307 = ({ const Value t172143[] = {p_75306, o_75307}; call(G.bow2_2864, undefined, t172143, uint32_t(2)); }));
Value c2_75311 = get(i_75304, NM(1653), SITE(113472)); Value y02_75312 = ({ double t172144 = (num(H5_75308) - num(get(out7_75305, NM(33), SITE(113473)))); add(Value(t172144), get(c2_75311, NM(598), SITE(113474))); }); Value y12_75313 = ({ double t172145 = (num(H5_75308) - num(get(out7_75305, NM(33), SITE(113475)))); add(Value(t172145), get(c2_75311, NM(599), SITE(113476))); }); Value a2_75314 = listed({({ Value t172148 = get(p_75306, NM(0), SITE(113477)); add(t172148, Value(({ Value t172147 = get(p_75306, NM(99), SITE(113478)); (num(t172147) * num(({ Value t172146 = o_75307; add(t172146, get(c2_75311, NM(297), SITE(113479))); }))); }))); }), ({ Value t172151 = get(p_75306, NM(74), SITE(113480)); add(t172151, Value(({ Value t172150 = get(p_75306, NM(86), SITE(113481)); (num(t172150) * num(({ Value t172149 = o_75307; add(t172149, get(c2_75311, NM(297), SITE(113482))); }))); }))); })}); Value b_75315 = listed({({ Value t172154 = get(p_75306, NM(0), SITE(113483)); add(t172154, Value(({ Value t172153 = get(p_75306, NM(99), SITE(113484)); (num(t172153) * num(({ Value t172152 = o_75307; add(t172152, get(c2_75311, NM(597), SITE(113485))); }))); }))); }), ({ Value t172157 = get(p_75306, NM(74), SITE(113486)); add(t172157, Value(({ Value t172156 = get(p_75306, NM(86), SITE(113487)); (num(t172156) * num(({ Value t172155 = o_75307; add(t172155, get(c2_75311, NM(597), SITE(113488))); }))); }))); })}); double u0_75316 = (truthy(flip4_75309) ? 1.0 : 0.0); double u1_75317 = (1.0 - u0_75316);
(void)({ const Value t172158 = self; ({ const Value t172159[] = {i_75304, out7_75305, p_75306, far0_75310, H5_75308, a2_75314, b_75315, y02_75312, Value(u0_75316), Value(u1_75317)}; invoke(t172158, NM(2956), SITE(113489), t172159, uint32_t(10)); }); });
(void)({ const Value t172163 = ({ const Value t172160 = get(self, NM(278), SITE(113490)); ({ const Value t172161[] = {TX(2248), ({ const Value t172162[] = {listed({element(a2_75314, 0.0), y02_75312, element(a2_75314, 1.0), Value(u0_75316), Value(1.0), element(b_75315, 0.0), y02_75312, element(b_75315, 1.0), Value(u1_75317), Value(1.0), element(b_75315, 0.0), y12_75313, element(b_75315, 1.0), Value(u1_75317), Value(0.0), element(a2_75314, 0.0), y02_75312, element(a2_75314, 1.0), Value(u0_75316), Value(1.0), element(b_75315, 0.0), y12_75313, element(b_75315, 1.0), Value(u1_75317), Value(0.0), element(a2_75314, 0.0), y12_75313, element(a2_75314, 1.0), Value(u0_75316), Value(0.0)})}; construct(global(NM(485), SITE(113491)), t172162, uint32_t(1)); })}; invoke(t172160, NM(1659), SITE(113492), t172161, uint32_t(2)); }); }); set(i_75304, NM(191), t172163, SITE(113493)); t172163; });
return undefined;
}
// cut3 102710
Value f12656(Value o_75958, Value q2_75953) { Globals& G = *now_; 
double l_75959 = ({ const double t173449 = ({ double t173448 = ({ Value t173446 = element(o_75958, 0.0); (num(t173446) - num(element(q2_75953, 0.0))); }); Jhypot(t173448, ({ Value t173447 = element(o_75958, 1.0); (num(t173447) - num(element(q2_75953, 1.0))); })); }); truthy(t173449) ? t173449 : 1.0; }); double k_75960 = (Jmin(num(({ const Value t173450 = element(q2_75953, 2.0); truthy(t173450) ? t173450 : Value(0.0); })), (l_75959 / 2.0)) / l_75959);
return glue({({ const Value t173451[] = {({ Value t173453 = element(q2_75953, 0.0); add(t173453, Value((({ Value t173452 = element(o_75958, 0.0); (num(t173452) - num(element(q2_75953, 0.0))); }) * k_75960))); })}; call(G.N4_3159, undefined, t173451, uint32_t(1)); }), TX(25), ({ const Value t173454[] = {({ Value t173456 = element(q2_75953, 1.0); add(t173456, Value((({ Value t173455 = element(o_75958, 1.0); (num(t173455) - num(element(q2_75953, 1.0))); }) * k_75960))); })}; call(G.N4_3159, undefined, t173454, uint32_t(1)); })});
}
// back 104158
Value w12764(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76264 = c[0]; 
(void)({ const Value t174884[] = {P14_76264, ({ const Value t174885[] = {Value(130.0), Value(68.0), Value(186.0), Value(60.0), Value(8.0), Value(0.0), Value(1.4)}; call(G.pan_3164, undefined, t174885, uint32_t(7)); }), Value(function(w12765, "", 0, {P14_76264}, 2))}; call(G.inside7_3169, undefined, t174884, uint32_t(3)); });
(void)({ const Value t174886[] = {P14_76264, TX(8106)}; call(G.line5_3185, undefined, t174886, uint32_t(2)); });
(void)({ const Value t174887[] = {P14_76264, listed({listed({Value(72.0), Value(60.0)}), listed({Value(84.0), Value(60.0)}), listed({Value(83.6), Value(108.0)}), listed({Value(73.4), Value(108.0)})}), TX(8107), Value(true), Value(1.6)}; call(G.lam_5878, undefined, t174887, uint32_t(5)); });
(void)({ const Value t174888 = P14_76264; ({ const Value t174889[] = {({ const Value t174890[] = {Value((-14.0)), Value(98.0), Value(14.0), Value(102.0), Value(1.2)}; call(G.bx_3162, undefined, t174890, uint32_t(5)); }), TX(2304)}; invoke(t174888, NM(154), SITE(115070), t174889, uint32_t(2)); }); });
(void)({ const Value t174891 = P14_76264; ({ const Value t174892[] = {TX(1405), ({ const Value t174893[] = {Value((-10.0)), Value(193.0), Value(10.0), Value(195.4), Value(1.0)}; call(G.bx_3162, undefined, t174893, uint32_t(5)); })}; invoke(t174891, NM(217), SITE(115071), t174892, uint32_t(2)); }); });
return undefined;
}
// back 104200
Value w12767(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76268 = c[0]; 
(void)({ const Value t174906[] = {P14_76268, ({ const Value t174907[] = {Value(142.0), Value(78.0), Value(204.0), Value(70.0), Value(8.0), Value(0.0), Value(1.4)}; call(G.pan_3164, undefined, t174907, uint32_t(7)); }), Value(function(w12768, "", 0, {P14_76268}, 2))}; call(G.inside7_3169, undefined, t174906, uint32_t(3)); });
(void)({ const Value t174908[] = {P14_76268, TX(8108)}; call(G.line5_3185, undefined, t174908, uint32_t(2)); });
(void)({ const Value t174909[] = {P14_76268, listed({listed({Value(80.0), Value(76.0)}), listed({Value(94.0), Value(76.0)}), listed({Value(93.0), Value(136.0)}), listed({Value(82.0), Value(136.0)})}), TX(8109), Value(true), Value(2.0), TX(8024)}; call(G.lam_5878, undefined, t174909, uint32_t(6)); });
(void)({ const Value t174910 = P14_76268; ({ const Value t174911[] = {({ const Value t174912[] = {Value((-22.0)), Value(93.0), Value(22.0), Value(98.0), Value(1.2)}; call(G.bx_3162, undefined, t174912, uint32_t(5)); }), TX(1407)}; invoke(t174910, NM(154), SITE(115074), t174911, uint32_t(2)); }); });
(void)({ const Value t174913 = P14_76268; ({ const Value t174914[] = {TX(1405), ({ const Value t174915[] = {Value((-11.0)), Value(211.0), Value(11.0), Value(213.6), Value(1.0)}; call(G.bx_3162, undefined, t174915, uint32_t(5)); })}; invoke(t174913, NM(217), SITE(115075), t174914, uint32_t(2)); }); });
(void)({ const Value t174916 = P14_76268; ({ const Value t174917[] = {({ const Value t174918[] = {Value(62.0), Value(48.0), Value(78.0), Value(51.0), Value(1.0)}; call(G.bx_3162, undefined, t174918, uint32_t(5)); }), TX(8024)}; invoke(t174916, NM(169), SITE(115076), t174917, uint32_t(2)); }); });
return undefined;
}
// function 104633
Value w12808(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76347 = c.fn->held_()[0];   
(void)({ const Value t175500 = P14_76347; ({ const Value t175501[] = {({ const Value t175502[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx_3162, undefined, t175502, uint32_t(4)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t175500, NM(154), SITE(115243), t175501, uint32_t(2)); }); });
(void)({ const Value t175503 = P14_76347; ({ const Value t175504[] = {({ const Value t175505[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx_3162, undefined, t175505, uint32_t(4)); }), Value(262.0), Value(316.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.3), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t175503, NM(192), SITE(115244), t175504, uint32_t(4)); }); });
return undefined;
}
// function 104771
Value w12819(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76362 = c.fn->held_()[0];   
(void)({ const Value t175644[] = {P14_76362, Value(26.0), Value(116.0), Value(0.9), Value(0.4)}; call(G.seat_3173, undefined, t175644, uint32_t(5)); });
(void)f4025(P14_76362, Value(26.0), Value(138.0), Value(0.7), 0.5);
return undefined;
}
// nose 105511
Value w12868(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76491 = c[0]; 
(void)f4072(P14_76491, made(SHAPE(1874), {Value(118.0), Value(50.0), Value(276.0), TX(32), listed({Value(176.0), Value(108.0), Value(250.0), Value(102.0), Value(8.0), Value((-1.2)), Value(1.2)}), Value(212.0), Value(0.0), listed({Value(114.0), Value(146.0), Value(62.0), Value(66.0), Value(3.0)}), TX(2336), listed({Value(50.0), Value(88.0), TX(1407)}), Value(function(w12869, "lamps", 1, {}, 0)), TX(16), Value(1.0)}));
(void)({ const Value t176240 = P14_76491; ({ const Value t176241[] = {({ const Value t176242[] = {Value((-96.0)), Value(278.0), Value(96.0), Value(304.0), Value(5.0)}; call(G.bx_3162, undefined, t176242, uint32_t(5)); }), TX(2349)}; invoke(t176240, NM(154), SITE(115457), t176241, uint32_t(2)); }); });
(void)({ const Value t176243 = P14_76491; ({ const Value t176244[] = {({ const Value t176245[] = {Value((-96.0)), Value(278.0), Value(96.0), Value(304.0), Value(5.0)}; call(G.bx_3162, undefined, t176245, uint32_t(5)); }), Value(278.0), Value(304.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.15)})})}; invoke(t176243, NM(192), SITE(115458), t176244, uint32_t(4)); }); });
(void)({ const Value t176246 = P14_76491; ({ const Value t176247[] = {({ const Value t176248[] = {Value((-84.0)), Value(283.0), Value(84.0), Value(299.0), Value(3.0)}; call(G.bx_3162, undefined, t176248, uint32_t(5)); }), listed({Value(176.0), Value(48.0), Value(40.0)})}; invoke(t176246, NM(154), SITE(115459), t176247, uint32_t(2)); }); });
{ double x_76494 = 12.0;
for (; (x_76494 < 96.0); (void)(x_76494 = (x_76494 + 21.0))) {
(void)({ const Value t176250 = P14_76491; ({ const Value t176251[] = {({ const Value t176252[] = {Value(x_76494), Value(308.0), Value(3.0)}; call(G.ov_3163, undefined, t176252, uint32_t(3)); }), (truthy(Jmod(x_76494, 2.0)) ? TX(1410) : listed({Value(60.0), Value(140.0), Value(90.0)}))}; invoke(t176250, NM(169), SITE(115460), t176251, uint32_t(2)); }); });
} }
(void)({ const Value t176253 = P14_76491; ({ const Value t176254[] = {({ const Value t176255[] = {Value((-108.0)), Value(158.0), Value(108.0), Value(166.0), Value(1.0)}; call(G.bx_3162, undefined, t176255, uint32_t(5)); }), TX(2349), Value(0.9)}; invoke(t176253, NM(154), SITE(115461), t176254, uint32_t(3)); }); });
return undefined;
}
// rear 106428
Value w12945(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76705 = c[0]; 
(void)({ const Value t177274 = P14_76705; ({ const Value t177275[] = {({ const Value t177276[] = {Value((-15.0)), Value(36.0), Value(15.0), Value(74.0), Value(4.0)}; call(G.bx_3162, undefined, t177276, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t177274, NM(154), SITE(115793), t177275, uint32_t(2)); }); });
(void)({ const Value t177277[] = {P14_76705, Value(101.0), Value(35.0), Value(117.0)}; call(G.bars2_3272, undefined, t177277, uint32_t(4)); });
(void)({ const Value t177278[] = {P14_76705, Value(34.3), Value(117.0)}; call(G.mirrorglass_3273, undefined, t177278, uint32_t(3)); });
(void)({ const Value t177279[] = {P14_76705, Value(32.0), Value(17.0)}; call(G.tyre_3263, undefined, t177279, uint32_t(3)); });
(void)({ const Value t177280 = P14_76705; ({ const Value t177281[] = {TX(8243), Value(4.0), TX(2304), Value(1.0)}; invoke(t177280, NM(1709), SITE(115794), t177281, uint32_t(4)); }); });
(void)({ const Value t177282 = P14_76705; ({ const Value t177283[] = {({ const Value t177284[] = {Value(9.0), Value(32.0), Value(4.4)}; call(G.ov_3163, undefined, t177284, uint32_t(3)); }), TX(2317)}; invoke(t177282, NM(169), SITE(115795), t177283, uint32_t(2)); }); });
(void)({ const Value t177285[] = {P14_76705, listed({Value(20.0), Value(132.0)}), listed({Value(31.0), Value(112.0)}), listed({Value(33.0), Value(102.0)}), G.LEA_3264}; call(G.arm_3267, undefined, t177285, uint32_t(5)); });
(void)({ const Value t177286[] = {P14_76705, listed({Value(12.0), Value(84.0)}), listed({Value(25.0), Value(63.0)}), listed({Value(20.0), Value(34.0)}), G.LEA_3264}; call(G.leg_3266, undefined, t177286, uint32_t(5)); });
(void)({ const Value t177287 = P14_76705; ({ const Value t177288[] = {({ const Value t177289[] = {Value((-18.0)), Value(48.0), Value(5.4), Value(6.2)}; call(G.ov_3163, undefined, t177289, uint32_t(4)); }), TX(2317)}; invoke(t177287, NM(154), SITE(115796), t177288, uint32_t(2)); }); });
(void)({ const Value t177290 = P14_76705; ({ const Value t177291[] = {({ const Value t177292[] = {Value((-18.0)), Value(48.0), Value(3.6), Value(4.2)}; call(G.ov_3163, undefined, t177292, uint32_t(4)); }), TX(1408)}; invoke(t177290, NM(154), SITE(115797), t177291, uint32_t(2)); }); });
(void)({ const Value t177293[] = {P14_76705, Value(80.0), Value(138.0), Value(17.0), Value(23.0), G.LEA_3264}; call(G.trunk2_3268, undefined, t177293, uint32_t(6)); });
(void)({ const Value t177294 = P14_76705; ({ const Value t177295[] = {TX(8244), Value(0.6), TX(1408), Value(0.7)}; invoke(t177294, NM(156), SITE(115798), t177295, uint32_t(4)); }); });
(void)({ const Value t177296 = P14_76705; ({ const Value t177297[] = {({ const Value t177298[] = {Value((-17.5)), Value(101.0), Value(17.5), Value(104.0), Value(1.0)}; call(G.bx_3162, undefined, t177298, uint32_t(5)); }), TX(2349), Value(0.4)}; invoke(t177296, NM(154), SITE(115799), t177297, uint32_t(3)); }); });
Value t_76706 = ({ const Value t177299[] = {listed({Value((-9.0)), Value(74.0), Value(3.0)}), listed({Value(9.0), Value(74.0), Value(3.0)}), listed({Value(14.0), Value(88.0), Value(5.0)}), listed({Value((-14.0)), Value(88.0), Value(5.0)})}; call(G.pp_3161, undefined, t177299, uint32_t(4)); });
(void)({ const Value t177300 = P14_76705; ({ const Value t177301[] = {t_76706, TX(1430)}; invoke(t177300, NM(154), SITE(115800), t177301, uint32_t(2)); }); });
(void)({ const Value t177302 = P14_76705; ({ const Value t177303[] = {t_76706, Value(74.0), Value(88.0), listed({listed({Value(0.0), G.SH_3170, Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.25)})})}; invoke(t177302, NM(192), SITE(115801), t177303, uint32_t(4)); }); });
(void)({ const Value t177304 = P14_76705; ({ const Value t177305[] = {t_76706, Value(0.5), TX(2299), Value(0.7)}; invoke(t177304, NM(156), SITE(115802), t177305, uint32_t(4)); }); });
(void)({ const Value t177306 = P14_76705; ({ const Value t177307[] = {TX(23), ({ const Value t177308[] = {Value(1.0), Value(76.4), Value(8.0), Value(82.0), Value(1.6)}; call(G.bx_3162, undefined, t177308, uint32_t(5)); })}; invoke(t177306, NM(217), SITE(115803), t177307, uint32_t(2)); }); });
(void)({ const Value t177309 = P14_76705; ({ const Value t177310[] = {TX(1711), ({ const Value t177311[] = {Value(20.0), Value(72.0), Value(4.0), Value(2.6)}; call(G.ov_3163, undefined, t177311, uint32_t(4)); })}; invoke(t177309, NM(217), SITE(115804), t177310, uint32_t(2)); }); });
(void)({ const Value t177312 = P14_76705; ({ const Value t177313[] = {TX(8245), Value(1.4), TX(2304), Value(1.0)}; invoke(t177312, NM(1709), SITE(115805), t177313, uint32_t(4)); }); });
(void)({ const Value t177314 = P14_76705; ({ const Value t177315[] = {({ const Value t177316[] = {listed({Value((-9.0)), Value(48.0), Value(1.0)}), listed({Value(9.0), Value(48.0), Value(1.0)}), listed({Value(7.0), Value(74.0), Value(1.0)}), listed({Value((-7.0)), Value(74.0), Value(1.0)})}; call(G.pp_3161, undefined, t177316, uint32_t(4)); }), TX(2304)}; invoke(t177314, NM(154), SITE(115806), t177315, uint32_t(2)); }); });
(void)({ const Value t177317 = P14_76705; ({ const Value t177318[] = {Value(0.0), Value(60.0), Value(20.0), Value(17.0)}; invoke(t177317, NM(542), SITE(115807), t177318, uint32_t(4)); }); });
(void)({ const Value t177319[] = {P14_76705, Value(150.0), TX(1430), Value(0.0), TX(2349)}; call(G.lid2_3269, undefined, t177319, uint32_t(5)); });
return undefined;
}
// moonrig 107174
Value w12987(const Call& c) { Globals& G = *now_; (void)c;     Value q2_76810 = c[0]; 
return f4050(({ Obj* t178222 = object(5); t178222->put(NM(107), Value(0.35)); t178222->put(NM(418), G.BOX5_3184); t178222->put(NM(77), TX(35)); copyInto(t178222, q2_76810); t178222->put(NM(1577), ({ Obj* t178223 = object(2); t178223->put(NM(1003), listed({TX(7210), TX(8301)})); copyInto(t178223, ({ const Value t178224 = get(q2_76810, NM(1577), SITE(116112)); truthy(t178224) ? t178224 : Value(object()); })); Value{t178223}; })); Value{t178222}; }));
}
// regolith 107200
Value w12992(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76830 = c[0]; Value w_76831 = c[1]; Value y_76832 = c[2]; Value h4_76833 = c[3]; 
Value d_76834 = glue({TX(2295), Value((-num(w_76831))), TX(25), y_76832, TX(2312), Value(((-num(w_76831)) * 0.8)), TX(25), add(y_76832, Value((num(h4_76833) * 0.62))), TX(183), Value(((-num(w_76831)) * 0.42)), TX(25), add(y_76832, Value((num(h4_76833) * 0.8))), TX(183), Value(((-num(w_76831)) * 0.12)), TX(25), add(y_76832, h4_76833), TX(2312), Value((num(w_76831) * 0.2)), TX(25), add(y_76832, Value((num(h4_76833) * 1.02))), TX(183), Value((num(w_76831) * 0.52)), TX(25), add(y_76832, Value((num(h4_76833) * 0.78))), TX(183), Value((num(w_76831) * 0.7)), TX(25), add(y_76832, Value((num(h4_76833) * 0.52))), TX(2312), Value((num(w_76831) * 0.84)), TX(25), add(y_76832, Value((num(h4_76833) * 0.36))), TX(183), Value((num(w_76831) * 0.94)), TX(25), add(y_76832, Value((num(h4_76833) * 0.2))), TX(183), w_76831, TX(25), y_76832, TX(2297)});
(void)({ const Value t178262 = P14_76830; ({ const Value t178263[] = {d_76834, listed({Value(128.0), Value(126.0), Value(120.0)})}; invoke(t178262, NM(154), SITE(116123), t178263, uint32_t(2)); }); });
(void)({ const Value t178264[] = {P14_76830, d_76834, Value(function(w12993, "", 0, {w_76831, y_76832, h4_76833, P14_76830}, 2))}; call(G.inside7_3169, undefined, t178264, uint32_t(3)); });
(void)({ const Value t178265 = P14_76830; ({ const Value t178266[] = {d_76834, y_76832, add(y_76832, h4_76833), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.08)})})}; invoke(t178265, NM(192), SITE(116124), t178266, uint32_t(4)); }); });
return undefined;
}
// lid 107544
Value w13023(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76896 = c[0]; 
(void)({ const Value t178643 = P14_76896; ({ const Value t178644[] = {({ const Value t178645[] = {Value((-130.0)), Value(140.0), Value(130.0), Value(152.0)}; call(G.bx_3162, undefined, t178645, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t178643, NM(154), SITE(116233), t178644, uint32_t(3)); }); });
return undefined;
}
// function 107742
Value w13048(const Call& c) { (void)c;     Value v_76936 = c[0]; 
return Value((std::fabs(num(get(v_76936, NM(0), SITE(116288)))) > 0.01));
}
// draw 110883
Value w13182(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77815 = c[0]; 
Value c2_77816 = listed({Value(44.0), Value(48.0), Value(51.0)});
(void)({ const Value t185330[] = {P14_77815, Value(5.0)}; call(G.stalks_3330, undefined, t185330, uint32_t(2)); });
for (Walk t185331(listed({Value((-1.0)), Value(1.0)})); t185331.next();) { Value k_77818 = t185331.now();
{
(void)({ const Value t185332[] = {P14_77815, listed({listed({Value((num(k_77818) * 6.0)), Value(1.0)}), listed({Value((num(k_77818) * 17.0)), Value(1.0)})}), Value(7.0), Value(5.4), c2_77816}; call(G.spoke2_3328, undefined, t185332, uint32_t(5)); });
(void)({ const Value t185333[] = {P14_77815, listed({listed({Value((num(k_77818) * 3.4)), Value((-4.0))}), listed({Value((num(k_77818) * 8.2)), Value((-16.2))})}), Value(6.4), Value(5.4), c2_77816}; call(G.spoke2_3328, undefined, t185333, uint32_t(5)); });
}
}
(void)({ const Value t185334[] = {P14_77815, Value(18.6), Value(3.2), c2_77816}; call(G.rim2_3327, undefined, t185334, uint32_t(4)); });
Value h4_77817 = ({ const Value t185335[] = {TX(9607)}; call(G.half2_3316, undefined, t185335, uint32_t(1)); });
(void)({ const Value t185336 = P14_77815; ({ const Value t185337[] = {h4_77817, Value((-8.0)), Value(6.4), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)})})})}; invoke(t185336, NM(192), SITE(118515), t185337, uint32_t(4)); }); });
(void)({ const Value t185338 = P14_77815; ({ const Value t185339[] = {h4_77817, Value(0.4), TX(1408), Value(0.8)}; invoke(t185338, NM(156), SITE(118516), t185339, uint32_t(4)); }); });
(void)({ const Value t185340 = P14_77815; ({ const Value t185341[] = {({ const Value t185342[] = {TX(9608)}; call(G.run4_3319, undefined, t185342, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.6)}; invoke(t185340, NM(1709), SITE(118517), t185341, uint32_t(4)); }); });
(void)({ const Value t185343 = P14_77815; ({ const Value t185344[] = {({ const Value t185345[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov2_3320, undefined, t185345, uint32_t(3)); }), Value(0.35), TX(1408), Value(0.6)}; invoke(t185343, NM(156), SITE(118518), t185344, uint32_t(4)); }); });
return undefined;
}
// ring5 111672
Value f13211(Value x_77936, double y_77937, double r_77938, Value a2_77939, Value P14_77928) { Globals& G = *now_; 
(void)({ const Value t187013 = P14_77928; ({ const Value t187014[] = {({ const Value t187015[] = {x_77936, Value(y_77937), Value(r_77938)}; call(G.ov2_3320, undefined, t187015, uint32_t(3)); }), TX(1407)}; invoke(t187013, NM(154), SITE(119067), t187014, uint32_t(2)); }); });
(void)({ const Value t187016 = P14_77928; ({ const Value t187017[] = {({ const Value t187018[] = {x_77936, Value(y_77937), Value(r_77938)}; call(G.ov2_3320, undefined, t187018, uint32_t(3)); }), Value((y_77937 - r_77938)), Value((y_77937 + r_77938)), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.9)}), listed({Value(0.6), TX(1407), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.7)})})}; invoke(t187016, NM(192), SITE(119068), t187017, uint32_t(4)); }); });
(void)({ const Value t187019 = P14_77928; ({ const Value t187020[] = {({ const Value t187021[] = {x_77936, Value(y_77937), Value((r_77938 * 0.82))}; call(G.ov2_3320, undefined, t187021, uint32_t(3)); }), listed({Value(12.0), Value(14.0), Value(15.0)})}; invoke(t187019, NM(154), SITE(119069), t187020, uint32_t(2)); }); });
return undefined;
}
// dash 114910
Value w13358(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78742 = c[0]; 
(void)({ const Value t192603[] = {P14_78742, TX(11055), Value((-28.0)), Value((-15.4)), listed({Value(30.0), Value(32.0), Value(34.0)}), listed({Value(88.0), Value(92.0), Value(96.0)})}; call(G.lid3_3414, undefined, t192603, uint32_t(6)); });
Value p_78743 = TX(11056);
(void)({ const Value t192604 = P14_78742; ({ const Value t192605[] = {p_78743, listed({Value(170.0), Value(172.0), Value(170.0)})}; invoke(t192604, NM(154), SITE(121192), t192605, uint32_t(2)); }); });
(void)({ const Value t192606 = P14_78742; ({ const Value t192607[] = {p_78743, Value((-48.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(98.0), Value(98.0)}), Value(0.8)}), listed({Value(0.6), listed({Value(170.0), Value(172.0), Value(170.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(70.0), Value(72.0), Value(73.0)}), Value(0.75)})})}; invoke(t192606, NM(192), SITE(121193), t192607, uint32_t(4)); }); });
(void)({ const Value t192608 = P14_78742; ({ const Value t192609[] = {p_78743, Value(0.7), TX(1408), Value(0.9)}; invoke(t192608, NM(156), SITE(121194), t192609, uint32_t(4)); }); });
(void)({ const Value t192610 = P14_78742; ({ const Value t192611[] = {({ const Value t192612[] = {Value(16.4), Value((-36.6)), Value(1.3)}; call(G.el_3403, undefined, t192612, uint32_t(3)); }), TX(1408)}; invoke(t192610, NM(154), SITE(121195), t192611, uint32_t(2)); }); });
{ double i_78744 = 0.0;
for (; (i_78744 < 4.0); (i_78744 = (i_78744 + 1.0))) {
{
(void)({ const Value t192614 = P14_78742; ({ const Value t192615[] = {({ const Value t192616[] = {Value((18.6 + (i_78744 * 4.3))), Value((-43.6)), Value(3.6), Value(4.6), Value(0.4)}; call(G.rr_3402, undefined, t192616, uint32_t(5)); }), TX(1408)}; invoke(t192614, NM(154), SITE(121196), t192615, uint32_t(2)); }); });
(void)({ const Value t192617 = P14_78742; ({ const Value t192618[] = {({ const Value t192619[] = {Value((19.2 + (i_78744 * 4.3))), Value((-41.2)), Value(2.4), Value(1.8), Value(0.2)}; call(G.rr_3402, undefined, t192619, uint32_t(5)); }), listed({Value(64.0), Value(68.0), Value(71.0)})}; invoke(t192617, NM(154), SITE(121197), t192618, uint32_t(2)); }); });
}
} }
(void)({ const Value t192620 = P14_78742; ({ const Value t192621[] = {TX(11057), Value(0.5), TX(1408), Value(0.8)}; invoke(t192620, NM(156), SITE(121198), t192621, uint32_t(4)); }); });
(void)({ const Value t192622 = P14_78742; ({ const Value t192623[] = {TX(11058), Value(0.5), TX(1408), Value(0.8)}; invoke(t192622, NM(156), SITE(121199), t192623, uint32_t(4)); }); });
(void)({ const Value t192624 = P14_78742; ({ const Value t192625[] = {TX(11059), Value((-31.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t192624, NM(192), SITE(121200), t192625, uint32_t(4)); }); });
(void)({ const Value t192626[] = {P14_78742, Value((-58.0)), Value((-22.0)), Value((-92.0)), Value(60.0), Value(6.0), Value(9.0)}; call(G.pillar_3416, undefined, t192626, uint32_t(7)); });
(void)({ const Value t192627[] = {P14_78742, Value(106.0), Value((-24.0)), Value(138.0), Value(60.0), Value(6.0), Value(9.0)}; call(G.pillar_3416, undefined, t192627, uint32_t(7)); });
(void)({ const Value t192628[] = {P14_78742, Value(20.0), Value(17.0), Value(20.0), Value(5.6)}; call(G.mirror8_3415, undefined, t192628, uint32_t(5)); });
return undefined;
}
// draw 116850
Value w13425(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79263 = c[0]; 
(void)({ const Value t195964 = P14_79263; ({ const Value t195965[] = {({ const Value t195966[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3370, undefined, t195966, uint32_t(3)); }), Value(2.8), listed({Value(32.0), Value(34.0), Value(36.0)}), Value(1.0)}; invoke(t195964, NM(156), SITE(122508), t195965, uint32_t(4)); }); });
(void)({ const Value t195967 = P14_79263; ({ const Value t195968[] = {({ const Value t195969[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_3370, undefined, t195969, uint32_t(3)); }), Value(0.6), listed({Value(108.0), Value(112.0), Value(115.0)}), Value(0.55)}; invoke(t195967, NM(156), SITE(122509), t195968, uint32_t(4)); }); });
(void)({ const Value t195970 = P14_79263; ({ const Value t195971[] = {({ const Value t195972[] = {Value(0.0), Value(0.0), Value(17.3)}; call(G.ell_3370, undefined, t195972, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.7)}; invoke(t195970, NM(156), SITE(122510), t195971, uint32_t(4)); }); });
for (Walk t195973(listed({listed({Value((-1.0)), Value(0.3)}), listed({Value(1.0), Value(0.3)}), listed({Value((-1.0)), Value((-0.74))}), listed({Value(1.0), Value((-0.74))})})); t195973.next();) { const Value t195974 = listOf(t195973.now()); Value x_79265 = element(t195974, 0.0); Value y_79266 = element(t195974, 1.0);
(void)({ const Value t195975 = P14_79263; ({ const Value t195976[] = {glue({TX(2295), Value((num(x_79265) * 6.0)), TX(25), Value(((num(y_79266) * 8.0) + 1.8)), TX(2296), Value((num(x_79265) * (less(y_79266, Value(0.0), 1) ? 17.0 : 12.0))), TX(25), Value(((num(y_79266) * 17.0) + 2.0)), TX(2296), Value((num(x_79265) * (less(y_79266, Value(0.0), 1) ? 17.4 : 13.6))), TX(25), Value(((num(y_79266) * 17.0) - 1.6)), TX(2296), Value((num(x_79265) * 7.0)), TX(25), Value(((num(y_79266) * 8.0) - 2.0)), TX(2297)}), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t195975, NM(154), SITE(122511), t195976, uint32_t(2)); }); });
}
Value H5_79264 = TX(11726);
(void)({ const Value t195977 = P14_79263; ({ const Value t195978[] = {H5_79264, listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t195977, NM(154), SITE(122512), t195978, uint32_t(2)); }); });
(void)({ const Value t195979 = P14_79263; ({ const Value t195980[] = {H5_79264, Value((-10.0)), Value(6.4), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(100.0), Value(104.0), Value(107.0)}), Value(0.55)})})}; invoke(t195979, NM(192), SITE(122513), t195980, uint32_t(4)); }); });
(void)({ const Value t195981 = P14_79263; ({ const Value t195982[] = {H5_79264, Value(0.4), TX(1408), Value(0.85)}; invoke(t195981, NM(156), SITE(122514), t195982, uint32_t(4)); }); });
(void)({ const Value t195983 = P14_79263; ({ const Value t195984[] = {TX(11727), Value(0.3), TX(1408), Value(0.5)}; invoke(t195983, NM(156), SITE(122515), t195984, uint32_t(4)); }); });
(void)({ const Value t195985 = P14_79263; ({ const Value t195986[] = {({ const Value t195987[] = {Value(0.0), Value(0.4), Value(6.6), Value(1.5), Value(0.4)}; call(G.box6_3371, undefined, t195987, uint32_t(5)); }), listed({Value(72.0), Value(76.0), Value(79.0)})}; invoke(t195985, NM(154), SITE(122516), t195986, uint32_t(2)); }); });
return undefined;
}
// bonnet 116999
Value w13428(const Call& c) { (void)c;     Value P14_79306 = c[0]; 
(void)({ const Value t196223 = P14_79306; ({ const Value t196224[] = {TX(11229), TX(1408)}; invoke(t196223, NM(154), SITE(122610), t196224, uint32_t(2)); }); });
Value N8_79307 = TX(11779);
(void)({ const Value t196225 = P14_79306; ({ const Value t196226[] = {N8_79307, Value((-26.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.5), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t196225, NM(192), SITE(122611), t196226, uint32_t(4)); }); });
(void)({ const Value t196227 = P14_79306; ({ const Value t196228[] = {TX(11780), Value(0.4), TX(2299), Value(0.55)}; invoke(t196227, NM(156), SITE(122612), t196228, uint32_t(4)); }); });
(void)({ const Value t196229 = P14_79306; ({ const Value t196230[] = {TX(11781), Value((-23.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1408), Value(0.9)}), listed({Value(1.0), TX(1621), Value(0.6)})})}; invoke(t196229, NM(192), SITE(122613), t196230, uint32_t(4)); }); });
(void)({ const Value t196231 = P14_79306; ({ const Value t196232[] = {TX(11782), TX(1408)}; invoke(t196231, NM(154), SITE(122614), t196232, uint32_t(2)); }); });
(void)({ const Value t196233 = P14_79306; ({ const Value t196234[] = {TX(11783), Value(1.6), TX(1408), Value(1.0)}; invoke(t196233, NM(156), SITE(122615), t196234, uint32_t(4)); }); });
(void)({ const Value t196235 = P14_79306; ({ const Value t196236[] = {TX(11784), Value(0.4), TX(2318), Value(0.6)}; invoke(t196235, NM(156), SITE(122616), t196236, uint32_t(4)); }); });
return undefined;
}
// front 117941
Value w13465(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79510 = c[0]; 
(void)({ const Value t197991 = P14_79510; ({ const Value t197992[] = {({ const Value t197993[] = {Value((-62.0)), Value(13.0), Value(124.0), Value(24.0)}; call(G.box5_3321, undefined, t197993, uint32_t(4)); }), TX(1408)}; invoke(t197991, NM(154), SITE(123241), t197992, uint32_t(2)); }); });
(void)({ const Value t197994 = P14_79510; ({ const Value t197995[] = {Value(73.4), Value(31.6), Value(21.8)}; invoke(t197994, NM(513), SITE(123242), t197995, uint32_t(3)); }); });
(void)({ const Value t197996[] = {P14_79510, ({ const Value t197997[] = {G.E48f_3463}; call(G.half2_3316, undefined, t197997, uint32_t(1)); }), Value(173.5), Value(13.0), Value(124.4), Value(86.0)}; call(G.paint2_3323, undefined, t197996, uint32_t(6)); });
(void)({ const Value t197998[] = {P14_79510, ({ const Value t197999[] = {TX(12123)}; call(G.half2_3316, undefined, t197999, uint32_t(1)); }), ({ const Value t198000[] = {TX(12124)}; call(G.half2_3316, undefined, t198000, uint32_t(1)); }), Value(88.0), Value(117.0)}; call(G.pane5_3325, undefined, t197998, uint32_t(5)); });
(void)({ const Value t198001 = P14_79510; ({ const Value t198002[] = {({ const Value t198003[] = {TX(12125)}; call(G.shut_3318, undefined, t198003, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t198001, NM(169), SITE(123243), t198002, uint32_t(3)); }); });
(void)({ const Value t198004 = P14_79510; ({ const Value t198005[] = {({ const Value t198006[] = {TX(12126)}; call(G.shut_3318, undefined, t198006, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.5)}; invoke(t198004, NM(169), SITE(123244), t198005, uint32_t(3)); }); });
(void)({ const Value t198007 = P14_79510; ({ const Value t198008[] = {({ const Value t198009[] = {Value((-11.0)), Value(105.6), Value(22.0), Value(5.4), Value(1.8)}; call(G.box5_3321, undefined, t198009, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t198007, NM(154), SITE(123245), t198008, uint32_t(3)); }); });
(void)({ const Value t198010 = P14_79510; ({ const Value t198011[] = {({ const Value t198012[] = {TX(12127)}; call(G.run4_3319, undefined, t198012, uint32_t(1)); }), Value(1.0), TX(1408), Value(0.95)}; invoke(t198010, NM(156), SITE(123246), t198011, uint32_t(4)); }); });
(void)({ const Value t198013 = P14_79510; ({ const Value t198014[] = {({ const Value t198015[] = {TX(12128)}; call(G.run4_3319, undefined, t198015, uint32_t(1)); }), Value(1.0), TX(1408), Value(0.95)}; invoke(t198013, NM(156), SITE(123247), t198014, uint32_t(4)); }); });
(void)({ const Value t198016 = P14_79510; ({ const Value t198017[] = {({ const Value t198018[] = {TX(12129)}; call(G.half2_3316, undefined, t198018, uint32_t(1)); }), Value(60.0), Value(88.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(0.3), TX(1339), Value(0.42)}), listed({Value(0.62), TX(1339), Value(0.16)}), listed({Value(1.0), TX(1400), Value(0.12)})})}; invoke(t198016, NM(192), SITE(123248), t198017, uint32_t(4)); }); });
(void)({ const Value t198019 = P14_79510; ({ const Value t198020[] = {({ const Value t198021[] = {TX(12130)}; call(G.shut_3318, undefined, t198021, uint32_t(1)); }), Value(61.0), Value(86.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t198019, NM(1710), SITE(123249), t198020, uint32_t(4)); }); });
(void)({ const Value t198022 = P14_79510; ({ const Value t198023[] = {({ const Value t198024[] = {TX(12131)}; call(G.run4_3319, undefined, t198024, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.7)}; invoke(t198022, NM(1709), SITE(123250), t198023, uint32_t(4)); }); });
(void)({ const Value t198025 = P14_79510; ({ const Value t198026[] = {({ const Value t198027[] = {TX(12132)}; call(G.arch_3317, undefined, t198027, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t198025, NM(156), SITE(123251), t198026, uint32_t(4)); }); });
(void)({ const Value t198028 = P14_79510; ({ const Value t198029[] = {({ const Value t198030[] = {TX(12133)}; call(G.arch_3317, undefined, t198030, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.4)}; invoke(t198028, NM(156), SITE(123252), t198029, uint32_t(4)); }); });
if (truthy(({ const Value t198031[] = {P14_79510}; call(G.LIT4_3331, undefined, t198031, uint32_t(1)); }))) {
{
(void)({ const Value t198032 = P14_79510; ({ const Value t198033[] = {({ const Value t198034[] = {TX(12134)}; call(G.shut_3318, undefined, t198034, uint32_t(1)); }), TX(1408)}; invoke(t198032, NM(169), SITE(123253), t198033, uint32_t(2)); }); });
(void)({ const Value t198035 = P14_79510; ({ const Value t198036[] = {({ const Value t198037[] = {TX(12135)}; call(G.shut_3318, undefined, t198037, uint32_t(1)); }), Value(77.0), Value(82.0), listed({listed({Value(0.0), TX(1400)}), listed({Value(1.0), TX(1339)})})}; invoke(t198035, NM(1710), SITE(123254), t198036, uint32_t(4)); }); });
(void)({ const Value t198038 = P14_79510; ({ const Value t198039[] = {TX(166), ({ const Value t198040[] = {Value(38.4), Value(62.6), Value(22.0), Value(13.0), Value(5.8)}; call(G.box5_3321, undefined, t198040, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t198038, NM(217), SITE(123255), t198039, uint32_t(3)); }); });
(void)({ const Value t198041 = P14_79510; ({ const Value t198042[] = {({ const Value t198043[] = {Value(38.4), Value(62.6), Value(22.0), Value(13.0), Value(5.8)}; call(G.box5_3321, undefined, t198043, uint32_t(5)); }), Value(0.9), TX(2318), Value(0.9)}; invoke(t198041, NM(1709), SITE(123256), t198042, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t198044 = P14_79510; ({ const Value t198045[] = {({ const Value t198046[] = {TX(12136)}; call(G.run4_3319, undefined, t198046, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.8)}; invoke(t198044, NM(1709), SITE(123257), t198045, uint32_t(4)); }); });
(void)({ Value t198048; t198048 = ({ const Value t198049 = get(get(P14_79510, NM(80), SITE(123258)), NM(451), SITE(123259)); if (t198049.none()) goto L198047; ({ const Value t198050[] = {made(SHAPE(1861), {TX(166), listed({Value(36.0), Value(56.0), Value(63.0), Value(78.0)})})}; invoke(t198049, NM(5), SITE(123260), t198050, uint32_t(1)); }); }); L198047: t198048; });
}
}
(void)({ const Value t198051 = P14_79510; ({ const Value t198052[] = {({ const Value t198053[] = {TX(12137)}; call(G.half2_3316, undefined, t198053, uint32_t(1)); }), Value(47.0), Value(60.0), listed({listed({Value(0.0), TX(1400), Value(0.18)}), listed({Value(0.6), TX(1339), Value(0.14)}), listed({Value(1.0), TX(1339), Value(0.36)})})}; invoke(t198051, NM(192), SITE(123261), t198052, uint32_t(4)); }); });
(void)({ const Value t198054 = P14_79510; ({ const Value t198055[] = {({ const Value t198056[] = {TX(12138)}; call(G.arch_3317, undefined, t198056, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.65)}; invoke(t198054, NM(156), SITE(123262), t198055, uint32_t(4)); }); });
(void)({ const Value t198057 = P14_79510; ({ const Value t198058[] = {({ const Value t198059[] = {Value(50.0), Value(49.8), Value(1.5), Value(1.0)}; call(G.ov2_3320, undefined, t198059, uint32_t(4)); }), TX(1408)}; invoke(t198057, NM(169), SITE(123263), t198058, uint32_t(2)); }); });
(void)({ const Value t198060 = P14_79510; ({ const Value t198061[] = {({ const Value t198062[] = {TX(12139)}; call(G.half2_3316, undefined, t198062, uint32_t(1)); }), Value(40.0), Value(46.6), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t198060, NM(192), SITE(123264), t198061, uint32_t(4)); }); });
Value u_79511 = ({ const Value t198063[] = {TX(12140)}; call(G.shut_3318, undefined, t198063, uint32_t(1)); });
(void)({ const Value t198064 = P14_79510; ({ const Value t198065[] = {u_79511, listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t198064, NM(169), SITE(123265), t198065, uint32_t(2)); }); });
(void)({ const Value t198066 = P14_79510; ({ const Value t198067[] = {TX(8000), ({ const Value t198068[] = {Value(32.4), Value(41.7), Value(13.0), Value(3.7), Value(0.3)}; call(G.box5_3321, undefined, t198068, uint32_t(5)); }), listed({Value(204.0), Value(210.0), Value(212.0)})}; invoke(t198066, NM(217), SITE(123266), t198067, uint32_t(3)); }); });
(void)({ const Value t198069 = P14_79510; ({ const Value t198070[] = {TX(1711), ({ const Value t198071[] = {TX(12141)}; call(G.shut_3318, undefined, t198071, uint32_t(1)); }), listed({Value(222.0), Value(122.0), Value(40.0)})}; invoke(t198069, NM(217), SITE(123267), t198070, uint32_t(3)); }); });
{ double x_79514 = 34.0;
for (; (x_79514 < 65.0); (void)(x_79514 = (x_79514 + 2.2))) {
(void)({ const Value t198073 = P14_79510; ({ const Value t198074[] = {glue({TX(2295), Value(x_79514), TX(12142)}), Value(0.2), TX(1408), Value(0.4)}; invoke(t198073, NM(1709), SITE(123268), t198074, uint32_t(4)); }); });
} }
Value f3_79512 = ({ const Value t198075[] = {TX(12143)}; call(G.shut_3318, undefined, t198075, uint32_t(1)); });
(void)({ const Value t198076 = P14_79510; ({ const Value t198077[] = {f3_79512, listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t198076, NM(169), SITE(123269), t198077, uint32_t(2)); }); });
(void)({ const Value t198078 = P14_79510; ({ const Value t198079[] = {({ const Value t198080[] = {Value(33.0), Value(32.7), Value(14.6), Value(5.8), Value(0.4)}; call(G.box5_3321, undefined, t198080, uint32_t(5)); }), listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t198078, NM(169), SITE(123270), t198079, uint32_t(2)); }); });
(void)({ const Value t198081 = P14_79510; ({ const Value t198082[] = {({ const Value t198083[] = {TX(12144)}; call(G.shut_3318, undefined, t198083, uint32_t(1)); }), listed({Value(182.0), Value(190.0), Value(193.0)})}; invoke(t198081, NM(169), SITE(123271), t198082, uint32_t(2)); }); });
{ double x_79515 = 50.0;
for (; (x_79515 < 64.0); (void)(x_79515 = (x_79515 + 2.0))) {
(void)({ const Value t198085 = P14_79510; ({ const Value t198086[] = {glue({TX(2295), Value(x_79515), TX(12145)}), Value(0.2), TX(2318), Value(0.8)}; invoke(t198085, NM(1709), SITE(123272), t198086, uint32_t(4)); }); });
} }
(void)({ const Value t198087 = P14_79510; ({ const Value t198088[] = {f3_79512, Value(32.0), Value(40.0), listed({listed({Value(0.0), TX(1408), Value(0.2)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t198087, NM(1710), SITE(123273), t198088, uint32_t(4)); }); });
(void)({ const Value t198089 = P14_79510; ({ const Value t198090[] = {({ const Value t198091[] = {TX(12146)}; call(G.half2_3316, undefined, t198091, uint32_t(1)); }), TX(1408)}; invoke(t198089, NM(154), SITE(123274), t198090, uint32_t(2)); }); });
for (Walk t198092(listed({listed({Value(23.6), Value(27.8)}), listed({Value(17.6), Value(21.6)})})); t198092.next();) { const Value t198093 = listOf(t198092.now()); Value a2_79516 = element(t198093, 0.0); Value b_79517 = element(t198093, 1.0);
{
(void)({ const Value t198094 = P14_79510; ({ const Value t198095[] = {({ const Value t198096[] = {glue({TX(8615), a2_79516, TX(12147), a2_79516, TX(12148), add(a2_79516, Value(0.8)), TX(12149), Value((num(b_79517) - 0.6)), TX(12150), b_79517, TX(8616), b_79517, TX(1380)})}; call(G.half2_3316, undefined, t198096, uint32_t(1)); }), TX(1408)}; invoke(t198094, NM(154), SITE(123275), t198095, uint32_t(2)); }); });
for (Walk t198097(listed({Value(10.0), Value(30.0)})); t198097.next();) { Value x_79518 = t198097.now();
(void)({ const Value t198098 = P14_79510; ({ const Value t198099[] = {({ const Value t198100[] = {x_79518, a2_79516, Value(1.4), Value((num(b_79517) - num(a2_79516)))}; call(G.box5_3321, undefined, t198100, uint32_t(4)); }), TX(1400)}; invoke(t198098, NM(169), SITE(123276), t198099, uint32_t(2)); }); });
}
}
}
(void)({ const Value t198101 = P14_79510; ({ const Value t198102[] = {({ const Value t198103[] = {TX(12151)}; call(G.half2_3316, undefined, t198103, uint32_t(1)); }), Value(16.6), Value(30.0), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(1.0), TX(1400), Value(0.0)})})}; invoke(t198101, NM(192), SITE(123277), t198102, uint32_t(4)); }); });
(void)({ const Value t198104 = P14_79510; ({ const Value t198105[] = {({ const Value t198106[] = {TX(12152)}; call(G.half2_3316, undefined, t198106, uint32_t(1)); }), TX(1408), Value(0.9)}; invoke(t198104, NM(154), SITE(123278), t198105, uint32_t(3)); }); });
(void)({ const Value t198107 = P14_79510; ({ const Value t198108[] = {({ const Value t198109[] = {TX(12153)}; call(G.half2_3316, undefined, t198109, uint32_t(1)); }), TX(1408), Value(0.9)}; invoke(t198107, NM(154), SITE(123279), t198108, uint32_t(3)); }); });
for (Walk t198110(listed({Value(10.0), Value(30.0)})); t198110.next();) { Value x_79519 = t198110.now();
for (Walk t198111(listed({Value(17.4), Value(23.4)})); t198111.next();) { Value y_79520 = t198111.now();
(void)({ const Value t198112 = P14_79510; ({ const Value t198113[] = {({ const Value t198114[] = {x_79519, y_79520, Value(1.5), Value(4.6)}; call(G.box5_3321, undefined, t198114, uint32_t(4)); }), TX(1400)}; invoke(t198112, NM(169), SITE(123280), t198113, uint32_t(2)); }); });
}
}
Value lip_79513 = ({ const Value t198115[] = {TX(12154)}; call(G.half2_3316, undefined, t198115, uint32_t(1)); });
(void)({ const Value t198116 = P14_79510; ({ const Value t198117[] = {lip_79513, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t198116, NM(154), SITE(123281), t198117, uint32_t(2)); }); });
(void)({ const Value t198118 = P14_79510; ({ const Value t198119[] = {lip_79513, Value(13.0), Value(17.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)})})}; invoke(t198118, NM(192), SITE(123282), t198119, uint32_t(4)); }); });
(void)({ const Value t198120 = P14_79510; ({ const Value t198121[] = {Value(0.0), Value(38.4), Value(52.0), Value(11.0)}; invoke(t198120, NM(542), SITE(123283), t198121, uint32_t(4)); }); });
(void)({ const Value t198122 = P14_79510; ({ const Value t198123[] = {({ const Value t198124[] = {TX(12155)}; call(G.run4_3319, undefined, t198124, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.6)}; invoke(t198122, NM(1709), SITE(123284), t198123, uint32_t(4)); }); });
return undefined;
}
// function 119610
Value w13559(const Call& c) { Globals& G = *now_; (void)c;   const Value X_80123 = c.fn->held_()[0]; const Value L2_80122 = c.fn->held_()[1];  const Value t201208 = listOf(c[0]); Value x_80128 = element(t201208, 0.0); Value d_80129 = element(t201208, 1.0); 
return glue({({ const Value t201209[] = {Value(Jmin(num(x_80128), (num(({ const Value t201210[] = {Value((num(L2_80122) - num(d_80129)))}; call(X_80123, undefined, t201210, uint32_t(1)); })) * 0.97)))}; call(G.N5_3479, undefined, t201209, uint32_t(1)); }), TX(25), ({ const Value t201211[] = {Value((num(L2_80122) - num(d_80129)))}; call(G.N5_3479, undefined, t201211, uint32_t(1)); })});
}
// warm11 120105
Value w13614(const Call& c) { Globals& G = *now_; (void)c;      
{ try {
if (((!truthy(G.spare2_3507) && !equal(Value(kindOf(globalOr(NM(3010)))), TX(24))) && !equal(Value(kindOf(globalOr(NM(2286)))), TX(24)))) {
(void)(G.spare2_3507 = call(G.born_3506, undefined, nullptr, uint32_t(0)));
}
if (truthy(({ const Value t201744 = G.spare2_3507; !truthy(t201744) ? t201744 : Value(!truthy(G.spare22_3508)); }))) {
(void)(G.spare22_3508 = call(G.born_3506, undefined, nullptr, uint32_t(0)));
}
}
 catch (Thrown& t201743) { (void)t201743; 
(void)(G.spare22_3508 = null);
} }
return undefined;
}
// function 120489
Value w13658(const Call& c) { Globals& G = *now_; (void)c;     Value q2_80475 = c[0]; 
return Value((!truthy(get(q2_80475, NM(93), SITE(125110))) || (!truthy(get(q2_80475, NM(497), SITE(125111))) && ({ Value t202263 = get(q2_80475, NM(1143), SITE(125112)); less(t202263, ({ const Value t202262[] = {q2_80475}; call(G.beat_3526, undefined, t202262, uint32_t(1)); }), 3); }))));
}
// function 121719
Value w13752(const Call& c) { Globals& G = *now_; (void)c;   const Value o_81174 = c.fn->held_()[0]; const Value H5_81151 = c.fn->held_()[1];   
return ({ const Value t204053[] = {({ Obj* t204054 = object(2); copyInto(t204054, o_81174); t204054->put(NM(85), Value(1.0)); Value{t204054}; }), H5_81151}; call(G.stands2_3575, undefined, t204053, uint32_t(2)); });
}
// function 122480
Value w13836(const Call& c) { (void)c;     Value i_81667 = c[0]; 
return ({ Value t205445; t205445 = ({ const Value t205446 = i_81667; if (t205446.none()) goto L205444; get(t205446, NM(417), SITE(127859)); }); L205444: t205445; });
}
// on 122928
Value w13892(const Call& c) { Globals& G = *now_; (void)c;     Value p_81978 = c[0]; Value v_81979 = c[1]; 
(void)f4117(p_81978, 0.0, 0.0, 5.0, ({ Value t206065 = get(v_81979, NM(867), SITE(128437)); (num(t206065) / num(get(v_81979, NM(2924), SITE(128438)))); }), TX(252), TX(12671));
(void)({ const Value t206066 = p_81978; ({ const Value t206067[] = {get(v_81979, NM(867), SITE(128439)), Value(0.0), Value(0.1), Value(2.2), TX(252)}; invoke(t206066, NM(2380), SITE(128440), t206067, uint32_t(5)); }); });
(void)({ const Value t206068 = p_81978; ({ const Value t206069[] = {get(G.U_107, NM(86), SITE(128441)), Value(0.0), Value(2.7), Value(1.05), TX(5474)}; invoke(t206068, NM(3037), SITE(128442), t206069, uint32_t(5)); }); });
return undefined;
}
// function 123252
Value w13919(const Call& c) { (void)c;     Value c2_82088 = c[0]; 
return Value(({ Value t206274 = get(c2_82088, NM(0), SITE(128613)); (num(t206274) - num(f13918(c2_82088))); }));
}
// function 123869
Value w13996(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t207266 = listOf(c[0]); Value u_82554 = element(t207266, 0.0); Value v_82555 = element(t207266, 1.0); Value c2_82556 = element(t207266, 2.0); 
return listed({Value((num(u_82554) * num(get(self, NM(81), SITE(129486))))), v_82555, c2_82556});
}
// door 124897
Value w14082(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82859 = c[0]; 
(void)({ const Value t208656 = D9_82859; ({ const Value t208657[] = {TX(12841), Value(0.45), TX(1408), Value(0.75)}; invoke(t208656, NM(156), SITE(130178), t208657, uint32_t(4)); }); });
Value I2_82860 = TX(12902);
(void)({ const Value t208658 = D9_82859; ({ const Value t208659[] = {I2_82860, listed({Value(44.0), Value(47.0), Value(51.0)})}; invoke(t208658, NM(154), SITE(130179), t208659, uint32_t(2)); }); });
for (Walk t208660(listed({Value(9.2), Value(11.4), Value(13.6), Value(15.8)})); t208660.next();) { Value h4_82861 = t208660.now();
{
(void)({ const Value t208661 = D9_82859; ({ const Value t208662[] = {listed({listed({Value(4.0), h4_82861}), listed({Value(60.0), h4_82861})}), Value(0.4), TX(1408), Value(0.65)}; invoke(t208661, NM(156), SITE(130180), t208662, uint32_t(4)); }); });
(void)({ const Value t208663 = D9_82859; ({ const Value t208664[] = {listed({listed({Value(4.0), add(h4_82861, Value(0.5))}), listed({Value(60.0), add(h4_82861, Value(0.5))})}), Value(0.25), listed({Value(104.0), Value(109.0), Value(114.0)}), Value(0.4)}; invoke(t208663, NM(156), SITE(130181), t208664, uint32_t(4)); }); });
}
}
(void)({ const Value t208665 = D9_82859; ({ const Value t208666[] = {I2_82860, Value(0.4), TX(1408), Value(0.7)}; invoke(t208665, NM(306), SITE(130182), t208666, uint32_t(4)); }); });
(void)({ const Value t208667 = D9_82859; ({ const Value t208668[] = {({ const Value t208669 = D9_82859; ({ const Value t208670[] = {Value(22.0), Value(8.6), Value(32.0), Value(13.8), Value(1.4)}; invoke(t208669, NM(204), SITE(130183), t208670, uint32_t(5)); }); }), TX(1408)}; invoke(t208667, NM(154), SITE(130184), t208668, uint32_t(2)); }); });
(void)({ const Value t208671 = D9_82859; ({ const Value t208672[] = {({ const Value t208673 = D9_82859; ({ const Value t208674[] = {Value(23.4), Value(9.8), Value(30.4), Value(12.0), Value(0.8)}; invoke(t208673, NM(204), SITE(130185), t208674, uint32_t(5)); }); }), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0), Value(1.3)}; invoke(t208671, NM(154), SITE(130186), t208672, uint32_t(4)); }); });
(void)({ const Value t208675[] = {D9_82859, Value(9.0), Value(11.4), Value(4.0), Value(7.6), G.BLACK20_3654}; call(G.crank3_3656, undefined, t208675, uint32_t(6)); });
(void)({ const Value t208676 = D9_82859; ({ const Value t208677[] = {TX(12903), listed({Value(26.0), Value(28.0), Value(31.0)}), Value(1.0), Value(5.0)}; invoke(t208676, NM(154), SITE(130187), t208677, uint32_t(4)); }); });
(void)({ const Value t208678 = D9_82859; ({ const Value t208679[] = {TX(12904), Value(0.6), listed({Value(106.0), Value(111.0), Value(116.0)}), Value(0.6), Value(5.0)}; invoke(t208678, NM(156), SITE(130188), t208679, uint32_t(5)); }); });
(void)({ const Value t208680[] = {D9_82859, Value(5.0), Value(30.0), Value(5.6)}; call(G.speaker3_3655, undefined, t208680, uint32_t(4)); });
return undefined;
}
// function 125462
Value w14111(const Call& c) { (void)c;   const Value q2_82951 = c.fn->held_()[0];  Value i_82952 = c[0]; 
return ({ const Value t209307[] = {({ const Value t209308 = element(q2_82951, 1.0); ({ const Value t209309[] = {i_82952, add(i_82952, Value(2.0))}; invoke(t209308, NM(187), SITE(130497), t209309, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(130496)), undefined, t209307, uint32_t(2)); });
}
// aside3 125465
Value w14113(const Call& c) { Globals& G = *now_; (void)c;     Value i_82954 = c[0]; Value box10_82955 = c[1]; Value k_82956 = c[2]; 
Value E2_82957 = element(G.ENDS_3497, i_82954); Value C3_82958 = ({ Value t209313; t209313 = ({ const Value t209314 = E2_82957; if (t209314.none()) goto L209312; get(t209314, NM(3150), SITE(130502)); }); L209312: t209313; });
if (truthy(({ const Value t209316 = ({ const bool t209315 = !truthy(C3_82958); t209315 ? Value(t209315) : get(E2_82957, NM(605), SITE(130503)); }); truthy(t209316) ? t209316 : Value(equal(get(C3_82958, NM(77), SITE(130504)), TX(1405))); }))) {
return Value(0.0);
}
double s2_82959 = (equal(get(C3_82958, NM(77), SITE(130505)), TX(32)) ? (-1.0) : 1.0);
if (!truthy(({ const Value t209317[] = {box10_82955}; call(G.upright2_3669, undefined, t209317, uint32_t(1)); }))) {
{
Value q2_82961 = element(G.SIDES2_3664, i_82954); Value f3_82962 = ({ Value t209319; t209319 = ({ const Value t209322 = ({ const Value t209321 = ({ const Value t209320 = q2_82961; if (t209320.none()) goto L209318; get(t209320, NM(305), SITE(130506)); }); if (t209321.none()) goto L209318; get(t209321, NM(161), SITE(130507)); }); if (t209322.none()) goto L209318; element(t209322, 0.0); }); L209318: t209319; });
return Value(((-s2_82959) * ({ Value t209324 = element(G.LEAN3_3671, 1.0); Jmin(num(t209324), ({ Value t209323 = element(G.LEAN3_3671, 0.0); Jmax(num(t209323), (truthy(f3_82962) ? ((((num(get(box10_82955, NM(32), SITE(130508))) / 2.0) / num(k_82956)) + 1.5) - num(f3_82962)) : 0.0)); })); })));
}
}
Value u_82960 = ({ Value t209326; t209326 = ({ const Value t209329 = ({ const Value t209328 = ({ const Value t209327 = element(G.SIDES2_3664, i_82954); if (t209327.none()) goto L209325; get(t209327, NM(173), SITE(130509)); }); if (t209328.none()) goto L209325; get(t209328, NM(161), SITE(130510)); }); if (t209329.none()) goto L209325; element(t209329, 0.0); }); L209325: t209326; });
return Value((truthy(u_82960) ? (s2_82959 * Jmin(9.0, Jmax(0.0, ((((num(get(box10_82955, NM(32), SITE(130511))) / 2.0) / num(k_82956)) + 1.0) - num(u_82960))))) : 0.0));
}
// function 125702
Value w14147(const Call& c) { Globals& G = *now_; (void)c;     Value v_83098 = c[0]; 
return ({ const Value t209639[] = {Value(Jround(num(v_83098))), Value(0.0), Value(255.0)}; call(G.clamp13_3681, undefined, t209639, uint32_t(3)); });
}
// outside 126006
Value w14171(const Call& c) { Globals& G = *now_; (void)c;      
return G.outside3_3785;
}
// ease8 127369
Value w14393(const Call& c) { Globals& G = *now_; (void)c;     Value x_83700 = c[0]; Value a2_83701 = c[1]; Value b_83702 = c[2]; 
(void)(x_83700 = ({ const Value t211176[] = {Value(({ double t211177 = (num(x_83700) - num(a2_83701)); (t211177 / (num(b_83702) - num(a2_83701))); }))}; call(G.clamp17_3795, undefined, t211176, uint32_t(1)); }));
return Value(({ double t211179 = ({ Value t211178 = x_83700; (num(t211178) * num(x_83700)); }); (t211179 * (3.0 - (2.0 * num(x_83700)))); }));
}
// event 128503
Value w14485(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_84071 = c[0]; Value t212039 = c[1]; if (t212039.undef()) t212039 = Value(0.0); Value a2_84072 = t212039; Value t212040 = c[2]; if (t212040.undef()) t212040 = Value(0.0); Value b_84073 = t212040; 
if ((!truthy(get(self, NM(395), SITE(132342))) || !truthy(get(self, NM(2927), SITE(132343))))) {
return undefined;
}
Value g_84074 = get(self, NM(2927), SITE(132344)); Value x_84075 = get(self, NM(297), SITE(132345)); Value v_84076 = get(self, NM(141), SITE(132346)); Value t_84077 = get(self, NM(907), SITE(132347)); Value e0_84078 = get(get(self, NM(99), SITE(132348)), NM(1805), SITE(132349));
if (equal(e_84071, Value(15.0))) {
(void)({ const Value t212041 = self; ({ const Value t212042[] = {a2_84072}; invoke(t212041, NM(823), SITE(132350), t212042, uint32_t(1)); }); });
}
if (equal(e_84071, Value(5.0))) {
(void)({ const Value t212043 = self; ({ const Value t212044[] = {({ const Value t212045 = b_84073; truthy(t212045) ? t212045 : Value(1.0); })}; invoke(t212043, NM(3202), SITE(132351), t212044, uint32_t(1)); }); });
}
if (equal(e_84071, Value(6.0))) {
(void)({ const Value t212046 = self; ({ const Value t212047[] = {({ const Value t212048 = b_84073; truthy(t212048) ? t212048 : Value(1.0); })}; invoke(t212046, NM(3203), SITE(132352), t212047, uint32_t(1)); }); });
}
if (equal(e_84071, Value(25.0))) {
(void)({ const double t212049 = 0.0; set(self, NM(3181), Value(t212049), SITE(132353)); t212049; });
}
if (equal(e_84071, Value(23.0))) {
(void)({ const bool t212050 = true; set(self, NM(319), Value(t212050), SITE(132354)); t212050; });
}
if (equal(e_84071, Value(16.0))) {
(void)({ const Value t212051 = b_84073; set(self, NM(3194), t212051, SITE(132355)); t212051; });
}
if (equal(e_84071, Value(101.0))) {
(void)({ const bool t212052 = true; set(self, NM(1908), Value(t212052), SITE(132356)); t212052; });
}
if (equal(e_84071, Value(102.0))) {
(void)({ const bool t212053 = true; set(self, NM(1905), Value(t212053), SITE(132357)); t212053; });
}
if (truthy(({ const Value t212059 = ({ const Value t212057 = ({ const Value t212056 = ({ const Value t212055 = ({ const bool t212054 = less(e_84071, Value(100.0), 1); !t212054 ? Value(t212054) : get(self, NM(2201), SITE(132358)); }); !truthy(t212055) ? t212055 : Value(!truthy(lengthOf(get(self, NM(101), SITE(132359)), SITE(132360)))); }); !truthy(t212056) ? t212056 : Value(!truthy(get(self, NM(2003), SITE(132361)))); }); !truthy(t212057) ? t212057 : get(get(self, NM(2268), SITE(132362)), NM(1072), SITE(132363)); }); !truthy(t212059) ? t212059 : Value(!truthy(({ const Value t212058 = get(self, NM(3180), SITE(132364)); !truthy(t212058) ? t212058 : Value(equal(get(get(self, NM(3180), SITE(132365)), NM(9), SITE(132366)), TX(13232))); }))); }))) {
(void)({ const Value t212060 = made(SHAPE(1999), {Value(0.0), (equal(e_84071, Value(101.0)) ? TX(13232) : TX(940))}); set(self, NM(3180), t212060, SITE(132367)); t212060; });
}
if (equal(e_84071, Value(13.0))) {
(void)({ const Value t212061 = made(SHAPE(2000), {Value(0.0), Value(0.0), Value(0.3), Value(false), Value(0.0), get(get(g_84074, NM(1689), SITE(132368)), NM(33), SITE(132369)), Value(0.5), Value(1.0)}); set(self, NM(1689), t212061, SITE(132370)); t212061; });
}
if (equal(e_84071, Value(14.0))) {
(void)({ const Value t212062 = made(SHAPE(2001), {Value(0.0), Value(true), Value((num(add(x_84075, get(get(g_84074, NM(1689), SITE(132371)), NM(0), SITE(132372)))) - 3.0)), Value(1.4), Value((num(v_84076) * 0.85)), Value(3.5), Value(0.0)}); set(self, NM(1689), t212062, SITE(132373)); t212062; });
}
if (equal(e_84071, Value(19.0))) {
(void)({ const double t212063 = 1.0; set(self, NM(178), Value(t212063), SITE(132374)); t212063; });
}
if (truthy(({ const Value t212065 = ({ const bool t212064 = equal(e_84071, Value(7.0)); !t212064 ? Value(t212064) : get(get(self, NM(3178), SITE(132375)), NM(1983), SITE(132376)); }); !truthy(t212065) ? t212065 : Value(less(get(get(get(self, NM(3178), SITE(132377)), NM(1983), SITE(132378)), NM(1918), SITE(132379)), Value(0.0), 1)); }))) {
(void)({ const double t212066 = 1.0; set(self, NM(3189), Value(t212066), SITE(132380)); t212066; });
}
if (equal(e_84071, Value(20.0))) {
{
(void)({ const double t212067 = 1.6; set(self, NM(178), Value(t212067), SITE(132381)); t212067; });
{ double n3_84079 = 0.0;
for (; (n3_84079 < 9.0); (n3_84079 = (n3_84079 + 1.0))) {
(void)({ const Value t212069 = self; ({ const Value t212070[] = {Value(2.0), add(x_84075, e0_84078), Value((num(get(g_84074, NM(401), SITE(132382))) * 0.6)), add(v_84076, Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 1.5))), Value((1.0 + (num(call(G.rnd2_3051, undefined, nullptr, uint32_t(0))) * 2.0))), Value(1.1), Value(0.6)}; invoke(t212069, NM(762), SITE(132383), t212070, uint32_t(7)); }); });
} }
(void)({ const Value t212071 = get(self, NM(2268), SITE(132384)); const Value t212073 = get(t212071, NM(3201), SITE(132385)); const double t212074 = (num(t212073) - 0.5); set(t212071, NM(3201), Value(t212074), SITE(132386)); t212074; });
}
}
if ((equal(e_84071, Value(21.0)) && less(({ const Value t212075 = get(t_84077, NM(2437), SITE(132387)); !t212075.none() ? t212075 : Value(90.0); }), Value(55.0), 0))) {
{ double n3_84080 = 0.0;
for (; (n3_84080 < 5.0); (n3_84080 = (n3_84080 + 1.0))) {
(void)({ const Value t212077 = self; ({ const Value t212078[] = {Value((truthy(get(get(self, NM(3178), SITE(132388)), NM(1885), SITE(132389))) ? 2.0 : 7.0)), Value(1.4), Value(0.9)}; invoke(t212077, NM(3205), SITE(132390), t212078, uint32_t(3)); }); });
} }
}
if (equal(e_84071, Value(22.0))) {
(void)({ const Value t212079 = get(self, NM(2268), SITE(132391)); const Value t212081 = get(t212079, NM(3201), SITE(132392)); const Value t212082 = add(t212081, Value(((equal(get(self, NM(1962), SITE(132393)), Value(1.0)) ? (-1.0) : 1.0) * 0.35))); set(t212079, NM(3201), t212082, SITE(132394)); t212082; });
}
if ((equal(e_84071, Value(2.0)) || equal(e_84071, Value(3.0)))) {
(void)({ const Value t212083 = get(self, NM(2268), SITE(132395)); const Value t212085 = get(t212083, NM(3201), SITE(132396)); const Value t212086 = add(t212085, Value((0.25 * num(call(G.bi_3052, undefined, nullptr, uint32_t(0)))))); set(t212083, NM(3201), t212086, SITE(132397)); t212086; });
}
if (truthy(({ const bool t212087 = equal(e_84071, Value(24.0)); !t212087 ? Value(t212087) : get(self, NM(838), SITE(132398)); }))) {
{
(void)({ const Value t212088 = made(SHAPE(2002), {Value(0.0), Value((equal(get(self, NM(1962), SITE(132399)), Value(1.0)) ? 1.0 : 0.0))}); set(self, NM(1939), t212088, SITE(132400)); t212088; });
Value wx_84081 = add(x_84075, (truthy(get(get(self, NM(1939), SITE(132403)), NM(6), SITE(132404))) ? get(g_84074, NM(330), SITE(132401)) : get(g_84074, NM(525), SITE(132402)))); double s2_84082 = Jmax(4.0, std::fabs(num(({ const Value t212089 = get(self, NM(3206), SITE(132405)); truthy(t212089) ? t212089 : Value(0.0); }))));
{ double n3_84083 = 0.0;
for (; (n3_84083 < 12.0); (n3_84083 = (n3_84083 + 1.0))) {
(void)({ const Value t212091 = self; ({ const Value t212092[] = {get(G.BIT_3059, NM(1175), SITE(132406)), Value(({ double t212093 = (num(wx_84081) - 0.1); (t212093 + (num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 0.15)); })), Value((0.06 + (num(call(G.rnd2_3051, undefined, nullptr, uint32_t(0))) * 0.35))), Value(({ double t212095 = ((-s2_84082) * num(({ const Value t212094[] = {Value(0.03), Value(0.24)}; call(G.between3_3053, undefined, t212094, uint32_t(2)); }))); (t212095 + ((n3_84083 > 8.0) ? (s2_84082 * 0.25) : 0.0)); })), ({ const Value t212096[] = {Value(1.0), Value(5.5)}; call(G.between3_3053, undefined, t212096, uint32_t(2)); }), ((n3_84083 < 2.0) ? ({ const Value t212097[] = {Value(0.48), Value(0.66)}; call(G.between3_3053, undefined, t212097, uint32_t(2)); }) : ((n3_84083 < 5.0) ? ({ const Value t212098[] = {Value(0.2), Value(0.32)}; call(G.between3_3053, undefined, t212098, uint32_t(2)); }) : ({ const Value t212099[] = {Value(0.06), Value(0.13)}; call(G.between3_3053, undefined, t212099, uint32_t(2)); }))), Value(((n3_84083 < 5.0) ? 0.05 : 0.04))}; invoke(t212091, NM(2928), SITE(132407), t212092, uint32_t(7)); }); });
} }
{ double n3_84084 = 0.0;
for (; (n3_84084 < 12.0); (n3_84084 = (n3_84084 + 1.0))) {
(void)({ const Value t212101 = self; ({ const Value t212102[] = {Value(0.0), wx_84081, Value(0.2), Value((-num(({ const Value t212103[] = {Value(0.0), Value(3.0)}; call(G.between3_3053, undefined, t212103, uint32_t(2)); })))), Value((num(call(G.rnd2_3051, undefined, nullptr, uint32_t(0))) * 2.0)), Value(1.4)}; invoke(t212101, NM(762), SITE(132408), t212102, uint32_t(6)); }); });
} }
(void)({ const Value t212104 = get(self, NM(2268), SITE(132409)); const Value t212106 = get(t212104, NM(3201), SITE(132410)); const Value t212107 = add(t212106, Value(0.5)); set(t212104, NM(3201), t212107, SITE(132411)); t212107; });
(void)({ const Value t212108 = get(self, NM(2268), SITE(132412)); const Value t212110 = get(t212108, NM(3200), SITE(132413)); const double t212111 = (num(t212110) - 0.4); set(t212108, NM(3200), Value(t212111), SITE(132414)); t212111; });
}
} else {
if (equal(e_84071, Value(24.0))) {
{
(void)({ const Value t212112 = made(SHAPE(2002), {Value(0.0), Value((equal(get(self, NM(1962), SITE(132415)), Value(1.0)) ? 1.0 : 0.0))}); set(self, NM(1939), t212112, SITE(132416)); t212112; });
Value wx_84085 = add(x_84075, (truthy(get(get(self, NM(1939), SITE(132419)), NM(6), SITE(132420))) ? get(g_84074, NM(330), SITE(132417)) : get(g_84074, NM(525), SITE(132418))));
{ double n3_84086 = 0.0;
for (; (n3_84086 < 10.0); (n3_84086 = (n3_84086 + 1.0))) {
(void)({ const Value t212114 = self; ({ const Value t212115[] = {get(G.BIT_3059, NM(1175), SITE(132421)), add(wx_84085, Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 0.2))), Value((0.1 + (num(call(G.rnd2_3051, undefined, nullptr, uint32_t(0))) * 0.5))), Value((num(v_84076) * num(({ const Value t212116[] = {Value(0.4), Value(0.95)}; call(G.between3_3053, undefined, t212116, uint32_t(2)); })))), ({ const Value t212117[] = {Value(1.0), Value(5.0)}; call(G.between3_3053, undefined, t212117, uint32_t(2)); }), ((n3_84086 < 2.0) ? ({ const Value t212118[] = {Value(0.45), Value(0.7)}; call(G.between3_3053, undefined, t212118, uint32_t(2)); }) : ((n3_84086 < 5.0) ? ({ const Value t212119[] = {Value(0.18), Value(0.32)}; call(G.between3_3053, undefined, t212119, uint32_t(2)); }) : ({ const Value t212120[] = {Value(0.06), Value(0.13)}; call(G.between3_3053, undefined, t212120, uint32_t(2)); }))), Value(((n3_84086 < 5.0) ? 0.05 : 0.04))}; invoke(t212114, NM(2928), SITE(132422), t212115, uint32_t(7)); }); });
} }
{ double n3_84087 = 0.0;
for (; (n3_84087 < 12.0); (n3_84087 = (n3_84087 + 1.0))) {
(void)({ const Value t212122 = self; ({ const Value t212123[] = {Value(0.0), wx_84085, Value(0.2), Value(({ double t212124 = (num(v_84076) * 0.6); (t212124 + (num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 2.0)); })), Value((num(call(G.rnd2_3051, undefined, nullptr, uint32_t(0))) * 2.0)), Value(1.4)}; invoke(t212122, NM(762), SITE(132423), t212123, uint32_t(6)); }); });
} }
}
}
}
return undefined;
}
// stuck 128917
Value w14520(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_84286 = c[0]; 
return Value((((!!truthy(get(self, NM(2003), SITE(132985))) && less(get(get(self, NM(2003), SITE(132986)), NM(1838), SITE(132987)), Value(0.0), 1)) || less(get(t_84286, NM(1780), SITE(132988)), Value(0.0), 2)) || less(get(t_84286, NM(1800), SITE(132989)), Value(0.0), 2)));
}
// face4 129281
double f14537(double i_84477, Value X02_84446, Value k_84437, double bend3_84464) { Globals& G = *now_; 
return ({ double t213655 = (num(X02_84446) - (0.02 * num(k_84437))); (t213655 - ((bend3_84464 * (1.0 - num(element(G.RAILS_3878, (i_84477 + 1.0))))) * 0.6)); });
}
// speed 130282
Value w14600(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_84939 = get(self, NM(191), SITE(134854));
return Value((truthy(m3_84939) ? ({ Value t214958 = get(m3_84939, NM(2365), SITE(134855)); Jhypot(num(t214958), num(get(m3_84939, NM(3250), SITE(134856)))); }) : 0.0));
}
// step 130286
Value w14601(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_84940 = c[0]; 
if (((!truthy(get(self, NM(1115), SITE(134857))) || less(get(self, NM(93), SITE(134858)), Value(0.0), 0)) || !less(dt_84940, Value(0.0), 1))) {
return get(self, NM(571), SITE(134859));
}
Value p_84941 = get(self, NM(571), SITE(134860)); Value C3_84942 = get(self, NM(99), SITE(134861)); Value L2_84943 = get(self, NM(1115), SITE(134862)); Value k_84944 = get(self, NM(9), SITE(134863)); Value m3_84945 = get(self, NM(191), SITE(134864)); double n3_84946 = Jmax(1.0, std::ceil((num(dt_84940) / 0.004))); double h4_84947 = (num(dt_84940) / n3_84946);
(void)({ const Value t214959 = self; const Value t214961 = get(t214959, NM(93), SITE(134865)); const Value t214962 = add(t214961, dt_84940); set(t214959, NM(93), t214962, SITE(134866)); t214962; });
Value u_84948 = get(self, NM(93), SITE(134867));
(void)({ const Value t214963 = global(NM(2), SITE(134868)); ({ const Value t214964[] = {p_84941, G.REST2_3896}; invoke(t214963, NM(400), SITE(134869), t214964, uint32_t(2)); }); });
if (equal(k_84944, TX(2523))) {
{
Value c2_84949 = ({ const Value t214965[] = {get(self, NM(1051), SITE(134870)), u_84948}; call(G.travel_3067, undefined, t214965, uint32_t(2)); });
(void)({ const Value t214966 = get(c2_84949, NM(193), SITE(134871)); set(L2_84943, NM(193), t214966, SITE(134872)); t214966; });
(void)({ const Value t214968 = ({ Value t214967 = get(c2_84949, NM(193), SITE(134873)); add(t214967, get(C3_84942, NM(525), SITE(134874))); }); set(L2_84943, NM(297), t214968, SITE(134875)); t214968; });
if ((!truthy(get(self, NM(3248), SITE(134876))) && less(u_84948, Value((num(get(c2_84949, NM(798), SITE(134877))) * 0.3)), 1))) {
{
(void)({ const bool t214969 = true; set(self, NM(3248), Value(t214969), SITE(134878)); t214969; });
(void)({ const double t214972 = (truthy(({ const Value t214970 = L2_84943; ({ const Value t214971[] = {c2_84949}; invoke(t214970, NM(908), SITE(134880), t214971, uint32_t(1)); }); })) ? (less(element(get(self, NM(72), SITE(134879)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)) : 0.0); set(self, NM(1091), Value(t214972), SITE(134881)); t214972; });
}
}
(void)({ const Value t214973 = get(c2_84949, NM(193), SITE(134882)); set(p_84941, NM(339), t214973, SITE(134883)); t214973; });
(void)({ const Value t214974 = get(c2_84949, NM(154), SITE(134884)); set(p_84941, NM(1738), t214974, SITE(134885)); t214974; });
(void)({ const Value t214975 = self; ({ const Value t214976[] = {p_84941, u_84948, get(c2_84949, NM(1127), SITE(134886)), Value((-num(({ const Value t214977[] = {c2_84949, u_84948, get(C3_84942, NM(9), SITE(134887)), Value(({ Value t214978 = get(C3_84942, NM(330), SITE(134888)); (num(t214978) - num(get(C3_84942, NM(525), SITE(134889)))); }))}; call(G.tail_3068, undefined, t214977, uint32_t(4)); })))), Value(0.0), Value(0.0)}; invoke(t214975, NM(600), SITE(134890), t214976, uint32_t(6)); }); });
if ((less(get(c2_84949, NM(1127), SITE(134891)), Value(0.25), 1) && less(u_84948, Value(0.5), 1))) {
{ Value i_84950 = ({ const Value t214980 = L2_84943; ({ const Value t214981[] = {Value(0.0), Value((26.0 * std::exp(((-(num(u_84948) - 0.5)) * 0.25)))), dt_84940}; invoke(t214980, NM(2598), SITE(134892), t214981, uint32_t(3)); }); });
for (; truthy(({ const double t214982 = num(i_84950); i_84950 = Value((t214982 - 1.0)); t214982; })); ) {
(void)({ const Value t214983 = L2_84943; ({ const Value t214984[] = {Value(1.0), Value(({ Value t214986 = ({ Value t214985 = get(c2_84949, NM(193), SITE(134893)); add(t214985, get(C3_84942, NM(1805), SITE(134894))); }); (num(t214986) - (num(get(c2_84949, NM(154), SITE(134895))) * 0.5)); })), Value((num(get(C3_84942, NM(155), SITE(134896))) * 0.55)), Value(0.3), add(Value(1.6), ({ const Value t214987[] = {({ double t214988 = (num(u_84948) * 90.0); add(Value(t214988), i_84950); })}; call(G.rand_3894, undefined, t214987, uint32_t(1)); })), Value(1.8), Value(1.3)}; invoke(t214983, NM(762), SITE(134897), t214984, uint32_t(7)); }); });
} }
}
(void)({ const bool t214989 = less(u_84948, Value(2.1), 1); set(self, NM(454), Value(t214989), SITE(134898)); t214989; });
}
} else {
if (equal(k_84944, TX(13276))) {
{
{ double i_84951 = 0.0;
for (; (i_84951 < n3_84946); (i_84951 = (i_84951 + 1.0))) {
(void)({ const Value t214991 = self; ({ const Value t214992[] = {Value(h4_84947), L2_84943}; invoke(t214991, NM(3252), SITE(134899), t214992, uint32_t(2)); }); });
} }
(void)({ const Value t214993 = get(m3_84945, NM(0), SITE(134900)); set(p_84941, NM(339), t214993, SITE(134901)); t214993; });
(void)({ const Value t214994 = get(m3_84945, NM(1656), SITE(134902)); set(p_84941, NM(143), t214994, SITE(134903)); t214994; });
(void)({ const Value t214995 = get(self, NM(614), SITE(134904)); set(p_84941, NM(603), t214995, SITE(134905)); t214995; });
if (truthy(get(self, NM(730), SITE(134906)))) {
{
{ Value i_84952 = ({ const Value t214997 = L2_84943; ({ const Value t214998[] = {Value(1.0), Value((num(({ const Value t214999[] = {Value((num(get(m3_84945, NM(2365), SITE(134907))) / 12.0))}; call(G.clamp19_3888, undefined, t214999, uint32_t(1)); })) * 90.0)), dt_84940}; invoke(t214997, NM(2598), SITE(134908), t214998, uint32_t(3)); }); });
for (; truthy(({ const double t215000 = num(i_84952); i_84952 = Value((t215000 - 1.0)); t215000; })); ) {
(void)({ const Value t215001 = L2_84943; ({ const Value t215002[] = {({ Value t215006 = get(m3_84945, NM(0), SITE(134909)); add(t215006, Value((({ double t215005 = (num(({ const Value t215003[] = {({ double t215004 = (num(u_84948) * 77.0); add(Value(t215004), i_84952); })}; call(G.rand_3894, undefined, t215003, uint32_t(1)); })) - 0.5); (t215005 * num(get(C3_84942, NM(11), SITE(134910)))); }) * 0.6))); }), Value(0.03), Value(({ Value t215008 = get(m3_84945, NM(2365), SITE(134911)); (num(t215008) * (0.4 + (0.5 * num(({ const Value t215007[] = {add(i_84952, u_84948)}; call(G.rand_3894, undefined, t215007, uint32_t(1)); }))))); })), Value((num(({ const Value t215009[] = {({ double t215010 = (num(u_84948) * 31.0); add(Value(t215010), i_84952); })}; call(G.rand_3894, undefined, t215009, uint32_t(1)); })) * 4.0)), Value((0.2 + (0.4 * num(({ const Value t215011[] = {i_84952}; call(G.rand_3894, undefined, t215011, uint32_t(1)); })))))}; invoke(t215001, NM(2932), SITE(134912), t215002, uint32_t(5)); }); });
} }
{ Value i_84953 = ({ const Value t215013 = L2_84943; ({ const Value t215014[] = {Value(2.0), Value((num(({ const Value t215015[] = {Value((num(get(m3_84945, NM(2365), SITE(134913))) / 10.0))}; call(G.clamp19_3888, undefined, t215015, uint32_t(1)); })) * 20.0)), dt_84940}; invoke(t215013, NM(2598), SITE(134914), t215014, uint32_t(3)); }); });
for (; truthy(({ const double t215016 = num(i_84953); i_84953 = Value((t215016 - 1.0)); t215016; })); ) {
(void)({ const Value t215017 = L2_84943; ({ const Value t215018[] = {Value(5.0), get(m3_84945, NM(0), SITE(134915)), Value(0.1), Value((num(get(m3_84945, NM(2365), SITE(134916))) * 0.4)), Value(0.6), Value(1.4), Value(1.0)}; invoke(t215017, NM(762), SITE(134917), t215018, uint32_t(7)); }); });
} }
}
}
(void)({ const Value t215022 = ({ const Value t215021 = ({ const Value t215020 = ({ const Value t215019 = get(self, NM(730), SITE(134918)); !truthy(t215019) ? t215019 : Value(less(get(m3_84945, NM(2365), SITE(134919)), Value(0.2), 0)); }); !truthy(t215020) ? t215020 : Value((std::fabs(num(get(m3_84945, NM(3251), SITE(134920)))) < 0.1)); }); !truthy(t215021) ? t215021 : Value(less(u_84948, Value(1.5), 1)); }); set(self, NM(454), t215022, SITE(134921)); t215022; });
}
} else {
{
if (!truthy(get(self, NM(3249), SITE(134922)))) {
{ double i_84954 = 0.0;
for (; (i_84954 < n3_84946); (i_84954 = (i_84954 + 1.0))) {
(void)({ const Value t215024 = self; ({ const Value t215025[] = {Value(h4_84947), L2_84943, k_84944}; invoke(t215024, NM(937), SITE(134923), t215025, uint32_t(3)); }); });
} }
}
(void)({ const Value t215026 = global(NM(2), SITE(134924)); ({ const Value t215027[] = {p_84941, made(SHAPE(2017), {(truthy(get(self, NM(3249), SITE(134926))) ? Value(0.0) : get(m3_84945, NM(0), SITE(134925))), get(m3_84945, NM(74), SITE(134927)), get(m3_84945, NM(100), SITE(134928)), get(m3_84945, NM(1738), SITE(134929)), ({ const Value t215028[] = {Value(((-num(get(self, NM(367), SITE(134930)))) * 0.0075)), Value((-0.09)), Value(0.09)}; call(G.clamp19_3888, undefined, t215028, uint32_t(3)); })})}; invoke(t215026, NM(400), SITE(134931), t215027, uint32_t(2)); }); });
(void)({ const Value t215029 = self; ({ const Value t215030[] = {dt_84940, L2_84943, k_84944, u_84948}; invoke(t215029, NM(336), SITE(134932), t215030, uint32_t(4)); }); });
(void)({ const bool t215031 = (less(get(self, NM(867), SITE(134933)), Value(0.2), 0) && less(u_84948, Value(1.0), 1)); set(self, NM(454), Value(t215031), SITE(134934)); t215031; });
}
}
}
(void)({ const double t215032 = 0.0; set(L2_84943, NM(507), Value(t215032), SITE(134935)); t215032; });
(void)({ const Value t215034 = ({ double t215033 = (num(get(C3_84942, NM(11), SITE(134936))) / 2.0); add(Value(t215033), (equal(k_84944, TX(2523)) ? Value(0.0) : get(m3_84945, NM(0), SITE(134937)))); }); set(L2_84943, NM(507), t215034, SITE(134938)); t215034; });
(void)({ const Value t215036 = ({ Value t215035 = (equal(k_84944, TX(2523)) ? get(L2_84943, NM(193), SITE(134939)) : get(m3_84945, NM(0), SITE(134940))); add(t215035, get(C3_84942, NM(525), SITE(134941))); }); set(L2_84943, NM(297), t215036, SITE(134942)); t215036; });
(void)({ const Value t215037 = L2_84943; ({ const Value t215038[] = {dt_84940}; invoke(t215037, NM(2425), SITE(134943), t215038, uint32_t(1)); }); });
return p_84941;
}
// function 131515
Value w14696(const Call& c) { (void)c;     Value c2_85646 = c[0]; 
return Value(equal(get(get(c2_85646, NM(1175), SITE(136707)), NM(3288), SITE(136708)), Value(6.0)));
}
// function 131517
Value w14700(const Call& c) { (void)c;     Value h4_85650 = c[0]; 
return element(h4_85650, 0.0);
}
// function 131846
Value w14752(const Call& c) { (void)c;   Box* id_85711 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value end_85728 = c.fn->held_()[1];  Value e_85751 = c[0]; 
if (({ Value t217121 = get(e_85751, NM(2220), SITE(136983)); equal(t217121, id_85711->v); })) {
(void)({ const Value t217122[] = {Value(false)}; call(end_85728, undefined, t217122, uint32_t(1)); });
}
return undefined;
}
// function 132896
Value w14858(const Call& c) { (void)c;   const Value out7_86059 = c.fn->held_()[0];  Value v3_86071 = c[0]; 
return Value(!truthy(({ const Value t218568 = out7_86059; ({ const Value t218569[] = {Value(function(w14859, "", 1, {v3_86071}, 2))}; invoke(t218568, NM(8), SITE(138427), t218569, uint32_t(1)); }); })));
}
// function 132896
Value w14859(const Call& c) { (void)c;   const Value v3_86071 = c.fn->held_()[0];  Value o_86072 = c[0]; 
return Value(equal(element(o_86072, 0.0), v3_86071));
}
// function 133070
Value w14884(const Call& c) { (void)c;      
return null;
}
// function 133344
Value w14997(const Call& c) { (void)c;     Value e_86304 = c[0]; 
return Value(({ Value t219743 = ({ Value t219739 = ({ const Value t219735 = e_86304; ({ const Value t219736[] = {TX(13171), TX(44)}; invoke(t219735, NM(6), SITE(139245), t219736, uint32_t(2)); }); }); add(t219739, Value((0.4 * num(({ const Value t219737 = e_86304; ({ const Value t219738[] = {TX(168)}; invoke(t219737, NM(6), SITE(139246), t219738, uint32_t(1)); }); }))))); }); (num(t219743) * num(({ Value t219742 = ({ Value t219741 = ({ Value t219740 = get(e_86304, NM(3414), SITE(139247)); add(t219740, get(e_86304, NM(3415), SITE(139248))); }); add(t219741, Value((0.35 * num(get(e_86304, NM(292), SITE(139249)))))); }); add(t219742, Value((0.15 * num(get(e_86304, NM(223), SITE(139250)))))); }))); }));
}
// function 133349
Value w15002(const Call& c) { (void)c;     Value e_86309 = c[0]; 
return Value((({ Value t219774 = ({ const Value t219771 = e_86309; ({ const Value t219772[] = {TX(7380), TX(168), TX(13171), TX(1708)}; invoke(t219771, NM(6), SITE(139262), t219772, uint32_t(4)); }); }); (num(t219774) * num(({ Value t219773 = get(e_86309, NM(292), SITE(139263)); add(t219773, Value((0.3 * num(get(e_86309, NM(3415), SITE(139264)))))); }))); }) * 0.8));
}
// function 133428
Value w15075(const Call& c) { (void)c;     Value e_86382 = c[0]; 
return Value((equal(get(e_86382, NM(392), SITE(139523)), TX(1964)) ? 1.0 : (equal(get(e_86382, NM(392), SITE(139522)), TX(167)) ? 0.7 : 0.0)));
}
// function 133489
Value w15123(const Call& c) { Globals& G = *now_; (void)c;     Value e_86433 = c[0]; 
return ({ const Value t220502 = ({ const Value t220501[] = {Value(18.0), Value(21.5)}; call(G.run6_3992, undefined, t220501, uint32_t(2)); }); ({ const Value t220503[] = {e_86433}; call(t220502, undefined, t220503, uint32_t(1)); }); });
}
// function 133554
Value w15143(const Call& c) { (void)c;     Value e_86458 = c[0]; 
return Value(({ Value t220648 = ({ const Value t220644 = e_86458; ({ const Value t220645[] = {TX(137)}; invoke(t220644, NM(6), SITE(139658), t220645, uint32_t(1)); }); }); (num(t220648) * num(add(({ const Value t220646 = e_86458; ({ const Value t220647[] = {Value((-8.0)), Value(0.0)}; invoke(t220646, NM(350), SITE(139659), t220647, uint32_t(2)); }); }), Value(0.25)))); }));
}
// function 133656
Value w15238(const Call& c) { (void)c;     Value e_86553 = c[0]; 
return Value((({ double t221300 = ({ Value t221297 = ({ Value t221294 = get(e_86553, NM(292), SITE(140020)); add(t221294, Value((0.6 * num(get(e_86553, NM(3415), SITE(140021)))))); }); (num(t221297) * num(({ const Value t221295 = e_86553; ({ const Value t221296[] = {TX(1904), TX(13503)}; invoke(t221295, NM(6), SITE(140022), t221296, uint32_t(2)); }); }))); }); (t221300 * num(({ const Value t221298 = e_86553; ({ const Value t221299[] = {Value(70.0), Value(215.0)}; invoke(t221298, NM(368), SITE(140023), t221299, uint32_t(2)); }); }))); }) * 1.2));
}
// shape 135023
Value w15430(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_87170 = ({ Value t223781 = G.HORN_4015; element(t223781, ({ const Value t223780 = get(self, NM(62), SITE(142313)); truthy(t223780) ? t223780 : TX(12); })); }); double n3_87171 = 1025.0; Value w_87172 = ({ const Value t223782[] = {Value(n3_87171)}; construct(global(NM(485), SITE(142314)), t223782, uint32_t(1)); });
(void)({ const Value t223783 = get(self, NM(62), SITE(142315)); set(self, NM(3479), t223783, SITE(142316)); t223783; });
{ double i_87173 = 0.0;
for (; (i_87173 < n3_87171); (i_87173 = (i_87173 + 1.0))) {
{
double x_87174 = (((i_87173 / (n3_87171 - 1.0)) * 2.0) - 1.0);
(void)({ double t223787 = i_87173; ({ const double t223786 = ({ double t223785 = std::tanh((num(get(h4_87170, NM(1962), SITE(142317))) * (x_87174 + ((0.12 * x_87174) * x_87174)))); (t223785 / std::tanh(num(get(h4_87170, NM(1962), SITE(142318))))); }); put(w_87172, Value(t223787), Value(t223786)); t223786; }); });
}
} }
(void)({ const Value t223788 = w_87172; set(get(self, NM(1127), SITE(142319)), NM(456), t223788, SITE(142320)); t223788; });
(void)({ Value t223790 = get(get(self, NM(3484), SITE(142322)), NM(3396), SITE(142323)); ({ const Value t223789 = get(h4_87170, NM(1023), SITE(142321)); set(t223790, NM(470), t223789, SITE(142324)); t223789; }); });
(void)({ Value t223792 = get(get(self, NM(3485), SITE(142326)), NM(3396), SITE(142327)); ({ const double t223791 = (num(get(h4_87170, NM(1023), SITE(142325))) * 0.8); set(t223792, NM(470), Value(t223791), SITE(142328)); t223791; }); });
(void)({ Value t223794 = get(get(self, NM(3480), SITE(142330)), NM(3396), SITE(142331)); ({ const double t223793 = (num(get(h4_87170, NM(1023), SITE(142329))) * 1.3); set(t223794, NM(470), Value(t223793), SITE(142332)); t223793; }); });
(void)({ Value t223796 = get(get(self, NM(3487), SITE(142334)), NM(3396), SITE(142335)); ({ const Value t223795 = element(get(h4_87170, NM(523), SITE(142333)), 0.0); set(t223796, NM(470), t223795, SITE(142336)); t223795; }); });
(void)({ Value t223798 = get(get(self, NM(3487), SITE(142338)), NM(590), SITE(142339)); ({ const Value t223797 = element(get(h4_87170, NM(523), SITE(142337)), 1.0); set(t223798, NM(470), t223797, SITE(142340)); t223797; }); });
(void)({ Value t223800 = get(get(self, NM(3488), SITE(142342)), NM(3396), SITE(142343)); ({ const Value t223799 = get(h4_87170, NM(587), SITE(142341)); set(t223800, NM(470), t223799, SITE(142344)); t223799; }); });
(void)({ Value t223802 = get(get(self, NM(3489), SITE(142346)), NM(3396), SITE(142347)); ({ const double t223801 = (num(get(h4_87170, NM(587), SITE(142345))) * 1.15); set(t223802, NM(470), Value(t223801), SITE(142348)); t223801; }); });
(void)({ Value t223804 = get(get(self, NM(3429), SITE(142350)), NM(590), SITE(142351)); ({ const double t223803 = (num(get(h4_87170, NM(3429), SITE(142349))) * 2.0); set(t223804, NM(470), Value(t223803), SITE(142352)); t223803; }); });
return undefined;
}
// function 135536
Value w15474(const Call& c) { (void)c;   const Value m3_87413 = c.fn->held_()[0];  const Value t224565 = listOf(c[0]); Value style_87417 = element(t224565, 0.0); Value l_87418 = element(t224565, 1.0); 
return ({ const Value t224570 = ({ const Value t224568 = ({ const Value t224566 = global(NM(2), SITE(143044)); ({ const Value t224567[] = {l_87418}; invoke(t224566, NM(415), SITE(143045), t224567, uint32_t(1)); }); }); ({ const Value t224569[] = {Value(function(w15475, "", 1, {m3_87413}, 2))}; invoke(t224568, NM(4), SITE(143046), t224569, uint32_t(1)); }); }); ({ const Value t224571[] = {Value(function(w15476, "", 1, {style_87417, m3_87413}, 2))}; invoke(t224570, NM(41), SITE(143047), t224571, uint32_t(1)); }); });
}
// function 136468
Value w15585(const Call& c) { (void)c;   const Value X_87767 = c.fn->held_()[0];  Value a2_87849 = c[0]; 
return ({ const Value t225832[] = {get(a2_87849, NM(0), SITE(144163))}; call(X_87767, undefined, t225832, uint32_t(1)); });
}
// P14 136533
Value w15589(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_87876 = c.fn->held_()[0]; const Value w_87868 = c.fn->held_()[1]; const double max13_87874 = num(c.fn->held_()[2]); const double y12_87877 = num(c.fn->held_()[3]); const double H5_87878 = num(c.fn->held_()[4]); const Value tops2_87873 = c.fn->held_()[5];  Value r_87889 = c[0]; Value v_87890 = c[1]; Value n3_87891 = c[2]; 
return listed({add(x02_87876, Value(({ double t225946 = (num(w_87868) - 12.0); (t225946 * num(({ const Value t225945[] = {Value((num(r_87889) / max13_87874))}; call(G.clamp22_4044, undefined, t225945, uint32_t(1)); }))); }))), Value((y12_87877 - (H5_87878 * num(({ const Value t225947[] = {Value(({ Value t225950 = ({ const Value t225948 = G.U_107; ({ const Value t225949[] = {(truthy(n3_87891) ? TX(4212) : TX(4351)), v_87890}; invoke(t225948, NM(266), SITE(144256), t225949, uint32_t(2)); }); }); (num(t225950) / num(element(tops2_87873, n3_87891))); }))}; call(G.clamp22_4044, undefined, t225947, uint32_t(1)); })))))});
}
// pts3 136560
Value f15592(Value l_87904) { Globals& G = *now_; 
return ({ const Value t225966 = ({ const Value t225964 = ({ const Value t225963[] = {l_87904}; call(G.evened_130, undefined, t225963, uint32_t(1)); }); ({ const Value t225965[] = {Value(function(w15593, "", 2, {}, 2))}; invoke(t225964, NM(41), SITE(144264), t225965, uint32_t(1)); }); }); ({ const Value t225967[] = {Value(function(w15594, "", 1, {}, 2))}; invoke(t225966, NM(4), SITE(144265), t225967, uint32_t(1)); }); });
}
// function 137075
Value w15620(const Call& c) { (void)c;   const Value h4_88113 = c.fn->held_()[0];  Value i_88114 = c[0]; 
return ({ const Value t226603[] = {({ const Value t226604 = h4_88113; ({ const Value t226605[] = {i_88114, add(i_88114, Value(2.0))}; invoke(t226604, NM(187), SITE(144793), t226605, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(144792)), undefined, t226603, uint32_t(2)); });
}
// share 137144
Value w15630(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_88135 = c[0]; 
Value h4_88136 = get(self, NM(91), SITE(144909));
if (truthy(({ const bool t226711 = !truthy(h4_88136); t226711 ? Value(t226711) : get(self, NM(319), SITE(144910)); }))) {
return Value(1.0);
}
double mm_88137 = Jmin(60.0, num(({ const Value t226712 = get(h4_88136, NM(2515), SITE(144911)); truthy(t226712) ? t226712 : Value(0.0); }))); double vf_88138 = (22.2 * Jpow((Jmax(mm_88137, 0.3) / 7.0), (-0.259))); double swim2_88139 = ({ Value t226715 = ({ const Value t226713[] = {Value(mm_88137), Value(0.6), Value(1.8)}; call(G.ease_28, undefined, t226713, uint32_t(3)); }); (num(t226715) * num(({ const Value t226714[] = {v_88135, Value((0.66 * vf_88138)), Value((1.21 * vf_88138))}; call(G.ease_28, undefined, t226714, uint32_t(3)); }))); });
double g_88140 = (((1.0 - (((0.35 * Jmin(1.0, mm_88137)) * Jmin(num(v_88135), 36.0)) / 36.0)) * (1.0 - ({ double t226717 = (0.09 * num(({ const Value t226716[] = {Value(mm_88137), Value(1.0), Value(2.5)}; call(G.ease_28, undefined, t226716, uint32_t(3)); }))); (t226717 * Jmin(1.0, (num(v_88135) / 14.0))); }))) * (1.0 - (0.9 * swim2_88139)));
(void)(g_88140 = ({ double t226721 = g_88140; (t226721 + ({ double t226720 = ({ double t226718 = Jmin(g_88140, 0.1); (t226718 - g_88140); }); (t226720 * num(({ const Value t226719[] = {get(h4_88136, NM(2699), SITE(144912)), Value(0.0), Value(0.6)}; call(G.ease_28, undefined, t226719, uint32_t(3)); }))); })); }));
return Value(({ double t226724 = g_88140; (t226724 + ({ double t226723 = ({ double t226722 = Jmin(g_88140, 0.04); (t226722 - g_88140); }); (t226723 * num(get(h4_88136, NM(2679), SITE(144913)))); })); }));
}
// function 137411
Value w15659(const Call& c) { (void)c;     Value p_88382 = c[0]; Value q2_88383 = c[1]; 
return Value(({ Value t227268 = get(p_88382, NM(81), SITE(145445)); (num(t227268) - num(get(q2_88383, NM(81), SITE(145446)))); }));
}
// sitPay 140368
Value w15960(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89189 = c[0]; 
if (equal(get(get(s2_89189, NM(735), SITE(147892)), NM(107), SITE(147893)), TX(2589))) {
return ({ const Value t229592 = G.W5_4348; ({ const Value t229593[] = {s2_89189}; invoke(t229592, NM(452), SITE(147894), t229593, uint32_t(1)); }); });
}
if (!equal(get(get(s2_89189, NM(735), SITE(147895)), NM(107), SITE(147896)), TX(2782))) {
return ({ const Value t229595 = ({ Value t229594 = G.SITPAY_4279; element(t229594, get(get(s2_89189, NM(735), SITE(147897)), NM(107), SITE(147898))); }); truthy(t229595) ? t229595 : Value(0.0); });
}
Value c2_89190 = ({ const Value t229596 = get(s2_89189, NM(1363), SITE(147899)); ({ const Value t229597[] = {Value(function(w15961, "", 1, {s2_89189}, 2))}; invoke(t229596, NM(326), SITE(147900), t229597, uint32_t(1)); }); });
return (truthy(c2_89190) ? ({ const Value t229598[] = {Value(f4383(c2_89190))}; call(G.round52_4133, undefined, t229598, uint32_t(1)); }) : Value(0.0));
}
// function 141011
Value w16105(const Call& c) { (void)c;   const Value c2_89442 = c.fn->held_()[0];  Value x_89445 = c[0]; 
return Value(!equal(x_89445, c2_89442));
}
// southern 142122
Value w16169(const Call& c) { (void)c;     Value s2_89588 = c[0]; 
return made(SHAPE(2247), {Value(Jpow(({ Value t230943 = add(get(get(s2_89588, NM(1802), SITE(148952)), NM(1905), SITE(148953)), Value(2.0)); (num(t230943) / num(add(get(get(s2_89588, NM(1802), SITE(148954)), NM(930), SITE(148955)), Value(5.0)))); }), 1.5)), ({ Value t230945 = listed({Value(900.0), Value(1500.0), Value(2300.0)}); element(t230945, ({ const Value t230944 = get(get(s2_89588, NM(1815), SITE(148956)), NM(1988), SITE(148957)); truthy(t230944) ? t230944 : Value(0.0); })); })});
}
// function 142399
Value w16226(const Call& c) { (void)c;     Value x_89726 = c[0]; 
return element(get(x_89726, NM(1843), SITE(149611)), 0.0);
}
// function 142413
Value w16244(const Call& c) { (void)c;     Value x_89752 = c[0]; Value y_89753 = c[1]; 
return Value(({ Value t231623 = element(y_89753, 1.0); (num(t231623) - num(element(x_89752, 1.0))); }));
}
// function 142541
Value w16333(const Call& c) { (void)c;   const Value S37_89901 = c.fn->held_()[0];  Value k_89905 = c[0]; 
return listed({k_89905, element(get(S37_89901, NM(2184), SITE(150379)), k_89905)});
}
// restore 142595
Value w16343(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t232331 = get(self, NM(3283), SITE(150470)); needObject(t232331); Value S37_89928 = get(t232331, NM(616), SITE(150471)); Value applyCar2_89929 = get(t232331, NM(3635), SITE(150472)); Value host4_89930 = get(t232331, NM(2052), SITE(150473)); Value k_89931 = get(self, NM(1344), SITE(150474));
if (!truthy(k_89931)) {
return undefined;
}
(void)({ const Value t232332 = get(get(host4_89930, NM(907), SITE(150475)), NM(2179), SITE(150476)); set(self, NM(2175), t232332, SITE(150477)); t232332; });
if (truthy(get(k_89931, NM(62), SITE(150478)))) {
(void)({ const Value t232333 = self; ({ const Value t232334[] = {get(get(k_89931, NM(62), SITE(150479)), NM(141), SITE(150480))}; invoke(t232333, NM(3637), SITE(150481), t232334, uint32_t(1)); }); });
}
if (truthy(get(k_89931, NM(385), SITE(150482)))) {
(void)({ const Value t232335 = global(NM(2), SITE(150483)); ({ const Value t232336[] = {({ const Value t232337 = get(self, NM(3283), SITE(150484)); invoke(t232337, NM(3275), SITE(150485), nullptr, uint32_t(0)); }), get(k_89931, NM(385), SITE(150486))}; invoke(t232335, NM(400), SITE(150487), t232336, uint32_t(2)); }); });
}
(void)({ const Value t232338 = global(NM(2), SITE(150488)); ({ const Value t232339[] = {S37_89928, made(SHAPE(2317), {null, get(k_89931, NM(78), SITE(150489)), (equal(get(k_89931, NM(988), SITE(150491)), TX(26)) ? TX(15) : get(k_89931, NM(988), SITE(150490))), get(k_89931, NM(1300), SITE(150492)), get(k_89931, NM(2184), SITE(150493)), get(k_89931, NM(395), SITE(150494)), get(k_89931, NM(1664), SITE(150495)), ({ 0.0; undefined; })})}; invoke(t232338, NM(400), SITE(150496), t232339, uint32_t(2)); }); });
(void)({ const Value t232340 = null; set(self, NM(1344), t232340, SITE(150497)); t232340; });
(void)call(applyCar2_89929, undefined, nullptr, uint32_t(0));
(void)({ const Value t232341 = host4_89930; ({ const Value t232342[] = {TX(4351), made(SHAPE(55), {Value(false)})}; invoke(t232341, NM(2174), SITE(150498), t232342, uint32_t(2)); }); });
(void)({ const double t232343 = 0.0; set(get(host4_89930, NM(907), SITE(150499)), NM(2178), Value(t232343), SITE(150500)); t232343; });
return undefined;
}
// Hall 143463
Value w16434(const Call& c) { Globals& G = *now_; (void)c;      
return G.Hall_4390;
}
// function 143658
Value w16457(const Call& c) { (void)c;     Value p_90234 = c[0]; 
return ({ const Value t233200 = ({ const Value t233198 = p_90234; ({ const Value t233199[] = {Value(function(w16458, "", 1, {}, 2))}; invoke(t233198, NM(41), SITE(151470), t233199, uint32_t(1)); }); }); ({ const Value t233201[] = {TX(183)}; invoke(t233200, NM(42), SITE(151471), t233201, uint32_t(1)); }); });
}
// parked 144665
Value w16585(const Call& c) { (void)c;     Value p_90490 = c[0]; Value V3_90491 = c[1]; Value P14_90492 = c[2]; 
return ({ const Value t233790 = p_90490; ({ const Value t233791[] = {({ const Value t233792 = V3_90491; ({ const Value t233793[] = {get(P14_90492, NM(99), SITE(151914))}; invoke(t233792, NM(76), SITE(151915), t233793, uint32_t(1)); }); }), Value(({ Value t233794 = get(V3_90491, NM(33), SITE(151916)); (num(t233794) - (0.32 * num(get(V3_90491, NM(107), SITE(151917))))); })), Value(function(w16586, "", 1, {P14_90492}, 2))}; invoke(t233790, NM(6), SITE(151918), t233791, uint32_t(3)); }); });
}
// function 145048
Value w16651(const Call& c) { Globals& G = *now_; (void)c;   const Value i_90684 = c.fn->held_()[0]; const Value h4_90693 = c.fn->held_()[1]; const Value t_90688 = c.fn->held_()[2]; const Value pull2_90689 = c.fn->held_()[3]; const Value d_90691 = c.fn->held_()[4];  Value p2_90695 = c[0]; 
return ({ const Value t234247[] = {p2_90695, (equal(i_90684, ({ 0.0; undefined; })) ? Value(({ double t234248 = (G.BEAM2_4435 - 0.7); Jmin(t234248, num(add(h4_90693, Value(0.3)))); })) : h4_90693), Value(0.0), t_90688, pull2_90689, d_90691}; call(G.blockAt_4469, undefined, t234247, uint32_t(6)); });
}
// state 145279
Value w16732(const Call& c) { Globals& G = *now_; (void)c;      
return G.state3_4549;
}
// function 145718
Value w16772(const Call& c) { (void)c;     Value c2_90855 = c[0]; 
if (!equal(get(get(c2_90855, NM(601), SITE(152649)), NM(897), SITE(152650)), TX(3061))) {
return undefined;
}
const Value t234730 = get(c2_90855, NM(2067), SITE(152651)); needObject(t234730); Value k_90856 = get(t234730, NM(107), SITE(152652)); Value B8_90857 = get(t234730, NM(799), SITE(152653)); Value w_90858 = get(t234730, NM(32), SITE(152654)); double L2_90859 = (num(w_90858) / num(k_90856)); double S03_90860 = (L2_90859 * 0.1); double T03_90861 = (L2_90859 * 0.56); Value u_90862 = ({ const Value t234731 = get(get(c2_90855, NM(81), SITE(152655)), NM(2149), SITE(152656)); truthy(t234731) ? t234731 : Value(0.0); });
if (truthy(u_90862)) {
(void)({ const Value t234732 = get(c2_90855, NM(571), SITE(152657)); ({ const Value t234733[] = {Value(0.0), B8_90857, Value(function(w16773, "", 1, {Value(S03_90860), u_90862, c2_90855}, 2))}; invoke(t234732, NM(6), SITE(152658), t234733, uint32_t(3)); }); });
}
if (({ Value t234734 = get(get(c2_90855, NM(81), SITE(152659)), NM(1638), SITE(152660)); !equal(t234734, ({ 0.0; undefined; })); })) {
(void)({ const Value t234735 = get(c2_90855, NM(571), SITE(152661)); ({ const Value t234736[] = {Value(((T03_90861 + 0.1) * num(k_90856))), Value((num(B8_90857) - (2.4 * num(k_90856)))), Value(function(w16774, "", 1, {c2_90855}, 2))}; invoke(t234735, NM(6), SITE(152662), t234736, uint32_t(3)); }); });
}
return undefined;
}
// weeks2 146522
Value w16870(const Call& c) { (void)c;     Value q2_91114 = c[0]; Value s2_91115 = c[1]; Value L2_91116 = c[2]; 
return made(SHAPE(2357), {Value(Jmod((std::floor((((num(({ const Value t235472 = get(q2_91114, NM(1789), SITE(153204)); truthy(t235472) ? t235472 : Value(1.0); })) - 1.0) / 20.0) * 12.0)) + 11.0), 12.0)), Value(Jmod(num(s2_91115), 4.0)), Value(!(Jmod(num(s2_91115), 3.0) == 1.0))});
}
// function 146704
Value w16896(const Call& c) { (void)c;   const Value P14_91183 = c.fn->held_()[0];  Value p_91186 = c[0]; 
return ({ const Value t235690 = p_91186; ({ const Value t235691[] = {add(get(P14_91183, NM(420), SITE(153357)), Value(0.52)), Value(1.5), Value(function(w16897, "", 1, {}, 2))}; invoke(t235690, NM(404), SITE(153358), t235691, uint32_t(3)); }); });
}
// eased 147698
Value w17057(const Call& c) { (void)c;     Value d_91607 = c[0]; 
return Value((equal(get(d_91607, NM(107), SITE(154008)), TX(1268)) || equal(get(d_91607, NM(107), SITE(154009)), TX(4106))));
}
// function 148887
Value w17117(const Call& c) { (void)c;   const double a2_91763 = num(c.fn->held_()[0]);  Value p_91775 = c[0]; 
return ({ const Value t237060 = p_91775; ({ const Value t237061[] = {Value((a2_91763 - 0.7)), Value(0.0), Value(function(w17118, "", 1, {}, 2))}; invoke(t237060, NM(404), SITE(154200), t237061, uint32_t(3)); }); });
}
// function 148975
Value w17151(const Call& c) { (void)c;   const Value t0_91858 = c.fn->held_()[0];  Value q2_91859 = c[0]; 
return listed({add(t0_91858, q2_91859), TX(3647), Value((-9.0)), Value(0.3)});
}
// wetOf 149209
Value w17230(const Call& c) { Globals& G = *now_; (void)c;     Value stamp3_92047 = c[0]; Value w_92048 = c[1]; 
double r_92049 = Jmod(std::fabs((std::sin(((num(stamp3_92047) * 127.1) + 3.3)) * 9973.0)), 1.0); Value z_92050 = ({ const Value t237722[] = {w_92048}; call(G.season4_4657, undefined, t237722, uint32_t(1)); });
return Value((equal(z_92050, TX(3772)) ? ((r_92049 < 0.3) ? 2.0 : ((r_92049 < 0.45) ? 1.0 : ((r_92049 < 0.55) ? 3.0 : 0.0))) : (equal(z_92050, TX(3774)) ? ((r_92049 < 0.14) ? 1.0 : 0.0) : ((r_92049 < 0.34) ? 1.0 : ((r_92049 < 0.44) ? 3.0 : 0.0)))));
}
// function 149690
Value w17281(const Call& c) { Globals& G = *now_; (void)c;   const Value I2_92158 = c.fn->held_()[0];  Value k_92185 = c[0]; 
return Value(!truthy(lengthOf(({ const Value t238177[] = {I2_92158, k_92185}; call(G.takes_4685, undefined, t238177, uint32_t(2)); }), SITE(155143))));
}
// drift 149810
Value w17296(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_92250 = c[0]; 
return Value(({ double t238369 = ({ Value t238367 = ({ Value t238366 = ({ double t238363 = ({ Value t238362 = get(v_92250, NM(127), SITE(155298)); (num(t238362) - num(get(v_92250, NM(820), SITE(155299)))); }); add(Value(t238363), get(get(v_92250, NM(524), SITE(155300)), NM(155), SITE(155301))); }); add(t238366, ({ const Value t238365 = ({ const Value t238364 = get(get(v_92250, NM(3375), SITE(155302)), NM(3705), SITE(155303)); truthy(t238364) ? t238364 : get(get(v_92250, NM(3375), SITE(155304)), NM(3706), SITE(155305)); }); truthy(t238365) ? t238365 : Value(0.0); })); }); (num(t238367) - num(get(get(v_92250, NM(3375), SITE(155306)), NM(3376), SITE(155307)))); }); (t238369 - num(({ const Value t238368 = v_92250; invoke(t238368, NM(2524), SITE(155308), nullptr, uint32_t(0)); }))); }));
}
// view 150154
Value w17338(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_92352 = get(self, NM(304), SITE(155876));
return (equal(Value(kindOf(get(r_92352, NM(288), SITE(155880)))), TX(96)) ? ({ const Value t238901 = r_92352; ({ const Value t238902[] = {get(r_92352, NM(818), SITE(155877))}; invoke(t238901, NM(288), SITE(155878), t238902, uint32_t(1)); }); }) : get(r_92352, NM(288), SITE(155879)));
}
// floor9 150323
Value f17370(Value f3_92464, Value p_92447, Value X_92448, Value V3_92427) { 
return ({ const Value t239483 = p_92447; ({ const Value t239484[] = {({ const Value t239485[] = {Value(0.0)}; call(X_92448, undefined, t239485, uint32_t(1)); }), get(V3_92427, NM(33), SITE(156438)), f3_92464}; invoke(t239483, NM(6), SITE(156439), t239484, uint32_t(3)); }); });
}
Value w17370(const Call& c) { (void)c; const Value p_92447 = c.fn->held_()[0]; const Value X_92448 = c.fn->held_()[1]; const Value V3_92427 = c.fn->held_()[2]; return Value(f17370(c[0], p_92447, X_92448, V3_92427)); }
// function 150546
Value w17411(const Call& c) { (void)c;     Value p2_92604 = c[0]; 
(void)({ const Value t239722 = p2_92604; ({ const Value t239723[] = {TX(15110), Value(0.0), TX(15111), Value(0.01)}; invoke(t239722, NM(755), SITE(156700), t239723, uint32_t(4)); }); });
(void)({ const Value t239724 = p2_92604; ({ const Value t239725[] = {TX(15112), Value(0.0), Value((-0.015)), Value(0.06), TX(15113)}; invoke(t239724, NM(93), SITE(156701), t239725, uint32_t(5)); }); });
return undefined;
}
// cam 151559
Value w17591(const Call& c) { (void)c;      
return made(SHAPE(185), {Value(0.0), Value(1.0)});
}
// cam 151691
Value w17603(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93127 = c[0]; 
return made(SHAPE(185), {Value((0.62 + (0.1 * std::sin((num(get(c2_93127, NM(798), SITE(157653))) * 0.13))))), Value((1.0 + (0.05 * num(({ const Value t240966[] = {get(c2_93127, NM(93), SITE(157654)), Value(4.2), Value(9.0)}; call(G.st_4762, undefined, t240966, uint32_t(3)); })))))});
}
// function 151886
Value w17629(const Call& c) { Globals& G = *now_; (void)c;   const Value l_93257 = c.fn->held_()[0]; const Value c2_93256 = c.fn->held_()[1];  Value a2_93263 = c[0]; Value n3_93264 = c[1]; 
return add(a2_93263, (truthy(n3_93264) ? Value(({ double t241276 = ({ Value t241274 = get(element(l_93257, n3_93264), NM(191), SITE(157805)); (num(t241274) - num(get(element(l_93257, (num(n3_93264) - 1.0)), NM(191), SITE(157806)))); }); (t241276 * num(({ const Value t241275[] = {get(c2_93256, NM(93), SITE(157807)), Value((num(element(G.LOTS3_4796, n3_93264)) - 0.75)), add(element(G.LOTS3_4796, n3_93264), Value(0.35))}; call(G.st_4762, undefined, t241275, uint32_t(3)); }))); })) : get(element(l_93257, 0.0), NM(191), SITE(157808))));
}
// function 151961
Value w17645(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_93305 = c.fn->held_()[0];  Value v_93320 = c[0]; Value i_93321 = c[1]; 
return Value(double(i32(num(({ const Value t241459[] = {Value((num(v_93320) * num(element(listed({Value(0.2), Value(0.22), Value(0.3)}), i_93321)))), v_93320, G14_93305}; call(G.mix31_4760, undefined, t241459, uint32_t(3)); }))) | i32(0.0)));
}
// function 151988
Value w17648(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_93303 = c.fn->held_()[0]; const Value p_93302 = c.fn->held_()[1];  Value q2_93333 = c[0]; Value n3_93334 = c[1]; 
Value o_93335 = ({ const Value t241473 = G.lot3_4799; ({ const Value t241474[] = {c2_93303, n3_93334}; invoke(t241473, NM(171), SITE(157921), t241474, uint32_t(2)); }); }); double g_93336 = (0.16 + (0.84 * num(o_93335)));
if (less(get(get(q2_93333, NM(1353), SITE(157922)), NM(338), SITE(157923)), Value(1.3), 0)) {
return undefined;
}
(void)({ const Value t241475 = p_93302; ({ const Value t241476[] = {Value((num(({ Value t241481 = get(q2_93333, NM(0), SITE(157924)); add(t241481, ({ const Value t241480 = ({ Value t241478; t241478 = ({ const Value t241479 = get(get(q2_93333, NM(1353), SITE(157925)), NM(512), SITE(157926)); if (t241479.none()) goto L241477; get(t241479, NM(0), SITE(157927)); }); L241477: t241478; }); !t241480.none() ? t241480 : Value(1.0); })); })) - 0.1)), get(get(q2_93333, NM(1353), SITE(157928)), NM(338), SITE(157929)), Value(function(w17649, "", 1, {Value(g_93336), q2_93333}, 2))}; invoke(t241475, NM(404), SITE(157930), t241476, uint32_t(3)); }); });
return undefined;
}
// glass 152791
Value w17725(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value V3_93680 = c[0]; 
const Value t242644 = self; needObject(t242644); Value x_93681 = get(t242644, NM(0), SITE(158989)); Value T4_93682 = get(t242644, NM(798), SITE(158990)); double s2_93683 = ({ Value t242645 = get(get(self, NM(1305), SITE(158991)), NM(81), SITE(158992)); (num(t242645) * (truthy(get(self, NM(349), SITE(158993))) ? 1.5 : 1.0)); }); Value R3_93684 = ({ const Value t242647 = self; Value t242646 = get(t242647, NM(2044), SITE(158994)); if (!truthy(t242646)) { t242646 = ({ const Value t242648 = global(NM(126), SITE(158996)); ({ const Value t242649[] = {made(SHAPE(9), {Value(150.0)}), Value(function(w17726, "", 2, {}, 2))}; invoke(t242648, NM(127), SITE(158997), t242649, uint32_t(2)); }); }); set(t242647, NM(2044), t242646, SITE(158995)); } t242646; }); double n3_93685 = Jmin(150.0, Jround((({ Value t242650 = get(get(get(self, NM(190), SITE(158998)), NM(2491), SITE(158999)), NM(32), SITE(159000)); (num(t242650) * num(get(get(get(self, NM(190), SITE(159001)), NM(2491), SITE(159002)), NM(155), SITE(159003)))); }) / 850.0))); double rest5_93686 = (1.0 - num(get(get(self, NM(1305), SITE(159004)), NM(818), SITE(159005))));
if ((rest5_93686 > 0.02)) {
{
Value X_93689 = ({ Value t242651 = get(V3_93680, NM(0), SITE(159006)); add(t242651, Value((num(get(V3_93680, NM(32), SITE(159007))) * 0.62))); }); Value Y_93690 = ({ Value t242652 = get(V3_93680, NM(33), SITE(159008)); add(t242652, Value((num(get(V3_93680, NM(155), SITE(159009))) * 0.2))); });
(void)({ double t242653 = (num(get(V3_93680, NM(32), SITE(159010))) * 0.2); double t242654 = (num(get(V3_93680, NM(32), SITE(159011))) * 0.15); f1825(x_93681, X_93689, Y_93690, Value(t242653), Value(t242654), G.WARM24_4821, Value((0.17 * rest5_93686))); });
(void)({ Value t242655 = add(Y_93690, Value(5.0)); f1825(x_93681, X_93689, t242655, Value(15.0), Value(5.0), listed({Value(255.0), Value(232.0), Value(190.0)}), Value((0.3 * rest5_93686))); });
}
}
(void)({ const Value t242656 = TX(15431); set(x_93681, NM(49), t242656, SITE(159012)); t242656; });
(void)({ const Value t242657 = x_93681; invoke(t242657, NM(132), SITE(159013), nullptr, uint32_t(0)); });
{ double i_93691 = 0.0;
for (; (i_93691 < n3_93685); (i_93691 = (i_93691 + 1.0))) {
{
const Value t242659 = listOf(element(R3_93684, i_93691)); Value a2_93692 = element(t242659, 0.0); Value b_93693 = element(t242659, 1.0); Value r_93694 = element(t242659, 2.0); Value X_93695 = ({ Value t242660 = get(V3_93680, NM(0), SITE(159014)); add(t242660, Value((num(a2_93692) * num(get(V3_93680, NM(32), SITE(159015)))))); }); Value Y_93696 = ({ Value t242661 = get(V3_93680, NM(33), SITE(159016)); add(t242661, Value((num(b_93693) * num(get(V3_93680, NM(155), SITE(159017)))))); });
(void)({ const Value t242662 = x_93681; ({ const Value t242663[] = {add(X_93695, Value((num(r_93694) * s2_93683))), Y_93696}; invoke(t242662, NM(139), SITE(159018), t242663, uint32_t(2)); }); });
(void)({ const Value t242664 = x_93681; ({ const Value t242665[] = {X_93695, Y_93696, Value((num(r_93694) * s2_93683)), Value(((num(r_93694) * s2_93683) * 1.2)), Value(0.0), Value(0.0), G.TAU79_4813}; invoke(t242664, NM(133), SITE(159019), t242665, uint32_t(7)); }); });
}
} }
(void)({ const Value t242666 = x_93681; invoke(t242666, NM(134), SITE(159020), nullptr, uint32_t(0)); });
(void)({ const Value t242667 = TX(15432); set(x_93681, NM(49), t242667, SITE(159021)); t242667; });
(void)({ const Value t242668 = x_93681; invoke(t242668, NM(132), SITE(159022), nullptr, uint32_t(0)); });
{ double i_93697 = 0.0;
for (; (i_93697 < n3_93685); (i_93697 = (i_93697 + 1.0))) {
{
const Value t242670 = listOf(element(R3_93684, i_93697)); Value a2_93698 = element(t242670, 0.0); Value b_93699 = element(t242670, 1.0); Value r_93700 = element(t242670, 2.0); Value X_93701 = ({ Value t242671 = get(V3_93680, NM(0), SITE(159023)); add(t242671, Value((num(a2_93698) * num(get(V3_93680, NM(32), SITE(159024)))))); }); Value Y_93702 = ({ Value t242673 = ({ Value t242672 = get(V3_93680, NM(33), SITE(159025)); add(t242672, Value((num(b_93699) * num(get(V3_93680, NM(155), SITE(159026)))))); }); add(t242673, Value(((num(r_93700) * s2_93683) * 0.5))); });
(void)({ const Value t242674 = x_93681; ({ const Value t242675[] = {add(X_93701, Value(((num(r_93700) * s2_93683) * 0.62))), Y_93702}; invoke(t242674, NM(139), SITE(159027), t242675, uint32_t(2)); }); });
(void)({ const Value t242676 = x_93681; ({ const Value t242677[] = {X_93701, Y_93702, Value(((num(r_93700) * s2_93683) * 0.62)), Value(((num(r_93700) * s2_93683) * 0.45)), Value(0.0), Value(0.0), G.TAU79_4813}; invoke(t242676, NM(133), SITE(159028), t242677, uint32_t(7)); }); });
}
} }
(void)({ const Value t242678 = x_93681; invoke(t242678, NM(134), SITE(159029), nullptr, uint32_t(0)); });
{ Box* j_93703 = box(Value(0.0));
for (bool t242679 = false;; t242679 = true) { if (t242679) { j_93703 = box(j_93703->v); (j_93703->v = Value((num(j_93703->v) + 1.0)));
 } if (!({ Value t242680 = j_93703->v; less(t242680, Value((truthy(get(self, NM(423), SITE(159030))) ? 11.0 : 7.0)), 0); })) break;
{
const Value t242681 = listOf(f46(T4_93682, Value(0.075), j_93703->v, Value(5.0))); Value u_93704 = element(t242681, 0.0); Value r_93705 = element(t242681, 1.0); double y_93706 = ((num(u_93704) * 1.15) - 0.06); double go4_93707 = ({ double t242683 = (y_93706 + (0.022 * std::sin(num(({ double t242682 = (num(u_93704) * 41.0); add(Value(t242682), j_93703->v); }))))); (t242683 + (0.012 * std::sin((num(u_93704) * 97.0)))); }); double q2_93709 = ((1.7 + (1.1 * num(({ const Value t242684[] = {Value(2.0)}; call(r_93705, undefined, t242684, uint32_t(1)); })))) * s2_93683);
{ double e_93711 = 0.0;
for (; (e_93711 < 7.0); (e_93711 = (e_93711 + 1.0))) {
{
double v0_93712 = (go4_93707 - (e_93711 * 0.032)); double v1_93713 = (v0_93712 - 0.032);
(void)({ const Value t242686 = glue({TX(15429), Value((0.24 * (1.0 - (e_93711 / 7.0)))), TX(74)}); set(x_93681, NM(131), t242686, SITE(159031)); t242686; });
(void)({ const double t242687 = ((q2_93709 * 0.7) * (1.0 - (e_93711 * 0.08))); set(x_93681, NM(135), Value(t242687), SITE(159032)); t242687; });
(void)({ const Value t242688 = x_93681; invoke(t242688, NM(132), SITE(159033), nullptr, uint32_t(0)); });
(void)({ const Value t242689 = x_93681; ({ const Value t242690[] = {f17727(v0_93712, V3_93680, r_93705, j_93703, s2_93683), ({ Value t242691 = get(V3_93680, NM(33), SITE(159034)); add(t242691, Value((v0_93712 * num(get(V3_93680, NM(155), SITE(159035)))))); })}; invoke(t242689, NM(139), SITE(159036), t242690, uint32_t(2)); }); });
(void)({ const Value t242692 = x_93681; ({ const Value t242693[] = {f17727(v1_93713, V3_93680, r_93705, j_93703, s2_93683), ({ Value t242694 = get(V3_93680, NM(33), SITE(159037)); add(t242694, Value((v1_93713 * num(get(V3_93680, NM(155), SITE(159038)))))); })}; invoke(t242692, NM(138), SITE(159039), t242693, uint32_t(2)); }); });
(void)({ const Value t242695 = x_93681; invoke(t242695, NM(136), SITE(159040), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t242696 = TX(15433); set(x_93681, NM(49), t242696, SITE(159041)); t242696; });
(void)({ const Value t242697 = x_93681; invoke(t242697, NM(132), SITE(159042), nullptr, uint32_t(0)); });
(void)({ const Value t242698 = x_93681; ({ const Value t242699[] = {f17727(go4_93707, V3_93680, r_93705, j_93703, s2_93683), ({ Value t242700 = get(V3_93680, NM(33), SITE(159043)); add(t242700, Value((go4_93707 * num(get(V3_93680, NM(155), SITE(159044)))))); }), Value(q2_93709), Value((q2_93709 * 1.5)), Value(0.0), Value(0.0), G.TAU79_4813}; invoke(t242698, NM(133), SITE(159045), t242699, uint32_t(7)); }); });
(void)({ const Value t242701 = x_93681; invoke(t242701, NM(134), SITE(159046), nullptr, uint32_t(0)); });
(void)({ const Value t242702 = TX(15434); set(x_93681, NM(49), t242702, SITE(159047)); t242702; });
(void)({ const Value t242703 = x_93681; invoke(t242703, NM(132), SITE(159048), nullptr, uint32_t(0)); });
(void)({ const Value t242704 = x_93681; ({ const Value t242705[] = {f17727(go4_93707, V3_93680, r_93705, j_93703, s2_93683), add(({ Value t242706 = get(V3_93680, NM(33), SITE(159049)); add(t242706, Value((go4_93707 * num(get(V3_93680, NM(155), SITE(159050)))))); }), Value((q2_93709 * 0.7))), Value((q2_93709 * 0.6)), Value((q2_93709 * 0.5)), Value(0.0), Value(0.0), G.TAU79_4813}; invoke(t242704, NM(133), SITE(159051), t242705, uint32_t(7)); }); });
(void)({ const Value t242707 = x_93681; invoke(t242707, NM(134), SITE(159052), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 153823
Value w17880(const Call& c) { (void)c;     Value p3_94312 = c[0]; 
(void)({ const Value t244183 = p3_94312; ({ const Value t244184[] = {Value(0.92), Value(4.23), Value(0.17), Value(0.05), TX(15237), Value(0.0)}; invoke(t244183, NM(586), SITE(160044), t244184, uint32_t(6)); }); });
(void)({ const Value t244185 = p3_94312; ({ const Value t244186[] = {Value(0.92), Value(4.2), Value(1.1), listed({Value(255.0), Value(196.0), Value(118.0)}), Value(0.42)}; invoke(t244185, NM(280), SITE(160045), t244186, uint32_t(5)); }); });
(void)({ const Value t244187 = p3_94312; ({ const Value t244188[] = {Value(0.92), Value(3.2), Value(1.5), listed({Value(255.0), Value(196.0), Value(118.0)}), Value(0.13), Value(2.2)}; invoke(t244187, NM(280), SITE(160046), t244188, uint32_t(6)); }); });
return undefined;
}
// burst 153863
Value w17882(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94326 = c[0]; Value u_94327 = c[1]; const Value t244193 = listOf(c[2]); Value at11_94328 = element(t244193, 0.0); Value a2_94329 = element(t244193, 1.0); Value b_94330 = element(t244193, 2.0); Value r_94331 = element(t244193, 3.0); Value col_94332 = element(t244193, 4.0); 
double n3_94333 = 38.0; Value c2_94334 = glue({TX(2251), col_94332, TX(74)});
if (less(u_94327, Value(0.5), 0)) {
(void)({ const Value t244194 = p_94326; ({ const Value t244195[] = {a2_94329, b_94330, Value(({ double t244196 = (num(r_94331) * 0.7); (t244196 * num(add(Value(0.4), u_94327))); })), col_94332, Value((0.5 * (1.0 - (num(u_94327) / 0.5))))}; invoke(t244194, NM(280), SITE(160048), t244195, uint32_t(5)); }); });
}
{ double i_94335 = 0.0;
for (; (i_94335 < n3_94333); (i_94335 = (i_94335 + 1.0))) {
{
double e_94336 = ({ double t244200 = ({ double t244198 = (i_94335 / n3_94333); (t244198 * num(G.TAU81_4863)); }); (t244200 + (num(({ const Value t244199[] = {Value(double(i32((num(at11_94328) * 10.0)) | i32(0.0))), Value(i_94335)}; call(G.hash_29, undefined, t244199, uint32_t(2)); })) * 0.2)); }); double v_94337 = (num(r_94331) * (0.62 + (0.42 * num(({ const Value t244201[] = {Value(51.0), Value(i_94335), Value(double(i32((num(at11_94328) * 10.0)) | i32(0.0)))}; call(G.hash_29, undefined, t244201, uint32_t(3)); }))))); double life_94338 = (1.35 + (0.7 * num(({ const Value t244202[] = {Value(52.0), Value(i_94335)}; call(G.hash_29, undefined, t244202, uint32_t(2)); })))); double q2_94339 = (num(u_94327) / life_94338);
if ((q2_94339 >= 1.0)) {
continue;
}

(void)({ const Value t244203 = p_94326; ({ const Value t244204[] = {Value(Jpow((1.0 - q2_94339), 0.8)), Value(function(w17884, "", 1, {u_94327, c2_94334, a2_94329, Value(e_94336), Value(v_94337), b_94330}, 2))}; invoke(t244203, NM(952), SITE(160049), t244204, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 154379
Value w17953(const Call& c) { Globals& G = *now_; (void)c;     Value p3_94635 = c[0]; 
return ({ const Value t244915[] = {p3_94635, Value(0.0), Value(0.0), Value(function(w17954, "", 0, {}, 2))}; call(G.px2_4769, undefined, t244915, uint32_t(4)); });
}
// live 154445
Value w17969(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94655 = c.fn->held_()[0];  Value p_94659 = c[0]; Value t_94660 = c[1]; 
double x_94661 = Jmax(3.0, (6.9 - (num(({ const Value t244960[] = {get(q2_94655, NM(815), SITE(160398))}; call(G.long2_4898, undefined, t244960, uint32_t(1)); })) / 2.0))); double u_94662 = ((num(t_94660) - 2.6) / 2.4);
if (((u_94662 > 0.0) && (u_94662 < 1.0))) {
(void)({ const Value t244961 = p_94659; ({ const Value t244962[] = {Value(11.0), ({ const Value t244963[] = {Value(5.0), Value(14.0), Value((u_94662 * u_94662))}; call(G.mix37_4888, undefined, t244963, uint32_t(3)); }), Value(0.22), Value(0.94), made(SHAPE(1981), {Value(1.0), Value(1.0), Value((num(t_94660) * 20.0))})}; invoke(t244961, NM(898), SITE(160399), t244962, uint32_t(5)); }); });
}
(void)({ const Value t244964[] = {p_94659, get(q2_94655, NM(815), SITE(160400)), Value(((3.9 + (num(({ const Value t244965[] = {get(q2_94655, NM(815), SITE(160401))}; call(G.long2_4898, undefined, t244965, uint32_t(1)); })) / 2.0)) - 0.2)), Value(1.0)}; call(G.auto_4900, undefined, t244964, uint32_t(4)); });
(void)({ const Value t244966 = p_94659; ({ const Value t244967[] = {listed({listed({Value(3.1), Value(0.9)}), listed({Value(3.3), Value(0.5)}), listed({Value(3.6), Value(0.52)}), listed({Value(3.86), Value(0.86)})}), TX(4799), Value(0.03)}; invoke(t244966, NM(215), SITE(160402), t244967, uint32_t(3)); }); });
(void)({ const Value t244968[] = {p_94659, Value(3.45), TX(2701), made(SHAPE(2506), {t_94660, TX(638), made(SHAPE(2507), {Value((0.14 * num(({ const Value t244969[] = {Value((num(t_94660) * 0.8))}; call(G.sin9_4891, undefined, t244969, uint32_t(1)); })))), listed({Value(0.4), Value((-0.52))})})})}; call(G.man2_4896, undefined, t244968, uint32_t(4)); });
return undefined;
}
// function 155772
Value w18197(const Call& c) { (void)c;     Value o_95192 = c[0]; const Value t246761 = listOf(c[1]); Value k_95193 = element(t246761, 0.0); Value v_95194 = element(t246761, 1.0); 
return ({ ({ const Value t246763 = add(({ const Value t246762 = element(o_95192, k_95193); truthy(t246762) ? t246762 : Value(0.0); }), v_95194); put(o_95192, k_95193, t246763); t246763; }); (o_95192); });
}
// function 155839
Value w18230(const Call& c) { (void)c;     Value c2_95263 = c[0]; 
return ({ const Value t247010 = get(c2_95263, NM(1852), SITE(161892)); !truthy(t247010) ? t247010 : Value(!truthy(get(c2_95263, NM(820), SITE(161893)))); });
}
// function 155949
Value w18286(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* y_95391 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value l_95392 = c[0]; 
return glue({(truthy(({ const bool t247318 = ({ Value t247317 = get(l_95392, NM(33), SITE(162218)); !equal(t247317, y_95391->v); }); !t247318 ? Value(t247318) : (y_95391->v = get(l_95392, NM(33), SITE(162219))); })) ? glue({TX(16103), get(l_95392, NM(33), SITE(162217)), TX(4392)}) : TX(26)), TX(16104), get(l_95392, NM(107), SITE(162220)), TX(16105), get(l_95392, NM(32), SITE(162221)), TX(16106), ({ const Value t247319[] = {get(l_95392, NM(93), SITE(162222))}; call(G.h3_4931, undefined, t247319, uint32_t(1)); }), ({ const Value t247323 = ({ const Value t247321 = ({ const Value t247320[] = {get(get(self, NM(3283), SITE(162223)), NM(1479), SITE(162224)), get(self, NM(81), SITE(162225)), l_95392}; call(G.kept13_4756, undefined, t247320, uint32_t(3)); }); ({ const Value t247322[] = {Value(function(w18287, "", 1, {self}, 2))}; invoke(t247321, NM(41), SITE(162226), t247322, uint32_t(1)); }); }); ({ const Value t247324[] = {TX(26)}; invoke(t247323, NM(42), SITE(162227), t247324, uint32_t(1)); }); }), TX(16004)});
}
// upUp 156731
Value w18360(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.pro_5011, undefined, nullptr, uint32_t(0)))) {
{
(void)({ const Value t247915 = G.host3_4947; ({ const Value t247916[] = {TX(4526), made(SHAPE(55), {Value(1.0)})}; invoke(t247915, NM(2174), SITE(162772), t247916, uint32_t(2)); }); });
(void)({ const double t247917 = 0.0; set(G.S36_4966, NM(1808), Value(t247917), SITE(162773)); t247917; });
(void)call(G.pedals_5000, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// function 158607
Value w18680(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t249348 = get(G.S36_4966, NM(898), SITE(164129)); !truthy(t249348) ? t249348 : Value(!truthy(get(global(NM(30), SITE(164130)), NM(919), SITE(164131)))); }))) {
(void)({ const Value t249349 = G.pad_5152; ({ const Value t249350[] = {Value(0.008)}; invoke(t249349, NM(3800), SITE(164132), t249350, uint32_t(1)); }); });
}
return undefined;
}
void endOf56() {}
extern const Place PLACES56[] = {{(const void*)w76, "leafwork.js:18 function"},
{(const void*)w138, "waterface.js:14 waves"},
{(const void*)w173, "germanyview.js:122 function"},
{(const void*)f225, "germanyland.js:80 X"}, {(const void*)w225, "germanyland.js:80 X"},
{(const void*)w308, "road.js:161 function"},
{(const void*)f369, "road.js:190 sky2"}, {(const void*)w369, "road.js:190 sky2"},
{(const void*)f380, "road.js:197 inside9"},
{(const void*)w481, "figure.js:154 function"},
{(const void*)f689, "stationroom.js:10 layout"},
{(const void*)f764, "roadstop.js:189 P14"},
{(const void*)f767, "restplace.js:20 near11"}, {(const void*)w767, "restplace.js:20 near11"},
{(const void*)w970, "stationlocal.js:137 function"},
{(const void*)g975, "stationlocal.js:138 function"}, {(const void*)w975, "stationlocal.js:138 function"},
{(const void*)g1047, "stationwild.js:21 function"}, {(const void*)w1047, "stationwild.js:21 function"},
{(const void*)w1066, "stationwild.js:30 function"},
{(const void*)w1195, "stationrest.js:54 function"},
{(const void*)w1208, "stationrest.js:59 function"},
{(const void*)g1217, "stationrest.js:63 function"}, {(const void*)w1217, "stationrest.js:63 function"},
{(const void*)g1299, "stationplays.js:19 poo"}, {(const void*)w1299, "stationplays.js:19 poo"},
{(const void*)f1314, "stationmoon.js:10 moon"},
{(const void*)g1345, "stationmoon.js:25 function"}, {(const void*)w1345, "stationmoon.js:25 function"},
{(const void*)w1552, "carart.js:1300 function"},
{(const void*)w1617, "carart.js:1463 function"},
{(const void*)w1679, "roadpaint.js:27 function"},
{(const void*)w1698, "roadpaint.js:48 function"},
{(const void*)f1748, "roadpaint.js:85 go4"},
{(const void*)w1778, "cloudpaint.js:202 tint3"},
{(const void*)f1799, "clouds.js:212 h4"},
{(const void*)w1854, "light.js:134 function"},
{(const void*)f1925, "roadview.js:357 fronts14"}, {(const void*)w1925, "roadview.js:357 fronts14"},
{(const void*)w2329, "nevadaland.js:62 function"},
{(const void*)f2394, "nevadacanyon.js:37 paintOn"},
{(const void*)f2405, "nevadasights.js:168 X"},
{(const void*)w2427, "nevadacity.js:154 function"},
{(const void*)f2566, "asiaview.js:108 karst"},
{(const void*)w2611, "asiaview.js:167 function"},
{(const void*)f2644, "asiaplaces.js:58 kind3"},
{(const void*)f2703, "africaplaces.js:70 mudhouse"},
{(const void*)f2732, "africaplaces.js:193 robed"},
{(const void*)f2734, "asiabazaar.js:43 shophouse"},
{(const void*)f2767, "floridaview.js:302 at11"},
{(const void*)f2774, "floridaview.js:313 deco"},
{(const void*)w2951, "mooncity.js:108 function"},
{(const void*)f3074, "mooncity.js:246 census"},
{(const void*)w3132, "moonlockview.js:90 function"},
{(const void*)f3151, "moonlockview.js:127 gateFace"},
{(const void*)w3361, "japantokyo.js:201 function"},
{(const void*)f3545, "stop.js:14 ground2"},
{(const void*)f3556, "stop.js:39 face4"},
{(const void*)w3594, "form3.js:83 function"},
{(const void*)f3627, "form3.js:138 uv"},
{(const void*)f3664, "form3.js:151 root"},
{(const void*)w3720, "houses.js:34 at"},
{(const void*)w3770, "meet.js:9 lanesEach"},
{(const void*)w3844, "skin.js:24 function"},
{(const void*)f3848, "skin.js:28 fade"},
{(const void*)f3895, "solid.js:34 Y"},
{(const void*)f3923, "solid.js:58 slim2"},
{(const void*)f3979, "solid.js:82 N8"},
{(const void*)w3983, "solid.js:86 function"},
{(const void*)w4032, "traffic.js:28 function"},
{(const void*)w4068, "traffic.js:376 function"},
{(const void*)w4122, "sides.js:10 function"},
{(const void*)f4132, "fork.js:14 dim6"},
{(const void*)w4186, "crash.js:141 bag"},
{(const void*)f4257, "builder.js:62 fell"}, {(const void*)w4257, "builder.js:62 fell"},
{(const void*)f4318, "builder.js:35 buildable"},
{(const void*)f4351, "builder.js:71 willing"},
{(const void*)f4352, "builder.js:93 late"}, {(const void*)w4352, "builder.js:93 late"},
{(const void*)w4375, "career.js:74 function"},
{(const void*)f4425, "career.js:351 slow4"},
{(const void*)f4496, "career.js:673 drawThem"},
{(const void*)f4517, "career.js:738 verdict"},
{(const void*)f4531, "career.js:777 finishLadder"},
{(const void*)f4551, "career.js:823 without3"},
{(const void*)w4566, "career.js:842 function"},
{(const void*)w4596, "shopcal.js:9 function"},
{(const void*)w4650, "shoprudy.js:39 function"},
{(const void*)f4870, "shophome.js:53 hang"},
{(const void*)w4932, "shopshed.js:17 function"},
{(const void*)w4984, "shopshed.js:171 at"},
{(const void*)w5031, "shopshed.js:231 at"},
{(const void*)w5101, "shopshed.js:296 function"},
{(const void*)w5117, "shoppaint.js:31 at"},
{(const void*)w5149, "shopacts.js:36 at"},
{(const void*)w5178, "shopacts.js:67 function"},
{(const void*)f5279, "shopdeal.js:87 dx"},
{(const void*)w5507, "ready.js:16 step"},
{(const void*)w5632, "draw.js:156 worry"},
{(const void*)w5683, "draw.js:236 function"},
{(const void*)w5741, "dials2.js:126 live"},
{(const void*)w5863, "dials2.js:422 max"},
{(const void*)w5934, "dials.js:128 back"},
{(const void*)w5992, "dials.js:275 back"},
{(const void*)w6021, "dials.js:334 cell"},
{(const void*)w6060, "dials.js:374 pos"},
{(const void*)w6102, "dials.js:427 constructor"},
{(const void*)w6163, "germanykit.js:69 mirror"},
{(const void*)w6169, "form.js:37 beginPath"},
{(const void*)w6385, "alpsview.js:44 function"},
{(const void*)w6437, "alpsview.js:130 function"},
{(const void*)w6484, "germanysights.js:24 gasometer"},
{(const void*)w6491, "germanysights.js:49 storehouses"},
{(const void*)w6499, "germanysights.js:69 altfarm"},
{(const void*)w6567, "germanyland.js:11 lakes"},
{(const void*)w6639, "germanyregions.js:5 LEAFY"},
{(const void*)w6782, "roadcars.js:18 function"},
{(const void*)w6813, "roadhorn.js:18 side"},
{(const void*)w6842, "roadfast.js:10 fresh"},
{(const void*)w6849, "roadfast.js:23 good"},
{(const void*)w6868, "roadfast.js:62 function"},
{(const void*)w6902, "roadclose.js:44 roomy"},
{(const void*)w6951, "roadroom.js:55 claim"},
{(const void*)w7000, "traffic.js:15 function"},
{(const void*)w7056, "figure.js:19 wave"},
{(const void*)w7150, "figure.js:114 shiver"},
{(const void*)w7156, "figure.js:120 fall"},
{(const void*)w7167, "figure.js:132 offer"},
{(const void*)w7244, "roadside.js:47 function"},
{(const void*)w7408, "restplace.js:13 lookOf2"},
{(const void*)w7418, "stationlocal.js:7 beastBy"},
{(const void*)w7445, "stationlocal.js:36 function"},
{(const void*)g7479, "stationplays.js:68 function"}, {(const void*)w7479, "stationplays.js:68 function"},
{(const void*)g7507, "stationplays.js:88 function"}, {(const void*)w7507, "stationplays.js:88 function"},
{(const void*)w7523, "stationplays.js:99 when"},
{(const void*)g7585, "stationlife.js:28 go"}, {(const void*)w7585, "stationlife.js:28 go"},
{(const void*)w7586, "stationlife.js:31 function"},
{(const void*)w7662, "stationlife.js:142 table"},
{(const void*)w7666, "stationlife.js:145 all"},
{(const void*)w7688, "stationlife.js:174 function"},
{(const void*)w7792, "stationlife.js:256 tyre"},
{(const void*)w7836, "africabeasts.js:5 P8"},
{(const void*)w7888, "bodylight.js:5 clamp6"},
{(const void*)w7942, "carart.js:1265 function"},
{(const void*)w8038, "roadage.js:81 function"},
{(const void*)w8040, "roadage.js:81 function"},
{(const void*)w8091, "roadage.js:154 gaps"},
{(const void*)w8115, "cloudpaint.js:16 tileRow"},
{(const void*)w8194, "clouds.js:130 make6"},
{(const void*)w8214, "weather.js:54 kind"},
{(const void*)w8305, "wild.js:130 wiper"},
{(const void*)w8441, "stills.js:32 function"},
{(const void*)w8541, "alpssights.js:59 oldfort"},
{(const void*)w8605, "alpsvillage.js:53 function"},
{(const void*)w8640, "alpsland.js:18 single"},
{(const void*)w8671, "alpsregions.js:5 warm4"},
{(const void*)w8802, "nevadaview.js:24 set3"},
{(const void*)w8844, "nevadaview.js:167 oldstation"},
{(const void*)w8858, "nevadaview.js:210 function"},
{(const void*)w8934, "nevadaview.js:334 cutColor"},
{(const void*)w9006, "nevadaland.js:140 typeOf"},
{(const void*)f9070, "lap.js:12 rise"},
{(const void*)w9097, "nevadasights.js:29 function"},
{(const void*)w9127, "nevadasights.js:66 volcano"},
{(const void*)w9166, "nevadasights.js:114 stonepier"},
{(const void*)w9232, "nevadalittles.js:21 umbrella3"},
{(const void*)w9311, "nevadalittles.js:124 kayaks"},
{(const void*)w9405, "nevadacity.js:77 neonyard"},
{(const void*)w9411, "nevadacity.js:84 function"},
{(const void*)w9494, "africaplants.js:32 function"},
{(const void*)w9539, "africalittles.js:26 piles"},
{(const void*)w9709, "africaview.js:72 function"},
{(const void*)w9762, "africamarket.js:5 function"},
{(const void*)w9803, "africamarket.js:37 fish"},
{(const void*)w9873, "asiaview.js:53 areca"},
{(const void*)w9898, "asiaview.js:205 waterfall"},
{(const void*)w9899, "asiaview.js:207 function"},
{(const void*)w9973, "asiaview.js:348 monkeys"},
{(const void*)w10101, "asiaplaces.js:241 latex"},
{(const void*)w10186, "africaplaces.js:168 dhowyard"},
{(const void*)w10284, "africa.js:111 dry"},
{(const void*)w10334, "asiabazaar.js:30 flowers"},
{(const void*)w10410, "asia.js:71 species"},
{(const void*)w10446, "floridaview.js:29 seaoats"},
{(const void*)w10480, "floridaview.js:152 raceboats"},
{(const void*)w10579, "floridaview.js:263 turtlelog"},
{(const void*)w10684, "floridaplaces.js:176 cathedral"},
{(const void*)w10781, "floridaplaces.js:272 function"},
{(const void*)w10799, "floridaplaces.js:294 peanuts"},
{(const void*)w10819, "floridacity.js:25 at"},
{(const void*)w11031, "moontown.js:55 swing"},
{(const void*)w11059, "moontown.js:86 catch"},
{(const void*)w11298, "dreamview.js:25 leap2"},
{(const void*)w11302, "dreamview.js:61 add6"},
{(const void*)w11303, "dreamview.js:93 matOf"},
{(const void*)w11518, "japantowns.js:12 function"},
{(const void*)w11857, "stamps.js:22 run9"},
{(const void*)w11858, "stamps.js:24 function"},
{(const void*)w11874, "stamps.js:37 function"},
{(const void*)w11923, "rails.js:57 draw"},
{(const void*)f11933, "rails.js:70 box10"},
{(const void*)w11949, "stop.js:8 tar4"},
{(const void*)w12087, "moon.js:96 own"},
{(const void*)f12255, "moon.js:222 add9"},
{(const void*)w12426, "scene.js:82 function"},
{(const void*)f12453, "scene.js:99 dim6"},
{(const void*)w12509, "scene.js:166 function"},
{(const void*)w12537, "scene.js:196 stand"},
{(const void*)f12656, "traffic.js:8 cut3"},
{(const void*)w12764, "traffic.js:249 back"},
{(const void*)w12767, "traffic.js:253 back"},
{(const void*)w12808, "traffic.js:294 function"},
{(const void*)w12819, "traffic.js:316 function"},
{(const void*)w12868, "traffic.js:421 nose"},
{(const void*)w12945, "traffic.js:548 rear"},
{(const void*)w12987, "traffic.js:626 moonrig"},
{(const void*)w12992, "traffic.js:632 regolith"},
{(const void*)w13023, "traffic.js:666 lid"},
{(const void*)w13048, "eight.js:13 function"},
{(const void*)w13182, "young.js:327 draw"},
{(const void*)f13211, "young.js:596 ring5"},
{(const void*)w13358, "icons.js:434 dash"},
{(const void*)w13425, "cars3.js:329 draw"},
{(const void*)w13428, "cars3.js:377 bonnet"},
{(const void*)w13465, "cars2.js:228 front"},
{(const void*)w13559, "hoods.js:80 function"},
{(const void*)w13614, "mirror.js:7 warm11"},
{(const void*)w13658, "herd.js:23 function"},
{(const void*)w13752, "others.js:44 function"},
{(const void*)w13836, "view.js:83 function"},
{(const void*)w13892, "clocks.js:72 on"},
{(const void*)w13919, "clocks.js:210 function"},
{(const void*)w13996, "room.js:39 function"},
{(const void*)w14082, "icons.js:48 door"},
{(const void*)w14111, "cab.js:5 function"},
{(const void*)w14113, "cab.js:9 aside3"},
{(const void*)w14147, "glass.js:3 function"},
{(const void*)w14171, "shopwrecks.js:1 outside"},
{(const void*)w14393, "heat.js:3 ease8"},
{(const void*)w14485, "scene.js:298 event"},
{(const void*)w14520, "scene.js:420 stuck"},
{(const void*)f14537, "scene.js:528 face4"},
{(const void*)w14600, "crash.js:43 speed"},
{(const void*)w14601, "crash.js:44 step"},
{(const void*)w14696, "order.js:4 function"},
{(const void*)w14700, "order.js:5 function"},
{(const void*)w14752, "garage.js:43 function"},
{(const void*)w14858, "crowd.js:244 function"},
{(const void*)w14859, "crowd.js:244 function"},
{(const void*)w14884, "crowd.js:278 function"},
{(const void*)w14997, "surroundlife.js:108 function"},
{(const void*)w15002, "surroundlife.js:113 function"},
{(const void*)w15075, "surroundlife.js:191 function"},
{(const void*)w15123, "surroundlife.js:212 function"},
{(const void*)w15143, "surround.js:51 function"},
{(const void*)w15238, "surround.js:151 function"},
{(const void*)w15430, "station.js:169 shape"},
{(const void*)w15474, "radio.js:34 function"},
{(const void*)w15585, "stage.js:105 function"},
{(const void*)w15589, "stage.js:115 P14"},
{(const void*)f15592, "stage.js:117 pts3"},
{(const void*)w15620, "venue.js:7 function"},
{(const void*)w15630, "venue.js:28 share"},
{(const void*)w15659, "roaddock.js:21 function"},
{(const void*)w15960, "career.js:443 sitPay"},
{(const void*)w16105, "career.js:560 function"},
{(const void*)w16169, "career.js:813 southern"},
{(const void*)w16226, "career.js:909 function"},
{(const void*)w16244, "career.js:916 function"},
{(const void*)w16333, "careerrun.js:26 function"},
{(const void*)w16343, "careerrun.js:43 restore"},
{(const void*)w16434, "shopmarta.js:1 Hall"},
{(const void*)w16457, "shopcar.js:40 function"},
{(const void*)w16585, "shopollie.js:81 parked"},
{(const void*)w16651, "shopollie.js:148 function"},
{(const void*)w16732, "shophome.js:1 state"},
{(const void*)w16772, "shopdrive.js:61 function"},
{(const void*)w16870, "shophome.js:102 weeks2"},
{(const void*)w16896, "shophome.js:134 function"},
{(const void*)w17057, "shopshed.js:244 eased"},
{(const void*)w17117, "shoplife.js:23 function"},
{(const void*)w17151, "shoplife.js:32 function"},
{(const void*)w17230, "shoplife.js:68 wetOf"},
{(const void*)w17281, "shopsound.js:33 function"},
{(const void*)w17296, "shopsound.js:54 drift"},
{(const void*)w17338, "shop.js:54 view"},
{(const void*)f17370, "shop.js:84 floor9"}, {(const void*)w17370, "shop.js:84 floor9"},
{(const void*)w17411, "shop.js:116 function"},
{(const void*)w17591, "firstplaces.js:29 cam"},
{(const void*)w17603, "firstplaces.js:61 cam"},
{(const void*)w17629, "firstplaces.js:106 function"},
{(const void*)w17645, "firstplaces.js:122 function"},
{(const void*)w17648, "firstplaces.js:126 function"},
{(const void*)w17725, "firstevening.js:135 glass"},
{(const void*)w17880, "lastweek.js:69 function"},
{(const void*)w17882, "lastweek.js:77 burst"},
{(const void*)w17953, "weekcard.js:92 function"},
{(const void*)w17969, "weekcard.js:102 live"},
{(const void*)w18197, "careerview.js:144 function"},
{(const void*)w18230, "careerview.js:182 function"},
{(const void*)w18286, "careerview.js:239 function"},
{(const void*)w18360, "main.js:207 upUp"},
{(const void*)w18680, "main.js:567 function"},
{(const void*)endOf56, nullptr}};
extern const size_t PLACED56 = sizeof PLACES56 / sizeof(Place);
