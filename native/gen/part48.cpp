#include "game.hpp"
// function 7527
Value w49(const Call& c) { Globals& G = *now_; (void)c;   const double seed2_6533 = num(c.fn->held_()[0]); Box* j_6535 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double k_6538 = num(c.fn->held_()[2]);  Value e_6539 = c[0]; 
return ({ const Value t424[] = {add(Value(seed2_6533), e_6539), j_6535->v, Value(k_6538)}; call(G.hash_29, undefined, t424, uint32_t(3)); });
}
// dab 7763
Value f57(Value c2_6589, Value x_6590, Value y_6591, double rx_6592, Value ry_6593, Value paint4_6594, double a2_6595) { Globals& G = *now_; 
(void)({ const Value t508 = ({ const Value t506[] = {({ const Value t507[] = {Value(a2_6595), Value(5.0)}; call(G.each_240, undefined, t507, uint32_t(2)); })}; call(paint4_6594, undefined, t506, uint32_t(1)); }); set(c2_6589, NM(49), t508, SITE(406)); t508; });
{ double e_6596 = 0.0;
for (; (e_6596 < 5.0); (e_6596 = (e_6596 + 1.0))) {
{
double k_6597 = (0.5 + (0.22 * e_6596));
(void)({ const Value t510 = c2_6589; invoke(t510, NM(132), SITE(407), nullptr, uint32_t(0)); });
(void)({ const Value t511 = c2_6589; ({ const Value t512[] = {x_6590, y_6591, Value((rx_6592 * k_6597)), Value((num(ry_6593) * k_6597)), Value(0.0), Value(0.0), Value((M_PI * 2.0))}; invoke(t511, NM(133), SITE(408), t512, uint32_t(7)); }); });
(void)({ const Value t513 = c2_6589; invoke(t513, NM(134), SITE(409), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// l 8290
Value f109(double u_7015, double v_7016, Value a2_7007, Value w_7009, Value b_7008, double e_7013, Value w1_7012, Value h4_7010) { 
return listed({listed({add(a2_7007, Value((num(w_7009) * u_7015))), b_7008}), listed({({ Value t1047 = add(a2_7007, Value(e_7013)); add(t1047, Value((num(w1_7012) * u_7015))); }), add(b_7008, h4_7010)}), listed({({ Value t1048 = add(a2_7007, Value(e_7013)); add(t1048, Value((num(w1_7012) * v_7016))); }), add(b_7008, h4_7010)}), listed({add(a2_7007, Value((num(w_7009) * v_7016))), b_7008})});
}
// waves 9144
Value w138(const Call& c) { Globals& G = *now_; (void)c;     Value K_7267 = c[0]; const Value t1599 = c[1]; needObject(t1599); Value H5_7268 = get(t1599, NM(176), SITE(1064)); Value z0_7269 = get(t1599, NM(75), SITE(1065)); Value z1_7270 = get(t1599, NM(294), SITE(1066)); Value t1600 = get(t1599, NM(1), SITE(1067)); if (t1600.undef()) t1600 = Value(0.0); Value id_7271 = t1600; Value t1601 = get(t1599, NM(19), SITE(1068)); if (t1601.undef()) t1601 = ({ const Value t1602[] = {K_7267}; call(G.roughOf_323, undefined, t1602, uint32_t(1)); }); Value rough_7272 = t1601; Value t1603 = get(t1599, NM(255), SITE(1069)); if (t1603.undef()) t1603 = listed({Value(150.0), Value(176.0), Value(186.0)}); Value tint4_7273 = t1603; Value t1604 = get(t1599, NM(100), SITE(1070)); if (t1604.undef()) t1604 = Value(1.0); Value a2_7274 = t1604; 
const Value t1605 = K_7267; needObject(t1605); Value c2_7275 = get(t1605, NM(99), SITE(1071)); Value css11_7276 = get(t1605, NM(188), SITE(1072)); Value mixc12_7277 = get(t1605, NM(189), SITE(1073)); Value L2_7278 = get(t1605, NM(190), SITE(1074)); Value PX_7279 = get(t1605, NM(260), SITE(1075)); Value PY_7280 = get(t1605, NM(261), SITE(1076)); Value box10_7281 = get(t1605, NM(204), SITE(1077)); Value right_7282 = get(t1605, NM(264), SITE(1078)); Value s2_7283 = get(t1605, NM(81), SITE(1079)); Value f3_7284 = get(t1605, NM(154), SITE(1080)); Value dz_7285 = get(t1605, NM(249), SITE(1081)); Value time_7286 = get(t1605, NM(94), SITE(1082)); Value here3_7287 = get(t1605, NM(91), SITE(1083)); Value y02_7288 = ({ const Value t1606[] = {H5_7268, z1_7270}; call(PY_7280, undefined, t1606, uint32_t(2)); }); Value y12_7289 = ({ const Value t1607[] = {H5_7268, z0_7269}; call(PY_7280, undefined, t1607, uint32_t(2)); }); double tall_7290 = (num(y12_7289) - num(y02_7288));
if ((tall_7290 < 1.5)) {
return undefined;
}
const Value t1608 = f135(K_7267); needObject(t1608); Value S37_7291 = get(t1608, NM(81), SITE(1084)); Value M6_7292 = get(t1608, NM(191), SITE(1085)); double wind_7293 = ((-num(({ const Value t1609 = get(here3_7287, NM(237), SITE(1086)); truthy(t1609) ? t1609 : Value(0.0); }))) * 0.22); Value gone2_7294 = f137(K_7267); Value light4_7295 = ({ const Value t1610[] = {({ const Value t1611[] = {get(L2_7278, NM(238), SITE(1087)), get(L2_7278, NM(195), SITE(1088)), Value(0.3)}; call(mixc12_7277, undefined, t1611, uint32_t(3)); }), G.WHITE3_319, Value((0.22 + (0.22 * num(get(L2_7278, NM(223), SITE(1089))))))}; call(mixc12_7277, undefined, t1610, uint32_t(3)); }); Value dark4_7296 = ({ const Value t1612[] = {({ const Value t1613[] = {get(L2_7278, NM(38), SITE(1090)), ({ const Value t1614 = L2_7278; ({ const Value t1615[] = {tint4_7273}; invoke(t1614, NM(229), SITE(1091), t1615, uint32_t(1)); }); }), Value(0.3)}; call(mixc12_7277, undefined, t1613, uint32_t(3)); }), G.BLACK3_320, Value(0.34)}; call(mixc12_7277, undefined, t1612, uint32_t(3)); }); double calm2_7297 = (1.0 - num(rough_7272)); Value D9_7298 = Value(array()); Value W6_7299 = Value(array()); Value G14_7300 = Value(array()); Value C3_7301 = Value(array()); double many4_7302 = (0.42 + (0.5 * num(rough_7272)));
{ double i_7304 = std::ceil(({ double t1617 = std::log((num(z0_7269) / G.AT0_326)); (t1617 / std::log(G.ROW_325)); })); double i1_7305 = std::floor(({ double t1618 = std::log((num(z1_7270) / G.AT0_326)); (t1618 / std::log(G.ROW_325)); }));
for (; (i_7304 <= i1_7305); (i_7304 = (i_7304 + 1.0))) {
{
double lev_7306 = 0.0;
while (((lev_7306 < 7.0) && !truthy(double(i32(({ double t1619 = i_7304; double(i32(t1619) >> (u32(lev_7306) & 31)); })) & i32(1.0))))) {
(lev_7306 = (lev_7306 + 1.0));
}
double z_7307 = ({ double t1621 = G.AT0_326; (t1621 * ({ double t1620 = G.ROW_325; Jpow(t1620, i_7304); })); }); Value y_7308 = ({ const Value t1622[] = {H5_7268, Value(z_7307)}; call(PY_7280, undefined, t1622, uint32_t(2)); }); double room7_7309 = ({ double t1624 = (num(({ const Value t1623[] = {H5_7268, Value((z_7307 / G.ROW_325))}; call(PY_7280, undefined, t1623, uint32_t(2)); })) - num(y_7308)); (t1624 * Jpow(2.0, lev_7306)); }); Value show3_7310 = ({ const Value t1625[] = {Value(((room7_7309 - 1.3) / 1.3))}; call(G.clamp_25, undefined, t1625, uint32_t(1)); });
if (less(show3_7310, Value(0.05), 0)) {
continue;
}
double m3_7311 = (num(f3_7284) / num(add(Value(z_7307), dz_7285))); double gap3_7312 = Jmax(9.0, (z_7307 * (0.1 + (0.16 * num(({ const Value t1626[] = {id_7271, Value(3102.0), Value(i_7304)}; call(G.hash_29, undefined, t1626, uint32_t(3)); })))))); double sh2_7313 = (num(gone2_7294) * (0.7 + (0.6 * num(({ const Value t1627[] = {id_7271, Value(3103.0), Value(i_7304)}; call(G.hash_29, undefined, t1627, uint32_t(3)); }))))); double a0_7314 = (std::floor((((num(s2_7283) - (({ Value t1629 = ({ const Value t1628[] = {s2_7283, Value(z_7307)}; call(PX_7279, undefined, t1628, uint32_t(2)); }); (num(t1629) - num(get(box10_7281, NM(0), SITE(1092)))); }) / m3_7311)) - sh2_7313) / gap3_7312)) - 1.0); double b0_7315 = (std::ceil(((num(add(s2_7283, Value(((num(right_7282) - num(({ const Value t1630[] = {s2_7283, Value(z_7307)}; call(PX_7279, undefined, t1630, uint32_t(2)); }))) / m3_7311)))) - sh2_7313) / gap3_7312)) + 1.0);
if (((b0_7315 - a0_7314) > 90.0)) {
continue;
}
{ double j_7316 = a0_7314;
for (; (j_7316 <= b0_7315); (j_7316 = (j_7316 + 1.0))) {
{
Value r_7317 = ({ const Value t1632[] = {add(id_7271, Value(i_7304)), Value(3104.0), Value(j_7316)}; call(G.hash_29, undefined, t1632, uint32_t(3)); });
if (less(r_7317, Value(many4_7302), 1)) {
continue;
}
double big3_7318 = (num(show3_7310) * num(({ const Value t1633[] = {Value((((many4_7302 - num(r_7317)) / 0.05) + 0.2))}; call(G.clamp_25, undefined, t1633, uint32_t(1)); }))); double X_7319 = ((({ double t1635 = j_7316; (t1635 + (0.8 * num(({ const Value t1634[] = {add(id_7271, Value(i_7304)), Value(3105.0), Value(j_7316)}; call(G.hash_29, undefined, t1634, uint32_t(3)); })))); }) * gap3_7312) + sh2_7313); Value x_7320 = ({ const Value t1636[] = {Value(X_7319), Value(z_7307)}; call(PX_7279, undefined, t1636, uint32_t(2)); }); double wl_7321 = (Jmax(2.5, (((1.2 + (3.4 * num(({ const Value t1637[] = {add(id_7271, Value(i_7304)), Value(3106.0), Value(j_7316)}; call(G.hash_29, undefined, t1637, uint32_t(3)); })))) + (5.0 * calm2_7297)) * Jmin((m3_7311 * 1.4), 6.0))) * (0.3 + (0.7 * big3_7318))); double bob_7322 = ({ double t1640 = (num(rough_7272) * 0.5); (t1640 * std::sin(({ double t1639 = ({ double t1638 = (num(time_7286) * num(add(Value(1.1), r_7317))); (t1638 + (j_7316 * 2.1)); }); (t1639 + i_7304); }))); }); double th_7323 = (Jmax(0.7, Jmin(2.4, (m3_7311 * (0.1 + (0.22 * num(rough_7272)))))) * big3_7318); double px3_7324 = ({ Value t1643 = element(S37_7291, 1.0); (num(t1643) * std::exp((-Jpow(({ double t1642 = (num(x_7320) - num(element(S37_7291, 0.0))); (t1642 / ({ double t1641 = (10.0 + ((num(y_7308) - num(y02_7288)) * 0.7)); (t1641 + (26.0 * num(rough_7272))); })); }), 2.0)))); }); double pm_7325 = ({ Value t1646 = element(M6_7292, 1.0); (num(t1646) * std::exp((-Jpow(({ double t1645 = (num(x_7320) - num(element(M6_7292, 0.0))); (t1645 / ({ double t1644 = (9.0 + ((num(y_7308) - num(y02_7288)) * 0.6)); (t1644 + (18.0 * num(rough_7272))); })); }), 2.0)))); }); double g_7326 = Jmax(px3_7324, pm_7325);
if ((g_7326 > 0.06)) {
(void)({ const Value t1647 = G14_7300; ({ const Value t1648[] = {listed({Value((num(x_7320) - (wl_7321 / 2.0))), add(y_7308, Value(bob_7322)), Value(wl_7321), Value(th_7323), Value(g_7326), Value((px3_7324 > pm_7325))})}; invoke(t1647, NM(5), SITE(1093), t1648, uint32_t(1)); }); });
} else {
(void)({ const Value t1649 = ((Jmod((num(r_7317) * 97.0), 1.0) < 0.5) ? D9_7298 : W6_7299); ({ const Value t1650[] = {listed({Value((num(x_7320) - (wl_7321 / 2.0))), add(y_7308, Value(bob_7322)), Value(wl_7321), Value(th_7323)})}; invoke(t1649, NM(5), SITE(1094), t1650, uint32_t(1)); }); });
}
if ((less(rough_7272, Value(0.62), 1) && (z_7307 < 2600.0))) {
{
double k_7327 = Jmod(({ double t1652 = (num(time_7286) * 0.35); (t1652 + (num(({ const Value t1651[] = {add(id_7271, Value(i_7304)), Value(3107.0), Value(j_7316)}; call(G.hash_29, undefined, t1651, uint32_t(3)); })) * 7.0)); }), 1.0);
if (({ Value t1656 = ({ const Value t1653[] = {add(id_7271, Value(i_7304)), Value(3108.0), Value(j_7316), Value(std::floor(({ double t1655 = (num(time_7286) * 0.35); (t1655 + (num(({ const Value t1654[] = {add(id_7271, Value(i_7304)), Value(3107.0), Value(j_7316)}; call(G.hash_29, undefined, t1654, uint32_t(3)); })) * 7.0)); })))}; call(G.hash_29, undefined, t1653, uint32_t(4)); }); less(t1656, Value(((num(rough_7272) - 0.6) * 1.1)), 0); })) {
(void)({ const Value t1657 = C3_7301; ({ const Value t1658[] = {listed({add(x_7320, Value(((wind_7293 * k_7327) * m3_7311))), Value((num(y_7308) - 0.5)), Value(Jmax(2.0, ((wl_7321 * 0.5) * std::sin((k_7327 * M_PI))))), Value(Jmax(1.0, (th_7323 * 1.1)))})}; invoke(t1657, NM(5), SITE(1095), t1658, uint32_t(1)); }); });
}
}
}
}
} }
}
} }

(void)f139(D9_7298, dark4_7296, (num(a2_7274) * (0.1 + (0.28 * num(rough_7272)))), c2_7275, css11_7276);
(void)f139(W6_7299, light4_7295, ({ double t1659 = (num(a2_7274) * (0.14 + (0.2 * num(rough_7272)))); (t1659 * (0.35 + (0.65 * num(get(L2_7278, NM(223), SITE(1096)))))); }), c2_7275, css11_7276);
for (Walk t1660(listed({Value(true), Value(false)})); t1660.next();) { Value sun_7335 = t1660.now();
for (Walk t1661(listed({listed({Value(0.06), Value(0.3)}), listed({Value(0.3), Value(1.0)})})); t1661.next();) { const Value t1662 = listOf(t1661.now()); Value lo_7336 = element(t1662, 0.0); Value hi_7337 = element(t1662, 1.0);
(void)({ Value t1667 = ({ const Value t1663 = G14_7300; ({ const Value t1664[] = {Value(function(w140, "", 1, {sun_7335, lo_7336, hi_7337}, 2))}; invoke(t1663, NM(4), SITE(1097), t1664, uint32_t(1)); }); }); Value t1668 = (truthy(sun_7335) ? ({ const Value t1665[] = {get(L2_7278, NM(207), SITE(1098)), G.WHITE3_319, Value(0.25)}; call(mixc12_7277, undefined, t1665, uint32_t(3)); }) : ({ const Value t1666[] = {get(L2_7278, NM(195), SITE(1099)), listed({Value(226.0), Value(234.0), Value(240.0)}), Value(0.6)}; call(mixc12_7277, undefined, t1666, uint32_t(3)); })); f139(t1667, t1668, (num(a2_7274) * (less(lo_7336, Value(0.1), 0) ? 0.35 : 0.8)), c2_7275, css11_7276); });
}
}
(void)({ Value t1670 = ({ const Value t1669[] = {get(L2_7278, NM(62), SITE(1100)), G.WHITE3_319, Value((0.25 + (0.7 * num(get(L2_7278, NM(223), SITE(1101))))))}; call(mixc12_7277, undefined, t1669, uint32_t(3)); }); f139(C3_7301, t1670, (num(a2_7274) * 0.85), c2_7275, css11_7276); });
return undefined;
}
// chalet 10996
Value f194(Value K_7812, Value x_7813, Value y_7814, Value m3_7815, Value o_7816) { Globals& G = *now_; 
const Value t2619 = K_7812; needObject(t2619); Value c2_7817 = get(t2619, NM(99), SITE(1682)); Value css11_7818 = get(t2619, NM(188), SITE(1683)); Value mixc12_7819 = get(t2619, NM(189), SITE(1684)); Value L2_7820 = get(t2619, NM(190), SITE(1685)); Value mat5_7822 = ({ const Value t2621 = get(o_7816, NM(197), SITE(1686)); truthy(t2621) ? t2621 : ({ const Value t2620[] = {K_7812}; call(G.near2_414, undefined, t2620, uint32_t(1)); }); }); Value w_7823 = ({ const Value t2622 = get(o_7816, NM(32), SITE(1687)); truthy(t2622) ? t2622 : Value(10.0); }); Value fl_7824 = ({ const Value t2623 = get(o_7816, NM(224), SITE(1688)); truthy(t2623) ? t2623 : Value(1.0); }); Value front5_7825 = ({ const Value t2624 = get(o_7816, NM(330), SITE(1689)); !t2624.none() ? t2624 : Value(less(f195(1.0, o_7816), Value(0.6), 0)); }); bool all6_7826 = less(m3_7815, Value(3.2), 1); Value wood4_7827 = ({ Value t2625 = G.WOOD_410; element(t2625, double(i32((num(f195(2.0, o_7816)) * 4.0)) | i32(0.0))); }); Value plaster_7828 = ({ Value t2626 = G.PLASTER_411; element(t2626, double(i32((num(f195(3.0, o_7816)) * 4.0)) | i32(0.0))); }); double H1_7829 = ((!truthy(get(o_7816, NM(331), SITE(1690))) && less(f195(4.0, o_7816), Value(0.2), 0)) ? 0.7 : 2.7); double H5_7830 = (H1_7829 + (num(fl_7824) * 2.55)); double ov3_7831 = (truthy(front5_7825) ? 1.15 : 0.9); double rise_7832 = (truthy(front5_7825) ? (num(w_7823) * (0.21 + (0.04 * num(f195(5.0, o_7816))))) : (2.3 + (0.6 * num(f195(5.0, o_7816))))); Value white2_7835 = get(K_7812, NM(300), SITE(1691)); Value ink_7836 = ({ const Value t2627 = get(o_7816, NM(196), SITE(1692)); truthy(t2627) ? t2627 : get(K_7812, NM(196), SITE(1693)); });
(void)({ const Value t2628 = ink_7836; set(c2_7817, NM(131), t2628, SITE(1694)); t2628; });
(void)({ const double t2629 = (less(m3_7815, Value(3.0), 1) ? 1.0 : 0.7); set(c2_7817, NM(135), Value(t2629), SITE(1695)); t2629; });
(void)({ const Value t2630 = TX(70); set(c2_7817, NM(129), t2630, SITE(1696)); t2630; });
(void)({ Value t2632 = listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H1_7829)}), listed({w_7823, Value(H1_7829)}), listed({w_7823, Value((-0.3))})}); f198(t2632, ({ const Value t2631[] = {plaster_7828}; call(mat5_7822, undefined, t2631, uint32_t(1)); }), undefined, c2_7817, x_7813, m3_7815, y_7814); });
if (truthy(front5_7825)) {
(void)({ Value t2634 = listed({listed({Value(0.0), Value(H1_7829)}), listed({Value(0.0), Value(H5_7830)}), listed({Value((num(w_7823) / 2.0)), Value((H5_7830 + (rise_7832 * 1.02)))}), listed({w_7823, Value(H5_7830)}), listed({w_7823, Value(H1_7829)})}); f198(t2634, ({ const Value t2633[] = {wood4_7827}; call(mat5_7822, undefined, t2633, uint32_t(1)); }), undefined, c2_7817, x_7813, m3_7815, y_7814); });
} else {
(void)({ Value t2636 = listed({listed({Value(0.0), Value(H1_7829)}), listed({Value(0.0), Value(H5_7830)}), listed({w_7823, Value(H5_7830)}), listed({w_7823, Value(H1_7829)})}); f198(t2636, ({ const Value t2635[] = {wood4_7827}; call(mat5_7822, undefined, t2635, uint32_t(1)); }), undefined, c2_7817, x_7813, m3_7815, y_7814); });
}
if (all6_7826) {
{
(void)({ const Value t2641 = ({ const Value t2637[] = {({ const Value t2638[] = {({ const Value t2639 = L2_7820; ({ const Value t2640[] = {wood4_7827}; invoke(t2639, NM(229), SITE(1697), t2640, uint32_t(1)); }); }), listed({Value(20.0), Value(16.0), Value(12.0)}), Value(0.5)}; call(mixc12_7819, undefined, t2638, uint32_t(3)); }), Value(0.5)}; call(css11_7818, undefined, t2637, uint32_t(2)); }); set(c2_7817, NM(131), t2641, SITE(1698)); t2641; });
(void)({ const double t2642 = 0.6; set(c2_7817, NM(135), Value(t2642), SITE(1699)); t2642; });
(void)({ const Value t2643 = c2_7817; invoke(t2643, NM(132), SITE(1700), nullptr, uint32_t(0)); });
{ double b_7856 = (H1_7829 + 0.42);
for (; (b_7856 < H5_7830); (void)(b_7856 = (b_7856 + 0.42))) {
{
(void)({ const Value t2645 = c2_7817; ({ const Value t2646[] = {f196(Value(0.0), x_7813, m3_7815), Value(f197(Value(b_7856), y_7814, m3_7815))}; invoke(t2645, NM(139), SITE(1701), t2646, uint32_t(2)); }); });
(void)({ const Value t2647 = c2_7817; ({ const Value t2648[] = {f196(w_7823, x_7813, m3_7815), Value(f197(Value(b_7856), y_7814, m3_7815))}; invoke(t2647, NM(138), SITE(1702), t2648, uint32_t(2)); }); });
}
} }
(void)({ const Value t2649 = c2_7817; invoke(t2649, NM(136), SITE(1703), nullptr, uint32_t(0)); });
(void)({ const Value t2650 = ink_7836; set(c2_7817, NM(131), t2650, SITE(1704)); t2650; });
}
}
double nw_7838 = Jmax(1.0, Jround((num(w_7823) / 2.5))); Value pane9_7839 = ({ const Value t2651[] = {({ const Value t2652 = L2_7820; ({ const Value t2653[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; invoke(t2652, NM(229), SITE(1705), t2653, uint32_t(1)); }); }), get(L2_7820, NM(62), SITE(1706)), Value(0.3)}; call(mixc12_7819, undefined, t2651, uint32_t(3)); }); Value shut3_7840 = ({ const Value t2654[] = {(less(f195(6.0, o_7816), Value(0.5), 0) ? listed({Value(70.0), Value(108.0), Value(78.0)}) : listed({Value(158.0), Value(60.0), Value(48.0)}))}; call(mat5_7822, undefined, t2654, uint32_t(1)); }); Value hung3_7841 = Value(array());
if (less(m3_7815, Value(0.9), 1)) {
{ double f3_7857 = 0.0;
for (; less(Value(f3_7857), fl_7824, 2); (f3_7857 = (f3_7857 + 1.0))) {
{
double b_7858 = (truthy(f3_7857) ? ((H1_7829 + ((f3_7857 - 1.0) * 2.55)) + 0.75) : 0.95);
if ((!truthy(f3_7857) && (H1_7829 < 2.0))) {
continue;
}
{ double e_7859 = 0.0;
for (; (e_7859 < nw_7838); (e_7859 = (e_7859 + 1.0))) {
{
double a2_7860 = (((num(w_7823) * (e_7859 + 0.5)) / nw_7838) - 0.45); Value on13_7861 = ({ const Value t2657 = L2_7820; ({ const Value t2658[] = {({ const Value t2659[] = {get(o_7816, NM(72), SITE(1707)), Value((20.0 + f3_7857)), Value(e_7859)}; call(G.hash_29, undefined, t2659, uint32_t(3)); }), ({ const Value t2660[] = {get(o_7816, NM(72), SITE(1708)), Value((30.0 + f3_7857)), Value(e_7859)}; call(G.hash_29, undefined, t2660, uint32_t(3)); })}; invoke(t2657, NM(231), SITE(1709), t2658, uint32_t(2)); }); });
if ((((f3_7857 == ((H1_7829 < 2.0) ? 1.0 : 0.0)) && (e_7859 == double(i32(nw_7838) >> (u32(1.0) & 31)))) && all6_7826)) {
{
double b1_7862 = ((H1_7829 < 2.0) ? H1_7829 : 0.0);
if (truthy(b1_7862)) {
{
(void)({ const Value t2662 = ({ const Value t2661[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_7822, undefined, t2661, uint32_t(1)); }); set(c2_7817, NM(49), t2662, SITE(1710)); t2662; });
(void)({ const Value t2663 = c2_7817; ({ const Value t2664[] = {f196(Value((a2_7860 - 0.3)), x_7813, m3_7815), Value(f197(Value(0.35), y_7814, m3_7815)), Value((1.55 * num(m3_7815))), Value((0.35 * num(m3_7815)))}; invoke(t2663, NM(235), SITE(1711), t2664, uint32_t(4)); }); });
(void)({ const Value t2665 = c2_7817; ({ const Value t2666[] = {f196(Value((a2_7860 - 0.1)), x_7813, m3_7815), Value(f197(Value(b1_7862), y_7814, m3_7815)), Value((1.15 * num(m3_7815))), Value(((b1_7862 - 0.3) * num(m3_7815)))}; invoke(t2665, NM(235), SITE(1712), t2666, uint32_t(4)); }); });
}
}
(void)({ const Value t2668 = ({ const Value t2667[] = {((H1_7829 < 2.0) ? listed({Value(66.0), Value(46.0), Value(34.0)}) : listed({Value(92.0), Value(62.0), Value(44.0)}))}; call(mat5_7822, undefined, t2667, uint32_t(1)); }); set(c2_7817, NM(49), t2668, SITE(1713)); t2668; });
(void)({ const Value t2669 = c2_7817; ({ const Value t2670[] = {f196(Value(a2_7860), x_7813, m3_7815), Value(f197(Value((b1_7862 + 2.0)), y_7814, m3_7815)), Value((0.95 * num(m3_7815))), Value((2.0 * num(m3_7815)))}; invoke(t2669, NM(235), SITE(1714), t2670, uint32_t(4)); }); });
continue;
}
}
(void)({ const Value t2673 = ({ const Value t2671[] = {({ const Value t2672[] = {pane9_7839, G.WARM5_409, Value((0.92 * num(on13_7861)))}; call(mixc12_7819, undefined, t2672, uint32_t(3)); })}; call(css11_7818, undefined, t2671, uint32_t(1)); }); set(c2_7817, NM(49), t2673, SITE(1715)); t2673; });
(void)({ const Value t2674 = c2_7817; ({ const Value t2675[] = {f196(Value(a2_7860), x_7813, m3_7815), Value(f197(Value((b_7858 + 1.05)), y_7814, m3_7815)), Value(Jmax(1.0, (0.9 * num(m3_7815)))), Value(Jmax(1.1, (1.05 * num(m3_7815))))}; invoke(t2674, NM(235), SITE(1716), t2675, uint32_t(4)); }); });
if (all6_7826) {
(void)({ const Value t2676 = hung3_7841; ({ const Value t2677[] = {f196(Value(a2_7860), x_7813, m3_7815), Value(f197(Value((b_7858 + 1.05)), y_7814, m3_7815))}; invoke(t2676, NM(5), SITE(1717), t2677, uint32_t(2)); }); });
}
}
} }
}
} }
}
if (truthy(lengthOf(hung3_7841, SITE(1718)))) {
{
(void)({ const Value t2678 = c2_7817; invoke(t2678, NM(132), SITE(1719), nullptr, uint32_t(0)); });
{ double e_7863 = 0.0;
for (; ({ double t2680 = e_7863; less(Value(t2680), lengthOf(hung3_7841, SITE(1720)), 0); }); (void)(e_7863 = (e_7863 + 2.0))) {
{
(void)({ const Value t2681 = c2_7817; ({ const Value t2682[] = {Value(({ Value t2683 = element(hung3_7841, e_7863); (num(t2683) - (0.42 * num(m3_7815))); })), element(hung3_7841, (e_7863 + 1.0)), Value((0.36 * num(m3_7815))), Value((1.05 * num(m3_7815)))}; invoke(t2681, NM(227), SITE(1721), t2682, uint32_t(4)); }); });
(void)({ const Value t2684 = c2_7817; ({ const Value t2685[] = {({ Value t2686 = element(hung3_7841, e_7863); add(t2686, Value((0.96 * num(m3_7815)))); }), element(hung3_7841, (e_7863 + 1.0)), Value((0.36 * num(m3_7815))), Value((1.05 * num(m3_7815)))}; invoke(t2684, NM(227), SITE(1722), t2685, uint32_t(4)); }); });
}
} }
(void)({ const Value t2687 = shut3_7840; set(c2_7817, NM(49), t2687, SITE(1723)); t2687; });
(void)({ const Value t2688 = c2_7817; invoke(t2688, NM(134), SITE(1724), nullptr, uint32_t(0)); });
(void)({ const Value t2689 = c2_7817; invoke(t2689, NM(132), SITE(1725), nullptr, uint32_t(0)); });
{ double e_7864 = 0.0;
for (; ({ double t2691 = e_7864; less(Value(t2691), lengthOf(hung3_7841, SITE(1726)), 0); }); (void)(e_7864 = (e_7864 + 2.0))) {
(void)({ const Value t2692 = c2_7817; ({ const Value t2693[] = {element(hung3_7841, e_7864), element(hung3_7841, (e_7864 + 1.0)), Value((0.9 * num(m3_7815))), Value((1.05 * num(m3_7815)))}; invoke(t2692, NM(227), SITE(1727), t2693, uint32_t(4)); }); });
} }
(void)({ const double t2694 = 0.7; set(c2_7817, NM(135), Value(t2694), SITE(1728)); t2694; });
(void)({ const Value t2695 = c2_7817; invoke(t2695, NM(136), SITE(1729), nullptr, uint32_t(0)); });
}
}
if ((all6_7826 || less(m3_7815, Value(1.6), 1))) {
{
{ double f3_7865 = ((H1_7829 < 2.0) ? 2.0 : 1.0);
for (; less(Value(f3_7865), fl_7824, 2); (f3_7865 = (f3_7865 + 1.0))) {
if (({ Value t2698 = ({ const Value t2697[] = {get(o_7816, NM(72), SITE(1730)), Value(40.0), Value(f3_7865)}; call(G.hash_29, undefined, t2697, uint32_t(3)); }); less(t2698, Value((truthy(front5_7825) ? 0.9 : 0.5)), 0); })) {
{
double b_7866 = ((H1_7829 + ((f3_7865 - 1.0) * 2.55)) - 0.08);
(void)({ const Value t2700 = ({ const Value t2699[] = {listed({Value((num(element(wood4_7827, 0.0)) * 0.8)), Value((num(element(wood4_7827, 1.0)) * 0.78)), Value((num(element(wood4_7827, 2.0)) * 0.76))})}; call(mat5_7822, undefined, t2699, uint32_t(1)); }); set(c2_7817, NM(49), t2700, SITE(1731)); t2700; });
(void)({ const Value t2701 = c2_7817; ({ const Value t2702[] = {f196(Value((-0.35)), x_7813, m3_7815), Value(f197(Value((b_7866 + 0.82)), y_7814, m3_7815)), Value((num(add(w_7823, Value(0.7))) * num(m3_7815))), Value((0.82 * num(m3_7815)))}; invoke(t2701, NM(235), SITE(1732), t2702, uint32_t(4)); }); });
if (all6_7826) {
{
(void)({ const double t2703 = 0.8; set(c2_7817, NM(135), Value(t2703), SITE(1733)); t2703; });
(void)({ const Value t2704 = c2_7817; ({ const Value t2705[] = {f196(Value((-0.35)), x_7813, m3_7815), Value(f197(Value((b_7866 + 0.82)), y_7814, m3_7815)), Value((num(add(w_7823, Value(0.7))) * num(m3_7815))), Value((0.82 * num(m3_7815)))}; invoke(t2704, NM(332), SITE(1734), t2705, uint32_t(4)); }); });
}
}
if ((less(white2_7835, Value(0.3), 0) && less(get(L2_7820, NM(223), SITE(1735)), Value(0.1), 1))) {
{
double s2_7867 = 0.34;
(void)({ const Value t2708 = ({ const Value t2706[] = {({ Value t2707 = G.FLOWER_413; element(t2707, double(i32((num(f195(7.0, o_7816)) * 3.0)) | i32(0.0))); })}; call(mat5_7822, undefined, t2706, uint32_t(1)); }); set(c2_7817, NM(49), t2708, SITE(1736)); t2708; });
(void)({ const Value t2709 = c2_7817; invoke(t2709, NM(132), SITE(1737), nullptr, uint32_t(0)); });
{ double a2_7868 = (-0.2);
for (; ({ double t2711 = a2_7868; less(Value(t2711), add(w_7823, Value(0.2)), 0); }); (void)(a2_7868 = (a2_7868 + s2_7867))) {
if (less(({ const Value t2712[] = {get(o_7816, NM(72), SITE(1738)), Value(double(i32((a2_7868 * 10.0)) | i32(0.0))), Value(f3_7865)}; call(G.hash_29, undefined, t2712, uint32_t(3)); }), Value(0.8), 0)) {
{
double R3_7869 = Jmax(0.6, (0.16 * num(m3_7815)));
(void)({ const Value t2713 = c2_7817; ({ const Value t2714[] = {add(f196(Value(a2_7868), x_7813, m3_7815), Value(R3_7869)), Value(f197(Value((b_7866 + 0.92)), y_7814, m3_7815))}; invoke(t2713, NM(139), SITE(1739), t2714, uint32_t(2)); }); });
(void)({ const Value t2715 = c2_7817; ({ const Value t2716[] = {f196(Value(a2_7868), x_7813, m3_7815), Value(f197(Value(((b_7866 + 0.92) + (0.1 * num(({ const Value t2717[] = {Value(double(i32((a2_7868 * 9.0)) | i32(0.0))), Value(3.0)}; call(G.hash_29, undefined, t2717, uint32_t(2)); }))))), y_7814, m3_7815)), Value(R3_7869), Value(0.0), Value(G.TAU10_407)}; invoke(t2715, NM(146), SITE(1740), t2716, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t2718 = c2_7817; invoke(t2718, NM(134), SITE(1741), nullptr, uint32_t(0)); });
}
}
}
}
} }
}
}
(void)({ const double t2719 = (less(m3_7815, Value(3.0), 1) ? 1.0 : 0.7); set(c2_7817, NM(135), Value(t2719), SITE(1742)); t2719; });
Value roof4_7842 = ({ const Value t2721 = ({ const Value t2720 = get(mat5_7822, NM(222), SITE(1743)); truthy(t2720) ? t2720 : mat5_7822; }); ({ const Value t2722[] = {({ Value t2723 = G.ROOFS_412; element(t2723, double(i32((num(f195(8.0, o_7816)) * 4.0)) | i32(0.0))); })}; call(t2721, undefined, t2722, uint32_t(1)); }); }); double th_7843 = 0.34; double k_7844 = (rise_7832 / (num(w_7823) / 2.0));
if (truthy(front5_7825)) {
{
(void)f198(listed({listed({Value((-ov3_7831)), Value((H5_7830 - (ov3_7831 * k_7844)))}), listed({Value((num(w_7823) / 2.0)), Value((H5_7830 + rise_7832))}), listed({add(w_7823, Value(ov3_7831)), Value((H5_7830 - (ov3_7831 * k_7844)))}), listed({add(w_7823, Value(ov3_7831)), Value(((H5_7830 - (ov3_7831 * k_7844)) + th_7843))}), listed({Value((num(w_7823) / 2.0)), Value(((H5_7830 + rise_7832) + (th_7843 * 1.2)))}), listed({Value((-ov3_7831)), Value(((H5_7830 - (ov3_7831 * k_7844)) + th_7843))})}), roof4_7842, undefined, c2_7817, x_7813, m3_7815, y_7814);
if (less(white2_7835, Value(0.25), 1)) {
{
double s2_7870 = (0.62 * num(white2_7835));
(void)({ Value t2727 = listed({listed({Value(((-ov3_7831) - 0.1)), Value(((H5_7830 - (ov3_7831 * k_7844)) + th_7843))}), listed({Value((num(w_7823) / 2.0)), Value(((H5_7830 + rise_7832) + (th_7843 * 1.2)))}), listed({add(add(w_7823, Value(ov3_7831)), Value(0.1)), Value(((H5_7830 - (ov3_7831 * k_7844)) + th_7843))}), listed({add(add(w_7823, Value(ov3_7831)), Value(0.05)), Value((((H5_7830 - (ov3_7831 * k_7844)) + th_7843) + (s2_7870 * 0.8)))}), listed({Value(((num(w_7823) / 2.0) + 0.5)), Value((((H5_7830 + rise_7832) + th_7843) + s2_7870))}), listed({Value(((num(w_7823) / 2.0) - 0.5)), Value((((H5_7830 + rise_7832) + th_7843) + s2_7870))}), listed({Value(((-ov3_7831) - 0.05)), Value((((H5_7830 - (ov3_7831 * k_7844)) + th_7843) + (s2_7870 * 0.8)))})}); Value t2728 = ({ const Value t2724[] = {({ const Value t2725[] = {get(L2_7820, NM(62), SITE(1744)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value(({ double t2726 = (0.16 + (0.16 * num(get(L2_7820, NM(291), SITE(1745))))); (t2726 + (0.7 * num(get(L2_7820, NM(223), SITE(1746))))); }))}; call(mixc12_7819, undefined, t2725, uint32_t(3)); })}; call(css11_7818, undefined, t2724, uint32_t(1)); }); f198(t2727, t2728, Value(less(m3_7815, Value(2.0), 1)), c2_7817, x_7813, m3_7815, y_7814); });
}
}
}
} else {
{
(void)f198(listed({listed({Value((-ov3_7831)), Value((H5_7830 - 0.25))}), listed({Value(((-ov3_7831) + 0.5)), Value((H5_7830 + rise_7832))}), listed({Value((num(add(w_7823, Value(ov3_7831))) - 0.5)), Value((H5_7830 + rise_7832))}), listed({add(w_7823, Value(ov3_7831)), Value((H5_7830 - 0.25))})}), roof4_7842, undefined, c2_7817, x_7813, m3_7815, y_7814);
if ((all6_7826 && less(white2_7835, Value(0.4), 0))) {
{
(void)({ const Value t2729 = c2_7817; invoke(t2729, NM(132), SITE(1747), nullptr, uint32_t(0)); });
{ double e_7871 = 1.0;
for (; (e_7871 < 5.0); (e_7871 = (e_7871 + 1.0))) {
{
double b_7872 = ((H5_7830 - 0.25) + (((rise_7832 + 0.25) * e_7871) / 5.0));
(void)({ const Value t2731 = c2_7817; ({ const Value t2732[] = {f196(Value(((-ov3_7831) + ((0.5 * e_7871) / 5.0))), x_7813, m3_7815), Value(f197(Value(b_7872), y_7814, m3_7815))}; invoke(t2731, NM(139), SITE(1748), t2732, uint32_t(2)); }); });
(void)({ const Value t2733 = c2_7817; ({ const Value t2734[] = {f196(Value(({ Value t2735 = add(w_7823, Value(ov3_7831)); (num(t2735) - ((0.5 * e_7871) / 5.0)); })), x_7813, m3_7815), Value(f197(Value(b_7872), y_7814, m3_7815))}; invoke(t2733, NM(138), SITE(1749), t2734, uint32_t(2)); }); });
}
} }
(void)({ const Value t2736 = c2_7817; const Value t2738 = get(t2736, NM(151), SITE(1750)); const double t2739 = (num(t2738) * 0.4); set(t2736, NM(151), Value(t2739), SITE(1751)); t2739; });
(void)({ const double t2740 = 0.6; set(c2_7817, NM(135), Value(t2740), SITE(1752)); t2740; });
(void)({ const Value t2741 = c2_7817; invoke(t2741, NM(136), SITE(1753), nullptr, uint32_t(0)); });
(void)({ const Value t2742 = c2_7817; const Value t2744 = get(t2742, NM(151), SITE(1754)); const double t2745 = (num(t2744) / 0.4); set(t2742, NM(151), Value(t2745), SITE(1755)); t2745; });
(void)({ const double t2746 = 1.0; set(c2_7817, NM(135), Value(t2746), SITE(1756)); t2746; });
}
}
if (less(white2_7835, Value(0.25), 1)) {
(void)({ Value t2750 = listed({listed({Value((-ov3_7831)), Value((H5_7830 - 0.1))}), listed({Value(((-ov3_7831) + 0.45)), Value((H5_7830 + rise_7832))}), listed({Value(((-ov3_7831) + 0.8)), Value(((H5_7830 + rise_7832) + (0.5 * num(white2_7835))))}), listed({Value((num(add(w_7823, Value(ov3_7831))) - 0.8)), Value(((H5_7830 + rise_7832) + (0.5 * num(white2_7835))))}), listed({Value((num(add(w_7823, Value(ov3_7831))) - 0.45)), Value((H5_7830 + rise_7832))}), listed({add(w_7823, Value(ov3_7831)), Value((H5_7830 - 0.1))}), listed({Value((num(w_7823) * 0.72)), Value((H5_7830 + 0.25))}), listed({Value((num(w_7823) * 0.4)), Value((H5_7830 - 0.05))})}); Value t2751 = ({ const Value t2747[] = {({ const Value t2748[] = {get(L2_7820, NM(62), SITE(1757)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value(({ double t2749 = (0.16 + (0.16 * num(get(L2_7820, NM(291), SITE(1758))))); (t2749 + (0.7 * num(get(L2_7820, NM(223), SITE(1759))))); }))}; call(mixc12_7819, undefined, t2748, uint32_t(3)); })}; call(css11_7818, undefined, t2747, uint32_t(1)); }); f198(t2750, t2751, Value(less(m3_7815, Value(2.0), 1)), c2_7817, x_7813, m3_7815, y_7814); });
}
}
}
double cx_7845 = (num(w_7823) * (0.62 + (0.2 * num(f195(9.0, o_7816))))); double cb_7846 = (truthy(front5_7825) ? (H5_7830 + (rise_7832 * (1.0 - ({ double t2752 = std::fabs((cx_7845 - (num(w_7823) / 2.0))); (t2752 / (num(w_7823) / 2.0)); })))) : (H5_7830 + (rise_7832 * 0.7)));
if (less(m3_7815, Value(1.2), 1)) {
{
(void)({ const Value t2754 = ({ const Value t2753[] = {listed({Value(170.0), Value(160.0), Value(146.0)})}; call(mat5_7822, undefined, t2753, uint32_t(1)); }); set(c2_7817, NM(49), t2754, SITE(1760)); t2754; });
(void)({ const Value t2755 = c2_7817; invoke(t2755, NM(132), SITE(1761), nullptr, uint32_t(0)); });
(void)({ const Value t2756 = c2_7817; ({ const Value t2757[] = {f196(Value(cx_7845), x_7813, m3_7815), Value(f197(Value((cb_7846 + 1.5)), y_7814, m3_7815)), Value((0.7 * num(m3_7815))), Value((1.6 * num(m3_7815)))}; invoke(t2756, NM(227), SITE(1762), t2757, uint32_t(4)); }); });
(void)({ const Value t2758 = c2_7817; invoke(t2758, NM(134), SITE(1763), nullptr, uint32_t(0)); });
(void)({ const Value t2759 = c2_7817; invoke(t2759, NM(136), SITE(1764), nullptr, uint32_t(0)); });
}
}
if ((less(m3_7815, Value(1.0), 1) && ({ Value t2762 = f195(10.0, o_7816); less(t2762, Value((0.6 * ({ Value t2761 = ({ const Value t2760[] = {get(get(K_7812, NM(91), SITE(1765)), NM(70), SITE(1766)), Value(14.0), Value(6.0)}; call(G.ease_28, undefined, t2760, uint32_t(3)); }); Jmax(num(t2761), num(get(L2_7820, NM(179), SITE(1767)))); }))), 0); }))) {
(void)({ const Value t2763[] = {K_7812, f196(Value((cx_7845 + 0.35)), x_7813, m3_7815), Value(f197(Value((cb_7846 + 1.6)), y_7814, m3_7815)), m3_7815, f195(11.0, o_7816)}; call(G.smoke_418, undefined, t2763, uint32_t(5)); });
}
return undefined;
}
// function 16554
Value w248(const Call& c) { (void)c;     Value i_8269 = c[0]; 
return Value(less(get(i_8269, NM(81), SITE(2421)), Value(4000.0), 1));
}
// beach4 16609
Value f329(Value q2_8709, Box* REG_8278) { 
return ({ const Value t4546 = f328(q2_8709, REG_8278); !truthy(t4546) ? t4546 : Value(!truthy(f310(q2_8709, TX(186), REG_8278))); });
}
// paper 22411
Value w529(const Call& c) { (void)c;   const Value x_9775 = c.fn->held_()[0]; const Value y_9776 = c.fn->held_()[1]; const Value tint4_9767 = c.fn->held_()[2]; const Value area5_9770 = c.fn->held_()[3];   
return ({ double t7113 = (num(x_9775) - 0.02); double t7114 = (num(y_9776) - 0.04); f494(Value(t7113), Value(t7114), 0.2, 0.26, ({ const Value t7112[] = {TX(357)}; call(tint4_9767, undefined, t7112, uint32_t(1)); }), undefined, area5_9770); });
}
// pistol 22413
Value w531(const Call& c) { (void)c;   const Value x_9775 = c.fn->held_()[0]; const Value y_9776 = c.fn->held_()[1]; const Value tint4_9767 = c.fn->held_()[2]; const Value line8_9768 = c.fn->held_()[3]; const Value c2_9764 = c.fn->held_()[4]; const Value w_9765 = c.fn->held_()[5];   
(void)({ Value t7117 = listed({listed({x_9775, Value((num(y_9776) - 0.05))}), listed({add(x_9775, Value(0.01)), add(y_9776, Value(0.02))}), listed({add(x_9775, Value(0.17)), add(y_9776, Value(0.03))})}); f495(t7117, 0.045, ({ const Value t7116[] = {TX(358)}; call(tint4_9767, undefined, t7116, uint32_t(1)); }), line8_9768, c2_9764, w_9765); });
return undefined;
}
// ball 22438
Value w538(const Call& c) { (void)c;   const Value disc_9771 = c.fn->held_()[0]; const Value x_9775 = c.fn->held_()[1]; const Value y_9776 = c.fn->held_()[2]; const Value tint4_9767 = c.fn->held_()[3]; const Value o_9773 = c.fn->held_()[4];   
return ({ const Value t7138[] = {add(x_9775, Value(0.06)), add(y_9776, Value(0.02)), Value(0.11), ({ const Value t7139[] = {({ const Value t7140 = get(o_9773, NM(121), SITE(4825)); truthy(t7140) ? t7140 : TX(366); })}; call(tint4_9767, undefined, t7139, uint32_t(1)); })}; call(disc_9771, undefined, t7138, uint32_t(4)); });
}
// function 26635
Value w722(const Call& c) { (void)c;     Value e_11046 = c[0]; Value g_11047 = c[1]; 
return Value(({ Value t11793 = element(g_11047, 0.0); (num(t11793) - num(element(e_11046, 0.0))); }));
}
// function 27582
Value w793(const Call& c) { (void)c;   const Value look7_11369 = c.fn->held_()[0]; const Value P14_11370 = c.fn->held_()[1]; const Value r_11371 = c.fn->held_()[2];  Value K2_11418 = c[0]; Value B8_11419 = c[1]; 
return f815(K2_11418, B8_11419, look7_11369, P14_11370, r_11371);
}
// function 27588
Value w796(const Call& c) { (void)c;   const Value look7_11369 = c.fn->held_()[0]; const Value K_11357 = c.fn->held_()[1]; const Value P14_11370 = c.fn->held_()[2]; const Value r_11371 = c.fn->held_()[3];  Value B8_11422 = c[0]; 
return ({ const Value t12504 = look7_11369; ({ const Value t12505[] = {K_11357, B8_11422, P14_11370, r_11371}; invoke(t12504, NM(534), SITE(8047), t12505, uint32_t(4)); }); });
}
// house 27694
Value f808(Value K_11494, Value B8_11495, Value look7_11496, Value P14_11497, Value warm14_11498, Value i_11499) { Globals& G = *now_; 
const Value t12651 = K_11494; needObject(t12651); Value c2_11500 = get(t12651, NM(99), SITE(8145)); const Value t12652 = G.WC_898; needObject(t12652); Value a2_11501 = get(t12652, NM(100), SITE(8146)); Value b_11502 = get(t12652, NM(169), SITE(8147)); double w_11503 = (num(b_11502) - num(a2_11501)); Value m3_11504 = get(B8_11495, NM(191), SITE(8148));
(void)({ const Value t12653 = B8_11495; ({ const Value t12654[] = {a2_11501, Value(0.0), Value(w_11503), Value(2.7), ({ const Value t12655[] = {get(look7_11496, NM(310), SITE(8149))}; call(P14_11497, undefined, t12655, uint32_t(1)); })}; invoke(t12653, NM(227), SITE(8150), t12654, uint32_t(5)); }); });
if (!equal(get(look7_11496, NM(9), SITE(8151)), TX(144))) {
(void)({ const Value t12656 = B8_11495; ({ const Value t12657[] = {a2_11501, Value(0.0), Value(w_11503), Value(0.5), ({ const Value t12658[] = {({ const Value t12659 = get(look7_11496, NM(310), SITE(8152)); ({ const Value t12660[] = {Value(function(w809, "", 1, {}, 2))}; invoke(t12659, NM(41), SITE(8153), t12660, uint32_t(1)); }); })}; call(P14_11497, undefined, t12658, uint32_t(1)); }), Value(false)}; invoke(t12656, NM(227), SITE(8154), t12657, uint32_t(6)); }); });
}
if (truthy(get(look7_11496, NM(858), SITE(8155)))) {
(void)({ const Value t12661 = B8_11495; ({ const Value t12662[] = {({ const Value t12663 = listed({Value(0.9), Value(1.3), Value(1.7), Value(2.1), Value(2.5)}); ({ const Value t12664[] = {Value(function(w810, "", 1, {a2_11501, b_11502}, 2))}; invoke(t12663, NM(41), SITE(8156), t12664, uint32_t(1)); }); }), Value(0.7), Value(0.3)}; invoke(t12661, NM(205), SITE(8157), t12662, uint32_t(3)); }); });
}
for (Walk t12665(listed({listed({Value((num(get(G.WC_898, NM(826), SITE(8158))) - 0.5)), Value(0.0)}), listed({add(get(G.WC_898, NM(826), SITE(8159)), Value(1.6)), Value(1.0)})})); t12665.next();) { const Value t12666 = listOf(t12665.now()); Value x_11507 = element(t12666, 0.0); Value who4_11508 = element(t12666, 1.0);
{
(void)({ const Value t12667 = B8_11495; ({ const Value t12668[] = {x_11507, Value(0.0), Value(1.0), Value(2.1), ({ const Value t12669[] = {(truthy(who4_11508) ? listed({Value(122.0), Value(84.0), Value(80.0)}) : listed({Value(78.0), Value(98.0), Value(116.0)}))}; call(P14_11497, undefined, t12669, uint32_t(1)); })}; invoke(t12667, NM(227), SITE(8160), t12668, uint32_t(5)); }); });
(void)({ const Value t12670 = B8_11495; ({ const Value t12671[] = {add(x_11507, Value(0.5)), Value(1.72), Value(0.07), ({ const Value t12672 = K_11494; ({ const Value t12673[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t12672, NM(188), SITE(8161), t12673, uint32_t(2)); }); })}; invoke(t12670, NM(207), SITE(8162), t12671, uint32_t(4)); }); });
(void)({ const Value t12674 = B8_11495; ({ const Value t12675[] = {(truthy(who4_11508) ? listed({listed({add(x_11507, Value(0.5)), Value(1.64)}), listed({add(x_11507, Value(0.34)), Value(1.3)}), listed({add(x_11507, Value(0.66)), Value(1.3)})}) : listed({listed({add(x_11507, Value(0.38)), Value(1.62)}), listed({add(x_11507, Value(0.62)), Value(1.62)}), listed({add(x_11507, Value(0.57)), Value(1.3)}), listed({add(x_11507, Value(0.43)), Value(1.3)})})), listed({Value(226.0), Value(230.0), Value(232.0)}), Value(false)}; invoke(t12674, NM(242), SITE(8163), t12675, uint32_t(3)); }); });
(void)({ const Value t12676 = B8_11495; ({ const Value t12677[] = {add(x_11507, Value(0.86)), Value(1.0), Value(0.035), ({ const Value t12678 = K_11494; ({ const Value t12679[] = {listed({Value(210.0), Value(206.0), Value(190.0)}), Value(0.9)}; invoke(t12678, NM(188), SITE(8164), t12679, uint32_t(2)); }); })}; invoke(t12676, NM(207), SITE(8165), t12677, uint32_t(4)); }); });
}
}
for (Walk t12680(listed({add(a2_11501, Value(0.3)), Value((num(b_11502) - 1.0))})); t12680.next();) { Value x_11509 = t12680.now();
{
(void)({ const Value t12681 = B8_11495; ({ const Value t12682[] = {x_11509, Value(1.85), Value(0.7), Value(0.42), call(warm14_11498, undefined, nullptr, uint32_t(0))}; invoke(t12681, NM(227), SITE(8166), t12682, uint32_t(5)); }); });
(void)({ const Value t12683 = B8_11495; ({ const Value t12684[] = {listed({listed({listed({add(x_11509, Value(0.35)), Value(1.85)}), listed({add(x_11509, Value(0.35)), Value(2.27)})})})}; invoke(t12683, NM(205), SITE(8167), t12684, uint32_t(1)); }); });
}
}
(void)({ const Value t12685[] = {B8_11495, look7_11496, P14_11497, a2_11501, b_11502, Value(2.7), Value(1.15)}; call(G.lid_910, undefined, t12685, uint32_t(7)); });
(void)({ const Value t12686 = B8_11495; ({ const Value t12687[] = {Value((num(add(a2_11501, Value((w_11503 / 2.0)))) - 1.05)), Value(2.26), Value(2.1), Value(0.4), ({ const Value t12688 = K_11494; ({ const Value t12689[] = {({ const Value t12690[] = {listed({Value(48.0), Value(60.0), Value(72.0)})}; call(P14_11497, undefined, t12690, uint32_t(1)); })}; invoke(t12688, NM(188), SITE(8168), t12689, uint32_t(1)); }); })}; invoke(t12686, NM(227), SITE(8169), t12687, uint32_t(5)); }); });
(void)({ const Value t12691 = B8_11495; ({ const Value t12692[] = {({ const Value t12698 = ({ Value t12694; t12694 = ({ const Value t12695 = get(get(get(K_11494, NM(90), SITE(8170)), NM(62), SITE(8171)), NM(835), SITE(8172)); if (t12695.none()) goto L12693; element(t12695, get(({ const Value t12696 = get(K_11494, NM(90), SITE(8173)); ({ const Value t12697[] = {get(i_11499, NM(81), SITE(8174))}; invoke(t12696, NM(64), SITE(8175), t12697, uint32_t(1)); }); }), NM(67), SITE(8176))); }); L12693: t12694; }); truthy(t12698) ? t12698 : get(look7_11496, NM(353), SITE(8177)); }), add(a2_11501, Value((w_11503 / 2.0))), Value(2.35), Value(0.27), ({ const Value t12699 = K_11494; ({ const Value t12700[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.95)}; invoke(t12699, NM(188), SITE(8178), t12700, uint32_t(2)); }); }), Value(700.0), TX(34)}; invoke(t12691, NM(60), SITE(8179), t12692, uint32_t(7)); }); });
(void)({ const Value t12701 = B8_11495; ({ const Value t12702[] = {add(b_11502, Value(0.1)), Value(0.0), Value(0.5), Value(0.72), ({ const Value t12703[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(P14_11497, undefined, t12703, uint32_t(1)); })}; invoke(t12701, NM(227), SITE(8180), t12702, uint32_t(5)); }); });
(void)({ const Value t12704 = B8_11495; ({ const Value t12705[] = {listed({listed({listed({add(b_11502, Value(0.35)), Value(0.72)}), listed({add(b_11502, Value(0.35)), Value(0.94)}), listed({add(b_11502, Value(0.16)), Value(0.94)})})}), Value(Jmax(1.0, (0.05 * num(m3_11504)))), Value(1.0), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t12704, NM(205), SITE(8181), t12705, uint32_t(4)); }); });
if (less(get(get(K_11494, NM(190), SITE(8182)), NM(179), SITE(8183)), Value(0.01), 1)) {
{
Value X_11510 = ({ const Value t12706 = B8_11495; ({ const Value t12707[] = {add(get(G.WC_898, NM(826), SITE(8184)), Value(0.8))}; invoke(t12706, NM(76), SITE(8185), t12707, uint32_t(1)); }); }); Value Y_11511 = ({ const Value t12708 = B8_11495; ({ const Value t12709[] = {Value(2.3), get(G.WC_898, NM(826), SITE(8186))}; invoke(t12708, NM(198), SITE(8187), t12709, uint32_t(2)); }); }); Value g_11512 = ({ const Value t12710 = c2_11500; ({ const Value t12711[] = {X_11510, Y_11511, Value(0.0), X_11510, Y_11511, Value((3.4 * num(m3_11504)))}; invoke(t12710, NM(236), SITE(8188), t12711, uint32_t(6)); }); });
(void)({ const Value t12712 = g_11512; ({ const Value t12713[] = {Value(0.0), ({ const Value t12714 = K_11494; ({ const Value t12715[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.34 * num(get(get(K_11494, NM(190), SITE(8189)), NM(179), SITE(8190)))))}; invoke(t12714, NM(188), SITE(8191), t12715, uint32_t(2)); }); })}; invoke(t12712, NM(226), SITE(8192), t12713, uint32_t(2)); }); });
(void)({ const Value t12716 = g_11512; ({ const Value t12717[] = {Value(1.0), ({ const Value t12718 = K_11494; ({ const Value t12719[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.0)}; invoke(t12718, NM(188), SITE(8193), t12719, uint32_t(2)); }); })}; invoke(t12716, NM(226), SITE(8194), t12717, uint32_t(2)); }); });
(void)({ const Value t12720 = g_11512; set(c2_11500, NM(49), t12720, SITE(8195)); t12720; });
(void)({ const Value t12721 = c2_11500; ({ const Value t12722[] = {Value((num(X_11510) - (3.4 * num(m3_11504)))), Value((num(Y_11511) - (3.4 * num(m3_11504)))), Value((6.8 * num(m3_11504))), Value((6.8 * num(m3_11504)))}; invoke(t12721, NM(235), SITE(8196), t12722, uint32_t(4)); }); });
}
}
return undefined;
}
Value w808(const Call& c) { (void)c;  return Value(f808(c[0], c[1], c[2], c[3], c[4], c[5])); }
// table2 27722
Value f811(Value B8_11513, Value look7_11514, Value P14_11515, Value x_11516, Value r_11517) { 
Value w_11518 = ({ const Value t12723[] = {get(look7_11514, NM(583), SITE(8197))}; call(P14_11515, undefined, t12723, uint32_t(1)); }); Value leg3_11519 = ({ const Value t12724[] = {({ const Value t12725 = get(look7_11514, NM(583), SITE(8198)); ({ const Value t12726[] = {Value(function(w812, "", 1, {}, 2))}; invoke(t12725, NM(41), SITE(8199), t12726, uint32_t(1)); }); })}; call(P14_11515, undefined, t12724, uint32_t(1)); });
for (Walk t12727(listed({Value((-1.0)), Value(1.0)})); t12727.next();) { Value q2_11521 = t12727.now();
{
(void)({ const Value t12728 = B8_11513; ({ const Value t12729[] = {Value((num(add(x_11516, Value((num(q2_11521) * 1.05)))) - 0.42)), Value(0.41), Value(0.84), Value(0.07), w_11518}; invoke(t12728, NM(227), SITE(8200), t12729, uint32_t(5)); }); });
(void)({ const Value t12730 = B8_11513; ({ const Value t12731[] = {Value((num(add(x_11516, Value((num(q2_11521) * 1.05)))) - 0.28)), Value(0.0), Value(0.09), Value(0.41), leg3_11519, Value(false)}; invoke(t12730, NM(227), SITE(8201), t12731, uint32_t(6)); }); });
(void)({ const Value t12732 = B8_11513; ({ const Value t12733[] = {add(add(x_11516, Value((num(q2_11521) * 1.05))), Value(0.19)), Value(0.0), Value(0.09), Value(0.41), leg3_11519, Value(false)}; invoke(t12732, NM(227), SITE(8202), t12733, uint32_t(6)); }); });
}
}
(void)({ const Value t12734 = B8_11513; ({ const Value t12735[] = {Value((num(x_11516) - 0.56)), Value(0.7), Value(1.12), Value(0.07), w_11518}; invoke(t12734, NM(227), SITE(8203), t12735, uint32_t(5)); }); });
(void)({ const Value t12736 = B8_11513; ({ const Value t12737[] = {Value((num(x_11516) - 0.36)), Value(0.0), Value(0.1), Value(0.7), leg3_11519, Value(false)}; invoke(t12736, NM(227), SITE(8204), t12737, uint32_t(6)); }); });
(void)({ const Value t12738 = B8_11513; ({ const Value t12739[] = {add(x_11516, Value(0.26)), Value(0.0), Value(0.1), Value(0.7), leg3_11519, Value(false)}; invoke(t12738, NM(227), SITE(8205), t12739, uint32_t(6)); }); });
(void)({ r_11517; undefined; });
return undefined;
}
// guest 28659
Value w927(const Call& c) { (void)c;     Value S37_11799 = c[0]; 
return TX(699);
}
// function 28826
static Sleeper g965(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_11871 = c.fn->held_()[0]; const Value S37_11864 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t14806 = d_11871; ({ const Value t14807[] = {add(element(get(S37_11864, NM(288), SITE(9486)), 1.0), Value(7.0)), get(d_11871, NM(74), SITE(9487)), made(SHAPE(169), {Value(0.9)})}; invoke(t14806, NM(886), SITE(9488), t14807, uint32_t(3)); }); })});
(void)({ const bool t14808 = true; set(d_11871, NM(896), Value(t14808), SITE(9489)); t14808; });
co_return undefined;
}
Value w965(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g965(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// cuff 29194
static Sleeper g1021(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11993 = c[0]; Value c2_11994 = c[1]; Value r_11995 = c[2]; 
(void)(co_await Each{({ const Value t15597 = c2_11994; ({ const Value t15598[] = {Value(({ Value t15599 = get(r_11995, NM(0), SITE(10006)); (num(t15599) - (num(get(r_11995, NM(85), SITE(10007))) * 0.55)); })), get(r_11995, NM(74), SITE(10008)), made(SHAPE(179), {Value(true)})}; invoke(t15597, NM(886), SITE(10009), t15598, uint32_t(3)); }); })});
(void)({ const double t15601 = (({ Value t15600 = get(r_11995, NM(0), SITE(10010)); less(t15600, get(c2_11994, NM(0), SITE(10011)), 1); }) ? 1.0 : (-1.0)); set(c2_11994, NM(85), Value(t15601), SITE(10012)); t15601; });
(void)({ const Value t15602 = get(c2_11994, NM(85), SITE(10013)); set(r_11995, NM(85), t15602, SITE(10014)); t15602; });
(void)({ const Value t15603 = S37_11993; ({ const Value t15604[] = {TX(1044), Value((-16.0)), r_11995}; invoke(t15603, NM(870), SITE(10015), t15604, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15605 = S37_11993; ({ const Value t15606[] = {({ const Value t15607 = c2_11994; ({ const Value t15608[] = {TX(1045), Value(3.0)}; invoke(t15607, NM(890), SITE(10016), t15608, uint32_t(2)); }); }), ({ const Value t15609 = r_11995; ({ const Value t15610[] = {TX(1046), Value(3.0)}; invoke(t15609, NM(890), SITE(10017), t15610, uint32_t(2)); }); })}; invoke(t15605, NM(232), SITE(10018), t15606, uint32_t(2)); }); })});
(void)({ const Value t15612 = ({ const Value t15611 = TX(1046); set(r_11995, NM(84), t15611, SITE(10019)); t15611; }); set(r_11995, NM(433), t15612, SITE(10020)); t15612; });
(void)({ const double t15613 = 0.0; set(r_11995, NM(636), Value(t15613), SITE(10021)); t15613; });
co_return undefined;
}
Value w1021(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1021(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30357
static Sleeper g1156(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12289 = c[0]; 
Value a2_12290 = ({ const Value t18107 = S37_12289; ({ const Value t18108[] = {({ Obj* t18109 = object(6); copyInto(t18109, ({ const Value t18110 = S37_12289; ({ const Value t18111[] = {TX(653)}; invoke(t18110, NM(877), SITE(11751), t18111, uint32_t(1)); }); })); t18109->put(NM(102), TX(1144)); t18109->put(NM(103), TX(1144)); t18109->put(NM(112), Value(0.0)); t18109->put(NM(113), Value(0.0)); t18109->put(NM(115), Value(0.0)); Value{t18109}; }), TX(35)}; invoke(t18107, NM(888), SITE(11752), t18108, uint32_t(2)); }); }); Value c2_12291 = listed({({ const Value t18112 = S37_12289; ({ const Value t18113[] = {({ const Value t18114 = S37_12289; invoke(t18114, NM(920), SITE(11753), nullptr, uint32_t(0)); }), TX(35)}; invoke(t18112, NM(888), SITE(11754), t18113, uint32_t(2)); }); }), ({ const Value t18115 = S37_12289; ({ const Value t18116[] = {({ const Value t18117 = S37_12289; invoke(t18117, NM(920), SITE(11755), nullptr, uint32_t(0)); }), TX(35)}; invoke(t18115, NM(888), SITE(11756), t18116, uint32_t(2)); }); })});
(void)({ const Value t18118 = element(c2_12291, 0.0); const Value t18120 = get(t18118, NM(0), SITE(11757)); const double t18121 = (num(t18120) - 5.0); set(t18118, NM(0), Value(t18121), SITE(11758)); t18121; });
(void)({ const Value t18122 = element(c2_12291, 1.0); const Value t18124 = get(t18122, NM(0), SITE(11759)); const double t18125 = (num(t18124) - 7.0); set(t18122, NM(0), Value(t18125), SITE(11760)); t18125; });
(void)({ const Value t18126 = S37_12289; ({ const Value t18127[] = {TX(1034), Value((-8.0)), element(c2_12291, 0.0)}; invoke(t18126, NM(870), SITE(11761), t18127, uint32_t(3)); }); });
(void)({ const Value t18128 = S37_12289; ({ const Value t18129[] = {TX(1145), Value((-12.0)), a2_12290}; invoke(t18128, NM(870), SITE(11762), t18129, uint32_t(3)); }); });
Value hide_12292 = ({ const Value t18130 = S37_12289; ({ const Value t18131[] = {Value(0.5)}; invoke(t18130, NM(571), SITE(11763), t18131, uint32_t(1)); }); });
(void)({ const Value t18132 = S37_12289; ({ const Value t18133[] = {({ const Value t18134 = S37_12289; ({ Arr* t18135 = array(1); spread(t18135, ({ const Value t18136 = c2_12291; ({ const Value t18137[] = {Value(function(w1157, "", 2, {S37_12289}, 2))}; invoke(t18136, NM(41), SITE(11764), t18137, uint32_t(1)); }); })); const Value t18135r = invoke(t18134, NM(232), SITE(11765), t18135->a, uint32_t(t18135->n)); keep(t18135); t18135r; }); })}; invoke(t18132, NM(283), SITE(11766), t18133, uint32_t(1)); }); });
if (truthy(hide_12292)) {
{
(void)(co_await Each{({ const Value t18138 = a2_12290; ({ const Value t18139[] = {Value((num(get(S37_12289, NM(0), SITE(11767))) - 1.0)), get(S37_12289, NM(74), SITE(11768)), made(SHAPE(169), {Value(4.6)})}; invoke(t18138, NM(886), SITE(11769), t18139, uint32_t(3)); }); })});
Value b_12295 = ({ const Value t18140 = S37_12289; ({ const Value t18141[] = {TX(911), Value((num(get(S37_12289, NM(0), SITE(11770))) - 0.4)), Value((num(get(S37_12289, NM(74), SITE(11771))) - 0.1))}; invoke(t18140, NM(895), SITE(11772), t18141, uint32_t(3)); }); });
(void)({ const bool t18142 = true; set(a2_12290, NM(919), Value(t18142), SITE(11773)); t18142; });
(void)(co_await Each{({ const Value t18143 = S37_12289; ({ const Value t18144[] = {Value(4.5)}; invoke(t18143, NM(822), SITE(11774), t18144, uint32_t(1)); }); })});
(void)({ const Value t18145 = c2_12291; ({ const Value t18146[] = {Value(function(w1158, "", 2, {}, 2))}; invoke(t18145, NM(12), SITE(11775), t18146, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18147 = S37_12289; ({ Arr* t18148 = array(1); spread(t18148, ({ const Value t18149 = c2_12291; ({ const Value t18150[] = {Value(function(w1159, "", 1, {}, 2))}; invoke(t18149, NM(41), SITE(11776), t18150, uint32_t(1)); }); })); const Value t18148r = invoke(t18147, NM(232), SITE(11777), t18148->a, uint32_t(t18148->n)); keep(t18148); t18148r; }); })});
(void)({ const Value t18151 = S37_12289; ({ const Value t18152[] = {TX(997), Value((-10.0)), b_12295}; invoke(t18151, NM(870), SITE(11778), t18152, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18153 = S37_12289; ({ const Value t18154[] = {Value(1.4)}; invoke(t18153, NM(822), SITE(11779), t18154, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18155 = S37_12289; ({ Arr* t18156 = array(1); spread(t18156, ({ const Value t18157 = c2_12291; ({ const Value t18158[] = {Value(function(w1160, "", 2, {b_12295, S37_12289}, 2))}; invoke(t18157, NM(41), SITE(11780), t18158, uint32_t(1)); }); })); const Value t18156r = invoke(t18155, NM(232), SITE(11781), t18156->a, uint32_t(t18156->n)); keep(t18156); t18156r; }); })});
(void)({ const bool t18159 = false; set(a2_12290, NM(919), Value(t18159), SITE(11782)); t18159; });
(void)({ const bool t18160 = true; set(b_12295, NM(896), Value(t18160), SITE(11783)); t18160; });
(void)({ const Value t18162 = ({ const Value t18161 = TX(771); set(a2_12290, NM(84), t18161, SITE(11784)); t18161; }); set(a2_12290, NM(433), t18162, SITE(11785)); t18162; });
(void)(co_await Each{({ const Value t18163 = S37_12289; ({ const Value t18164[] = {Value(1.6)}; invoke(t18163, NM(822), SITE(11786), t18164, uint32_t(1)); }); })});
(void)({ const double t18165 = 0.0; set(a2_12290, NM(433), Value(t18165), SITE(11787)); t18165; });
(void)(co_await Each{({ const Value t18166[] = {S37_12289, element(c2_12291, 0.0), a2_12290}; call(G.cuff_5355, undefined, t18166, uint32_t(3)); })});
(void)(co_await Each{({ const Value t18167 = S37_12289; ({ const Value t18168[] = {({ const Value t18169 = a2_12290; ({ const Value t18170[] = {Value((-1.0)), made(SHAPE(174), {Value(true), Value(1.1)})}; invoke(t18169, NM(892), SITE(11788), t18170, uint32_t(2)); }); }), ({ const Value t18171 = element(c2_12291, 0.0); ({ const Value t18172[] = {Value((-1.0)), made(SHAPE(169), {Value(1.1)})}; invoke(t18171, NM(892), SITE(11789), t18172, uint32_t(2)); }); }), ({ const Value t18173 = element(c2_12291, 1.0); ({ const Value t18174[] = {Value((-1.0)), made(SHAPE(169), {Value(1.1)})}; invoke(t18173, NM(892), SITE(11790), t18174, uint32_t(2)); }); })}; invoke(t18167, NM(232), SITE(11791), t18168, uint32_t(3)); }); })});
}
} else {
{
(void)({ const Value t18175 = S37_12289; ({ const Value t18176[] = {({ const Value t18177 = a2_12290; ({ const Value t18178[] = {Value(1.0), made(SHAPE(169), {Value(4.6)})}; invoke(t18177, NM(892), SITE(11792), t18178, uint32_t(2)); }); })}; invoke(t18175, NM(283), SITE(11793), t18176, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18179 = S37_12289; ({ const Value t18180[] = {Value(4.0)}; invoke(t18179, NM(822), SITE(11794), t18180, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18181 = element(c2_12291, 1.0); ({ const Value t18182[] = {TX(1021), Value(4.0)}; invoke(t18181, NM(890), SITE(11795), t18182, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18183 = element(c2_12291, 0.0); ({ const Value t18184[] = {TX(716), Value(4.0), made(SHAPE(92), {TX(46)})}; invoke(t18183, NM(890), SITE(11796), t18184, uint32_t(3)); }); })});
(void)({ const Value t18185 = S37_12289; ({ const Value t18186[] = {TX(1048), Value((-14.0)), element(c2_12291, 0.0)}; invoke(t18185, NM(870), SITE(11797), t18186, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18187 = S37_12289; ({ Arr* t18188 = array(1); spread(t18188, ({ const Value t18189 = c2_12291; ({ const Value t18190[] = {Value(function(w1161, "", 1, {}, 2))}; invoke(t18189, NM(41), SITE(11798), t18190, uint32_t(1)); }); })); const Value t18188r = invoke(t18187, NM(232), SITE(11799), t18188->a, uint32_t(t18188->n)); keep(t18188); t18188r; }); })});
}
}
co_return undefined;
}
Value w1156(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1156(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31045
Value w1234(const Call& c) { (void)c;   const Value S37_12508 = c.fn->held_()[0];  Value a2_12515 = c[0]; 
return ({ const Value t19541 = a2_12515; ({ const Value t19542[] = {get(a2_12515, NM(479), SITE(12654)), get(S37_12508, NM(74), SITE(12655))}; invoke(t19541, NM(886), SITE(12656), t19542, uint32_t(2)); }); });
}
// function 31443
Value w1280(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_12656 = c.fn->held_()[0];  Value a2_12659 = c[0]; Value i_12660 = c[1]; 
return ({ const Value t20442 = a2_12659; ({ const Value t20443[] = {add(Value((num(get(S37_12656, NM(0), SITE(13210))) - 2.0)), i_12660), ({ Value t20444 = get(S37_12656, NM(74), SITE(13211)); add(t20444, Value(((num(i_12660) - 1.0) * 0.12))); }), G.slow_932}; invoke(t20442, NM(886), SITE(13212), t20443, uint32_t(3)); }); });
}
// function 33034
static Sleeper g1334(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value r_12860 = c.fn->held_()[0]; Box* t_12861 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value S37_12859 = c.fn->held_()[2];  
while (!truthy(get(r_12860, NM(445), SITE(13968)))) {
{
(void)(t_12861->v = ({ Value t21618 = t_12861->v; add(t21618, (co_await Rest{undefined})); }));
(void)({ const Value t21620 = ({ Value t21619 = get(S37_12859, NM(0), SITE(13969)); add(t21619, Value((0.05 * std::sin((num(t_12861->v) * 7.0))))); }); set(r_12860, NM(0), t21620, SITE(13970)); t21620; });
}
}
co_return undefined;
}
Value w1334(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1334(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33123
Value w1349(const Call& c) { (void)c;   const Value S37_12879 = c.fn->held_()[0]; const Value p_12885 = c.fn->held_()[1];  Value a2_12886 = c[0]; Value i_12887 = c[1]; 
return ({ const Value t21802 = Value(function(w1350, "", 0, {S37_12879, i_12887, a2_12886, p_12885}, 0)); call(t21802, undefined, nullptr, uint32_t(0)); });
}
// function 36007
Value w1433(const Call& c) { (void)c;   const double W6_13298 = num(c.fn->held_()[0]); const Value c2_13212 = c.fn->held_()[1]; const Value q2_13218 = c.fn->held_()[2]; const Value o_13217 = c.fn->held_()[3]; const Value wag_13224 = c.fn->held_()[4]; const bool moving_13225 = truthy(c.fn->held_()[5]); const double ph_13229 = num(c.fn->held_()[6]);   
(void)({ const double t23020 = W6_13298; set(c2_13212, NM(135), Value(t23020), SITE(15064)); t23020; });
(void)({ const Value t23021 = c2_13212; ({ const Value t23022[] = {get(q2_13218, NM(155), SITE(15065))}; invoke(t23021, NM(136), SITE(15066), t23022, uint32_t(1)); }); });
if (truthy(get(q2_13218, NM(185), SITE(15067)))) {
{
(void)f1428(0.0, q2_13218, o_13217, wag_13224, moving_13225, ph_13229, c2_13212);
(void)({ const double t23023 = W6_13298; set(c2_13212, NM(135), Value(t23023), SITE(15068)); t23023; });
(void)({ const Value t23024 = c2_13212; invoke(t23024, NM(136), SITE(15069), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_13218, NM(973), SITE(15070)))) {
(void)({ const Value t23025 = c2_13212; ({ const Value t23026[] = {get(q2_13218, NM(973), SITE(15071))}; invoke(t23025, NM(136), SITE(15072), t23026, uint32_t(1)); }); });
}
if (truthy(({ const Value t23027 = get(q2_13218, NM(974), SITE(15073)); !truthy(t23027) ? t23027 : get(o_13217, NM(975), SITE(15074)); }))) {
(void)({ const Value t23028 = c2_13212; ({ const Value t23029[] = {get(q2_13218, NM(974), SITE(15075))}; invoke(t23028, NM(136), SITE(15076), t23029, uint32_t(1)); }); });
}
return undefined;
}
// function 36649
Value w1446(const Call& c) { (void)c;   const Value f3_13378 = c.fn->held_()[0];  Value L2_13379 = c[0]; 
return made(SHAPE(275), {(({ Value t23380 = element(element(L2_13379, 0.0), 0.0); less(t23380, element(element(L2_13379, (num(lengthOf(L2_13379, SITE(15448))) - 1.0)), 0.0), 1); }) ? ({ const Value t23379 = ({ Arr* t23378 = array(1); spread(t23378, L2_13379); Value{t23378}; }); invoke(t23379, NM(177), SITE(15447), nullptr, uint32_t(0)); }) : L2_13379), get(f3_13378, NM(107), SITE(15449)), get(f3_13378, NM(994), SITE(15450))});
}
// pipesOf 38232
Value f1480(Value i_13769, Value d_13770) { Globals& G = *now_; 
Value out7_13771 = Value(object()); Value tips_13772 = Value(array()); Value tubes2_13773 = Value(array()); Value P14_13774 = element(G.PIPES_1086, i_13769);
for (Walk t24046(({ const Value t24052 = ({ Value t24048; t24048 = ({ const Value t24050 = ({ const Value t24049 = P14_13774; if (t24049.none()) goto L24047; get(t24049, NM(1011), SITE(15775)); }); if (t24050.none()) goto L24047; ({ const Value t24051[] = {TX(183)}; invoke(t24050, NM(45), SITE(15776), t24051, uint32_t(1)); }); }); L24047: t24048; }); truthy(t24052) ? t24052 : Value(array()); })); t24046.next();) { Value ref_13775 = t24046.now();
{
const Value t24055 = listOf(({ const Value t24053 = ref_13775; ({ const Value t24054[] = {TX(102)}; invoke(t24053, NM(45), SITE(15777), t24054, uint32_t(1)); }); })); Value k_13776 = element(t24055, 0.0); Value r_13777 = element(t24055, 1.0); const Value t24060 = listOf(({ const Value t24058 = ({ const Value t24056 = r_13777; ({ const Value t24057[] = {TX(1356)}; invoke(t24056, NM(45), SITE(15778), t24057, uint32_t(1)); }); }); ({ const Value t24059[] = {global(NM(1012), SITE(15779))}; invoke(t24058, NM(41), SITE(15780), t24059, uint32_t(1)); }); })); Value a2_13778 = element(t24060, 0.0); Value t24061 = element(t24060, 1.0); if (t24061.undef()) t24061 = a2_13778; Value b_13779 = t24061;
(void)({ const Value t24062 = construct(global(NM(428), SITE(15781)), nullptr, uint32_t(0)); put(out7_13771, k_13776, t24062); t24062; });
{ Value n3_13780 = a2_13778;
for (; less(n3_13780, b_13779, 2); (n3_13780 = Value((num(n3_13780) + 1.0)))) {
(void)({ const Value t24064 = element(out7_13771, k_13776); ({ const Value t24065[] = {n3_13780}; invoke(t24064, NM(432), SITE(15782), t24065, uint32_t(1)); }); });
} }
}
}
for (Walk t24066(({ const Value t24070 = ({ Value t24068; t24068 = ({ const Value t24069 = P14_13774; if (t24069.none()) goto L24067; get(t24069, NM(1013), SITE(15783)); }); L24067: t24068; }); truthy(t24070) ? t24070 : Value(array()); })); t24066.next();) { Value t_13781 = t24066.now();
{
Value m3_13782 = ({ const Value t24071 = t_13781; ({ const Value t24072[] = {regex(TX(1357), "")}; invoke(t24071, NM(1014), SITE(15784), t24072, uint32_t(1)); }); });
(void)({ const Value t24073 = tubes2_13773; ({ const Value t24074[] = {made(SHAPE(281), {Value(num(element(m3_13782, 1.0))), element(m3_13782, 2.0), ({ const Value t24075[] = {element(m3_13782, 3.0)}; call(G.nums_1088, undefined, t24075, uint32_t(1)); })})}; invoke(t24073, NM(5), SITE(15785), t24074, uint32_t(1)); }); });
}
}
if (((!truthy(get(d_13770, NM(233), SITE(15786))) && !truthy(get(d_13770, NM(1015), SITE(15787)))) && !truthy(get(d_13770, NM(538), SITE(15788))))) {
(void)({ const Value t24077 = ({ const Value t24076[] = {get(d_13770, NM(1016), SITE(15789))}; call(G.split2_1087, undefined, t24076, uint32_t(1)); }); ({ const Value t24078[] = {Value(function(w1481, "", 2, {out7_13771, d_13770, tubes2_13773, tips_13772}, 2))}; invoke(t24077, NM(12), SITE(15790), t24078, uint32_t(1)); }); });
}
return made(SHAPE(282), {out7_13771, tips_13772, tubes2_13773});
}
// function 40797
Value w1504(const Call& c) { (void)c;     Value t_13969 = c[0]; 
return get(t_13969, NM(994), SITE(16087));
}
// function 41177
Value w1543(const Call& c) { (void)c;     Value e_14238 = c[0]; 
return element(e_14238, 1.0);
}
// thick 42618
double f1633(Value X_14766, Value sd_14710, Box* e_14764) { Globals& G = *now_; 
return Jmax(0.0, ({ double t26880 = (0.08 + (0.24 * num(({ const Value t26876[] = {sd_14710, Value((1094.0 + double(i32(num(e_14764->v)) & i32(3.0)))), Value(({ double t26877 = (num(X_14766) / 5.5); (t26877 + (num(e_14764->v) * 2.0)); }))}; call(G.noise_30, undefined, t26876, uint32_t(3)); })))); (t26880 + (0.05 * num(({ const Value t26878[] = {sd_14710, Value(1098.0), ({ double t26879 = (num(X_14766) / 0.9); add(Value(t26879), e_14764->v); })}; call(G.noise_30, undefined, t26878, uint32_t(3)); })))); }));
}
// ends4 43780
double f1693(Value X_15241, double w_15242, Value t_15209) { 
return Jmin(1.0, Jmax(0.0, (({ double t27546 = (num(X_15241) - num(get(t_15209, NM(100), SITE(18232)))); Jmin(t27546, (num(get(t_15209, NM(169), SITE(18233))) - num(X_15241))); }) / w_15242)));
}
// function 43925
Value w1730(const Call& c) { (void)c;   const Value blind_15314 = c.fn->held_()[0]; const Value K0_15394 = c.fn->held_()[1]; const Value S37_15294 = c.fn->held_()[2];  Value q2_15402 = c[0]; Value i_15403 = c[1]; 
return ({ const bool t27748 = (f1727(q2_15402, K0_15394, S37_15294) && !f1725(q2_15402)); !t27748 ? Value(t27748) : element(blind_15314, i_15403); });
}
// box10 44330
static Sleeper g1769(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const double n3_15662 = num(c.fn->held_()[0]); const Value h4_15651 = c.fn->held_()[1]; const Value w_15650 = c.fn->held_()[2]; const Value S37_15664 = c.fn->held_()[3]; const Value Z5_15665 = c.fn->held_()[4]; Value rad2_15724 = c[0]; 
Value a2_15725 = ({ const Value t28187[] = {Value(n3_15662)}; construct(global(NM(485), SITE(18605)), t28187, uint32_t(1)); }); Value q2_15726 = ({ const Value t28188[] = {Value(n3_15662)}; construct(global(NM(485), SITE(18606)), t28188, uint32_t(1)); }); Value B8_15727 = ({ const Value t28189[] = {Value(n3_15662)}; construct(global(NM(485), SITE(18607)), t28189, uint32_t(1)); });
{ double j_15730 = 0.0;
for (; less(Value(j_15730), h4_15651, 0); (j_15730 = (j_15730 + 1.0))) {
{
Value s3_15731 = Value(0.0); double t2_15732 = 0.0;
double o_15733 = (j_15730 * num(w_15650));
{ double i_15734 = (-num(rad2_15724));
for (; less(Value(i_15734), w_15650, 0); (i_15734 = (i_15734 + 1.0))) {
{
if ((less(add(Value(i_15734), rad2_15724), w_15650, 0) && less(element(S37_15664, add(Value((o_15733 + i_15734)), rad2_15724)), Value(0.0), 1))) {
{
(void)(s3_15731 = ({ Value t28192 = s3_15731; add(t28192, element(Z5_15665, add(Value((o_15733 + i_15734)), rad2_15724))); }));
(t2_15732 = (t2_15732 + 1.0));
}
}
if (((((i_15734 - num(rad2_15724)) - 1.0) >= 0.0) && less(element(S37_15664, (((o_15733 + i_15734) - num(rad2_15724)) - 1.0)), Value(0.0), 1))) {
{
(void)(s3_15731 = Value(({ Value t28193 = s3_15731; (num(t28193) - num(element(Z5_15665, (((o_15733 + i_15734) - num(rad2_15724)) - 1.0)))); })));
(t2_15732 = (t2_15732 - 1.0));
}
}
if ((i_15734 >= 0.0)) {
{
(void)({ double t28195 = (o_15733 + i_15734); ({ const Value t28194 = s3_15731; put(a2_15725, Value(t28195), t28194); t28194; }); });
(void)({ double t28197 = (o_15733 + i_15734); ({ const double t28196 = t2_15732; put(q2_15726, Value(t28197), Value(t28196)); t28196; }); });
}
}
}
} }
if ((Jmod(j_15730, 8.0) == 7.0)) {
(void)(co_await Rest{Value((num(w_15650) * 0.5))});
}
}
} }
Value s2_15728 = ({ const Value t28198[] = {w_15650}; construct(global(NM(485), SITE(18608)), t28198, uint32_t(1)); }); Value t_15729 = ({ const Value t28199[] = {w_15650}; construct(global(NM(485), SITE(18609)), t28199, uint32_t(1)); });
{ double j_15735 = (-num(rad2_15724));
for (; less(Value(j_15735), h4_15651, 0); (j_15735 = (j_15735 + 1.0))) {
{
double add9_15736 = (num(add(Value(j_15735), rad2_15724)) * num(w_15650)); double off3_15737 = (((j_15735 - num(rad2_15724)) - 1.0) * num(w_15650)); double to_15738 = (j_15735 * num(w_15650));
if (less(add(Value(j_15735), rad2_15724), h4_15651, 0)) {
{ double i_15739 = 0.0;
for (; less(Value(i_15739), w_15650, 0); (i_15739 = (i_15739 + 1.0))) {
{
(void)({ const Value t28202 = s2_15728; const Value t28203 = Value(i_15739); const Value t28204 = element(t28202, t28203); const Value t28205 = add(t28204, element(a2_15725, (add9_15736 + i_15739))); put(t28202, t28203, t28205); t28205; });
(void)({ const Value t28206 = t_15729; const Value t28207 = Value(i_15739); const Value t28208 = element(t28206, t28207); const Value t28209 = add(t28208, element(q2_15726, (add9_15736 + i_15739))); put(t28206, t28207, t28209); t28209; });
}
} }
}
if ((((j_15735 - num(rad2_15724)) - 1.0) >= 0.0)) {
{ double i_15740 = 0.0;
for (; less(Value(i_15740), w_15650, 0); (i_15740 = (i_15740 + 1.0))) {
{
(void)({ const Value t28211 = s2_15728; const Value t28212 = Value(i_15740); const Value t28213 = element(t28211, t28212); const double t28214 = (num(t28213) - num(element(a2_15725, (off3_15737 + i_15740)))); put(t28211, t28212, Value(t28214)); t28214; });
(void)({ const Value t28215 = t_15729; const Value t28216 = Value(i_15740); const Value t28217 = element(t28215, t28216); const double t28218 = (num(t28217) - num(element(q2_15726, (off3_15737 + i_15740)))); put(t28215, t28216, Value(t28218)); t28218; });
}
} }
}
if ((j_15735 >= 0.0)) {
{ double i_15741 = 0.0;
for (; less(Value(i_15741), w_15650, 0); (i_15741 = (i_15741 + 1.0))) {
(void)({ double t28222 = (to_15738 + i_15741); ({ const double t28221 = (less(element(t_15729, i_15741), Value(0.5), 1) ? ({ Value t28220 = element(s2_15728, i_15741); (num(t28220) / num(element(t_15729, i_15741))); }) : 0.0); put(B8_15727, Value(t28222), Value(t28221)); t28221; }); });
} }
}
if ((Jmod(j_15735, 8.0) == 7.0)) {
(void)(co_await Rest{Value((num(w_15650) * 0.4))});
}
}
} }
co_return B8_15727;
}
Value w1769(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1769(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// sunLines 49146
Value f1860(Value K_16979) { Globals& G = *now_; 
double d_16980 = ({ Value t30429 = get(get(get(K_16979, NM(287), SITE(19635)), NM(222), SITE(19636)), NM(293), SITE(19637)); (num(t30429) - num(get(K_16979, NM(288), SITE(19638)))); });
(void)(d_16980 = ({ double t30432 = d_16980; (t30432 - ({ double t30431 = G.TAU29_1372; (t30431 * Jround(({ double t30430 = d_16980; (t30430 / G.TAU29_1372); }))); })); }));
Value el2_16981 = get(get(get(K_16979, NM(287), SITE(19639)), NM(222), SITE(19640)), NM(290), SITE(19641)); double co_16982 = std::cos(d_16980); double near11_16983 = (Jsign(({ const double t30433 = co_16982; truthy(t30433) ? t30433 : 1.0; })) * Jmax(0.04, std::fabs(co_16982)));
return made(SHAPE(329), {({ Value t30437 = ({ Value t30435 = get(get(K_16979, NM(204), SITE(19642)), NM(0), SITE(19643)); add(t30435, Value((({ Value t30434 = get(K_16979, NM(264), SITE(19644)); (num(t30434) - num(get(get(K_16979, NM(204), SITE(19645)), NM(0), SITE(19646)))); }) / 2.0))); }); add(t30437, Value((({ Value t30436 = get(K_16979, NM(154), SITE(19647)); (num(t30436) * std::sin(d_16980)); }) / near11_16983))); }), Value(({ Value t30440 = get(K_16979, NM(574), SITE(19648)); (num(t30440) - (({ Value t30439 = get(K_16979, NM(154), SITE(19649)); (num(t30439) * std::tan(num(({ const Value t30438[] = {el2_16981, Value((-0.1)), Value(1.3)}; call(G.clamp_25, undefined, t30438, uint32_t(3)); })))); }) / near11_16983)); })), Value((near11_16983 * std::cos(num(el2_16981)))), el2_16981});
}
// base_ 50848
Value f1906(double X_17663, Value world_17120) { 
return ({ const Value t32639 = world_17120; ({ const Value t32640[] = {Value(X_17663)}; invoke(t32639, NM(338), SITE(21185), t32640, uint32_t(1)); }); });
}
// h5 51868
double f1974(double k2_18216, double gy_18198, Value M1_18199) { 
return (gy_18198 + ((num(element(M1_18199, 1.0)) - gy_18198) * k2_18216));
}
// thing 50452
Value w2159(const Call& c) { (void)c;   Box* f3_17139 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_17131 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_17150 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_17151 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_17120 = c.fn->held_()[4]; Box* land_17136 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* airy2_17209 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* tone3_17211 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* L2_17171 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value MATS_17198 = c.fn->held_()[9]; const Value line__17208 = c.fn->held_()[10]; Box* win3_17191 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* time_17133 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* bot_17148 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* big3_17215 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* here3_17142 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* turn4_17135 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value box10_17119 = c.fn->held_()[18]; Box* right_17149 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* hour_17187 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* k_17138 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* carX_17145 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* s2_17141 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* yh_17147 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* H0_17144 = reinterpret_cast<Box*>(c.fn->held_()[25].b); const Value st4_17121 = c.fn->held_()[26]; Box* ground4_17204 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* gone__17134 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* keep4_17222 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* sunX_17156 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* view10_17152 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* along3_17319 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* inTunnel_17228 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* v_17128 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* vel_17127 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* X02_17246 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X12_17247 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* line8_17207 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* pale2_17206 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* white2_17165 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* sky2_17153 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lamps3_17184 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* lampK_17181 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* glare_17186 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* thick_17188 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* dew_17214 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* doy_17160 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* sunEl_17154 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* bare6_17162 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* autumn2_17161 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* snow2_17163 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* ra_17166 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rb_17167 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rt_17168 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* RG_17132 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* now3_17193 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* own8_17126 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* len_17137 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* water5_17227 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* seaNow_17236 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* FARS2_17241 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* motor_17242 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* across2_17280 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* frost_17201 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* dry6_17202 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rock2_17205 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* smear_17212 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride4_17354 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_17356 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk3_17312 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_17308 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_17316 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_17314 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_17313 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_17311 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_17317 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_17318 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_17358 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near11_17254 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_17261 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__17218 = reinterpret_cast<Box*>(c.fn->held_()[81].b);  Value q2_19296 = c[0]; 
return f1962(q2_19296, f3_17139, dz_17131, PX_17150, PY_17151, world_17120, land_17136, airy2_17209, tone3_17211, L2_17171, MATS_17198, line__17208, win3_17191, c2_17118, time_17133, bot_17148, big3_17215, here3_17142, turn4_17135, box10_17119, right_17149, hour_17187, k_17138, carX_17145, s2_17141, yh_17147, H0_17144, st4_17121, ground4_17204, gone__17134, keep4_17222, sunX_17156, view10_17152, along3_17319, inTunnel_17228, v_17128, vel_17127, X02_17246, X12_17247, line8_17207, pale2_17206, white2_17165, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, across2_17280, frost_17201, dry6_17202, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218);
}
// chimney2 56831
Value f2254(Value K_19846, Value x_19847, Value y_19848, double w_19849, double h4_19850, Value o_19851) { Globals& G = *now_; 
const Value t37903 = K_19846; needObject(t37903); Value c2_19852 = get(t37903, NM(99), SITE(24383)); Value L2_19853 = get(t37903, NM(190), SITE(24384)); Value css11_19854 = get(t37903, NM(188), SITE(24385)); Value mixc12_19855 = get(t37903, NM(189), SITE(24386)); Value l_19857 = ({ Value t37904 = G.PROFILE_1593; element(t37904, get(o_19851, NM(9), SITE(24387))); }); Value z_19858 = get(o_19851, NM(74), SITE(24388)); Value d_19859 = get(o_19851, NM(222), SITE(24389)); Value face4_19860 = get(o_19851, NM(613), SITE(24390)); Value glowK_19862 = get(o_19851, NM(280), SITE(24391)); Value Q_19865 = ({ const Value t37905 = l_19857; ({ const Value t37906[] = {Value(function(w2259, "", 2, {x_19847, Value(w_19849), y_19848, Value(h4_19850), o_19851}, 2))}; invoke(t37905, NM(41), SITE(24392), t37906, uint32_t(1)); }); });

(void)({ const Value t37907 = c2_19852; invoke(t37907, NM(54), SITE(24393), nullptr, uint32_t(0)); });
(void)f2260(c2_19852, Q_19865, o_19851, y_19848);
(void)({ const Value t37909 = ({ const Value t37908[] = {f2257(face4_19860, mixc12_19855, L2_19853, glowK_19862, K_19846, z_19858)}; call(css11_19854, undefined, t37908, uint32_t(1)); }); set(c2_19852, NM(49), t37909, SITE(24394)); t37909; });
(void)({ const Value t37910 = c2_19852; invoke(t37910, NM(134), SITE(24395), nullptr, uint32_t(0)); });
(void)({ const Value t37911 = c2_19852; invoke(t37911, NM(254), SITE(24396), nullptr, uint32_t(0)); });
Value X02_19867 = element(element(Q_19865, 0.0), 0.0); double W6_19868 = (num(element(({ const Value t37912 = Q_19865; ({ const Value t37913[] = {Value((-1.0))}; invoke(t37912, NM(6), SITE(24397), t37913, uint32_t(1)); }); }), 0.0)) - num(X02_19867)); double foot7_19869 = (equal(get(o_19851, NM(9), SITE(24398)), TX(1740)) ? 0.48 : 0.44);
(void)({ const Value t37915 = ({ const Value t37914[] = {f2257(listed({Value(146.0), Value(84.0), Value(62.0)}), mixc12_19855, L2_19853, glowK_19862, K_19846, z_19858)}; call(css11_19854, undefined, t37914, uint32_t(1)); }); set(c2_19852, NM(49), t37915, SITE(24399)); t37915; });
(void)({ const Value t37916 = c2_19852; invoke(t37916, NM(132), SITE(24400), nullptr, uint32_t(0)); });
(void)({ const Value t37917 = c2_19852; ({ const Value t37918[] = {X02_19867, add(y_19848, Value(6.0))}; invoke(t37917, NM(139), SITE(24401), t37918, uint32_t(2)); }); });
(void)({ const Value t37919 = c2_19852; ({ const Value t37920[] = {X02_19867, Value((num(y_19848) - ((h4_19850 * foot7_19869) * 0.9)))}; invoke(t37919, NM(138), SITE(24402), t37920, uint32_t(2)); }); });
double n3_19870 = 14.0;
{ double i_19886 = 0.0;
for (; (i_19886 <= n3_19870); (i_19886 = (i_19886 + 1.0))) {
(void)({ const Value t37922 = c2_19852; ({ const Value t37923[] = {add(X02_19867, Value(((W6_19868 * i_19886) / n3_19870))), Value((num(y_19848) - (h4_19850 * ((foot7_19869 - 0.03) + (0.07 * num(({ const Value t37924[] = {get(o_19851, NM(72), SITE(24403)), Value((60.0 + i_19886))}; call(G.hash_29, undefined, t37924, uint32_t(2)); })))))))}; invoke(t37922, NM(138), SITE(24404), t37923, uint32_t(2)); }); });
} }
(void)({ const Value t37925 = c2_19852; ({ const Value t37926[] = {add(X02_19867, Value(W6_19868)), add(y_19848, Value(6.0))}; invoke(t37925, NM(138), SITE(24405), t37926, uint32_t(2)); }); });
(void)({ const Value t37927 = c2_19852; invoke(t37927, NM(134), SITE(24406), nullptr, uint32_t(0)); });
(void)({ const Value t37928 = c2_19852; invoke(t37928, NM(132), SITE(24407), nullptr, uint32_t(0)); });
{ double i_19887 = 0.0;
for (; (i_19887 < 4.0); (i_19887 = (i_19887 + 1.0))) {
{
double b_19888 = (foot7_19869 * ({ double t37930 = (0.2 + (0.2 * i_19887)); (t37930 + (0.06 * num(f2255((70.0 + i_19887), o_19851)))); }));
(void)({ const Value t37931 = c2_19852; ({ const Value t37932[] = {X02_19867, Value((num(y_19848) - (h4_19850 * b_19888)))}; invoke(t37931, NM(139), SITE(24408), t37932, uint32_t(2)); }); });
{ double e_19889 = 1.0;
for (; (e_19889 <= 9.0); (e_19889 = (e_19889 + 1.0))) {
(void)({ const Value t37934 = c2_19852; ({ const Value t37935[] = {add(X02_19867, Value(((W6_19868 * e_19889) / 9.0))), Value((num(y_19848) - (h4_19850 * (b_19888 + (0.016 * (num(({ const Value t37936[] = {get(o_19851, NM(72), SITE(24409)), Value((80.0 + i_19887)), Value(e_19889)}; call(G.hash_29, undefined, t37936, uint32_t(3)); })) - 0.5))))))}; invoke(t37934, NM(138), SITE(24410), t37935, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t37938 = ({ const Value t37937[] = {f2257(listed({Value(112.0), Value(62.0), Value(48.0)}), mixc12_19855, L2_19853, glowK_19862, K_19846, z_19858), Value(0.55)}; call(css11_19854, undefined, t37937, uint32_t(2)); }); set(c2_19852, NM(131), t37938, SITE(24411)); t37938; });
(void)({ const double t37939 = Jmax(0.7, (h4_19850 * 0.016)); set(c2_19852, NM(135), Value(t37939), SITE(24412)); t37939; });
(void)({ const Value t37940 = c2_19852; invoke(t37940, NM(136), SITE(24413), nullptr, uint32_t(0)); });
(void)({ const Value t37941 = c2_19852; invoke(t37941, NM(132), SITE(24414), nullptr, uint32_t(0)); });
{ double i_19890 = 0.0;
for (; (i_19890 < 3.0); (i_19890 = (i_19890 + 1.0))) {
(void)({ const Value t37943 = c2_19852; ({ const Value t37944[] = {X02_19867, Value((num(y_19848) - (h4_19850 * ({ double t37945 = (0.6 + (0.13 * i_19890)); (t37945 + (0.05 * num(f2255((90.0 + i_19890), o_19851)))); })))), Value(W6_19868), Value(Jmax(0.6, (h4_19850 * 0.018)))}; invoke(t37943, NM(227), SITE(24415), t37944, uint32_t(4)); }); });
} }
(void)({ const Value t37946 = c2_19852; ({ const Value t37947[] = {X02_19867, Value((num(y_19848) - (h4_19850 * 1.02))), Value(W6_19868), Value((h4_19850 * 0.075))}; invoke(t37946, NM(227), SITE(24416), t37947, uint32_t(4)); }); });
(void)({ const Value t37949 = ({ const Value t37948[] = {f2257(listed({Value(128.0), Value(66.0), Value(50.0)}), mixc12_19855, L2_19853, glowK_19862, K_19846, z_19858), Value(0.5)}; call(css11_19854, undefined, t37948, uint32_t(2)); }); set(c2_19852, NM(49), t37949, SITE(24417)); t37949; });
(void)({ const Value t37950 = c2_19852; invoke(t37950, NM(134), SITE(24418), nullptr, uint32_t(0)); });
Value shade8_19871 = f2257(({ const Value t37951[] = {listed({Value(70.0), Value(44.0), Value(50.0)}), face4_19860, Value(0.18)}; call(mixc12_19855, undefined, t37951, uint32_t(3)); }), mixc12_19855, L2_19853, glowK_19862, K_19846, z_19858); double hard_19872 = ({ double t37953 = ({ double t37952 = (0.24 + (0.66 * num(get(L2_19853, NM(222), SITE(24419))))); (t37952 * (0.3 + (0.7 * num(get(L2_19853, NM(223), SITE(24420)))))); }); double t37954 = (0.7 * num(glowK_19862)); Jmax(Jmax(t37953, t37954), (0.5 * num(get(L2_19853, NM(223), SITE(24421))))); });
(void)({ const Value t37955 = c2_19852; invoke(t37955, NM(132), SITE(24422), nullptr, uint32_t(0)); });
double cx_19873 = (num(x_19847) - ({ double t37956 = (num(d_19859) * w_19849); (t37956 * (0.02 + (0.06 * num(f2255(5.0, o_19851))))); })); double side7_19874 = (-num(d_19859));
(void)({ const Value t37957 = c2_19852; ({ const Value t37958[] = {Value((cx_19873 + ((side7_19874 * w_19849) * 0.04))), Value((num(y_19848) - (h4_19850 * 1.1)))}; invoke(t37957, NM(139), SITE(24423), t37958, uint32_t(2)); }); });
(void)({ const Value t37959 = c2_19852; ({ const Value t37960[] = {Value(cx_19873), Value((num(y_19848) - (h4_19850 * 0.8)))}; invoke(t37959, NM(138), SITE(24424), t37960, uint32_t(2)); }); });
(void)({ const Value t37961 = c2_19852; ({ const Value t37962[] = {Value((cx_19873 + ((side7_19874 * w_19849) * 0.05))), Value((num(y_19848) - (h4_19850 * 0.62)))}; invoke(t37961, NM(138), SITE(24425), t37962, uint32_t(2)); }); });
(void)({ const Value t37963 = c2_19852; ({ const Value t37964[] = {Value((cx_19873 - ((side7_19874 * w_19849) * 0.02))), Value((num(y_19848) - (h4_19850 * foot7_19869)))}; invoke(t37963, NM(138), SITE(24426), t37964, uint32_t(2)); }); });
(void)({ const Value t37965 = c2_19852; ({ const Value t37966[] = {Value((cx_19873 + ((side7_19874 * w_19849) * 0.12))), Value((num(y_19848) - ((h4_19850 * foot7_19869) * 0.55)))}; invoke(t37965, NM(138), SITE(24427), t37966, uint32_t(2)); }); });
(void)({ const Value t37967 = c2_19852; ({ const Value t37968[] = {Value((cx_19873 + ((side7_19874 * w_19849) * 0.06))), add(y_19848, Value(6.0))}; invoke(t37967, NM(138), SITE(24428), t37968, uint32_t(2)); }); });
(void)({ const Value t37969 = c2_19852; ({ const Value t37970[] = {Value((cx_19873 + ((side7_19874 * w_19849) * 1.2))), add(y_19848, Value(6.0))}; invoke(t37969, NM(138), SITE(24429), t37970, uint32_t(2)); }); });
(void)({ const Value t37971 = c2_19852; ({ const Value t37972[] = {Value((cx_19873 + ((side7_19874 * w_19849) * 1.2))), Value((num(y_19848) - (h4_19850 * 1.1)))}; invoke(t37971, NM(138), SITE(24430), t37972, uint32_t(2)); }); });
(void)({ const Value t37973 = c2_19852; invoke(t37973, NM(137), SITE(24431), nullptr, uint32_t(0)); });
(void)({ const Value t37975 = ({ const Value t37974[] = {shade8_19871, Value((0.72 * hard_19872))}; call(css11_19854, undefined, t37974, uint32_t(2)); }); set(c2_19852, NM(49), t37975, SITE(24432)); t37975; });
(void)({ const Value t37976 = c2_19852; invoke(t37976, NM(134), SITE(24433), nullptr, uint32_t(0)); });
(void)({ const Value t37977 = c2_19852; invoke(t37977, NM(132), SITE(24434), nullptr, uint32_t(0)); });
double m3_19875 = Jround(num(({ const Value t37978[] = {Value((w_19849 / 5.0)), Value(4.0), Value(20.0)}; call(G.clamp_25, undefined, t37978, uint32_t(3)); })));
{ double i_19891 = 0.0;
for (; (i_19891 < m3_19875); (i_19891 = (i_19891 + 1.0))) {
{
double a2_19892 = (((({ double t37980 = (i_19891 + 0.2); (t37980 + (0.6 * num(f2255((100.0 + i_19891), o_19851)))); }) / m3_19875) * 1.8) - 0.9); Value xx_19893 = add(x_19847, Value(((a2_19892 * w_19849) * 0.5))); double y02_19894 = (num(y_19848) - (h4_19850 * (0.97 - (0.06 * num(f2255((130.0 + i_19891), o_19851)))))); double y12_19895 = (num(y_19848) - (h4_19850 * ((foot7_19869 + 0.02) + (0.12 * num(f2255((150.0 + i_19891), o_19851)))))); double t_19896 = Jmax(0.7, (w_19849 * (0.006 + (0.014 * num(f2255((170.0 + i_19891), o_19851))))));
(void)({ const Value t37981 = c2_19852; ({ const Value t37982[] = {xx_19893, Value(y02_19894)}; invoke(t37981, NM(139), SITE(24435), t37982, uint32_t(2)); }); });
(void)({ const Value t37983 = c2_19852; ({ const Value t37984[] = {add(xx_19893, Value((side7_19874 * t_19896))), Value((y02_19894 + 2.0))}; invoke(t37983, NM(138), SITE(24436), t37984, uint32_t(2)); }); });
(void)({ const Value t37985 = c2_19852; ({ const Value t37986[] = {add(xx_19893, Value(((side7_19874 * t_19896) * 1.4))), Value(y12_19895)}; invoke(t37985, NM(138), SITE(24437), t37986, uint32_t(2)); }); });
(void)({ const Value t37987 = c2_19852; ({ const Value t37988[] = {xx_19893, Value((y12_19895 + (h4_19850 * 0.03)))}; invoke(t37987, NM(138), SITE(24438), t37988, uint32_t(2)); }); });
(void)({ const Value t37989 = c2_19852; invoke(t37989, NM(137), SITE(24439), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t37991 = ({ const Value t37990[] = {shade8_19871, Value(((0.6 * hard_19872) + 0.12))}; call(css11_19854, undefined, t37990, uint32_t(2)); }); set(c2_19852, NM(49), t37991, SITE(24440)); t37991; });
(void)({ const Value t37992 = c2_19852; invoke(t37992, NM(134), SITE(24441), nullptr, uint32_t(0)); });
(void)({ const Value t37993 = c2_19852; invoke(t37993, NM(132), SITE(24442), nullptr, uint32_t(0)); });
{ double i_19897 = 0.0;
for (; (i_19897 < 7.0); (i_19897 = (i_19897 + 1.0))) {
{
double a2_19898 = ((-1.0) + ((2.0 * num(({ double t37995 = i_19897; add(Value(t37995), f2255((190.0 + i_19897), o_19851)); }))) / 7.0)); Value xx_19899 = add(x_19847, Value(((a2_19898 * w_19849) * 0.5))); double y02_19900 = (num(y_19848) - ((h4_19850 * foot7_19869) * (1.0 - (0.5 * std::fabs(a2_19898)))));
(void)({ const Value t37996 = c2_19852; ({ const Value t37997[] = {xx_19899, Value(y02_19900)}; invoke(t37996, NM(139), SITE(24443), t37997, uint32_t(2)); }); });
(void)({ const Value t37998 = c2_19852; ({ const Value t37999[] = {add(xx_19899, Value(((a2_19898 * w_19849) * 0.09))), Value((y02_19900 + (h4_19850 * 0.14)))}; invoke(t37998, NM(138), SITE(24444), t37999, uint32_t(2)); }); });
(void)({ const Value t38000 = c2_19852; ({ const Value t38001[] = {add(add(xx_19899, Value(((a2_19898 * w_19849) * 0.2))), Value(2.0)), Value((y02_19900 + (h4_19850 * 0.34)))}; invoke(t38000, NM(138), SITE(24445), t38001, uint32_t(2)); }); });
(void)({ const Value t38002 = c2_19852; ({ const Value t38003[] = {add(xx_19899, Value(((a2_19898 * w_19849) * 0.1))), Value((y02_19900 + (h4_19850 * 0.2)))}; invoke(t38002, NM(138), SITE(24446), t38003, uint32_t(2)); }); });
(void)({ const Value t38004 = c2_19852; invoke(t38004, NM(137), SITE(24447), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t38006 = ({ const Value t38005[] = {shade8_19871, Value((0.42 * hard_19872))}; call(css11_19854, undefined, t38005, uint32_t(2)); }); set(c2_19852, NM(49), t38006, SITE(24448)); t38006; });
(void)({ const Value t38007 = c2_19852; invoke(t38007, NM(134), SITE(24449), nullptr, uint32_t(0)); });
if (truthy(({ const bool t38008 = less(get(K_19846, NM(300), SITE(24450)), Value(0.15), 1); t38008 ? Value(t38008) : get(o_19851, NM(201), SITE(24451)); }))) {
{
(void)({ const Value t38009 = c2_19852; invoke(t38009, NM(132), SITE(24452), nullptr, uint32_t(0)); });
{ double i_19901 = 0.0;
for (; (i_19901 < 9.0); (i_19901 = (i_19901 + 1.0))) {
{
Value xx_19902 = add(X02_19867, Value(((W6_19868 * num(({ double t38011 = i_19901; add(Value(t38011), f2255((210.0 + i_19901), o_19851)); }))) / 9.0)));
(void)({ const Value t38012 = c2_19852; ({ const Value t38013[] = {xx_19902, Value((num(y_19848) - (h4_19850 * (foot7_19869 * num(f2255((220.0 + i_19901), o_19851)))))), Value((W6_19868 * 0.09)), Value(1.0)}; invoke(t38012, NM(227), SITE(24453), t38013, uint32_t(4)); }); });
}
} }
(void)({ const Value t38014 = c2_19852; ({ const Value t38015[] = {X02_19867, Value((num(y_19848) - (h4_19850 * 1.02))), Value(W6_19868), Value((h4_19850 * 0.05))}; invoke(t38014, NM(227), SITE(24454), t38015, uint32_t(4)); }); });
(void)({ const Value t38018 = ({ const Value t38016[] = {({ const Value t38017[] = {get(L2_19853, NM(62), SITE(24455)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.3 + (0.6 * num(get(L2_19853, NM(223), SITE(24456))))))}; call(mixc12_19855, undefined, t38017, uint32_t(3)); }), Value(0.85)}; call(css11_19854, undefined, t38016, uint32_t(2)); }); set(c2_19852, NM(49), t38018, SITE(24457)); t38018; });
(void)({ const Value t38019 = c2_19852; invoke(t38019, NM(134), SITE(24458), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t38020 = c2_19852; invoke(t38020, NM(61), SITE(24459), nullptr, uint32_t(0)); });
(void)f2260(c2_19852, Q_19865, o_19851, y_19848);
(void)({ const Value t38025 = ({ const Value t38021[] = {({ const Value t38022[] = {get(K_19846, NM(195), SITE(24460)), get(L2_19853, NM(238), SITE(24461)), Value(((num(({ const Value t38023 = K_19846; ({ const Value t38024[] = {z_19858}; invoke(t38023, NM(256), SITE(24462), t38024, uint32_t(1)); }); })) * 0.8) + 0.15))}; call(mixc12_19855, undefined, t38022, uint32_t(3)); }), Value(0.7)}; call(css11_19854, undefined, t38021, uint32_t(2)); }); set(c2_19852, NM(131), t38025, SITE(24463)); t38025; });
(void)({ const double t38026 = 0.9; set(c2_19852, NM(135), Value(t38026), SITE(24464)); t38026; });
(void)({ const Value t38027 = c2_19852; invoke(t38027, NM(136), SITE(24465), nullptr, uint32_t(0)); });
return undefined;
}
// footAt 56950
Value f2267(Value i_19964, Value i0_19939, Value feet3_19955, Value Rw_19954, Value K_19936, Value n3_19937, Value z_19938) { Globals& G = *now_; 
double u_19965 = (num(add(i0_19939, i_19964)) / 32.0); double b_19966 = std::floor(u_19965);
return ({ const Value t38195[] = {f2266(b_19966, feet3_19955, Rw_19954, K_19936, n3_19937, z_19938), f2266((b_19966 + 1.0), feet3_19955, Rw_19954, K_19936, n3_19937, z_19938), Value((u_19965 - b_19966))}; call(G.mix_26, undefined, t38195, uint32_t(3)); });
}
// function 63743
Value w2428(const Call& c) { Globals& G = *now_; (void)c;   const Value r_21087 = c.fn->held_()[0]; const double H5_21091 = num(c.fn->held_()[1]); const double W6_21089 = num(c.fn->held_()[2]); const Value L2_21068 = c.fn->held_()[3]; Box* g_21086 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double m3_21075 = num(c.fn->held_()[5]); const Value sd_21067 = c.fn->held_()[6]; const Value zr_21064 = c.fn->held_()[7];  Value K2_21099 = c[0]; Value P14_21100 = c[1]; 
Value q2_21101 = ({ Value t40562 = listed({listed({Value(206.0), Value(184.0), Value(148.0)}), listed({Value(150.0), Value(116.0), Value(82.0)}), listed({Value(186.0), Value(192.0), Value(198.0)}), listed({Value(92.0), Value(112.0), Value(128.0)}), listed({Value(172.0), Value(128.0), Value(108.0)})}); element(t40562, double(i32((num(f2425(Value(5.0), sd_21067, zr_21064, g_21086)) * 5.0)) | i32(0.0))); }); double k_21102 = double(i32((num(f2425(Value(4.0), sd_21067, zr_21064, g_21086)) * 5.0)) | i32(0.0));
(void)({ const Value t40563 = P14_21100; ({ const Value t40564[] = {((k_21102 == 0.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H5_21091 * 0.9))}), listed({Value((W6_21089 * 0.3)), Value(H5_21091)}), listed({Value((W6_21089 * 0.7)), Value(H5_21091)}), listed({Value(W6_21089), Value((H5_21091 * 0.9))}), listed({Value(W6_21089), Value((-9.0))})}) : ((k_21102 == 1.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H5_21091 * 0.7))}), listed({Value((W6_21089 * 0.4)), Value((H5_21091 * 0.7))}), listed({Value((W6_21089 * 0.4)), Value(H5_21091)}), listed({Value((W6_21089 * 0.8)), Value(H5_21091)}), listed({Value((W6_21089 * 0.8)), Value((H5_21091 * 0.82))}), listed({Value(W6_21089), Value((H5_21091 * 0.82))}), listed({Value(W6_21089), Value((-9.0))})}) : ((k_21102 == 2.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H5_21091 * 0.8))}), listed({Value((W6_21089 * 0.5)), Value(H5_21091)}), listed({Value(W6_21089), Value((H5_21091 * 0.86))}), listed({Value(W6_21089), Value((-9.0))})}) : listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value(H5_21091)}), listed({Value(W6_21089), Value(H5_21091)}), listed({Value(W6_21089), Value((-9.0))})})))), q2_21101}; invoke(t40563, NM(203), SITE(25994), t40564, uint32_t(2)); }); });
if (less(get(L2_21068, NM(179), SITE(25995)), Value(0.02), 0)) {
return undefined;
}
Value l_21103 = get(get(K2_21099, NM(190), SITE(25996)), NM(179), SITE(25997));
if (less(f2425(Value(6.0), sd_21067, zr_21064, g_21086), Value(0.5), 0)) {
(void)f2429(K2_21099, P14_21100, listed({Value(255.0), Value(206.0), Value(140.0)}), H5_21091, W6_21089);
} else {
(void)({ const Value t40565[] = {K2_21099, P14_21100, Value(function(w2430, "", 2, {Value(reinterpret_cast<uint64_t>(g_21086), 0), Value(H5_21091), Value(W6_21089)}, 2))}; call(G.alive_1366, undefined, t40565, uint32_t(3)); });
}
{ double e_21110 = 0.0;
for (; (e_21110 < 7.0); (e_21110 = (e_21110 + 1.0))) {
(void)({ const Value t40567 = P14_21100; ({ const Value t40568[] = {Value((W6_21089 * (0.1 + (0.8 * num(({ const Value t40569[] = {g_21086->v, Value(e_21110), Value(1.0)}; call(G.hash_29, undefined, t40569, uint32_t(3)); })))))), Value(((H5_21091 * 0.72) * num(({ const Value t40570[] = {g_21086->v, Value(e_21110), Value(2.0)}; call(G.hash_29, undefined, t40570, uint32_t(3)); })))), ({ const Value t40571[] = {Value(((2.4 * m3_21075) * 2.0)), Value(1.0), Value(1.8)}; call(G.clamp_25, undefined, t40571, uint32_t(3)); }), G.WARM3_262, Value(0.75), ({ const Value t40572[] = {g_21086->v, Value(e_21110), Value(3.0)}; call(G.hash_29, undefined, t40572, uint32_t(3)); })}; invoke(t40567, NM(217), SITE(25998), t40568, uint32_t(6)); }); });
} }
(void)({ const Value t40573[] = {K2_21099, P14_21100, Value(function(w2431, "", 2, {Value(H5_21091), Value(W6_21089), Value(reinterpret_cast<uint64_t>(g_21086), 0), l_21103}, 2))}; call(G.alive_1366, undefined, t40573, uint32_t(3)); });
(void)({ const Value t40574 = P14_21100; ({ const Value t40575[] = {Value((W6_21089 / 2.0)), Value(H5_21091), Value(1.6), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8)}; invoke(t40574, NM(217), SITE(25999), t40575, uint32_t(5)); }); });
return undefined;
}
// function 66680
Value w2522(const Call& c) { (void)c;     Value q2_21792 = c[0]; 
return add(q2_21792, Value(((250.0 - num(q2_21792)) * 0.35)));
}
// b 69970
Value f2634(double y02_22698, double y12_22699, double k_22700, Value P14_22679, double a2_22680, double w_22691, Value h4_22681, Value body3_22690, bool fine_22686) { 
return ({ const Value t43924 = P14_22679; ({ const Value t43925[] = {listed({listed({Value((a2_22680 - (w_22691 * k_22700))), Value((num(h4_22681) * y02_22698))}), listed({Value((a2_22680 - (w_22691 * k_22700))), Value((num(h4_22681) * y12_22699))}), listed({Value((a2_22680 + (w_22691 * k_22700))), Value((num(h4_22681) * y12_22699))}), listed({Value((a2_22680 + (w_22691 * k_22700))), Value((num(h4_22681) * y02_22698))})}), body3_22690, Value(fine_22686)}; invoke(t43924, NM(203), SITE(28058), t43925, uint32_t(3)); }); });
}
// function 70442
Value w2673(const Call& c) { (void)c;     Value __23058 = c[0]; Value e_23059 = c[1]; 
return listed({listed({Value(2.0), Value((num(e_23059) * 3.3))}), listed({Value(20.0), Value((num(e_23059) * 3.3))})});
}
// has 81640
Value w2856(const Call& c) { (void)c;   const Value free4_24751 = c.fn->held_()[0]; Box* S37_24718 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value k_24749 = c.fn->held_()[2]; const Value under9_24725 = c.fn->held_()[3];  Value o_24752 = c[0]; 
return ({ const bool t48589 = !!truthy(({ Value t48583; t48583 = ({ const Value t48584 = free4_24751; if (t48584.none()) goto L48582; ({ const Value t48585[] = {o_24752}; invoke(t48584, NM(10), SITE(30674), t48585, uint32_t(1)); }); }); L48582: t48583; })); t48589 ? Value(t48589) : ({ const bool t48588 = less(element(get(S37_24718->v, NM(80), SITE(30675)), k_24749), Value(0.97), 3); !t48588 ? Value(t48588) : ({ const Value t48586 = element(under9_24725, k_24749); ({ const Value t48587[] = {o_24752}; invoke(t48586, NM(10), SITE(30676), t48587, uint32_t(1)); }); }); }); });
}
// down5 81728
bool f2862(Value k_24795, Box* S37_24718) { 
return ((equal(element(get(S37_24718->v, NM(80), SITE(30696)), k_24795), Value(0.0)) && equal(element(get(S37_24718->v, NM(141), SITE(30697)), k_24795), Value(0.0))) && !truthy(element(get(S37_24718->v, NM(265), SITE(30698)), k_24795)));
}
// cyclists 83930
Value f2966(Value K_25436, Value Q_25437, double z_25438, Value v_25439, Value G14_25440, double share6_25441, Value key7_25442) { Globals& G = *now_; 
if (truthy(get(K_25436, NM(1557), SITE(31571)))) {
return undefined;
}
double off3_25443 = (num(v_25439) * num(get(K_25436, NM(94), SITE(31572)))); const Value t49940 = listOf(({ const Value t49939[] = {K_25436, Value(z_25438), Value(4.0)}; call(G.span3_2414, undefined, t49939, uint32_t(3)); })); Value x02_25444 = element(t49940, 0.0); Value x12_25445 = element(t49940, 1.0);
{ Box* i_25446 = box(Value((std::floor(((num(x02_25444) - off3_25443) / num(G14_25440))) - 1.0)));
for (bool t49941 = false;; t49941 = true) { if (t49941) { i_25446 = box(i_25446->v); (i_25446->v = Value((num(i_25446->v) + 1.0)));
 } if (!({ Value t49942 = i_25446->v; less(t49942, Value(std::ceil(((num(x12_25445) - off3_25443) / num(G14_25440)))), 2); })) break;
{

if (less(f2967(0.0, Q_25437, key7_25442, i_25446), Value(share6_25441), 1)) {
continue;
}
double X_25448 = ((num(({ Value t49943 = i_25446->v; add(t49943, Value((0.7 * num(f2967(1.0, Q_25437, key7_25442, i_25446))))); })) * num(G14_25440)) + off3_25443);
if ((less(Value(X_25448), add(({ const Value t49944 = Q_25437; ({ const Value t49945[] = {Value(z_25438)}; invoke(t49944, NM(100), SITE(31573), t49945, uint32_t(1)); }); }), Value(12.0)), 0) || (X_25448 > (num(({ const Value t49946 = Q_25437; ({ const Value t49947[] = {Value(z_25438)}; invoke(t49946, NM(169), SITE(31574), t49947, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
(void)({ const Value t49948 = K_25436; ({ const Value t49949[] = {made(SHAPE(457), {TX(1826), Value(Jmod(std::fabs(num(i_25446->v)), 7.0)), Value(X_25448), Value(Jsign(num(v_25439))), Value(std::fabs(num(v_25439))), Value(1.8), ({ Value t49950 = listed({TX(1989), TX(1990), TX(1991), TX(1992)}); element(t49950, Jmod(std::fabs(num(i_25446->v)), 4.0)); }), Value(std::fabs(X_25448)), Value(0.0), Value(true)}), Value(z_25438), Value(function(w2968, "", 1, {Q_25437}, 2))}; invoke(t49948, NM(1442), SITE(31575), t49949, uint32_t(3)); }); });
double m3_25449 = ({ Value t49951 = get(K_25436, NM(154), SITE(31576)); (num(t49951) / num(add(Value(z_25438), get(K_25436, NM(249), SITE(31577))))); }); double n3_25450 = (0.74 * num(get(get(K_25436, NM(190), SITE(31578)), NM(179), SITE(31579))));
(void)({ Value t49961 = ({ const Value t49952[] = {K_25436, ({ const Value t49953 = K_25436; ({ const Value t49954[] = {Value(X_25448), Value(z_25438)}; invoke(t49953, NM(260), SITE(31580), t49954, uint32_t(2)); }); }), ({ const Value t49955 = K_25436; ({ const Value t49956[] = {add(({ const Value t49957 = Q_25437; ({ const Value t49958[] = {Value(X_25448)}; invoke(t49957, NM(336), SITE(31581), t49958, uint32_t(1)); }); }), Value(0.3)), Value(z_25438)}; invoke(t49955, NM(261), SITE(31582), t49956, uint32_t(2)); }); }), Value(m3_25449), ({ const Value t49959 = K_25436; ({ const Value t49960[] = {get(K_25436, NM(195), SITE(31583)), Value(0.6)}; invoke(t49959, NM(188), SITE(31584), t49960, uint32_t(2)); }); }), Value(Jsign(num(v_25439)))}; call(G.pen4_1916, undefined, t49952, uint32_t(6)); }); Value t49962 = f2916(Value(std::floor((num(f2967(2.0, Q_25437, key7_25442, i_25446)) * 1000000.0)))); f2443(t49961, std::fabs(X_25448), t49962, Value(function(w2969, "", 1, {K_25436, Value(n3_25450)}, 2)), undefined); });
}
} }
return undefined;
}
// rails 83989
Value f2976(Value K_25487, Value Q_25488, double z_25489, Value U2_25490) { 
if (truthy(get(K_25487, NM(1557), SITE(31633)))) {
{
(void)({ const Value t50041 = K_25487; ({ const Value t50042[] = {TX(1850), made(SHAPE(455), {Value(z_25489)})}; invoke(t50041, NM(1557), SITE(31634), t50042, uint32_t(2)); }); });
return Value(array());
}
}
return listed({listed({Value(z_25489), Value(function(w2977, "", 0, {K_25487, Value(z_25489), Q_25488, U2_25490}, 2))})});
}
// isles 84382
Value f3014(Value K_25736, Value Q_25737, Value z_25738, Value fog_25739) { Globals& G = *now_; 
const Value t50715 = K_25736; needObject(t50715); Value c2_25740 = get(t50715, NM(99), SITE(31979)); double G14_25741 = 210.0;
const Value t50717 = listOf(({ const Value t50716[] = {K_25736, z_25738, Value(90.0)}; call(G.span3_2414, undefined, t50716, uint32_t(3)); })); Value x02_25742 = element(t50717, 0.0); Value x12_25743 = element(t50717, 1.0);
{ Box* i_25744 = box(Value(std::floor((num(x02_25742) / G14_25741))));
for (bool t50718 = false;; t50718 = true) { if (t50718) { i_25744 = box(i_25744->v); (i_25744->v = Value((num(i_25744->v) + 1.0)));
 } if (!({ Value t50719 = i_25744->v; less(t50719, Value(std::ceil((num(x12_25743) / G14_25741))), 2); })) break;
{

if (less(f3015(0.0, Q_25737, z_25738, i_25744), Value(0.72), 1)) {
continue;
}
double X_25746 = (num(({ Value t50720 = add(i_25744->v, Value(0.3)); add(t50720, Value((0.4 * num(f3015(1.0, Q_25737, z_25738, i_25744))))); })) * G14_25741); double w_25747 = (34.0 + (30.0 * num(f3015(2.0, Q_25737, z_25738, i_25744)))); double g_25748 = ({ Value t50723 = ({ const Value t50721 = Q_25737; ({ const Value t50722[] = {Value(X_25746)}; invoke(t50721, NM(336), SITE(31980), t50722, uint32_t(1)); }); }); (num(t50723) - G.DEEP_2450); });
if ((less(Value((X_25746 - w_25747)), add(({ const Value t50724 = Q_25737; ({ const Value t50725[] = {z_25738}; invoke(t50724, NM(100), SITE(31981), t50725, uint32_t(1)); }); }), Value(12.0)), 0) || ((X_25746 + w_25747) > (num(({ const Value t50726 = Q_25737; ({ const Value t50727[] = {z_25738}; invoke(t50726, NM(169), SITE(31982), t50727, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
double m3_25749 = ({ Value t50728 = get(K_25736, NM(154), SITE(31983)); (num(t50728) / num(add(z_25738, get(K_25736, NM(249), SITE(31984))))); }); Value P14_25750 = ({ const Value t50729[] = {K_25736, ({ const Value t50730 = K_25736; ({ const Value t50731[] = {Value(X_25746), z_25738}; invoke(t50730, NM(260), SITE(31985), t50731, uint32_t(2)); }); }), ({ const Value t50732 = K_25736; ({ const Value t50733[] = {Value(g_25748), z_25738}; invoke(t50732, NM(261), SITE(31986), t50733, uint32_t(2)); }); }), Value(m3_25749), ({ const Value t50734 = K_25736; ({ const Value t50735[] = {get(K_25736, NM(195), SITE(31987)), Value(0.5)}; invoke(t50734, NM(188), SITE(31988), t50735, uint32_t(2)); }); })}; call(G.pen4_1916, undefined, t50729, uint32_t(5)); }); Value D9_25752 = Value(array());
{ double e_25755 = (-1.0);
for (; (e_25755 <= 1.0); (e_25755 = (e_25755 + 1.0))) {
{
Value kind3_25756 = ({ Value t50737 = listed({TX(2006), TX(790), TX(2007), TX(2008)}); element(t50737, double(i32((num(f3015((4.0 + e_25755), Q_25737, z_25738, i_25744)) * 4.0)) | i32(0.0))); });
if (truthy(({ const double t50738 = e_25755; !truthy(t50738) ? Value(t50738) : Value(less(f3015((7.0 + e_25755), Q_25737, z_25738, i_25744), Value(0.3), 0)); }))) {
continue;
}
(void)({ const Value t50739 = D9_25752; ({ const Value t50740[] = {listed({Value((X_25746 + ((e_25755 * w_25747) * 0.56))), made(SHAPE(444), {kind3_25756, Value(Jround((equal(kind3_25756, TX(2006)) ? 30.0 : 15.0))), Value(Jround(({ double t50741 = (truthy(e_25755) ? 16.0 : 26.0); (t50741 + (34.0 * num(f3015((9.0 + e_25755), Q_25737, z_25738, i_25744)))); }))), Value(double(i32((num(f3015((12.0 + e_25755), Q_25737, z_25738, i_25744)) * 99.0)) | i32(0.0)))})})}; invoke(t50739, NM(5), SITE(31989), t50740, uint32_t(1)); }); });
}
} }
if (truthy(get(K_25736, NM(1557), SITE(31990)))) {
(void)({ const Value t50742 = K_25736; ({ const Value t50743[] = {TX(2009), made(SHAPE(472), {Value(X_25746), z_25738, Value(w_25747)})}; invoke(t50742, NM(1557), SITE(31991), t50743, uint32_t(2)); }); });
}
(void)({ const Value t50744 = c2_25740; invoke(t50744, NM(54), SITE(31992), nullptr, uint32_t(0)); });
(void)({ const Value t50745 = c2_25740; invoke(t50745, NM(132), SITE(31993), nullptr, uint32_t(0)); });
(void)({ const Value t50746 = c2_25740; ({ const Value t50747[] = {get(get(K_25736, NM(204), SITE(31994)), NM(0), SITE(31995)), ({ const Value t50748 = P14_25750; ({ const Value t50749[] = {Value(0.0)}; invoke(t50748, NM(198), SITE(31996), t50749, uint32_t(1)); }); }), Value(({ Value t50750 = get(K_25736, NM(264), SITE(31997)); (num(t50750) - num(get(get(K_25736, NM(204), SITE(31998)), NM(0), SITE(31999)))); })), Value(900.0)}; invoke(t50746, NM(227), SITE(32000), t50747, uint32_t(4)); }); });
(void)({ const Value t50751 = c2_25740; invoke(t50751, NM(254), SITE(32001), nullptr, uint32_t(0)); });
for (Walk t50752(D9_25752); t50752.next();) { const Value t50753 = listOf(t50752.now()); Value x_25757 = element(t50753, 0.0); Value d_25758 = element(t50753, 1.0);
(void)f2892(K_25736, Q_25737, d_25758, x_25757, z_25738, Value((g_25748 - 3.0)), made(SHAPE(446), {Value(true), Value(0.32), Value(1.0)}));
}
(void)({ const Value t50754 = c2_25740; invoke(t50754, NM(61), SITE(32002), nullptr, uint32_t(0)); });
(void)({ const Value t50755 = P14_25750; ({ const Value t50756[] = {listed({listed({Value(((-w_25747) * 1.15)), Value(0.0)}), listed({Value((-w_25747)), Value(3.4), Value(((-w_25747) * 0.6)), Value(3.2)}), listed({Value((w_25747 * 0.6)), Value(3.4)}), listed({Value(w_25747), Value(3.2), Value((w_25747 * 1.15)), Value(0.0)})}), f3016(listed({Value(104.0), Value(100.0), Value(96.0)}), K_25736, fog_25739, z_25738)}; invoke(t50755, NM(456), SITE(32003), t50756, uint32_t(2)); }); });
(void)({ const Value t50757 = P14_25750; ({ const Value t50758[] = {Value((-w_25747)), Value(2.6), Value((2.0 * w_25747)), Value(0.9), f3016(listed({Value(150.0), Value(146.0), Value(136.0)}), K_25736, fog_25739, z_25738), Value(false)}; invoke(t50757, NM(204), SITE(32004), t50758, uint32_t(6)); }); });
for (Walk t50759(D9_25752); t50759.next();) { const Value t50760 = listOf(t50759.now()); Value x_25759 = element(t50760, 0.0); Value d_25760 = element(t50760, 1.0);
(void)f2892(K_25736, Q_25737, d_25760, x_25759, z_25738, Value((g_25748 + 3.0)), undefined);
}
{ double e_25761 = 0.0;
for (; (e_25761 < 7.0); (e_25761 = (e_25761 + 1.0))) {
{
double x_25762 = (X_25746 + (((num(f3015((20.0 + e_25761), Q_25737, z_25738, i_25744)) - 0.5) * 2.0) * w_25747)); double sd_25763 = double(i32((num(f3015((30.0 + e_25761), Q_25737, z_25738, i_25744)) * 9.0)) | i32(0.0));
(void)({ const Value t50762[] = {K_25736, glue({TX(2010), Value(sd_25763)}), Value(9.0), Value((-0.3)), Value(12.0), ({ const Value t50763 = K_25736; ({ const Value t50764[] = {Value(x_25762), z_25738}; invoke(t50763, NM(260), SITE(32005), t50764, uint32_t(2)); }); }), ({ const Value t50765 = K_25736; ({ const Value t50766[] = {Value((g_25748 + 3.0)), z_25738}; invoke(t50765, NM(261), SITE(32006), t50766, uint32_t(2)); }); }), Value(m3_25749), Value(function(w3017, "", 1, {Value(sd_25763)}, 2))}; call(G.lay_5644, undefined, t50762, uint32_t(9)); });
}
} }
(void)({ const Value t50769 = ({ const Value t50767 = K_25736; ({ const Value t50768[] = {G.WARM17_2357, Value(0.9)}; invoke(t50767, NM(188), SITE(32007), t50768, uint32_t(2)); }); }); set(c2_25740, NM(49), t50769, SITE(32008)); t50769; });
{ double e_25765 = (-5.0);
for (; (e_25765 <= 5.0); (e_25765 = (e_25765 + 1.0))) {
(void)({ const Value t50771 = c2_25740; ({ const Value t50772[] = {({ const Value t50773 = P14_25750; ({ const Value t50774[] = {Value(((e_25765 * w_25747) * 0.19))}; invoke(t50773, NM(76), SITE(32009), t50774, uint32_t(1)); }); }), ({ const Value t50775 = P14_25750; ({ const Value t50776[] = {Value(2.2)}; invoke(t50775, NM(198), SITE(32010), t50776, uint32_t(1)); }); }), Value(1.5), Value(1.5)}; invoke(t50771, NM(235), SITE(32011), t50772, uint32_t(4)); }); });
} }
}
} }
return undefined;
}
// function 84479
Value w3023(const Call& c) { (void)c;     Value x_25813 = c[0]; 
return listed({listed({x_25813, Value(1.6)}), listed({x_25813, Value(3.9)})});
}
// fit3 85724
Value f3118(Value t_26543, double h5_26544, Value q__26545, Value P14_26529, Value K_26518) { Globals& G = *now_; 
return ({ const Value t52499 = P14_26529; ({ const Value t52500[] = {t_26543, Value((-1.65)), Value(3.7), Value(Jmin(h5_26544, (4.5 / (num(lengthOf(t_26543, SITE(33143))) * 0.44)))), ({ const Value t52501[] = {K_26518, q__26545, Value(0.95)}; call(G.lit3_2490, undefined, t52501, uint32_t(3)); })}; invoke(t52499, NM(60), SITE(33144), t52500, uint32_t(5)); }); });
}
// tar3 87225
Value f3185(Value K_27043) { Globals& G = *now_; 
for (Walk t53654(({ const Value t53655[] = {get(K_27043, NM(90), SITE(33812)), Value((num(get(K_27043, NM(88), SITE(33813))) - 60.0)), add(get(K_27043, NM(89), SITE(33814)), Value(60.0))}; call(G.domesNear_2350, undefined, t53655, uint32_t(3)); })); t53654.next();) { Value d_27053 = t53654.now();
(void)f3046(K_27043, made(SHAPE(496), {add(get(d_27053, NM(81), SITE(33815)), Value(2.0)), Value((num(get(d_27053, NM(82), SITE(33816))) - 2.0)), TX(1394)}));
}
if (truthy(get(K_27043, NM(95), SITE(33817)))) {
return undefined;
}
const Value t53656 = K_27043; needObject(t53656); Value c2_27044 = get(t53656, NM(99), SITE(33818)); Value L2_27045 = get(t53656, NM(190), SITE(33819)); Value PX_27046 = get(t53656, NM(260), SITE(33820)); Value PY_27047 = get(t53656, NM(261), SITE(33821)); Value css11_27048 = get(t53656, NM(188), SITE(33822)); Value mixc12_27049 = get(t53656, NM(189), SITE(33823)); Value world_27050 = get(t53656, NM(90), SITE(33824)); Value f3_27051 = get(t53656, NM(154), SITE(33825)); Value dz_27052 = get(t53656, NM(249), SITE(33826));
if (less(get(K_27043, NM(343), SITE(33827)), Value(1.4), 0)) {
{
Value l_27054 = Value(array()); double q2_27055 = (1.0 - (num(get(K_27043, NM(343), SITE(33828))) / 1.4));
{ Box* e_27056 = box(Value(0.0));
for (bool t53657 = false;; t53657 = true) { if (t53657) { e_27056 = box(e_27056->v); (e_27056->v = Value((num(e_27056->v) + 1.0)));
 } if (!less(e_27056->v, Value(3.0), 0)) break;
{
double z_27057 = ({ Value t53659 = ({ Value t53658 = listed({Value(23.4), Value(20.6), Value(17.4)}); element(t53658, e_27056->v); }); (num(t53659) - num((less(get(K_27043, NM(249), SITE(33830)), Value(0.0), 1) ? get(K_27043, NM(249), SITE(33829)) : Value(0.0)))); }); double m3_27058 = (num(f3_27051) / num(add(Value(z_27057), dz_27052)));
if (less(add(Value(z_27057), dz_27052), Value(12.0), 0)) {
continue;
}
double G14_27059 = 5.2; double a2_27060 = (std::floor((({ Value t53662 = get(K_27043, NM(81), SITE(33831)); (num(t53662) - (({ Value t53661 = ({ const Value t53660[] = {get(K_27043, NM(81), SITE(33832)), Value(z_27057)}; call(PX_27046, undefined, t53660, uint32_t(2)); }); (num(t53661) - num(get(get(K_27043, NM(204), SITE(33833)), NM(0), SITE(33834)))); }) / m3_27058)); }) / G14_27059)) - 1.0); double b_27061 = (std::ceil((num(({ Value t53665 = get(K_27043, NM(81), SITE(33835)); add(t53665, Value((({ Value t53664 = get(K_27043, NM(264), SITE(33836)); (num(t53664) - num(({ const Value t53663[] = {get(K_27043, NM(81), SITE(33837)), Value(z_27057)}; call(PX_27046, undefined, t53663, uint32_t(2)); }))); }) / m3_27058))); })) / G14_27059)) + 1.0);
{ Box* i_27062 = box(Value(a2_27060));
for (bool t53666 = false;; t53666 = true) { if (t53666) { i_27062 = box(i_27062->v); (i_27062->v = Value((num(i_27062->v) + 1.0)));
 } if (!less(i_27062->v, Value(b_27061), 2)) break;
{
double X_27064 = (num(({ Value t53667 = i_27062->v; add(t53667, f3186(1.0, world_27050, e_27056, i_27062)); })) * G14_27059);
if (truthy(({ const Value t53678 = ({ const Value t53675 = ({ const bool t53672 = (less(f3186(0.0, world_27050, e_27056, i_27062), Value(0.5), 1) || !truthy(({ const Value t53668 = K_27043; ({ const Value t53669[] = {Value(X_27064), Value(26.0)}; invoke(t53668, NM(269), SITE(33838), t53669, uint32_t(2)); }); }))); t53672 ? Value(t53672) : ({ const Value t53670 = get(K_27043, NM(173), SITE(33839)); ({ const Value t53671[] = {Value(function(w3187, "", 1, {Value(X_27064)}, 2))}; invoke(t53670, NM(8), SITE(33840), t53671, uint32_t(1)); }); }); }); truthy(t53675) ? t53675 : Value(less(({ const Value t53673 = get(K_27043, NM(62), SITE(33841)); ({ const Value t53674[] = {Value(X_27064), Value(30.0)}; invoke(t53673, NM(270), SITE(33842), t53674, uint32_t(2)); }); }), Value(0.3), 1)); }); truthy(t53678) ? t53678 : Value(less(({ const Value t53676 = world_27050; ({ const Value t53677[] = {Value(X_27064), Value(function(w3188, "", 1, {}, 2))}; invoke(t53676, NM(266), SITE(33843), t53677, uint32_t(2)); }); }), Value(0.6), 0)); }))) {
continue;
}
double R3_27065 = (0.25 + (0.9 * Jpow(num(f3186(2.0, world_27050, e_27056, i_27062)), 2.0)));
(void)({ const Value t53679 = l_27054; ({ const Value t53680[] = {listed({({ const Value t53681[] = {Value(X_27064), Value(z_27057)}; call(PX_27046, undefined, t53681, uint32_t(2)); }), add(({ const Value t53682[] = {({ const Value t53683 = world_27050; ({ const Value t53684[] = {Value(X_27064)}; invoke(t53683, NM(338), SITE(33844), t53684, uint32_t(1)); }); }), Value(z_27057)}; call(PY_27047, undefined, t53682, uint32_t(2)); }), Value(2.0)), Value((R3_27065 * m3_27058)), Value(((R3_27065 * m3_27058) * 0.2))})}; invoke(t53679, NM(5), SITE(33845), t53680, uint32_t(1)); }); });
}
} }
}
} }
if (truthy(lengthOf(l_27054, SITE(33846)))) {
{

(void)f3189(1.14, 0.0, 0.0, c2_27044, l_27054);
(void)({ const Value t53687 = ({ const Value t53685[] = {({ const Value t53686[] = {get(K_27043, NM(336), SITE(33847)), G.WHITE22_2564, Value(0.14)}; call(mixc12_27049, undefined, t53686, uint32_t(3)); }), Value(q2_27055)}; call(css11_27048, undefined, t53685, uint32_t(2)); }); set(c2_27044, NM(49), t53687, SITE(33848)); t53687; });
(void)({ const Value t53688 = c2_27044; invoke(t53688, NM(134), SITE(33849), nullptr, uint32_t(0)); });
(void)f3189(1.0, 0.0, 0.0, c2_27044, l_27054);
(void)({ const Value t53691 = ({ const Value t53689[] = {({ const Value t53690[] = {get(K_27043, NM(336), SITE(33850)), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.3 + (0.4 * num(get(L2_27045, NM(223), SITE(33851))))))}; call(mixc12_27049, undefined, t53690, uint32_t(3)); }), Value(q2_27055)}; call(css11_27048, undefined, t53689, uint32_t(2)); }); set(c2_27044, NM(49), t53691, SITE(33852)); t53691; });
(void)({ const Value t53692 = c2_27044; invoke(t53692, NM(134), SITE(33853), nullptr, uint32_t(0)); });
(void)f3189(0.72, ((-num(get(L2_27045, NM(77), SITE(33854)))) * 0.2), 0.2, c2_27044, l_27054);
(void)({ const Value t53695 = ({ const Value t53693[] = {({ const Value t53694[] = {get(K_27043, NM(336), SITE(33855)), G.BLACK18_2565, Value(0.14)}; call(mixc12_27049, undefined, t53694, uint32_t(3)); }), Value(q2_27055)}; call(css11_27048, undefined, t53693, uint32_t(2)); }); set(c2_27044, NM(49), t53695, SITE(33856)); t53695; });
(void)({ const Value t53696 = c2_27044; invoke(t53696, NM(134), SITE(33857), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
Value w3185(const Call& c) { (void)c;  return Value(f3185(c[0])); }
// r 89732
Value f3315(double n3_28054, Value s2_28041) { Globals& G = *now_; 
return ({ const Value t55860[] = {s2_28041, Value(n3_28054), Value(35.0)}; call(G.hash_29, undefined, t55860, uint32_t(3)); });
}
// bed2 90223
Value f3365(Value K_28383, Value o_28384) { Globals& G = *now_; 
const Value t56716 = K_28383; needObject(t56716); Value c2_28385 = get(t56716, NM(99), SITE(35463)); Value L2_28386 = get(t56716, NM(190), SITE(35464)); Value css11_28387 = get(t56716, NM(188), SITE(35465)); Value PX_28388 = get(t56716, NM(260), SITE(35466)); Value PY_28389 = get(t56716, NM(261), SITE(35467)); Value world_28390 = get(t56716, NM(90), SITE(35468)); const Value t56717 = o_28384; needObject(t56717); Value M6_28391 = get(t56717, NM(1122), SITE(35469)); Value X02_28392 = get(t56717, NM(88), SITE(35470)); Value dX_28393 = get(t56717, NM(1118), SITE(35471)); Value P14_28394 = get(t56717, NM(601), SITE(35472)); double z_28395 = 23.2; Value l_28396 = Value(array());
Value run9_28397 = Value(array());
{ double i_28401 = 0.0;
for (; less(Value(i_28401), M6_28391, 2); (i_28401 = (i_28401 + 1.0))) {
{
Value X_28402 = add(X02_28392, Value((i_28401 * num(dX_28393)))); Value q2_28403 = ({ Value t56720; t56720 = ({ const Value t56722 = ({ const Value t56721[] = {K_28383, X_28402}; call(G.lookAt2_2696, undefined, t56721, uint32_t(2)); }); if (t56722.none()) goto L56719; get(t56722, NM(351), SITE(35473)); }); L56719: t56720; });
if (truthy(({ const Value t56728 = ({ const Value t56725 = ({ const Value t56724 = ({ const Value t56723 = q2_28403; !truthy(t56723) ? t56723 : Value(!equal(q2_28403, TX(1317))); }); !truthy(t56724) ? t56724 : Value(!equal(q2_28403, TX(139))); }); !truthy(t56725) ? t56725 : Value(!equal(q2_28403, TX(2125))); }); !truthy(t56728) ? t56728 : Value(!truthy(({ const Value t56726 = get(K_28383, NM(173), SITE(35474)); ({ const Value t56727[] = {Value(function(w3366, "", 1, {X_28402}, 2))}; invoke(t56726, NM(8), SITE(35475), t56727, uint32_t(1)); }); }))); }))) {
(void)({ const Value t56729 = run9_28397; ({ const Value t56730[] = {Value(i_28401)}; invoke(t56729, NM(5), SITE(35476), t56730, uint32_t(1)); }); });
} else {
if (truthy(lengthOf(run9_28397, SITE(35477)))) {
{
(void)({ const Value t56731 = l_28396; ({ const Value t56732[] = {run9_28397}; invoke(t56731, NM(5), SITE(35478), t56732, uint32_t(1)); }); });
(void)(run9_28397 = Value(array()));
}
}
}
}
} }
if (truthy(lengthOf(run9_28397, SITE(35479)))) {
(void)({ const Value t56733 = l_28396; ({ const Value t56734[] = {run9_28397}; invoke(t56733, NM(5), SITE(35480), t56734, uint32_t(1)); }); });
}
if (!truthy(lengthOf(l_28396, SITE(35481)))) {
return undefined;
}
Value d_28398 = ({ const Value t56735[] = {K_28383}; call(G.dayOf2_2627, undefined, t56735, uint32_t(1)); }); double pink_28399 = ({ Value t56738 = ({ const Value t56736[] = {d_28398, Value(104.0), Value(114.0)}; call(G.ease_28, undefined, t56736, uint32_t(3)); }); (num(t56738) * (1.0 - num(({ const Value t56737[] = {d_28398, Value(134.0), Value(146.0)}; call(G.ease_28, undefined, t56737, uint32_t(3)); })))); }); Value col_28400 = ({ const Value t56739 = K_28383; ({ const Value t56740[] = {({ const Value t56741 = K_28383; ({ const Value t56742[] = {({ const Value t56743 = L2_28386; ({ const Value t56744[] = {listed({Value(66.0), Value(98.0), Value(54.0)})}; invoke(t56743, NM(229), SITE(35482), t56744, uint32_t(1)); }); }), Value(0.9)}; invoke(t56741, NM(245), SITE(35483), t56742, uint32_t(2)); }); }), get(L2_28386, NM(62), SITE(35484)), Value(0.1)}; invoke(t56739, NM(189), SITE(35485), t56740, uint32_t(3)); }); });
for (Walk t56745(l_28396); t56745.next();) { Value r_28405 = t56745.now();
{
if (less(lengthOf(r_28405, SITE(35486)), Value(2.0), 0)) {
continue;
}
(void)({ const Value t56746 = c2_28385; invoke(t56746, NM(132), SITE(35487), nullptr, uint32_t(0)); });
for (Walk t56747(r_28405); t56747.next();) { Value i_28406 = t56747.now();
(void)({ const Value t56748 = c2_28385; ({ const Value t56749[] = {({ const Value t56750[] = {add(X02_28392, Value((num(i_28406) * num(dX_28393)))), Value(z_28395)}; call(PX_28388, undefined, t56750, uint32_t(2)); }), ({ const Value t56751[] = {add(element(P14_28394, i_28406), Value(0.1)), Value(z_28395)}; call(PY_28389, undefined, t56751, uint32_t(2)); })}; invoke(t56748, NM(138), SITE(35488), t56749, uint32_t(2)); }); });
}
(void)({ const Value t56752 = c2_28385; ({ const Value t56753[] = {({ const Value t56754[] = {add(X02_28392, Value((num(({ const Value t56755 = r_28405; ({ const Value t56756[] = {Value((-1.0))}; invoke(t56755, NM(6), SITE(35489), t56756, uint32_t(1)); }); })) * num(dX_28393)))), Value(15.0)}; call(PX_28388, undefined, t56754, uint32_t(2)); }), Value(({ Value t56760 = add(get(K_28383, NM(258), SITE(35490)), Value(4.0)); Jmax(num(t56760), num(({ const Value t56757[] = {element(P14_28394, ({ const Value t56758 = r_28405; ({ const Value t56759[] = {Value((-1.0))}; invoke(t56758, NM(6), SITE(35491), t56759, uint32_t(1)); }); })), Value(15.0)}; call(PY_28389, undefined, t56757, uint32_t(2)); }))); }))}; invoke(t56752, NM(138), SITE(35492), t56753, uint32_t(2)); }); });
(void)({ const Value t56761 = c2_28385; ({ const Value t56762[] = {({ const Value t56763[] = {add(X02_28392, Value((num(element(r_28405, 0.0)) * num(dX_28393)))), Value(15.0)}; call(PX_28388, undefined, t56763, uint32_t(2)); }), Value(({ Value t56765 = add(get(K_28383, NM(258), SITE(35493)), Value(4.0)); Jmax(num(t56765), num(({ const Value t56764[] = {element(P14_28394, element(r_28405, 0.0)), Value(15.0)}; call(PY_28389, undefined, t56764, uint32_t(2)); }))); }))}; invoke(t56761, NM(138), SITE(35494), t56762, uint32_t(2)); }); });
(void)({ const Value t56766 = c2_28385; invoke(t56766, NM(137), SITE(35495), nullptr, uint32_t(0)); });
(void)({ const Value t56770 = ({ const Value t56767[] = {({ const Value t56768 = K_28383; ({ const Value t56769[] = {col_28400, G.BLACK19_2622, Value(0.16)}; invoke(t56768, NM(189), SITE(35496), t56769, uint32_t(3)); }); })}; call(css11_28387, undefined, t56767, uint32_t(1)); }); set(c2_28385, NM(49), t56770, SITE(35497)); t56770; });
(void)({ const Value t56771 = c2_28385; invoke(t56771, NM(134), SITE(35498), nullptr, uint32_t(0)); });
if (less(get(K_28383, NM(343), SITE(35499)), Value(2.4), 0)) {
(void)({ const Value t56772[] = {Value(function(w3367, "", 0, {X02_28392, r_28405, dX_28393, K_28383, PY_28389, world_28390, L2_28386, c2_28385, PX_28388, css11_28387, col_28400}, 2))}; call(G.plain_308, undefined, t56772, uint32_t(1)); });
}
(void)({ const Value t56773 = c2_28385; invoke(t56773, NM(132), SITE(35500), nullptr, uint32_t(0)); });
for (Walk t56774(r_28405); t56774.next();) { Value i_28421 = t56774.now();
(void)({ const Value t56775 = c2_28385; ({ const Value t56776[] = {({ const Value t56777[] = {add(X02_28392, Value((num(i_28421) * num(dX_28393)))), Value((z_28395 + 0.1))}; call(PX_28388, undefined, t56777, uint32_t(2)); }), ({ const Value t56778[] = {add(element(P14_28394, i_28421), Value(0.16)), Value(z_28395)}; call(PY_28389, undefined, t56778, uint32_t(2)); })}; invoke(t56775, NM(138), SITE(35501), t56776, uint32_t(2)); }); });
}
(void)({ const Value t56784 = ({ const Value t56779[] = {({ const Value t56780 = K_28383; ({ const Value t56781[] = {({ const Value t56782 = L2_28386; ({ const Value t56783[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; invoke(t56782, NM(229), SITE(35502), t56783, uint32_t(1)); }); }), get(L2_28386, NM(62), SITE(35503)), Value(0.14)}; invoke(t56780, NM(189), SITE(35504), t56781, uint32_t(3)); }); })}; call(css11_28387, undefined, t56779, uint32_t(1)); }); set(c2_28385, NM(131), t56784, SITE(35505)); t56784; });
(void)({ const double t56786 = Jmax(1.6, ({ double t56785 = (0.14 * num(get(K_28383, NM(154), SITE(35506)))); (t56785 / num(add(Value(z_28395), get(K_28383, NM(249), SITE(35507))))); })); set(c2_28385, NM(135), Value(t56786), SITE(35508)); t56786; });
(void)({ const Value t56787 = c2_28385; invoke(t56787, NM(136), SITE(35509), nullptr, uint32_t(0)); });
if (((pink_28399 > 0.05) && less(get(K_28383, NM(343), SITE(35510)), Value(2.0), 0))) {
{
Value a2_28422 = add(X02_28392, Value((num(element(r_28405, 0.0)) * num(dX_28393)))); Value b_28423 = add(X02_28392, Value((num(({ const Value t56788 = r_28405; ({ const Value t56789[] = {Value((-1.0))}; invoke(t56788, NM(6), SITE(35511), t56789, uint32_t(1)); }); })) * num(dX_28393))));
(void)({ const Value t56790 = c2_28385; invoke(t56790, NM(132), SITE(35512), nullptr, uint32_t(0)); });
{ double e_28424 = 0.0;
for (; (e_28424 < 5.0); (e_28424 = (e_28424 + 1.0))) {
{
double zz_28425 = (22.4 - (e_28424 * 2.2)); double m3_28426 = ({ Value t56792 = get(K_28383, NM(154), SITE(35513)); (num(t56792) / num(add(Value(zz_28425), get(K_28383, NM(249), SITE(35514))))); });
{ double i_28427 = std::floor((num(a2_28422) / 0.5));
for (; ({ double t56794 = i_28427; (t56794 < (num(b_28423) / 0.5)); }); (i_28427 = (i_28427 + 1.0))) {
{
if (({ Value t56798 = ({ const Value t56795[] = {get(world_28390, NM(72), SITE(35515)), Value((4750.0 + e_28424)), Value(i_28427)}; call(G.hash_29, undefined, t56795, uint32_t(3)); }); less(t56798, Value(((0.8 * pink_28399) * num(({ const Value t56796[] = {({ const Value t56797[] = {get(world_28390, NM(72), SITE(35516)), Value((4751.0 + e_28424)), Value((i_28427 / 9.0))}; call(G.noise_30, undefined, t56797, uint32_t(3)); }), Value((-0.4)), Value(0.4)}; call(G.ease_28, undefined, t56796, uint32_t(3)); })))), 1); })) {
continue;
}
double X_28428 = (num(({ double t56800 = i_28427; add(Value(t56800), ({ const Value t56799[] = {get(world_28390, NM(72), SITE(35517)), Value((4760.0 + e_28424)), Value(i_28427)}; call(G.hash_29, undefined, t56799, uint32_t(3)); })); })) * 0.5); double R3_28429 = Jmax(1.1, (0.07 * m3_28426));
(void)({ const Value t56801 = c2_28385; ({ const Value t56802[] = {Value(({ double t56804 = (num(({ const Value t56803[] = {Value(X_28428), Value(zz_28425)}; call(PX_28388, undefined, t56803, uint32_t(2)); })) - R3_28429); (t56804 - ((num(get(K_28383, NM(343), SITE(35518))) * m3_28426) * 0.3)); })), Value((({ Value t56809 = ({ const Value t56805[] = {({ const Value t56806 = world_28390; ({ const Value t56807[] = {Value(X_28428)}; invoke(t56806, NM(338), SITE(35519), t56807, uint32_t(1)); }); }), Value(zz_28425)}; call(PY_28389, undefined, t56805, uint32_t(2)); }); (num(t56809) - ((0.3 * m3_28426) * num(({ const Value t56808[] = {get(world_28390, NM(72), SITE(35520)), Value((4770.0 + e_28424)), Value(i_28427)}; call(G.hash_29, undefined, t56808, uint32_t(3)); })))); }) - R3_28429)), Value(((2.0 * R3_28429) + ((num(get(K_28383, NM(343), SITE(35521))) * m3_28426) * 0.6))), Value((2.0 * R3_28429))}; invoke(t56801, NM(227), SITE(35522), t56802, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t56815 = ({ const Value t56810[] = {({ const Value t56811 = K_28383; ({ const Value t56812[] = {({ const Value t56813 = L2_28386; ({ const Value t56814[] = {listed({Value(222.0), Value(92.0), Value(146.0)})}; invoke(t56813, NM(229), SITE(35523), t56814, uint32_t(1)); }); }), get(L2_28386, NM(62), SITE(35524)), Value(0.1)}; invoke(t56811, NM(189), SITE(35525), t56812, uint32_t(3)); }); }), Value((0.9 / num(add(Value(1.0), get(K_28383, NM(343), SITE(35526))))))}; call(css11_28387, undefined, t56810, uint32_t(2)); }); set(c2_28385, NM(49), t56815, SITE(35527)); t56815; });
(void)({ const Value t56816 = c2_28385; invoke(t56816, NM(134), SITE(35528), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// r 90543
Value f3396(double n3_28594, double s2_28579) { Globals& G = *now_; 
return ({ const Value t57267[] = {Value(s2_28579), Value(n3_28594), Value(61.0)}; call(G.hash_29, undefined, t57267, uint32_t(3)); });
}
// farm 91367
Value f3455(Value K_29107, Value P14_29108, double x_29109, Value s2_29110, Value o_29111) { Globals& G = *now_; if (missing(o_29111)) o_29111 = Value(object()); 
Value f3_29112 = ({ const Value t58910[] = {K_29107}; call(G.near6_1913, undefined, t58910, uint32_t(1)); }); Value tile_29114 = ({ const Value t58911[] = {({ Value t58913 = G.TILE5_2731; element(t58913, ({ const Value t58912[] = {s2_29110, Value(3.0)}; call(G.mod2_2693, undefined, t58912, uint32_t(2)); })); })}; call(f3_29112, undefined, t58911, uint32_t(1)); }); Value wood4_29115 = ({ const Value t58914[] = {({ Value t58916 = G.WOOD2_2732; element(t58916, ({ const Value t58915[] = {add(s2_29110, Value(1.0)), Value(3.0)}; call(G.mod2_2693, undefined, t58915, uint32_t(2)); })); })}; call(f3_29112, undefined, t58914, uint32_t(1)); }); double w_29116 = 15.0;
(void)({ const Value t58917 = P14_29108; ({ const Value t58918[] = {Value((x_29109 - (w_29116 / 2.0))), Value(0.0), Value(w_29116), Value(3.4), ({ const Value t58919[] = {G.PLASTER3_2733}; call(f3_29112, undefined, t58919, uint32_t(1)); })}; invoke(t58917, NM(204), SITE(36554), t58918, uint32_t(5)); }); });
(void)({ const Value t58920[] = {K_29107, P14_29108, Value((x_29109 - (w_29116 * 0.44))), Value(0.7), Value((w_29116 * 0.42)), Value(1.9), Value(6.0), s2_29110, wood4_29115}; call(G.shoji_2735, undefined, t58920, uint32_t(9)); });
(void)({ const Value t58921[] = {K_29107, P14_29108, Value((x_29109 + (w_29116 * 0.04))), Value(0.7), Value((w_29116 * 0.26)), Value(1.9), Value(4.0), add(s2_29110, Value(1.0)), wood4_29115}; call(G.shoji_2735, undefined, t58921, uint32_t(9)); });
(void)({ const Value t58922 = P14_29108; ({ const Value t58923[] = {Value((x_29109 + (w_29116 * 0.33))), Value(0.0), Value(2.0), Value(2.4), wood4_29115}; invoke(t58922, NM(204), SITE(36555), t58923, uint32_t(5)); }); });
(void)({ const Value t58924 = P14_29108; ({ const Value t58925[] = {Value((x_29109 - (w_29116 / 2.0))), Value(0.0), Value(w_29116), Value(0.6), wood4_29115, Value(false)}; invoke(t58924, NM(204), SITE(36556), t58925, uint32_t(6)); }); });
(void)({ const Value t58926[] = {K_29107, P14_29108, Value(x_29109), Value(w_29116), Value(3.3), Value(2.2), tile_29114, made(SHAPE(544), {Value(1.3), TX(145), Value(false)})}; call(G.roof2_2648, undefined, t58926, uint32_t(8)); });
(void)({ const Value t58927 = P14_29108; ({ const Value t58928[] = {Value((x_29109 - (w_29116 * 0.27))), Value(4.9), Value((w_29116 * 0.54)), Value(1.7), ({ const Value t58929[] = {G.PLASTER3_2733}; call(f3_29112, undefined, t58929, uint32_t(1)); })}; invoke(t58927, NM(204), SITE(36557), t58928, uint32_t(5)); }); });
(void)({ const Value t58930[] = {K_29107, P14_29108, Value((x_29109 - (w_29116 * 0.22))), Value(5.2), Value((w_29116 * 0.44)), Value(1.1), Value(6.0), add(s2_29110, Value(2.0)), wood4_29115}; call(G.shoji_2735, undefined, t58930, uint32_t(9)); });
(void)({ const Value t58931[] = {K_29107, P14_29108, Value(x_29109), Value((w_29116 * 0.54)), Value(6.5), Value(2.4), tile_29114, made(SHAPE(519), {Value(1.0)})}; call(G.roof2_2648, undefined, t58931, uint32_t(8)); });
(void)({ const Value t58932[] = {K_29107, P14_29108, Value((x_29109 + (w_29116 * 0.72))), Value(6.0), add(s2_29110, Value(1.0))}; call(G.storehouse_2742, undefined, t58932, uint32_t(5)); });
(void)({ const Value t58933 = P14_29108; ({ const Value t58934[] = {Value(((x_29109 - w_29116) - 3.0)), Value(0.0), Value(8.0), Value(3.2), ({ const Value t58935[] = {listed({Value(142.0), Value(126.0), Value(106.0)})}; call(f3_29112, undefined, t58935, uint32_t(1)); })}; invoke(t58933, NM(204), SITE(36558), t58934, uint32_t(5)); }); });
(void)({ const Value t58936 = P14_29108; ({ const Value t58937[] = {Value(((x_29109 - w_29116) - 2.2)), Value(0.0), Value(6.4), Value(2.6), ({ const Value t58938[] = {listed({Value(58.0), Value(54.0), Value(50.0)})}; call(f3_29112, undefined, t58938, uint32_t(1)); })}; invoke(t58936, NM(204), SITE(36559), t58937, uint32_t(5)); }); });
(void)({ const Value t58939 = P14_29108; ({ const Value t58940[] = {listed({listed({Value(((x_29109 - w_29116) - 3.6)), Value(3.1)}), listed({Value(((x_29109 - w_29116) - 3.0)), Value(4.2)}), listed({Value(((x_29109 - w_29116) + 5.0)), Value(4.4)}), listed({Value(((x_29109 - w_29116) + 5.6)), Value(3.1)})}), ({ const Value t58941[] = {listed({Value(124.0), Value(96.0), Value(80.0)})}; call(f3_29112, undefined, t58941, uint32_t(1)); })}; invoke(t58939, NM(203), SITE(36560), t58940, uint32_t(2)); }); });
(void)({ const Value t58942[] = {K_29107, P14_29108, Value((x_29109 - (w_29116 * 0.56))), Value(4.4), TX(2213), ({ const Value t58943[] = {s2_29110, Value(6.0)}; call(G.mod2_2693, undefined, t58943, uint32_t(2)); })}; call(G.grow2_2680, undefined, t58942, uint32_t(6)); });
(void)({ const Value t58944[] = {K_29107, P14_29108, Value((x_29109 + (w_29116 * 1.24))), Value(5.4), TX(2111), ({ const Value t58945[] = {add(s2_29110, Value(2.0)), Value(6.0)}; call(G.mod2_2693, undefined, t58945, uint32_t(2)); })}; call(G.grow2_2680, undefined, t58944, uint32_t(6)); });
if (truthy(({ const Value t58950 = ({ const bool t58949 = !equal(get(o_29111, NM(1619), SITE(36561)), Value(false)); !t58949 ? Value(t58949) : ({ const Value t58946 = G.WHEN_2632; ({ const Value t58947[] = {({ const Value t58948[] = {K_29107}; call(G.dayOf2_2627, undefined, t58948, uint32_t(1)); })}; invoke(t58946, NM(1619), SITE(36562), t58947, uint32_t(1)); }); }); }); !truthy(t58950) ? t58950 : Value(less(f3456(5.0, s2_29110), Value(0.55), 0)); }))) {
(void)f3457(K_29107, P14_29108, (x_29109 - (w_29116 * 0.8)), 11.0, s2_29110);
}
return undefined;
}
// centre 92325
Value w3465(const Call& c) { Globals& G = *now_; (void)c;     Value K_29162 = c[0]; const Value t59036 = c[1]; needObject(t59036); Value P14_29163 = get(t59036, NM(601), SITE(36592)); Value M6_29164 = get(t59036, NM(1122), SITE(36593)); Value X02_29165 = get(t59036, NM(88), SITE(36594)); Value dX_29166 = get(t59036, NM(1118), SITE(36595)); 
const Value t59037 = K_29162; needObject(t59037); Value c2_29167 = get(t59037, NM(99), SITE(36596)); Value L2_29168 = get(t59037, NM(190), SITE(36597)); Value css11_29169 = get(t59037, NM(188), SITE(36598)); Value mixc12_29170 = get(t59037, NM(189), SITE(36599)); Value PX_29171 = get(t59037, NM(260), SITE(36600)); Value PY_29172 = get(t59037, NM(261), SITE(36601)); double z_29173 = ({ double t59041 = ({ double t59038 = G.OURS_33; (t59038 + (G.LANE_32 / 2.0)); }); (t59041 + (num(get(({ const Value t59039 = get(K_29162, NM(90), SITE(36602)); ({ const Value t59040[] = {get(K_29162, NM(81), SITE(36603))}; invoke(t59039, NM(87), SITE(36604), t59040, uint32_t(1)); }); }), NM(1128), SITE(36605))) / 2.0)); }); Value col_29174 = ({ const Value t59042[] = {({ const Value t59043[] = {({ const Value t59044 = L2_29168; ({ const Value t59045[] = {listed({Value(232.0), Value(142.0), Value(38.0)})}; invoke(t59044, NM(229), SITE(36606), t59045, uint32_t(1)); }); }), listed({Value(255.0), Value(176.0), Value(70.0)}), Value((0.35 * num(({ const Value t59046[] = {K_29162}; call(G.eve3_2639, undefined, t59046, uint32_t(1)); }))))}; call(mixc12_29170, undefined, t59043, uint32_t(3)); }), Value((0.95 - (0.35 * num(({ const Value t59047[] = {Value(((num(get(K_29162, NM(300), SITE(36607))) - 0.3) * 2.0))}; call(G.clamp_25, undefined, t59047, uint32_t(1)); })))))}; call(css11_29169, undefined, t59042, uint32_t(2)); });
Value on13_29175 = Value(false); bool any2_29176 = false;
(void)({ const Value t59048 = c2_29167; invoke(t59048, NM(132), SITE(36608), nullptr, uint32_t(0)); });
{ double i_29177 = 0.0;
for (; less(Value(i_29177), M6_29164, 2); (i_29177 = (i_29177 + 1.0))) {
{
Value X_29178 = add(X02_29165, Value((i_29177 * num(dX_29166)))); Value q2_29179 = ({ const Value t59057 = ({ const Value t59054 = ({ const Value t59050[] = {K_29162, X_29178}; call(G.solid2_2773, undefined, t59050, uint32_t(2)); }); !truthy(t59054) ? t59054 : ({ const Value t59051[] = {({ const Value t59052 = get(K_29162, NM(90), SITE(36609)); ({ const Value t59053[] = {X_29178}; invoke(t59052, NM(87), SITE(36610), t59053, uint32_t(1)); }); })}; call(G.plain6_2771, undefined, t59051, uint32_t(1)); }); }); !truthy(t59057) ? t59057 : ({ const Value t59055 = K_29162; ({ const Value t59056[] = {X_29178, Value(10.0)}; invoke(t59055, NM(269), SITE(36611), t59056, uint32_t(2)); }); }); });
if (truthy(q2_29179)) {
{
Value x_29180 = ({ const Value t59058[] = {X_29178, Value(z_29173)}; call(PX_29171, undefined, t59058, uint32_t(2)); }); Value y_29181 = ({ const Value t59059[] = {element(P14_29163, i_29177), Value(z_29173)}; call(PY_29172, undefined, t59059, uint32_t(2)); });
if (truthy(on13_29175)) { (void)({ const Value t59060 = c2_29167; ({ const Value t59061[] = {x_29180, y_29181}; invoke(t59060, NM(138), SITE(36612), t59061, uint32_t(2)); }); });
 } else { (void)({ const Value t59062 = c2_29167; ({ const Value t59063[] = {x_29180, y_29181}; invoke(t59062, NM(139), SITE(36613), t59063, uint32_t(2)); }); });
 }
(void)(any2_29176 = true);
}
}
(void)(on13_29175 = q2_29179);
}
} }
if (!any2_29176) {
return undefined;
}
(void)({ const Value t59068 = ({ const Value t59064[] = {(truthy(get(K_29162, NM(336), SITE(36616))) ? ({ const Value t59065[] = {({ const Value t59066 = L2_29168; ({ const Value t59067[] = {listed({Value(84.0), Value(86.0), Value(90.0)})}; invoke(t59066, NM(229), SITE(36614), t59067, uint32_t(1)); }); }), get(L2_29168, NM(62), SITE(36615)), Value(0.1)}; call(mixc12_29170, undefined, t59065, uint32_t(3)); }) : listed({Value(84.0), Value(86.0), Value(90.0)}))}; call(css11_29169, undefined, t59064, uint32_t(1)); }); set(c2_29167, NM(131), t59068, SITE(36617)); t59068; });
(void)({ const double t59069 = 2.4; set(c2_29167, NM(135), Value(t59069), SITE(36618)); t59069; });
(void)({ const Value t59070 = c2_29167; invoke(t59070, NM(136), SITE(36619), nullptr, uint32_t(0)); });
(void)({ const Value t59071 = col_29174; set(c2_29167, NM(131), t59071, SITE(36620)); t59071; });
(void)({ const double t59072 = 2.0; set(c2_29167, NM(135), Value(t59072), SITE(36621)); t59072; });
(void)({ const Value t59073 = c2_29167; invoke(t59073, NM(136), SITE(36622), nullptr, uint32_t(0)); });
return undefined;
}
// function 94977
Value w3508(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const Value stop2_29377 = c.fn->held_()[0];  Value t_29479 = c[0]; Value q2_29480 = c[1]; 
if ((equal(Value(kindOf(q2_29480)), TX(86)) && (equal(q2_29480, TX(2236)) || less(element(({ const Value t59672[] = {q2_29480}; call(G.colourOf_2871, undefined, t59672, uint32_t(1)); }), 1.0), Value(0.55), 0)))) {
(void)({ const Value t59673 = G.SOFT3_2869; ({ const Value t59674[] = {self}; invoke(t59673, NM(432), SITE(36962), t59674, uint32_t(1)); }); });
}
(void)({ const Value t59675 = stop2_29377; ({ const Value t59676[] = {self, t_29479, q2_29480}; invoke(t59675, NM(272), SITE(36963), t59676, uint32_t(3)); }); });
return undefined;
}
// on13 95908
Value f3532(Value s2_29645, Value o_29646, Value P14_29632, double S03_29634, double step3_29638, Value at11_29633) { Globals& G = *now_; 
Value i_29647 = ({ const Value t59942[] = {Value(0.0), ({ const Value t59943[] = {Value((num(lengthOf(P14_29632, SITE(37088))) - 2.0)), ({ const Value t59944[] = {Value(((num(s2_29645) - S03_29634) / step3_29638))}; call(G.floor7_2911, undefined, t59944, uint32_t(1)); })}; call(G.min10_2909, undefined, t59943, uint32_t(2)); })}; call(G.max10_2910, undefined, t59942, uint32_t(2)); }); double u_29648 = ((num(s2_29645) - num(get(element(P14_29632, i_29647), NM(81), SITE(37089)))) / step3_29638); Value a2_29649 = ({ const Value t59945[] = {element(P14_29632, i_29647), Value((-num(o_29646))), get(element(P14_29632, i_29647), NM(176), SITE(37090))}; call(at11_29633, undefined, t59945, uint32_t(3)); }); Value b_29650 = ({ const Value t59946[] = {element(P14_29632, add(i_29647, Value(1.0))), Value((-num(o_29646))), get(element(P14_29632, add(i_29647, Value(1.0))), NM(176), SITE(37091))}; call(at11_29633, undefined, t59946, uint32_t(3)); });
return listed({({ Value t59948 = element(a2_29649, 0.0); add(t59948, Value((({ Value t59947 = element(b_29650, 0.0); (num(t59947) - num(element(a2_29649, 0.0))); }) * u_29648))); }), ({ Value t59950 = element(a2_29649, 1.0); add(t59950, Value((({ Value t59949 = element(b_29650, 1.0); (num(t59949) - num(element(a2_29649, 1.0))); }) * u_29648))); }), ({ Value t59952 = element(a2_29649, 2.0); add(t59952, Value((({ Value t59951 = element(b_29650, 2.0); (num(t59951) - num(element(a2_29649, 2.0))); }) * u_29648))); })});
}
// yy 98394
Value f3658(Value v_30437, Value xx_30427, Value t_30414, Value ax0_30421) { Globals& G = *now_; 
return ({ const Value t61465[] = {Value(f3657(xx_30427, true, t_30414)), get(t_30414, NM(599), SITE(38348)), Value(({ double t61467 = (num(v_30437) - num(xx_30427)); (t61467 / ({ const double t61466 = (num(ax0_30421) - num(xx_30427)); truthy(t61466) ? t61466 : 1.0; })); }))}; call(G.mix_26, undefined, t61465, uint32_t(3)); });
}
// land 98731
Value f3703(Value x_30702, Value b_30703, Value swim2_30648, Value i_30644, double lat2_30666, Value sc_30643, Value out7_30645, Value sg_30651, double cs2_30660, double sn_30661) { 
if (!equal(swim2_30648, ({ 0.0; undefined; }))) {
return swim2_30648;
}
Value s2_30704 = ({ Value t61923 = get(i_30644, NM(76), SITE(38749)); add(t61923, Value(f3701(x_30702, b_30703, sg_30651, cs2_30660, sn_30661))); }); double o_30705 = (lat2_30666 + f3702(x_30702, b_30703, sn_30661, sg_30651, cs2_30660)); Value Q_30706 = ({ const Value t61924 = sc_30643; ({ const Value t61925[] = {s2_30704, out7_30645}; invoke(t61924, NM(199), SITE(38750), t61925, uint32_t(2)); }); });
return (({ double t61928 = (o_30705 * num(sg_30651)); less(Value(t61928), add((less(sg_30651, Value(0.0), 0) ? get(Q_30706, NM(1628), SITE(38753)) : get(Q_30706, NM(1655), SITE(38754))), Value(1.0)), 0); }) ? get(Q_30706, NM(176), SITE(38751)) : ({ const Value t61926 = sc_30643; ({ const Value t61927[] = {Q_30706, sg_30651, Value(std::fabs(o_30705)), s2_30704}; invoke(t61926, NM(1172), SITE(38752), t61927, uint32_t(4)); }); }));
}
// afar 98769
Value f3709(Value i_30731, Value a2_30732, Value what_30733) { Globals& G = *now_; 
Value f3_30734 = get(i_30731, NM(355), SITE(38772)); Value H5_30735 = ({ const Value t61953[] = {what_30733}; call(G.hintOf_3015, undefined, t61953, uint32_t(1)); });
(void)f3694(f3_30734);
Value phi_30736 = ({ const Value t61954 = get(H5_30735, NM(335), SITE(38773)); !t61954.none() ? t61954 : Value(0.62); }); double cs2_30737 = std::cos(num(phi_30736)); double sn_30738 = std::sin(num(phi_30736)); double fx2_30739 = std::sin(num(a2_30732)); double fz_30740 = (-std::cos(num(a2_30732))); double rx_30741 = std::cos(num(a2_30732)); double rz_30742 = std::sin(num(a2_30732)); Value ex_30743 = listed({Value(((cs2_30737 * fx2_30739) + (sn_30738 * rx_30741))), Value(((cs2_30737 * fz_30740) + (sn_30738 * rz_30742)))}); Value eb_30744 = listed({Value((((-cs2_30737) * rx_30741) + (sn_30738 * fx2_30739))), Value((((-cs2_30737) * rz_30742) + (sn_30738 * fz_30740)))}); Value at11_30745 = Value(function(w3710, "at11", 3, {ex_30743, eb_30744}, 2));
return made(SHAPE(562), {ex_30743, eb_30744, listed({Value(rx_30741), Value(rz_30742)}), Value(function(w3711, "body", 1, {at11_30745, ex_30743, eb_30744, H5_30735}, 2)), Value(function(w3712, "sheet", 2, {at11_30745, ex_30743, eb_30744}, 2))});
}
// meet 99615
Value f3763(Value w_31090, Value m3_31091) { 
Value o_31092 = ({ const Value t62482 = global(NM(2), SITE(39123)); ({ const Value t62483[] = {w_31090}; invoke(t62482, NM(1454), SITE(39124), t62483, uint32_t(1)); }); }); Value H0_31093 = ({ const Value t62484 = w_31090; ({ const Value t62485[] = {get(m3_31091, NM(81), SITE(39125))}; invoke(t62484, NM(338), SITE(39126), t62485, uint32_t(1)); }); }); Value a0_31094 = ({ const Value t62486 = w_31090; ({ const Value t62487[] = {get(m3_31091, NM(81), SITE(39127))}; invoke(t62486, NM(384), SITE(39128), t62487, uint32_t(1)); }); }); Value height_31096 = Value(function(w3765, "height", 1, {H0_31093, w_31090, m3_31091}, 2));
return ({ const Value t62488 = global(NM(2), SITE(39129)); ({ const Value t62489[] = {o_31092, made(SHAPE(567), {m3_31091, a0_31094, height_31096, Value(function(w3766, "heading", 0, {a0_31094}, 2)), Value(function(w3767, "across", 0, {}, 2)), Value(function(w3768, "z", 2, {}, 2)), Value(function(w3769, "lanes", 0, {}, 2)), Value(function(w3770, "lanesEach", 0, {}, 2)), Value(function(w3771, "blind", 0, {}, 2)), Value(function(w3772, "made", 0, {}, 2)), Value(function(w3773, "wires", 0, {}, 2)), Value(function(w3774, "list", 3, {w_31090}, 2)), null, null, Value(function(w3775, "at", 2, {w_31090, height_31096, a0_31094, H0_31093, m3_31091}, 0))})}; invoke(t62488, NM(400), SITE(39130), t62489, uint32_t(2)); }); });
}
Value w3763(const Call& c) { (void)c;  return Value(f3763(c[0], c[1])); }
// dim6 99824
Value f3793(Value q2_31275, double f3_31276) { 
return ({ const Value t62793 = q2_31275; ({ const Value t62794[] = {Value(function(w3794, "", 1, {Value(f3_31276)}, 2))}; invoke(t62793, NM(41), SITE(39232), t62794, uint32_t(1)); }); });
}
// P14 99971
Value f3809(Value o_31394, Value g_31395, Value w_31392) { 
return listed({({ Value t63016 = element(o_31394, 0.0); add(t63016, Value((num(element(w_31392, 0.0)) * num(g_31395)))); }), element(o_31394, 1.0), ({ Value t63017 = element(o_31394, 2.0); add(t63017, Value((num(element(w_31392, 2.0)) * num(g_31395)))); })});
}
// put5 102292
Value f3917(Value p_31973, Value uv_31974, Value k_31975, double m3_31976, Value n3_31977, Value V3_31827, Value len_31791) { 
return ({ const Value t64221 = V3_31827; ({ const Value t64222[] = {Value((num(element(p_31973, 0.0)) / 100.0)), Value((num(element(p_31973, 1.0)) / 100.0)), Value((({ double t64223 = (num(len_31791) / 2.0); (t64223 - num(element(p_31973, 2.0))); }) / 100.0)), element(uv_31974, 0.0), element(uv_31974, 1.0), k_31975, Value(m3_31976), element(n3_31977, 0.0), element(n3_31977, 1.0), Value((-num(element(n3_31977, 2.0))))}; invoke(t64221, NM(5), SITE(40083), t64222, uint32_t(10)); }); });
}
// f3 102418
Value w3948(const Call& c) { (void)c;   const double kS_31793 = num(c.fn->held_()[0]); const double S37_31785 = num(c.fn->held_()[1]); const double sideY_31794 = num(c.fn->held_()[2]); const double TT_31787 = num(c.fn->held_()[3]);  Value p_32148 = c[0]; 
return ({ Value t64424 = element(p_32148, 2.0); f3915(t64424, element(p_32148, 1.0), kS_31793, S37_31785, sideY_31794, TT_31787); });
}
// function 104989
Value w4064(const Call& c) { (void)c;     Value v_32702 = c[0]; 
return Value((num(v_32702) * 0.7));
}
// digs 105190
Value f4069(Value P14_32715, double back4_32716) { Globals& G = *now_; 
{
Value t_32720 = ({ const Value t65207[] = {Value(60.0), Value(116.0), Value(108.0), Value(192.0), Value(9.0)}; call(G.bx_3162, undefined, t65207, uint32_t(5)); });
(void)({ const Value t65208 = P14_32715; ({ const Value t65209[] = {t_32720, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t65208, NM(169), SITE(40504), t65209, uint32_t(2)); }); });
{ double y_32721 = 122.0;
for (; (y_32721 < 190.0); (void)(y_32721 = (y_32721 + 10.0))) {
(void)({ const Value t65211 = P14_32715; ({ const Value t65212[] = {glue({TX(2322), Value(y_32721), TX(2323), Value(y_32721)}), Value(2.4), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(1.0)}; invoke(t65211, NM(1709), SITE(40505), t65212, uint32_t(4)); }); });
} }
}
(void)({ const Value t65213 = P14_32715; ({ const Value t65214[] = {({ const Value t65215[] = {Value((-60.0)), Value(140.0), Value(60.0), Value(180.0)}; call(G.bx_3162, undefined, t65215, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t65213, NM(154), SITE(40506), t65214, uint32_t(2)); }); });
(void)({ const Value t65216 = P14_32715; ({ const Value t65217[] = {({ const Value t65218[] = {Value((-44.0)), Value(176.0), Value(44.0), Value(200.0)}; call(G.bx_3162, undefined, t65218, uint32_t(4)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t65216, NM(154), SITE(40507), t65217, uint32_t(2)); }); });
Value b_32717 = (truthy(back4_32716) ? ({ const Value t65219[] = {Value((-112.0)), Value(196.0), Value(112.0), Value(262.0), Value(14.0)}; call(G.bx_3162, undefined, t65219, uint32_t(5)); }) : ({ const Value t65220[] = {Value((-104.0)), Value(196.0), Value(104.0), Value(244.0), Value(6.0)}; call(G.bx_3162, undefined, t65220, uint32_t(5)); }));
(void)({ const Value t65221 = P14_32715; ({ const Value t65222[] = {b_32717, TX(1430)}; invoke(t65221, NM(154), SITE(40508), t65222, uint32_t(2)); }); });
(void)({ const Value t65223 = P14_32715; ({ const Value t65224[] = {b_32717, Value(196.0), Value(262.0), listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(0.5), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.22)})})}; invoke(t65223, NM(192), SITE(40509), t65224, uint32_t(4)); }); });
(void)({ const Value t65225 = P14_32715; ({ const Value t65226[] = {b_32717, Value(0.7), TX(2299), Value(0.7)}; invoke(t65225, NM(156), SITE(40510), t65226, uint32_t(4)); }); });
double x_32718 = (truthy(back4_32716) ? (-1.0) : 1.0); Value c2_32719 = ({ const Value t65227[] = {Value(Jmin((x_32718 * 16.0), (x_32718 * 92.0))), Value(236.0), Value(Jmax((x_32718 * 16.0), (x_32718 * 92.0))), Value(292.0), Value(8.0)}; call(G.bx_3162, undefined, t65227, uint32_t(5)); });
(void)({ const Value t65228 = P14_32715; ({ const Value t65229[] = {c2_32719, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t65228, NM(154), SITE(40511), t65229, uint32_t(2)); }); });
(void)({ const Value t65230[] = {P14_32715, ({ const Value t65231[] = {Value(Jmin((x_32718 * 22.0), (x_32718 * 86.0))), Value(242.0), Value(Jmax((x_32718 * 22.0), (x_32718 * 86.0))), Value(286.0), Value(6.0)}; call(G.bx_3162, undefined, t65231, uint32_t(5)); }), Value(242.0), Value(286.0), Value(1.4)}; call(G.one5_3205, undefined, t65230, uint32_t(5)); });
if (truthy(back4_32716)) {
{
(void)({ const Value t65232[] = {P14_32715, Value(24.0), Value(92.0), Value(212.0), Value(246.0), Value(6.0)}; call(G.vents_3225, undefined, t65232, uint32_t(6)); });
(void)({ const Value t65233 = P14_32715; ({ const Value t65234[] = {({ const Value t65235[] = {Value((-90.0)), Value(210.0), Value(4.0), Value(216.0), Value(1.0)}; call(G.bx_3162, undefined, t65235, uint32_t(5)); }), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(0.8)}; invoke(t65233, NM(154), SITE(40512), t65234, uint32_t(3)); }); });
}
} else {
{
Value a2_32722 = TX(2324);
(void)({ const Value t65236 = P14_32715; ({ const Value t65237[] = {a2_32722, TX(1430)}; invoke(t65236, NM(154), SITE(40513), t65237, uint32_t(2)); }); });
(void)({ const Value t65238 = P14_32715; ({ const Value t65239[] = {a2_32722, Value(196.0), Value(346.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t65238, NM(192), SITE(40514), t65239, uint32_t(4)); }); });
(void)({ const Value t65240 = P14_32715; ({ const Value t65241[] = {a2_32722, Value(0.6), TX(2299), Value(0.6)}; invoke(t65240, NM(156), SITE(40515), t65241, uint32_t(4)); }); });
(void)({ const Value t65242 = P14_32715; ({ const Value t65243[] = {TX(2325), Value(5.0), TX(2317), Value(1.0)}; invoke(t65242, NM(156), SITE(40516), t65243, uint32_t(4)); }); });
Value k_32723 = ({ const Value t65244[] = {listed({Value((-60.0)), Value(118.0), Value(3.0)}), listed({Value(44.0), Value(118.0), Value(3.0)}), listed({Value(50.0), Value(176.0), Value(8.0)}), listed({Value((-66.0)), Value(176.0), Value(8.0)})}; call(G.pp_3161, undefined, t65244, uint32_t(4)); });
(void)({ const Value t65245 = P14_32715; ({ const Value t65246[] = {k_32723, listed({Value(92.0), Value(84.0), Value(70.0)})}; invoke(t65245, NM(154), SITE(40517), t65246, uint32_t(2)); }); });
(void)({ const Value t65247 = P14_32715; ({ const Value t65248[] = {k_32723, Value(118.0), Value(176.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.08)})})}; invoke(t65247, NM(192), SITE(40518), t65248, uint32_t(4)); }); });
{ double i_32724 = 0.0;
for (; (i_32724 < 5.0); (i_32724 = (i_32724 + 1.0))) {
(void)({ const Value t65250 = P14_32715; ({ const Value t65251[] = {({ const Value t65252[] = {listed({Value(((-58.0) + (i_32724 * 22.0))), Value(118.0), Value(0.0)}), listed({Value(((-46.0) + (i_32724 * 22.0))), Value(118.0), Value(0.0)}), listed({Value(((-49.0) + (i_32724 * 22.0))), Value(106.0), Value(1.0)}), listed({Value(((-55.0) + (i_32724 * 22.0))), Value(106.0), Value(1.0)})}; call(G.pp_3161, undefined, t65252, uint32_t(4)); }), TX(2317)}; invoke(t65250, NM(154), SITE(40519), t65251, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// rack 105220
Value f4070(Value P14_32725, double back4_32726) { Globals& G = *now_; 
(void)({ const Value t65253[] = {P14_32725, ({ const Value t65254[] = {Value((-125.0)), Value(100.0), Value(125.0), Value(400.0)}; call(G.bx_3162, undefined, t65254, uint32_t(4)); }), Value(function(w4071, "", 0, {P14_32725}, 2))}; call(G.inside7_3169, undefined, t65253, uint32_t(3)); });
Value B8_32727 = (truthy(back4_32726) ? listed({listed({Value(138.0), Value(42.0), Value(38.0)}), listed({Value(58.0), Value(88.0), Value(132.0)})}) : listed({listed({Value(176.0), Value(182.0), Value(184.0)}), listed({Value(184.0), Value(138.0), Value(52.0)})}));
(void)f4062(P14_32725, (truthy(back4_32726) ? TX(2112) : TX(1914)), 0.0, 112.0, 1.0, element(B8_32727, 0.0), !truthy(back4_32726));
(void)({ const Value t65255[] = {P14_32725, Value(262.0), Value(122.0), TX(1430)}; call(G.deck2_3246, undefined, t65255, uint32_t(4)); });
(void)f4062(P14_32725, (truthy(back4_32726) ? TX(1816) : TX(2112)), 0.0, 270.0, 0.84, element(B8_32727, 1.0), !truthy(back4_32726));
(void)({ const Value t65256[] = {P14_32725, Value(104.0), Value(124.0), TX(1430)}; call(G.deck2_3246, undefined, t65256, uint32_t(4)); });
for (Walk t65257(listed({listed({Value(106.0), Value(396.0)})})); t65257.next();) { const Value t65258 = listOf(t65257.now()); Value y02_32728 = element(t65258, 0.0); Value y12_32729 = element(t65258, 1.0);
{
Value p_32730 = ({ const Value t65259[] = {Value(112.0), y02_32728, Value(125.0), y12_32729, Value(2.0)}; call(G.bx_3162, undefined, t65259, uint32_t(5)); });
(void)({ const Value t65260 = P14_32725; ({ const Value t65261[] = {p_32730, TX(1430)}; invoke(t65260, NM(169), SITE(40520), t65261, uint32_t(2)); }); });
(void)({ const Value t65262 = P14_32725; ({ const Value t65263[] = {p_32730, y02_32728, y12_32729, listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.5), TX(1408), Value(0.05)}), listed({Value(1.0), TX(1551), Value(0.14)})})}; invoke(t65262, NM(1710), SITE(40521), t65263, uint32_t(4)); }); });
(void)({ const Value t65264 = P14_32725; ({ const Value t65265[] = {p_32730, Value(0.6), TX(2299), Value(0.7)}; invoke(t65264, NM(1709), SITE(40522), t65265, uint32_t(4)); }); });
{ double y_32731 = 128.0;
for (; (y_32731 < 390.0); (void)(y_32731 = (y_32731 + 18.0))) {
(void)({ const Value t65267 = P14_32725; ({ const Value t65268[] = {({ const Value t65269[] = {Value(118.4), Value(y_32731), Value(3.2)}; call(G.ov_3163, undefined, t65269, uint32_t(3)); }), TX(1408), Value(0.8)}; invoke(t65267, NM(169), SITE(40523), t65268, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t65270 = P14_32725; ({ const Value t65271[] = {TX(2326), Value(4.0), TX(2317), Value(1.0)}; invoke(t65270, NM(1709), SITE(40524), t65271, uint32_t(4)); }); });
if (truthy(back4_32726)) {
for (Walk t65272(listed({Value(58.0)})); t65272.next();) { Value x_32732 = t65272.now();
{
Value r_32733 = ({ const Value t65273[] = {Value((num(x_32732) - 20.0)), Value(92.0), add(x_32732, Value(20.0)), Value(118.0), Value(1.0)}; call(G.bx_3162, undefined, t65273, uint32_t(5)); });
(void)({ const Value t65274 = P14_32725; ({ const Value t65275[] = {r_32733, TX(2318)}; invoke(t65274, NM(169), SITE(40525), t65275, uint32_t(2)); }); });
{ double q2_32734 = (-14.0);
for (; (q2_32734 < 18.0); (void)(q2_32734 = (q2_32734 + 8.0))) {
(void)({ const Value t65277 = P14_32725; ({ const Value t65278[] = {glue({TX(2295), add(x_32732, Value(q2_32734)), TX(2327), add(x_32732, Value(q2_32734)), TX(2328)}), Value(2.0), TX(1408), Value(0.7)}; invoke(t65277, NM(1709), SITE(40526), t65278, uint32_t(4)); }); });
} }
}
}
}
return undefined;
}
// glyph 131135
double f4202(Value x_33615, Value i_33616, double px3_33617, Value py2_33618, double k_33619, Value dist_33620, Value o_33621) { Globals& G = *now_; if (missing(o_33621)) o_33621 = Value(object()); 
Value a2_33622 = element(G.ART_1119, i_33616); Value q2_33623 = ({ const Value t67322 = get(a2_33622, NM(1740), SITE(41606)); !t67322.none() ? t67322 : get(a2_33622, NM(507), SITE(41607)); }); Value nose_33624 = add(q2_33623, Value(({ double t67324 = (num(get(a2_33622, NM(507), SITE(41608))) - num(q2_33623)); (t67324 * num(({ const Value t67323 = get(o_33621, NM(971), SITE(41609)); truthy(t67323) ? t67323 : Value(0.0); }))); })));
(void)({ double t67326 = (px3_33617 - (num(nose_33624) * k_33619)); f1558(x_33615, i_33616, Value(t67326), py2_33618, Value(k_33619), ({ Obj* t67325 = object(2); t67325->put(NM(516), Value((num(dist_33620) / num(get(element(get(a2_33622, NM(552), SITE(41610)), 0.0), NM(97), SITE(41611)))))); copyInto(t67325, o_33621); Value{t67325}; })); });
return (num(lengthOf(a2_33622, SITE(41612))) * k_33619);
}
// step 139539
Value w4344(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_33915 = c.fn->held_()[0]; Box* own8_33890 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_33886 = c.fn->held_()[2]; Box* stamp3_33889 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_33884 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_33883 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K_33876 = c.fn->held_()[6]; Box* note2_33882 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value The2_33902 = c.fn->held_()[8]; const Value hit2_33892 = c.fn->held_()[9]; const Value did_33940 = c.fn->held_()[10]; Box* HANDS2_33878 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* show3_33918 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* clamp50_33911 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* round53_33910 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* FAULTS2_33879 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* cap3_33907 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* the2_33901 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* canHave2_33917 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* bodily_33937 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* known4_33887 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* sponsorOffers2_33919 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* OWNED2_33936 = reinterpret_cast<Box*>(c.fn->held_()[22].b);  Value s2_34206 = c[0]; Value id_34207 = c[1]; Value step3_34208 = c[2]; Value who4_34209 = c[3]; 
(void)({ const Value t68516[] = {s2_34206}; call(free4_33915, undefined, t68516, uint32_t(1)); });
Value c2_34210 = ({ const Value t68517[] = {s2_34206, id_34207}; call(own8_33890->v, undefined, t68517, uint32_t(2)); }); Value x_34211 = ({ const Value t68521 = ({ Value t68519; t68519 = ({ const Value t68520 = c2_34210; if (t68520.none()) goto L68518; get(t68520, NM(422), SITE(42729)); }); L68518: t68519; }); !truthy(t68521) ? t68521 : f4309(c2_34210); });
(void)({ const Value t68522[] = {({ const Value t68529 = ({ const Value t68525 = x_34211; !truthy(t68525) ? t68525 : Value(({ Value t68524 = get(c2_34210, NM(892), SITE(42730)); less(t68524, ({ const Value t68523[] = {s2_34206}; call(stamp3_33889->v, undefined, t68523, uint32_t(1)); }), 2); })); }); !truthy(t68529) ? t68529 : Value(equal(({ Value t68527; t68527 = ({ const Value t68528 = get(c2_34210, NM(1804), SITE(42731)); if (t68528.none()) goto L68526; get(t68528, NM(140), SITE(42732)); }); L68526: t68527; }), TX(2565))); }), TX(2634)}; call(need3_33886, undefined, t68522, uint32_t(2)); });
(void)({ const Value t68530[] = {Value(!truthy(get(get(c2_34210, NM(1804), SITE(42733)), NM(37), SITE(42734)))), TX(2753)}; call(need3_33886, undefined, t68530, uint32_t(2)); });
(void)({ const Value t68531[] = {Value(equal(get(x_34211, NM(1), SITE(42735)), step3_34208)), TX(2754)}; call(need3_33886, undefined, t68531, uint32_t(2)); });
if (equal(who4_34209, TX(2692))) {
{
(void)({ const Value t68532[] = {get(x_34211, NM(606), SITE(42736)), TX(2755)}; call(need3_33886, undefined, t68532, uint32_t(2)); });
Value p2_34216 = ({ const Value t68533 = get(get(x_34211, NM(606), SITE(42737)), NM(452), SITE(42738)); truthy(t68533) ? t68533 : Value(0.0); }); Value n3_34217 = ({ const Value t68534 = get(get(x_34211, NM(606), SITE(42739)), NM(1849), SITE(42740)); truthy(t68534) ? t68534 : Value(0.0); });
if (truthy(n3_34217)) {
{
(void)({ const Value t68535[] = {Value(less(get(s2_34206, NM(1849), SITE(42741)), Value(0.0), 1)), TX(2752)}; call(need3_33886, undefined, t68535, uint32_t(2)); });
(void)({ const Value t68536[] = {s2_34206, p2_34216}; call(cash3_33884->v, undefined, t68536, uint32_t(2)); });
if (truthy(p2_34216)) {
(void)({ const Value t68537[] = {s2_34206, Value((-num(p2_34216))), TX(2745)}; call(pay2_33883->v, undefined, t68537, uint32_t(3)); });
}
(void)({ const bool t68538 = true; set(get(c2_34210, NM(422), SITE(42742)), NM(606), Value(t68538), SITE(42743)); t68538; });
(void)({ const Value t68539 = global(NM(2), SITE(42744)); ({ const Value t68540[] = {get(c2_34210, NM(1804), SITE(42745)), made(SHAPE(656), {step3_34208, n3_34217, f4321(s2_34206, c2_34210, ({ Obj* t68541 = object(2); copyInto(t68541, x_34211); t68541->put(NM(1849), n3_34217); Value{t68541}; }), TX(2704), clamp50_33911, HANDS2_33878)})}; invoke(t68539, NM(400), SITE(42746), t68540, uint32_t(2)); }); });
(void)({ const Value t68542 = get(K_33876, NM(1868), SITE(42747)); ({ const Value t68543[] = {s2_34206, id_34207}; invoke(t68542, NM(1869), SITE(42748), t68543, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const bool t68544 = true; set(get(c2_34210, NM(422), SITE(42749)), NM(606), Value(t68544), SITE(42750)); t68544; });
(void)({ const Value t68545 = get(get(c2_34210, NM(422), SITE(42751)), NM(825), SITE(42752)); ({ const Value t68546[] = {get(x_34211, NM(1), SITE(42753))}; invoke(t68545, NM(5), SITE(42754), t68546, uint32_t(1)); }); });
(void)({ const Value t68547[] = {s2_34206, glue({({ const Value t68548[] = {get(c2_34210, NM(78), SITE(42755))}; call(The2_33902, undefined, t68548, uint32_t(1)); }), TX(2756)})}; call(note2_33882->v, undefined, t68547, uint32_t(2)); });
return undefined;
}
}
(void)({ const Value t68549[] = {({ const Value t68550 = f4324(x_34211); ({ const Value t68551[] = {who4_34209}; invoke(t68550, NM(241), SITE(42756), t68551, uint32_t(1)); }); }), TX(2757)}; call(need3_33886, undefined, t68549, uint32_t(2)); });
Value p_34212 = f4322(x_34211, who4_34209, round53_33910, HANDS2_33878); Value q2_34213 = f4321(s2_34206, c2_34210, x_34211, who4_34209, clamp50_33911, HANDS2_33878);
(void)({ const Value t68552[] = {s2_34206, p_34212}; call(cash3_33884->v, undefined, t68552, uint32_t(2)); });
if (equal(get(x_34211, NM(1), SITE(42757)), TX(235))) {
(void)({ const bool t68553 = false; set(get(c2_34210, NM(422), SITE(42758)), NM(606), Value(t68553), SITE(42759)); t68553; });
}
if (equal(who4_34209, TX(2704))) {
{
(void)({ const Value t68554[] = {Value(less(get(s2_34206, NM(1849), SITE(42760)), Value(0.0), 1)), TX(2752)}; call(need3_33886, undefined, t68554, uint32_t(2)); });
if (truthy(p_34212)) {
(void)({ const Value t68555[] = {s2_34206, Value((-num(p_34212))), TX(2745)}; call(pay2_33883->v, undefined, t68555, uint32_t(3)); });
}
(void)({ const Value t68556 = global(NM(2), SITE(42761)); ({ const Value t68557[] = {get(c2_34210, NM(1804), SITE(42762)), made(SHAPE(656), {step3_34208, get(x_34211, NM(1849), SITE(42763)), q2_34213})}; invoke(t68556, NM(400), SITE(42764), t68557, uint32_t(2)); }); });
(void)({ const Value t68558 = get(K_33876, NM(1868), SITE(42765)); ({ const Value t68559[] = {s2_34206, id_34207}; invoke(t68558, NM(1869), SITE(42766), t68559, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t68560[] = {s2_34206, Value((-num(p_34212))), TX(2758)}; call(pay2_33883->v, undefined, t68560, uint32_t(3)); });
Value bad_34214 = ({ const Value t68561[] = {s2_34206, q2_34213}; call(hit2_33892, undefined, t68561, uint32_t(2)); }); Value t_34215 = f4260(s2_34206, c2_34210, step3_34208, bad_34214, who4_34209, FAULTS2_33879, cap3_33907, the2_33901, canHave2_33917, bodily_33937, known4_33887, stamp3_33889, sponsorOffers2_33919, OWNED2_33936);
(void)({ const Value t68563 = add(({ const Value t68562[] = {s2_34206}; call(stamp3_33889->v, undefined, t68562, uint32_t(1)); }), Value(1.0)); set(c2_34210, NM(892), t68563, SITE(42767)); t68563; });
(void)({ const Value t68564 = listed({who4_34209, get(c2_34210, NM(892), SITE(42768))}); set(c2_34210, NM(6), t68564, SITE(42769)); t68564; });
(void)({ const Value t68565 = glue({get(element(HANDS2_33878->v, who4_34209), NM(18), SITE(42770)), TX(2759), t_34215}); set(c2_34210, NM(1765), t68565, SITE(42771)); t68565; });
(void)({ const Value t68566[] = {s2_34206, who4_34209, (truthy(get(c2_34210, NM(422), SITE(42776))) ? get(({ Value t68567 = G.KITS_161; element(t68567, get(get(c2_34210, NM(422), SITE(42772)), NM(107), SITE(42773))); }), NM(31), SITE(42774)) : get(c2_34210, NM(78), SITE(42775))), get(x_34211, NM(18), SITE(42777)), get(x_34211, NM(506), SITE(42778)), Value(({ Value t68568 = get(x_34211, NM(1849), SITE(42779)); (num(t68568) * G.HOURS3_4140); })), bad_34214}; call(show3_33918->v, undefined, t68566, uint32_t(7)); });
return undefined;
}
// function 142280
Value w4536(const Call& c) { (void)c;     Value x_34885 = c[0]; 
return ({ const Value t71083 = regex(TX(3231), ""); ({ const Value t71084[] = {x_34885}; invoke(t71083, NM(186), SITE(45187), t71084, uint32_t(1)); }); });
}
// finishLadder 142324
Value f4543(Value s2_34896, Value e_34897) { Globals& G = *now_; 
if (truthy(get(e_34897, NM(1989), SITE(45194)))) {
{
(void)({ const Value t71094 = TX(2704); set(e_34897, NM(2010), t71094, SITE(45195)); t71094; });
if (truthy(get(e_34897, NM(1967), SITE(45196)))) {
(void)({ const Value t71095[] = {s2_34896, e_34897, get(e_34897, NM(1967), SITE(45197)), Value(2.0)}; call(G.gain_4333, undefined, t71095, uint32_t(4)); });
}
return undefined;
}
}
bool wonIt_34898 = (equal(get(e_34897, NM(1681), SITE(45198)), TX(3081)) || equal(get(e_34897, NM(1681), SITE(45199)), TX(3089)));
if ((!wonIt_34898 && ({ Value t71096 = get(e_34897, NM(1997), SITE(45200)); !equal(t71096, get(e_34897, NM(40), SITE(45201))); }))) {
(void)({ const Value t71097[] = {s2_34896, e_34897, get(e_34897, NM(1967), SITE(45202)), Value(10.0)}; call(G.gain_4333, undefined, t71097, uint32_t(4)); });
}
if (truthy(get(e_34897, NM(1998), SITE(45203)))) {
{
(void)({ const Value t71098 = get(e_34897, NM(1967), SITE(45204)); set(e_34897, NM(2010), t71098, SITE(45205)); t71098; });
(void)({ const Value t71099[] = {s2_34896, e_34897, get(e_34897, NM(1967), SITE(45206)), Value(5.0)}; call(G.gain_4333, undefined, t71099, uint32_t(4)); });
return undefined;
}
}
Value l_34899 = f4507(s2_34896, e_34897, (wonIt_34898 ? TX(2704) : get(e_34897, NM(1967), SITE(45207))));
while (less(lengthOf(l_34899, SITE(45208)), Value(1.0), 1)) {
{
Value next3_34900 = Value(array());
{ double j_34901 = 0.0;
for (; ({ double t71101 = j_34901; less(Value(t71101), lengthOf(l_34899, SITE(45209)), 0); }); (void)(j_34901 = (j_34901 + 2.0))) {
{
Value x_34902 = ({ Value t71102 = l_34899; element(t71102, j_34901); }); Value y_34903 = ({ Value t71103 = l_34899; element(t71103, (j_34901 + 1.0)); }); Value w_34904 = (equal(x_34902, TX(2704)) ? y_34903 : (equal(y_34903, TX(2704)) ? x_34902 : f4509(s2_34896, e_34897, x_34902, y_34903)));
(void)({ const Value t71104[] = {s2_34896, e_34897, w_34904, Value(10.0)}; call(G.gain_4333, undefined, t71104, uint32_t(4)); });
if (((equal(lengthOf(l_34899, SITE(45210)), Value(2.0)) && !equal(x_34902, TX(2704))) && !equal(y_34903, TX(2704)))) {
(void)({ const Value t71105[] = {s2_34896, e_34897, (equal(w_34904, x_34902) ? y_34903 : x_34902), Value(2.0)}; call(G.gain_4333, undefined, t71105, uint32_t(4)); });
}
(void)({ const Value t71106 = next3_34900; ({ const Value t71107[] = {w_34904}; invoke(t71106, NM(5), SITE(45211), t71107, uint32_t(1)); }); });
}
} }
(void)(l_34899 = next3_34900);
}
}
(void)({ const Value t71108 = element(l_34899, 0.0); set(e_34897, NM(2010), t71108, SITE(45212)); t71108; });
(void)({ const Value t71109[] = {s2_34896, e_34897, element(l_34899, 0.0), Value(5.0)}; call(G.gain_4333, undefined, t71109, uint32_t(4)); });
return undefined;
}
// at 144465
Value w4727(const Call& c) { Globals& G = *now_; (void)c;   const double cut3_35519 = num(c.fn->held_()[0]); const Value a2_35516 = c.fn->held_()[1]; const Value c2_35514 = c.fn->held_()[2]; const Value x_35522 = c.fn->held_()[3]; const double d_35521 = num(c.fn->held_()[4]); const Value ex_35520 = c.fn->held_()[5]; const Value y02_35523 = c.fn->held_()[6]; const Value up6_35518 = c.fn->held_()[7];  Value t_35527 = c[0]; 
if (less(t_35527, Value(cut3_35519), 3)) {
{
Value q2_35530 = ({ const Value t72724 = a2_35516; ({ const Value t72725[] = {t_35527}; invoke(t72724, NM(6), SITE(46438), t72725, uint32_t(1)); }); });
for (Walk t72726(get(q2_35530, NM(2050), SITE(46439))); t72726.next();) { Value m4_35531 = t72726.now();
(void)({ const Value t72727 = get(c2_35514, NM(877), SITE(46440)); set(m4_35531, NM(877), t72727, SITE(46441)); t72727; });
}
return q2_35530;
}
}
double run9_35528 = ({ Value t72730 = ({ const Value t72728[] = {t_35527, Value(0.6), Value(0.75)}; call(G.S16_4429, undefined, t72728, uint32_t(3)); }); (num(t72730) * (1.0 - (0.55 * num(({ const Value t72729[] = {t_35527, Value(1.5), Value(cut3_35519)}; call(G.S16_4429, undefined, t72729, uint32_t(3)); }))))); }); Value m3_35529 = ({ const Value t72731[] = {t_35527, get(c2_35514, NM(877), SITE(46442)), x_35522, Value(d_35521), made(SHAPE(92), {(less(t_35527, Value(0.7), 0) ? TX(3645) : ({ 0.0; undefined; }))})}; call(G.lies2_4436, undefined, t72731, uint32_t(5)); });
if (less(t_35527, Value(0.7), 0)) {
(void)({ const Value t72732[] = {m3_35529, add(ex_35520, Value((d_35521 * 0.12))), add(y02_35523, Value((0.03 * num(({ const Value t72733[] = {Value(Jmin(num(t_35527), 0.6)), Value(0.02)}; call(G.swing2_4417, undefined, t72733, uint32_t(2)); })))))}; call(G.reach4_4432, undefined, t72732, uint32_t(3)); });
} else {
(void)({ const Value t72734[] = {m3_35529, add(ex_35520, Value((d_35521 * 0.5))), Value((G.LIE_4431 + 0.34))}; call(G.reach4_4432, undefined, t72734, uint32_t(3)); });
}
return made(SHAPE(761), {made(SHAPE(235), {up6_35518}), listed({m3_35529}), listed({({ const Value t72735[] = {x_35522, Value(d_35521)}; call(G.board7_4433, undefined, t72735, uint32_t(2)); })}), listed({Value(function(w4728, "", 1, {ex_35520, t_35527, Value(run9_35528), y02_35523}, 2))})});
}
// function 146604
Value w4905(const Call& c) { Globals& G = *now_; (void)c;   const double L2_36133 = num(c.fn->held_()[0]);  Value p3_36135 = c[0]; 
return ({ const Value t74543[] = {p3_36135, Value(L2_36133)}; call(G.spanner_3748, undefined, t74543, uint32_t(2)); });
}
// function 146904
Value w4934(const Call& c) { (void)c;   const Value t_36183 = c.fn->held_()[0];  Value p3_36193 = c[0]; 
(void)({ const Value t74704 = p3_36193; ({ const Value t74705[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.03))})}), TX(4041), Value(0.008)}; invoke(t74704, NM(156), SITE(47479), t74705, uint32_t(3)); }); });
(void)({ const Value t74706 = p3_36193; ({ const Value t74707[] = {TX(4042), TX(4041)}; invoke(t74706, NM(755), SITE(47480), t74707, uint32_t(2)); }); });
(void)({ const Value t74708 = p3_36193; ({ const Value t74709[] = {Value(0.0), Value((-0.17)), Value(0.024), TX(4043), Value(0.0)}; invoke(t74708, NM(80), SITE(47481), t74709, uint32_t(5)); }); });
(void)({ const Value t74710 = p3_36193; ({ const Value t74711[] = {listed({listed({Value((-0.022)), Value((-0.185))}), listed({Value((-0.014)), Value((-0.215))}), listed({Value((-0.004)), Value((-0.19))})}), TX(4043), Value(0.0)}; invoke(t74710, NM(571), SITE(47482), t74711, uint32_t(3)); }); });
(void)({ const Value t74712 = p3_36193; ({ const Value t74713[] = {listed({listed({Value(0.022), Value((-0.185))}), listed({Value(0.014), Value((-0.215))}), listed({Value(0.004), Value((-0.19))})}), TX(4043), Value(0.0)}; invoke(t74712, NM(571), SITE(47483), t74713, uint32_t(3)); }); });
if ((Jmod(num(t_36183), 6.0) < 0.2)) {
for (Walk t74714(listed({Value((-0.008)), Value(0.008)})); t74714.next();) { Value d_36194 = t74714.now();
(void)({ const Value t74715 = p3_36193; ({ const Value t74716[] = {d_36194, Value((-0.168)), Value(0.004), TX(3891), Value(0.0)}; invoke(t74715, NM(80), SITE(47484), t74716, uint32_t(5)); }); });
}
}
return undefined;
}
// at 147800
Value w4996(const Call& c) { Globals& G = *now_; (void)c;   const Value y_36364 = c.fn->held_()[0]; const Value t0_36367 = c.fn->held_()[1]; const Value w_36363 = c.fn->held_()[2]; const Value c3_36370 = c.fn->held_()[3]; const bool v_36365 = truthy(c.fn->held_()[4]); const Value d_36360 = c.fn->held_()[5]; const Value G14_36362 = c.fn->held_()[6]; const double hx7_36373 = num(c.fn->held_()[7]); const double hy2_36374 = num(c.fn->held_()[8]); const Value l_36372 = c.fn->held_()[9]; const Value c22_36369 = c.fn->held_()[10];  Value t_36376 = c[0]; 
Value m3_36377 = ({ const Value t75233 = y_36364; ({ const Value t75234[] = {t_36376}; invoke(t75233, NM(6), SITE(47745), t75234, uint32_t(1)); }); });
if ((({ Value t75235 = get(m3_36377, NM(79), SITE(47746)); equal(t75235, ({ 0.0; undefined; })); }) && less(t_36376, t0_36367, 1))) {
{
(void)({ const double t75236 = 0.0; set(m3_36377, NM(74), Value(t75236), SITE(47747)); t75236; });
if (less(t_36376, add(t0_36367, Value(0.9)), 0)) {
(void)({ Value t75237 = add(element(w_36363, 0.0), Value(0.04)); f4710(m3_36377, t75237, add(element(w_36363, 1.0), Value(0.04)), undefined); });
}
if (less(t_36376, c3_36370, 1)) {
{
(void)({ const Value t75238 = (v_36365 ? TX(969) : TX(907)); set(m3_36377, NM(84), t75238, SITE(47748)); t75238; });
}
}
}
}
return made(SHAPE(805), {({ const Value t75239[] = {d_36360}; call(G.low7_4604, undefined, t75239, uint32_t(1)); }), listed({m3_36377}), listed({({ const Value t75240[] = {d_36360, G14_36362, get(({ const Value t75241[] = {d_36360}; call(G.low7_4604, undefined, t75241, uint32_t(1)); }), NM(143), SITE(47749))}; call(G.ghost_4607, undefined, t75240, uint32_t(3)); })}), listed({Value(function(w4997, "", 1, {t_36376, t0_36367, G14_36362, c3_36370, Value(hx7_36373), Value(hy2_36374), l_36372, c22_36369, d_36360}, 2))})});
}
// view 147907
Value w5015(const Call& c) { (void)c;   const bool v_36437 = truthy(c.fn->held_()[0]); const Value G14_36436 = c.fn->held_()[1]; const Value P14_36435 = c.fn->held_()[2];  Value t_36445 = c[0]; 
return ((v_36437 && less(t_36445, Value(7.0), 1)) ? listed({Value((num(get(G14_36436, NM(1805), SITE(47804))) - 0.42)), Value(0.2), Value(6.0)}) : listed({get(P14_36435, NM(99), SITE(47805)), Value(1.15), Value(1.35)}));
}
// function 147977
Value w5039(const Call& c) { (void)c;   const Value h4_36512 = c.fn->held_()[0];  Value p_36515 = c[0]; 
if (equal(get(h4_36512, NM(84), SITE(47880)), TX(900))) {
(void)({ const Value t75418 = p_36515; ({ const Value t75419[] = {Value((num(get(h4_36512, NM(0), SITE(47881))) - 0.34)), Value(1.0), Value(function(w5040, "", 1, {}, 2))}; invoke(t75418, NM(404), SITE(47882), t75419, uint32_t(3)); }); });
}
return undefined;
}
// leaves3 147985
Value f5041(Value c2_36518, Value d_36519) { 
const Value t75425 = c2_36518; needObject(t75425); Value P14_36520 = get(t75425, NM(601), SITE(47885)); Value G14_36521 = get(t75425, NM(398), SITE(47886)); Value X_36522 = add(get(G14_36521, NM(507), SITE(47887)), Value(0.42)); double t0_36523 = 5.0; double t1_36524 = 5.55; double len_36525 = 15.0; double x02_36526 = (num(get(G14_36521, NM(509), SITE(47888))) - 0.3); double mid6_36527 = (num(add(add(Value((num(get(G14_36521, NM(509), SITE(47889))) - 1.2)), X_36522), Value(1.1))) / 2.0);
return made(SHAPE(806), {Value(len_36525), listed({Value(4.2), Value(8.4)}), listed({Value(0.7)}), Value((len_36525 - 0.1)), Value(function(w5042, "view", 1, {Value(mid6_36527), G14_36521}, 2)), listed({listed({Value(1.4), TX(2599), TX(4116)}), listed({Value(9.4), TX(2599), TX(4117)})}), listed({listed({Value(0.8), TX(4118), Value(0.0), Value(0.3)}), listed({Value(2.0), TX(4118), Value(0.0), Value(0.3)}), listed({Value((t0_36523 - 0.5)), TX(4119), Value(4.0), Value(0.4), Value((t0_36523 - 0.2))}), listed({Value(t0_36523), TX(1390), Value(5.0), Value(0.3)}), listed({Value(t1_36524), TX(4120), Value(4.0), Value(0.7)}), listed({Value((t1_36524 + 0.02)), TX(3650), Value(2.0), Value(0.7)})}), Value(function(w5043, "at", 1, {Value(t0_36523), Value(t1_36524), X_36522, d_36519, G14_36521, Value(x02_36526)}, 0))});
}
Value w5041(const Call& c) { (void)c;  return Value(f5041(c[0], c[1])); }
// corner3 148027
Value f5057(Value c2_36575) { Globals& G = *now_; 
const Value t75510 = c2_36575; needObject(t75510); Value P14_36576 = get(t75510, NM(601), SITE(47946)); Value G14_36577 = get(t75510, NM(398), SITE(47947)); double hit2_36578 = 1.7; double len_36580 = 12.6; Value C3_36581 = add(get(G14_36577, NM(99), SITE(47948)), Value(0.3)); Value d_36582 = ({ const Value t75511[] = {TX(4129), C3_36581, made(SHAPE(834), {Value(4.2), Value(1.0), made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4423, t75511, uint32_t(3)); });
(void)({ const Value t75514 = ({ const Value t75512 = d_36582; ({ const Value t75513[] = {add(get(G14_36577, NM(507), SITE(47949)), Value(0.25)), Value(1.0)}; invoke(t75512, NM(886), SITE(47950), t75513, uint32_t(2)); }); }); ({ const Value t75515[] = {Value((-1.0))}; invoke(t75514, NM(613), SITE(47951), t75515, uint32_t(1)); }); });
Value wave_36583 = get(d_36582, NM(93), SITE(47952));
(void)({ const Value t75524 = ({ const Value t75522 = ({ const Value t75520 = ({ const Value t75518 = ({ const Value t75516 = d_36582; ({ const Value t75517[] = {TX(940), Value(1.6)}; invoke(t75516, NM(890), SITE(47953), t75517, uint32_t(2)); }); }); ({ const Value t75519[] = {TX(969), Value(1.0)}; invoke(t75518, NM(890), SITE(47954), t75519, uint32_t(2)); }); }); ({ const Value t75521[] = {TX(769), Value(1.8)}; invoke(t75520, NM(890), SITE(47955), t75521, uint32_t(2)); }); }); ({ const Value t75523[] = {TX(773), Value(9.0)}; invoke(t75522, NM(890), SITE(47956), t75523, uint32_t(2)); }); }); invoke(t75524, NM(82), SITE(47957), nullptr, uint32_t(0)); });
return made(SHAPE(832), {Value(len_36580), Value(function(w5059, "view", 1, {P14_36576}, 2)), listed({listed({Value(8.2), TX(2599), TX(4130)})}), listed({listed({Value(0.0), TX(4131), Value(0.0), Value(0.6), Value(hit2_36578)}), listed({Value(hit2_36578), TX(4120), Value(4.0), Value(0.2)}), listed({Value((hit2_36578 + 0.01)), TX(4132), Value(4.0), Value(0.15)}), listed({add(wave_36583, Value(0.2)), TX(946), Value(4.0)})}), Value(function(w5060, "at", 1, {Value(hit2_36578), d_36582, P14_36576, G14_36577}, 0))});
}
Value w5057(const Call& c) { (void)c;  return Value(f5057(c[0])); }
// function 148099
Value w5089(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36658 = c[0]; 
return ({ const Value t75665[] = {p2_36658, Value(0.36)}; call(G.packed_3798, undefined, t75665, uint32_t(2)); });
}
// at 148119
Value w5095(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_36667 = c.fn->held_()[0]; const Value X_36669 = c.fn->held_()[1];  Value t_36677 = c[0]; 
bool second2_36678 = less(t_36677, Value(6.8), 1); double s2_36679 = (num(t_36677) - 6.8); Value L2_36680 = Value(array()); Value wheels2_36681 = Value(array());
for (Walk t75688(listed({listed({Value(0.0), Value((-1.2))}), listed({Value(1.0), Value(1.0)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(5.4)}), listed({Value(4.0), Value(7.2)}), listed({Value(5.0), Value(9.0)})})); t75688.next();) { const Value t75689 = listOf(t75688.now()); Value n3_36685 = element(t75689, 0.0); Value a2_36686 = element(t75689, 1.0);
{
const Value t75690 = listOf(f5093(n3_36685, a2_36686, t_36677, X_36669, P14_36667)); Value x_36687 = element(t75690, 0.0); Value u_36688 = element(t75690, 1.0);
if ((less(u_36688, Value(0.0), 2) || less(u_36688, Value(1.0), 3))) {
continue;
}
Value who4_36689 = ({ Value t75691 = listed({TX(3063), TX(4144), TX(4139), TX(4053)}); element(t75691, Jmod(num(n3_36685), 4.0)); });
(void)({ const Value t75692 = L2_36680; ({ const Value t75693[] = {made(SHAPE(842), {who4_36689, add(TX(1592), n3_36685), add(x_36687, Value(0.55)), Value((-1.0)), TX(4145), Value((num(add(x_36687, Value(0.55))) / 0.42)), Value(1.0), made(SHAPE(802), {listed({Value(0.42), Value((-0.38))}), listed({Value(0.4), Value((-0.42))}), Value(0.4), Value(0.84)}), t_36677})}; invoke(t75692, NM(5), SITE(48087), t75693, uint32_t(1)); }); });
(void)({ const Value t75694 = wheels2_36681; ({ const Value t75695[] = {listed({x_36687, n3_36685})}; invoke(t75694, NM(5), SITE(48088), t75695, uint32_t(1)); }); });
}
}
Value lx2_36682 = (second2_36678 ? ({ Value t75699 = ({ const Value t75696[] = {add(get(P14_36667, NM(264), SITE(48089)), Value(2.6)), add(X_36669, Value(3.6)), ({ const Value t75697[] = {Value(s2_36679), Value(0.0), Value(2.2)}; call(G.S19_4582, undefined, t75697, uint32_t(3)); })}; call(G.mix25_4577, undefined, t75696, uint32_t(3)); }); add(t75699, Value((num(({ const Value t75698[] = {Value(s2_36679), Value(4.2), Value(6.4)}; call(G.S19_4582, undefined, t75698, uint32_t(3)); })) * 2.2))); }) : Value(99.0)); Value up6_36683 = (second2_36678 ? ({ const Value t75700[] = {Value(s2_36679), Value(2.2), Value(4.0)}; call(G.S19_4582, undefined, t75700, uint32_t(3)); }) : Value(0.0)); Value sit2_36684 = made(SHAPE(843), {TX(4139), TX(4138), Value((num(get(P14_36667, NM(99), SITE(48090))) - 2.62)), Value(1.0), ((Jmod(num(t_36677), 7.0) < 4.0) ? TX(847) : TX(990)), Value(Jmod(num(t_36677), 7.0)), TX(606), TX(3877), Value(0.1), TX(4146)});
if ((Jmod(num(t_36677), 7.0) < 4.0)) {
{
(void)({ const Value t75701 = made(SHAPE(844), {listed({Value(0.1), Value(0.14)})}); set(sit2_36684, NM(601), t75701, SITE(48091)); t75701; });
(void)({ const Value t75702 = TX(46); set(sit2_36684, NM(10), t75702, SITE(48092)); t75702; });
}
}
return made(SHAPE(845), {Value(1.0), ({ Arr* t75703 = array(3); t75703->push(sit2_36684); spread(t75703, L2_36680); spread(t75703, (second2_36678 ? listed({made(SHAPE(837), {TX(2599), add(lx2_36682, Value(1.25)), Value((-1.0)), TX(2058), t_36677, Value(0.72), Value(1.0), TX(4140)})}) : listed({made(SHAPE(833), {TX(2599), add(X_36669, Value(2.55)), Value((-1.0)), TX(45), t_36677})}))); Value{t75703}; }), listed({Value(function(w5096, "", 1, {X_36669, Value(second2_36678), Value(s2_36679), t_36677}, 2))}), made(SHAPE(235), {up6_36683}), listed({Value(function(w5098, "", 1, {P14_36667}, 2))}), listed({Value(function(w5099, "", 1, {Value(second2_36678), lx2_36682, t_36677, up6_36683, Value(s2_36679), P14_36667, wheels2_36681}, 2))})});
}
// actFor 148829
Value f5248(Value a2_37277) { 
const Value t76788 = listOf(a2_37277); Value n3_37278 = element(t76788, 0.0); Value x_37279 = element(t76788, 2.0);
if (equal(n3_37278, TX(608))) {
return ({ const Value t76789 = element(made(SHAPE(905), {TX(3643), TX(1091), TX(1091), TX(2550), TX(2551), TX(2549), TX(440), TX(3643), TX(3643), TX(1091), TX(1091), TX(1091), TX(1091), TX(2550), TX(2550), TX(2551), TX(2549), TX(3643), TX(440)}), x_37279); truthy(t76789) ? t76789 : TX(3643); });
}
if (equal(n3_37278, TX(747))) {
return TX(3897);
}
if ((equal(n3_37278, TX(2866)) || equal(n3_37278, TX(2565)))) {
return TX(2866);
}
if (equal(n3_37278, TX(2523))) {
return (truthy(({ const Value t76790 = listed({TX(2808), TX(2807), TX(2805)}); ({ const Value t76791[] = {element(a2_37277, 1.0)}; invoke(t76790, NM(241), SITE(48742), t76791, uint32_t(1)); }); })) ? TX(4235) : TX(4230));
}
if (equal(n3_37278, TX(2290))) {
return (equal(x_37279, TX(4248)) ? TX(2866) : TX(4230));
}
if (equal(n3_37278, TX(4249))) {
return TX(2550);
}
if (equal(n3_37278, TX(4250))) {
return TX(2232);
}
if (equal(n3_37278, TX(2249))) {
return TX(2249);
}
if (equal(n3_37278, TX(4251))) {
return TX(2565);
}
return null;
}
// function 149607
Value w5262(const Call& c) { (void)c;   Box* s2_37373 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(s2_37373->v = Value(Jmod((num(s2_37373->v) * 16807.0), 2147483647.0)));
return Value((num(s2_37373->v) / 2147483647.0));
}
// function 151297
Value w5289(const Call& c) { Globals& G = *now_; (void)c;   const Value x_37506 = c.fn->held_()[0]; const Value what_37504 = c.fn->held_()[1];  Value p_37509 = c[0]; 
return ({ const Value t77202[] = {p_37509, x_37506, Value(1.13), what_37504}; call(G.over17_4744, undefined, t77202, uint32_t(4)); });
}
// function 151523
Value w5350(const Call& c) { Globals& G = *now_; (void)c;   const Value t_37711 = c.fn->held_()[0]; const double B8_37707 = num(c.fn->held_()[1]); const Value d_37700 = c.fn->held_()[2];  Value p3_37732 = c[0]; 
return ({ const Value t77538[] = {p3_37732, Value(0.46), made(SHAPE(934), {Value(less(t_37711, Value(B8_37707), 1)), Value(toStr(get(d_37700, NM(86), SITE(49304))))})}; call(G.trophy_4756, undefined, t77538, uint32_t(3)); });
}
// function 158028
Value w5425(const Call& c) { Globals& G = *now_; (void)c;     Value k_37986 = c[0]; 
return glue({TX(4483), Value(((num(k_37986) * 4.0) + 0.5)), TX(4484), Value((11.0 - (2.5 * num(k_37986)))), TX(4485), Value((4.0 + (2.5 * num(k_37986)))), TX(4486), Value((less(k_37986, get(G.S36_4984, NM(395), SITE(50341)), 2) ? 1.0 : 0.28)), TX(4487)});
}
// look7 200
Value w5492(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value g_38150 = c.fn->held_()[0]; const Value s2_38151 = c.fn->held_()[1]; const Value t_38140 = c.fn->held_()[2]; Box* look7_38152 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
Value done2_38153 = Value(true);
{ try {
(void)(done2_38153 = ({ const Value t79623 = ({ const Value t79619 = g_38150; invoke(t79619, NM(2336), SITE(51569), nullptr, uint32_t(0)); }); truthy(t79623) ? t79623 : Value(({ Value t79622 = ({ const Value t79620 = g_38150; ({ const Value t79621[] = {s2_38151, get(g_38150, NM(2325), SITE(51570))}; invoke(t79620, NM(2326), SITE(51571), t79621, uint32_t(2)); }); }); equal(t79622, get(g_38150, NM(2327), SITE(51572))); })); }));
}
 catch (Thrown& t79618) { (void)t79618; 
} }
double d_38154 = (num(call(G.now_7, undefined, nullptr, uint32_t(0))) - num(t_38140));
if (truthy(({ const Value t79624 = done2_38153; truthy(t79624) ? t79624 : Value((d_38154 > 120.0)); }))) {
{
(void)({ const bool t79625 = false; set(self, NM(704), Value(t79625), SITE(51573)); t79625; });
(void)({ const Value t79626 = get(self, NM(2292), SITE(51574)); ({ const Value t79627[] = {Value(d_38154)}; invoke(t79626, NM(5), SITE(51575), t79627, uint32_t(1)); }); });
{ try {
(void)({ const Value t79629 = g_38150; ({ const Value t79630[] = {s2_38151}; invoke(t79629, NM(2328), SITE(51576), t79630, uint32_t(1)); }); });
}
 catch (Thrown& t79628) { (void)t79628; 
} }
}
} else {
(void)({ const Value t79631[] = {look7_38152->v, Value(1.0)}; call(global(NM(999), SITE(51577)), undefined, t79631, uint32_t(2)); });
}
return undefined;
}
// set 1932
Value w5684(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_39086 = c[0]; Value stock_39087 = c[1]; Value tuned_39088 = c[2]; 
(void)({ const Value t81685 = car3_39086; set(self, NM(898), t81685, SITE(53379)); t81685; });
(void)({ const Value t81686 = stock_39087; set(self, NM(2418), t81686, SITE(53380)); t81686; });
(void)({ const Value t81687 = tuned_39088; set(self, NM(2167), t81687, SITE(53381)); t81687; });
Value k_39089 = Value(function(w5685, "k", 1, {}, 2)); Value all6_39090 = ({ const Value t81688 = listed({stock_39087, tuned_39088}); ({ const Value t81689[] = {global(NM(476), SITE(53382))}; invoke(t81688, NM(4), SITE(53383), t81689, uint32_t(1)); }); });
(void)({ const Value t81692 = ({ const Value t81690 = all6_39090; ({ const Value t81691[] = {k_39089}; invoke(t81690, NM(41), SITE(53384), t81691, uint32_t(1)); }); }); set(self, NM(1741), t81692, SITE(53385)); t81692; });
(void)({ const Value t81700 = listed({Value((num(({ const Value t81693 = global(NM(39), SITE(53386)); ({ Arr* t81694 = array(1); spread(t81694, ({ const Value t81695 = get(self, NM(1741), SITE(53387)); invoke(t81695, NM(605), SITE(53388), nullptr, uint32_t(0)); })); const Value t81694r = invoke(t81693, NM(252), SITE(53389), t81694->a, uint32_t(t81694->n)); keep(t81694); t81694r; }); })) * 1.15)), Value((num(({ const Value t81696 = global(NM(39), SITE(53390)); ({ Arr* t81697 = array(1); spread(t81697, ({ const Value t81698 = all6_39090; ({ const Value t81699[] = {Value(function(w5687, "", 1, {}, 2))}; invoke(t81698, NM(447), SITE(53391), t81699, uint32_t(1)); }); })); const Value t81697r = invoke(t81696, NM(252), SITE(53392), t81697->a, uint32_t(t81697->n)); keep(t81697); t81697r; }); })) * 1.15))}); set(self, NM(38), t81700, SITE(53393)); t81700; });
(void)({ const Value t81703 = ({ const Value t81701 = global(NM(39), SITE(53394)); ({ Arr* t81702 = array(2); t81702->push(Value((num(get(car3_39086, NM(1749), SITE(53395))) * 1.06))); spread(t81702, (truthy(tuned_39088) ? get(tuned_39088, NM(28), SITE(53396)) : listed({Value(0.0)}))); const Value t81702r = invoke(t81701, NM(252), SITE(53397), t81702->a, uint32_t(t81702->n)); keep(t81702); t81702r; }); }); set(self, NM(2419), t81703, SITE(53398)); t81703; });
(void)({ const bool t81704 = true; set(get(self, NM(81), SITE(53399)), NM(2227), Value(t81704), SITE(53400)); t81704; });
return undefined;
}
// back 2139
Value w5721(const Call& c) { (void)c;   const Value LEAN4_39189 = c.fn->held_()[0];  Value p_39278 = c[0]; Value S37_39279 = c[1]; Value D9_39280 = c[2]; 
(void)({ const Value t81960 = p_39278; ({ const Value t81961[] = {row({-156.0, 6.0, -146.0, -78.0, -56.0, -106.0, 44.0, -86.0, 150.0, -78.0, 154.0, 70.0, 44.0, 88.0, -56.0, 106.0, -146.0, 80.0}), row({50.0, 50.0, 50.0, 20.0, 9.0, 9.0, 20.0, 50.0, 50.0}), TX(4812), TX(4813), Value(1.4)}; invoke(t81960, NM(242), SITE(53603), t81961, uint32_t(5)); }); });
(void)({ const Value t81962 = p_39278; ({ const Value t81963[] = {Value((-56.0)), Value(0.0), Value(97.0), TX(4789)}; invoke(t81962, NM(207), SITE(53604), t81963, uint32_t(4)); }); });
(void)({ const Value t81964 = p_39278; ({ const Value t81965[] = {Value((-56.0)), Value(0.0), Value(96.0), Value(1.6), TX(2407)}; invoke(t81964, NM(306), SITE(53605), t81965, uint32_t(5)); }); });
(void)({ const Value t81966 = p_39278; ({ const Value t81967[] = {Value((-56.0)), Value(0.0), Value(93.0), TX(4814), TX(4815)}; invoke(t81966, NM(650), SITE(53606), t81967, uint32_t(5)); }); });
(void)({ const Value t81968 = p_39278; ({ const Value t81969[] = {S37_39279, get(S37_39279, NM(1067), SITE(53607)), get(S37_39279, NM(252), SITE(53608)), Value(87.0), Value(8.0), TX(4816)}; invoke(t81968, NM(869), SITE(53609), t81969, uint32_t(6)); }); });
(void)({ const Value t81970 = p_39278; ({ const Value t81971[] = {S37_39279, Value(91.0), made(SHAPE(1025), {listed({Value(13.0), Value(8.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(4817), TX(4817), TX(256)})})}; invoke(t81970, NM(2433), SITE(53610), t81971, uint32_t(3)); }); });
(void)({ const Value t81972 = p_39278; ({ const Value t81973[] = {S37_39279, Value(65.0), Value(14.5), TX(4817), made(SHAPE(1023), {LEAN4_39189, TX(4818)})}; invoke(t81972, NM(2434), SITE(53611), t81973, uint32_t(5)); }); });
(void)({ const Value t81974 = p_39278; ({ const Value t81975[] = {add(add(TX(4805), get(S37_39279, NM(2435), SITE(53612))), TX(4819)), Value((-56.0)), Value(32.0), Value(8.0), TX(4820), made(SHAPE(958), {Value(1.0)})}; invoke(t81974, NM(565), SITE(53613), t81975, uint32_t(6)); }); });
(void)({ const Value t81976 = p_39278; ({ const Value t81977[] = {TX(4821), Value((-56.0)), Value((-30.0)), Value(6.6), TX(4822), made(SHAPE(958), {Value(1.0)})}; invoke(t81976, NM(565), SITE(53614), t81977, uint32_t(6)); }); });
(void)({ const Value t81978 = p_39278; ({ const Value t81979[] = {Value((-88.0)), Value(47.0), Value(64.0), Value(30.0), Value(3.0), TX(4823), TX(4824)}; invoke(t81978, NM(204), SITE(53615), t81979, uint32_t(7)); }); });
(void)({ const Value t81980 = p_39278; ({ const Value t81981[] = {Value(50.0), Value((-70.0)), Value(98.0), Value(132.0), Value(6.0), TX(4226), TX(4825), Value(1.2)}; invoke(t81980, NM(204), SITE(53616), t81981, uint32_t(8)); }); });
(void)({ const Value t81982 = p_39278; ({ const Value t81983[] = {Value(56.0), Value((-63.0)), Value(86.0), Value(112.0), Value(3.0), TX(4826), TX(4827)}; invoke(t81982, NM(204), SITE(53617), t81983, uint32_t(7)); }); });
{ double i_39281 = 0.0;
for (; (i_39281 < 5.0); (i_39281 = (i_39281 + 1.0))) {
(void)({ const Value t81985 = p_39278; ({ const Value t81986[] = {Value((58.0 + (i_39281 * 17.0))), Value(53.0), Value(13.0), Value(5.0), Value(1.5), TX(4828)}; invoke(t81985, NM(204), SITE(53618), t81986, uint32_t(6)); }); });
} }
return undefined;
}
// function 3609
Value w5836(const Call& c) { (void)c;   const Value p_40088 = c.fn->held_()[0];  const Value t84203 = listOf(c[0]); Value c2_40101 = element(t84203, 0.0); Value on13_40102 = element(t84203, 1.0); Value i_40103 = c[1]; 
return ({ const Value t84204 = p_40088; ({ const Value t84205[] = {Value(((-21.0) + (num(i_40103) * 11.0))), Value(62.0), Value(8.6), Value(7.0), Value(1.0), (truthy(on13_40102) ? c2_40101 : TX(5059))}; invoke(t84204, NM(204), SITE(54904), t84205, uint32_t(6)); }); });
}
// X 6330
Value w6033(const Call& c) { (void)c;     Value f3_41319 = c[0]; 
return Value(((-112.0) + (206.0 * num(f3_41319))));
}
// function 6994
Value w6114(const Call& c) { (void)c;   const Value v_41638 = c.fn->held_()[0]; const Value S37_41636 = c.fn->held_()[1];  Value f3_41640 = c[0]; 
return (truthy(({ const Value t88353 = v_41638; ({ const Value t88354[] = {f3_41640}; invoke(t88353, NM(180), SITE(57523), t88354, uint32_t(1)); }); })) ? (less(f3_41640, get(S37_41636, NM(1067), SITE(57522)), 3) ? TX(5127) : TX(5931)) : Value(0.0));
}
// n 7562
Value w6142(const Call& c) { (void)c;     Value r_41817 = c[0]; 
return Value((7.0 + double(i32((num(({ const Value t88792[] = {Value(4.0)}; call(r_41817, undefined, t88792, uint32_t(1)); })) * 5.0)) | i32(0.0))));
}
// workOf 8133
Value w6170(const Call& c) { Globals& G = *now_; (void)c;     Value name_41917 = c[0]; Value sh2_41918 = c[1]; 
Value w_41919 = ({ const Value t88902 = G.store_258; ({ const Value t88903[] = {sh2_41918}; invoke(t88902, NM(147), SITE(58003), t88903, uint32_t(1)); }); });
if (({ Value t88904 = w_41919; equal(t88904, ({ 0.0; undefined; })); })) {
{
double s2_41920 = 0.0;
Value l_41921 = (truthy(get(sh2_41918, NM(184), SITE(58006))) ? ({ const Value t88905 = get(sh2_41918, NM(184), SITE(58004)); ({ const Value t88906[] = {Value((-1.0))}; invoke(t88905, NM(6), SITE(58005), t88906, uint32_t(1)); }); }) : sh2_41918);
for (Walk t88907(l_41921); t88907.next();) { Value p_41922 = t88907.now();
(void)(s2_41920 = Jmod(({ double t88909 = ({ double t88908 = (s2_41920 * 31.0); (t88908 + std::fabs(double(i32((num(element(p_41922, 0.0)) * 997.0)) | i32(0.0)))); }); (t88909 + double(i32((num(element(p_41922, 1.0)) * 499.0)) | i32(0.0))); }), 99991.0));
}
(void)({ const Value t88910 = G.store_258; ({ const Value t88911[] = {sh2_41918, (w_41919 = ({ Value t88914 = ({ const Value t88912 = name_41917; ({ const Value t88913[] = {regex(TX(5963), ""), TX(26)}; invoke(t88912, NM(1497), SITE(58007), t88913, uint32_t(2)); }); }); f71(t88914, sh2_41918, s2_41920); }))}; invoke(t88910, NM(150), SITE(58008), t88911, uint32_t(2)); }); });
}
}
return w_41919;
}
// partOf 8848
Value w6206(const Call& c) { Globals& G = *now_; (void)c;     Value a2_42032 = c[0]; Value b_42033 = c[1]; Value d_42034 = c[2]; Value e_42035 = c[3]; Value f3_42036 = c[4]; 
if (!truthy(G.c_276)) {
return call(f3_42036, undefined, nullptr, uint32_t(0));
}
if (equal(get(G.c_276, NM(278), SITE(58119)), Value(true))) {
{
Value o_42038 = G.c_276; Value was2_42039 = listed({get(o_42038, NM(2467), SITE(58120)), get(o_42038, NM(2468), SITE(58121)), get(o_42038, NM(2469), SITE(58122)), get(o_42038, NM(2470), SITE(58123))});
(void)({ const Value t89061 = a2_42032; set(o_42038, NM(2467), t89061, SITE(58124)); t89061; });
(void)({ const Value t89062 = b_42033; set(o_42038, NM(2468), t89062, SITE(58125)); t89062; });
(void)({ const Value t89063 = d_42034; set(o_42038, NM(2469), t89063, SITE(58126)); t89063; });
(void)({ const Value t89064 = e_42035; set(o_42038, NM(2470), t89064, SITE(58127)); t89064; });
(void)call(f3_42036, undefined, nullptr, uint32_t(0));
(void)({ const Value t89065 = was2_42039; const Value t89066 = listOf(t89065); ({ const Value t89067 = element(t89066, 0.0); set(o_42038, NM(2467), t89067, SITE(58128)); t89067; }); ({ const Value t89068 = element(t89066, 1.0); set(o_42038, NM(2468), t89068, SITE(58129)); t89068; }); ({ const Value t89069 = element(t89066, 2.0); set(o_42038, NM(2469), t89069, SITE(58130)); t89069; }); ({ const Value t89070 = element(t89066, 3.0); set(o_42038, NM(2470), t89070, SITE(58131)); t89070; }); t89065; });
return undefined;
}
}
Value was_42037 = listed({G.x0_277, G.y0_278, G.x1_279, G.y1_280});
(void)(G.x0_277 = a2_42032);
(void)(G.y0_278 = b_42033);
(void)(G.x1_279 = d_42034);
(void)(G.y1_280 = e_42035);
(void)call(f3_42036, undefined, nullptr, uint32_t(0));
(void)({ const Value t89071 = was_42037; const Value t89072 = listOf(t89071); G.x0_277 = element(t89072, 0.0); G.y0_278 = element(t89072, 1.0); G.x1_279 = element(t89072, 2.0); G.y1_280 = element(t89072, 3.0); t89071; });
return undefined;
}
// function 9044
Value w6222(const Call& c) { (void)c;   const Value l_42104 = c.fn->held_()[0];  Value q2_42112 = c[0]; Value n3_42113 = c[1]; 
return Value(!truthy(({ const Value t89212 = l_42104; ({ const Value t89213[] = {Value(function(w6223, "", 2, {n3_42113, q2_42112}, 2))}; invoke(t89212, NM(8), SITE(58265), t89213, uint32_t(1)); }); })));
}
// function 9686
Value w6266(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_42411 = c.fn->held_()[0]; const double up6_42404 = num(c.fn->held_()[1]);  Value q2_42413 = c[0]; Value e_42414 = c[1]; 
return ({ const Value t90007[] = {element(n3_42411, e_42414), q2_42413, Value(up6_42404)}; call(G.mix_26, undefined, t90007, uint32_t(3)); });
}
// kindAt 10240
Value w6315(const Call& c) { Globals& G = *now_; (void)c;     Value K_42680 = c[0]; Value z_42681 = c[1]; Value g_42682 = c[2]; Value G14_42683 = c[3]; 
Value type_42684 = get(({ const Value t90682 = get(K_42680, NM(90), SITE(59199)); ({ const Value t90683[] = {Value((num(add(g_42682, Value(0.5))) * num(G14_42683)))}; invoke(t90682, NM(64), SITE(59200), t90683, uint32_t(1)); }); }), NM(67), SITE(59201)); Value p_42685 = element(G.PLACES_372, type_42684);
return (truthy(({ const Value t90688 = p_42685; !truthy(t90688) ? t90688 : ({ const Value t90686 = element(p_42685, 0.0); ({ const Value t90687[] = {z_42681}; invoke(t90686, NM(241), SITE(59203), t90687, uint32_t(1)); }); }); })) ? ({ Value t90684 = get(K_42680, NM(90), SITE(59202)); Value t90685 = element(p_42685, 0.0); f174(t90684, type_42684, t90685, element(p_42685, 1.0), z_42681, g_42682, G14_42683); }) : null);
}
// windowsLit 10321
Value w6327(const Call& c) { (void)c;     Value K_42745 = c[0]; 
return ({ const Value t90844 = K_42745; ({ const Value t90845[] = {({ const Value t90846 = K_42745; ({ const Value t90847[] = {({ const Value t90848 = get(K_42745, NM(190), SITE(59295)); ({ const Value t90849[] = {listed({Value(52.0), Value(58.0), Value(68.0)})}; invoke(t90848, NM(229), SITE(59296), t90849, uint32_t(1)); }); }), listed({Value(255.0), Value(190.0), Value(120.0)}), Value((0.16 * num(({ const Value t90850 = get(K_42745, NM(190), SITE(59297)); ({ const Value t90851[] = {Value(0.35), Value(0.0), Value((-3.0)), Value(1.0)}; invoke(t90850, NM(171), SITE(59298), t90851, uint32_t(4)); }); }))))}; invoke(t90846, NM(189), SITE(59299), t90847, uint32_t(3)); }); })}; invoke(t90844, NM(188), SITE(59300), t90845, uint32_t(1)); }); });
}
// stationhall 10699
Value w6365(const Call& c) { Globals& G = *now_; (void)c;     Value K_42950 = c[0]; Value i_42951 = c[1]; Value T4_42952 = c[2]; 
Value P14_42953 = f89(K_42950, T4_42952, made(SHAPE(1115), {Value(1.0)})); double W6_42954 = 92.0; double H5_42955 = 24.0; Value gl_42956 = ({ const Value t91263 = K_42950; ({ const Value t91264[] = {({ const Value t91265 = K_42950; ({ const Value t91266[] = {({ const Value t91267 = K_42950; ({ const Value t91268[] = {({ const Value t91269 = get(K_42950, NM(190), SITE(59585)); ({ const Value t91270[] = {listed({Value(128.0), Value(146.0), Value(152.0)})}; invoke(t91269, NM(229), SITE(59586), t91270, uint32_t(1)); }); }), get(get(K_42950, NM(190), SITE(59587)), NM(238), SITE(59588)), Value(0.3)}; invoke(t91267, NM(189), SITE(59589), t91268, uint32_t(3)); }); }), G.WARM3_262, Value((0.35 * num(({ const Value t91271 = get(K_42950, NM(190), SITE(59590)); ({ const Value t91272[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t91271, NM(171), SITE(59591), t91272, uint32_t(4)); }); }))))}; invoke(t91265, NM(189), SITE(59592), t91266, uint32_t(3)); }); }), Value(0.96)}; invoke(t91263, NM(188), SITE(59593), t91264, uint32_t(2)); }); }); Value q2_42957 = listed({Value(84.0), Value(98.0), Value(100.0)});
(void)({ const Value t91273 = P14_42953; ({ const Value t91274[] = {Value((-W6_42954)), Value((-2.0)), Value((2.0 * W6_42954)), Value(7.6), listed({Value(150.0), Value(138.0), Value(122.0)})}; invoke(t91273, NM(204), SITE(59594), t91274, uint32_t(5)); }); });
{ double e_42959 = 0.0;
for (; (e_42959 < 12.0); (e_42959 = (e_42959 + 1.0))) {
(void)({ const Value t91276 = P14_42953; ({ const Value t91277[] = {listed({listed({Value((((-W6_42954) + 4.0) + (e_42959 * 15.4))), Value(0.0)}), listed({Value((((-W6_42954) + 4.0) + (e_42959 * 15.4))), Value(2.7)}), listed({Value((((-W6_42954) + 4.7) + (e_42959 * 15.4))), Value(4.0)}), listed({Value((((-W6_42954) + 6.4) + (e_42959 * 15.4))), Value(5.0)}), listed({Value((((-W6_42954) + 8.5) + (e_42959 * 15.4))), Value(5.3)}), listed({Value((((-W6_42954) + 10.6) + (e_42959 * 15.4))), Value(5.0)}), listed({Value((((-W6_42954) + 12.3) + (e_42959 * 15.4))), Value(4.0)}), listed({Value((((-W6_42954) + 13.0) + (e_42959 * 15.4))), Value(2.7)}), listed({Value((((-W6_42954) + 13.0) + (e_42959 * 15.4))), Value(0.0)})}), ({ const Value t91278 = K_42950; ({ const Value t91279[] = {({ const Value t91280 = K_42950; ({ const Value t91281[] = {({ const Value t91282 = get(K_42950, NM(190), SITE(59595)); ({ const Value t91283[] = {listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t91282, NM(229), SITE(59596), t91283, uint32_t(1)); }); }), G.WARM3_262, Value((0.6 * num(({ const Value t91284 = get(K_42950, NM(190), SITE(59597)); ({ const Value t91285[] = {Value(0.4), Value(0.4), Value((-3.0)), Value(1.0)}; invoke(t91284, NM(171), SITE(59598), t91285, uint32_t(4)); }); }))))}; invoke(t91280, NM(189), SITE(59599), t91281, uint32_t(3)); }); })}; invoke(t91278, NM(188), SITE(59600), t91279, uint32_t(1)); }); })}; invoke(t91276, NM(203), SITE(59601), t91277, uint32_t(2)); }); });
} }
for (Walk t91286(listed({listed({Value(1500.0), Value(0.1)}), listed({Value(1900.0), Value(0.6)})})); t91286.next();) { const Value t91287 = listOf(t91286.now()); Value v_42960 = element(t91287, 0.0); Value k_42961 = element(t91287, 1.0);
{
Value x_42962 = ({ const Value t91288[] = {K_42950, v_42960, Value(9.0), add(k_42961, Value((num(get(i_42951, NM(72), SITE(59602))) * 0.01))), Value((less(k_42961, Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run_268, undefined, t91288, uint32_t(5)); });
{ double e_42963 = 0.0;
for (; (e_42963 < 7.0); (e_42963 = (e_42963 + 1.0))) {
{
Value a2_42964 = add(x_42962, Value(((e_42963 - 3.5) * 25.0)));
if ((std::fabs(num(a2_42964)) > 330.0)) {
continue;
}
bool red_42965 = less(k_42961, Value(0.5), 0);
(void)({ const Value t91290 = P14_42953; ({ const Value t91291[] = {a2_42964, Value(5.6), Value(24.4), Value(3.9), (red_42965 ? listed({Value(198.0), Value(50.0), Value(44.0)}) : listed({Value(230.0), Value(232.0), Value(232.0)}))}; invoke(t91290, NM(204), SITE(59603), t91291, uint32_t(5)); }); });
(void)({ const Value t91292 = P14_42953; ({ const Value t91293[] = {a2_42964, Value(6.2), Value(24.4), Value(0.5), (red_42965 ? listed({Value(230.0), Value(230.0), Value(226.0)}) : listed({Value(198.0), Value(50.0), Value(44.0)})), Value(false)}; invoke(t91292, NM(204), SITE(59604), t91293, uint32_t(6)); }); });
(void)({ const Value t91294 = P14_42953; ({ const Value t91295[] = {add(a2_42964, Value(1.2)), Value(7.4), Value(8.0), Value(1.0), Value(2.9), Value(0.0), Value(2.2), Value(1.2), Value(6.0), made(SHAPE(408), {Value(1.0)})}; invoke(t91294, NM(214), SITE(59605), t91295, uint32_t(10)); }); });
}
} }
}
}
(void)({ const Value t91296 = P14_42953; ({ const Value t91297[] = {listed({listed({Value((-W6_42954)), Value(9.8)}), listed({Value((-W6_42954)), Value(15.0)}), listed({Value(((-W6_42954) + 3.0)), Value(20.0)}), listed({Value(((-W6_42954) + 8.0)), Value(H5_42955)}), listed({Value((W6_42954 - 8.0)), Value(H5_42955)}), listed({Value((W6_42954 - 3.0)), Value(20.0)}), listed({Value(W6_42954), Value(15.0)}), listed({Value(W6_42954), Value(9.8)})}), gl_42956}; invoke(t91296, NM(203), SITE(59606), t91297, uint32_t(2)); }); });
(void)({ const Value t91298 = P14_42953; ({ const Value t91299[] = {listed({listed({Value(((-W6_42954) + 6.0)), Value(H5_42955)}), listed({Value(((-W6_42954) + 9.0)), Value((H5_42955 + 3.0))}), listed({Value((W6_42954 - 9.0)), Value((H5_42955 + 3.0))}), listed({Value((W6_42954 - 6.0)), Value(H5_42955)})}), ({ const Value t91300 = P14_42953; ({ const Value t91301[] = {listed({Value(112.0), Value(120.0), Value(122.0)})}; invoke(t91300, NM(209), SITE(59607), t91301, uint32_t(1)); }); })}; invoke(t91298, NM(203), SITE(59608), t91299, uint32_t(2)); }); });
Value l_42958 = Value(array());
{ double e_42966 = 0.0;
for (; (e_42966 <= 20.0); (e_42966 = (e_42966 + 1.0))) {
{
double a2_42967 = ((-W6_42954) + ((e_42966 * W6_42954) / 10.0));
(void)({ const Value t91303 = l_42958; ({ const Value t91304[] = {listed({listed({Value(a2_42967), Value(9.8)}), listed({Value(a2_42967), Value(15.4)}), listed({({ const Value t91305[] = {Value(a2_42967), Value(0.0), Value(0.02)}; call(G.mix_26, undefined, t91305, uint32_t(3)); }), Value(H5_42955)})})}; invoke(t91303, NM(5), SITE(59609), t91304, uint32_t(1)); }); });
}
} }
(void)({ const Value t91306 = l_42958; ({ const Value t91307[] = {listed({listed({Value((-W6_42954)), Value(13.0)}), listed({Value(W6_42954), Value(13.0)})}), listed({listed({Value(((-W6_42954) + 1.6)), Value(17.6)}), listed({Value((W6_42954 - 1.6)), Value(17.6)})}), listed({listed({Value(((-W6_42954) + 5.0)), Value(21.4)}), listed({Value((W6_42954 - 5.0)), Value(21.4)})})}; invoke(t91306, NM(5), SITE(59610), t91307, uint32_t(3)); }); });
(void)({ const Value t91308 = P14_42953; ({ const Value t91309[] = {l_42958, q2_42957, Value(Jmax(1.0, (0.34 * num(get(T4_42952, NM(191), SITE(59611))))))}; invoke(t91308, NM(205), SITE(59612), t91309, uint32_t(3)); }); });
(void)({ const Value t91310 = P14_42953; ({ const Value t91311[] = {Value(0.0), Value(28.6), Value(2.6), ({ const Value t91312 = K_42950; ({ const Value t91313[] = {({ const Value t91314 = K_42950; ({ const Value t91315[] = {({ const Value t91316 = K_42950; ({ const Value t91317[] = {get(i_42951, NM(74), SITE(59613)), ({ const Value t91318 = get(K_42950, NM(190), SITE(59614)); ({ const Value t91319[] = {listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t91318, NM(229), SITE(59615), t91319, uint32_t(1)); }); })}; invoke(t91316, NM(248), SITE(59616), t91317, uint32_t(2)); }); }), listed({Value(255.0), Value(240.0), Value(208.0)}), Value((0.9 * num(({ const Value t91320 = get(K_42950, NM(190), SITE(59617)); ({ const Value t91321[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t91320, NM(171), SITE(59618), t91321, uint32_t(4)); }); }))))}; invoke(t91314, NM(189), SITE(59619), t91315, uint32_t(3)); }); })}; invoke(t91312, NM(188), SITE(59620), t91313, uint32_t(1)); }); })}; invoke(t91310, NM(207), SITE(59621), t91311, uint32_t(4)); }); });
(void)({ const Value t91322 = P14_42953; ({ const Value t91323[] = {listed({listed({listed({Value(0.0), Value(28.6)}), listed({Value((std::sin(({ double t91324 = (num(get(get(K_42950, NM(92), SITE(59622)), NM(93), SITE(59623))) / 12.0); (t91324 * G.TAU6_260); })) * 1.4)), Value((28.6 + (std::cos(({ double t91325 = (num(get(get(K_42950, NM(92), SITE(59624)), NM(93), SITE(59625))) / 12.0); (t91325 * G.TAU6_260); })) * 1.4)))})}), listed({listed({Value(0.0), Value(28.6)}), listed({Value((std::sin(({ Value t91326 = get(get(K_42950, NM(92), SITE(59626)), NM(93), SITE(59627)); (num(t91326) * G.TAU6_260); })) * 2.1)), Value((28.6 + (std::cos(({ Value t91327 = get(get(K_42950, NM(92), SITE(59628)), NM(93), SITE(59629)); (num(t91327) * G.TAU6_260); })) * 2.1)))})})}), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(1.2)}; invoke(t91322, NM(205), SITE(59630), t91323, uint32_t(3)); }); });
(void)({ const Value t91328 = P14_42953; ({ const Value t91329[] = {Value(0.0), Value(8.0), Value(60.0), G.WARM3_262, Value(0.22)}; invoke(t91328, NM(219), SITE(59631), t91329, uint32_t(5)); }); });
return undefined;
}
// smoke 10965
Value w6382(const Call& c) { Globals& G = *now_; (void)c;     Value K_43076 = c[0]; Value x_43077 = c[1]; Value y_43078 = c[2]; Value m3_43079 = c[3]; Value h4_43080 = c[4]; 
const Value t91654 = K_43076; needObject(t91654); Value c2_43081 = get(t91654, NM(99), SITE(59837)); Value css11_43082 = get(t91654, NM(188), SITE(59838)); Value mixc12_43083 = get(t91654, NM(189), SITE(59839)); Value L2_43084 = get(t91654, NM(190), SITE(59840));
Value col_43085 = ({ const Value t91655[] = {get(L2_43084, NM(238), SITE(59841)), G.WHITE5_408, Value(0.3)}; call(mixc12_43083, undefined, t91655, uint32_t(3)); });
{ double e_43086 = 0.0;
for (; (e_43086 < 9.0); (e_43086 = (e_43086 + 1.0))) {
{
Value u_43087 = ({ Value t91657 = get(K_43076, NM(94), SITE(59842)); f45(t91657, 0.09, e_43086, Value(9.0), h4_43080); });
Value X_43088 = add(x_43077, Value((({ double t91661 = (({ double t91659 = (num(u_43087) * 9.0); (t91659 + (std::sin(({ double t91658 = (num(u_43087) * 7.0); (t91658 + (num(h4_43080) * 9.0)); })) * 0.7)); }) * num(m3_43079)); (t91661 * (-Jsign(num(({ const Value t91660 = get(get(K_43076, NM(91), SITE(59843)), NM(237), SITE(59844)); truthy(t91660) ? t91660 : Value(1.0); }))))); }) * 0.5))); double Y_43089 = (num(y_43078) - ((num(u_43087) * 7.0) * num(m3_43079))); double r_43090 = ((0.22 + (num(u_43087) * 1.25)) * num(m3_43079));
(void)({ double t91662 = (0.34 * Jpow((1.0 - num(u_43087)), 1.4)); f52(c2_43081, X_43088, Value(Y_43089), r_43090, col_43085, Value(t91662), Value(e_43086)); });
}
} }
(void)({ css11_43082; undefined; });
return undefined;
}
// farm 11248
Value w6392(const Call& c) { Globals& G = *now_; (void)c;     Value K_43134 = c[0]; Value i_43135 = c[1]; Value T4_43136 = c[2]; 
const Value t91739 = T4_43136; needObject(t91739); Value m3_43137 = get(t91739, NM(191), SITE(59894)); Value r_43138 = get(t91739, NM(97), SITE(59895));
(void)({ Value t91741 = get(T4_43136, NM(76), SITE(59896)); Value t91742 = add(get(T4_43136, NM(33), SITE(59897)), Value(1.0)); f194(K_43134, t91741, t91742, m3_43137, made(SHAPE(1125), {Value((14.0 + (4.0 * num(({ const Value t91740[] = {Value(1.0)}; call(r_43138, undefined, t91740, uint32_t(1)); }))))), Value(2.0), get(i_43135, NM(72), SITE(59898)), Value(true), get(T4_43136, NM(197), SITE(59899)), get(T4_43136, NM(195), SITE(59900))})); });
(void)({ const Value t91743[] = {K_43134, ({ Value t91744 = get(T4_43136, NM(76), SITE(59901)); add(t91744, Value((24.0 * num(m3_43137)))); }), add(get(T4_43136, NM(33), SITE(59902)), Value(1.0)), Value((num(m3_43137) * 1.5)), add(get(i_43135, NM(72), SITE(59903)), Value(1.0)), get(T4_43136, NM(197), SITE(59904))}; call(G.hut_419, undefined, t91743, uint32_t(6)); });
if (less(({ const Value t91745[] = {Value(2.0)}; call(r_43138, undefined, t91745, uint32_t(1)); }), Value(0.6), 0)) {
{
const Value t91746 = K_43134; needObject(t91746); Value c2_43139 = get(t91746, NM(99), SITE(59905));
(void)({ const Value t91749 = ({ const Value t91747 = T4_43136; ({ const Value t91748[] = {listed({Value(168.0), Value(166.0), Value(156.0)})}; invoke(t91747, NM(197), SITE(59906), t91748, uint32_t(1)); }); }); set(c2_43139, NM(49), t91749, SITE(59907)); t91749; });
(void)({ const Value t91750 = get(T4_43136, NM(195), SITE(59908)); set(c2_43139, NM(131), t91750, SITE(59909)); t91750; });
(void)({ const Value t91751 = c2_43139; invoke(t91751, NM(132), SITE(59910), nullptr, uint32_t(0)); });
(void)({ const Value t91752 = c2_43139; ({ const Value t91753[] = {Value(({ Value t91754 = get(T4_43136, NM(76), SITE(59911)); (num(t91754) - (6.0 * num(m3_43137))); })), Value(({ Value t91755 = get(T4_43136, NM(33), SITE(59912)); (num(t91755) - (9.0 * num(m3_43137))); })), Value((3.6 * num(m3_43137))), Value((9.4 * num(m3_43137)))}; invoke(t91752, NM(227), SITE(59913), t91753, uint32_t(4)); }); });
(void)({ const Value t91756 = c2_43139; ({ const Value t91757[] = {Value(({ Value t91758 = get(T4_43136, NM(76), SITE(59914)); (num(t91758) - (4.2 * num(m3_43137))); })), Value(({ Value t91759 = get(T4_43136, NM(33), SITE(59915)); (num(t91759) - (9.0 * num(m3_43137))); })), Value((1.8 * num(m3_43137))), Value(M_PI), Value(0.0)}; invoke(t91756, NM(146), SITE(59916), t91757, uint32_t(5)); }); });
(void)({ const Value t91760 = c2_43139; invoke(t91760, NM(134), SITE(59917), nullptr, uint32_t(0)); });
(void)({ const Value t91761 = c2_43139; invoke(t91761, NM(136), SITE(59918), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// band 12278
Value w6465(const Call& c) { Globals& G = *now_; (void)c;     Value K_43652 = c[0]; Value q2_43653 = c[1]; Value T4_43654 = c[2]; 
const Value t93327 = K_43652; needObject(t93327); Value c2_43655 = get(t93327, NM(99), SITE(61076)); const Value t93328 = T4_43654; needObject(t93328); Value m3_43656 = get(t93328, NM(191), SITE(61077));
{ double j_43657 = 0.0;
for (; (j_43657 < 9.0); (j_43657 = (j_43657 + 1.0))) {
{
Value X_43658 = ({ Value t93330 = get(q2_43653, NM(81), SITE(61078)); add(t93330, Value(((j_43657 - 4.0) * 1.35))); }); const Value t93333 = listOf(({ const Value t93331 = T4_43654; ({ const Value t93332[] = {X_43658}; invoke(t93331, NM(6), SITE(61079), t93332, uint32_t(1)); }); })); Value x_43659 = element(t93333, 0.0); Value y_43660 = element(t93333, 1.0);
(void)({ const Value t93334 = K_43652; ({ const Value t93335[] = {X_43658, get(q2_43653, NM(74), SITE(61080)), made(SHAPE(1138), {TX(6061), TX(6062), Value(2.0), TX(6063), Value(1.0), TX(606)})}; invoke(t93334, NM(96), SITE(61081), t93335, uint32_t(3)); }); });
(void)({ const Value t93339 = ({ const Value t93338 = ({ const Value t93336 = T4_43654; ({ const Value t93337[] = {listed({Value(214.0), Value(174.0), Value(84.0)})}; invoke(t93336, NM(134), SITE(61082), t93337, uint32_t(1)); }); }); set(c2_43655, NM(49), t93338, SITE(61083)); t93338; }); set(c2_43655, NM(131), t93339, SITE(61084)); t93339; });
if ((Jmod(j_43657, 4.0) == 3.0)) {
{
(void)({ const Value t93342 = ({ const Value t93340 = T4_43654; ({ const Value t93341[] = {listed({Value(210.0), Value(60.0), Value(50.0)})}; invoke(t93340, NM(134), SITE(61085), t93341, uint32_t(1)); }); }); set(c2_43655, NM(49), t93342, SITE(61086)); t93342; });
(void)({ const Value t93343 = c2_43655; invoke(t93343, NM(132), SITE(61087), nullptr, uint32_t(0)); });
(void)({ const Value t93344 = c2_43655; ({ const Value t93345[] = {add(x_43659, Value((0.4 * num(m3_43656)))), Value((num(y_43660) - (1.05 * num(m3_43656)))), Value((0.2 * num(m3_43656))), Value((0.42 * num(m3_43656))), Value(0.0), Value(0.0), Value(G.TAU10_407)}; invoke(t93344, NM(133), SITE(61088), t93345, uint32_t(7)); }); });
(void)({ const Value t93346 = c2_43655; invoke(t93346, NM(134), SITE(61089), nullptr, uint32_t(0)); });
(void)({ const Value t93347 = get(T4_43654, NM(196), SITE(61090)); set(c2_43655, NM(131), t93347, SITE(61091)); t93347; });
(void)({ const double t93348 = 0.7; set(c2_43655, NM(135), Value(t93348), SITE(61092)); t93348; });
(void)({ const Value t93349 = c2_43655; invoke(t93349, NM(136), SITE(61093), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const double t93350 = Jmax(1.0, (0.07 * num(m3_43656))); set(c2_43655, NM(135), Value(t93350), SITE(61094)); t93350; });
(void)({ const Value t93351 = c2_43655; invoke(t93351, NM(132), SITE(61095), nullptr, uint32_t(0)); });
(void)({ const Value t93352 = c2_43655; ({ const Value t93353[] = {add(x_43659, Value((0.16 * num(m3_43656)))), Value((num(y_43660) - (1.5 * num(m3_43656))))}; invoke(t93352, NM(139), SITE(61096), t93353, uint32_t(2)); }); });
(void)({ const Value t93354 = c2_43655; ({ const Value t93355[] = {add(x_43659, Value((0.7 * num(m3_43656)))), Value((num(y_43660) - (1.46 * num(m3_43656))))}; invoke(t93354, NM(138), SITE(61097), t93355, uint32_t(2)); }); });
(void)({ const Value t93356 = c2_43655; invoke(t93356, NM(136), SITE(61098), nullptr, uint32_t(0)); });
(void)({ const Value t93357 = c2_43655; invoke(t93357, NM(132), SITE(61099), nullptr, uint32_t(0)); });
(void)({ const Value t93358 = c2_43655; ({ const Value t93359[] = {add(x_43659, Value((0.66 * num(m3_43656)))), Value((num(y_43660) - (1.47 * num(m3_43656))))}; invoke(t93358, NM(139), SITE(61100), t93359, uint32_t(2)); }); });
(void)({ const Value t93360 = c2_43655; ({ const Value t93361[] = {add(x_43659, Value((0.92 * num(m3_43656)))), Value((num(y_43660) - (1.64 * num(m3_43656))))}; invoke(t93360, NM(138), SITE(61101), t93361, uint32_t(2)); }); });
(void)({ const Value t93362 = c2_43655; ({ const Value t93363[] = {add(x_43659, Value((0.92 * num(m3_43656)))), Value((num(y_43660) - (1.3 * num(m3_43656))))}; invoke(t93362, NM(138), SITE(61102), t93363, uint32_t(2)); }); });
(void)({ const Value t93364 = c2_43655; invoke(t93364, NM(134), SITE(61103), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t93365 = K_43652; ({ const Value t93366[] = {add(get(q2_43653, NM(81), SITE(61104)), Value(7.4)), get(q2_43653, NM(74), SITE(61105)), ({ Obj* t93367 = object(5); copyInto(t93367, ({ const Value t93368 = K_43652; ({ const Value t93369[] = {get(q2_43653, NM(78), SITE(61106))}; invoke(t93368, NM(323), SITE(61107), t93369, uint32_t(1)); }); })); t93367->put(NM(84), TX(940)); t93367->put(NM(85), Value((-1.0))); t93367->put(NM(115), Value(2.0)); t93367->put(NM(116), TX(6063)); Value{t93367}; })}; invoke(t93365, NM(96), SITE(61108), t93366, uint32_t(3)); }); });
return undefined;
}
// tourers 12547
Value w6480(const Call& c) { Globals& G = *now_; (void)c;     Value K_43773 = c[0]; Value q2_43774 = c[1]; Value T4_43775 = c[2]; 
const Value t93814 = K_43773; needObject(t93814); Value c2_43776 = get(t93814, NM(99), SITE(61458));
{ double j_43777 = 0.0;
for (; (j_43777 < 4.0); (j_43777 = (j_43777 + 1.0))) {
{
Value a2_43778 = ({ const Value t93816[] = {K_43773, Value(0.0), Value(60.0), Value(0.8), Value((num(({ const Value t93817 = T4_43775; ({ const Value t93818[] = {Value(1.0)}; invoke(t93817, NM(97), SITE(61459), t93818, uint32_t(1)); }); })) * 2.0))}; call(G.loop_417, undefined, t93816, uint32_t(5)); }); double X_43779 = ({ Value t93821 = ({ Value t93819 = get(q2_43774, NM(81), SITE(61460)); add(t93819, get(a2_43778, NM(0), SITE(61461))); }); (num(t93821) - (({ Value t93820 = get(a2_43778, NM(85), SITE(61462)); (num(t93820) * j_43777); }) * 3.4)); }); const Value t93824 = listOf(({ const Value t93822 = T4_43775; ({ const Value t93823[] = {Value(X_43779)}; invoke(t93822, NM(6), SITE(61463), t93823, uint32_t(1)); }); })); Value x_43780 = element(t93824, 0.0); Value y_43781 = element(t93824, 1.0);
(void)({ const Value t93825 = K_43773; ({ const Value t93826[] = {Value(X_43779), get(q2_43774, NM(74), SITE(61464)), ({ Obj* t93827 = object(7); copyInto(t93827, ({ const Value t93828 = K_43773; ({ const Value t93829[] = {({ Value t93830 = get(q2_43774, NM(78), SITE(61465)); add(t93830, Value(j_43777)); })}; invoke(t93828, NM(323), SITE(61466), t93829, uint32_t(1)); }); })); t93827->put(NM(79), Value(({ double t93831 = (num(get(a2_43778, NM(1204), SITE(61467))) * 4.0); (t93831 + j_43777); }))); t93827->put(NM(85), get(a2_43778, NM(85), SITE(61468))); t93827->put(NM(10), TX(602)); t93827->put(NM(115), Value(3.0)); t93827->put(NM(116), ({ Value t93832 = G.HATS_424; element(t93832, j_43777); })); t93827->put(NM(119), TX(363)); Value{t93827}; })}; invoke(t93825, NM(96), SITE(61469), t93826, uint32_t(3)); }); });
(void)({ const Value t93835 = ({ const Value t93833 = T4_43775; ({ const Value t93834[] = {listed({Value(60.0), Value(66.0), Value(74.0)})}; invoke(t93833, NM(134), SITE(61470), t93834, uint32_t(1)); }); }); set(c2_43776, NM(131), t93835, SITE(61471)); t93835; });
(void)({ const double t93836 = 1.0; set(c2_43776, NM(135), Value(t93836), SITE(61472)); t93836; });
(void)({ const Value t93837 = c2_43776; invoke(t93837, NM(132), SITE(61473), nullptr, uint32_t(0)); });
(void)({ const Value t93838 = c2_43776; ({ const Value t93839[] = {Value((num(x_43780) - (0.85 * num(get(T4_43775, NM(191), SITE(61474)))))), add(y_43781, Value(0.4))}; invoke(t93838, NM(139), SITE(61475), t93839, uint32_t(2)); }); });
(void)({ const Value t93840 = c2_43776; ({ const Value t93841[] = {add(x_43780, Value((0.85 * num(get(T4_43775, NM(191), SITE(61476)))))), add(y_43781, Value(0.4))}; invoke(t93840, NM(138), SITE(61477), t93841, uint32_t(2)); }); });
(void)({ const Value t93842 = c2_43776; invoke(t93842, NM(136), SITE(61478), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 13935
Value w6566(const Call& c) { (void)c;     Value v_44544 = c[0]; 
return Value((num(v_44544) * 0.9));
}
// sandstone 14054
Value w6576(const Call& c) { Globals& G = *now_; (void)c;     Value sd_44601 = c[0]; Value X_44602 = c[1]; 
return Value((205.0 + (40.0 * num(({ const Value t96408[] = {sd_44601, Value(1424.0), Value((num(X_44602) / 1800.0))}; call(G.noise_30, undefined, t96408, uint32_t(3)); })))));
}
// has 14416
Value w6619(const Call& c) { (void)c;     Value R3_44899 = c[0]; 
return get(R3_44899, NM(2483), SITE(63430));
}
// on13 14421
double f6624(Value X_44911, Value sd_44894, Value K_44885) { Globals& G = *now_; 
return ({ Value t97060 = ({ const Value t97057[] = {sd_44894, X_44911}; call(G.pit_445, undefined, t97057, uint32_t(2)); }); (num(t97060) * num(({ const Value t97058 = get(K_44885, NM(90), SITE(63433)); ({ const Value t97059[] = {X_44911, Value(function(w6625, "", 1, {}, 2))}; invoke(t97058, NM(266), SITE(63434), t97059, uint32_t(2)); }); }))); });
}
Value w6624(const Call& c) { (void)c; const Value sd_44894 = c.fn->held_()[0]; const Value K_44885 = c.fn->held_()[1]; return Value(f6624(c[0], sd_44894, K_44885)); }
// one2 15351
Value w6678(const Call& c) { (void)c;     Value K_45067 = c[0]; Value q2_45068 = c[1]; Value d_45069 = c[2]; Value o_45070 = c[3]; Value t97303 = c[4]; if (t97303.undef()) t97303 = Value(0.0); Value i_45071 = t97303; 
return ({ const Value t97304 = K_45067; ({ const Value t97305[] = {add(get(q2_45068, NM(81), SITE(63621)), d_45069), get(q2_45068, NM(74), SITE(63622)), ({ Obj* t97306 = object(2); copyInto(t97306, ({ const Value t97307 = K_45067; ({ const Value t97308[] = {add(Value((num(get(q2_45068, NM(78), SITE(63623))) * 3.0)), i_45071)}; invoke(t97307, NM(323), SITE(63624), t97308, uint32_t(1)); }); })); copyInto(t97306, o_45070); Value{t97306}; })}; invoke(t97304, NM(96), SITE(63625), t97305, uint32_t(3)); }); });
}
// side 18368
Value w6827(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_45752 = c[0]; 
Value T4_45753 = get(self, NM(798), SITE(64614));
if (({ Value t98975 = get(o_45752, NM(74), SITE(64615)); !equal(t98975, ({ 0.0; undefined; })); })) {
return ({ double t98976 = (num(get(o_45752, NM(74), SITE(64616))) - 30.0); add(Value(t98976), get(T4_45753, NM(200), SITE(64617))); });
}
return Value(({ Value t98982 = ({ double t98979 = (num(({ const Value t98977 = get(T4_45753, NM(32), SITE(64618)); ({ const Value t98978[] = {get(o_45752, NM(81), SITE(64619)), get(o_45752, NM(6), SITE(64620)), get(o_45752, NM(85), SITE(64621))}; invoke(t98977, NM(74), SITE(64622), t98978, uint32_t(3)); }); })) - 30.0); add(Value(t98979), get(T4_45753, NM(200), SITE(64623))); }); (num(t98982) - (less(get(T4_45753, NM(892), SITE(64627)), Value(0.0), 1) ? (3.7 * num(({ const Value t98980 = T4_45753; ({ const Value t98981[] = {get(T4_45753, NM(892), SITE(64624))}; invoke(t98980, NM(454), SITE(64625), t98981, uint32_t(1)); }); }))) : (2.4 * num(get(T4_45753, NM(892), SITE(64626)))))); }));
}
// function 18557
Value w6847(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const bool truck3_45839 = truthy(c.fn->held_()[0]); const Value A3_45825 = c.fn->held_()[1];  Value q2_45842 = c[0]; 
return ({ const Value t99270 = self; ({ const Value t99271[] = {q2_45842, (truthy(({ const bool t99275 = truck3_45839; !t99275 ? Value(t99275) : get(A3_45825, NM(465), SITE(64942)); })) ? Value((less(({ const Value t99272 = self; invoke(t99272, NM(1274), SITE(64939), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.LONG_600 : G.DOUBLE_601)) : ({ const Value t99273[] = {get(A3_45825, NM(2501), SITE(64940)), ({ const Value t99274 = self; invoke(t99274, NM(1274), SITE(64941), nullptr, uint32_t(0)); })}; call(G.pickWay_603, undefined, t99273, uint32_t(2)); })), TX(6160)}; invoke(t99270, NM(2497), SITE(64943), t99271, uint32_t(3)); }); });
}
// function 19046
Value w6884(const Call& c) { (void)c;   const Value s2_45976 = c.fn->held_()[0];  Value o_46003 = c[0]; 
return Value(({ Value t99742 = get(o_46003, NM(81), SITE(65447)); less(t99742, Value((num(s2_45976) - 500.0)), 0); }));
}
// function 19085
Value w6888(const Call& c) { (void)c;   const Value q2_46021 = c.fn->held_()[0]; Box* x_46025 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double at11_46024 = num(c.fn->held_()[2]); const Value T4_46020 = c.fn->held_()[3];  Value o_46026 = c[0]; Value i_46027 = c[1]; 
if (truthy(i_46027)) {
(void)(x_46025->v = Value(({ Value t99796 = x_46025->v; (num(t99796) - ({ double t99795 = (num(({ Value t99794 = get(o_46026, NM(11), SITE(65497)); add(t99794, get(({ Value t99793 = get(q2_46021, NM(1363), SITE(65498)); element(t99793, (num(i_46027) - 1.0)); }), NM(11), SITE(65499))); })) / 2.0); (t99795 + (equal(i_46027, Value(1.0)) ? 5.4 : 3.2)); })); })));
}
(void)({ const Value t99797 = global(NM(2), SITE(65500)); ({ const Value t99798[] = {o_46026, made(SHAPE(1197), {x_46025->v, Value(at11_46024), Value(at11_46024), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(true), Value(0.0), Value(false), Value(0.0), Value(!!truthy(get(o_46026, NM(547), SITE(65501)))), Value(0.0), Value(0.0), Value(false), Value(0.0), ((equal(i_46027, Value(0.0)) && less(lengthOf(get(q2_46021, NM(1363), SITE(65505)), SITE(65506)), Value(1.0), 1)) ? get(get(get(T4_46020, NM(798), SITE(65502)), NM(2518), SITE(65503)), NM(351), SITE(65504)) : null), Value(equal(i_46027, Value(0.0)))})}; invoke(t99797, NM(400), SITE(65507), t99798, uint32_t(2)); }); });
if (!truthy(({ const Value t99799 = get(T4_46020, NM(156), SITE(65508)); ({ const Value t99800[] = {o_46026}; invoke(t99799, NM(241), SITE(65509), t99800, uint32_t(1)); }); }))) {
(void)({ const Value t99801 = get(T4_46020, NM(156), SITE(65510)); ({ const Value t99802[] = {o_46026}; invoke(t99801, NM(5), SITE(65511), t99802, uint32_t(1)); }); });
}
(void)({ const Value t99803 = get(q2_46021, NM(156), SITE(65512)); ({ const Value t99804[] = {o_46026}; invoke(t99803, NM(5), SITE(65513), t99804, uint32_t(1)); }); });
return undefined;
}
// function 20353
Value w7009(const Call& c) { (void)c;   const Value s2_46674 = c.fn->held_()[0]; const Value me_46678 = c.fn->held_()[1];  Value o_46703 = c[0]; 
return Value(((((less(get(o_46703, NM(85), SITE(67348)), Value(0.0), 1) && !truthy(get(o_46703, NM(497), SITE(67349)))) && less(get(o_46703, NM(81), SITE(67350)), s2_46674, 1)) && ({ Value t101576 = get(o_46703, NM(81), SITE(67351)); less(t101576, add(s2_46674, Value(260.0)), 0); })) && (std::fabs((num(get(o_46703, NM(6), SITE(67352))) - num(me_46678))) < 0.58)));
}
// function 20499
Value w7023(const Call& c) { (void)c;     Value e_46753 = c[0]; 
return element(e_46753, 4.0);
}
// selfie 21784
Value w7140(const Call& c) { Globals& G = *now_; (void)c;     Value t_47225 = c[0]; 
return made(SHAPE(1235), {listed({Value(0.5), Value(0.24)}), G.E_682, Value(((-0.12) + (0.08 * num(({ const Value t103165[] = {Value((num(t_47225) * 2.0))}; call(G.sin2_668, undefined, t103165, uint32_t(1)); })))))});
}
// overone 21842
Value w7176(const Call& c) { Globals& G = *now_; (void)c;     Value t_47268 = c[0]; 
return made(SHAPE(1233), {Value((-0.04)), listed({Value((0.16 + (0.03 * num(({ const Value t103237[] = {Value((num(t_47268) * 5.0))}; call(G.sin2_668, undefined, t103237, uint32_t(1)); }))))), Value(0.47)}), G.E_682, Value((-0.4))});
}
// furry 24548
Value w7217(const Call& c) { Globals& G = *now_; (void)c;     Value l_47440 = c[0]; Value i_47441 = c[1]; Value j_47442 = c[2]; Value len_47443 = c[3]; Value gap3_47444 = c[4]; 
Value s2_47445 = Value(array());
{ double n3_47446 = 0.0;
for (; ({ double t103500 = n3_47446; less(Value(t103500), lengthOf(l_47440, SITE(69246)), 0); }); (n3_47446 = (n3_47446 + 1.0))) {
{
Value a2_47447 = element(l_47440, n3_47446); Value b_47448 = element(l_47440, ({ double t103501 = (n3_47446 + 1.0); Jmod(t103501, num(lengthOf(l_47440, SITE(69247)))); }));
if ((less(Value(n3_47446), i_47441, 0) || less(Value(n3_47446), j_47442, 3))) {
{
(void)({ const Value t103502 = s2_47445; ({ const Value t103503[] = {glue({TX(1751), element(a2_47447, 0.0), TX(183), element(a2_47447, 1.0)})}; invoke(t103502, NM(5), SITE(69248), t103503, uint32_t(1)); }); });
continue;
}
}
double d_47449 = ({ double t103506 = ({ Value t103504 = element(b_47448, 0.0); (num(t103504) - num(element(a2_47447, 0.0))); }); Jhypot(t103506, ({ Value t103505 = element(b_47448, 1.0); (num(t103505) - num(element(a2_47447, 1.0))); })); }); Value k_47450 = ({ const Value t103507[] = {Value(1.0), Value(Jround((d_47449 / num(gap3_47444))))}; call(G.max4_742, undefined, t103507, uint32_t(2)); }); double u_47451 = (({ Value t103508 = element(b_47448, 0.0); (num(t103508) - num(element(a2_47447, 0.0))); }) / d_47449); double v_47452 = (({ Value t103509 = element(b_47448, 1.0); (num(t103509) - num(element(a2_47447, 1.0))); }) / d_47449);
{ double e_47453 = 0.0;
for (; less(Value(e_47453), k_47450, 0); (e_47453 = (e_47453 + 1.0))) {
{
Value x_47454 = ({ const Value t103511[] = {element(a2_47447, 0.0), element(b_47448, 0.0), Value((e_47453 / num(k_47450)))}; call(G.mix_26, undefined, t103511, uint32_t(3)); }); Value y_47455 = ({ const Value t103512[] = {element(a2_47447, 1.0), element(b_47448, 1.0), Value((e_47453 / num(k_47450)))}; call(G.mix_26, undefined, t103512, uint32_t(3)); }); double h4_47456 = (num(len_47443) * (0.7 + (0.6 * num(({ const Value t103513[] = {Value(n3_47446), Value(e_47453), Value(5.0)}; call(G.hash_29, undefined, t103513, uint32_t(3)); }))))); double r_47457 = (d_47449 / num(k_47450));
(void)({ const Value t103514 = s2_47445; ({ const Value t103515[] = {glue({TX(1751), ({ const Value t103516 = x_47454; ({ const Value t103517[] = {Value(4.0)}; invoke(t103516, NM(145), SITE(69249), t103517, uint32_t(1)); }); }), TX(183), ({ const Value t103518 = y_47455; ({ const Value t103519[] = {Value(4.0)}; invoke(t103518, NM(145), SITE(69250), t103519, uint32_t(1)); }); }), TX(1501), ({ const Value t103520 = Value((num(add(x_47454, Value(((u_47451 * r_47457) * 0.5)))) - ((v_47452 * h4_47456) * 0.6))); ({ const Value t103521[] = {Value(4.0)}; invoke(t103520, NM(145), SITE(69251), t103521, uint32_t(1)); }); }), TX(183), ({ const Value t103522 = add(add(y_47455, Value(((v_47452 * r_47457) * 0.5))), Value(((u_47451 * h4_47456) * 0.6))); ({ const Value t103523[] = {Value(4.0)}; invoke(t103522, NM(145), SITE(69252), t103523, uint32_t(1)); }); }), TX(183), ({ const Value t103524 = Value((num(add(x_47454, Value(((u_47451 * r_47457) * 1.15)))) - (v_47452 * h4_47456))); ({ const Value t103525[] = {Value(4.0)}; invoke(t103524, NM(145), SITE(69253), t103525, uint32_t(1)); }); }), TX(183), ({ const Value t103526 = add(add(y_47455, Value(((v_47452 * r_47457) * 1.15))), Value((u_47451 * h4_47456))); ({ const Value t103527[] = {Value(4.0)}; invoke(t103526, NM(145), SITE(69254), t103527, uint32_t(1)); }); })})}; invoke(t103514, NM(5), SITE(69255), t103515, uint32_t(1)); }); });
}
} }
}
} }
return add(add(TX(2295), ({ const Value t103530 = ({ const Value t103528 = s2_47445; ({ const Value t103529[] = {TX(26)}; invoke(t103528, NM(42), SITE(69256), t103529, uint32_t(1)); }); }); ({ const Value t103531[] = {Value(1.0)}; invoke(t103530, NM(187), SITE(69257), t103531, uint32_t(1)); }); })), TX(3407));
}
// constructor 26205
Value w7323(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value life_47851 = c[0]; Value spec_47852 = c[1]; Value seed2_47853 = c[2]; 
(void)({ const Value t104314 = global(NM(2), SITE(69813)); ({ const Value t104315[] = {self, made(SHAPE(1287), {life_47851, spec_47852, seed2_47853, f689(spec_47852, seed2_47853), Value(array()), Value(0.0), listed({null, null}), Value(array())})}; invoke(t104314, NM(400), SITE(69814), t104315, uint32_t(2)); }); });
return self;
}
// function 26231
Value w7337(const Call& c) { Globals& G = *now_; (void)c;     Value u_47880 = c[0]; 
return made(SHAPE(173), {({ Value t104380 = get(u_47880, NM(0), SITE(69894)); add(t104380, Value((num(get(u_47880, NM(32), SITE(69895))) / 2.0))); }), get(G.IN_865, NM(508), SITE(69896)), get(u_47880, NM(107), SITE(69897))});
}
// constructor 27059
Value w7376(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_48024 = c[0]; 
(void)({ const Value t105027 = w_48024; set(self, NM(32), t105027, SITE(70338)); t105027; });
(void)({ const Value t105028 = Value(array()); set(self, NM(156), t105028, SITE(70339)); t105028; });
(void)({ const Value t105029 = null; set(self, NM(78), t105029, SITE(70340)); t105029; });
(void)({ const double t105030 = 0.0; set(self, NM(171), Value(t105030), SITE(70341)); t105030; });
(void)({ const double t105031 = 0.0; set(self, NM(86), Value(t105031), SITE(70342)); t105031; });
(void)({ const Value t105032 = null; set(self, NM(753), t105032, SITE(70343)); t105032; });
(void)({ const Value t105033 = null; set(self, NM(385), t105033, SITE(70344)); t105033; });
(void)({ const double t105034 = 0.0; set(self, NM(1971), Value(t105034), SITE(70345)); t105034; });
return self;
}
// function 27141
Value w7396(const Call& c) { (void)c;   const Value x_48076 = c.fn->held_()[0];  const Value t105238 = listOf(c[0]); Value s2_48078 = element(t105238, 0.0); 
return Value(less(s2_48078, x_48076, 1));
}
// ends 30533
Value w7485(const Call& c) { (void)c;     Value S37_48392 = c[0]; Value g_48393 = c[1]; 
return listed({Value(({ double t106514 = ({ Value t106513 = get(g_48393, NM(81), SITE(71705)); (num(t106513) - num(get(get(S37_48392, NM(897), SITE(71706)), NM(81), SITE(71707)))); }); (t106514 - (num(get(g_48393, NM(11), SITE(71708))) / 2.0)); })), Value(({ double t106516 = ({ Value t106515 = get(g_48393, NM(81), SITE(71709)); (num(t106515) - num(get(get(S37_48392, NM(897), SITE(71710)), NM(81), SITE(71711)))); }); (t106516 + (num(get(g_48393, NM(11), SITE(71712))) / 2.0)); })), Value((30.0 - num(get(g_48393, NM(820), SITE(71713)))))});
}
// solids 34505
Value w7728(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value P14_49161 = get(self, NM(897), SITE(74507));
if (!truthy(P14_49161)) {
return Value(array());
}
if (({ Value t110017 = ({ Value t110015; t110015 = ({ const Value t110016 = get(self, NM(946), SITE(74508)); if (t110016.none()) goto L110014; get(t110016, NM(601), SITE(74509)); }); L110014: t110015; }); !equal(t110017, get(P14_49161, NM(81), SITE(74510))); })) {
(void)({ const Value t110018 = made(SHAPE(1344), {get(P14_49161, NM(81), SITE(74511)), f1388(P14_49161, get(get(self, NM(32), SITE(74512)), NM(62), SITE(74513)))}); set(self, NM(946), t110018, SITE(74514)); t110018; });
}
return get(get(self, NM(946), SITE(74515)), NM(156), SITE(74516));
}
// box 34661
Value w7761(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_49254 = c.fn->held_()[0]; const Value X_49256 = c.fn->held_()[1]; const Value Y_49257 = c.fn->held_()[2]; const Value m3_49252 = c.fn->held_()[3]; const Value line8_49253 = c.fn->held_()[4]; const Value x_49250 = c.fn->held_()[5]; const Value d_49255 = c.fn->held_()[6]; const Value y_49251 = c.fn->held_()[7];  Value u_49260 = c[0]; Value v_49261 = c[1]; Value w_49262 = c[2]; Value h4_49263 = c[3]; Value col_49264 = c[4]; Value t110255 = c[5]; if (t110255.undef()) t110255 = Value(true); Value ink_49265 = t110255; 
(void)({ const Value t110256 = c2_49254; invoke(t110256, NM(132), SITE(74693), nullptr, uint32_t(0)); });
(void)({ const Value t110257 = c2_49254; ({ const Value t110258[] = {({ const Value t110259[] = {f7759(u_49260, x_49250, m3_49252, d_49255), f7759(add(u_49260, w_49262), x_49250, m3_49252, d_49255)}; call(G.min8_973, undefined, t110259, uint32_t(2)); }), Value(f7760(add(v_49261, h4_49263), y_49251, m3_49252)), Value((num(({ const Value t110260[] = {w_49262}; call(G.abs7_975, undefined, t110260, uint32_t(1)); })) * num(m3_49252))), Value((num(h4_49263) * num(m3_49252)))}; invoke(t110257, NM(227), SITE(74694), t110258, uint32_t(4)); }); });
(void)({ const Value t110261 = col_49264; set(c2_49254, NM(49), t110261, SITE(74695)); t110261; });
(void)({ const Value t110262 = c2_49254; invoke(t110262, NM(134), SITE(74696), nullptr, uint32_t(0)); });
if (truthy(ink_49265)) {
{
(void)({ const Value t110263 = line8_49253; set(c2_49254, NM(131), t110263, SITE(74697)); t110263; });
(void)({ const double t110264 = 0.8; set(c2_49254, NM(135), Value(t110264), SITE(74698)); t110264; });
(void)({ const Value t110265 = c2_49254; invoke(t110265, NM(136), SITE(74699), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lineTo 36608
Value w7893(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_50111 = c[0]; Value y_50112 = c[1]; 
if (!truthy(get(self, NM(524), SITE(75947)))) {
return ({ const Value t112011 = self; ({ const Value t112012[] = {x_50111, y_50112}; invoke(t112011, NM(139), SITE(75948), t112012, uint32_t(2)); }); });
}
const Value t112013 = listOf(get(self, NM(6), SITE(75949))); Value a2_50113 = element(t112013, 0.0); Value b_50114 = element(t112013, 1.0); double n3_50115 = Jmax(1.0, std::ceil((({ double t112014 = (num(x_50111) - num(a2_50113)); Jhypot(t112014, (num(y_50112) - num(b_50114))); }) / 3.0)));
{ double e_50116 = 1.0;
for (; (e_50116 <= n3_50115); (e_50116 = (e_50116 + 1.0))) {
(void)({ const Value t112016 = get(self, NM(524), SITE(75950)); ({ const Value t112017[] = {listed({add(a2_50113, Value((({ double t112018 = (num(x_50111) - num(a2_50113)); (t112018 * e_50116); }) / n3_50115))), add(b_50114, Value((({ double t112019 = (num(y_50112) - num(b_50114)); (t112019 * e_50116); }) / n3_50115)))})}; invoke(t112016, NM(5), SITE(75951), t112017, uint32_t(1)); }); });
} }
return undefined;
}
// bezierCurveTo 36613
Value w7894(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_50117 = c[0]; Value b_50118 = c[1]; Value c2_50119 = c[2]; Value d_50120 = c[3]; Value x_50121 = c[4]; Value y_50122 = c[5]; 
const Value t112020 = listOf(get(self, NM(6), SITE(75952))); Value X_50123 = element(t112020, 0.0); Value Y_50124 = element(t112020, 1.0);
{ double e_50125 = 1.0;
for (; (e_50125 <= 16.0); (e_50125 = (e_50125 + 1.0))) {
{
double t_50126 = (e_50125 / 16.0); double u_50127 = (1.0 - t_50126);
(void)({ const Value t112022 = get(self, NM(524), SITE(75953)); ({ const Value t112023[] = {listed({Value(({ double t112026 = ({ double t112025 = ({ double t112024 = (((u_50127 * u_50127) * u_50127) * num(X_50123)); (t112024 + ((((3.0 * u_50127) * u_50127) * t_50126) * num(a2_50117))); }); (t112025 + ((((3.0 * u_50127) * t_50126) * t_50126) * num(c2_50119))); }); (t112026 + (((t_50126 * t_50126) * t_50126) * num(x_50121))); })), Value(({ double t112029 = ({ double t112028 = ({ double t112027 = (((u_50127 * u_50127) * u_50127) * num(Y_50124)); (t112027 + ((((3.0 * u_50127) * u_50127) * t_50126) * num(b_50118))); }); (t112028 + ((((3.0 * u_50127) * t_50126) * t_50126) * num(d_50120))); }); (t112029 + (((t_50126 * t_50126) * t_50126) * num(y_50122))); }))})}; invoke(t112022, NM(5), SITE(75954), t112023, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 38102
Value w7940(const Call& c) { (void)c;     Value q2_50345 = c[0]; 
return ({ const Value t112412 = q2_50345; invoke(t112412, NM(1025), SITE(76132), nullptr, uint32_t(0)); });
}
// function 41164
Value w7970(const Call& c) { (void)c;   const Value c2_50461 = c.fn->held_()[0];  const Value t112667 = listOf(c[0]); Value x_50471 = element(t112667, 0.0); Value y_50472 = element(t112667, 1.0); Value i_50473 = c[1]; 
return (truthy(i_50473) ? ({ const Value t112668 = c2_50461; ({ const Value t112669[] = {x_50471, y_50472}; invoke(t112668, NM(138), SITE(76242), t112669, uint32_t(2)); }); }) : ({ const Value t112670 = c2_50461; ({ const Value t112671[] = {x_50471, y_50472}; invoke(t112670, NM(139), SITE(76243), t112671, uint32_t(2)); }); }));
}
// function 43449
Value w8086(const Call& c) { (void)c;   const Value area5_50799 = c.fn->held_()[0]; const Value dusty2_50951 = c.fn->held_()[1]; const Value out7_50790 = c.fn->held_()[2];  Value p_50958 = c[0]; 
return f8059(p_50958, dusty2_50951, made(SHAPE(184), {Value(2.0)}), out7_50790);
}
// clamp8 43598
Value w8113(const Call& c) { (void)c;     Value x_51107 = c[0]; Value t113938 = c[1]; if (t113938.undef()) t113938 = Value(0.0); Value a2_51108 = t113938; Value t113939 = c[2]; if (t113939.undef()) t113939 = Value(1.0); Value b_51109 = t113939; 
return (less(x_51107, a2_51108, 0) ? a2_51108 : (less(x_51107, b_51109, 1) ? b_51109 : x_51107));
}
// mixc_ 43626
Value w8118(const Call& c) { (void)c;     Value K_51147 = c[0]; Value q2_51148 = c[1]; Value t_51149 = c[2]; 
return ({ const Value t113977 = K_51147; ({ const Value t113978[] = {({ const Value t113979 = K_51147; ({ const Value t113980[] = {({ const Value t113981 = get(K_51147, NM(190), SITE(76978)); ({ const Value t113982[] = {q2_51148}; invoke(t113981, NM(229), SITE(76979), t113982, uint32_t(1)); }); }), Value(0.3)}; invoke(t113979, NM(245), SITE(76980), t113980, uint32_t(2)); }); }), get(get(K_51147, NM(190), SITE(76981)), NM(195), SITE(76982)), t_51149}; invoke(t113977, NM(189), SITE(76983), t113978, uint32_t(3)); }); });
}
// function 44671
Value w8160(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_51545 = c.fn->held_()[0]; const Value ph_51537 = c.fn->held_()[1]; const Value top2_51542 = c.fn->held_()[2]; const Value long3_51543 = c.fn->held_()[3]; const double x02_51540 = num(c.fn->held_()[4]); const double d_51539 = num(c.fn->held_()[5]); const Value slant_51544 = c.fn->held_()[6]; const double wide4_51541 = num(c.fn->held_()[7]);  Value x_51546 = c[0]; Value y_51547 = c[1]; 
Value m3_51548 = ({ const Value t114506[] = {add(Value((num(x_51546) * 0.12)), s2_51545), Value(({ double t114507 = (num(y_51547) * 0.12); (t114507 + (num(ph_51537) * 0.01)); }))}; call(G.fb_1196, undefined, t114506, uint32_t(2)); }); Value m22_51549 = ({ const Value t114508[] = {add(Value((num(x_51546) * 0.8)), s2_51545), Value((num(y_51547) * 0.8))}; call(G.fb_1196, undefined, t114508, uint32_t(2)); }); Value m32_51550 = ({ const Value t114509[] = {Value((num(x_51546) * 2.2)), add(Value((num(y_51547) * 2.2)), s2_51545)}; call(G.fb_1196, undefined, t114509, uint32_t(2)); }); double q2_51551 = (({ double t114510 = (num(top2_51542) - num(y_51547)); (t114510 + (0.1 * num(m3_51548))); }) / num(long3_51543)); Value p_51552 = ({ const Value t114511[] = {Value(q2_51551)}; call(G.clamp_25, undefined, t114511, uint32_t(1)); }); double P14_51553 = Jmax(0.0, q2_51551); double X_51554 = (({ double t114512 = (num(x_51546) - x02_51540); (t114512 + (((d_51539 * num(slant_51544)) * num(long3_51543)) * ((0.25 * P14_51553) + ((0.75 * P14_51553) * P14_51553)))); }) / wide4_51541); Value reach5_51555 = ({ const Value t114513[] = {Value(({ double t114516 = (0.62 + (0.9 * num(({ const Value t114514[] = {add(Value((X_51554 * 0.16)), s2_51545), Value(0.3)}; call(G.fb_1196, undefined, t114514, uint32_t(2)); })))); (t114516 + (0.35 * num(({ const Value t114515[] = {add(Value((X_51554 * 0.6)), s2_51545), Value(0.7)}; call(G.fb_1196, undefined, t114515, uint32_t(2)); })))); })), Value(0.3), Value(1.0)}; call(G.clamp_25, undefined, t114513, uint32_t(3)); });
Value th_51556 = ({ const Value t114517[] = {add(Value((X_51554 * 0.24)), s2_51545), Value(({ double t114518 = (num(p_51552) * 0.05); (t114518 + (num(s2_51545) * 0.37)); }))}; call(G.fb_1196, undefined, t114517, uint32_t(2)); }); Value t2_51557 = ({ const Value t114519[] = {add(Value((X_51554 * 0.85)), s2_51545), Value(({ double t114520 = (num(p_51552) * 0.09); (t114520 + (0.01 * num(m22_51549))); }))}; call(G.fb_1196, undefined, t114519, uint32_t(2)); }); double t_51558 = ({ double t114526 = ({ double t114524 = (std::exp((((-X_51554) * X_51554) * 1.1)) * num(({ const Value t114521[] = {Value(({ double t114522 = (0.3 + (1.2 * num(th_51556))); (t114522 + (0.9 * num(t2_51557))); }))}; call(G.clamp_25, undefined, t114521, uint32_t(1)); }))); (t114524 * num(({ const Value t114523[] = {Value(q2_51551), Value((-0.06)), Value(0.1)}; call(G.ease_28, undefined, t114523, uint32_t(3)); }))); }); (t114526 * (1.0 - num(({ const Value t114525[] = {Value(q2_51551), Value((num(reach5_51555) * 0.35)), reach5_51555}; call(G.ease_28, undefined, t114525, uint32_t(3)); })))); }); double v_51559 = (({ double t114527 = (num(y_51547) - num(top2_51542)); (t114527 + (0.1 * num(m3_51548))); }) / 0.075); double cap3_51560 = (std::exp(((((-X_51554) * X_51554) * 0.8) - ((v_51559 * v_51559) * ((v_51559 > 0.0) ? 1.0 : 0.6)))) * num(({ const Value t114528[] = {Value(({ double t114529 = (0.55 + (1.3 * num(m22_51549))); (t114529 + (0.7 * num(m32_51550))); }))}; call(G.clamp_25, undefined, t114528, uint32_t(1)); })));
(void)(G.A_1198 = Value((1.0 - std::exp(((-1.6) * (cap3_51560 + (t_51558 * 0.9)))))));
(void)(G.H2_1199 = Value(0.0));
(void)(G.O_1200 = Value((0.2 * (1.0 - num(G.A_1198)))));
return undefined;
}
// turn 46074
Value w8229(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_51979 = c[0]; Value seconds_51980 = c[1]; 
if (equal(name_51979, get(self, NM(907), SITE(77694)))) {
return undefined;
}
Value from3_51981 = get(self, NM(907), SITE(77695));
(void)({ const Value t115371 = from3_51981; set(self, NM(1205), t115371, SITE(77696)); t115371; });
(void)({ const Value t115372 = name_51979; set(self, NM(907), t115372, SITE(77697)); t115372; });
(void)({ const double t115373 = (truthy(seconds_51980) ? 0.0 : 1.0); set(self, NM(818), Value(t115373), SITE(77698)); t115373; });
(void)({ const Value t115375 = ({ const Value t115374 = seconds_51980; truthy(t115374) ? t115374 : Value(1.0); }); set(self, NM(142), t115375, SITE(77699)); t115375; });
(void)({ const double t115376 = 0.0; set(self, NM(1143), Value(t115376), SITE(77700)); t115376; });
(void)({ const double t115378 = (truthy(seconds_51980) ? ({ Value t115377 = get(self, NM(916), SITE(77701)); Jmax(num(t115377), (less(seconds_51980, Value(30.0), 0) ? 40.0 : 0.0)); }) : 0.0); set(self, NM(916), Value(t115378), SITE(77702)); t115378; });
if (!truthy(seconds_51980)) {
(void)({ const bool t115379 = true; set(self, NM(1313), Value(t115379), SITE(77703)); t115379; });
}
return undefined;
}
// trampoline 46803
Value w8283(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52262 = c[0]; Value e_52263 = c[1]; Value c2_52264 = c[2]; Value P14_52265 = c[3]; Value t_52266 = c[4]; 
(void)({ const Value t116450 = c2_52264; ({ const Value t116451[] = {Value(0.0), Value(1.8)}; invoke(t116450, NM(153), SITE(78654), t116451, uint32_t(2)); }); });
double a2_52267 = ({ double t116452 = ((-num(t_52266)) * 1.9); (t116452 * Jsign(num(get(e_52263, NM(2713), SITE(78655))))); }); double sq_52268 = (0.42 + (0.2 * std::sin(num(({ double t116453 = (num(t_52266) * 0.8); add(Value(t116453), get(e_52263, NM(1), SITE(78656))); })))));
(void)({ const Value t116454 = c2_52264; ({ const Value t116455[] = {Value(1.0), Value(1.0)}; invoke(t116454, NM(128), SITE(78657), t116455, uint32_t(2)); }); });
(void)({ const Value t116456 = c2_52264; ({ const Value t116457[] = {Value((0.15 * std::sin(num(t_52266))))}; invoke(t116456, NM(526), SITE(78658), t116457, uint32_t(1)); }); });
(void)({ const Value t116458 = c2_52264; invoke(t116458, NM(54), SITE(78659), nullptr, uint32_t(0)); });
(void)({ const Value t116459 = c2_52264; ({ const Value t116460[] = {Value(sq_52268), Value(1.0)}; invoke(t116459, NM(128), SITE(78660), t116460, uint32_t(2)); }); });
(void)({ const Value t116461 = c2_52264; invoke(t116461, NM(132), SITE(78661), nullptr, uint32_t(0)); });
(void)({ const Value t116462 = c2_52264; ({ const Value t116463[] = {Value(0.0), Value(0.0), Value(1.8), Value(0.0), Value(G.TAU26_1287)}; invoke(t116462, NM(146), SITE(78662), t116463, uint32_t(5)); }); });
(void)({ const Value t116465 = ({ const Value t116464[] = {listed({Value(40.0), Value(46.0), Value(50.0)})}; call(P14_52265, undefined, t116464, uint32_t(1)); }); set(c2_52264, NM(49), t116465, SITE(78663)); t116465; });
(void)({ const Value t116466 = c2_52264; const Value t116468 = get(t116466, NM(151), SITE(78664)); const double t116469 = (num(t116468) * 0.75); set(t116466, NM(151), Value(t116469), SITE(78665)); t116469; });
(void)({ const Value t116470 = c2_52264; invoke(t116470, NM(134), SITE(78666), nullptr, uint32_t(0)); });
(void)({ const Value t116471 = c2_52264; const Value t116473 = get(t116471, NM(151), SITE(78667)); const double t116474 = (num(t116473) / 0.75); set(t116471, NM(151), Value(t116474), SITE(78668)); t116474; });
(void)({ const Value t116476 = ({ const Value t116475[] = {listed({Value(64.0), Value(108.0), Value(160.0)})}; call(P14_52265, undefined, t116475, uint32_t(1)); }); set(c2_52264, NM(131), t116476, SITE(78669)); t116476; });
(void)({ const double t116477 = 0.24; set(c2_52264, NM(135), Value(t116477), SITE(78670)); t116477; });
(void)({ const Value t116478 = c2_52264; invoke(t116478, NM(132), SITE(78671), nullptr, uint32_t(0)); });
(void)({ const Value t116479 = c2_52264; ({ const Value t116480[] = {Value(0.0), Value(0.0), Value(1.68), Value(0.0), Value(G.TAU26_1287)}; invoke(t116479, NM(146), SITE(78672), t116480, uint32_t(5)); }); });
(void)({ const Value t116481 = c2_52264; invoke(t116481, NM(136), SITE(78673), nullptr, uint32_t(0)); });
(void)({ const Value t116482 = c2_52264; invoke(t116482, NM(61), SITE(78674), nullptr, uint32_t(0)); });
(void)({ const Value t116483 = get(K_52262, NM(196), SITE(78675)); set(c2_52264, NM(131), t116483, SITE(78676)); t116483; });
(void)({ const double t116484 = 0.06; set(c2_52264, NM(135), Value(t116484), SITE(78677)); t116484; });
(void)({ const Value t116485 = c2_52264; invoke(t116485, NM(132), SITE(78678), nullptr, uint32_t(0)); });
{ double i_52269 = 0.0;
for (; (i_52269 < 4.0); (i_52269 = (i_52269 + 1.0))) {
{
double b_52270 = (a2_52267 + (({ double t116487 = i_52269; (t116487 * G.TAU26_1287); }) / 4.0)); double X_52271 = ((std::cos(b_52270) * 1.75) * sq_52268); double Y_52272 = (std::sin(b_52270) * 1.75);
(void)({ const Value t116488 = c2_52264; ({ const Value t116489[] = {Value(X_52271), Value(Y_52272)}; invoke(t116488, NM(139), SITE(78679), t116489, uint32_t(2)); }); });
(void)({ const Value t116490 = c2_52264; ({ const Value t116491[] = {Value((X_52271 + 0.75)), Value((Y_52272 * 0.96))}; invoke(t116490, NM(138), SITE(78680), t116491, uint32_t(2)); }); });
}
} }
(void)({ const Value t116492 = c2_52264; invoke(t116492, NM(136), SITE(78681), nullptr, uint32_t(0)); });
return undefined;
}
// cuts 49539
Value w8476(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_53777 = c[0]; Value b_53778 = c[1]; 
Value w_53779 = get(self, NM(32), SITE(81233)); double G14_53780 = 420.0; Value out7_53781 = Value(array());
{ double i_53782 = (std::floor((num(a2_53777) / G14_53780)) - 1.0);
for (; ({ double t119754 = i_53782; (t119754 <= (std::floor((num(b_53778) / G14_53780)) + 1.0)); }); (i_53782 = (i_53782 + 1.0))) {
{
Value q2_53783 = ({ const Value t119756 = self; Value t119755 = get(t119756, NM(1657), SITE(81234)); if (!truthy(t119755)) { t119755 = construct(global(NM(369), SITE(81236)), nullptr, uint32_t(0)); set(t119756, NM(1657), t119755, SITE(81235)); } t119755; });
Value c2_53784 = ({ const Value t119757 = q2_53783; ({ const Value t119758[] = {Value(i_53782)}; invoke(t119757, NM(147), SITE(81237), t119758, uint32_t(1)); }); });
if (({ Value t119759 = c2_53784; equal(t119759, ({ 0.0; undefined; })); })) {
{
double X_53785 = ((i_53782 + 0.5) * G14_53780); Value r_53786 = ({ const Value t119760 = w_53779; ({ const Value t119761[] = {Value(X_53785), Value(12.0)}; invoke(t119760, NM(6), SITE(81238), t119761, uint32_t(2)); }); }); Value R3_53787 = ({ Value t119762 = get(self, NM(344), SITE(81239)); element(t119762, get(r_53786, NM(348), SITE(81240))); }); Value p_53788 = ({ const Value t119763 = get(R3_53787, NM(1321), SITE(81241)); truthy(t119763) ? t119763 : Value(0.0); }); double half5_53789 = (60.0 + (135.0 * num(({ const Value t119764[] = {get(w_53779, NM(72), SITE(81242)), Value(981.0), Value(i_53782)}; call(G.hash_29, undefined, t119764, uint32_t(3)); }))));
(void)(c2_53784 = null);
if (less(({ const Value t119765[] = {get(w_53779, NM(72), SITE(81243)), Value(980.0), Value(i_53782)}; call(G.hash_29, undefined, t119765, uint32_t(3)); }), p_53788, 0)) {
{
(void)(c2_53784 = made(SHAPE(1434), {Value((X_53785 - half5_53789)), Value((X_53785 + half5_53789)), Value(({ double t119767 = (truthy(get(R3_53787, NM(2750), SITE(81244))) ? 4.5 : 3.5); (t119767 + (5.5 * Jpow(num(({ const Value t119766[] = {get(w_53779, NM(72), SITE(81245)), Value(982.0), Value(i_53782)}; call(G.hash_29, undefined, t119766, uint32_t(3)); })), 2.0))); })), get(r_53786, NM(348), SITE(81246)), Value(((num(({ const Value t119768[] = {get(w_53779, NM(72), SITE(81247)), Value(983.0), Value(i_53782)}; call(G.hash_29, undefined, t119768, uint32_t(3)); })) - 0.5) * 0.34)), Value(less(({ const Value t119769[] = {get(w_53779, NM(72), SITE(81248)), Value(984.0), Value(i_53782)}; call(G.hash_29, undefined, t119769, uint32_t(3)); }), Value(0.5), 0)), Value(i_53782)}));
for (Walk t119770(({ const Value t119771 = w_53779; ({ const Value t119772[] = {Value((num(get(c2_53784, NM(100), SITE(81249))) - 90.0)), add(get(c2_53784, NM(169), SITE(81250)), Value(90.0))}; invoke(t119771, NM(83), SITE(81251), t119772, uint32_t(2)); }); })); t119770.next();) { Value o_53790 = t119770.now();
if (truthy(({ const bool t119777 = ((((equal(get(o_53790, NM(9), SITE(81252)), TX(41)) || equal(get(o_53790, NM(9), SITE(81253)), TX(43))) || equal(get(o_53790, NM(9), SITE(81254)), TX(42))) || equal(get(o_53790, NM(9), SITE(81255)), TX(17))) || equal(get(o_53790, NM(9), SITE(81256)), TX(97))); t119777 ? Value(t119777) : ({ const Value t119776 = ({ const bool t119775 = equal(get(o_53790, NM(9), SITE(81257)), TX(159)); !t119775 ? Value(t119775) : ({ const Value t119774 = ({ const Value t119773 = get(R3_53787, NM(434), SITE(81258)); truthy(t119773) ? t119773 : get(R3_53787, NM(625), SITE(81259)); }); truthy(t119774) ? t119774 : Value(less(get(o_53790, NM(74), SITE(81260)), Value(260.0), 0)); }); }); !truthy(t119776) ? t119776 : Value((std::fabs((num(get(o_53790, NM(81), SITE(81261))) - X_53785)) < (half5_53789 + 60.0))); }); }))) {
(void)(c2_53784 = null);
}
}
}
}
if (truthy(({ const Value t119782 = c2_53784; !truthy(t119782) ? t119782 : ({ const Value t119780 = ({ const Value t119778 = get(self, NM(302), SITE(81262)); ({ const Value t119779[] = {Value((num(get(c2_53784, NM(100), SITE(81263))) - 200.0)), add(get(c2_53784, NM(169), SITE(81264)), Value(200.0))}; invoke(t119778, NM(83), SITE(81265), t119779, uint32_t(2)); }); }); ({ const Value t119781[] = {Value(function(w8477, "", 1, {Value(X_53785), Value(half5_53789)}, 2))}; invoke(t119780, NM(8), SITE(81266), t119781, uint32_t(1)); }); }); }))) {
(void)(c2_53784 = null);
}
if (less(get(q2_53783, NM(148), SITE(81267)), Value(60.0), 1)) {
(void)({ const Value t119783 = q2_53783; invoke(t119783, NM(149), SITE(81268), nullptr, uint32_t(0)); });
}
(void)({ const Value t119784 = q2_53783; ({ const Value t119785[] = {Value(i_53782), c2_53784}; invoke(t119784, NM(150), SITE(81269), t119785, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t119787 = ({ const Value t119786 = c2_53784; !truthy(t119786) ? t119786 : Value(less(get(c2_53784, NM(169), SITE(81270)), a2_53777, 1)); }); !truthy(t119787) ? t119787 : Value(less(get(c2_53784, NM(100), SITE(81271)), b_53778, 0)); }))) {
(void)({ const Value t119788 = out7_53781; ({ const Value t119789[] = {c2_53784}; invoke(t119788, NM(5), SITE(81272), t119789, uint32_t(1)); }); });
}
}
} }
return out7_53781;
}
// function 49707
Value w8498(const Call& c) { (void)c;   const Value l_53922 = c.fn->held_()[0];  Value a2_53923 = c[0]; Value p_53924 = c[1]; Value i_53925 = c[2]; 
Value q2_53926 = element(l_53922, ({ Value t119942 = add(i_53925, Value(1.0)); Jmod(num(t119942), num(lengthOf(l_53922, SITE(81327)))); }));
return Value(({ Value t119945 = add(a2_53923, Value(({ Value t119943 = element(p_53924, 0.0); (num(t119943) * num(element(q2_53926, 1.0))); }))); (num(t119945) - ({ Value t119944 = element(q2_53926, 0.0); (num(t119944) * num(element(p_53924, 1.0))); })); }));
}
// liveOf 49812
Value w8512(const Call& c) { Globals& G = *now_; (void)c;     Value w_53977 = c[0]; 
return ({ const Value t120094[] = {w_53977}; call(G.landOf_1420, undefined, t120094, uint32_t(1)); });
}
// function 54089
Value w8543(const Call& c) { (void)c;     Value __54213 = c[0]; Value e_54214 = c[1]; 
return listed({Value(((-50.0) + (num(e_54214) * 1.5))), Value((12.0 + (double(i32(double(i32(num(e_54214)) >> (u32(1.0) & 31))) & i32(1.0)) * 0.9)))});
}
// way2 54146
Value f8548(Value u2_54253, Value z0_54243, Value i_54240, double d_54244, Value K_54239) { 
double z_54254 = (num(z0_54243) * (1.0 + (1.9 * num(u2_54253)))); Value X_54255 = ({ Value t120853 = get(i_54240, NM(81), SITE(81836)); add(t120853, Value((d_54244 * ({ double t120852 = ((-70.0) + (260.0 * num(u2_54253))); (t120852 + (26.0 * std::sin((num(u2_54253) * 5.0)))); })))); }); double m3_54256 = ({ Value t120854 = get(K_54239, NM(154), SITE(81837)); (num(t120854) / num(add(Value(z_54254), get(K_54239, NM(249), SITE(81838))))); });
return listed({({ const Value t120855 = K_54239; ({ const Value t120856[] = {X_54255, Value(z_54254)}; invoke(t120855, NM(260), SITE(81839), t120856, uint32_t(2)); }); }), ({ const Value t120857 = K_54239; ({ const Value t120858[] = {({ const Value t120859 = get(K_54239, NM(62), SITE(81840)); ({ const Value t120860[] = {X_54255, Value(z_54254)}; invoke(t120859, NM(6), SITE(81841), t120860, uint32_t(2)); }); }), Value(z_54254)}; invoke(t120857, NM(261), SITE(81842), t120858, uint32_t(2)); }); }), Value(m3_54256)});
}
// behind2 55006
Value w8633(const Call& c) { Globals& G = *now_; (void)c;     Value K_54784 = c[0]; 
for (Walk t122317(get(K_54784, NM(173), SITE(82757))); t122317.next();) { Value i_54785 = t122317.now();
if (equal(get(i_54785, NM(9), SITE(82758)), TX(159))) {
{
if (equal(get(i_54785, NM(140), SITE(82759)), TX(6472))) {
(void)({ const Value t122318[] = {K_54784, i_54785, Value(7.0), Value(100.0)}; call(G.lift_1478, undefined, t122318, uint32_t(4)); });
}
}
}
}
return undefined;
}
// squares2 55011
Value w8634(const Call& c) { Globals& G = *now_; (void)c;     Value K_54786 = c[0]; 
for (Walk t122319(get(K_54786, NM(173), SITE(82760))); t122319.next();) { Value i_54787 = t122319.now();
if ((equal(get(i_54787, NM(9), SITE(82761)), TX(159)) && equal(get(i_54787, NM(140), SITE(82762)), TX(6473)))) {
{
Value x_54788 = ({ const Value t122320 = K_54786; ({ const Value t122321[] = {get(i_54787, NM(81), SITE(82763)), Value(66.0)}; invoke(t122320, NM(260), SITE(82764), t122321, uint32_t(2)); }); });
if ((less(x_54788, Value((num(get(get(K_54786, NM(204), SITE(82765)), NM(0), SITE(82766))) - 260.0)), 1) && less(x_54788, add(get(K_54786, NM(264), SITE(82767)), Value(260.0)), 0))) {
(void)({ const Value t122322[] = {K_54786, i_54787}; call(G.foot3_1483, undefined, t122322, uint32_t(2)); });
}
}
}
}
return undefined;
}
// regions3 55039
Value w8639(const Call& c) { Globals& G = *now_; (void)c;     Value village_54805 = c[0]; 
return made(SHAPE(1443), {({ Obj* t122374 = object(15); copyInto(t122374, village_54805); t122374->put(NM(18), TX(6474)); t122374->put(NM(419), TX(6475)); t122374->put(NM(1470), Value(true)); t122374->put(NM(1724), G.shape5_1469); t122374->put(NM(625), listed({Value(780.0), Value(1840.0), listed({Value(44.0), Value(66.0), Value(50.0)})})); t122374->put(NM(1386), Value(0.0)); t122374->put(NM(859), Value(0.3)); t122374->put(NM(1381), Value(0.0)); t122374->put(NM(1321), Value(0.02)); t122374->put(NM(396), Value(60.0)); t122374->put(NM(414), Value(6.0)); t122374->put(NM(431), listed({Value(1000.0), Value(1400.0)})); t122374->put(NM(429), listed({listed({TX(6472), Value(120.0), Value(121.0), Value(1.0)}), listed({TX(6473), Value(94.0), Value(94.5), Value(1.0)}), listed({TX(6476), Value(62.0), Value(63.0), Value(1.0)}), listed({TX(6477), Value(96.0), Value(97.0), Value(1.0)}), listed({TX(6478), Value(68.0), Value(74.0), Value(1.0)}), listed({TX(6472), Value(120.0), Value(121.0), Value(1.0)}), listed({TX(6473), Value(94.0), Value(94.5), Value(1.0)})})); t122374->put(NM(1140), listed({listed({TX(6479), Value(5.0), Value(0.0), Value(0.0), Value(0.0), G.snow_1490}), listed({TX(6480), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snow_1490}), listed({TX(6481), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snow_1490}), listed({TX(6482), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.snow_1490}), listed({TX(6483), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.snow_1490}), listed({TX(6484), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.snow_1490}), listed({TX(6485), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.snow_1490}), listed({TX(6486), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open2_1489}), listed({TX(6012), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open2_1489}), listed({TX(6013), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open2_1489}), listed({TX(3347), Value(1.2), Value(53.0), Value(56.0), Value(0.0), G.open2_1489}), listed({TX(6017), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(6487), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1664), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(1986), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6488), Value(0.7), Value(53.0), Value(56.0), Value(0.0), G.open2_1489}), listed({TX(1669), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1666), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open2_1489})})); Value{t122374}; })});
}
// glacier 55089
Value w8649(const Call& c) { Globals& G = *now_; (void)c;     Value X_54855 = c[0]; Value z_54856 = c[1]; Value base9_54857 = c[2]; Value k_54858 = c[3]; Value sd_54859 = c[4]; 
double off3_54860 = Jmax(0.0, (num(z_54856) - 36.0)); Value R3_54861 = ({ const Value t122418[] = {sd_54859, add(Value(1430.0), k_54858), Value((num(X_54855) / ((num(z_54856) * 0.8) + 260.0)))}; call(G.noise_30, undefined, t122418, uint32_t(3)); }); Value q2_54862 = ({ const Value t122419[] = {sd_54859, add(Value(1440.0), k_54858), Value((num(X_54855) / ((num(z_54856) * 0.12) + 40.0)))}; call(G.noise_30, undefined, t122419, uint32_t(3)); });
if (less(z_54856, Value(620.0), 0)) {
return Value(({ Value t122422 = ({ Value t122420 = add(base9_54857, Value((off3_54860 * (0.02 + (0.05 * num(R3_54861)))))); add(t122420, Value(((1.0 + (off3_54860 * 0.012)) * num(q2_54862)))); }); (num(t122422) - (2.0 * num(({ const Value t122421[] = {Value(off3_54860), Value(0.0), Value(30.0)}; call(G.ease_28, undefined, t122421, uint32_t(3)); })))); }));
}
return ({ Value t122423 = add(base9_54857, Value((less(z_54856, Value(1200.0), 0) ? (40.0 + (46.0 * num(R3_54861))) : (96.0 + (84.0 * num(R3_54861)))))); add(t122423, Value((9.0 * num(q2_54862)))); });
}
// function 57651
Value w8881(const Call& c) { (void)c;   const Value c2_55923 = c.fn->held_()[0]; const Value P14_55926 = c.fn->held_()[1];  Value p_55934 = c[0]; Value e_55935 = c[1]; 
return ({ const Value t125043 = c2_55923; const Value t125044 = element(t125043, (truthy(e_55935) ? TX(87) : TX(88))); ({ const Value t125045[] = {({ const Value t125046 = P14_55926; ({ const Value t125047[] = {element(p_55934, 0.0)}; invoke(t125046, NM(76), SITE(84389), t125047, uint32_t(1)); }); }), ({ const Value t125048 = P14_55926; ({ const Value t125049[] = {element(p_55934, 1.0)}; invoke(t125048, NM(198), SITE(84390), t125049, uint32_t(1)); }); })}; call(t125044, t125043, t125045, uint32_t(2)); }); });
}
// function 57668
Value w8883(const Call& c) { (void)c;   const Value a2_55943 = c.fn->held_()[0]; const Value k_55944 = c.fn->held_()[1];  Value b_55945 = c[0]; 
return listed({listed({Value((num(a2_55943) - (3.3 * num(k_55944)))), Value((num(b_55945) * num(k_55944)))}), listed({add(a2_55943, Value((3.3 * num(k_55944)))), Value((num(b_55945) * num(k_55944)))})});
}
// function 57880
Value w8917(const Call& c) { (void)c;     Value a2_56122 = c[0]; 
return listed({listed({a2_56122, Value(0.0)}), listed({add(a2_56122, Value(0.1)), Value(0.34)}), listed({add(a2_56122, Value(0.3)), Value(0.4)})});
}
// function 58150
Value w8947(const Call& c) { (void)c;   const Value k_56311 = c.fn->held_()[0];  Value q2_56317 = c[0]; 
return Value(equal(q2_56317, k_56311));
}
// highland 58398
Value w8973(const Call& c) { Globals& G = *now_; (void)c;     Value X_56426 = c[0]; Value z_56427 = c[1]; Value base9_56428 = c[2]; Value k_56429 = c[3]; Value sd_56430 = c[4]; 
double off3_56431 = Jmax(0.0, (num(z_56427) - 36.0)); Value R3_56432 = ({ const Value t126355[] = {sd_56430, add(Value(1430.0), k_56429), Value((num(X_56426) / ((num(z_56427) * 0.9) + 320.0)))}; call(G.noise_30, undefined, t126355, uint32_t(3)); }); Value q2_56433 = ({ const Value t126356[] = {sd_56430, add(Value(1440.0), k_56429), Value((num(X_56426) / ((num(z_56427) * 0.2) + 60.0)))}; call(G.noise_30, undefined, t126356, uint32_t(3)); });
if (less(z_56427, Value(1200.0), 0)) {
return Value(({ Value t126359 = ({ Value t126357 = add(base9_56428, Value((off3_56431 * (0.03 + (0.06 * num(R3_56432)))))); add(t126357, Value(((1.0 + (off3_56431 * 0.01)) * num(q2_56433)))); }); (num(t126359) - (2.0 * num(({ const Value t126358[] = {Value(off3_56431), Value(0.0), Value(30.0)}; call(G.ease_28, undefined, t126358, uint32_t(3)); })))); }));
}
return ({ Value t126360 = add(base9_56428, Value((less(z_56427, Value(2500.0), 0) ? (120.0 + (90.0 * num(R3_56432))) : (less(z_56427, Value(5000.0), 0) ? (270.0 + (170.0 * num(R3_56432))) : (420.0 + (330.0 * num(R3_56432))))))); add(t126360, Value((16.0 * num(q2_56433)))); });
}
// palmRow 58986
Value w9015(const Call& c) { (void)c;     Value town2_56600 = c[0]; 
return Value(function(w9016, "", 3, {town2_56600}, 2));
}
// cells2 59005
Value w9022(const Call& c) { Globals& G = *now_; (void)c;     Value K_56614 = c[0]; Value type_56615 = c[1]; Value z_56616 = c[2]; Value G14_56617 = c[3]; Value key7_56618 = c[4]; Value f3_56619 = c[5]; 
double m3_56620 = ({ Value t126617 = get(K_56614, NM(154), SITE(85417)); (num(t126617) / num(add(z_56616, get(K_56614, NM(249), SITE(85418))))); }); Value sd_56621 = get(get(K_56614, NM(90), SITE(85419)), NM(72), SITE(85420)); Value xl_56622 = ({ const Value t126618 = K_56614; ({ const Value t126619[] = {get(K_56614, NM(81), SITE(85421)), z_56616}; invoke(t126618, NM(260), SITE(85422), t126619, uint32_t(2)); }); }); double a2_56623 = (std::floor((({ Value t126620 = get(K_56614, NM(81), SITE(85423)); (num(t126620) - ((num(xl_56622) - num(get(get(K_56614, NM(204), SITE(85424)), NM(0), SITE(85425)))) / m3_56620)); }) / num(G14_56617))) - 1.0); double b_56624 = std::ceil((num(({ Value t126621 = get(K_56614, NM(81), SITE(85426)); add(t126621, Value(((num(get(K_56614, NM(264), SITE(85427))) - num(xl_56622)) / m3_56620))); })) / num(G14_56617))); Value ink_56625 = ({ const Value t126622 = K_56614; ({ const Value t126623[] = {get(K_56614, NM(195), SITE(85428)), Value(0.75)}; invoke(t126622, NM(188), SITE(85429), t126623, uint32_t(2)); }); });
{ Box* i_56626 = box(Value(a2_56623));
for (bool t126624 = false;; t126624 = true) { if (t126624) { i_56626 = box(i_56626->v); (i_56626->v = Value((num(i_56626->v) + 1.0)));
 } if (!less(i_56626->v, Value(b_56624), 2)) break;
{
double X_56627 = (num(i_56626->v) * num(G14_56617)); Value t_56628 = ({ const Value t126625 = get(K_56614, NM(173), SITE(85430)); ({ const Value t126626[] = {Value(function(w9023, "", 1, {Value(X_56627), G14_56617}, 2))}; invoke(t126625, NM(326), SITE(85431), t126626, uint32_t(1)); }); });
if (truthy(({ const bool t126632 = ((!truthy(t_56628) || !equal(({ const Value t126627[] = {K_56614, t_56628}; call(G.typeOf_1662, undefined, t126627, uint32_t(2)); }), type_56615)) || !truthy(({ const Value t126628 = K_56614; ({ const Value t126629[] = {Value((X_56627 + (num(G14_56617) / 2.0))), Value(((num(G14_56617) / 2.0) + 18.0))}; invoke(t126628, NM(269), SITE(85432), t126629, uint32_t(2)); }); }))); t126632 ? Value(t126632) : ({ const Value t126630 = get(K_56614, NM(173), SITE(85433)); ({ const Value t126631[] = {Value(function(w9024, "", 1, {Value(X_56627), G14_56617}, 2))}; invoke(t126630, NM(8), SITE(85434), t126631, uint32_t(1)); }); }); }))) {
continue;
}
Value r_56629 = Value(function(w9025, "r", 1, {sd_56621, key7_56618, Value(reinterpret_cast<uint64_t>(i_56626), 0)}, 2)); Value x_56630 = ({ const Value t126633 = K_56614; ({ const Value t126634[] = {Value(X_56627), z_56616}; invoke(t126633, NM(260), SITE(85435), t126634, uint32_t(2)); }); }); Value y_56631 = add(({ const Value t126635 = K_56614; ({ const Value t126636[] = {({ const Value t126637 = get(K_56614, NM(90), SITE(85436)); ({ const Value t126638[] = {Value((X_56627 + (num(G14_56617) / 2.0)))}; invoke(t126637, NM(338), SITE(85437), t126638, uint32_t(1)); }); }), z_56616}; invoke(t126635, NM(261), SITE(85438), t126636, uint32_t(2)); }); }), Value(2.0));
Value on13_56632 = ({ const Value t126639[] = {K_56614, i_56626->v}; call(G.flick_1573, undefined, t126639, uint32_t(2)); });
(void)({ const Value t126640 = K_56614; ({ const Value t126641[] = {glue({type_56615, on13_56632, TX(102), i_56626->v}), x_56630, y_56631, Value(m3_56620), listed({Value((-4.0)), Value(26.0), add(G14_56617, Value(5.0)), Value(2.5)}), Value(function(w9026, "", 2, {f3_56619, r_56629, Value(reinterpret_cast<uint64_t>(i_56626), 0), Value(X_56627), on13_56632}, 2)), Value(function(w9027, "", 1, {x_56630, y_56631, Value(m3_56620), ink_56625, r_56629}, 2))}; invoke(t126640, NM(606), SITE(85439), t126641, uint32_t(7)); }); });
}
} }
return undefined;
}
// regions6 59968
Value w9076(const Call& c) { Globals& G = *now_; (void)c;     Value R3_56742 = c[0]; Value plain11_56743 = c[1]; 
const Value t126800 = R3_56742; needObject(t126800); Value basin2_56744 = get(t126800, NM(2779), SITE(85528)); Value mojave_56745 = get(t126800, NM(2780), SITE(85529)); Value town2_56746 = get(t126800, NM(66), SITE(85530)); Value interstate_56747 = get(t126800, NM(2774), SITE(85531)); Value strip4_56748 = get(t126800, NM(1175), SITE(85532)); Value suburb_56749 = get(t126800, NM(1611), SITE(85533));
return made(SHAPE(1490), {({ Obj* t126801 = object(27); copyInto(t126801, interstate_56747); t126801->put(NM(18), TX(6958)); t126801->put(NM(395), Value(640.0)); t126801->put(NM(24), Value(9000.0)); t126801->put(NM(449), Value(30.0)); t126801->put(NM(370), listed({Value(700.0), Value(1100.0)})); t126801->put(NM(450), Value(3.0)); t126801->put(NM(252), Value(4.0)); t126801->put(NM(1037), Value(false)); t126801->put(NM(414), Value(12.0)); t126801->put(NM(1500), Value(3600.0)); t126801->put(NM(1724), get(G.SHAPE3_1630, NM(362), SITE(85534))); t126801->put(NM(336), listed({Value(170.0), Value(142.0), Value(106.0)})); t126801->put(NM(1347), listed({listed({Value(182.0), Value(154.0), Value(118.0)}), listed({Value(156.0), Value(130.0), Value(98.0)})})); t126801->put(NM(1386), Value(0.16)); t126801->put(NM(859), Value(0.3)); t126801->put(NM(1321), Value(0.0)); t126801->put(NM(173), listed({listed({TX(6772), Value(0.5), Value(1.0), Value(0.12)})})); t126801->put(NM(267), Value(900.0)); t126801->put(NM(430), Value(1500.0)); t126801->put(NM(557), TX(161)); t126801->put(NM(422), listed({listed({TX(41), Value(0.5), Value(60.0), Value(140.0), Value(8.0), Value(18.0)})})); t126801->put(NM(860), Value(function(w9077, "species", 1, {}, 2))); t126801->put(NM(429), listed({listed({TX(6959), Value(62.0), Value(66.0), Value(1.0)}), listed({TX(6827), Value(180.0), Value(320.0), Value(1.0)}), listed({TX(6960), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(6757), Value(1700.0), Value(2700.0)}), listed({TX(6961), Value(100.0), Value(150.0), Value(1.0)}), listed({TX(6959), Value(62.0), Value(66.0), Value(1.0)}), listed({TX(6826), Value(80.0), Value(110.0), Value(1.0)})})); t126801->put(NM(465), listed({listed({TX(6326), Value(3.0)}), listed({TX(6327), Value(1.6)}), listed({TX(6499), Value(1.0)}), listed({TX(6006), Value(1.0)})})); t126801->put(NM(1140), listed({listed({TX(1662), Value(5.0), Value(58.0), Value(64.0)}), listed({TX(1649), Value(0.6), Value(200.0), Value(360.0), Value(0.0), G.dry2_1703}), listed({TX(6732), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1664), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(948), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6962), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(6963), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(6964), Value(1.0), Value(0.0), Value(0.0)})})); t126801->put(NM(1403), listed({listed({TX(6896), Value(1.0), Value(60.0), Value(70.0), Value(0.0), G.day5_1700})})); Value{t126801}; }), ({ Obj* t126802 = object(14); copyInto(t126802, strip4_56748); t126802->put(NM(18), TX(6965)); t126802->put(NM(419), TX(15)); t126802->put(NM(2799), Value(true)); t126802->put(NM(546), Value(false)); t126802->put(NM(2021), Value(false)); t126802->put(NM(395), Value(610.0)); t126802->put(NM(410), Value(0.9)); t126802->put(NM(431), listed({Value(350.0), Value(600.0)})); t126802->put(NM(14), Value(1.7)); t126802->put(NM(1500), Value(480.0)); t126802->put(NM(429), listed({listed({TX(6966), Value(63.0), Value(68.0), Value(1.0)}), listed({TX(149), Value(420.0), Value(470.0), Value(1.0)}), listed({TX(6967), Value(74.0), Value(90.0), Value(1.0)}), listed({TX(6968), Value(180.0), Value(240.0), Value(1.0)}), listed({TX(6966), Value(63.0), Value(68.0), Value(1.0)})})); t126802->put(NM(1140), listed({listed({TX(4310), Value(7.0), Value(0.0), Value(0.0)}), listed({TX(6814), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6014), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(6816), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(6817), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(6818), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(6819), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1664), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6732), Value(0.6), Value(0.0), Value(0.0)}), listed({TX(603), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(6486), Value(1.4), Value(0.0), Value(0.0)})})); t126802->put(NM(1403), listed({listed({TX(6821), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(6820), Value(1.0), Value(0.0), Value(0.0)})})); Value{t126802}; }), ({ Obj* t126803 = object(52); copyInto(t126803, basin2_56744); t126803->put(NM(18), TX(6969)); t126803->put(NM(474), Value(0.2)); t126803->put(NM(453), Value(false)); t126803->put(NM(395), Value(G.RIM2_1689)); t126803->put(NM(24), Value(5200.0)); t126803->put(NM(449), Value(9.0)); t126803->put(NM(370), listed({Value(420.0), Value(640.0)})); t126803->put(NM(450), Value(2.0)); t126803->put(NM(252), Value(4.4)); t126803->put(NM(388), Value(60.0)); t126803->put(NM(389), Value(30.0)); t126803->put(NM(97), listed({Value(320.0), Value(1900.0)})); t126803->put(NM(410), Value(0.34)); t126803->put(NM(414), Value(16.0)); t126803->put(NM(237), Value(4.4)); t126803->put(NM(319), Value((-0.1))); t126803->put(NM(1435), Value(0.0)); t126803->put(NM(1496), TX(1798)); t126803->put(NM(1724), get(G.SHAPE4_1697, NM(182), SITE(85535))); t126803->put(NM(443), Value(72.0)); t126803->put(NM(848), TX(1583)); t126803->put(NM(436), Value(false)); t126803->put(NM(1379), Value(false)); t126803->put(NM(1395), Value(true)); t126803->put(NM(1037), Value(false)); t126803->put(NM(307), Value(false)); t126803->put(NM(396), Value(1500.0)); t126803->put(NM(394), made(SHAPE(963), {Value(600.0)})); t126803->put(NM(1394), Value(3600.0)); t126803->put(NM(437), Value(true)); t126803->put(NM(625), Value(0.0)); t126803->put(NM(1310), listed({Value(128.0), Value(118.0), Value(92.0)})); t126803->put(NM(336), listed({Value(156.0), Value(142.0), Value(108.0)})); t126803->put(NM(1347), listed({listed({Value(146.0), Value(134.0), Value(100.0)}), listed({Value(166.0), Value(148.0), Value(112.0)})})); t126803->put(NM(1381), Value(0.0)); t126803->put(NM(308), listed({Value(206.0), Value(190.0), Value(160.0)})); t126803->put(NM(62), listed({Value(0.004), Value(60.0)})); t126803->put(NM(173), listed({listed({TX(1684), Value(0.3), Value(0.7), Value(0.12)}), listed({TX(6773), Value(0.3), Value(0.6), Value(0.05)})})); t126803->put(NM(859), Value(1.15)); t126803->put(NM(1386), Value(0.0)); t126803->put(NM(1321), Value(0.0)); t126803->put(NM(1378), listed({Value(170.0), Value(160.0), Value(108.0)})); t126803->put(NM(422), Value(array())); t126803->put(NM(860), Value(function(w9078, "species", 3, {}, 2))); t126803->put(NM(465), ({ const Value t126804 = listed({listed({TX(6805), Value(0.0)}), listed({TX(6499), Value(2.0)}), listed({TX(6787), Value(1.6)}), listed({TX(6006), Value(2.0)}), listed({TX(6327), Value(0.6)}), listed({TX(6005), Value(1.4)})}); ({ const Value t126805[] = {Value(1.0)}; invoke(t126804, NM(187), SITE(85536), t126805, uint32_t(1)); }); })); t126803->put(NM(429), listed({listed({TX(6970), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(6971), Value(42.0), Value(43.0), Value(1.0)}), listed({TX(6970), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(6972), Value(42.0), Value(43.0), Value(1.0)}), listed({TX(6970), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(6973), Value(42.0), Value(43.0), Value(1.0)})})); t126803->put(NM(431), listed({Value(900.0), Value(1500.0)})); t126803->put(NM(267), Value(1100.0)); t126803->put(NM(430), Value(1300.0)); t126803->put(NM(1140), listed({listed({TX(6860), Value(2.4), Value(42.0), Value(43.0), Value(0.0), G.day5_1700}), listed({TX(6861), Value(1.4), Value(42.0), Value(43.0)}), listed({TX(6805), Value(2.0), Value(54.0), Value(64.0), Value(0.0), G.dry2_1703}), listed({TX(603), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_1703}), listed({TX(6924), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry2_1703}), listed({TX(6486), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.day5_1700}), listed({TX(1664), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6766), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.night2_1701}), listed({TX(6964), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_1703}), listed({TX(6788), Value(0.5), Value(0.0), Value(0.0), Value(1.0), G.dry2_1703})})); t126803->put(NM(1403), listed({listed({TX(6816), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_1703})})); Value{t126803}; }), ({ Obj* t126806 = object(49); copyInto(t126806, mojave_56745); t126806->put(NM(18), TX(6974)); t126806->put(NM(474), Value(1.5)); t126806->put(NM(395), Value((G.RIVER_1690 + 5.4))); t126806->put(NM(24), Value(2400.0)); t126806->put(NM(449), Value(0.8)); t126806->put(NM(370), listed({Value(320.0), Value(460.0)})); t126806->put(NM(450), Value(1.6)); t126806->put(NM(252), Value(6.0)); t126806->put(NM(388), Value(50.0)); t126806->put(NM(389), Value(26.0)); t126806->put(NM(97), listed({Value(240.0), Value(1500.0)})); t126806->put(NM(410), Value(0.22)); t126806->put(NM(414), Value(20.0)); t126806->put(NM(237), Value(3.0)); t126806->put(NM(396), Value((G.RIVER_1690 + 4.5))); t126806->put(NM(319), Value((-0.5))); t126806->put(NM(394), made(SHAPE(963), {Value(G.RIVER_1690)})); t126806->put(NM(309), G.BANK4_1698); t126806->put(NM(1496), TX(1760)); t126806->put(NM(1724), get(G.SHAPE4_1697, NM(394), SITE(85537))); t126806->put(NM(443), Value(72.0)); t126806->put(NM(848), TX(1583)); t126806->put(NM(436), Value(false)); t126806->put(NM(1037), Value(false)); t126806->put(NM(307), Value(false)); t126806->put(NM(437), Value(true)); t126806->put(NM(422), Value(array())); t126806->put(NM(149), listed({Value(50.0), Value(220.0)})); t126806->put(NM(1435), Value(0.0)); t126806->put(NM(1310), listed({Value(160.0), Value(100.0), Value(78.0)})); t126806->put(NM(1395), Value(true)); t126806->put(NM(267), Value(1000.0)); t126806->put(NM(430), Value(1500.0)); t126806->put(NM(336), listed({Value(178.0), Value(128.0), Value(98.0)})); t126806->put(NM(1347), listed({listed({Value(190.0), Value(142.0), Value(110.0)}), listed({Value(164.0), Value(112.0), Value(86.0)})})); t126806->put(NM(1381), Value(0.0)); t126806->put(NM(308), listed({Value(164.0), Value(96.0), Value(74.0)})); t126806->put(NM(62), listed({Value(0.01), Value(60.0)})); t126806->put(NM(173), listed({listed({TX(6772), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(6774), Value(0.3), Value(0.7), Value(0.08)})})); t126806->put(NM(859), Value(0.5)); t126806->put(NM(1386), Value(0.0)); t126806->put(NM(1321), Value(0.1)); t126806->put(NM(1378), listed({Value(170.0), Value(150.0), Value(96.0)})); t126806->put(NM(860), Value(function(w9079, "species", 1, {}, 2))); t126806->put(NM(465), listed({listed({TX(6499), Value(2.0)}), listed({TX(6787), Value(1.4)}), listed({TX(6005), Value(2.0)}), listed({TX(6006), Value(1.0)})})); t126806->put(NM(429), listed({listed({TX(6975), Value(110.0), Value(130.0)}), listed({TX(6976), Value(43.0), Value(44.0)}), listed({TX(6975), Value(110.0), Value(130.0)}), listed({TX(6976), Value(43.0), Value(44.0)})})); t126806->put(NM(1140), listed({listed({TX(6977), Value(4.0), Value(84.0), Value(120.0), Value(0.0), G.day5_1700}), listed({TX(6785), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.day5_1700}), listed({TX(6804), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry2_1703}), listed({TX(6847), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.day5_1700}), listed({TX(6799), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(603), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry2_1703}), listed({TX(6784), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dusk3_1702}), listed({TX(6766), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.night2_1701}), listed({TX(1664), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(758), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm8_1704})})); t126806->put(NM(1403), listed({listed({TX(6805), Value(1.0), Value(60.0), Value(70.0), Value(0.0), G.dry2_1703})})); Value{t126806}; })});
}
// shade3 60242
Value w9099(const Call& c) { (void)c;     Value K_56859 = c[0]; Value P14_56860 = c[1]; Value l_56861 = c[2]; Value d_56862 = c[3]; Value al_56863 = c[4]; 
Value c2_56864 = get(K_56859, NM(99), SITE(85642));
(void)({ const Value t126972 = c2_56864; invoke(t126972, NM(54), SITE(85643), nullptr, uint32_t(0)); });
(void)({ const Value t126973 = P14_56860; ({ const Value t126974[] = {l_56861}; invoke(t126973, NM(202), SITE(85644), t126974, uint32_t(1)); }); });
(void)({ const Value t126975 = c2_56864; invoke(t126975, NM(254), SITE(85645), nullptr, uint32_t(0)); });
(void)({ const Value t126976 = P14_56860; ({ const Value t126977[] = {d_56862, al_56863}; invoke(t126976, NM(210), SITE(85646), t126977, uint32_t(2)); }); });
(void)({ const Value t126978 = c2_56864; invoke(t126978, NM(61), SITE(85647), nullptr, uint32_t(0)); });
return undefined;
}
// framing 60759
Value w9148(const Call& c) { Globals& G = *now_; (void)c;     Value K_57197 = c[0]; Value i_57198 = c[1]; Value T4_57199 = c[2]; 
Value P14_57200 = ({ const Value t127908[] = {K_57197, T4_57199}; call(G.kit3_1717, undefined, t127908, uint32_t(2)); }); Value w_57201 = listed({Value(214.0), Value(176.0), Value(116.0)});
{ double h4_57202 = 0.0;
for (; (h4_57202 < 2.0); (h4_57202 = (h4_57202 + 1.0))) {
{
double a2_57203 = ((-22.0) + (h4_57202 * 24.0)); Value l_57204 = Value(array()); bool done2_57205 = ({ double t127910 = h4_57202; (t127910 == Jmod(num(get(i_57198, NM(72), SITE(86186))), 2.0)); });
if (done2_57205) {
{
(void)({ const Value t127911 = P14_57200; ({ const Value t127912[] = {Value(a2_57203), Value(0.0), Value(17.0), Value(5.8), listed({Value(212.0), Value(214.0), Value(206.0)})}; invoke(t127911, NM(204), SITE(86187), t127912, uint32_t(5)); }); });
(void)({ const Value t127913 = P14_57200; ({ const Value t127914[] = {Value((a2_57203 + 2.0)), Value(3.6), Value(4.0), Value(1.0), Value(3.8), Value(0.0), Value(1.4), Value(1.4), Value(1.0), made(SHAPE(1155), {Value(1.0), Value(0.0), listed({Value(58.0), Value(56.0), Value(54.0)})})}; invoke(t127913, NM(214), SITE(86188), t127914, uint32_t(10)); }); });
(void)({ const Value t127915 = P14_57200; ({ const Value t127916[] = {Value((a2_57203 + 10.0)), Value(0.0), Value(5.0), Value(2.3), listed({Value(70.0), Value(62.0), Value(56.0)})}; invoke(t127915, NM(204), SITE(86189), t127916, uint32_t(5)); }); });
(void)({ const Value t127917 = P14_57200; ({ const Value t127918[] = {TX(7004), Value((a2_57203 + 5.0)), Value(1.6), Value(1.1), listed({Value(120.0), Value(150.0), Value(170.0)})}; invoke(t127917, NM(60), SITE(86190), t127918, uint32_t(5)); }); });
}
} else {
{
{ double e_57207 = 0.0;
for (; (e_57207 <= 12.0); (e_57207 = (e_57207 + 1.0))) {
(void)({ const Value t127920 = l_57204; ({ const Value t127921[] = {listed({listed({Value((a2_57203 + (e_57207 * 1.4))), Value(0.0)}), listed({Value((a2_57203 + (e_57207 * 1.4))), Value(5.8)})})}; invoke(t127920, NM(5), SITE(86191), t127921, uint32_t(1)); }); });
} }
(void)({ const Value t127922 = l_57204; ({ const Value t127923[] = {listed({listed({Value(a2_57203), Value(2.9)}), listed({Value((a2_57203 + 17.0)), Value(2.9)})}), listed({listed({Value(a2_57203), Value(5.8)}), listed({Value((a2_57203 + 17.0)), Value(5.8)})}), listed({listed({Value(a2_57203), Value(0.0)}), listed({Value((a2_57203 + 1.4)), Value(2.9)})}), listed({listed({Value((a2_57203 + 15.4)), Value(2.9)}), listed({Value((a2_57203 + 17.0)), Value(0.0)})})}; invoke(t127922, NM(5), SITE(86192), t127923, uint32_t(4)); }); });
(void)({ const Value t127924 = P14_57200; ({ const Value t127925[] = {l_57204, w_57201, Value(Jmax(1.1, (0.14 * num(get(P14_57200, NM(191), SITE(86193))))))}; invoke(t127924, NM(205), SITE(86194), t127925, uint32_t(3)); }); });
}
}
Value t_57206 = Value(array());
{ double e_57208 = 0.0;
for (; (e_57208 <= 6.0); (e_57208 = (e_57208 + 1.0))) {
(void)({ const Value t127927 = t_57206; ({ const Value t127928[] = {listed({listed({Value((a2_57203 + (e_57208 * 1.4))), Value(5.8)}), listed({Value((a2_57203 + 8.5)), Value(9.2)}), listed({Value(((a2_57203 + 17.0) - (e_57208 * 1.4))), Value(5.8)})})}; invoke(t127927, NM(5), SITE(86195), t127928, uint32_t(1)); }); });
} }
(void)({ const Value t127929 = P14_57200; ({ const Value t127930[] = {t_57206, w_57201, Value(Jmax(1.0, (0.12 * num(get(P14_57200, NM(191), SITE(86196))))))}; invoke(t127929, NM(205), SITE(86197), t127930, uint32_t(3)); }); });
}
} }
(void)({ const Value t127931 = P14_57200; ({ const Value t127932[] = {Value(28.0), Value(0.0), Value(5.0), Value(1.2), w_57201}; invoke(t127931, NM(204), SITE(86198), t127932, uint32_t(5)); }); });
(void)({ const Value t127933 = P14_57200; ({ const Value t127934[] = {Value(28.4), Value(1.2), Value(4.2), Value(0.8), w_57201}; invoke(t127933, NM(204), SITE(86199), t127934, uint32_t(5)); }); });
(void)({ const Value t127935 = P14_57200; ({ const Value t127936[] = {Value((-29.0)), Value(0.0), Value(1.2), Value(2.2), listed({Value(70.0), Value(130.0), Value(160.0)})}; invoke(t127935, NM(204), SITE(86200), t127936, uint32_t(5)); }); });
(void)({ const Value t127937[] = {K_57197, i_57198, Value((num(get(i_57198, NM(74), SITE(86201))) - 1.0)), listed({listed({Value((-10.0)), TX(1267), element(G.PAINT_1727, 2.0)}), listed({Value(20.0), TX(1267), element(G.PAINT_1727, 0.0), Value((-1.0))})})}; call(G.cars2_1724, undefined, t127937, uint32_t(4)); });
(void)({ const Value t127938[] = {K_57197, i_57198, Value((num(get(i_57198, NM(74), SITE(86202))) - 1.0)), listed({listed({Value(4.0), made(SHAPE(1174), {TX(608), Value(3.0), TX(6619), Value(1.0)})}), listed({Value(9.0), made(SHAPE(1174), {TX(608), Value(3.0), TX(6619), Value((-1.0))})}), listed({Value(26.0), made(SHAPE(1498), {TX(7005), Value(3.0), TX(7006), Value(1.0)})})})}; call(G.people3_1723, undefined, t127938, uint32_t(4)); });
return undefined;
}
// function 61958
Value w9277(const Call& c) { (void)c;   const Value K_57950 = c.fn->held_()[0]; const Value q2_57951 = c.fn->held_()[1];  Value X12_57956 = c[0]; 
return ({ const Value t129974 = get(K_57950, NM(62), SITE(87487)); ({ const Value t129975[] = {X12_57956, get(q2_57951, NM(74), SITE(87488))}; invoke(t129974, NM(6), SITE(87489), t129975, uint32_t(2)); }); });
}
// function 64202
Value w9465(const Call& c) { (void)c;     Value p_59021 = c[0]; 
return add(({ const Value t132684 = Value((std::floor((num(p_59021) * 190.0)) / 100.0)); ({ const Value t132685[] = {Value(2.0)}; invoke(t132684, NM(145), SITE(89154), t132685, uint32_t(1)); }); }), TX(36));
}
// h4 64237
Value f9474(double n4_59068, Value s2_59061) { Globals& G = *now_; 
return ({ const Value t132737[] = {s2_59061, Value(n4_59068)}; call(G.hash_29, undefined, t132737, uint32_t(2)); });
}
// kudus 64849
Value w9580(const Call& c) { Globals& G = *now_; (void)c;     Value K_59504 = c[0]; Value q2_59505 = c[1]; Value T4_59506 = c[2]; 
(void)({ Value t133341 = ({ const Value t133340[] = {T4_59506, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_1837, undefined, t133340, uint32_t(4)); }); f2459(K_59504, q2_59505, T4_59506, TX(7186), t133341, 14.0, made(SHAPE(1580), {Value(function(w9581, "each", 1, {}, 2)), Value(0.0)})); });
return undefined;
}
// function 65101
Value w9624(const Call& c) { (void)c;   const Value K_59709 = c.fn->held_()[0]; const Value q2_59710 = c.fn->held_()[1];   
(void)({ const Value t133952 = K_59709; ({ const Value t133953[] = {add(get(q2_59710, NM(81), SITE(89788)), Value(2.8)), get(q2_59710, NM(74), SITE(89789)), ({ Obj* t133954 = object(4); copyInto(t133954, ({ const Value t133955 = K_59709; ({ const Value t133956[] = {get(q2_59710, NM(78), SITE(89790))}; invoke(t133955, NM(323), SITE(89791), t133956, uint32_t(1)); }); })); t133954->put(NM(84), TX(847)); t133954->put(NM(512), TX(909)); t133954->put(NM(85), Value((-1.0))); Value{t133954}; })}; invoke(t133952, NM(96), SITE(89792), t133953, uint32_t(3)); }); });
return undefined;
}
// function 66613
Value w9772(const Call& c) { (void)c;   const Value heap5_60507 = c.fn->held_()[0]; const Value land_60501 = c.fn->held_()[1]; const Value k_60503 = c.fn->held_()[2];   
return ({ const Value t136398 = ({ const Value t136394 = ({ const Value t136389 = heap5_60507; !truthy(t136389) ? t136389 : Value(!truthy(({ Value t136386; t136386 = ({ const Value t136387 = get(land_60501, NM(1401), SITE(91437)); if (t136387.none()) goto L136385; ({ const Value t136388[] = {k_60503}; invoke(t136387, NM(10), SITE(91438), t136388, uint32_t(1)); }); }); L136385: t136386; }))); }); !truthy(t136394) ? t136394 : Value(!truthy(({ Value t136391; t136391 = ({ const Value t136392 = get(land_60501, NM(1397), SITE(91439)); if (t136392.none()) goto L136390; ({ const Value t136393[] = {k_60503}; invoke(t136392, NM(10), SITE(91440), t136393, uint32_t(1)); }); }); L136390: t136391; }))); }); !truthy(t136398) ? t136398 : Value(!truthy(({ Value t136396; t136396 = ({ const Value t136397 = get(land_60501, NM(1460), SITE(91441)); if (t136397.none()) goto L136395; element(t136397, k_60503); }); L136395: t136396; }))); });
}
// function 67069
Value w9828(const Call& c) { (void)c;   const Value P14_60678 = c.fn->held_()[0]; const Value mat5_60679 = c.fn->held_()[1]; const Value S37_60677 = c.fn->held_()[2];   
(void)({ const Value t136961 = P14_60678; ({ const Value t136962[] = {listed({listed({Value(0.9), Value(0.0)}), listed({Value(1.0), Value(0.7)}), listed({Value(2.6), Value(0.74)}), listed({Value(2.7), Value(0.0)})}), ({ const Value t136963[] = {listed({Value(206.0), Value(172.0), Value(110.0)})}; call(mat5_60679, undefined, t136963, uint32_t(1)); })}; invoke(t136961, NM(203), SITE(91768), t136962, uint32_t(2)); }); });
if (truthy(get(S37_60677, NM(349), SITE(91769)))) {
(void)({ const Value t136964 = P14_60678; ({ const Value t136965[] = {listed({listed({listed({Value(0.95), Value(0.35)}), listed({Value(2.65), Value(0.37)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.45), Value(0.72)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.15), Value(0.73)})})}), ({ const Value t136966[] = {listed({Value(170.0), Value(82.0), Value(58.0)})}; call(mat5_60679, undefined, t136966, uint32_t(1)); }), Value(1.1)}; invoke(t136964, NM(205), SITE(91770), t136965, uint32_t(3)); }); });
}
return undefined;
}
// fern 67540
Value w9892(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137532[] = {Value(5.0), ({ const Value t137533[] = {G.fern_1938}; call(G.mid3_1941, undefined, t137533, uint32_t(1)); })}; call(G.set6_1924, undefined, t137532, uint32_t(2)); });
}
// egrets 69182
Value w9976(const Call& c) { (void)c;     Value K_61741 = c[0]; Value q2_61742 = c[1]; Value T4_61743 = c[2]; 
double n3_61744 = (4.0 + double(i32((num(({ const Value t139856 = T4_61743; ({ const Value t139857[] = {Value(1.0)}; invoke(t139856, NM(97), SITE(93576), t139857, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double j_61745 = 0.0;
for (; (j_61745 < n3_61744); (j_61745 = (j_61745 + 1.0))) {
(void)({ const Value t139859 = K_61741; ({ const Value t139860[] = {TX(7295), ({ Value t139863 = get(q2_61742, NM(81), SITE(93577)); add(t139863, Value(((num(({ const Value t139861 = T4_61743; ({ const Value t139862[] = {Value((3.0 + j_61745))}; invoke(t139861, NM(97), SITE(93578), t139862, uint32_t(1)); }); })) - 0.5) * 26.0))); }), Value(({ Value t139866 = get(q2_61742, NM(74), SITE(93579)); (num(t139866) - (2.0 * num(({ const Value t139864 = T4_61743; ({ const Value t139865[] = {Value((14.0 + j_61745))}; invoke(t139864, NM(97), SITE(93580), t139865, uint32_t(1)); }); })))); })), made(SHAPE(1129), {Value((less(({ const Value t139867 = T4_61743; ({ const Value t139868[] = {Value((20.0 + j_61745))}; invoke(t139867, NM(97), SITE(93581), t139868, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(7301), ((std::sin(({ double t139869 = (num(get(K_61741, NM(94), SITE(93583))) * 0.3); (t139869 + (j_61745 * 2.0)); })) > 0.7) ? Value((num(get(K_61741, NM(94), SITE(93582))) * 3.0)) : ({ 0.0; undefined; }))})}; invoke(t139859, NM(914), SITE(93584), t139860, uint32_t(4)); }); });
} }
return undefined;
}
// mat5 69765
Value f10013(Value q2_62024, Value K_62012, Value T4_62015) { 
return ({ const Value t140717 = K_62012; ({ const Value t140718[] = {({ const Value t140719 = T4_62015; ({ const Value t140720[] = {q2_62024}; invoke(t140719, NM(601), SITE(94231), t140720, uint32_t(1)); }); })}; invoke(t140717, NM(188), SITE(94232), t140718, uint32_t(1)); }); });
}
// ash 69921
Value w10030(const Call& c) { Globals& G = *now_; (void)c;     Value X_62080 = c[0]; Value z_62081 = c[1]; Value base9_62082 = c[2]; Value k_62083 = c[3]; Value sd_62084 = c[4]; 
double n3_62085 = ({ double t140789 = (num(({ const Value t140787[] = {sd_62084, k_62083, Value((num(X_62080) / ((num(z_62081) * 0.42) + 230.0)))}; call(G.noise_30, undefined, t140787, uint32_t(3)); })) * 0.6); (t140789 + (num(({ const Value t140788[] = {sd_62084, add(k_62083, Value(40.0)), Value((num(X_62080) / ((num(z_62081) * 0.15) + 70.0)))}; call(G.noise_30, undefined, t140788, uint32_t(3)); })) * 0.3)); }); double off3_62086 = Jmax(0.0, (num(z_62081) - 60.0)); Value farm2_62087 = ({ const Value t140790[] = {({ const Value t140791[] = {sd_62084, Value(611.0), Value((num(X_62080) / 4200.0))}; call(G.noise_30, undefined, t140791, uint32_t(3)); }), Value(0.02), Value(0.3)}; call(G.ease_28, undefined, t140790, uint32_t(3)); }); double r_62088 = (1.05 - Jhypot(num(({ const Value t140792[] = {sd_62084, add(k_62083, Value(100.0)), Value((num(X_62080) / ((num(z_62081) * 0.3) + 500.0)))}; call(G.noise_30, undefined, t140792, uint32_t(3)); })), 0.2));
double h4_62089 = ({ double t140794 = (num(base9_62082) - (less(z_62081, Value(60.0), 0) ? 0.5 : 1.0)); (t140794 + (less(z_62081, Value(60.0), 0) ? 0.0 : ({ double t140793 = (((num(farm2_62087) * Jmin(off3_62086, 1500.0)) * 0.15) * ((0.5 + (r_62088 * r_62088)) + (0.5 * n3_62085))); (t140793 + ((((1.0 - num(farm2_62087)) * Jmin(off3_62086, 600.0)) * 0.006) * (1.0 + (3.0 * n3_62085)))); }))); });
if (less(z_62081, Value(2500.0), 1)) {
{
(void)(h4_62089 = ({ double t140795 = h4_62089; (t140795 + ((((less(z_62081, Value(12000.0), 1) ? 420.0 : 120.0) * r_62088) * r_62088) * (0.5 + (0.5 * n3_62085)))); }));
for (Walk t140796(({ const Value t140798[] = {sd_62084, X_62080}; call(G.cones_1996, undefined, t140798, uint32_t(2)); })); t140796.next();) { const Value t140797 = listOf(t140796.now()); Value cx_62090 = element(t140797, 0.0); Value H5_62091 = element(t140797, 1.0);
(void)(h4_62089 = ({ double t140801 = h4_62089; Jmax(t140801, num(add(base9_62082, ({ const Value t140799[] = {Value(({ double t140800 = (num(X_62080) - num(cx_62090)); Jhypot(t140800, (num(z_62081) - G.PEAK2_1995)); })), H5_62091, Value(n3_62085)}; call(G.coneAt_1997, undefined, t140799, uint32_t(3)); })))); }));
}
}
}
return Value(h4_62089);
}
// floatvillage 70536
Value w10039(const Call& c) { Globals& G = *now_; (void)c;     Value K_62153 = c[0]; Value i_62154 = c[1]; Value T4_62155 = c[2]; 
const Value t140886 = T4_62155; needObject(t140886); Value r_62156 = get(t140886, NM(97), SITE(94309)); Value y_62157 = ({ const Value t140887 = K_62153; ({ const Value t140888[] = {Value(0.0), get(i_62154, NM(74), SITE(94310))}; invoke(t140887, NM(261), SITE(94311), t140888, uint32_t(2)); }); }); Value P14_62158 = ({ const Value t140889[] = {K_62153, get(T4_62155, NM(76), SITE(94312)), y_62157, get(T4_62155, NM(191), SITE(94313)), get(T4_62155, NM(195), SITE(94314))}; call(G.pen4_1916, undefined, t140889, uint32_t(5)); }); const Value t140890 = K_62153; needObject(t140890); Value c2_62159 = get(t140890, NM(99), SITE(94315)); Value L2_62160 = get(t140890, NM(190), SITE(94316)); double n3_62161 = (5.0 + double(i32((num(({ const Value t140891[] = {Value(1.0)}; call(r_62156, undefined, t140891, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value l_62162 = Value(array());
(void)({ const double t140892 = 0.9; set(c2_62159, NM(135), Value(t140892), SITE(94317)); t140892; });
double a2_62163 = ((-n3_62161) * 5.4);
{ double j_62167 = 0.0;
for (; (j_62167 < n3_62161); (j_62167 = (j_62167 + 1.0))) {
{
double w_62168 = (6.0 + (3.0 * num(({ const Value t140894[] = {Value((10.0 + j_62167))}; call(r_62156, undefined, t140894, uint32_t(1)); })))); bool school3_62169 = ({ double t140896 = j_62167; (t140896 == double(i32((num(({ const Value t140895[] = {Value(2.0)}; call(r_62156, undefined, t140895, uint32_t(1)); })) * n3_62161)) | i32(0.0))); }); double h4_62170 = (school3_62169 ? 3.0 : (2.3 + (0.4 * num(({ const Value t140897[] = {Value((20.0 + j_62167))}; call(r_62156, undefined, t140897, uint32_t(1)); }))))); Value wall4_62171 = ({ const Value t140898 = T4_62155; ({ const Value t140899[] = {(school3_62169 ? listed({Value(104.0), Value(150.0), Value(178.0)}) : ({ Value t140901 = listed({listed({Value(186.0), Value(160.0), Value(116.0)}), listed({Value(122.0), Value(158.0), Value(148.0)}), listed({Value(206.0), Value(188.0), Value(146.0)}), listed({Value(176.0), Value(118.0), Value(96.0)}), listed({Value(112.0), Value(140.0), Value(164.0)})}); element(t140901, double(i32((num(({ const Value t140900[] = {Value((30.0 + j_62167))}; call(r_62156, undefined, t140900, uint32_t(1)); })) * 5.0)) | i32(0.0))); }))}; invoke(t140898, NM(197), SITE(94318), t140899, uint32_t(1)); }); }); double W6_62172 = (school3_62169 ? 11.0 : w_62168);
(void)({ const Value t140902[] = {K_62153, ({ const Value t140903 = P14_62158; ({ const Value t140904[] = {Value((a2_62163 + (W6_62172 / 2.0)))}; invoke(t140903, NM(76), SITE(94319), t140904, uint32_t(1)); }); }), add(y_62157, Value(1.0)), Value(((W6_62172 + 2.0) * num(get(T4_62155, NM(191), SITE(94320))))), Value((2.4 * num(get(T4_62155, NM(191), SITE(94321))))), Value(0.24)}; call(G.mirrorOf_1963, undefined, t140902, uint32_t(6)); });
(void)({ const Value t140905 = P14_62158; ({ const Value t140906[] = {Value((a2_62163 - 1.2)), Value((-0.1)), Value((W6_62172 + 2.4)), Value(0.45), ({ const Value t140907 = T4_62155; ({ const Value t140908[] = {listed({Value(74.0), Value(108.0), Value(136.0)})}; invoke(t140907, NM(197), SITE(94322), t140908, uint32_t(1)); }); })}; invoke(t140905, NM(204), SITE(94323), t140906, uint32_t(5)); }); });
(void)({ const Value t140909 = P14_62158; ({ const Value t140910[] = {Value((a2_62163 - 1.4)), Value(0.35), Value((W6_62172 + 2.8)), Value(0.22), ({ const Value t140911 = T4_62155; ({ const Value t140912[] = {listed({Value(128.0), Value(104.0), Value(80.0)})}; invoke(t140911, NM(197), SITE(94324), t140912, uint32_t(1)); }); })}; invoke(t140909, NM(204), SITE(94325), t140910, uint32_t(5)); }); });
(void)({ const Value t140913 = P14_62158; ({ const Value t140914[] = {Value(a2_62163), Value(0.57), Value(W6_62172), Value(h4_62170), wall4_62171}; invoke(t140913, NM(204), SITE(94326), t140914, uint32_t(5)); }); });
if (less(({ const Value t140915[] = {Value((40.0 + j_62167))}; call(r_62156, undefined, t140915, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t140916 = P14_62158; ({ const Value t140917[] = {listed({listed({Value((a2_62163 - 0.7)), Value((h4_62170 + 0.4))}), listed({Value((a2_62163 + 0.4)), Value((h4_62170 + 1.9))}), listed({Value(((a2_62163 + W6_62172) - 0.4)), Value((h4_62170 + 1.9))}), listed({Value(((a2_62163 + W6_62172) + 0.7)), Value((h4_62170 + 0.4))})}), ({ const Value t140918 = T4_62155; ({ const Value t140919[] = {({ Value t140921 = G.TIN2_1954; element(t140921, double(i32((num(({ const Value t140920[] = {Value((50.0 + j_62167))}; call(r_62156, undefined, t140920, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t140918, NM(197), SITE(94327), t140919, uint32_t(1)); }); })}; invoke(t140916, NM(203), SITE(94328), t140917, uint32_t(2)); }); });
} else {
(void)({ const Value t140922 = P14_62158; ({ const Value t140923[] = {listed({listed({Value((a2_62163 - 0.7)), Value((h4_62170 + 0.5))}), listed({Value((a2_62163 + (W6_62172 / 2.0))), Value((h4_62170 + 1.9))}), listed({Value(((a2_62163 + W6_62172) + 0.7)), Value((h4_62170 + 0.5))})}), ({ const Value t140924 = T4_62155; ({ const Value t140925[] = {({ Value t140927 = G.TIN2_1954; element(t140927, double(i32((num(({ const Value t140926[] = {Value((50.0 + j_62167))}; call(r_62156, undefined, t140926, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t140924, NM(197), SITE(94329), t140925, uint32_t(1)); }); })}; invoke(t140922, NM(203), SITE(94330), t140923, uint32_t(2)); }); });
}
(void)({ const Value t140928 = P14_62158; ({ const Value t140929[] = {Value((a2_62163 + (W6_62172 * 0.12))), Value(0.57), Value(0.85), Value(1.8), ({ const Value t140930[] = {K_62153, ({ const Value t140931[] = {Value((60.0 + j_62167))}; call(r_62156, undefined, t140931, uint32_t(1)); }), G.KEROSENE_1953}; call(G.pane3_1915, undefined, t140930, uint32_t(3)); })}; invoke(t140928, NM(204), SITE(94331), t140929, uint32_t(5)); }); });
{ double e_62173 = 0.0;
for (; (e_62173 < (school3_62169 ? 4.0 : 1.0)); (e_62173 = (e_62173 + 1.0))) {
(void)({ const Value t140933 = P14_62158; ({ const Value t140934[] = {Value(({ double t140935 = a2_62163; (t140935 + (W6_62172 * (0.36 + (0.16 * e_62173)))); })), Value(1.4), Value(0.95), Value(0.85), ({ const Value t140936[] = {K_62153, ({ const Value t140937[] = {Value(({ double t140938 = (70.0 + j_62167); (t140938 + e_62173); }))}; call(r_62156, undefined, t140937, uint32_t(1)); }), G.KEROSENE_1953}; call(G.pane3_1915, undefined, t140936, uint32_t(3)); })}; invoke(t140933, NM(204), SITE(94332), t140934, uint32_t(5)); }); });
} }
if (school3_62169) {
{
(void)({ const Value t140939 = P14_62158; ({ const Value t140940[] = {listed({listed({listed({Value(((a2_62163 + W6_62172) + 0.8)), Value(0.5)}), listed({Value(((a2_62163 + W6_62172) + 0.8)), Value(6.4)})})}), ({ const Value t140941 = T4_62155; ({ const Value t140942[] = {listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t140941, NM(197), SITE(94333), t140942, uint32_t(1)); }); }), Value(1.1)}; invoke(t140939, NM(205), SITE(94334), t140940, uint32_t(3)); }); });
(void)({ const Value t140943 = P14_62158; ({ const Value t140944[] = {listed({listed({Value(((a2_62163 + W6_62172) + 0.8)), Value(6.4)}), listed({Value(({ double t140945 = ((a2_62163 + W6_62172) + 2.5); (t140945 + (0.15 * std::sin((num(get(K_62153, NM(94), SITE(94335))) * 3.0)))); })), Value(6.2)}), listed({Value(((a2_62163 + W6_62172) + 2.4)), Value(5.2)}), listed({Value(((a2_62163 + W6_62172) + 0.8)), Value(5.3)})}), ({ const Value t140946 = T4_62155; ({ const Value t140947[] = {listed({Value(200.0), Value(56.0), Value(48.0)})}; invoke(t140946, NM(197), SITE(94336), t140947, uint32_t(1)); }); })}; invoke(t140943, NM(203), SITE(94337), t140944, uint32_t(2)); }); });
}
}
(void)({ const Value t140948 = l_62162; ({ const Value t140949[] = {listed({Value((a2_62163 + (W6_62172 * 0.2))), Value(2.6)})}; invoke(t140948, NM(5), SITE(94338), t140949, uint32_t(1)); }); });
if (less(({ const Value t140950[] = {Value((80.0 + j_62167))}; call(r_62156, undefined, t140950, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t140951[] = {K_62153, P14_62158, Value(((a2_62163 + W6_62172) + 3.4)), Value(4.6), ({ const Value t140952 = T4_62155; ({ const Value t140953[] = {listed({Value(110.0), Value(86.0), Value(66.0)})}; invoke(t140952, NM(197), SITE(94339), t140953, uint32_t(1)); }); })}; call(G.boat_1962, undefined, t140951, uint32_t(5)); });
}
if ((less(get(T4_62155, NM(191), SITE(94340)), Value(2.0), 1) && less(({ const Value t140954[] = {Value((90.0 + j_62167))}; call(r_62156, undefined, t140954, uint32_t(1)); }), Value(0.6), 0))) {
(void)({ const Value t140955[] = {K_62153, P14_62158, Value((a2_62163 + (W6_62172 * 0.5))), Value(((a2_62163 + W6_62172) + 0.9)), Value(1.8), ({ Value t140956 = get(i_62154, NM(72), SITE(94341)); add(t140956, Value(j_62167)); }), get(T4_62155, NM(197), SITE(94342))}; call(G.washing_1961, undefined, t140955, uint32_t(7)); });
}
(void)(a2_62163 = ({ double t140958 = a2_62163; (t140958 + ((W6_62172 + 3.6) + (less(({ const Value t140957[] = {Value((80.0 + j_62167))}; call(r_62156, undefined, t140957, uint32_t(1)); }), Value(0.5), 0) ? 5.4 : 0.0))); }));
}
} }
{
double b_62174 = (a2_62163 + 1.0);
(void)({ const Value t140959 = P14_62158; ({ const Value t140960[] = {({ const Value t140961 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t140962[] = {Value(function(w10040, "", 1, {Value(b_62174)}, 2))}; invoke(t140961, NM(447), SITE(94343), t140962, uint32_t(1)); }); }), ({ const Value t140963 = T4_62155; ({ const Value t140964[] = {listed({Value(150.0), Value(126.0), Value(94.0)})}; invoke(t140963, NM(197), SITE(94344), t140964, uint32_t(1)); }); }), Value(1.2)}; invoke(t140959, NM(205), SITE(94345), t140960, uint32_t(3)); }); });
{ double e_62176 = 0.0;
for (; (e_62176 < 5.0); (e_62176 = (e_62176 + 1.0))) {
(void)({ const Value t140966 = P14_62158; ({ const Value t140967[] = {Value((b_62174 + (e_62176 * 3.0))), Value(0.12), Value(0.34), ({ const Value t140968 = T4_62155; ({ const Value t140969[] = {listed({Value(76.0), Value(118.0), Value(150.0)})}; invoke(t140968, NM(197), SITE(94346), t140969, uint32_t(1)); }); })}; invoke(t140966, NM(207), SITE(94347), t140967, uint32_t(4)); }); });
} }
}
double run9_62164 = (Jmod((Jmod(({ double t140971 = (num(get(K_62153, NM(94), SITE(94348))) * 1.3); (t140971 + (60.0 * num(({ const Value t140970[] = {Value(3.0)}; call(r_62156, undefined, t140970, uint32_t(1)); })))); }), 130.0) + 130.0), 130.0) - 65.0); Value Q_62165 = ({ const Value t140972[] = {K_62153, ({ Value t140973 = get(T4_62155, NM(76), SITE(94349)); add(t140973, Value((run9_62164 * num(get(T4_62155, NM(191), SITE(94350)))))); }), add(y_62157, Value(2.0)), get(T4_62155, NM(191), SITE(94351)), get(T4_62155, NM(195), SITE(94352))}; call(G.pen4_1916, undefined, t140972, uint32_t(5)); }); Value fade_62166 = ({ const Value t140974[] = {Value(std::fabs(run9_62164)), Value(65.0), Value(58.0)}; call(G.ease_28, undefined, t140974, uint32_t(3)); });
(void)({ const Value t140975 = c2_62159; const Value t140977 = get(t140975, NM(151), SITE(94353)); const double t140978 = (num(t140977) * num(fade_62166)); set(t140975, NM(151), Value(t140978), SITE(94354)); t140978; });
(void)({ const Value t140979[] = {K_62153, Q_62165, Value(0.0), Value(5.0), ({ const Value t140980 = T4_62155; ({ const Value t140981[] = {listed({Value(122.0), Value(92.0), Value(68.0)})}; invoke(t140980, NM(197), SITE(94355), t140981, uint32_t(1)); }); })}; call(G.boat_1962, undefined, t140979, uint32_t(5)); });
if (less(get(T4_62155, NM(191), SITE(94356)), Value(1.5), 1)) {
{
(void)({ const Value t140982 = Q_62165; ({ const Value t140983[] = {listed({listed({Value((-0.9)), Value(0.4)}), listed({Value((-0.8)), Value(1.2)}), listed({Value((-0.4)), Value(1.2)}), listed({Value((-0.3)), Value(0.4)})}), ({ const Value t140984 = T4_62155; ({ const Value t140985[] = {listed({Value(168.0), Value(80.0), Value(74.0)})}; invoke(t140984, NM(197), SITE(94357), t140985, uint32_t(1)); }); })}; invoke(t140982, NM(203), SITE(94358), t140983, uint32_t(2)); }); });
(void)({ const Value t140986[] = {K_62153, ({ const Value t140987 = Q_62165; ({ const Value t140988[] = {Value((-0.6))}; invoke(t140987, NM(76), SITE(94359), t140988, uint32_t(1)); }); }), ({ const Value t140989 = Q_62165; ({ const Value t140990[] = {Value(0.35)}; invoke(t140989, NM(198), SITE(94360), t140990, uint32_t(1)); }); }), get(T4_62155, NM(191), SITE(94361)), Value(1.25), Value(0.28), get(i_62154, NM(74), SITE(94362))}; call(G.cone4_1957, undefined, t140986, uint32_t(7)); });
(void)({ const Value t140991 = Q_62165; ({ const Value t140992[] = {listed({listed({listed({Value((-0.4)), Value(1.0)}), listed({Value((1.2 + (0.3 * std::sin((num(get(K_62153, NM(94), SITE(94363))) * 2.0))))), Value((-0.2))})})}), get(T4_62155, NM(195), SITE(94364)), Value(0.9)}; invoke(t140991, NM(205), SITE(94365), t140992, uint32_t(3)); }); });
}
}
(void)({ const double t140993 = 1.0; set(c2_62159, NM(151), Value(t140993), SITE(94366)); t140993; });
if (less(get(L2_62160, NM(179), SITE(94367)), Value(0.01), 1)) {
{
(void)({ const Value t140994[] = {K_62153, P14_62158, l_62162, G.KEROSENE_1953, Value(1.0), Value(2.6)}; call(G.lampRow_1966, undefined, t140994, uint32_t(6)); });
(void)({ const Value t140997 = ({ const Value t140995 = K_62153; ({ const Value t140996[] = {G.KEROSENE_1953, Value((0.2 * num(get(L2_62160, NM(179), SITE(94368)))))}; invoke(t140995, NM(188), SITE(94369), t140996, uint32_t(2)); }); }); set(c2_62159, NM(49), t140997, SITE(94370)); t140997; });
for (Walk t140998(l_62162); t140998.next();) { const Value t140999 = listOf(t140998.now()); Value x_62177 = element(t140999, 0.0);
(void)({ const Value t141000 = c2_62159; ({ const Value t141001[] = {Value((num(({ const Value t141002 = P14_62158; ({ const Value t141003[] = {x_62177}; invoke(t141002, NM(76), SITE(94371), t141003, uint32_t(1)); }); })) - 0.6)), add(y_62157, Value(2.0)), Value(1.2), Value(8.0)}; invoke(t141000, NM(235), SITE(94372), t141001, uint32_t(4)); }); });
}
}
}
return undefined;
}
// q2 70838
Value f10064(double e_62380, Value i_62365, Box* y_62373, Box* a2_62375) { Globals& G = *now_; 
return ({ const Value t141697[] = {get(i_62365, NM(72), SITE(94766)), Value(((num(y_62373->v) * 40.0) + e_62380)), Value(Jround((num(a2_62375->v) * 3.0)))}; call(G.hash_29, undefined, t141697, uint32_t(3)); });
}
// day11 73052
Value w10256(const Call& c) { (void)c;     Value e_63774 = c[0]; 
return Value(less(get(e_63774, NM(179), SITE(97179)), Value(0.6), 0));
}
// species 74966
Value w10413(const Call& c) { (void)c;     Value r_64274 = c[0]; 
return (less(r_64274, Value(0.34), 0) ? listed({TX(6750), Value(7.0), Value(13.0)}) : (less(r_64274, Value(0.5), 0) ? listed({TX(7389), Value(7.0), Value(12.0)}) : (less(r_64274, Value(0.72), 0) ? listed({TX(1017), Value(2.6), Value(4.6)}) : (less(r_64274, Value(0.84), 0) ? listed({TX(7390), Value(6.0), Value(11.0)}) : listed({TX(7391), Value(8.0), Value(14.0)})))));
}
// chickees 76751
Value w10521(const Call& c) { Globals& G = *now_; (void)c;     Value K_64842 = c[0]; Value i_64843 = c[1]; Value T4_64844 = c[2]; 
const Value t148166 = T4_64844; needObject(t148166); Value r_64845 = get(t148166, NM(97), SITE(98540)); Value P14_64846 = ({ const Value t148167[] = {K_64842, i_64843, T4_64844}; call(G.begin_2153, undefined, t148167, uint32_t(3)); }); Value straw_64847 = ({ const Value t148168 = T4_64844; ({ const Value t148169[] = {listed({Value(158.0), Value(138.0), Value(100.0)})}; invoke(t148168, NM(197), SITE(98541), t148169, uint32_t(1)); }); }); Value dk_64848 = ({ const Value t148170 = T4_64844; ({ const Value t148171[] = {listed({Value(128.0), Value(110.0), Value(80.0)})}; invoke(t148170, NM(197), SITE(98542), t148171, uint32_t(1)); }); }); Value wood4_64849 = ({ const Value t148172 = T4_64844; ({ const Value t148173[] = {listed({Value(140.0), Value(118.0), Value(92.0)})}; invoke(t148172, NM(197), SITE(98543), t148173, uint32_t(1)); }); });
for (Walk t148174(listed({listed({Value((-13.0)), Value(8.0), Value(1.0)}), listed({Value((-1.6)), Value(10.0), Value(1.15)}), listed({Value(11.0), Value(7.0), Value(0.9)})})); t148174.next();) { const Value t148175 = listOf(t148174.now()); Value a2_64850 = element(t148175, 0.0); Value w_64851 = element(t148175, 1.0); Value h4_64852 = element(t148175, 2.0);
{
(void)({ const Value t148176 = P14_64846; ({ const Value t148177[] = {listed({listed({listed({Value((num(a2_64850) - (num(w_64851) * 0.4))), Value(0.0)}), listed({Value((num(a2_64850) - (num(w_64851) * 0.4))), Value(3.0)})}), listed({listed({add(a2_64850, Value((num(w_64851) * 0.4))), Value(0.0)}), listed({add(a2_64850, Value((num(w_64851) * 0.4))), Value(3.0)})}), listed({listed({Value((num(a2_64850) - (num(w_64851) * 0.12))), Value(0.0)}), listed({Value((num(a2_64850) - (num(w_64851) * 0.12))), Value(3.0)})}), listed({listed({add(a2_64850, Value((num(w_64851) * 0.16))), Value(0.0)}), listed({add(a2_64850, Value((num(w_64851) * 0.16))), Value(3.0)})})}), wood4_64849, Value(Jmax(1.2, (0.2 * num(get(P14_64846, NM(191), SITE(98544))))))}; invoke(t148176, NM(205), SITE(98545), t148177, uint32_t(3)); }); });
(void)({ const Value t148178 = P14_64846; ({ const Value t148179[] = {Value((num(a2_64850) - (num(w_64851) * 0.42))), Value(0.7), Value((num(w_64851) * 0.84)), Value(0.2), wood4_64849}; invoke(t148178, NM(204), SITE(98546), t148179, uint32_t(5)); }); });
(void)({ const Value t148180 = P14_64846; ({ const Value t148181[] = {listed({listed({Value((num(a2_64850) - (num(w_64851) * 0.62))), Value((2.4 * num(h4_64852)))}), listed({Value((num(a2_64850) - (num(w_64851) * 0.3))), Value((4.6 * num(h4_64852)))}), listed({Value((num(a2_64850) - (num(w_64851) * 0.12))), Value((5.7 * num(h4_64852)))}), listed({add(a2_64850, Value((num(w_64851) * 0.12))), Value((5.7 * num(h4_64852)))}), listed({add(a2_64850, Value((num(w_64851) * 0.3))), Value((4.6 * num(h4_64852)))}), listed({add(a2_64850, Value((num(w_64851) * 0.62))), Value((2.4 * num(h4_64852)))})}), straw_64847}; invoke(t148180, NM(203), SITE(98547), t148181, uint32_t(2)); }); });
if (less(get(P14_64846, NM(191), SITE(98548)), Value(2.0), 1)) {
(void)({ const Value t148182 = P14_64846; ({ const Value t148183[] = {({ const Value t148186 = ({ const Value t148184 = listed({Value(0.2), Value(0.45), Value(0.7)}); ({ const Value t148185[] = {Value(function(w10522, "", 1, {a2_64850, w_64851, h4_64852}, 2))}; invoke(t148184, NM(41), SITE(98549), t148185, uint32_t(1)); }); }); ({ const Value t148187[] = {({ const Value t148188 = global(NM(126), SITE(98550)); ({ const Value t148189[] = {made(SHAPE(9), {Value(7.0)}), Value(function(w10523, "", 2, {a2_64850, w_64851, h4_64852}, 2))}; invoke(t148188, NM(127), SITE(98551), t148189, uint32_t(2)); }); })}; invoke(t148186, NM(360), SITE(98552), t148187, uint32_t(1)); }); }), dk_64848, Value(0.7)}; invoke(t148182, NM(205), SITE(98553), t148183, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t148190[] = {Value(1.0)}; call(r_64845, undefined, t148190, uint32_t(1)); }), Value(0.75), 0)) {
{
(void)({ const Value t148191 = K_64842; ({ const Value t148192[] = {Value((num(get(i_64843, NM(81), SITE(98554))) - 2.0)), Value((num(get(i_64843, NM(74), SITE(98555))) - 1.0)), ({ Obj* t148193 = object(2); copyInto(t148193, ({ const Value t148194 = K_64842; ({ const Value t148195[] = {get(i_64843, NM(72), SITE(98556))}; invoke(t148194, NM(323), SITE(98557), t148195, uint32_t(1)); }); })); t148193->put(NM(84), TX(847)); Value{t148193}; })}; invoke(t148191, NM(96), SITE(98558), t148192, uint32_t(3)); }); });
(void)({ const Value t148196 = K_64842; ({ const Value t148197[] = {add(get(i_64843, NM(81), SITE(98559)), Value(5.0)), Value((num(get(i_64843, NM(74), SITE(98560))) - 1.0)), ({ Obj* t148198 = object(2); copyInto(t148198, ({ const Value t148199 = K_64842; ({ const Value t148200[] = {add(get(i_64843, NM(72), SITE(98561)), Value(1.0))}; invoke(t148199, NM(323), SITE(98562), t148200, uint32_t(1)); }); })); t148198->put(NM(84), TX(608)); Value{t148198}; })}; invoke(t148196, NM(96), SITE(98563), t148197, uint32_t(3)); }); });
}
}
{ double e_64856 = 0.0;
for (; (e_64856 < 3.0); (e_64856 = (e_64856 + 1.0))) {
{
Value u_64857 = ({ Value t148202 = get(K_64842, NM(94), SITE(98564)); f45(t148202, 0.1, e_64856, Value(3.0), undefined); });
(void)({ Value t148210 = get(K_64842, NM(99), SITE(98565)); Value t148211 = ({ const Value t148203 = P14_64846; ({ const Value t148204[] = {Value((4.6 + (num(u_64857) * 3.0)))}; invoke(t148203, NM(76), SITE(98566), t148204, uint32_t(1)); }); }); Value t148212 = ({ const Value t148205 = P14_64846; ({ const Value t148206[] = {Value((0.8 + (num(u_64857) * 5.0)))}; invoke(t148205, NM(198), SITE(98567), t148206, uint32_t(1)); }); }); double t148213 = ({ double t148207 = (0.25 + (0.8 * num(u_64857))); (t148207 * num(get(P14_64846, NM(191), SITE(98568)))); }); Value t148214 = ({ const Value t148208 = K_64842; ({ const Value t148209[] = {get(get(K_64842, NM(190), SITE(98569)), NM(238), SITE(98570)), G.WHITE15_2142, Value(0.25)}; invoke(t148208, NM(189), SITE(98571), t148209, uint32_t(3)); }); }); double t148215 = (0.4 * (1.0 - num(u_64857))); f52(t148210, t148211, t148212, t148213, t148214, Value(t148215), Value(e_64856)); });
}
} }
if (less(get(get(K_64842, NM(190), SITE(98572)), NM(179), SITE(98573)), Value(0.02), 1)) {
(void)({ const Value t148216[] = {K_64842, ({ const Value t148217 = P14_64846; ({ const Value t148218[] = {Value(4.6)}; invoke(t148217, NM(76), SITE(98574), t148218, uint32_t(1)); }); }), ({ const Value t148219 = P14_64846; ({ const Value t148220[] = {Value(0.4)}; invoke(t148219, NM(198), SITE(98575), t148220, uint32_t(1)); }); }), Value((4.6 * num(get(P14_64846, NM(191), SITE(98576))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.6 * num(get(get(K_64842, NM(190), SITE(98577)), NM(179), SITE(98578)))))}; call(G.glow2_1917, undefined, t148216, uint32_t(6)); });
}
(void)({ const Value t148221[] = {K_64842, P14_64846, Value(19.0), Value(6.0), wood4_64849, made(SHAPE(470), {Value(0.5)})}; call(G.boat2_2140, undefined, t148221, uint32_t(6)); });
return undefined;
}
// pickers 77642
Value w10609(const Call& c) { Globals& G = *now_; (void)c;     Value K_65498 = c[0]; Value q2_65499 = c[1]; Value T4_65500 = c[2]; 
Value P14_65501 = ({ const Value t150215[] = {K_65498, T4_65500}; call(G.small5_2154, undefined, t150215, uint32_t(2)); }); Value f3_65502 = get(T4_65500, NM(134), SITE(99851));
(void)({ const Value t150216 = P14_65501; ({ const Value t150217[] = {listed({listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.25), Value(1.2)})})}), ({ const Value t150218[] = {listed({Value(104.0), Value(84.0), Value(66.0)})}; call(f3_65502, undefined, t150218, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(P14_65501, NM(191), SITE(99852))))))}; invoke(t150216, NM(205), SITE(99853), t150217, uint32_t(3)); }); });
(void)({ const Value t150219 = P14_65501; ({ const Value t150220[] = {({ const Value t150221[] = {get(q2_65499, NM(78), SITE(99854)), Value(1.4), Value(2.5), Value(1.9), Value(1.75), Value(15.0), Value(0.16)}; call(G.blob2_1930, undefined, t150221, uint32_t(7)); }), ({ const Value t150222[] = {listed({Value(72.0), Value(100.0), Value(56.0)})}; call(f3_65502, undefined, t150222, uint32_t(1)); })}; invoke(t150219, NM(203), SITE(99855), t150220, uint32_t(2)); }); });
{ double e_65503 = 0.0;
for (; (e_65503 < 11.0); (e_65503 = (e_65503 + 1.0))) {
(void)({ const Value t150224 = P14_65501; ({ const Value t150225[] = {Value((1.4 + ({ double t150226 = (1.5 * std::cos((e_65503 * 2.4))); (t150226 * std::sqrt(((e_65503 + 0.6) / 12.0))); }))), Value((2.45 + ({ double t150227 = (1.35 * std::sin((e_65503 * 2.4))); (t150227 * std::sqrt(((e_65503 + 0.6) / 12.0))); }))), Value(0.1), ({ const Value t150228[] = {listed({Value(232.0), Value(140.0), Value(52.0)})}; call(f3_65502, undefined, t150228, uint32_t(1)); }), Value(false)}; invoke(t150224, NM(207), SITE(99856), t150225, uint32_t(5)); }); });
} }
(void)({ const Value t150229 = P14_65501; ({ const Value t150230[] = {({ Arr* t150231 = array(3); t150231->push(listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.5), Value(3.4)})})); t150231->push(listed({listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(3.4)})})); spread(t150231, ({ const Value t150232 = listed({Value(0.6), Value(1.2), Value(1.8), Value(2.4), Value(3.0)}); ({ const Value t150233[] = {Value(function(w10610, "", 1, {}, 2))}; invoke(t150232, NM(41), SITE(99857), t150233, uint32_t(1)); }); })); Value{t150231}; }), ({ const Value t150234[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; call(f3_65502, undefined, t150234, uint32_t(1)); }), Value(1.3)}; invoke(t150229, NM(205), SITE(99858), t150230, uint32_t(3)); }); });
(void)({ const Value t150235 = K_65498; ({ const Value t150236[] = {Value((num(get(q2_65499, NM(81), SITE(99859))) - 2.0)), get(q2_65499, NM(74), SITE(99860)), ({ Obj* t150237 = object(7); copyInto(t150237, ({ const Value t150238 = K_65498; ({ const Value t150239[] = {get(q2_65499, NM(78), SITE(99861))}; invoke(t150238, NM(323), SITE(99862), t150239, uint32_t(1)); }); })); t150237->put(NM(115), Value(2.0)); t150237->put(NM(116), TX(7245)); t150237->put(NM(84), TX(608)); t150237->put(NM(94), get(K_65498, NM(94), SITE(99863))); t150237->put(NM(10), TX(60)); t150237->put(NM(119), TX(7245)); Value{t150237}; })}; invoke(t150235, NM(96), SITE(99864), t150236, uint32_t(3)); }); });
(void)({ const Value t150240 = K_65498; ({ const Value t150241[] = {add(get(q2_65499, NM(81), SITE(99865)), Value(3.4)), get(q2_65499, NM(74), SITE(99866)), ({ Obj* t150242 = object(3); copyInto(t150242, ({ const Value t150243 = K_65498; ({ const Value t150244[] = {add(get(q2_65499, NM(78), SITE(99867)), Value(2.0))}; invoke(t150243, NM(323), SITE(99868), t150244, uint32_t(1)); }); })); t150242->put(NM(115), Value(2.0)); t150242->put(NM(116), TX(7245)); Value{t150242}; })}; invoke(t150240, NM(96), SITE(99869), t150241, uint32_t(3)); }); });
{ double j_65505 = 0.0;
for (; (j_65505 < 3.0); (j_65505 = (j_65505 + 1.0))) {
{
(void)({ const Value t150246 = P14_65501; ({ const Value t150247[] = {Value((4.4 + (j_65505 * 1.3))), Value(0.0), Value(1.1), Value(0.8), ({ const Value t150248[] = {listed({Value(150.0), Value(126.0), Value(92.0)})}; call(f3_65502, undefined, t150248, uint32_t(1)); })}; invoke(t150246, NM(204), SITE(99870), t150247, uint32_t(5)); }); });
{ double e_65506 = 0.0;
for (; (e_65506 < 5.0); (e_65506 = (e_65506 + 1.0))) {
(void)({ const Value t150250 = P14_65501; ({ const Value t150251[] = {Value(({ double t150252 = (4.55 + (j_65505 * 1.3)); (t150252 + (e_65506 * 0.2)); })), Value(0.86), Value(0.11), ({ const Value t150253[] = {listed({Value(230.0), Value(142.0), Value(58.0)})}; call(f3_65502, undefined, t150253, uint32_t(1)); }), Value(false)}; invoke(t150250, NM(207), SITE(99871), t150251, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// function 77712
Value w10618(const Call& c) { (void)c;   const double k_65560 = num(c.fn->held_()[0]);  Value v_65565 = c[0]; 
return Value((num(v_65565) * k_65560));
}
// room 77965
Value w10626(const Call& c) { (void)c;      
return made(SHAPE(1635), {Value((-7.8)), Value(8.8), Value(2.95), listed({listed({Value((-7.3)), Value(0.5), Value(6.2), Value(2.35), Value(3.0)}), listed({Value(2.5), Value(0.5), Value(6.0), Value(2.35), Value(3.0)})}), listed({Value((-0.75)), Value(2.7), Value(2.6), TX(624)}), listed({Value(226.0), Value(232.0), Value(222.0)}), listed({Value(186.0), Value(178.0), Value(160.0)}), listed({Value(150.0), Value(176.0), Value(176.0)})});
}
// harbour 78216
Value w10655(const Call& c) { Globals& G = *now_; (void)c;     Value X_65737 = c[0]; Value z_65738 = c[1]; Value base9_65739 = c[2]; Value k_65740 = c[3]; Value sd_65741 = c[4]; Value w_65742 = c[5]; Value land_65743 = c[6]; 
(void)({ const Value t150842 = land_65743; ({ const Value t150843[] = {X_65737, Value(1000000000.0), Value(0.0)}; invoke(t150842, NM(311), SITE(100260), t150843, uint32_t(3)); }); });
Value shore5_65744 = ({ const Value t150844[] = {land_65743, X_65737, Value((num(({ const Value t150845[] = {sd_65741, X_65737}; call(G.SHORE_1921, undefined, t150845, uint32_t(2)); })) - 8.0)), Value(0.0)}; call(G.ends2_2230, undefined, t150844, uint32_t(4)); }); Value n3_65745 = ({ const Value t150846[] = {sd_65741, k_65740, X_65737, z_65738}; call(G.roll3_2228, undefined, t150846, uint32_t(4)); });
if (less(z_65738, shore5_65744, 0)) {
return ({ Value t150851 = ({ const Value t150847[] = {Value((num(base9_65739) - 0.6)), ({ const Value t150848[] = {Value(Jmax(2.2, (num(base9_65739) - 3.0))), Value(1.0), ({ const Value t150849[] = {z_65738, Value(58.0), shore5_65744}; call(G.ease_28, undefined, t150849, uint32_t(3)); })}; call(G.mix_26, undefined, t150848, uint32_t(3)); }), ({ const Value t150850[] = {z_65738, Value(40.0), Value(57.0)}; call(G.ease_28, undefined, t150850, uint32_t(3)); })}; call(G.mix_26, undefined, t150847, uint32_t(3)); }); add(t150851, Value((0.2 * num(n3_65745)))); });
}
return Value(((less(z_65738, Value(2600.0), 1) && less(({ const Value t150852[] = {sd_65741, add(k_65740, Value(200.0)), Value((num(X_65737) / ((num(z_65738) * 0.3) + 700.0)))}; call(G.noise_30, undefined, t150852, uint32_t(3)); }), Value((-0.3)), 1)) ? (2.6 + (0.0004 * num(z_65738))) : (-8.0)));
}
// function 79466
Value w10735(const Call& c) { (void)c;     const Value t152568 = listOf(c[0]); Value x_66293 = element(t152568, 0.0); Value y_66294 = element(t152568, 1.0); 
return listed({x_66293, Value((num(y_66294) - 3.0))});
}
// minigolf 79835
Value w10772(const Call& c) { Globals& G = *now_; (void)c;     Value K_66553 = c[0]; Value i_66554 = c[1]; Value T4_66555 = c[2]; 
Value P14_66556 = ({ const Value t153438[] = {K_66553, T4_66555}; call(G.P04_2217, undefined, t153438, uint32_t(2)); }); const Value t153439 = T4_66555; needObject(t153439); Value mat5_66557 = get(t153439, NM(197), SITE(101622)); Value r_66558 = get(t153439, NM(97), SITE(101623)); Value rock2_66559 = ({ const Value t153440[] = {listed({Value(156.0), Value(124.0), Value(102.0)})}; call(mat5_66557, undefined, t153440, uint32_t(1)); }); double up6_66560 = Jmod(num(({ Value t153441 = get(K_66553, NM(94), SITE(101624)); add(t153441, Value(Jmod(num(get(i_66554, NM(72), SITE(101625))), 20.0))); })), 20.0);
(void)({ const Value t153442 = P14_66556; ({ const Value t153443[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-15.0)), Value(5.0)}), listed({Value((-12.0)), Value(5.6)}), listed({Value((-9.0)), Value(10.4)}), listed({Value((-6.4)), Value(13.0)}), listed({Value((-3.0)), Value(13.0)}), listed({Value(0.0), Value(9.6)}), listed({Value(3.0), Value(8.8)}), listed({Value(6.0), Value(4.0)}), listed({Value(11.0), Value(0.0)})}), rock2_66559}; invoke(t153442, NM(203), SITE(101626), t153443, uint32_t(2)); }); });
(void)({ const Value t153444 = P14_66556; ({ const Value t153445[] = {listed({listed({Value((-3.0)), Value(13.0)}), listed({Value(0.0), Value(9.6)}), listed({Value(3.0), Value(8.8)}), listed({Value(6.0), Value(4.0)}), listed({Value(11.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value((-1.0)), Value(6.0)})}), ({ const Value t153446[] = {K_66553, Value(0.12)}; call(G.dark2_2219, undefined, t153446, uint32_t(2)); }), Value(false)}; invoke(t153444, NM(203), SITE(101627), t153445, uint32_t(3)); }); });
Value wtr_66561 = ({ const Value t153447[] = {listed({Value(72.0), Value(172.0), Value(198.0)})}; call(mat5_66557, undefined, t153447, uint32_t(1)); });
(void)({ const Value t153448 = P14_66556; ({ const Value t153449[] = {listed({listed({Value((-5.8)), Value(13.0)}), listed({Value((-4.0)), Value(13.0)}), listed({Value((-4.6)), Value(8.4)}), listed({Value((-2.6)), Value(5.0)}), listed({Value((-3.4)), Value(0.0)}), listed({Value((-7.6)), Value(0.0)}), listed({Value((-6.8)), Value(5.0)}), listed({Value((-7.0)), Value(8.6)})}), wtr_66561, Value(false)}; invoke(t153448, NM(203), SITE(101628), t153449, uint32_t(3)); }); });
(void)({ const Value t153450 = P14_66556; ({ const Value t153451[] = {listed({listed({listed({Value((-5.2)), Value(12.4)}), listed({Value((-5.8)), Value(8.0)}), listed({Value((-4.6)), Value(4.0)}), listed({Value((-5.2)), Value(0.4)})}), listed({listed({Value((-4.4)), Value(12.0)}), listed({Value((-5.0)), Value(8.6)}), listed({Value((-3.8)), Value(4.4)}), listed({Value((-4.4)), Value(0.4)})})}), ({ const Value t153452 = K_66553; ({ const Value t153453[] = {({ const Value t153454 = K_66553; ({ const Value t153455[] = {get(get(K_66553, NM(190), SITE(101629)), NM(238), SITE(101630)), G.WHITE16_2209, Value(0.6)}; invoke(t153454, NM(189), SITE(101631), t153455, uint32_t(3)); }); }), Value(0.7)}; invoke(t153452, NM(188), SITE(101632), t153453, uint32_t(2)); }); }), Value(1.0)}; invoke(t153450, NM(205), SITE(101633), t153451, uint32_t(3)); }); });
if ((up6_66560 < 4.0)) {
{
{ double e_66564 = 0.0;
for (; (e_66564 < 7.0); (e_66564 = (e_66564 + 1.0))) {
{
Value u_66565 = ({ Value t153457 = get(K_66553, NM(94), SITE(101634)); f45(t153457, 1.2, e_66564, Value(7.0), undefined); });
(void)({ Value t153468 = get(K_66553, NM(99), SITE(101635)); Value t153469 = ({ const Value t153458 = P14_66556; ({ const Value t153459[] = {Value(((-4.7) + (((e_66564 - 3.0) * num(u_66565)) * 1.2)))}; invoke(t153458, NM(76), SITE(101636), t153459, uint32_t(1)); }); }); Value t153470 = ({ const Value t153460 = P14_66556; ({ const Value t153461[] = {Value(({ double t153462 = (13.0 + (7.0 * num(u_66565))); (t153462 - ((5.0 * num(u_66565)) * num(u_66565))); }))}; invoke(t153460, NM(198), SITE(101637), t153461, uint32_t(1)); }); }); double t153471 = ({ double t153463 = (0.5 + (1.3 * num(u_66565))); (t153463 * num(get(P14_66556, NM(191), SITE(101638)))); }); Value t153472 = ({ const Value t153464 = K_66553; ({ const Value t153465[] = {get(get(K_66553, NM(190), SITE(101639)), NM(238), SITE(101640)), G.WHITE16_2209, Value(0.7)}; invoke(t153464, NM(189), SITE(101641), t153465, uint32_t(3)); }); }); double t153473 = ({ double t153467 = (0.5 * (1.0 - num(u_66565))); (t153467 * num(({ const Value t153466[] = {Value(Jmin(up6_66560, (4.0 - up6_66560))), Value(0.0), Value(0.8)}; call(G.ease_28, undefined, t153466, uint32_t(3)); }))); }); f52(t153468, t153469, t153470, t153471, t153472, Value(t153473), Value(e_66564)); });
}
} }
}
}
(void)({ const Value t153474 = P14_66556; ({ const Value t153475[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(0.5), ({ const Value t153476[] = {listed({Value(92.0), Value(158.0), Value(88.0)})}; call(mat5_66557, undefined, t153476, uint32_t(1)); })}; invoke(t153474, NM(204), SITE(101642), t153475, uint32_t(5)); }); });
for (Walk t153477(listed({listed({Value((-22.0)), listed({Value(206.0), Value(62.0), Value(56.0)})}), listed({Value(13.0), listed({Value(240.0), Value(200.0), Value(80.0)})}), listed({Value(23.0), listed({Value(72.0), Value(140.0), Value(158.0)})})})); t153477.next();) { const Value t153478 = listOf(t153477.now()); Value x_66566 = element(t153478, 0.0); Value q2_66567 = element(t153478, 1.0);
{
(void)({ const Value t153479 = P14_66556; ({ const Value t153480[] = {listed({listed({listed({x_66566, Value(0.4)}), listed({x_66566, Value(2.6)})})}), ({ const Value t153481[] = {G.CREAM3_2216}; call(mat5_66557, undefined, t153481, uint32_t(1)); }), Value(1.2)}; invoke(t153479, NM(205), SITE(101643), t153480, uint32_t(3)); }); });
(void)({ const Value t153482 = P14_66556; ({ const Value t153483[] = {listed({listed({x_66566, Value(2.6)}), listed({add(x_66566, Value(1.1)), Value(2.2)}), listed({x_66566, Value(1.8)})}), ({ const Value t153484[] = {q2_66567}; call(mat5_66557, undefined, t153484, uint32_t(1)); })}; invoke(t153482, NM(203), SITE(101644), t153483, uint32_t(2)); }); });
}
}
Value h4_66562 = ({ const Value t153485[] = {listed({Value(112.0), Value(76.0), Value(56.0)})}; call(mat5_66557, undefined, t153485, uint32_t(1)); });
(void)({ const Value t153486 = P14_66556; ({ const Value t153487[] = {listed({listed({Value(12.0), Value(0.5)}), listed({Value(10.6), Value(4.4), Value(13.0), Value(3.8)}), listed({Value(19.0), Value(3.2)}), listed({Value(23.0), Value(4.0), Value(22.0), Value(0.5)})}), h4_66562}; invoke(t153486, NM(456), SITE(101645), t153487, uint32_t(2)); }); });
(void)({ const Value t153488 = P14_66556; ({ const Value t153489[] = {listed({listed({listed({Value(16.0), Value(3.0)}), listed({Value(17.4), Value(9.6)})}), listed({listed({Value(14.0), Value(7.0)}), listed({Value(19.6), Value(6.2)})})}), h4_66562, Value(Jmax(1.4, (0.34 * num(get(P14_66556, NM(191), SITE(101646))))))}; invoke(t153488, NM(205), SITE(101647), t153489, uint32_t(3)); }); });
(void)({ const Value t153490 = P14_66556; ({ const Value t153491[] = {listed({listed({Value(14.2), Value(6.8)}), listed({Value(19.4), Value(6.0)}), listed({Value(19.0), Value(3.6)}), listed({Value(16.0), Value(4.6)}), listed({Value(14.8), Value(3.8)})}), ({ const Value t153492[] = {listed({Value(222.0), Value(212.0), Value(188.0)})}; call(mat5_66557, undefined, t153492, uint32_t(1)); })}; invoke(t153490, NM(203), SITE(101648), t153491, uint32_t(2)); }); });
Value b_66563 = ({ const Value t153493[] = {listed({Value(72.0), Value(62.0), Value(58.0)})}; call(mat5_66557, undefined, t153493, uint32_t(1)); });
(void)({ const Value t153494 = P14_66556; ({ const Value t153495[] = {listed({listed({Value((-13.6)), Value(0.5)}), listed({Value((-14.4)), Value(3.0), Value((-13.0)), Value(3.6)}), listed({Value((-12.0)), Value(4.4), Value((-11.0)), Value(3.6)}), listed({Value((-9.8)), Value(3.0), Value((-10.4)), Value(0.5)})}), b_66563}; invoke(t153494, NM(456), SITE(101649), t153495, uint32_t(2)); }); });
(void)({ const Value t153496 = P14_66556; ({ const Value t153497[] = {Value((-12.0)), Value(4.4), Value(0.8), b_66563}; invoke(t153496, NM(207), SITE(101650), t153497, uint32_t(4)); }); });
(void)({ const Value t153498 = P14_66556; ({ const Value t153499[] = {listed({listed({Value((-12.4)), Value(4.1)}), listed({Value((-12.0)), Value(3.7), Value((-11.6)), Value(4.1)})}), ({ const Value t153500[] = {listed({Value(196.0), Value(160.0), Value(130.0)})}; call(mat5_66557, undefined, t153500, uint32_t(1)); }), Value(false)}; invoke(t153498, NM(456), SITE(101651), t153499, uint32_t(3)); }); });
(void)({ const Value t153501 = P14_66556; ({ const Value t153502[] = {listed({listed({listed({Value((-10.6)), Value(3.4)}), listed({Value((-9.4)), Value(5.2)})})}), b_66563, Value(Jmax(1.8, (0.5 * num(get(P14_66556, NM(191), SITE(101652))))))}; invoke(t153501, NM(205), SITE(101653), t153502, uint32_t(3)); }); });
(void)({ const Value t153503 = P14_66556; ({ const Value t153504[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-22.0)), Value(7.0)})}), listed({listed({Value((-12.4)), Value(0.0)}), listed({Value((-12.4)), Value(7.0)})})}), ({ const Value t153505[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_66557, undefined, t153505, uint32_t(1)); }), Value(1.5)}; invoke(t153503, NM(205), SITE(101654), t153504, uint32_t(3)); }); });
(void)({ const Value t153506 = P14_66556; ({ const Value t153507[] = {Value((-23.4)), Value(5.4), Value(12.4), Value(2.1), ({ const Value t153508[] = {listed({Value(240.0), Value(232.0), Value(206.0)})}; call(mat5_66557, undefined, t153508, uint32_t(1)); })}; invoke(t153506, NM(204), SITE(101655), t153507, uint32_t(5)); }); });
(void)({ const Value t153509 = P14_66556; ({ const Value t153510[] = {({ Value t153511 = listed({TX(7601), TX(7602), TX(7603)}); element(t153511, Jmod(num(get(i_66554, NM(72), SITE(101656))), 3.0)); }), Value((-17.2)), Value(6.0), Value(1.02), ({ const Value t153512[] = {listed({Value(200.0), Value(66.0), Value(56.0)})}; call(mat5_66557, undefined, t153512, uint32_t(1)); })}; invoke(t153509, NM(60), SITE(101657), t153510, uint32_t(5)); }); });
(void)({ const Value t153513[] = {K_66553, P14_66556, ({ Value t153514 = listed({TX(7601), TX(7602), TX(7603)}); element(t153514, Jmod(num(get(i_66554, NM(72), SITE(101658))), 3.0)); }), Value((-17.2)), Value(6.0), Value(1.02), get(G.NEON3_1911, NM(1067), SITE(101659)), Value((less(get(get(K_66553, NM(190), SITE(101660)), NM(179), SITE(101661)), Value(0.02), 1) ? 1.0 : 0.0))}; call(G.neonText2_1919, undefined, t153513, uint32_t(8)); });
if (less(get(get(K_66553, NM(92), SITE(101662)), NM(93), SITE(101663)), Value(9.0), 1)) {
{ double e_66568 = 0.0;
for (; (e_66568 < 4.0); (e_66568 = (e_66568 + 1.0))) {
(void)({ const Value t153516 = K_66553; ({ const Value t153517[] = {Value(({ double t153518 = (num(get(i_66554, NM(81), SITE(101664))) - 24.0); (t153518 + (e_66568 * 13.0)); })), Value((num(get(i_66554, NM(74), SITE(101665))) - 1.0)), ({ Obj* t153519 = object(4); copyInto(t153519, ({ const Value t153520 = K_66553; ({ const Value t153521[] = {({ Value t153522 = get(i_66554, NM(72), SITE(101666)); add(t153522, Value(e_66568)); })}; invoke(t153520, NM(323), SITE(101667), t153521, uint32_t(1)); }); })); t153519->put(NM(84), (truthy(double(i32(e_66568) & i32(1.0))) ? TX(608) : TX(48))); t153519->put(NM(85), Value((truthy(double(i32(e_66568) & i32(1.0))) ? 1.0 : (-1.0)))); t153519->put(NM(107), Value(((e_66568 == 2.0) ? 0.7 : 1.0))); Value{t153519}; })}; invoke(t153516, NM(96), SITE(101668), t153517, uint32_t(3)); }); });
} }
}
for (Walk t153523(listed({Value((-24.0)), Value(8.6), Value(25.0)})); t153523.next();) { Value x_66569 = t153523.now();
(void)({ double t153526 = (7.0 + (3.0 * num(({ const Value t153524[] = {add(x_66569, Value(30.0))}; call(r_66558, undefined, t153524, uint32_t(1)); })))); double t153527 = double(i32(num(add(get(i_66554, NM(72), SITE(101669)), x_66569))) & i32(1023.0)); f2761(K_66553, P14_66556, x_66569, Value(t153526), Value(t153527), ({ const Value t153525[] = {G.LEAF2_2213}; call(mat5_66557, undefined, t153525, uint32_t(1)); }), undefined); });
}
(void)({ const Value t153528[] = {K_66553, P14_66556, listed({listed({Value((-20.0)), Value(3.0)}), listed({Value((-8.0)), Value(3.0)}), listed({Value(6.0), Value(3.0)}), listed({Value(18.0), Value(3.0)})}), G.WARM15_2210, Value(1.0), Value(3.0)}; call(G.lampRow_1966, undefined, t153528, uint32_t(6)); });
if (less(get(get(K_66553, NM(190), SITE(101670)), NM(179), SITE(101671)), Value(0.01), 1)) {
(void)({ const Value t153529[] = {K_66553, ({ const Value t153530 = P14_66556; ({ const Value t153531[] = {Value((-5.0))}; invoke(t153530, NM(76), SITE(101672), t153531, uint32_t(1)); }); }), ({ const Value t153532 = P14_66556; ({ const Value t153533[] = {Value(7.0)}; invoke(t153532, NM(198), SITE(101673), t153533, uint32_t(1)); }); }), Value((11.0 * num(get(P14_66556, NM(191), SITE(101674))))), listed({Value(70.0), Value(190.0), Value(230.0)}), Value((0.4 * num(get(get(K_66553, NM(190), SITE(101675)), NM(179), SITE(101676)))))}; call(G.glow2_1917, undefined, t153529, uint32_t(6)); });
}
return undefined;
}
// raccoons 80211
Value w10811(const Call& c) { Globals& G = *now_; (void)c;     Value K_66829 = c[0]; Value q2_66830 = c[1]; Value T4_66831 = c[2]; 
Value P14_66832 = ({ const Value t154259[] = {K_66829, T4_66831}; call(G.S0_2259, undefined, t154259, uint32_t(2)); }); Value f3_66833 = get(T4_66831, NM(134), SITE(102083));
(void)({ const Value t154260 = P14_66832; ({ const Value t154261[] = {listed({listed({Value((-0.36)), Value(0.0)}), listed({Value((-0.42)), Value(0.9)}), listed({Value(0.42), Value(0.9)}), listed({Value(0.36), Value(0.0)})}), ({ const Value t154262[] = {listed({Value(92.0), Value(112.0), Value(96.0)})}; call(f3_66833, undefined, t154262, uint32_t(1)); })}; invoke(t154260, NM(203), SITE(102084), t154261, uint32_t(2)); }); });
(void)({ const Value t154263 = P14_66832; ({ const Value t154264[] = {listed({listed({Value((-0.5)), Value(0.9)}), listed({Value((-0.3)), Value(1.1)}), listed({Value(0.5), Value(1.3)}), listed({Value(0.56), Value(1.16)})}), ({ const Value t154265[] = {listed({Value(82.0), Value(100.0), Value(88.0)})}; call(f3_66833, undefined, t154265, uint32_t(1)); })}; invoke(t154263, NM(203), SITE(102085), t154264, uint32_t(2)); }); });
{ double e_66834 = 0.0;
for (; (e_66834 < 3.0); (e_66834 = (e_66834 + 1.0))) {
{
Value a2_66835 = ({ Value t154267 = listed({Value((-1.1)), Value(0.06), Value(1.2)}); element(t154267, e_66834); }); double b_66836 = ((e_66834 == 1.0) ? 0.92 : 0.0); double d_66837 = ((e_66834 == 2.0) ? (-1.0) : 1.0); Value g_66838 = ({ const Value t154268[] = {listed({Value(122.0), Value(120.0), Value(114.0)})}; call(f3_66833, undefined, t154268, uint32_t(1)); });
(void)({ const Value t154269 = P14_66832; ({ const Value t154270[] = {listed({listed({Value((num(a2_66835) - (0.3 * d_66837))), Value(b_66836)}), listed({Value((num(a2_66835) - (0.36 * d_66837))), Value((b_66836 + 0.36)), a2_66835, Value((b_66836 + 0.34))}), listed({add(a2_66835, Value((0.3 * d_66837))), Value((b_66836 + 0.3)), add(a2_66835, Value((0.28 * d_66837))), Value(b_66836)})}), g_66838}; invoke(t154269, NM(456), SITE(102086), t154270, uint32_t(2)); }); });
double h4_66839 = ((b_66836 + 0.34) + (0.03 * std::sin(({ double t154271 = (num(get(K_66829, NM(94), SITE(102087))) * 2.0); (t154271 + e_66834); })))); double W6_66840 = Jmax(1.6, (0.12 * num(get(T4_66831, NM(191), SITE(102088)))));
(void)({ const Value t154272 = P14_66832; ({ const Value t154273[] = {listed({listed({add(a2_66835, Value((0.2 * d_66837))), Value((h4_66839 + 0.06))}), listed({add(a2_66835, Value((0.22 * d_66837))), Value((h4_66839 + 0.2))}), listed({add(a2_66835, Value((0.3 * d_66837))), Value((h4_66839 + 0.1))})}), g_66838}; invoke(t154272, NM(203), SITE(102089), t154273, uint32_t(2)); }); });
(void)({ const Value t154274 = P14_66832; ({ const Value t154275[] = {listed({listed({add(a2_66835, Value((0.32 * d_66837))), Value((h4_66839 + 0.1))}), listed({add(a2_66835, Value((0.38 * d_66837))), Value((h4_66839 + 0.19))}), listed({add(a2_66835, Value((0.4 * d_66837))), Value((h4_66839 + 0.06))})}), g_66838}; invoke(t154274, NM(203), SITE(102090), t154275, uint32_t(2)); }); });
(void)({ const Value t154276 = P14_66832; ({ const Value t154277[] = {listed({listed({add(a2_66835, Value((0.18 * d_66837))), Value((h4_66839 + 0.02))}), listed({add(a2_66835, Value((0.28 * d_66837))), Value((h4_66839 + 0.12))}), listed({add(a2_66835, Value((0.4 * d_66837))), Value((h4_66839 + 0.08))}), listed({add(a2_66835, Value((0.52 * d_66837))), Value((h4_66839 - 0.06))}), listed({add(a2_66835, Value((0.34 * d_66837))), Value((h4_66839 - 0.11))}), listed({add(a2_66835, Value((0.2 * d_66837))), Value((h4_66839 - 0.08))})}), g_66838}; invoke(t154276, NM(203), SITE(102091), t154277, uint32_t(2)); }); });
(void)({ const Value t154278 = P14_66832; ({ const Value t154279[] = {listed({listed({add(a2_66835, Value((0.26 * d_66837))), Value((h4_66839 + 0.05))}), listed({add(a2_66835, Value((0.42 * d_66837))), Value((h4_66839 + 0.04))}), listed({add(a2_66835, Value((0.44 * d_66837))), Value((h4_66839 - 0.02))}), listed({add(a2_66835, Value((0.28 * d_66837))), Value((h4_66839 - 0.02))})}), ({ const Value t154280[] = {listed({Value(46.0), Value(44.0), Value(44.0)})}; call(f3_66833, undefined, t154280, uint32_t(1)); }), Value(false)}; invoke(t154278, NM(203), SITE(102092), t154279, uint32_t(3)); }); });
(void)({ const Value t154281 = P14_66832; ({ const Value t154282[] = {listed({listed({listed({Value((num(a2_66835) - (0.3 * d_66837))), Value((b_66836 + 0.1))}), listed({Value((num(a2_66835) - (0.68 * d_66837))), Value((b_66836 + 0.16))})})}), g_66838, Value(W6_66840)}; invoke(t154281, NM(205), SITE(102093), t154282, uint32_t(3)); }); });
(void)({ const Value t154283 = P14_66832; ({ const Value t154284[] = {({ const Value t154285 = listed({Value(0.38), Value(0.5), Value(0.62)}); ({ const Value t154286[] = {Value(function(w10812, "", 1, {a2_66835, Value(d_66837), Value(b_66836)}, 2))}; invoke(t154285, NM(41), SITE(102094), t154286, uint32_t(1)); }); }), ({ const Value t154287[] = {listed({Value(58.0), Value(56.0), Value(54.0)})}; call(f3_66833, undefined, t154287, uint32_t(1)); }), Value(W6_66840)}; invoke(t154283, NM(205), SITE(102095), t154284, uint32_t(3)); }); });
if (less(get(K_66829, NM(1134), SITE(102096)), Value(0.3), 1)) {
{
(void)({ Value t154291 = get(K_66829, NM(99), SITE(102098)); ({ const Value t154290 = ({ const Value t154288 = K_66829; ({ const Value t154289[] = {listed({Value(220.0), Value(255.0), Value(190.0)}), Value(0.8)}; invoke(t154288, NM(188), SITE(102097), t154289, uint32_t(2)); }); }); set(t154291, NM(49), t154290, SITE(102099)); t154290; }); });
(void)({ const Value t154292 = get(K_66829, NM(99), SITE(102100)); ({ const Value t154293[] = {({ const Value t154294 = P14_66832; ({ const Value t154295[] = {add(a2_66835, Value((0.32 * d_66837)))}; invoke(t154294, NM(76), SITE(102101), t154295, uint32_t(1)); }); }), ({ const Value t154296 = P14_66832; ({ const Value t154297[] = {Value((b_66836 + 0.37))}; invoke(t154296, NM(198), SITE(102102), t154297, uint32_t(1)); }); }), Value(1.4), Value(1.2)}; invoke(t154292, NM(235), SITE(102103), t154293, uint32_t(4)); }); });
}
}
}
} }
{ double e_66842 = 0.0;
for (; (e_66842 < 4.0); (e_66842 = (e_66842 + 1.0))) {
(void)({ const Value t154299 = P14_66832; ({ const Value t154300[] = {Value(((-1.8) + (e_66842 * 1.1))), Value(0.0), Value(0.2), Value(0.12), ({ const Value t154301[] = {({ Value t154302 = G.LOUD_2251; element(t154302, e_66842); })}; call(f3_66833, undefined, t154301, uint32_t(1)); }), Value(false)}; invoke(t154299, NM(204), SITE(102104), t154300, uint32_t(6)); }); });
} }
return undefined;
}
// terrace 82191
Value w10982(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67377 = c[0]; Value w_67378 = c[1]; Value h4_67379 = c[2]; Value sd_67380 = c[3]; 
Value st4_67382 = ({ Value t155236 = G.STONE3_2364; element(t155236, Jmod(num(add(sd_67380, Value(2.0))), 5.0)); }); double n3_67383 = Jmax(3.0, Jround((num(h4_67379) / 9.0))); double side7_67384 = (less(f10983(1.0, sd_67380), Value(0.33), 0) ? 0.0 : (less(f10983(1.0, sd_67380), Value(0.66), 0) ? 1.0 : (-1.0)));
{ double i_67386 = 0.0;
for (; (i_67386 < n3_67383); (i_67386 = (i_67386 + 1.0))) {
{
double u_67387 = (i_67386 / n3_67383); double W6_67388 = (num(w_67378) * (1.0 - (0.74 * Jpow(u_67387, 1.1)))); double x_67389 = ((side7_67384 * (num(w_67378) - W6_67388)) * 0.42); double y_67390 = (num(h4_67379) * u_67387); double hh_67391 = (num(h4_67379) / n3_67383);
(void)({ const Value t155238 = B8_67377; ({ const Value t155239[] = {Value((x_67389 - (W6_67388 / 2.0))), Value(y_67390), Value(W6_67388), Value(hh_67391), (truthy(double(i32(i_67386) & i32(1.0))) ? ({ const Value t155240[] = {st4_67382, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.06)}; call(G.mixc2_2356, undefined, t155240, uint32_t(3)); }) : st4_67382), Value(0.26)}; invoke(t155238, NM(204), SITE(102740), t155239, uint32_t(6)); }); });
(void)({ const Value t155241 = B8_67377; ({ const Value t155242[] = {Value(((x_67389 - (W6_67388 / 2.0)) + 1.0)), Value(((x_67389 + (W6_67388 / 2.0)) - 1.0)), Value((y_67390 + 0.6)), Value(((y_67390 + hh_67391) - 0.4)), Value(3.0), Value((hh_67391 / Jmax(1.0, Jround((hh_67391 / 3.6))))), Value(0.74), Value(0.56), add(sd_67380, Value((i_67386 * 7.0))), Value(0.6)}; invoke(t155241, NM(1568), SITE(102741), t155242, uint32_t(10)); }); });
(void)({ const Value t155243 = B8_67377; ({ const Value t155244[] = {Value((x_67389 - (W6_67388 / 2.0))), Value(((y_67390 + hh_67391) - 0.2)), Value(W6_67388), Value(1.5), add(sd_67380, Value(i_67386)), Value(0.8)}; invoke(t155243, NM(25), SITE(102742), t155244, uint32_t(6)); }); });
}
} }
return undefined;
}
// easel 82790
Value w11054(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67792 = c[0]; 
(void)({ const Value t156123 = B8_67792; ({ const Value t156124[] = {listed({listed({Value((-0.4)), Value(0.0)}), listed({Value(0.0), Value(1.8)}), listed({Value(0.4), Value(0.0)})}), G.POST_2397, Value(0.05)}; invoke(t156123, NM(195), SITE(103089), t156124, uint32_t(3)); }); });
(void)({ const Value t156125 = B8_67792; ({ const Value t156126[] = {Value((-0.5)), Value(0.8), Value(1.0), Value(0.8), G.WHITE17_2377, Value(0.4)}; invoke(t156125, NM(204), SITE(103090), t156126, uint32_t(6)); }); });
(void)({ const Value t156127 = B8_67792; ({ const Value t156128[] = {Value((-0.42)), Value(0.88), Value(0.84), Value(0.3), listed({Value(150.0), Value(150.0), Value(146.0)}), Value(0.0)}; invoke(t156127, NM(204), SITE(103091), t156128, uint32_t(6)); }); });
(void)({ const Value t156129 = B8_67792; ({ const Value t156130[] = {Value((-0.42)), Value(1.18), Value(0.84), Value(0.34), listed({Value(24.0), Value(28.0), Value(44.0)}), Value(0.0)}; invoke(t156129, NM(204), SITE(103092), t156130, uint32_t(6)); }); });
(void)({ const Value t156131 = B8_67792; ({ const Value t156132[] = {Value(0.15), Value(1.36), Value(0.1), listed({Value(90.0), Value(150.0), Value(210.0)})}; invoke(t156131, NM(207), SITE(103093), t156132, uint32_t(4)); }); });
return undefined;
}
// icecream 83125
Value w11096(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67975 = c[0]; 
(void)({ const Value t156600 = E2_67975; ({ const Value t156601[] = {Value(2.0)}; invoke(t156600, NM(1559), SITE(103428), t156601, uint32_t(1)); }); });
if (less(get(E2_67975, NM(891), SITE(103429)), Value(0.25), 1)) {
{
(void)({ const Value t156602 = E2_67975; ({ const Value t156603[] = {Value(1.0), Value((-2.1)), made(SHAPE(2), {TX(47), Value(1.0)})}; invoke(t156602, NM(877), SITE(103430), t156603, uint32_t(3)); }); });
(void)({ const Value t156604[] = {E2_67975, Value(2.0), Value((-2.9)), made(SHAPE(2), {TX(772), Value(1.0)})}; call(G.kid2_2403, undefined, t156604, uint32_t(4)); });
(void)({ const Value t156605 = E2_67975; ({ const Value t156606[] = {Value(3.0), Value(2.4), made(SHAPE(1695), {TX(936), TX(529), Value(1.0), Value(0.0)})}; invoke(t156605, NM(877), SITE(103431), t156606, uint32_t(3)); }); });
}
}
return undefined;
}
// roof 84934
Value w11170(const Call& c) { (void)c;   const Value h4_68173 = c.fn->held_()[0]; const Value w_68162 = c.fn->held_()[1];  Value X_68175 = c[0]; Value z_68176 = c[1]; 
return Value(f2872(h4_68173, X_68175, z_68176, get(w_68162, NM(72), SITE(103675))));
}
// r 85580
Value f11208(double n3_68308, Value sd_68301, Box* i_68302) { Globals& G = *now_; 
return ({ const Value t157258[] = {sd_68301, add(Value(20.0), i_68302->v), Value(n3_68308)}; call(G.hash_29, undefined, t157258, uint32_t(3)); });
}
// mixc 86063
Value w11226(const Call& c) { Globals& G = *now_; (void)c;     Value a2_68380 = c[0]; Value b_68381 = c[1]; Value t_68382 = c[2]; 
return listed({({ const Value t157385[] = {element(a2_68380, 0.0), element(b_68381, 0.0), t_68382}; call(G.mix_26, undefined, t157385, uint32_t(3)); }), ({ const Value t157386[] = {element(a2_68380, 1.0), element(b_68381, 1.0), t_68382}; call(G.mix_26, undefined, t157386, uint32_t(3)); }), ({ const Value t157387[] = {element(a2_68380, 2.0), element(b_68381, 2.0), t_68382}; call(G.mix_26, undefined, t157387, uint32_t(3)); })});
}
// himawari 88330
Value w11399(const Call& c) { Globals& G = *now_; (void)c;     Value d_69362 = c[0]; 
return ({ const Value t160014[] = {d_69362, Value(196.0), Value(204.0), Value(224.0), Value(234.0)}; call(G.span4_2631, undefined, t160014, uint32_t(5)); });
}
// pencil 89644
Value w11501(const Call& c) { Globals& G = *now_; (void)c;     Value l_69949 = restArgs(c, 0); 
return ({ Arr* t161015 = array(3); t161015->push(TX(4345)); t161015->push(G.pencil__5773); spread(t161015, l_69949); const Value t161015r = call(G.whole_2697, undefined, t161015->a, uint32_t(t161015->n)); keep(t161015); t161015r; });
}
// trawlers 91970
Value w11605(const Call& c) { Globals& G = *now_; (void)c;     Value K_70636 = c[0]; Value i_70637 = c[1]; Value T4_70638 = c[2]; 
{ double e_70639 = 0.0;
for (; (e_70639 < 3.0); (e_70639 = (e_70639 + 1.0))) {
{
const Value t162732 = listOf(({ const Value t162727[] = {({ Value t162731 = ({ Value t162728 = get(K_70636, NM(94), SITE(106807)); add(t162728, Value((260.0 * e_70639))); }); add(t162731, Value((300.0 * num(({ const Value t162729 = T4_70638; ({ const Value t162730[] = {Value(e_70639)}; invoke(t162729, NM(97), SITE(106808), t162730, uint32_t(1)); }); }))))); }), Value((3.0 + e_70639)), Value(600.0), Value(60.0)}; call(G.lap_1712, undefined, t162727, uint32_t(4)); })); Value u_70640 = element(t162732, 0.0); Value off3_70641 = element(t162732, 1.0); Value h4_70642 = element(t162732, 2.0); Value z_70643 = add(({ Value t162733 = get(i_70637, NM(74), SITE(106809)); add(t162733, Value((60.0 * e_70639))); }), off3_70641); Value P14_70644 = ({ const Value t162734[] = {K_70636, ({ const Value t162735 = K_70636; ({ const Value t162736[] = {add(get(i_70637, NM(81), SITE(106810)), u_70640), z_70643}; invoke(t162735, NM(260), SITE(106811), t162736, uint32_t(2)); }); }), Value(({ Value t162741 = ({ const Value t162737 = K_70636; ({ const Value t162738[] = {Value(0.0), z_70643}; invoke(t162737, NM(261), SITE(106812), t162738, uint32_t(2)); }); }); (num(t162741) - ({ double t162740 = (0.3 * std::sin(({ double t162739 = (num(get(K_70636, NM(94), SITE(106813))) * 0.7); (t162739 + e_70639); }))); (t162740 * num(get(T4_70638, NM(191), SITE(106814)))); })); })), Value((({ Value t162742 = get(K_70636, NM(154), SITE(106815)); (num(t162742) / num(add(z_70643, get(K_70636, NM(249), SITE(106816))))); }) * 1.5)), get(T4_70638, NM(195), SITE(106817)), ({ const Value t162743[] = {h4_70642, Value(0.3)}; call(G.broad_1713, undefined, t162743, uint32_t(2)); })}; call(G.pen5_2630, undefined, t162734, uint32_t(6)); });
(void)({ const Value t162744[] = {K_70636, P14_70644, ({ double t162745 = e_70639; add(Value(t162745), get(i_70637, NM(72), SITE(106818))); }), get(T4_70638, NM(197), SITE(106819))}; call(G.boat3_2763, undefined, t162744, uint32_t(4)); });
}
} }
return undefined;
}
// oden 93113
Value w11722(const Call& c) { Globals& G = *now_; (void)c;     Value K_71400 = c[0]; Value q2_71401 = c[1]; Value T4_71402 = c[2]; 
Value P14_71403 = ({ const Value t164921[] = {K_71400, T4_71402}; call(G.at7_2782, undefined, t164921, uint32_t(2)); });
(void)({ const Value t164922 = T4_71402; ({ const Value t164923[] = {get(T4_71402, NM(0), SITE(107994)), get(T4_71402, NM(33), SITE(107995)), Value(1.8)}; invoke(t164922, NM(281), SITE(107996), t164923, uint32_t(3)); }); });
(void)({ const Value t164924[] = {K_71400, P14_71403, Value(3.0), TX(2078), listed({Value(186.0), Value(50.0), Value(42.0)}), listed({listed({Value(200.0), Value(160.0), Value(100.0)}), listed({Value(236.0), Value(226.0), Value(200.0)}), listed({Value(150.0), Value(110.0), Value(70.0)})}), get(q2_71401, NM(78), SITE(107997))}; call(G.stand3_2789, undefined, t164924, uint32_t(7)); });
(void)({ const Value t164925[] = {K_71400, P14_71403, Value((-1.8)), Value(1.9), Value(0.5), Value(0.9), TX(26), listed({Value(214.0), Value(50.0), Value(40.0)})}; call(G.chochin_2652, undefined, t164925, uint32_t(8)); });
(void)({ const Value t164926[] = {K_71400, P14_71403, Value(0.3), Value(1.1), Value(0.5), Value(1.8), Value(1.0), get(q2_71401, NM(78), SITE(107998))}; call(G.steam_2688, undefined, t164926, uint32_t(8)); });
(void)({ const Value t164927 = K_71400; ({ const Value t164928[] = {Value((num(get(q2_71401, NM(81), SITE(107999))) - 0.2)), add(get(q2_71401, NM(74), SITE(108000)), Value(0.4)), ({ Obj* t164929 = object(4); copyInto(t164929, ({ const Value t164930 = K_71400; ({ const Value t164931[] = {get(q2_71401, NM(78), SITE(108001))}; invoke(t164930, NM(323), SITE(108002), t164931, uint32_t(1)); }); })); t164929->put(NM(102), TX(1954)); t164929->put(NM(115), Value(1.0)); t164929->put(NM(116), TX(1954)); Value{t164929}; })}; invoke(t164927, NM(96), SITE(108003), t164928, uint32_t(3)); }); });
{ double e_71404 = 0.0;
for (; (e_71404 < 2.0); (e_71404 = (e_71404 + 1.0))) {
(void)({ const Value t164933 = K_71400; ({ const Value t164934[] = {Value(({ double t164935 = (num(get(q2_71401, NM(81), SITE(108004))) - 1.0); (t164935 + (e_71404 * 1.3)); })), Value((num(get(q2_71401, NM(74), SITE(108005))) - 0.4)), ({ Obj* t164936 = object(4); copyInto(t164936, ({ const Value t164937 = K_71400; ({ const Value t164938[] = {({ Value t164939 = add(get(q2_71401, NM(78), SITE(108006)), Value(2.0)); add(t164939, Value(e_71404)); })}; invoke(t164937, NM(323), SITE(108007), t164938, uint32_t(1)); }); })); t164936->put(NM(84), TX(847)); t164936->put(NM(512), TX(1025)); t164936->put(NM(85), Value((truthy(e_71404) ? (-1.0) : 1.0))); Value{t164936}; })}; invoke(t164933, NM(96), SITE(108008), t164934, uint32_t(3)); }); });
} }
return undefined;
}
// tunercars 93542
Value w11772(const Call& c) { Globals& G = *now_; (void)c;     Value K_71725 = c[0]; Value q2_71726 = c[1]; Value T4_71727 = c[2]; 
Value l_71728 = listed({TX(2112), TX(1816), TX(2110)});
{ double e_71729 = 0.0;
for (; (e_71729 < 2.0); (e_71729 = (e_71729 + 1.0))) {
(void)({ const Value t165859[] = {K_71725, Value(({ double t165860 = (num(get(q2_71726, NM(81), SITE(108532))) - 2.6); (t165860 + (e_71729 * 5.4)); })), get(q2_71726, NM(74), SITE(108533)), element(l_71728, ({ const Value t165861[] = {({ Value t165862 = get(q2_71726, NM(78), SITE(108534)); add(t165862, Value(e_71729)); }), Value(2.0)}; call(G.mod2_2693, undefined, t165861, uint32_t(2)); })), Value((truthy(e_71729) ? (-1.0) : 1.0)), ({ Value t165863 = get(q2_71726, NM(78), SITE(108535)); add(t165863, Value((e_71729 * 3.0))); })}; call(G.park3_2746, undefined, t165859, uint32_t(6)); });
} }
(void)({ const Value t165864[] = {K_71725, get(q2_71726, NM(81), SITE(108536)), Value((num(get(q2_71726, NM(74), SITE(108537))) - 0.5)), Value(3.0), get(q2_71726, NM(78), SITE(108538)), Value(5.0), Value(object())}; call(G.crowd_2745, undefined, t165864, uint32_t(7)); });
if (less(({ const Value t165865[] = {K_71725}; call(G.eve3_2639, undefined, t165865, uint32_t(1)); }), Value(0.1), 1)) {
{
Value P14_71730 = ({ const Value t165866[] = {K_71725, T4_71727}; call(G.at7_2782, undefined, t165866, uint32_t(2)); });
(void)({ const Value t165867 = get(K_71725, NM(99), SITE(108539)); invoke(t165867, NM(54), SITE(108540), nullptr, uint32_t(0)); });
(void)({ const Value t165868 = get(K_71725, NM(99), SITE(108541)); ({ const Value t165869[] = {({ const Value t165870 = P14_71730; ({ const Value t165871[] = {Value(0.0)}; invoke(t165870, NM(76), SITE(108542), t165871, uint32_t(1)); }); }), ({ const Value t165872 = P14_71730; ({ const Value t165873[] = {Value(0.0)}; invoke(t165872, NM(198), SITE(108543), t165873, uint32_t(1)); }); })}; invoke(t165868, NM(153), SITE(108544), t165869, uint32_t(2)); }); });
(void)({ const Value t165874 = get(K_71725, NM(99), SITE(108545)); ({ const Value t165875[] = {Value(1.0), Value(0.18)}; invoke(t165874, NM(128), SITE(108546), t165875, uint32_t(2)); }); });
(void)({ const Value t165876[] = {K_71725, Value(0.0), Value(0.0), Value((5.0 * num(get(P14_71730, NM(191), SITE(108547))))), listed({Value(150.0), Value(170.0), Value(255.0)}), Value((0.5 * num(({ const Value t165877[] = {K_71725}; call(G.eve3_2639, undefined, t165877, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t165876, uint32_t(6)); });
(void)({ const Value t165878 = get(K_71725, NM(99), SITE(108548)); invoke(t165878, NM(61), SITE(108549), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 95487
Value w11907(const Call& c) { (void)c;   const Value s2_72231 = c.fn->held_()[0];  Value g_72232 = c[0]; 
return Value((less(s2_72231, get(g_72232, NM(81), SITE(109158)), 1) && less(s2_72231, get(g_72232, NM(82), SITE(109159)), 0)));
}
// coat2 95900
Value w11956(const Call& c) { Globals& G = *now_; (void)c;     Value w_72548 = c[0]; Value a2_72549 = c[1]; Value b_72550 = c[2]; 
if (truthy(get(w_72548, NM(63), SITE(109427)))) {
return listed({({ const Value t167200[] = {Value(102.0), Value(103.0), Value(105.0), Value(250.0)}; call(G.four_2915, undefined, t167200, uint32_t(4)); }), ({ const Value t167201[] = {Value(102.0), Value(103.0), Value(105.0), Value(100.0)}; call(G.four_2915, undefined, t167201, uint32_t(4)); }), ({ const Value t167202[] = {Value(128.0), Value(128.0), Value(128.0), Value(0.0)}; call(G.four_2915, undefined, t167202, uint32_t(4)); })});
}
Value A3_72551 = ({ const Value t167203[] = {w_72548}; call(G.ageOf_1170, undefined, t167203, uint32_t(1)); }); double m3_72552 = (num(add(a2_72549, b_72550)) / 2.0); Value k_72553 = ({ const Value t167204 = A3_72551; ({ const Value t167205[] = {Value(m3_72552)}; invoke(t167204, NM(351), SITE(109428), t167205, uint32_t(1)); }); }); Value t_72554 = (less(get(({ const Value t167208 = w_72548; ({ const Value t167209[] = {Value(m3_72552)}; invoke(t167208, NM(87), SITE(109430), t167209, uint32_t(1)); }); }), NM(480), SITE(109431)), Value(0.5), 1) ? ({ const Value t167206 = A3_72551; ({ const Value t167207[] = {Value(m3_72552), Value((-1.0))}; invoke(t167206, NM(351), SITE(109429), t167207, uint32_t(2)); }); }) : k_72553); Value s2_72555 = ({ const Value t167212 = ({ const Value t167210 = A3_72551; ({ const Value t167211[] = {a2_72549, b_72550}; invoke(t167210, NM(1111), SITE(109432), t167211, uint32_t(2)); }); }); ({ const Value t167213[] = {Value(function(w11957, "", 1, {}, 2))}; invoke(t167212, NM(326), SITE(109433), t167213, uint32_t(1)); }); }); Value f3_72556 = (truthy(s2_72555) ? get(s2_72555, NM(154), SITE(109434)) : listed({Value(1.0), Value(1.0), Value(1.0)}));
return listed({({ Arr* t167214 = array(2); spread(t167214, get(k_72553, NM(255), SITE(109435))); t167214->push(Value((250.0 * num(get(k_72553, NM(229), SITE(109436)))))); const Value t167214r = call(G.four_2915, undefined, t167214->a, uint32_t(t167214->n)); keep(t167214); t167214r; }), ({ Arr* t167215 = array(2); spread(t167215, get(t_72554, NM(255), SITE(109437))); t167215->push(Value((160.0 * num(get(k_72553, NM(513), SITE(109438)))))); const Value t167215r = call(G.four_2915, undefined, t167215->a, uint32_t(t167215->n)); keep(t167215); t167215r; }), ({ const Value t167216[] = {Value((128.0 * num(element(f3_72556, 0.0)))), Value((128.0 * num(element(f3_72556, 1.0)))), Value((128.0 * num(element(f3_72556, 2.0)))), Value((truthy(s2_72555) ? 200.0 : 0.0))}; call(G.four_2915, undefined, t167216, uint32_t(4)); })});
}
// put 96435
Value w11996(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_72702 = c[0]; Value y_72703 = c[1]; Value z_72704 = c[2]; Value cx_72705 = c[3]; Value cz_72706 = c[4]; Value q2_72707 = c[5]; Value h4_72708 = c[6]; Value col_72709 = c[7]; Value sway_72710 = c[8]; Value flip4_72711 = c[9]; 
double W6_72712 = ((num(get(q2_72707, NM(32), SITE(109647))) * num(h4_72708)) / 2.0); double H5_72713 = (num(get(q2_72707, NM(155), SITE(109648))) * num(h4_72708)); Value u0_72714 = ({ Value t167491 = get(q2_72707, NM(818), SITE(109649)); add(t167491, Value((truthy(flip4_72711) ? 0.1235 : 0.0015))); }); Value u1_72715 = ({ Value t167492 = get(q2_72707, NM(818), SITE(109650)); add(t167492, Value((truthy(flip4_72711) ? 0.0015 : 0.1235))); }); Value v0_72716 = add(get(q2_72707, NM(141), SITE(109651)), Value(0.1245)); Value v1_72717 = add(get(q2_72707, NM(141), SITE(109652)), Value(0.001)); Value V3_72718 = listed({listed({Value((-1.0)), Value(0.0), u0_72714, v0_72716}), listed({Value(1.0), Value(0.0), u1_72715, v0_72716}), listed({Value(1.0), Value(1.0), u1_72715, v1_72717}), listed({Value((-1.0)), Value(0.0), u0_72714, v0_72716}), listed({Value(1.0), Value(1.0), u1_72715, v1_72717}), listed({Value((-1.0)), Value(1.0), u0_72714, v1_72717})});
if (({ double t167493 = (num(add(get(self, NM(86), SITE(109653)), Value(6.0))) * 24.0); less(Value(t167493), get(get(self, NM(169), SITE(109654)), NM(2894), SITE(109655)), 1); })) {
return undefined;
}
for (Walk t167494(V3_72718); t167494.next();) { const Value t167495 = listOf(t167494.now()); Value a2_72719 = element(t167495, 0.0); Value b_72720 = element(t167495, 1.0); Value u_72721 = element(t167495, 2.0); Value v_72722 = element(t167495, 3.0);
{
double i_72723 = (num(get(self, NM(86), SITE(109656))) * 6.0); double j_72724 = ((num(get(self, NM(86), SITE(109657))) * 24.0) + 20.0);
(void)({ Value t167497 = get(self, NM(154), SITE(109658)); ({ const Value t167496 = add(x_72702, Value(((num(cx_72705) * num(a2_72719)) * W6_72712))); put(t167497, Value(i_72723), t167496); t167496; }); });
(void)({ Value t167499 = get(self, NM(154), SITE(109659)); ({ const Value t167498 = add(y_72703, Value((num(b_72720) * H5_72713))); put(t167499, Value((i_72723 + 1.0)), t167498); t167498; }); });
(void)({ Value t167501 = get(self, NM(154), SITE(109660)); ({ const Value t167500 = add(z_72704, Value(((num(cz_72706) * num(a2_72719)) * W6_72712))); put(t167501, Value((i_72723 + 2.0)), t167500); t167500; }); });
(void)({ const Value t167502 = u_72721; put(get(self, NM(154), SITE(109661)), Value((i_72723 + 3.0)), t167502); t167502; });
(void)({ const Value t167503 = v_72722; put(get(self, NM(154), SITE(109662)), Value((i_72723 + 4.0)), t167503); t167503; });
(void)({ Value t167506 = get(self, NM(818), SITE(109663)); ({ const Value t167505 = ({ const Value t167504[] = {element(col_72709, 0.0), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t167504, uint32_t(3)); }); put(t167506, Value(j_72724), t167505); t167505; }); });
(void)({ Value t167509 = get(self, NM(818), SITE(109664)); ({ const Value t167508 = ({ const Value t167507[] = {element(col_72709, 1.0), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t167507, uint32_t(3)); }); put(t167509, Value((j_72724 + 1.0)), t167508); t167508; }); });
(void)({ Value t167512 = get(self, NM(818), SITE(109665)); ({ const Value t167511 = ({ const Value t167510[] = {element(col_72709, 2.0), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t167510, uint32_t(3)); }); put(t167512, Value((j_72724 + 2.0)), t167511); t167511; }); });
(void)({ Value t167514 = get(self, NM(818), SITE(109666)); ({ const double t167513 = ((num(b_72720) * num(sway_72710)) * 255.0); put(t167514, Value((j_72724 + 3.0)), Value(t167513)); t167513; }); });
({ const Value t167515 = self; const Value t167517 = get(t167515, NM(86), SITE(109667)); const double t167518 = (num(t167517) + 1.0); set(t167515, NM(86), Value(t167518), SITE(109668)); t167518; });
}
}
return undefined;
}
// ground4 96457
Value f12002(Value p_72747, Value side7_72748, Value d_72749, Value sc_72725, Value D9_72727) { Globals& G = *now_; 

double j_72751 = 0.0;
while ((({ double t167647 = j_72751; (t167647 < (num(lengthOf(D9_72727, SITE(109755))) - 2.0)); }) && less(element(D9_72727, (j_72751 + 1.0)), d_72749, 0))) {
(j_72751 = (j_72751 + 1.0));
}
Value a2_72752 = f12003(element(D9_72727, j_72751), p_72747, side7_72748, sc_72725); Value b_72753 = f12003(element(D9_72727, (j_72751 + 1.0)), p_72747, side7_72748, sc_72725);
return ({ const Value t167648[] = {a2_72752, b_72753, ({ const Value t167649[] = {Value(({ double t167651 = (num(d_72749) - num(element(D9_72727, j_72751))); (t167651 / ({ Value t167650 = element(D9_72727, (j_72751 + 1.0)); (num(t167650) - num(element(D9_72727, j_72751))); })); }))}; call(G.clamp_25, undefined, t167649, uint32_t(1)); })}; call(G.mix_26, undefined, t167648, uint32_t(3)); });
}
// function 97174
Value w12192(const Call& c) { (void)c;   const Value o_73669 = c.fn->held_()[0];  Value f3_73676 = c[0]; 
return add(({ const Value t168918[] = {f3_73676}; call(o_73669, undefined, t168918, uint32_t(1)); }), Value(0.9));
}
// function 97592
Value w12261(const Call& c) { (void)c;     Value a2_74021 = c[0]; Value b_74022 = c[1]; 
return Value(({ Value t169478 = element(b_74022, 0.0); (num(t169478) - num(element(a2_74021, 0.0))); }));
}
// P14 97642
Value f12276(Value f3_74102, Value o_74103, Value u_74104, Value out7_74089) { 
return listed({({ Value t169562 = get(f3_74102, NM(0), SITE(111154)); add(t169562, Value((num(get(f3_74102, NM(99), SITE(111155))) * num(o_74103)))); }), add(Value(({ Value t169563 = get(f3_74102, NM(176), SITE(111156)); (num(t169563) - num(get(out7_74089, NM(33), SITE(111157)))); })), u_74104), ({ Value t169564 = get(f3_74102, NM(74), SITE(111158)); add(t169564, Value((num(get(f3_74102, NM(86), SITE(111159))) * num(o_74103)))); })});
}
// leafy 100240
Value w12416(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_74653 = c[0]; 
const Value t170648 = listOf(({ const Value t170646 = get(self, NM(32), SITE(111891)); ({ const Value t170647[] = {X_74653}; invoke(t170646, NM(373), SITE(111892), t170647, uint32_t(1)); }); })); Value a2_74654 = element(t170648, 0.0); Value b_74655 = element(t170648, 1.0); Value t_74656 = element(t170648, 2.0); Value A3_74657 = get(element(get(get(self, NM(62), SITE(111893)), NM(344), SITE(111894)), a2_74654), NM(625), SITE(111895)); Value B8_74658 = get(element(get(get(self, NM(62), SITE(111896)), NM(344), SITE(111897)), b_74655), NM(625), SITE(111898)); Value F6_74659 = (less(t_74656, Value(0.5), 0) ? ({ const Value t170649 = A3_74657; truthy(t170649) ? t170649 : B8_74658; }) : ({ const Value t170650 = B8_74658; truthy(t170650) ? t170650 : A3_74657; }));
return (truthy(F6_74659) ? ({ const Value t170651 = self; ({ const Value t170652[] = {element(F6_74659, 2.0)}; invoke(t170651, NM(907), SITE(111899), t170652, uint32_t(1)); }); }) : listed({Value(62.0), Value(86.0), Value(54.0)}));
}
// function 101011
Value w12559(const Call& c) { (void)c;   const double k_75443 = num(c.fn->held_()[0]);  Value v_75444 = c[0]; 
return Value((num(v_75444) * k_75443));
}
// rise 101035
Value w12562(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value hs_75469 = c.fn->held_()[0]; const Value out7_75461 = c.fn->held_()[1]; const double lat2_75468 = num(c.fn->held_()[2]); const Value sg_75467 = c.fn->held_()[3]; const Value i_75460 = c.fn->held_()[4];  Value X_75480 = c[0]; 
(void)(X_75480 = Value(Jround(num(X_75480))));
Value v_75481 = ({ const Value t172364 = hs_75469; ({ const Value t172365[] = {X_75480}; invoke(t172364, NM(147), SITE(113656), t172365, uint32_t(1)); }); });
if (({ Value t172366 = v_75481; equal(t172366, ({ 0.0; undefined; })); })) {
{
Value p_75482 = ({ const Value t172367 = self; ({ const Value t172368[] = {X_75480, out7_75461}; invoke(t172367, NM(199), SITE(113657), t172368, uint32_t(2)); }); }); double o_75483 = std::fabs(lat2_75468);
(void)(v_75481 = Value(({ Value t172380 = ({ const Value t172369 = self; ({ const Value t172370[] = {({ Obj* t172371 = object(2); copyInto(t172371, p_75482); t172371->put(NM(81), X_75480); Value{t172371}; }), sg_75467, Value(o_75483), ({ const Value t172372 = self; ({ const Value t172373[] = {p_75482, Value(lat2_75468)}; invoke(t172372, NM(2887), SITE(113658), t172373, uint32_t(2)); }); })}; invoke(t172369, NM(726), SITE(113659), t172370, uint32_t(4)); }); }); (num(t172380) - num(({ const Value t172374 = get(self, NM(2884), SITE(113660)); ({ const Value t172375[] = {({ Value t172379 = get(i_75460, NM(2953), SITE(113661)); add(t172379, Value(({ double t172378 = ({ double t172377 = ({ Value t172376 = X_75480; (num(t172376) - num(get(i_75460, NM(76), SITE(113662)))); }); (t172377 - (num(get(i_75460, NM(736), SITE(113663))) / 2.0)); }); (t172378 * (-num(sg_75467))); }))); }), get(i_75460, NM(74), SITE(113664))}; invoke(t172374, NM(6), SITE(113665), t172375, uint32_t(2)); }); }))); })));
(void)({ const Value t172381 = hs_75469; ({ const Value t172382[] = {X_75480, v_75481}; invoke(t172381, NM(150), SITE(113666), t172382, uint32_t(2)); }); });
}
}
return v_75481;
}
// _ 101647
Value w12630(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_75868 = c[0]; Value col_75869 = c[1]; Value a2_75870 = c[2]; 
(void)({ Value t173279 = get(self, NM(99), SITE(114597)); ({ const Value t173278 = ({ const Value t173276 = self; ({ const Value t173277[] = {col_75869, a2_75870}; invoke(t173276, NM(188), SITE(114596), t173277, uint32_t(2)); }); }); set(t173279, NM(49), t173278, SITE(114598)); t173278; }); });
(void)({ const Value t173280 = get(self, NM(99), SITE(114599)); ({ const Value t173281[] = {p_75868}; invoke(t173280, NM(134), SITE(114600), t173281, uint32_t(1)); }); });
return undefined;
}
// function 102714
Value w12665(const Call& c) { (void)c;   const double cr_76000 = num(c.fn->held_()[0]); const Value x02_76003 = c.fn->held_()[1]; const double sr_76001 = num(c.fn->held_()[2]);  Value v_76009 = c[0]; Value i_76010 = c[1]; 
return Value(({ double t173495 = (num(v_76009) * cr_76000); (t173495 - (num(element(x02_76003, i_76010)) * sr_76001)); }));
}
// drv 102793
Value w12684(const Call& c) { (void)c;     Value P14_76085 = c[0]; Value q2_76086 = c[1]; 
return Value((equal(({ const Value t173626 = ({ const Value t173625 = get(get(P14_76085, NM(80), SITE(114741)), NM(77), SITE(114742)); truthy(t173625) ? t173625 : get(q2_76086, NM(77), SITE(114743)); }); truthy(t173626) ? t173626 : TX(35); }), TX(35)) ? (-1.0) : 1.0));
}
// back 104835
Value w12835(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76433 = c[0]; 
(void)({ const Value t175718[] = {P14_76433, TX(8158)}; call(G.line5_3185, undefined, t175718, uint32_t(2)); });
(void)({ const Value t175719 = P14_76433; ({ const Value t175720[] = {({ const Value t175721[] = {Value(69.0), Value(21.0), Value(91.0), Value(22.0), Value(3.0)}; call(G.pan_3164, undefined, t175721, uint32_t(5)); }), TX(1400), Value(0.7)}; invoke(t175719, NM(154), SITE(115326), t175720, uint32_t(3)); }); });
(void)({ const Value t175722 = P14_76433; ({ const Value t175723[] = {({ const Value t175724[] = {Value((-26.0)), Value(93.0), Value(26.0), Value(96.0), Value(1.0)}; call(G.bx_3162, undefined, t175724, uint32_t(5)); }), TX(1407), Value(0.85)}; invoke(t175722, NM(154), SITE(115327), t175723, uint32_t(3)); }); });
(void)({ const Value t175725[] = {P14_76433, listed({listed({Value(70.0), Value(84.0)}), listed({Value(85.0), Value(84.0)}), listed({Value(82.0), Value(132.0)}), listed({Value(74.0), Value(126.0)})}), TX(8159), Value(true), Value(3.0), TX(8035)}; call(G.lam_5900, undefined, t175725, uint32_t(6)); });
(void)({ const Value t175726 = P14_76433; ({ const Value t175727[] = {TX(1405), ({ const Value t175728[] = {Value((-12.0)), Value(172.0), Value(12.0), Value(174.2), Value(1.0)}; call(G.bx_3162, undefined, t175728, uint32_t(5)); })}; invoke(t175726, NM(217), SITE(115328), t175727, uint32_t(2)); }); });
(void)({ const Value t175729 = P14_76433; ({ const Value t175730[] = {({ const Value t175731[] = {Value(58.0), Value(34.0), Value(74.0), Value(37.0), Value(1.0)}; call(G.bx_3162, undefined, t175731, uint32_t(5)); }), TX(8035)}; invoke(t175729, NM(169), SITE(115329), t175730, uint32_t(2)); }); });
return undefined;
}
// nose 104886
Value w12838(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76437 = c[0]; 
(void)({ Value t175763 = ({ const Value t175762[] = {listed({Value(46.0), Value(70.0), Value(3.0)}), listed({Value(76.0), Value(73.0), Value(5.0)}), listed({Value(80.6), Value(88.0), Value(7.0)}), listed({Value(52.0), Value(85.0), Value(4.0)})}; call(G.pp_3161, undefined, t175762, uint32_t(4)); }); f4036(P14_76437, t175763, Value(70.0), Value(88.0), Value(62.0), Value(78.0), 5.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t175764 = P14_76437; ({ const Value t175765[] = {TX(1711), ({ const Value t175766[] = {listed({Value(76.0), Value(74.0), Value(2.0)}), listed({Value(83.4), Value(77.0), Value(3.0)}), listed({Value(82.0), Value(89.0), Value(4.0)}), listed({Value(78.0), Value(87.0), Value(2.0)})}; call(G.pp_3161, undefined, t175766, uint32_t(4)); })}; invoke(t175764, NM(217), SITE(115337), t175765, uint32_t(2)); }); });
Value d_76438 = ({ const Value t175767[] = {Value(62.0), Value(40.0), Value(80.0), Value(45.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_3164, undefined, t175767, uint32_t(7)); });
(void)({ const Value t175768[] = {P14_76437, d_76438, Value(62.0), Value(80.0)}; call(G.hole2_3187, undefined, t175768, uint32_t(4)); });
(void)({ const Value t175769[] = {P14_76437, Value(63.0), Value(80.0), Value(4.0), Value(40.0), Value(44.0), TX(2336), Value(0.75), Value(1.4)}; call(G.slats_3186, undefined, t175769, uint32_t(9)); });
(void)({ const Value t175770 = P14_76437; ({ const Value t175771[] = {d_76438, Value(1.1), TX(1407), Value(0.8)}; invoke(t175770, NM(156), SITE(115338), t175771, uint32_t(4)); }); });
(void)({ const Value t175772[] = {P14_76437, ({ const Value t175773[] = {Value(29.0), Value(44.0), Value(37.0), Value(47.0), Value(3.0)}; call(G.pan_3164, undefined, t175773, uint32_t(5)); }), Value(29.0), Value(37.0)}; call(G.hole2_3187, undefined, t175772, uint32_t(4)); });
(void)({ const Value t175774 = P14_76437; ({ const Value t175775[] = {({ const Value t175776[] = {Value(16.0), Value(108.0), Value(40.0), Value(116.0), Value(1.0)}; call(G.bx_3162, undefined, t175776, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t175774, NM(154), SITE(115339), t175775, uint32_t(2)); }); });
(void)({ const Value t175777 = P14_76437; ({ const Value t175778[] = {({ const Value t175779[] = {Value(18.0), Value(109.4), Value(38.0), Value(114.8), Value(0.6)}; call(G.bx_3162, undefined, t175779, uint32_t(5)); }), listed({Value(190.0), Value(70.0), Value(52.0)}), Value(0.75)}; invoke(t175777, NM(154), SITE(115340), t175778, uint32_t(3)); }); });
(void)f4058(P14_76437);
(void)({ const Value t175780[] = {P14_76437, Value(44.0), TX(2315), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate3_5904, undefined, t175780, uint32_t(5)); });
return undefined;
}
// nose 104958
Value w12844(const Call& c) { (void)c;   const Value q2_76458 = c.fn->held_()[0];  Value P14_76459 = c[0]; 
(void)({ Value t175811 = get(q2_76458, NM(81), SITE(115347)); f4061(P14_76459, t175811, get(q2_76458, NM(2441), SITE(115348))); });
return undefined;
}
// back 105043
Value w12852(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76479 = c[0]; 
Value e_76480 = ({ const Value t175873[] = {Value(0.0), Value(240.0), Value(98.0), Value(94.0)}; call(G.ov_3163, undefined, t175873, uint32_t(4)); });
(void)({ const Value t175874 = P14_76479; ({ const Value t175875[] = {e_76480, Value(0.9), TX(2299), Value(0.6)}; invoke(t175874, NM(156), SITE(115364), t175875, uint32_t(4)); }); });
(void)({ const Value t175876 = P14_76479; ({ const Value t175877[] = {e_76480, Value(146.0), Value(334.0), listed({listed({Value(0.0), TX(1408), Value(0.28)}), listed({Value(0.4), TX(1408), Value(0.0)}), listed({Value(0.75), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t175876, NM(192), SITE(115365), t175877, uint32_t(4)); }); });
(void)({ const Value t175878 = P14_76479; ({ const Value t175879[] = {({ const Value t175880[] = {Value((-116.0)), Value(224.0), Value(116.0), Value(240.0)}; call(G.bx_3162, undefined, t175880, uint32_t(4)); }), Value((-116.0)), Value(116.0), listed({listed({Value(0.0), TX(1551), Value(0.0)}), listed({Value(0.4), TX(1551), Value(0.14)}), listed({Value(1.0), TX(1551), Value(0.0)})})}; invoke(t175878, NM(1708), SITE(115366), t175879, uint32_t(4)); }); });
(void)({ const Value t175881[] = {P14_76479, Value(44.0), Value(70.0), Value(112.0), Value(356.0), Value(9.0)}; call(G.rungs_3206, undefined, t175881, uint32_t(6)); });
(void)({ const Value t175882 = P14_76479; ({ const Value t175883[] = {({ const Value t175884[] = {Value((-50.0)), Value(214.0), Value((-10.0)), Value(244.0), Value(1.0)}; call(G.bx_3162, undefined, t175884, uint32_t(5)); }), listed({Value(206.0), Value(112.0), Value(34.0)})}; invoke(t175882, NM(154), SITE(115367), t175883, uint32_t(2)); }); });
(void)({ const Value t175885 = P14_76479; ({ const Value t175886[] = {({ const Value t175887[] = {Value((-50.0)), Value(214.0), Value((-10.0)), Value(244.0), Value(1.0)}; call(G.bx_3162, undefined, t175887, uint32_t(5)); }), Value(1.6), TX(1408), Value(0.9)}; invoke(t175885, NM(156), SITE(115368), t175886, uint32_t(4)); }); });
(void)({ const Value t175888 = P14_76479; ({ const Value t175889[] = {TX(8166), Value(1.6), TX(1408), Value(0.9)}; invoke(t175888, NM(156), SITE(115369), t175889, uint32_t(4)); }); });
(void)({ const Value t175890 = P14_76479; ({ const Value t175891[] = {({ const Value t175892[] = {listed({Value((-86.0)), Value(214.0), Value(1.0)}), listed({Value((-72.0)), Value(228.0), Value(1.0)}), listed({Value((-86.0)), Value(242.0), Value(1.0)}), listed({Value((-100.0)), Value(228.0), Value(1.0)})}; call(G.pp_3161, undefined, t175892, uint32_t(4)); }), listed({Value(190.0), Value(50.0), Value(38.0)})}; invoke(t175890, NM(154), SITE(115370), t175891, uint32_t(2)); }); });
(void)({ const Value t175893 = P14_76479; ({ const Value t175894[] = {({ const Value t175895[] = {listed({Value((-86.0)), Value(214.0), Value(1.0)}), listed({Value((-72.0)), Value(228.0), Value(1.0)}), listed({Value((-86.0)), Value(242.0), Value(1.0)}), listed({Value((-100.0)), Value(228.0), Value(1.0)})}; call(G.pp_3161, undefined, t175895, uint32_t(4)); }), Value(0.8), TX(1551), Value(0.7)}; invoke(t175893, NM(156), SITE(115371), t175894, uint32_t(4)); }); });
(void)({ const Value t175896 = P14_76479; ({ const Value t175897[] = {({ const Value t175898[] = {Value(100.0), Value(128.0), Value(8.0)}; call(G.ov_3163, undefined, t175898, uint32_t(3)); }), TX(2318)}; invoke(t175896, NM(169), SITE(115372), t175897, uint32_t(2)); }); });
(void)({ const Value t175899 = P14_76479; ({ const Value t175900[] = {({ const Value t175901[] = {Value(100.0), Value(128.0), Value(6.0)}; call(G.ov_3163, undefined, t175901, uint32_t(3)); }), TX(1408)}; invoke(t175899, NM(169), SITE(115373), t175900, uint32_t(2)); }); });
(void)({ const Value t175902 = P14_76479; ({ const Value t175903[] = {({ const Value t175904[] = {Value((-46.0)), Value(124.0), Value(26.0), Value(158.0), Value(3.0)}; call(G.bx_3162, undefined, t175904, uint32_t(5)); }), TX(2317)}; invoke(t175902, NM(154), SITE(115374), t175903, uint32_t(2)); }); });
(void)({ const Value t175905 = P14_76479; ({ const Value t175906[] = {({ const Value t175907[] = {Value((-46.0)), Value(124.0), Value(26.0), Value(158.0), Value(3.0)}; call(G.bx_3162, undefined, t175907, uint32_t(5)); }), Value(124.0), Value(158.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.15)})})}; invoke(t175905, NM(192), SITE(115375), t175906, uint32_t(4)); }); });
(void)({ const Value t175908 = P14_76479; ({ const Value t175909[] = {TX(8167), Value(0.7), TX(1408), Value(0.7)}; invoke(t175908, NM(156), SITE(115376), t175909, uint32_t(4)); }); });
(void)({ const Value t175910 = P14_76479; ({ const Value t175911[] = {({ const Value t175912[] = {Value((-28.0)), Value(141.0), Value(6.0)}; call(G.ov_3163, undefined, t175912, uint32_t(3)); }), TX(2318)}; invoke(t175910, NM(154), SITE(115377), t175911, uint32_t(2)); }); });
(void)({ const Value t175913 = P14_76479; ({ const Value t175914[] = {({ const Value t175915[] = {Value(8.0), Value(141.0), Value(6.0)}; call(G.ov_3163, undefined, t175915, uint32_t(3)); }), TX(2318)}; invoke(t175913, NM(154), SITE(115378), t175914, uint32_t(2)); }); });
(void)f4060(P14_76479, 118.0, undefined);
return undefined;
}
// rear 108297
Value w13085(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77117 = c[0]; 
Value B8_77118 = ({ const Value t180010[] = {G.S32_3301, TX(8622)}; call(G.hull4_3293, undefined, t180010, uint32_t(2)); });
(void)({ const Value t180011 = P14_77117; ({ const Value t180012[] = {Value(78.6), Value(34.6), Value(30.5)}; invoke(t180011, NM(513), SITE(116718), t180012, uint32_t(3)); }); });
(void)({ const Value t180013 = P14_77117; ({ const Value t180014[] = {({ const Value t180015[] = {TX(8623)}; call(G.m_3292, undefined, t180015, uint32_t(1)); }), TX(1408)}; invoke(t180013, NM(154), SITE(116719), t180014, uint32_t(2)); }); });
(void)({ const Value t180016 = P14_77117; ({ const Value t180017[] = {B8_77118}; invoke(t180016, NM(154), SITE(116720), t180017, uint32_t(1)); }); });
(void)({ const Value t180018[] = {P14_77117, B8_77118, Value(192.4), Value(116.5), Value(30.0), Value(66.0)}; call(G.round10_3296, undefined, t180018, uint32_t(6)); });
(void)({ const Value t180019[] = {P14_77117, B8_77118, Value(100.0), Value(117.0), TX(1339), Value(0.12)}; call(G.band3_3297, undefined, t180019, uint32_t(6)); });
(void)({ const Value t180020 = P14_77117; ({ const Value t180021[] = {({ const Value t180022[] = {TX(8624)}; call(G.s_3291, undefined, t180022, uint32_t(1)); }), Value(90.0), Value(113.0), listed({listed({Value(0.0), TX(1400), Value(0.4)}), listed({Value(0.5), TX(1400), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.32)})})}; invoke(t180020, NM(1710), SITE(116721), t180021, uint32_t(4)); }); });
Value K_77119 = ({ const Value t180023[] = {TX(8625)}; call(G.m_3292, undefined, t180023, uint32_t(1)); });
(void)({ const Value t180024 = P14_77117; ({ const Value t180025[] = {K_77119, TX(1408)}; invoke(t180024, NM(154), SITE(116722), t180025, uint32_t(2)); }); });
(void)({ const Value t180026 = P14_77117; ({ const Value t180027[] = {K_77119, Value(0.4), TX(2299), Value(0.8)}; invoke(t180026, NM(156), SITE(116723), t180027, uint32_t(4)); }); });
{ double i_77124 = 0.0;
for (; (i_77124 < 5.0); (i_77124 = (i_77124 + 1.0))) {
{
double y_77125 = (90.8 + (i_77124 * 3.6)); double x_77126 = (34.0 + (i_77124 * 0.4)); Value L3_77127 = ({ const Value t180029[] = {glue({TX(8626), Value(y_77125), TX(8402), Value(x_77126), TX(25), Value((y_77125 - 0.1)), TX(8402), Value((47.4 + (i_77124 * 0.3))), TX(25), Value((y_77125 - 1.0)), TX(8402), Value((48.0 + (i_77124 * 0.3))), TX(25), Value((y_77125 + 1.0)), TX(8402), Value(x_77126), TX(25), Value((y_77125 + 2.3)), TX(8627), Value((y_77125 + 2.5)), TX(1380)})}; call(G.m_3292, undefined, t180029, uint32_t(1)); });
(void)({ const Value t180030 = P14_77117; ({ const Value t180031[] = {L3_77127, Value(y_77125), Value((y_77125 + 2.9)), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(20.0)})}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(67.0)})})})}; invoke(t180030, NM(192), SITE(116724), t180031, uint32_t(4)); }); });
(void)({ const Value t180032 = P14_77117; ({ const Value t180033[] = {glue({TX(2295), Value(x_77126), TX(25), Value(y_77125), TX(2296), Value(x_77126), TX(25), Value((y_77125 + 2.3))}), Value(0.3), TX(1408), Value(0.8)}; invoke(t180032, NM(1709), SITE(116725), t180033, uint32_t(4)); }); });
}
} }
(void)({ const Value t180034 = P14_77117; ({ const Value t180035[] = {({ const Value t180036[] = {TX(8628)}; call(G.s_3291, undefined, t180036, uint32_t(1)); }), Value(66.0), Value(91.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.6), TX(1339), Value(0.12)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t180034, NM(1710), SITE(116726), t180035, uint32_t(4)); }); });
Value L2_77120 = ({ const Value t180037[] = {TX(8629)}; call(G.m_3292, undefined, t180037, uint32_t(1)); });
(void)({ const Value t180038 = P14_77117; ({ const Value t180039[] = {L2_77120}; invoke(t180038, NM(154), SITE(116727), t180039, uint32_t(1)); }); });
(void)({ const Value t180040 = P14_77117; ({ const Value t180041[] = {L2_77120, Value(79.0), Value(91.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.7), TX(1400), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t180040, NM(192), SITE(116728), t180041, uint32_t(4)); }); });
(void)({ const Value t180042 = P14_77117; ({ const Value t180043[] = {TX(8630), Value(0.5), TX(2299), Value(0.85)}; invoke(t180042, NM(1709), SITE(116729), t180043, uint32_t(4)); }); });
(void)({ const Value t180044 = P14_77117; ({ const Value t180045[] = {({ const Value t180046[] = {TX(8631)}; call(G.s_3291, undefined, t180046, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.5)}; invoke(t180044, NM(156), SITE(116730), t180045, uint32_t(4)); }); });
(void)({ const Value t180047 = P14_77117; ({ const Value t180048[] = {({ const Value t180049[] = {TX(8632)}; call(G.m_3292, undefined, t180049, uint32_t(1)); }), TX(1408)}; invoke(t180047, NM(154), SITE(116731), t180048, uint32_t(2)); }); });
(void)({ const Value t180050 = P14_77117; ({ const Value t180051[] = {TX(1405), ({ const Value t180052[] = {TX(8633)}; call(G.m_3292, undefined, t180052, uint32_t(1)); }), listed({Value(70.0), Value(20.0), Value(22.0)})}; invoke(t180050, NM(217), SITE(116732), t180051, uint32_t(3)); }); });
Value G14_77121 = ({ const Value t180053[] = {TX(8634)}; call(G.m_3292, undefined, t180053, uint32_t(1)); });
(void)({ const Value t180054 = P14_77117; ({ const Value t180055[] = {G14_77121, TX(1408)}; invoke(t180054, NM(154), SITE(116733), t180055, uint32_t(2)); }); });
(void)({ const Value t180056 = P14_77117; ({ const Value t180057[] = {G14_77121, Value(0.4), TX(2299), Value(0.8)}; invoke(t180056, NM(156), SITE(116734), t180057, uint32_t(4)); }); });
{ double r_77128 = 0.0;
for (; (r_77128 < 4.0); (r_77128 = (r_77128 + 1.0))) {
{ double q2_77129 = 0.0;
for (; (q2_77129 < 18.0); (q2_77129 = (q2_77129 + 1.0))) {
{
double x_77130 = (q2_77129 * 4.4); double y_77131 = ({ double t180060 = (68.4 + (r_77128 * 2.7)); (t180060 + (truthy(double(i32(q2_77129) & i32(1.0))) ? 1.35 : 0.0)); });
if ((((y_77131 < (70.8 - (Jmax(0.0, (x_77130 - 40.0)) * 0.27))) || (x_77130 > (74.5 - (Jmax(0.0, (y_77131 - 70.0)) * 1.1)))) || (y_77131 > (77.4 - (Jmax(0.0, (x_77130 - 44.0)) * 0.1))))) {
continue;
}
(void)({ const Value t180061 = P14_77117; const Value t180062 = element(t180061, (truthy(x_77130) ? TX(8017) : TX(6150))); ({ const Value t180063[] = {glue({TX(2295), Value((x_77130 - 1.6)), TX(25), Value((y_77131 + 1.35)), TX(2296), Value((x_77130 + 1.6)), TX(25), Value((y_77131 + 1.35)), TX(2296), Value((x_77130 + 2.8)), TX(25), Value(y_77131), TX(2296), Value((x_77130 + 1.6)), TX(25), Value((y_77131 - 1.35)), TX(2296), Value((x_77130 - 1.6)), TX(25), Value((y_77131 - 1.35)), TX(2296), Value((x_77130 - 2.8)), TX(25), Value(y_77131), TX(2297)}), Value(0.32), listed({Value(64.0), Value(70.0), Value(74.0)}), Value(0.8)}; call(t180062, t180061, t180063, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t180064 = P14_77117; ({ const Value t180065[] = {({ const Value t180066[] = {TX(8635)}; call(G.s_3291, undefined, t180066, uint32_t(1)); }), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t180064, NM(1709), SITE(116735), t180065, uint32_t(4)); }); });
(void)({ const Value t180067 = P14_77117; ({ const Value t180068[] = {({ const Value t180069[] = {TX(8636)}; call(G.s_3291, undefined, t180069, uint32_t(1)); }), listed({Value(30.0), Value(26.0), Value(29.0)})}; invoke(t180067, NM(169), SITE(116736), t180068, uint32_t(2)); }); });
(void)({ const Value t180070 = P14_77117; ({ const Value t180071[] = {({ const Value t180072[] = {TX(8636)}; call(G.s_3291, undefined, t180072, uint32_t(1)); }), Value(66.0), Value(85.0), listed({listed({Value(0.0), TX(1408), Value(0.2)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(105.0)}), Value(0.3)})})}; invoke(t180070, NM(1710), SITE(116737), t180071, uint32_t(4)); }); });
(void)({ const Value t180073 = P14_77117; ({ const Value t180074[] = {TX(2329), ({ const Value t180075[] = {TX(8637)}; call(G.s_3291, undefined, t180075, uint32_t(1)); }), listed({Value(92.0), Value(96.0), Value(101.0)})}; invoke(t180073, NM(217), SITE(116738), t180074, uint32_t(3)); }); });
(void)({ const Value t180076 = P14_77117; ({ const Value t180077[] = {TX(1711), ({ const Value t180078[] = {TX(8638)}; call(G.s_3291, undefined, t180078, uint32_t(1)); }), listed({Value(92.0), Value(90.0), Value(90.0)})}; invoke(t180076, NM(217), SITE(116739), t180077, uint32_t(3)); }); });
(void)({ const Value t180079 = P14_77117; ({ const Value t180080[] = {TX(23), ({ const Value t180081[] = {TX(8639)}; call(G.s_3291, undefined, t180081, uint32_t(1)); })}; invoke(t180079, NM(217), SITE(116740), t180080, uint32_t(2)); }); });
(void)({ const Value t180082 = P14_77117; ({ const Value t180083[] = {({ const Value t180084[] = {TX(8639)}; call(G.s_3291, undefined, t180084, uint32_t(1)); }), Value(67.0), Value(81.0), listed({listed({Value(0.0), TX(8035), Value(0.6)}), listed({Value(0.5), TX(8035), Value(0.0)}), listed({Value(1.0), TX(8035), Value(0.45)})})}; invoke(t180082, NM(1710), SITE(116741), t180083, uint32_t(4)); }); });
(void)({ const Value t180085 = P14_77117; ({ const Value t180086[] = {({ const Value t180087[] = {TX(8640)}; call(G.s_3291, undefined, t180087, uint32_t(1)); }), Value(46.0), Value(66.4), listed({listed({Value(0.0), TX(1400), Value(0.02)}), listed({Value(1.0), TX(1400), Value(0.16)})})}; invoke(t180085, NM(1710), SITE(116742), t180086, uint32_t(4)); }); });
(void)({ const Value t180088 = P14_77117; ({ const Value t180089[] = {({ const Value t180090[] = {TX(8641)}; call(G.s_3291, undefined, t180090, uint32_t(1)); }), Value(48.0), Value(69.0), listed({listed({Value(0.0), TX(1400), Value(0.06)}), listed({Value(1.0), TX(1400), Value(0.3)})})}; invoke(t180088, NM(1710), SITE(116743), t180089, uint32_t(4)); }); });
(void)({ const Value t180091[] = {P14_77117, B8_77118, Value(55.0), Value(68.0), TX(1339), Value(0.22)}; call(G.band3_3297, undefined, t180091, uint32_t(6)); });
(void)({ const Value t180092 = P14_77117; ({ const Value t180093[] = {({ const Value t180094[] = {TX(8642)}; call(G.s_3291, undefined, t180094, uint32_t(1)); }), Value(0.4), TX(1339), Value(0.55)}; invoke(t180092, NM(156), SITE(116744), t180093, uint32_t(4)); }); });
(void)({ const Value t180095 = P14_77117; ({ const Value t180096[] = {({ const Value t180097[] = {TX(8643)}; call(G.s_3291, undefined, t180097, uint32_t(1)); }), TX(8035)}; invoke(t180095, NM(169), SITE(116745), t180096, uint32_t(2)); }); });
(void)({ const Value t180098 = P14_77117; ({ const Value t180099[] = {({ const Value t180100[] = {TX(8643)}; call(G.s_3291, undefined, t180100, uint32_t(1)); }), Value(0.3), TX(1408), Value(0.7)}; invoke(t180098, NM(1709), SITE(116746), t180099, uint32_t(4)); }); });
Value D9_77122 = ({ const Value t180101[] = {TX(8644)}; call(G.m_3292, undefined, t180101, uint32_t(1)); });
(void)({ const Value t180102 = P14_77117; ({ const Value t180103[] = {D9_77122, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t180102, NM(154), SITE(116747), t180103, uint32_t(2)); }); });
(void)({ const Value t180104 = P14_77117; ({ const Value t180105[] = {D9_77122, Value(20.0), Value(48.6), listed({listed({Value(0.0), TX(1408), Value(0.8)}), listed({Value(0.55), TX(1408), Value(0.15)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)}), Value(0.55)})})}; invoke(t180104, NM(192), SITE(116748), t180105, uint32_t(4)); }); });
(void)({ const Value t180106 = P14_77117; ({ const Value t180107[] = {({ const Value t180108[] = {TX(8645)}; call(G.s_3291, undefined, t180108, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.85)}; invoke(t180106, NM(156), SITE(116749), t180107, uint32_t(4)); }); });
(void)({ const Value t180109 = P14_77117; ({ const Value t180110[] = {({ const Value t180111[] = {TX(8646)}; call(G.s_3291, undefined, t180111, uint32_t(1)); }), Value(0.3), TX(1408), Value(0.7)}; invoke(t180109, NM(1709), SITE(116750), t180110, uint32_t(4)); }); });
(void)({ const Value t180112 = P14_77117; ({ const Value t180113[] = {({ const Value t180114[] = {TX(8647)}; call(G.m_3292, undefined, t180114, uint32_t(1)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t180112, NM(154), SITE(116751), t180113, uint32_t(2)); }); });
(void)({ const Value t180115 = P14_77117; ({ const Value t180116[] = {({ const Value t180117[] = {TX(8648)}; call(G.m_3292, undefined, t180117, uint32_t(1)); }), Value(31.0), Value(41.0), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(62.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(40.0)})})})}; invoke(t180115, NM(192), SITE(116752), t180116, uint32_t(4)); }); });
(void)({ const Value t180118 = P14_77117; ({ const Value t180119[] = {Value(0.0), Value(36.2), Value(52.0), Value(11.0)}; invoke(t180118, NM(542), SITE(116753), t180119, uint32_t(4)); }); });
(void)({ const Value t180120 = P14_77117; ({ const Value t180121[] = {({ const Value t180122[] = {TX(8649)}; call(G.s_3291, undefined, t180122, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t180120, NM(169), SITE(116754), t180121, uint32_t(2)); }); });
(void)({ const Value t180123 = P14_77117; ({ const Value t180124[] = {({ const Value t180125[] = {TX(8649)}; call(G.s_3291, undefined, t180125, uint32_t(1)); }), Value(23.0), Value(43.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.7)}), listed({Value(1.0), TX(1408), Value(0.5)})})}; invoke(t180123, NM(1710), SITE(116755), t180124, uint32_t(4)); }); });
(void)({ const Value t180126 = P14_77117; ({ const Value t180127[] = {({ const Value t180128[] = {TX(8650)}; call(G.s_3291, undefined, t180128, uint32_t(1)); }), TX(1408)}; invoke(t180126, NM(169), SITE(116756), t180127, uint32_t(2)); }); });
(void)({ const Value t180129 = P14_77117; ({ const Value t180130[] = {({ const Value t180131[] = {TX(8651)}; call(G.s_3291, undefined, t180131, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t180129, NM(1709), SITE(116757), t180130, uint32_t(4)); }); });
(void)({ const Value t180132 = P14_77117; ({ const Value t180133[] = {Value(83.4), Value(31.4), Value(4.9), Value(5.6)}; invoke(t180132, NM(709), SITE(116758), t180133, uint32_t(4)); }); });
(void)({ const Value t180134 = P14_77117; ({ const Value t180135[] = {Value(71.4), Value(32.4), Value(5.6), Value(6.4)}; invoke(t180134, NM(709), SITE(116759), t180135, uint32_t(4)); }); });
(void)({ const Value t180136 = P14_77117; ({ const Value t180137[] = {({ const Value t180138[] = {Value(83.4), Value(31.4), Value(4.5), Value(5.2)}; call(G.ring3_3294, undefined, t180138, uint32_t(4)); }), Value(0.7), TX(1407), Value(0.9)}; invoke(t180136, NM(1709), SITE(116760), t180137, uint32_t(4)); }); });
(void)({ const Value t180139 = P14_77117; ({ const Value t180140[] = {({ const Value t180141[] = {Value(71.4), Value(32.4), Value(5.2), Value(6.0)}; call(G.ring3_3294, undefined, t180141, uint32_t(4)); }), Value(0.7), TX(1407), Value(0.9)}; invoke(t180139, NM(1709), SITE(116761), t180140, uint32_t(4)); }); });
Value U2_77123 = ({ const Value t180142[] = {TX(8652)}; call(G.m_3292, undefined, t180142, uint32_t(1)); });
(void)({ const Value t180143 = P14_77117; ({ const Value t180144[] = {U2_77123, listed({Value(22.0), Value(24.0), Value(27.0)})}; invoke(t180143, NM(154), SITE(116762), t180144, uint32_t(2)); }); });
(void)({ const Value t180145 = P14_77117; ({ const Value t180146[] = {U2_77123, Value(15.0), Value(24.0), listed({listed({Value(0.0), TX(1408), Value(0.7)}), listed({Value(0.8), TX(1408), Value(0.1)}), listed({Value(1.0), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.5)})})}; invoke(t180145, NM(192), SITE(116763), t180146, uint32_t(4)); }); });
for (Walk t180147(listed({listed({Value(31.0), Value(28.6)}), listed({Value(60.0), Value(45.6)})})); t180147.next();) { const Value t180148 = listOf(t180147.now()); Value x_77132 = element(t180148, 0.0); Value y_77133 = element(t180148, 1.0);
{
(void)({ const Value t180149 = P14_77117; ({ const Value t180150[] = {glue({TX(2295), x_77132, TX(25), y_77133, TX(8653)}), Value(1.5), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t180149, NM(1709), SITE(116764), t180150, uint32_t(4)); }); });
(void)({ const Value t180151 = P14_77117; ({ const Value t180152[] = {glue({TX(2295), add(x_77132, Value(0.8)), TX(25), y_77133, TX(8653)}), Value(0.5), TX(1408), Value(0.9)}; invoke(t180151, NM(1709), SITE(116765), t180152, uint32_t(4)); }); });
(void)({ const Value t180153 = P14_77117; ({ const Value t180154[] = {glue({TX(2295), Value((num(x_77132) - 0.7)), TX(25), y_77133, TX(8653)}), Value(0.35), listed({Value(86.0), Value(92.0), Value(96.0)}), Value(0.7)}; invoke(t180153, NM(1709), SITE(116766), t180154, uint32_t(4)); }); });
}
}
for (Walk t180155(listed({listed({Value(28.6), Value(56.0)}), listed({Value(80.0), Value(52.6)})})); t180155.next();) { const Value t180156 = listOf(t180155.now()); Value x_77134 = element(t180156, 0.0); Value y_77135 = element(t180156, 1.0);
(void)({ const Value t180157 = P14_77117; ({ const Value t180158[] = {({ const Value t180159[] = {x_77134, y_77135, Value(0.9)}; call(G.ring3_3294, undefined, t180159, uint32_t(3)); }), Value(0.3), TX(2299), Value(0.7)}; invoke(t180157, NM(1709), SITE(116767), t180158, uint32_t(4)); }); });
}
return undefined;
}
// bonnet 109810
Value w13127(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77514 = c[0]; 
Value d_77515 = ({ const Value t183125[] = {TX(9224)}; call(G.s_3291, undefined, t183125, uint32_t(1)); });
(void)({ const Value t183126 = P14_77514; ({ const Value t183127[] = {d_77515}; invoke(t183126, NM(154), SITE(117803), t183127, uint32_t(1)); }); });
(void)({ const Value t183128 = P14_77514; ({ const Value t183129[] = {d_77515, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.55), TX(1339), Value(0.04)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t183128, NM(192), SITE(117804), t183129, uint32_t(4)); }); });
(void)({ const Value t183130 = P14_77514; ({ const Value t183131[] = {({ const Value t183132[] = {TX(9225)}; call(G.s_3291, undefined, t183132, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t183130, NM(156), SITE(117805), t183131, uint32_t(4)); }); });
(void)({ const Value t183133 = P14_77514; ({ const Value t183134[] = {({ const Value t183135[] = {TX(9226)}; call(G.s_3291, undefined, t183135, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t183133, NM(156), SITE(117806), t183134, uint32_t(4)); }); });
(void)({ const Value t183136 = P14_77514; ({ const Value t183137[] = {({ const Value t183138[] = {TX(9227)}; call(G.s_3291, undefined, t183138, uint32_t(1)); }), Value(0.8), TX(1408), Value(1.0)}; invoke(t183136, NM(156), SITE(117807), t183137, uint32_t(4)); }); });
(void)({ const Value t183139 = P14_77514; ({ const Value t183140[] = {({ const Value t183141[] = {TX(9228)}; call(G.s_3291, undefined, t183141, uint32_t(1)); }), Value(0.8), TX(1408), Value(1.0)}; invoke(t183139, NM(156), SITE(117808), t183140, uint32_t(4)); }); });
return undefined;
}
// draw 110748
Value w13191(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77863 = c[0]; 
for (Walk t185058(listed({Value((-1.0)), Value(1.0)})); t185058.next();) { Value k_77865 = t185058.now();
(void)({ const Value t185059[] = {P14_77863, listed({listed({Value((num(k_77865) * 5.0)), Value(2.4)}), listed({Value((num(k_77865) * 16.8)), Value(1.6)})}), Value(6.2), Value(5.0), listed({Value(36.0), Value(39.0), Value(42.0)})}; call(G.spoke2_3328, undefined, t185059, uint32_t(5)); });
}
(void)({ const Value t185060[] = {P14_77863, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(8.4), Value(6.4), listed({Value(32.0), Value(35.0), Value(37.0)})}; call(G.spoke2_3328, undefined, t185060, uint32_t(5)); });
(void)({ const Value t185061[] = {P14_77863, Value(18.4), Value(3.1), listed({Value(38.0), Value(41.0), Value(44.0)})}; call(G.rim2_3327, undefined, t185061, uint32_t(4)); });
Value h4_77864 = ({ const Value t185062[] = {TX(9544)}; call(G.half2_3316, undefined, t185062, uint32_t(1)); });
(void)({ const Value t185063 = P14_77863; ({ const Value t185064[] = {h4_77864, Value((-8.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(1.0), listed({Value(50.0), Value(53.0), Value(56.0)})})})}; invoke(t185063, NM(192), SITE(118449), t185064, uint32_t(4)); }); });
(void)({ const Value t185065 = P14_77863; ({ const Value t185066[] = {h4_77864, Value(0.4), TX(1408), Value(0.8)}; invoke(t185065, NM(156), SITE(118450), t185066, uint32_t(4)); }); });
(void)({ const Value t185067 = P14_77863; ({ const Value t185068[] = {({ const Value t185069[] = {Value(0.0), Value((-0.6)), Value(3.0)}; call(G.ov2_3320, undefined, t185069, uint32_t(3)); }), Value(0.35), TX(1408), Value(0.6)}; invoke(t185067, NM(156), SITE(118451), t185068, uint32_t(4)); }); });
return undefined;
}
// draw 110898
Value w13196(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77880 = c[0]; 
Value c2_77881 = listed({Value(44.0), Value(48.0), Value(51.0)});
(void)({ const Value t185390[] = {P14_77880, Value(5.0)}; call(G.stalks_3330, undefined, t185390, uint32_t(2)); });
for (Walk t185391(listed({Value((-1.0)), Value(1.0)})); t185391.next();) { Value k_77883 = t185391.now();
{
(void)({ const Value t185392[] = {P14_77880, listed({listed({Value((num(k_77883) * 6.0)), Value(1.0)}), listed({Value((num(k_77883) * 17.0)), Value(1.0)})}), Value(7.0), Value(5.4), c2_77881}; call(G.spoke2_3328, undefined, t185392, uint32_t(5)); });
(void)({ const Value t185393[] = {P14_77880, listed({listed({Value((num(k_77883) * 3.4)), Value((-4.0))}), listed({Value((num(k_77883) * 8.2)), Value((-16.2))})}), Value(6.4), Value(5.4), c2_77881}; call(G.spoke2_3328, undefined, t185393, uint32_t(5)); });
}
}
(void)({ const Value t185394[] = {P14_77880, Value(18.6), Value(3.2), c2_77881}; call(G.rim2_3327, undefined, t185394, uint32_t(4)); });
Value h4_77882 = ({ const Value t185395[] = {TX(9618)}; call(G.half2_3316, undefined, t185395, uint32_t(1)); });
(void)({ const Value t185396 = P14_77880; ({ const Value t185397[] = {h4_77882, Value((-8.0)), Value(6.4), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)})})})}; invoke(t185396, NM(192), SITE(118558), t185397, uint32_t(4)); }); });
(void)({ const Value t185398 = P14_77880; ({ const Value t185399[] = {h4_77882, Value(0.4), TX(1408), Value(0.8)}; invoke(t185398, NM(156), SITE(118559), t185399, uint32_t(4)); }); });
(void)({ const Value t185400 = P14_77880; ({ const Value t185401[] = {({ const Value t185402[] = {TX(9619)}; call(G.run4_3319, undefined, t185402, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.6)}; invoke(t185400, NM(1709), SITE(118560), t185401, uint32_t(4)); }); });
(void)({ const Value t185403 = P14_77880; ({ const Value t185404[] = {({ const Value t185405[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov2_3320, undefined, t185405, uint32_t(3)); }), Value(0.35), TX(1408), Value(0.6)}; invoke(t185403, NM(156), SITE(118561), t185404, uint32_t(4)); }); });
return undefined;
}
// front 111551
Value w13221(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77969 = c[0]; 
Value b_77970 = ({ const Value t186771[] = {G.E15_3364}; call(G.half2_3316, undefined, t186771, uint32_t(1)); });
(void)({ const Value t186772 = P14_77969; ({ const Value t186773[] = {b_77970}; invoke(t186772, NM(154), SITE(119006), t186773, uint32_t(1)); }); });
(void)({ const Value t186774 = P14_77969; ({ const Value t186775[] = {b_77970, Value(98.0), Value(330.0), listed({listed({Value(0.0), TX(1621), Value(0.8)}), listed({Value(0.6), TX(1621), Value(0.4)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t186774, NM(192), SITE(119007), t186775, uint32_t(4)); }); });
(void)({ const Value t186776 = P14_77969; ({ const Value t186777[] = {b_77970, Value((-112.0)), Value(112.0), listed({listed({Value(0.0), TX(1621), Value(0.6)}), listed({Value(0.08), TX(1621), Value(0.1)}), listed({Value(0.92), TX(1621), Value(0.1)}), listed({Value(1.0), TX(1621), Value(0.6)})})}; invoke(t186776, NM(1708), SITE(119008), t186777, uint32_t(4)); }); });
(void)({ const Value t186778 = P14_77969; ({ const Value t186779[] = {b_77970, Value(0.9), TX(2299), Value(0.75)}; invoke(t186778, NM(156), SITE(119009), t186779, uint32_t(4)); }); });
(void)({ const Value t186780 = P14_77969; ({ const Value t186781[] = {({ const Value t186782[] = {Value(96.6), Value(98.0), Value(15.0), Value(180.0)}; call(G.box5_3321, undefined, t186782, uint32_t(4)); }), TX(1407)}; invoke(t186780, NM(169), SITE(119010), t186781, uint32_t(2)); }); });
(void)({ const Value t186783[] = {P14_77969, Value(96.6), Value(98.0), Value(15.0), Value(180.0)}; call(G.CHROME_3341, undefined, t186783, uint32_t(5)); });
(void)({ const Value t186784 = P14_77969; ({ const Value t186785[] = {({ const Value t186786[] = {TX(9894)}; call(G.shut_3318, undefined, t186786, uint32_t(1)); }), TX(1407)}; invoke(t186784, NM(169), SITE(119011), t186785, uint32_t(2)); }); });
(void)({ const Value t186787[] = {P14_77969, Value(97.4), Value(277.0), Value(13.4), Value(82.0)}; call(G.CHROME_3341, undefined, t186787, uint32_t(5)); });
(void)({ const Value t186788 = P14_77969; ({ const Value t186789[] = {TX(9895), Value(0.7), TX(1408), Value(0.6)}; invoke(t186788, NM(1709), SITE(119012), t186789, uint32_t(4)); }); });
{ double y_77979 = 111.0;
for (; (y_77979 < 270.0); (void)(y_77979 = (y_77979 + 25.6))) {
(void)({ const Value t186791 = P14_77969; ({ const Value t186792[] = {glue({TX(9896), ({ const Value t186793[] = {Value(y_77979)}; call(G.R_3312, undefined, t186793, uint32_t(1)); }), TX(9897)}), Value(1.8), listed({Value(90.0), Value(97.0), Value(102.0)}), Value(0.9)}; invoke(t186791, NM(1709), SITE(119013), t186792, uint32_t(4)); }); });
} }
(void)({ const Value t186794 = P14_77969; ({ const Value t186795[] = {({ const Value t186796[] = {Value(70.0), Value(22.0), Value(46.0), Value(64.0), Value(3.0)}; call(G.box5_3321, undefined, t186796, uint32_t(5)); }), TX(2317)}; invoke(t186794, NM(169), SITE(119014), t186795, uint32_t(2)); }); });
(void)({ const Value t186797 = P14_77969; ({ const Value t186798[] = {({ const Value t186799[] = {Value(70.0), Value(22.0), Value(46.0), Value(64.0), Value(3.0)}; call(G.box5_3321, undefined, t186799, uint32_t(5)); }), Value(22.0), Value(86.0), listed({listed({Value(0.0), TX(1408), Value(0.7)}), listed({Value(1.0), TX(1408), Value(0.3)})})}; invoke(t186797, NM(1710), SITE(119015), t186798, uint32_t(4)); }); });
(void)({ const Value t186800 = P14_77969; ({ const Value t186801[] = {({ const Value t186802[] = {Value((-70.0)), Value(34.0), Value(140.0), Value(60.0)}; call(G.box5_3321, undefined, t186802, uint32_t(4)); }), TX(1408)}; invoke(t186800, NM(154), SITE(119016), t186801, uint32_t(2)); }); });
(void)({ const Value t186803 = P14_77969; ({ const Value t186804[] = {Value(106.0), Value(52.0), Value(29.0)}; invoke(t186803, NM(513), SITE(119017), t186804, uint32_t(3)); }); });
Value c2_77971 = ({ const Value t186805[] = {TX(9898)}; call(G.half2_3316, undefined, t186805, uint32_t(1)); });
(void)({ const Value t186806 = P14_77969; ({ const Value t186807[] = {c2_77971}; invoke(t186806, NM(154), SITE(119018), t186807, uint32_t(1)); }); });
(void)({ const Value t186808 = P14_77969; ({ const Value t186809[] = {c2_77971, Value(100.0), Value(280.0), listed({listed({Value(0.0), TX(1621), Value(0.7)}), listed({Value(0.5), TX(1621), Value(0.2)}), listed({Value(0.9), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.7)})})}; invoke(t186808, NM(192), SITE(119019), t186809, uint32_t(4)); }); });
(void)({ const Value t186810 = P14_77969; ({ const Value t186811[] = {c2_77971, Value((-97.0)), Value(97.0), listed({listed({Value(0.0), TX(1621), Value(0.6)}), listed({Value(0.08), TX(1621), Value(0.1)}), listed({Value(0.92), TX(1621), Value(0.1)}), listed({Value(1.0), TX(1621), Value(0.6)})})}; invoke(t186810, NM(1708), SITE(119020), t186811, uint32_t(4)); }); });
(void)({ const Value t186812 = P14_77969; ({ const Value t186813[] = {c2_77971, Value(0.8), TX(2299), Value(0.75)}; invoke(t186812, NM(156), SITE(119021), t186813, uint32_t(4)); }); });
(void)({ const Value t186814 = P14_77969; ({ const Value t186815[] = {({ const Value t186816[] = {TX(9899)}; call(G.shut_3318, undefined, t186816, uint32_t(1)); }), TX(1408)}; invoke(t186814, NM(169), SITE(119022), t186815, uint32_t(2)); }); });
(void)({ const Value t186817 = P14_77969; ({ const Value t186818[] = {({ const Value t186819[] = {Value((-3.6)), Value(200.0), Value(7.2), Value(50.0)}; call(G.box5_3321, undefined, t186819, uint32_t(4)); }), TX(1408)}; invoke(t186817, NM(154), SITE(119023), t186818, uint32_t(2)); }); });
(void)({ const Value t186820 = P14_77969; ({ const Value t186821[] = {TX(9900), Value(0.8), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.8)}; invoke(t186820, NM(156), SITE(119024), t186821, uint32_t(4)); }); });
(void)({ const Value t186822 = P14_77969; ({ const Value t186823[] = {({ const Value t186824[] = {TX(9901)}; call(G.shut_3318, undefined, t186824, uint32_t(1)); }), Value(202.0), Value(248.0), listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.45), TX(1394)}), listed({Value(1.0), G.PANE_3324})})}; invoke(t186822, NM(1710), SITE(119025), t186823, uint32_t(4)); }); });
(void)({ const Value t186825 = P14_77969; ({ const Value t186826[] = {({ const Value t186827[] = {TX(9902)}; call(G.shut_3318, undefined, t186827, uint32_t(1)); }), listed({Value(15.0), Value(18.0), Value(20.0)}), Value(0.55)}; invoke(t186825, NM(169), SITE(119026), t186826, uint32_t(3)); }); });
(void)({ const Value t186828 = P14_77969; ({ const Value t186829[] = {({ const Value t186830[] = {TX(9903)}; call(G.shut_3318, undefined, t186830, uint32_t(1)); }), Value(1.5), TX(1408), Value(0.8)}; invoke(t186828, NM(156), SITE(119027), t186829, uint32_t(4)); }); });
for (Walk t186831(listed({Value((-60.0)), Value(14.0)})); t186831.next();) { Value x_77980 = t186831.now();
(void)({ const Value t186832 = P14_77969; ({ const Value t186833[] = {glue({TX(2295), x_77980, TX(9904), add(x_77980, Value(34.0)), TX(9905)}), Value(1.1), TX(1408), Value(0.9)}; invoke(t186832, NM(156), SITE(119028), t186833, uint32_t(4)); }); });
}
Value v_77972 = ({ const Value t186834[] = {TX(9906)}; call(G.half2_3316, undefined, t186834, uint32_t(1)); });
(void)({ const Value t186835 = P14_77969; ({ const Value t186836[] = {v_77972, TX(1407)}; invoke(t186835, NM(154), SITE(119029), t186836, uint32_t(2)); }); });
(void)({ const Value t186837 = P14_77969; ({ const Value t186838[] = {v_77972, Value(245.0), Value(268.4), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)})}), listed({Value(0.4), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.52), listed({Value(86.0), Value(98.0), Value(106.0)})}), listed({Value(0.8), TX(1407)}), listed({Value(1.0), TX(1551)})})}; invoke(t186837, NM(192), SITE(119030), t186838, uint32_t(4)); }); });
(void)({ const Value t186839 = P14_77969; ({ const Value t186840[] = {v_77972, Value(0.6), TX(1408), Value(0.6)}; invoke(t186839, NM(156), SITE(119031), t186840, uint32_t(4)); }); });
for (Walk t186841(listed({Value(0.0), Value(30.0), Value(60.0)})); t186841.next();) { Value x_77981 = t186841.now();
{
Value q2_77982 = ({ const Value t186842[] = {x_77981, Value((276.4 - (num(x_77981) * 0.03))), Value(4.4), Value(2.6)}; call(G.ov2_3320, undefined, t186842, uint32_t(4)); });
(void)({ const Value t186843 = P14_77969; const Value t186844 = element(t186843, (truthy(x_77981) ? TX(555) : TX(1330))); ({ const Value t186845[] = {q2_77982, (truthy(({ const Value t186846[] = {P14_77969}; call(G.LIT4_3331, undefined, t186846, uint32_t(1)); })) ? listed({Value(255.0), Value(186.0), Value(84.0)}) : TX(1410))}; call(t186844, t186843, t186845, uint32_t(2)); }); });
(void)({ const Value t186847 = P14_77969; const Value t186848 = element(t186847, (truthy(x_77981) ? TX(8017) : TX(6150))); ({ const Value t186849[] = {q2_77982, Value(0.5), TX(1408), Value(0.6)}; call(t186848, t186847, t186849, uint32_t(4)); }); });
}
}
(void)({ const Value t186850 = P14_77969; ({ const Value t186851[] = {({ const Value t186852[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov2_3320, undefined, t186852, uint32_t(3)); }), TX(1407)}; invoke(t186850, NM(169), SITE(119032), t186851, uint32_t(2)); }); });
(void)({ const Value t186853 = P14_77969; ({ const Value t186854[] = {({ const Value t186855[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov2_3320, undefined, t186855, uint32_t(3)); }), Value(278.0), Value(292.0), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)}), Value(0.8)}), listed({Value(1.0), TX(1551), Value(0.5)})})}; invoke(t186853, NM(1710), SITE(119033), t186854, uint32_t(4)); }); });
(void)({ const Value t186856 = P14_77969; ({ const Value t186857[] = {({ const Value t186858[] = {Value(40.0), Value(285.0), Value(4.4)}; call(G.ov2_3320, undefined, t186858, uint32_t(3)); }), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t186856, NM(169), SITE(119034), t186857, uint32_t(2)); }); });
(void)({ const Value t186859 = P14_77969; ({ const Value t186860[] = {({ const Value t186861[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov2_3320, undefined, t186861, uint32_t(3)); }), Value(0.5), TX(1408), Value(0.6)}; invoke(t186859, NM(1709), SITE(119035), t186860, uint32_t(4)); }); });
(void)({ const Value t186862 = P14_77969; ({ const Value t186863[] = {TX(9907), Value(1.8), TX(1407), Value(1.0)}; invoke(t186862, NM(1709), SITE(119036), t186863, uint32_t(4)); }); });
(void)({ const Value t186864 = P14_77969; ({ const Value t186865[] = {TX(9908), Value(1.8), TX(1407), Value(1.0)}; invoke(t186864, NM(1709), SITE(119037), t186865, uint32_t(4)); }); });
(void)({ const Value t186866 = P14_77969; ({ const Value t186867[] = {({ const Value t186868[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box5_3321, undefined, t186868, uint32_t(5)); }), TX(1407)}; invoke(t186866, NM(169), SITE(119038), t186867, uint32_t(2)); }); });
(void)({ const Value t186869[] = {P14_77969, Value(118.6), Value(206.0), Value(18.0), Value(47.0)}; call(G.CHROME_3341, undefined, t186869, uint32_t(5)); });
(void)({ const Value t186870 = P14_77969; ({ const Value t186871[] = {({ const Value t186872[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box5_3321, undefined, t186872, uint32_t(5)); }), Value(0.6), TX(1408), Value(0.6)}; invoke(t186870, NM(1709), SITE(119039), t186871, uint32_t(4)); }); });
(void)({ const Value t186873 = P14_77969; ({ const Value t186874[] = {({ const Value t186875[] = {Value(68.0), Value(110.0), Value(34.0), Value(84.0), Value(4.0)}; call(G.box5_3321, undefined, t186875, uint32_t(5)); }), TX(1407)}; invoke(t186873, NM(169), SITE(119040), t186874, uint32_t(2)); }); });
(void)({ const Value t186876[] = {P14_77969, Value(68.0), Value(112.0), Value(34.0), Value(62.0)}; call(G.CHROME_3341, undefined, t186876, uint32_t(5)); });
(void)({ const Value t186877 = P14_77969; ({ const Value t186878[] = {({ const Value t186879[] = {Value(68.0), Value(174.0), Value(34.0), Value(17.0)}; call(G.box5_3321, undefined, t186879, uint32_t(4)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t186877, NM(169), SITE(119041), t186878, uint32_t(2)); }); });
{ double y_77983 = 176.0;
for (; (y_77983 < 190.0); (void)(y_77983 = (y_77983 + 2.6))) {
(void)({ const Value t186881 = P14_77969; ({ const Value t186882[] = {glue({TX(9909), ({ const Value t186883[] = {Value(y_77983)}; call(G.R_3312, undefined, t186883, uint32_t(1)); }), TX(9910)}), Value(0.6), listed({Value(84.0), Value(91.0), Value(96.0)}), Value(0.7)}; invoke(t186881, NM(1709), SITE(119042), t186882, uint32_t(4)); }); });
} }
(void)({ const Value t186884 = P14_77969; ({ const Value t186885[] = {({ const Value t186886[] = {Value(66.6), Value(190.6), Value(36.8), Value(4.4), Value(2.0)}; call(G.box5_3321, undefined, t186886, uint32_t(5)); }), TX(2317)}; invoke(t186884, NM(169), SITE(119043), t186885, uint32_t(2)); }); });
(void)({ const Value t186887 = P14_77969; ({ const Value t186888[] = {({ const Value t186889[] = {Value(66.6), Value(190.6), Value(36.8), Value(4.4), Value(2.0)}; call(G.box5_3321, undefined, t186889, uint32_t(5)); }), Value(190.0), Value(195.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.5)})})}; invoke(t186887, NM(1710), SITE(119044), t186888, uint32_t(4)); }); });
for (Walk t186890(listed({Value(118.0), Value(141.0), Value(174.0)})); t186890.next();) { Value y_77984 = t186890.now();
(void)({ const Value t186891 = P14_77969; ({ const Value t186892[] = {glue({TX(9911), y_77984, TX(9912)}), Value(0.8), TX(1408), Value(0.5)}; invoke(t186891, NM(1709), SITE(119045), t186892, uint32_t(4)); }); });
}
Value h4_77973 = ({ const Value t186893[] = {TX(9913)}; call(G.half2_3316, undefined, t186893, uint32_t(1)); });
(void)({ const Value t186894 = P14_77969; ({ const Value t186895[] = {h4_77973}; invoke(t186894, NM(154), SITE(119046), t186895, uint32_t(1)); }); });
(void)({ const Value t186896 = P14_77969; ({ const Value t186897[] = {h4_77973, Value(96.0), Value(202.0), listed({listed({Value(0.0), TX(1621), Value(0.6)}), listed({Value(0.8), TX(1621), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.7)})})}; invoke(t186896, NM(192), SITE(119047), t186897, uint32_t(4)); }); });
(void)({ const Value t186898 = P14_77969; ({ const Value t186899[] = {h4_77973, Value((-67.0)), Value(67.0), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(0.06), TX(1339), Value(0.3)}), listed({Value(0.12), TX(1621), Value(0.1)}), listed({Value(0.88), TX(1621), Value(0.1)}), listed({Value(0.94), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1621), Value(0.5)})})}; invoke(t186898, NM(1708), SITE(119048), t186899, uint32_t(4)); }); });
(void)({ const Value t186900 = P14_77969; ({ const Value t186901[] = {h4_77973, Value(0.7), TX(2299), Value(0.75)}; invoke(t186900, NM(156), SITE(119049), t186901, uint32_t(4)); }); });
Value w_77974 = ({ const Value t186902[] = {TX(9914)}; call(G.shut_3318, undefined, t186902, uint32_t(1)); });
(void)({ const Value t186903 = P14_77969; ({ const Value t186904[] = {w_77974}; invoke(t186903, NM(169), SITE(119050), t186904, uint32_t(1)); }); });
(void)({ const Value t186905 = P14_77969; ({ const Value t186906[] = {w_77974, Value(70.0), Value(119.0), listed({listed({Value(0.0), TX(1621), Value(0.7)}), listed({Value(0.5), TX(1621), Value(0.2)}), listed({Value(0.85), TX(1339), Value(0.25)}), listed({Value(1.0), TX(1339), Value(0.9)})})}; invoke(t186905, NM(1710), SITE(119051), t186906, uint32_t(4)); }); });
(void)({ const Value t186907 = P14_77969; ({ const Value t186908[] = {w_77974, Value(0.7), TX(2299), Value(0.75)}; invoke(t186907, NM(1709), SITE(119052), t186908, uint32_t(4)); }); });
Value g_77975 = ({ const Value t186909[] = {TX(9915)}; call(G.half2_3316, undefined, t186909, uint32_t(1)); });
(void)({ const Value t186910 = P14_77969; ({ const Value t186911[] = {g_77975, TX(1407)}; invoke(t186910, NM(154), SITE(119053), t186911, uint32_t(2)); }); });
(void)({ const Value t186912 = P14_77969; ({ const Value t186913[] = {g_77975, Value((-58.0)), Value(58.0), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)})}), listed({Value(0.04), TX(1551)}), listed({Value(0.09), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.5), TX(1407)}), listed({Value(0.91), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.96), TX(1551)}), listed({Value(1.0), listed({Value(70.0), Value(78.0), Value(84.0)})})})}; invoke(t186912, NM(1708), SITE(119054), t186913, uint32_t(4)); }); });
(void)({ const Value t186914 = P14_77969; ({ const Value t186915[] = {g_77975, Value(82.0), Value(198.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.4), TX(1408), Value(0.0)}), listed({Value(0.88), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.7)})})}; invoke(t186914, NM(192), SITE(119055), t186915, uint32_t(4)); }); });
(void)({ const Value t186916 = P14_77969; ({ const Value t186917[] = {g_77975, Value(0.7), TX(1408), Value(0.6)}; invoke(t186916, NM(156), SITE(119056), t186917, uint32_t(4)); }); });
Value n3_77976 = ({ const Value t186918[] = {TX(9916)}; call(G.half2_3316, undefined, t186918, uint32_t(1)); });
(void)({ const Value t186919 = P14_77969; ({ const Value t186920[] = {n3_77976, TX(1408)}; invoke(t186919, NM(154), SITE(119057), t186920, uint32_t(2)); }); });
(void)({ const Value t186921 = P14_77969; ({ const Value t186922[] = {n3_77976, Value(86.0), Value(187.0), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), listed({Value(62.0), Value(68.0), Value(72.0)})})})}; invoke(t186921, NM(192), SITE(119058), t186922, uint32_t(4)); }); });
{ double y_77985 = 88.0;
for (; (y_77985 < 186.0); (void)(y_77985 = (y_77985 + 1.9))) {
(void)({ const Value t186924 = P14_77969; ({ const Value t186925[] = {glue({TX(9917), ({ const Value t186926[] = {Value(y_77985)}; call(G.R_3312, undefined, t186926, uint32_t(1)); }), TX(9918)}), Value(0.4), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(0.4)}; invoke(t186924, NM(156), SITE(119059), t186925, uint32_t(4)); }); });
} }
{ double x_77986 = 1.9;
for (; (x_77986 < 49.0); (void)(x_77986 = (x_77986 + 1.9))) {
(void)({ const Value t186928 = P14_77969; ({ const Value t186929[] = {glue({TX(2295), ({ const Value t186930[] = {Value(x_77986)}; call(G.R_3312, undefined, t186930, uint32_t(1)); }), TX(9919), Value(((x_77986 > 44.0) ? 181.0 : 185.6))}), Value(0.3), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(0.35)}; invoke(t186928, NM(1709), SITE(119060), t186929, uint32_t(4)); }); });
} }
for (Walk t186931(listed({Value(0.0), Value(12.3), Value(24.6), Value(36.9)})); t186931.next();) { Value x_77987 = t186931.now();
{
(void)({ const Value t186932 = P14_77969; ({ const Value t186933[] = {glue({TX(2295), x_77987, TX(9920)}), Value(2.4), TX(1408), Value(0.6)}; invoke(t186932, NM(1709), SITE(119061), t186933, uint32_t(4)); }); });
(void)({ const Value t186934 = P14_77969; ({ const Value t186935[] = {glue({TX(2295), x_77987, TX(9920)}), Value(1.9), TX(2317), Value(1.0)}; invoke(t186934, NM(1709), SITE(119062), t186935, uint32_t(4)); }); });
(void)({ const Value t186936 = P14_77969; ({ const Value t186937[] = {glue({TX(2295), Value((num(x_77987) - 0.3)), TX(9920)}), Value(0.6), TX(1551), Value(0.5)}; invoke(t186936, NM(1709), SITE(119063), t186937, uint32_t(4)); }); });
}
}
(void)({ const Value t186938 = P14_77969; ({ const Value t186939[] = {n3_77976, Value(0.5), TX(1408), Value(0.8)}; invoke(t186938, NM(156), SITE(119064), t186939, uint32_t(4)); }); });
(void)({ const Value t186940 = P14_77969; ({ const Value t186941[] = {({ const Value t186942[] = {Value(0.0), Value(192.0), Value(8.0), Value(2.8)}; call(G.ov2_3320, undefined, t186942, uint32_t(4)); }), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t186940, NM(154), SITE(119065), t186941, uint32_t(2)); }); });
(void)({ const Value t186943 = P14_77969; ({ const Value t186944[] = {({ const Value t186945[] = {Value(0.0), Value(192.0), Value(8.0), Value(2.8)}; call(G.ov2_3320, undefined, t186945, uint32_t(4)); }), Value(0.4), TX(1408), Value(0.6)}; invoke(t186943, NM(156), SITE(119066), t186944, uint32_t(4)); }); });
Value o_77977 = ({ const Value t186946[] = {TX(9921)}; call(G.shut_3318, undefined, t186946, uint32_t(1)); });
(void)({ const Value t186947 = P14_77969; ({ const Value t186948[] = {o_77977, TX(1407)}; invoke(t186947, NM(169), SITE(119067), t186948, uint32_t(2)); }); });
(void)({ const Value t186949 = P14_77969; ({ const Value t186950[] = {o_77977, Value(100.0), Value(121.0), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)}), Value(0.9)}), listed({Value(0.55), TX(1407), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.7)})})}; invoke(t186949, NM(1710), SITE(119068), t186950, uint32_t(4)); }); });
(void)({ const Value t186951 = P14_77969; ({ const Value t186952[] = {o_77977, Value(0.6), TX(1408), Value(0.6)}; invoke(t186951, NM(1709), SITE(119069), t186952, uint32_t(4)); }); });
(void)({ const Value t186953 = P14_77969; ({ const Value t186954[] = {({ const Value t186955[] = {TX(9922)}; call(G.shut_3318, undefined, t186955, uint32_t(1)); }), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t186953, NM(169), SITE(119070), t186954, uint32_t(2)); }); });
(void)({ const Value t186956 = P14_77969; ({ const Value t186957[] = {TX(8011), ({ const Value t186958[] = {TX(9923)}; call(G.shut_3318, undefined, t186958, uint32_t(1)); }), listed({Value(140.0), Value(149.0), Value(154.0)})}; invoke(t186956, NM(217), SITE(119071), t186957, uint32_t(3)); }); });
(void)({ const Value t186959 = P14_77969; ({ const Value t186960[] = {TX(166), ({ const Value t186961[] = {TX(9924)}; call(G.shut_3318, undefined, t186961, uint32_t(1)); }), listed({Value(152.0), Value(161.0), Value(166.0)})}; invoke(t186959, NM(217), SITE(119072), t186960, uint32_t(3)); }); });
(void)({ const Value t186962 = P14_77969; ({ const Value t186963[] = {TX(1711), ({ const Value t186964[] = {TX(9925)}; call(G.shut_3318, undefined, t186964, uint32_t(1)); }), listed({Value(206.0), Value(120.0), Value(40.0)})}; invoke(t186962, NM(217), SITE(119073), t186963, uint32_t(3)); }); });
(void)({ const Value t186965 = P14_77969; ({ const Value t186966[] = {({ const Value t186967[] = {Value(87.6), Value(110.8), Value(5.4)}; call(G.ov2_3320, undefined, t186967, uint32_t(3)); }), Value(0.4), TX(2304), Value(0.5)}; invoke(t186965, NM(1709), SITE(119074), t186966, uint32_t(4)); }); });
(void)({ const Value t186968 = P14_77969; ({ const Value t186969[] = {({ const Value t186970[] = {Value(72.4), Value(110.8), Value(4.9)}; call(G.ov2_3320, undefined, t186970, uint32_t(3)); }), Value(0.4), TX(2304), Value(0.5)}; invoke(t186968, NM(1709), SITE(119075), t186969, uint32_t(4)); }); });
(void)({ const Value t186971 = P14_77969; ({ const Value t186972[] = {({ const Value t186973[] = {TX(9926)}; call(G.shut_3318, undefined, t186973, uint32_t(1)); }), Value(104.0), Value(118.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t186971, NM(1710), SITE(119076), t186972, uint32_t(4)); }); });
Value u_77978 = ({ const Value t186974[] = {TX(9927)}; call(G.half2_3316, undefined, t186974, uint32_t(1)); });
(void)({ const Value t186975 = P14_77969; ({ const Value t186976[] = {u_77978, TX(1407)}; invoke(t186975, NM(154), SITE(119077), t186976, uint32_t(2)); }); });
(void)({ const Value t186977 = P14_77969; ({ const Value t186978[] = {u_77978, Value(27.0), Value(80.0), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(60.0)})}), listed({Value(0.34), listed({Value(96.0), Value(102.0), Value(104.0)})}), listed({Value(0.46), listed({Value(60.0), Value(70.0), Value(76.0)})}), listed({Value(0.5), listed({Value(150.0), Value(164.0), Value(174.0)})}), listed({Value(0.85), listed({Value(204.0), Value(214.0), Value(220.0)})}), listed({Value(1.0), TX(1551)})})}; invoke(t186977, NM(192), SITE(119078), t186978, uint32_t(4)); }); });
(void)({ const Value t186979 = P14_77969; ({ const Value t186980[] = {u_77978, Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.08), TX(1408), Value(0.0)}), listed({Value(0.92), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1408), Value(0.4)})})}; invoke(t186979, NM(1708), SITE(119079), t186980, uint32_t(4)); }); });
(void)({ const Value t186981 = P14_77969; ({ const Value t186982[] = {u_77978, Value(0.7), TX(1408), Value(0.65)}; invoke(t186981, NM(156), SITE(119080), t186982, uint32_t(4)); }); });
(void)({ const Value t186983 = P14_77969; ({ const Value t186984[] = {({ const Value t186985[] = {Value(37.0), Value(64.0), Value(6.0), Value(6.0), Value(0.6)}; call(G.box5_3321, undefined, t186985, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t186983, NM(169), SITE(119081), t186984, uint32_t(2)); }); });
(void)({ const Value t186986 = P14_77969; ({ const Value t186987[] = {({ const Value t186988[] = {Value(37.0), Value(64.0), Value(6.0), Value(6.0), Value(0.6)}; call(G.box5_3321, undefined, t186988, uint32_t(5)); }), Value(0.5), TX(2317), Value(0.8)}; invoke(t186986, NM(1709), SITE(119082), t186987, uint32_t(4)); }); });
for (Walk t186989(listed({listed({Value(20.0), Value(57.0)}), listed({Value(20.0), Value(45.0)}), listed({Value(98.0), Value(57.0)}), listed({Value(98.0), Value(45.0)})})); t186989.next();) { const Value t186990 = listOf(t186989.now()); Value x_77988 = element(t186990, 0.0); Value y_77989 = element(t186990, 1.0);
(void)({ const Value t186991 = P14_77969; ({ const Value t186992[] = {({ const Value t186993[] = {x_77988, y_77989, Value(1.0)}; call(G.ov2_3320, undefined, t186993, uint32_t(3)); }), listed({Value(96.0), Value(103.0), Value(108.0)})}; invoke(t186991, NM(169), SITE(119083), t186992, uint32_t(2)); }); });
}
(void)({ const Value t186994 = P14_77969; ({ const Value t186995[] = {Value(0.0), Value(53.0), Value(30.0), Value(15.0)}; invoke(t186994, NM(542), SITE(119084), t186995, uint32_t(4)); }); });
return undefined;
}
// dash 112545
Value w13266(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78227 = c[0]; 
(void)({ const Value t188544 = P14_78227; ({ const Value t188545[] = {TX(10203), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t188544, NM(154), SITE(119610), t188545, uint32_t(2)); }); });
(void)({ const Value t188546 = P14_78227; ({ const Value t188547[] = {TX(10204), Value((-20.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.75)})})}; invoke(t188546, NM(192), SITE(119611), t188547, uint32_t(4)); }); });
(void)({ const Value t188548 = P14_78227; ({ const Value t188549[] = {TX(10205), TX(1408)}; invoke(t188548, NM(154), SITE(119612), t188549, uint32_t(2)); }); });
(void)({ const Value t188550 = P14_78227; ({ const Value t188551[] = {TX(10206), Value(0.6), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t188550, NM(156), SITE(119613), t188551, uint32_t(4)); }); });

(void)f13267(30.0, (-24.0), 9.0, 8.0, P14_78227);
(void)({ const Value t188552 = P14_78227; ({ const Value t188553[] = {TX(10207), Value((-60.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(114.0)})}), listed({Value(1.0), listed({Value(158.0), Value(164.0), Value(167.0)})})})}; invoke(t188552, NM(192), SITE(119614), t188553, uint32_t(4)); }); });
(void)({ const Value t188554 = P14_78227; ({ const Value t188555[] = {TX(10208), Value(0.5), TX(1408), Value(0.6)}; invoke(t188554, NM(156), SITE(119615), t188555, uint32_t(4)); }); });
(void)f13267((-47.0), (-22.0), 12.4, 5.0, P14_78227);
(void)f13267((-33.6), (-22.0), 12.4, 5.0, P14_78227);
(void)f13267((-73.0), (-22.6), 9.4, 5.6, P14_78227);
for (Walk t188556(listed({Value((-48.0)), Value((-40.4)), Value((-32.8))})); t188556.next();) { Value x_78234 = t188556.now();
{
(void)({ const Value t188557 = P14_78227; ({ const Value t188558[] = {({ const Value t188559[] = {x_78234, Value((-29.4)), Value(3.0)}; call(G.ell_3370, undefined, t188559, uint32_t(3)); }), TX(1408)}; invoke(t188557, NM(154), SITE(119616), t188558, uint32_t(2)); }); });
(void)({ const Value t188560 = P14_78227; ({ const Value t188561[] = {({ const Value t188562[] = {x_78234, Value((-29.4)), Value(2.1)}; call(G.ell_3370, undefined, t188562, uint32_t(3)); }), TX(2304)}; invoke(t188560, NM(154), SITE(119617), t188561, uint32_t(2)); }); });
(void)({ const Value t188563 = P14_78227; ({ const Value t188564[] = {glue({TX(2295), x_78234, TX(10209), add(x_78234, Value(0.9)), TX(10210)}), Value(0.4), TX(2336), Value(0.9)}; invoke(t188563, NM(156), SITE(119618), t188564, uint32_t(4)); }); });
}
}
(void)({ const Value t188565 = P14_78227; ({ const Value t188566[] = {({ const Value t188567[] = {Value((-40.4)), Value((-36.4)), Value(21.0), Value(5.0), Value(0.8)}; call(G.box6_3371, undefined, t188567, uint32_t(5)); }), TX(1408)}; invoke(t188565, NM(154), SITE(119619), t188566, uint32_t(2)); }); });
(void)({ const Value t188568 = P14_78227; ({ const Value t188569[] = {({ const Value t188570[] = {Value((-40.4)), Value((-42.4)), Value(21.0), Value(5.2), Value(0.8)}; call(G.box6_3371, undefined, t188570, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t188568, NM(154), SITE(119620), t188569, uint32_t(2)); }); });
(void)({ const Value t188571 = P14_78227; ({ const Value t188572[] = {({ const Value t188573[] = {Value((-40.4)), Value((-41.4)), Value(9.0), Value(1.8), Value(0.3)}; call(G.box6_3371, undefined, t188573, uint32_t(5)); }), TX(1408)}; invoke(t188571, NM(154), SITE(119621), t188572, uint32_t(2)); }); });
(void)({ const Value t188574 = P14_78227; ({ const Value t188575[] = {({ const Value t188576[] = {Value((-47.6)), Value((-48.0)), Value(1.8)}; call(G.ell_3370, undefined, t188576, uint32_t(3)); }), TX(22)}; invoke(t188574, NM(154), SITE(119622), t188575, uint32_t(2)); }); });
(void)({ const Value t188577 = P14_78227; ({ const Value t188578[] = {({ const Value t188579[] = {Value((-38.0)), Value((-52.0)), Value(6.6)}; call(G.ell_3370, undefined, t188579, uint32_t(3)); }), TX(1408)}; invoke(t188577, NM(154), SITE(119623), t188578, uint32_t(2)); }); });
(void)({ const Value t188580 = P14_78227; ({ const Value t188581[] = {({ const Value t188582[] = {Value((-38.0)), Value((-52.0)), Value(6.6)}; call(G.ell_3370, undefined, t188582, uint32_t(3)); }), Value(0.7), TX(2336), Value(0.9)}; invoke(t188580, NM(156), SITE(119624), t188581, uint32_t(4)); }); });
(void)({ const Value t188583 = P14_78227; ({ const Value t188584[] = {TX(10211), Value(1.4), TX(2317), Value(1.0)}; invoke(t188583, NM(156), SITE(119625), t188584, uint32_t(4)); }); });
(void)({ const Value t188585 = P14_78227; ({ const Value t188586[] = {({ const Value t188587[] = {Value((-39.6)), Value((-44.0)), Value(2.1), Value(3.0)}; call(G.ell_3370, undefined, t188587, uint32_t(4)); }), Value((-47.0)), Value((-41.0)), listed({listed({Value(0.0), TX(2318)}), listed({Value(1.0), TX(1407)})})}; invoke(t188585, NM(192), SITE(119626), t188586, uint32_t(4)); }); });
(void)({ const Value t188588 = P14_78227; ({ const Value t188589[] = {TX(10212), Value(0.5), TX(1408), Value(0.7)}; invoke(t188588, NM(156), SITE(119627), t188589, uint32_t(4)); }); });
(void)({ const Value t188590[] = {P14_78227, Value((-52.0)), Value(20.0)}; call(G.mirror7_3376, undefined, t188590, uint32_t(3)); });
return undefined;
}
// bonnet 113660
Value w13305(const Call& c) { (void)c;     Value P14_78436 = c[0]; 
Value N8_78437 = TX(10641);
(void)({ const Value t190427 = P14_78436; ({ const Value t190428[] = {N8_78437, Value((-20.0)), Value((-10.3)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.6), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t190427, NM(192), SITE(120374), t190428, uint32_t(4)); }); });
(void)({ const Value t190429 = P14_78436; ({ const Value t190430[] = {TX(10642), Value(0.4), TX(2299), Value(0.6)}; invoke(t190429, NM(156), SITE(120375), t190430, uint32_t(4)); }); });
(void)({ const Value t190431 = P14_78436; ({ const Value t190432[] = {TX(10643)}; invoke(t190431, NM(154), SITE(120376), t190432, uint32_t(1)); }); });
(void)({ const Value t190433 = P14_78436; ({ const Value t190434[] = {TX(10643), Value((-15.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1400), Value(0.4)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t190433, NM(192), SITE(120377), t190434, uint32_t(4)); }); });
(void)({ const Value t190435 = P14_78436; ({ const Value t190436[] = {TX(10644), Value(0.9), TX(1408), Value(1.0)}; invoke(t190435, NM(156), SITE(120378), t190436, uint32_t(4)); }); });
(void)({ const Value t190437 = P14_78436; ({ const Value t190438[] = {TX(10645), Value(0.9), TX(1408), Value(1.0)}; invoke(t190437, NM(156), SITE(120379), t190438, uint32_t(4)); }); });
return undefined;
}
// rr 113937
Value w13324(const Call& c) { (void)c;     Value x_78546 = c[0]; Value y_78547 = c[1]; Value w_78548 = c[2]; Value h4_78549 = c[3]; Value t190900 = c[4]; if (t190900.undef()) t190900 = Value(1.0); Value r_78550 = t190900; 
return glue({TX(2295), add(x_78546, r_78550), TX(25), y_78547, TX(2296), Value((num(add(x_78546, w_78548)) - num(r_78550))), TX(25), y_78547, TX(8013), add(x_78546, w_78548), TX(25), y_78547, TX(183), add(x_78546, w_78548), TX(25), add(y_78547, r_78550), TX(2296), add(x_78546, w_78548), TX(25), Value((num(add(y_78547, h4_78549)) - num(r_78550))), TX(8013), add(x_78546, w_78548), TX(25), add(y_78547, h4_78549), TX(183), Value((num(add(x_78546, w_78548)) - num(r_78550))), TX(25), add(y_78547, h4_78549), TX(2296), add(x_78546, r_78550), TX(25), add(y_78547, h4_78549), TX(8013), x_78546, TX(25), add(y_78547, h4_78549), TX(183), x_78546, TX(25), Value((num(add(y_78547, h4_78549)) - num(r_78550))), TX(2296), x_78546, TX(25), add(y_78547, r_78550), TX(8013), x_78546, TX(25), y_78547, TX(183), add(x_78546, r_78550), TX(25), y_78547, TX(2297)});
}
// draw 119577
Value w13567(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80158 = c[0]; Value L2_80159 = c[1]; Value X_80160 = c[2]; 
const Value t201125 = listOf(({ const Value t201124[] = {P14_80158, L2_80159, X_80160, made(SHAPE(1897), {Value(0.88), Value(0.8), Value(7.0), Value(9.0), Value(5.0)})}; call(G.gap2_3483, undefined, t201124, uint32_t(4)); })); Value x_80161 = element(t201125, 0.0); Value y_80162 = element(t201125, 1.0);
(void)({ const Value t201126[] = {P14_80158, ({ const Value t201127[] = {Value((num(x_80161) * 0.84)), Value(0.0), Value((num(x_80161) * 0.36)), Value((num(y_80162) - 2.0))}; call(G.between4_3493, undefined, t201127, uint32_t(4)); }), Value(0.0), y_80162, Value(0.08)}; call(G.raise_3486, undefined, t201126, uint32_t(5)); });
(void)({ const Value t201128[] = {P14_80158, ({ const Value t201129[] = {Value((num(x_80161) * 0.84)), Value(0.0), Value((num(x_80161) * 0.36)), Value((num(y_80162) - 2.0))}; call(G.two5_3491, undefined, t201129, uint32_t(4)); }), Value(0.34)}; call(G.fold_3485, undefined, t201128, uint32_t(3)); });
for (Walk t201130(listed({Value((-1.0)), Value(1.0)})); t201130.next();) { Value s2_80163 = t201130.now();
{
Value V3_80164 = glue({TX(2295), ({ const Value t201131[] = {Value(((num(s2_80163) * num(x_80161)) * 0.05))}; call(G.N5_3479, undefined, t201131, uint32_t(1)); }), TX(25), ({ const Value t201132[] = {Value((num(L2_80159) * 0.42))}; call(G.N5_3479, undefined, t201132, uint32_t(1)); }), TX(2296), ({ const Value t201133[] = {Value(((num(s2_80163) * num(x_80161)) * 0.46))}; call(G.N5_3479, undefined, t201133, uint32_t(1)); }), TX(25), ({ const Value t201134[] = {Value((num(L2_80159) * 0.36))}; call(G.N5_3479, undefined, t201134, uint32_t(1)); }), TX(2296), ({ const Value t201135[] = {Value(((num(s2_80163) * num(x_80161)) * 0.4))}; call(G.N5_3479, undefined, t201135, uint32_t(1)); }), TX(25), ({ const Value t201136[] = {Value((num(L2_80159) * 0.56))}; call(G.N5_3479, undefined, t201136, uint32_t(1)); }), TX(2296), ({ const Value t201137[] = {Value(((num(s2_80163) * num(x_80161)) * 0.05))}; call(G.N5_3479, undefined, t201137, uint32_t(1)); }), TX(25), ({ const Value t201138[] = {Value((num(L2_80159) * 0.6))}; call(G.N5_3479, undefined, t201138, uint32_t(1)); }), TX(2297)});
(void)({ const Value t201139 = P14_80158; ({ const Value t201140[] = {V3_80164, TX(1408), Value(0.94)}; invoke(t201139, NM(154), SITE(124256), t201140, uint32_t(3)); }); });
{ double i_80165 = 1.0;
for (; (i_80165 < 8.0); (i_80165 = (i_80165 + 1.0))) {
{
double u_80166 = (num(x_80161) * (0.05 + ((0.39 * i_80165) / 8.0)));
(void)({ const Value t201142 = P14_80158; ({ const Value t201143[] = {glue({TX(2295), ({ const Value t201144[] = {Value((num(s2_80163) * u_80166))}; call(G.N5_3479, undefined, t201144, uint32_t(1)); }), TX(25), ({ const Value t201145[] = {Value((num(L2_80159) * 0.41))}; call(G.N5_3479, undefined, t201145, uint32_t(1)); }), TX(2296), ({ const Value t201146[] = {Value(((num(s2_80163) * u_80166) * 0.96))}; call(G.N5_3479, undefined, t201146, uint32_t(1)); }), TX(25), ({ const Value t201147[] = {Value((num(L2_80159) * 0.57))}; call(G.N5_3479, undefined, t201147, uint32_t(1)); })}), Value(0.4), TX(1551), Value(0.16)}; invoke(t201142, NM(156), SITE(124257), t201143, uint32_t(4)); }); });
}
} }
(void)({ const Value t201148 = P14_80158; ({ const Value t201149[] = {V3_80164, Value(0.7), TX(2299), Value(0.7)}; invoke(t201148, NM(156), SITE(124258), t201149, uint32_t(4)); }); });
}
}
(void)({ const Value t201150 = P14_80158; ({ const Value t201151[] = {glue({TX(2295), ({ const Value t201152[] = {Value((num(x_80161) * 0.6))}; call(G.N5_3479, undefined, t201152, uint32_t(1)); }), TX(25), ({ const Value t201153[] = {Value((num(L2_80159) * 0.5))}; call(G.N5_3479, undefined, t201153, uint32_t(1)); }), TX(2296), ({ const Value t201154[] = {Value((num(x_80161) * 0.8))}; call(G.N5_3479, undefined, t201154, uint32_t(1)); }), TX(25), ({ const Value t201155[] = {Value((num(L2_80159) * 0.42))}; call(G.N5_3479, undefined, t201155, uint32_t(1)); }), TX(2296), ({ const Value t201156[] = {Value((num(x_80161) * 0.76))}; call(G.N5_3479, undefined, t201156, uint32_t(1)); }), TX(25), ({ const Value t201157[] = {Value((num(L2_80159) * 0.56))}; call(G.N5_3479, undefined, t201157, uint32_t(1)); }), TX(2297)}), TX(1408), Value(0.9)}; invoke(t201150, NM(154), SITE(124259), t201151, uint32_t(3)); }); });
return undefined;
}
// function 121795
Value w13773(const Call& c) { (void)c;   const Value was_81272 = c.fn->held_()[0]; const Value i_81270 = c.fn->held_()[1]; const Value v_81271 = c.fn->held_()[2];  Value q2_81275 = c[0]; Value n3_81276 = c[1]; 
return ({ const Value t204174 = global(NM(2), SITE(126716)); ({ const Value t204175[] = {({ const Value t204176 = element(was_81272, n3_81276); truthy(t204176) ? t204176 : Value(object()); }), element(q2_81275, 3.0), made(SHAPE(1945), {Value(({ Value t204178 = ({ Value t204177 = get(i_81270, NM(76), SITE(126717)); add(t204177, element(q2_81275, 1.0)); }); (num(t204178) - num(get(v_81271, NM(81), SITE(126718)))); })), get(v_81271, NM(77), SITE(126719)), add(Value((num(get(v_81271, NM(78), SITE(126720))) * 8.0)), n3_81276), Value(0.0), ({ const Value t204179 = get(element(q2_81275, 3.0), NM(820), SITE(126721)); truthy(t204179) ? t204179 : Value(1.0); })})}; invoke(t204174, NM(400), SITE(126722), t204175, uint32_t(3)); }); });
}
// after 124298
Value w14051(const Call& c) { (void)c;     Value D9_82786 = c[0]; Value P14_82787 = c[1]; Value far6_82788 = c[2]; 
if (truthy(far6_82788)) {
return undefined;
}

(void)({ const Value t207910 = P14_82787; ({ const Value t207911[] = {f14052(1.7, D9_82786), TX(1408)}; invoke(t207910, NM(154), SITE(129842), t207911, uint32_t(2)); }); });
(void)({ const Value t207912 = P14_82787; ({ const Value t207913[] = {f14052(1.7, D9_82786), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t207912, NM(156), SITE(129843), t207913, uint32_t(4)); }); });
return undefined;
}
// door 124339
Value w14055(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82796 = c[0]; 
(void)({ const Value t207951 = D9_82796; ({ const Value t207952[] = {TX(12807), Value(0.45), TX(1408), Value(0.7)}; invoke(t207951, NM(156), SITE(129861), t207952, uint32_t(4)); }); });
Value I2_82797 = TX(12808);
(void)({ const Value t207953 = D9_82796; ({ const Value t207954[] = {I2_82797, listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t207953, NM(154), SITE(129862), t207954, uint32_t(2)); }); });
(void)({ const Value t207955 = D9_82796; ({ const Value t207956[] = {I2_82797, listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.12)})})}; invoke(t207955, NM(192), SITE(129863), t207956, uint32_t(2)); }); });
for (Walk t207957(listed({Value(9.8), Value(11.6), Value(13.4), Value(15.2)})); t207957.next();) { Value h4_82798 = t207957.now();
(void)({ const Value t207958 = D9_82796; ({ const Value t207959[] = {listed({listed({Value(25.0), h4_82798}), listed({Value(70.0), h4_82798})}), Value(0.35), TX(1408), Value(0.45)}; invoke(t207958, NM(156), SITE(129864), t207959, uint32_t(4)); }); });
}
(void)({ const Value t207960 = D9_82796; ({ const Value t207961[] = {I2_82797, Value(0.4), TX(1408), Value(0.7)}; invoke(t207960, NM(306), SITE(129865), t207961, uint32_t(4)); }); });
(void)({ const Value t207962 = D9_82796; ({ const Value t207963[] = {({ const Value t207964 = D9_82796; ({ const Value t207965[] = {Value(4.0), Value(8.6), Value(18.0), Value(26.0), Value(3.0)}; invoke(t207964, NM(204), SITE(129866), t207965, uint32_t(5)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t207962, NM(154), SITE(129867), t207963, uint32_t(2)); }); });
(void)({ const Value t207966 = D9_82796; ({ const Value t207967[] = {({ const Value t207968 = D9_82796; ({ const Value t207969[] = {Value(4.0), Value(8.6), Value(18.0), Value(26.0), Value(3.0)}; invoke(t207968, NM(204), SITE(129868), t207969, uint32_t(5)); }); }), Value(0.4), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.6)}; invoke(t207966, NM(306), SITE(129869), t207967, uint32_t(4)); }); });
(void)({ const Value t207970 = D9_82796; ({ const Value t207971[] = {({ const Value t207972 = D9_82796; ({ const Value t207973[] = {Value(7.0), Value(10.6), Value(15.6), Value(13.4), Value(1.2)}; invoke(t207972, NM(204), SITE(129870), t207973, uint32_t(5)); }); }), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(1.0), Value(1.0)}; invoke(t207970, NM(154), SITE(129871), t207971, uint32_t(4)); }); });
(void)({ const Value t207974 = D9_82796; ({ const Value t207975[] = {TX(12809), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(1.0), Value(5.0)}; invoke(t207974, NM(154), SITE(129872), t207975, uint32_t(4)); }); });
(void)({ const Value t207976 = D9_82796; ({ const Value t207977[] = {TX(12810), Value(0.6), listed({Value(116.0), Value(121.0), Value(125.0)}), Value(0.55), Value(5.0)}; invoke(t207976, NM(156), SITE(129873), t207977, uint32_t(5)); }); });
(void)({ const Value t207978[] = {D9_82796, Value(9.0), Value(34.0), Value(6.4)}; call(G.speaker2_3653, undefined, t207978, uint32_t(4)); });
return undefined;
}
// door 124898
Value w14093(const Call& c) { (void)c;     Value D9_82916 = c[0]; 
Value I2_82917 = TX(12906);
(void)({ const Value t208672 = D9_82916; ({ const Value t208673[] = {I2_82917, listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t208672, NM(154), SITE(130201), t208673, uint32_t(2)); }); });
(void)({ const Value t208674 = D9_82916; ({ const Value t208675[] = {I2_82917, Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.75)}; invoke(t208674, NM(306), SITE(130202), t208675, uint32_t(4)); }); });
(void)({ const Value t208676 = D9_82916; ({ const Value t208677[] = {TX(12907), listed({listed({Value(0.0), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1408), Value(0.5)})})}; invoke(t208676, NM(192), SITE(130203), t208677, uint32_t(2)); }); });
(void)({ const Value t208678 = D9_82916; ({ const Value t208679[] = {TX(12908), Value(0.4), listed({Value(54.0), Value(58.0), Value(62.0)}), Value(0.6)}; invoke(t208678, NM(156), SITE(130204), t208679, uint32_t(4)); }); });
(void)({ const Value t208680 = D9_82916; ({ const Value t208681[] = {({ const Value t208682 = D9_82916; ({ const Value t208683[] = {Value(7.0), Value(5.4), Value(2.2)}; invoke(t208682, NM(40), SITE(130205), t208683, uint32_t(3)); }); }), TX(1408), Value(1.0), Value(3.0)}; invoke(t208680, NM(154), SITE(130206), t208681, uint32_t(4)); }); });
(void)({ const Value t208684 = D9_82916; ({ const Value t208685[] = {({ const Value t208686 = D9_82916; ({ const Value t208687[] = {Value(7.0), Value(5.4), Value(2.2)}; invoke(t208686, NM(40), SITE(130207), t208687, uint32_t(3)); }); }), Value(0.4), TX(2336), Value(0.7), Value(3.0)}; invoke(t208684, NM(306), SITE(130208), t208685, uint32_t(5)); }); });
(void)({ const Value t208688 = D9_82916; ({ const Value t208689[] = {({ const Value t208690 = D9_82916; ({ const Value t208691[] = {Value(15.0), Value(4.6), Value(23.0), Value(7.4), Value(1.0)}; invoke(t208690, NM(204), SITE(130209), t208691, uint32_t(5)); }); }), TX(2317), Value(0.9), Value(1.2)}; invoke(t208688, NM(154), SITE(130210), t208689, uint32_t(4)); }); });
return undefined;
}
// pane 126055
Value w14180(const Call& c) { Globals& G = *now_; (void)c;      
return G.pane8_5962;
}
// field 126194
Value w14259(const Call& c) { (void)c; Value self = c.self;     
return Value(1.0);
}
// at 126202
Value w14261(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83259 = c[0]; Value Y_83260 = c[1]; Value f3_83261 = c[2]; Value t209921 = c[3]; if (t209921.undef()) t209921 = Value(object()); Value o_83262 = t209921; 
Value x_83263 = get(self, NM(0), SITE(131042));
(void)({ const Value t209922 = x_83263; invoke(t209922, NM(54), SITE(131043), nullptr, uint32_t(0)); });
(void)({ const Value t209923 = x_83263; ({ const Value t209924[] = {X_83259, Y_83260}; invoke(t209923, NM(153), SITE(131044), t209924, uint32_t(2)); }); });
(void)({ const Value t209925 = x_83263; ({ const Value t209926[] = {Value(({ double t209930 = ({ Value t209928 = get(self, NM(107), SITE(131045)); (num(t209928) * num(({ const Value t209927 = get(o_83262, NM(85), SITE(131046)); truthy(t209927) ? t209927 : Value(1.0); }))); }); (t209930 * num(({ const Value t209929 = get(o_83262, NM(81), SITE(131047)); truthy(t209929) ? t209929 : Value(1.0); }))); })), Value(({ double t209932 = (-num(get(self, NM(107), SITE(131048)))); (t209932 * num(({ const Value t209931 = get(o_83262, NM(81), SITE(131049)); truthy(t209931) ? t209931 : Value(1.0); }))); }))}; invoke(t209925, NM(128), SITE(131050), t209926, uint32_t(2)); }); });
if (truthy(get(o_83262, NM(604), SITE(131051)))) {
(void)({ const Value t209933 = x_83263; ({ const Value t209934[] = {get(o_83262, NM(604), SITE(131052))}; invoke(t209933, NM(526), SITE(131053), t209934, uint32_t(1)); }); });
}
Value was_83264 = get(self, NM(107), SITE(131054));
if (truthy(get(o_83262, NM(81), SITE(131055)))) {
(void)({ const Value t209935 = self; const Value t209937 = get(t209935, NM(107), SITE(131056)); const double t209938 = (num(t209937) * num(get(o_83262, NM(81), SITE(131057)))); set(t209935, NM(107), Value(t209938), SITE(131058)); t209938; });
}
(void)({ const Value t209940 = ({ const Value t209939 = TX(70); set(x_83263, NM(130), t209939, SITE(131059)); t209939; }); set(x_83263, NM(129), t209940, SITE(131060)); t209940; });
(void)({ const Value t209941[] = {self}; call(f3_83261, undefined, t209941, uint32_t(1)); });
(void)({ const Value t209942 = was_83264; set(self, NM(107), t209942, SITE(131061)); t209942; });
(void)({ const Value t209943 = x_83263; invoke(t209943, NM(61), SITE(131062), nullptr, uint32_t(0)); });
return undefined;
}
// wheel4 126369
Value w14283(const Call& c) { Globals& G = *now_; (void)c;     Value p_83376 = c[0]; Value i_83377 = c[1]; Value n3_83378 = c[2]; Value t210089 = c[3]; if (t210089.undef()) t210089 = Value(0.0); Value roll4_83379 = t210089; Value t210090 = c[4]; if (t210090.undef()) t210090 = Value(0.0); Value coat3_83380 = t210090; 
Value w_83381 = element(get(element(G.ART_1119, i_83377), NM(552), SITE(131169)), n3_83378);
(void)({ const Value t210091 = p_83376; ({ const Value t210092[] = {i_83377, Value((-num(get(w_83381, NM(0), SITE(131170))))), Value((-num(get(w_83381, NM(97), SITE(131171))))), Value(1.0), made(SHAPE(1982), {coat3_83380, roll4_83379, roll4_83379, n3_83378})}; invoke(t210091, NM(898), SITE(131172), t210092, uint32_t(5)); }); });
return undefined;
}
// rng 127004
Value w14360(const Call& c) { (void)c;     Box* s2_83631 = box(c[0]); 
return Value(function(w14361, "", 0, {Value(reinterpret_cast<uint64_t>(s2_83631), 0)}, 2));
}
// sweep 127879
Value w14460(const Call& c) { Globals& G = *now_; (void)c;     Value o_83989 = c[0]; Value u_83990 = c[1]; 
(void)({ const Value t211649[] = {o_83989, Value((G.STAND2_3835 - 0.05)), Value(20.0), Value(24.0), TX(13240), TX(900)}; call(G.pose2_3851, undefined, t211649, uint32_t(6)); });
double s2_83991 = std::sin(((num(u_83990) * G.TAU60_3810) * 0.7));
(void)({ const Value t211650 = o_83989; const Value t211651 = Value(9.0); const Value t211652 = element(t211650, t211651); const Value t211653 = add(t211652, Value((0.12 * s2_83991))); put(t211650, t211651, t211653); t211653; });
(void)({ const Value t211654 = o_83989; const Value t211655 = Value(11.0); const Value t211656 = element(t211654, t211655); const Value t211657 = add(t211656, Value((0.1 * s2_83991))); put(t211654, t211655, t211657); t211657; });
(void)({ const double t211658 = 0.18; put(o_83989, Value(3.0), Value(t211658)); t211658; });
(void)({ const double t211659 = (-0.16); put(o_83989, Value(6.0), Value(t211659)); t211659; });
return undefined;
}
// rgb6 127916
Value w14464(const Call& c) { (void)c;     Value h4_84003 = c[0]; 
return ({ const Value t211697 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t211698[] = {Value(function(w14465, "", 1, {h4_84003}, 2))}; invoke(t211697, NM(41), SITE(131980), t211698, uint32_t(1)); }); });
}
// wreck 129537
Value w14561(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84611 = c[0]; Value ox_84612 = c[1]; Value y_84613 = c[2]; Value k_84614 = c[3]; Value c2_84615 = c[4]; Value o_84616 = c[5]; 
if (less(get(c2_84615, NM(93), SITE(133899)), Value(2.6), 0)) {
{
(void)({ const Value t213923 = self; ({ const Value t213924[] = {x_84611, ox_84612, y_84613, k_84614, c2_84615, o_84616}; invoke(t213923, NM(1738), SITE(133900), t213924, uint32_t(6)); }); });
return undefined;
}
}
Value g_84617 = get(self, NM(2929), SITE(133901)); Value q2_84618 = ({ const Value t213926 = get(({ const Value t213925 = x_84611; invoke(t213925, NM(1291), SITE(133902), nullptr, uint32_t(0)); }), NM(100), SITE(133903)); truthy(t213926) ? t213926 : Value(1.0); }); double W6_84619 = std::ceil(((({ Value t213927 = get(g_84617, NM(507), SITE(133904)); (num(t213927) - num(get(g_84617, NM(509), SITE(133905)))); }) + 1.0) * num(k_84614))); double H5_84620 = std::ceil((num(add(get(g_84617, NM(401), SITE(133906)), Value(1.0))) * num(k_84614)));
Value p_84621 = get(self, NM(3140), SITE(133907));
if (!truthy(p_84621)) {
{
(void)(p_84621 = ({ const Value t213930 = ({ const Value t213928 = global(NM(30), SITE(133908)); ({ const Value t213929[] = {TX(303)}; invoke(t213928, NM(591), SITE(133909), t213929, uint32_t(1)); }); }); set(self, NM(3140), t213930, SITE(133910)); t213930; }));
(void)({ const double t213931 = 0.0; set(p_84621, NM(107), Value(t213931), SITE(133911)); t213931; });
}
}
if ((((std::fabs(((num(get(p_84621, NM(107), SITE(133912))) / num(k_84614)) - 1.0)) > 0.004) || !equal(get(p_84621, NM(524), SITE(133913)), q2_84618)) || !equal(get(p_84621, NM(266), SITE(133914)), c2_84615))) {
{
(void)({ Value t213933 = p_84621; ({ const double t213932 = (W6_84619 * num(q2_84618)); set(t213933, NM(51), Value(t213932), SITE(133915)); t213932; }); });
(void)({ Value t213935 = p_84621; ({ const double t213934 = (H5_84620 * num(q2_84618)); set(t213935, NM(338), Value(t213934), SITE(133916)); t213934; }); });
(void)({ const Value t213936 = k_84614; set(p_84621, NM(107), t213936, SITE(133917)); t213936; });
(void)({ const Value t213937 = q2_84618; set(p_84621, NM(524), t213937, SITE(133918)); t213937; });
(void)({ const Value t213938 = c2_84615; set(p_84621, NM(266), t213938, SITE(133919)); t213938; });
Value z_84622 = ({ const Value t213939 = p_84621; ({ const Value t213940[] = {TX(304)}; invoke(t213939, NM(592), SITE(133920), t213940, uint32_t(1)); }); });
(void)({ const Value t213941 = z_84622; ({ const Value t213942[] = {q2_84618, q2_84618}; invoke(t213941, NM(128), SITE(133921), t213942, uint32_t(2)); }); });
(void)({ const Value t213943 = self; ({ const Value t213944[] = {z_84622, Value(((0.5 - num(get(g_84617, NM(509), SITE(133922)))) * num(k_84614))), Value((H5_84620 - 4.0)), k_84614, c2_84615, o_84616}; invoke(t213943, NM(1738), SITE(133923), t213944, uint32_t(6)); }); });
}
}
(void)({ const Value t213945 = x_84611; ({ const Value t213946[] = {p_84621, Value((Jround(((num(ox_84612) - ((0.5 - num(get(g_84617, NM(509), SITE(133924)))) * num(k_84614))) * num(q2_84618))) / num(q2_84618))), Value((Jround((((num(y_84613) - H5_84620) + 4.0) * num(q2_84618))) / num(q2_84618))), Value((num(get(p_84621, NM(51), SITE(133925))) / num(q2_84618))), Value((num(get(p_84621, NM(338), SITE(133926))) / num(q2_84618)))}; invoke(t213945, NM(152), SITE(133927), t213946, uint32_t(5)); }); });
return undefined;
}
// T4 129749
Value f14571(Value p_84753, Value ox_84735, Value k_84737, Value y_84736, Box* m3_84746) { 
Value X_84754 = add(ox_84735, Value((num(element(p_84753, 0.0)) * num(k_84737)))); double Y_84755 = (num(y_84736) - (num(element(p_84753, 1.0)) * num(k_84737)));
return listed({({ double t214274 = ({ double t214273 = (num(element(m3_84746->v, 0.0)) * num(X_84754)); (t214273 + (num(element(m3_84746->v, 2.0)) * Y_84755)); }); add(Value(t214274), element(m3_84746->v, 4.0)); }), ({ double t214276 = ({ double t214275 = (num(element(m3_84746->v, 1.0)) * num(X_84754)); (t214275 + (num(element(m3_84746->v, 3.0)) * Y_84755)); }); add(Value(t214276), element(m3_84746->v, 5.0)); })});
}
Value w14571(const Call& c) { (void)c; const Value ox_84735 = c.fn->held_()[0]; const Value k_84737 = c.fn->held_()[1]; const Value y_84736 = c.fn->held_()[2]; Box* m3_84746 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f14571(c[0], ox_84735, k_84737, y_84736, m3_84746)); }
// css7 130780
Value w14645(const Call& c) { (void)c;     Value c2_85403 = c[0]; Value t215850 = c[1]; if (t215850.undef()) t215850 = Value(1.0); Value a2_85404 = t215850; 
return glue({TX(73), ({ const Value t215851 = c2_85403; ({ const Value t215852[] = {Value(function(w14646, "", 1, {}, 2))}; invoke(t215851, NM(41), SITE(135606), t215852, uint32_t(1)); }); }), TX(25), a2_85404, TX(74)});
}
// tone 131090
Value w14671(const Call& c) { (void)c;   const Value r_85476 = c.fn->held_()[0];  Value c2_85483 = c[0]; 
return ({ const Value t216210 = get(r_85476, NM(233), SITE(136022)); ({ const Value t216211[] = {c2_85483}; invoke(t216210, NM(229), SITE(136023), t216211, uint32_t(1)); }); });
}
// ease11 131133
Value w14673(const Call& c) { (void)c;     Value x_85506 = c[0]; 
return Value(({ double t216214 = (num(x_85506) * num(x_85506)); (t216214 * (3.0 - (2.0 * num(x_85506)))); }));
}
// draw 131262
Value w14691(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_85558 = c[0]; Value rival_85559 = c[1]; Value dt_85560 = c[2]; 
(void)({ const Value t216374 = get(self, NM(81), SITE(136205)); ({ const Value t216375[] = {Value(!truthy(({ Value t216377; t216377 = ({ const Value t216378 = get(self, NM(1441), SITE(136206)); if (t216378.none()) goto L216376; get(t216378, NM(1690), SITE(136207)); }); L216376: t216377; })))}; invoke(t216374, NM(2277), SITE(136208), t216375, uint32_t(1)); }); });
{ Finally fin_216379([&] {
(void)({ const Value t216380 = get(self, NM(81), SITE(136209)); invoke(t216380, NM(82), SITE(136210), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t216381 = self; ({ const Value t216382[] = {t_85558, rival_85559, dt_85560}; invoke(t216381, NM(229), SITE(136211), t216382, uint32_t(3)); }); });
}
}
return undefined;
}
// copy 131668
Value w14744(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
return ({ const Value t217022 = global(NM(2315), SITE(136861)); ({ const Value t217023[] = {made(SHAPE(2056), {TX(13329), Value(1.0), get(get(self, NM(907), SITE(136862)), NM(18), SITE(136863)), ({ const Value t217024 = global(NM(2), SITE(136864)); ({ const Value t217025[] = {({ const Value t217027 = ({ const Value t217026[] = {get(G.D7_3940, NM(907), SITE(136865))}; call(G.keys2_3938, undefined, t217026, uint32_t(1)); }); ({ const Value t217028[] = {Value(function(w14745, "", 1, {}, 2))}; invoke(t217027, NM(41), SITE(136866), t217028, uint32_t(1)); }); })}; invoke(t217024, NM(1053), SITE(136867), t217025, uint32_t(1)); }); })})}; invoke(t217022, NM(2316), SITE(136868), t217023, uint32_t(1)); }); });
}
// function 131929
Value w14776(const Call& c) { Globals& G = *now_; (void)c;   const Value i_85823 = c.fn->held_()[0];  Value b2_85840 = c[0]; 
return ({ Value t217359 = get(b2_85840, NM(3298), SITE(137213)); double t217360 = num(get(get(b2_85840, NM(2223), SITE(137214)), NM(78), SITE(137215))); f4218(t217359, Value(t217360), made(SHAPE(614), {Value(17.0), (equal(Value(num(get(get(b2_85840, NM(2223), SITE(137217)), NM(78), SITE(137218)))), i_85823) ? get(G.C_113, NM(60), SITE(137216)) : TX(13318))})); });
}
// function 132092
Value w14800(const Call& c) { Globals& G = *now_; (void)c;   const Value o_85900 = c.fn->held_()[0]; const Value s2_85898 = c.fn->held_()[1];  Value r_85911 = c[0]; Value g_85912 = c[1]; 
return ({ const Value t217561[] = {add(TX(1340), g_85912), glue({({ const Value t217562 = G.U_107; ({ const Value t217563[] = {Value(((((num(get(s2_85898, NM(1749), SITE(137451))) * M_PI) / 30.0) / num(r_85911)) * 3.6))}; invoke(t217562, NM(141), SITE(137452), t217563, uint32_t(1)); }); }), TX(183), get(G.U_107, NM(86), SITE(137453))})}; call(o_85900, undefined, t217561, uint32_t(2)); });
}
// chatter 132840
Value w14850(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_86046 = c[0]; 
Value n3_86047 = get(self, NM(907), SITE(138163)); Value W6_86048 = get(self, NM(1010), SITE(138164)); Value S37_86049 = get(self, NM(3331), SITE(138165));
if (truthy(({ const Value t218316 = ({ const Value t218315 = ({ const Value t218314 = ({ const bool t218313 = less(get(t_86046, NM(2193), SITE(138166)), Value(0.0), 1); t218313 ? Value(t218313) : lengthOf(get(self, NM(1323), SITE(138167)), SITE(138168)); }); truthy(t218314) ? t218314 : lengthOf(get(self, NM(418), SITE(138169)), SITE(138170)); }); truthy(t218315) ? t218315 : Value(less(get(self, NM(3335), SITE(138171)), Value(0.2), 1)); }); truthy(t218316) ? t218316 : get(self, NM(1999), SITE(138172)); }))) {
{
(void)({ const Value t218317 = add(get(self, NM(93), SITE(138173)), Value(2.0)); set(self, NM(3341), t218317, SITE(138174)); t218317; });
return undefined;
}
}
double step3_86050 = ({ double t218320 = ({ double t218319 = (9.0 + (16.0 * num(({ const Value t218318 = self; invoke(t218318, NM(1274), SITE(138175), nullptr, uint32_t(0)); })))); (t218319 / num(add(Value(0.35), get(self, NM(3330), SITE(138176))))); }); (t218320 * (1.0 + (num(get(n3_86047, NM(3342), SITE(138177))) * 0.55))); });
(void)({ const Value t218321 = add(get(self, NM(93), SITE(138178)), Value(step3_86050)); set(self, NM(3341), t218321, SITE(138179)); t218321; });
if (({ Value t218322 = get(n3_86047, NM(3342), SITE(138180)); less(t218322, Value((2.0 + (5.0 * num(get(self, NM(3330), SITE(138181)))))), 1); })) {
return undefined;
}
if (((((less(W6_86048, Value(0.5), 3) && (({ Value t218323 = get(self, NM(93), SITE(138182)); (num(t218323) - num(get(n3_86047, NM(3343), SITE(138183)))); }) > 55.0)) && !truthy(get(get(n3_86047, NM(2201), SITE(138184)), NM(498), SITE(138185)))) && (({ Value t218324 = get(self, NM(304), SITE(138186)); (num(t218324) - num(get(get(self, NM(2963), SITE(138187)), NM(3340), SITE(138188)))); }) > 3.0)) && less(S37_86049, Value(1.0), 1))) {
{
(void)({ const double t218325 = 1.0; set(get(n3_86047, NM(2201), SITE(138189)), NM(498), Value(t218325), SITE(138190)); t218325; });
(void)({ Value t218327 = get(self, NM(2963), SITE(138192)); ({ const Value t218326 = get(self, NM(304), SITE(138191)); set(t218327, NM(3340), t218326, SITE(138193)); t218326; }); });
({ const Value t218328 = n3_86047; const Value t218330 = get(t218328, NM(3342), SITE(138194)); const double t218331 = (num(t218330) + 1.0); set(t218328, NM(3342), Value(t218331), SITE(138195)); t218331; });
return ({ const Value t218332 = self; ({ const Value t218333[] = {Value(0.0), TX(13482), made(SHAPE(2064), {Value(0.3)})}; invoke(t218332, NM(857), SITE(138196), t218333, uint32_t(3)); }); });
}
}
Value bag2_86051 = listed({TX(13474), TX(13474), TX(712), TX(712), TX(13489), TX(925), TX(495), TX(955)});
if (less(W6_86048, Value(0.3), 1)) {
(void)({ const Value t218334 = bag2_86051; ({ const Value t218335[] = {TX(1203), TX(13471), TX(772)}; invoke(t218334, NM(5), SITE(138197), t218335, uint32_t(3)); }); });
}
if (less(W6_86048, Value(0.6), 1)) {
(void)({ const Value t218336 = bag2_86051; ({ const Value t218337[] = {TX(302), TX(13484), TX(1203)}; invoke(t218336, NM(5), SITE(138198), t218337, uint32_t(3)); }); });
}
({ const Value t218338 = n3_86047; const Value t218340 = get(t218338, NM(3342), SITE(138199)); const double t218341 = (num(t218340) + 1.0); set(t218338, NM(3342), Value(t218341), SITE(138200)); t218341; });
(void)({ const Value t218342 = self; ({ const Value t218343[] = {Value(0.0), element(bag2_86051, double(i32(({ Value t218345 = ({ const Value t218344 = self; invoke(t218344, NM(1274), SITE(138201), nullptr, uint32_t(0)); }); (num(t218345) * num(lengthOf(bag2_86051, SITE(138202)))); })) | i32(0.0))), made(SHAPE(2074), {Value(0.0), Value(true)})}; invoke(t218342, NM(857), SITE(138203), t218343, uint32_t(3)); }); });
return undefined;
}
// function 133084
Value w14897(const Call& c) { (void)c;     Value v_86203 = c[0]; 
(void)({ const Value t218867 = null; set(v_86203, NM(590), t218867, SITE(138706)); t218867; });
return undefined;
}
// function 133319
Value w14929(const Call& c) { (void)c;     Value e_86290 = c[0]; 
return Value(({ double t219196 = ({ double t219195 = ({ Value t219192 = ({ const Value t219188 = e_86290; ({ const Value t219189[] = {TX(1708)}; invoke(t219188, NM(6), SITE(139002), t219189, uint32_t(1)); }); }); (num(t219192) * num(({ const Value t219190 = e_86290; ({ const Value t219191[] = {Value((-1.0)), Value(4.0)}; invoke(t219190, NM(350), SITE(139003), t219191, uint32_t(2)); }); }))); }); (t219195 * (0.15 + (0.6 * num(({ const Value t219193 = e_86290; ({ const Value t219194[] = {Value(25.0), Value(150.0)}; invoke(t219193, NM(368), SITE(139004), t219194, uint32_t(2)); }); }))))); }); (t219196 * double(less(get(e_86290, NM(155), SITE(139005)), Value(1900.0), 0))); }));
}
// function 133349
Value w14958(const Call& c) { (void)c;     Value e_86319 = c[0]; 
return Value((({ double t219449 = ({ Value t219446 = ({ const Value t219442 = e_86319; ({ const Value t219443[] = {TX(13505), TX(177)}; invoke(t219442, NM(6), SITE(139129), t219443, uint32_t(2)); }); }); (num(t219446) * num(({ Value t219445 = get(e_86319, NM(3416), SITE(139130)); add(t219445, Value(({ double t219444 = (0.5 * num(get(e_86319, NM(223), SITE(139131)))); (t219444 * num(get(e_86319, NM(3418), SITE(139132)))); }))); }))); }); (t219449 * num(({ const Value t219447 = e_86319; ({ const Value t219448[] = {Value(60.0), Value(205.0)}; invoke(t219447, NM(368), SITE(139133), t219448, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133352
Value w14961(const Call& c) { Globals& G = *now_; (void)c;     Value e_86322 = c[0]; 
return Value(({ double t219464 = ({ Value t219461 = ({ const Value t219458[] = {e_86322, TX(1764), TX(1765), TX(13508)}; call(G.at9_3983, undefined, t219458, uint32_t(4)); }); (num(t219461) * num(({ const Value t219459 = e_86322; ({ const Value t219460[] = {Value((-1.0)), Value(4.0)}; invoke(t219459, NM(350), SITE(139136), t219460, uint32_t(2)); }); }))); }); (t219464 * (0.5 + (0.5 * num(({ const Value t219462 = e_86322; ({ const Value t219463[] = {Value(20.0), Value(190.0)}; invoke(t219462, NM(368), SITE(139137), t219463, uint32_t(2)); }); }))))); }));
}
// function 133412
Value w15016(const Call& c) { (void)c;     Value e_86377 = c[0]; 
return Value(({ Value t219829 = ({ Value t219825 = ({ const Value t219821 = e_86377; ({ const Value t219822[] = {TX(13183), TX(44)}; invoke(t219821, NM(6), SITE(139313), t219822, uint32_t(2)); }); }); add(t219825, Value((0.4 * num(({ const Value t219823 = e_86377; ({ const Value t219824[] = {TX(168)}; invoke(t219823, NM(6), SITE(139314), t219824, uint32_t(1)); }); }))))); }); (num(t219829) * num(({ Value t219828 = ({ Value t219827 = ({ Value t219826 = get(e_86377, NM(3416), SITE(139315)); add(t219826, get(e_86377, NM(3417), SITE(139316))); }); add(t219827, Value((0.35 * num(get(e_86377, NM(292), SITE(139317)))))); }); add(t219828, Value((0.15 * num(get(e_86377, NM(223), SITE(139318)))))); }))); }));
}
// big2 133502
Value w15099(const Call& c) { Globals& G = *now_; (void)c;     Value e_86460 = c[0]; 
return ({ const Value t220442[] = {e_86460, TX(138), TX(104), TX(105), TX(6085), TX(148), TX(15), TX(13511), TX(1763), TX(1779), TX(13525), TX(13533), TX(13517), TX(13519), TX(1912), TX(7616), TX(1768), TX(301), TX(13546), TX(13538), TX(1942), TX(1763)}; call(G.at9_3983, undefined, t220442, uint32_t(22)); });
}
// function 133637
Value w15177(const Call& c) { (void)c;     Value e_86546 = c[0]; 
return Value(({ double t220857 = ({ double t220856 = ({ Value t220853 = ({ const Value t220849 = e_86546; ({ const Value t220850[] = {TX(191), TX(1654), TX(13498)}; invoke(t220849, NM(6), SITE(139792), t220850, uint32_t(3)); }); }); (num(t220853) * num(({ const Value t220851 = e_86546; ({ const Value t220852[] = {Value(3.0), Value(8.0)}; invoke(t220851, NM(350), SITE(139793), t220852, uint32_t(2)); }); }))); }); (t220856 * num(({ const Value t220854 = e_86546; ({ const Value t220855[] = {Value(65.0), Value(310.0)}; invoke(t220854, NM(368), SITE(139794), t220855, uint32_t(2)); }); }))); }); (t220857 * (truthy(get(e_86546, NM(3419), SITE(139795))) ? 0.05 : 0.4)); }));
}
// function 133684
Value w15220(const Call& c) { (void)c;     Value e_86589 = c[0]; 
return Value((({ double t221138 = ({ Value t221137 = ({ Value t221134 = get(e_86589, NM(292), SITE(139951)); add(t221134, Value((0.6 * num(get(e_86589, NM(3417), SITE(139952)))))); }); (num(t221137) * num(({ const Value t221135 = e_86589; ({ const Value t221136[] = {TX(7391), TX(168), TX(13183), TX(97)}; invoke(t221135, NM(6), SITE(139953), t221136, uint32_t(4)); }); }))); }); (t221138 * double(less(get(e_86589, NM(70), SITE(139954)), Value(18.0), 1))); }) * 1.4));
}
// function 134838
Value w15420(const Call& c) { (void)c;   const Value late_87146 = c.fn->held_()[0];  Value k2_87162 = c[0]; 
return Value(!equal(k2_87162, element(late_87146, 0.0)));
}
// function 136078
Value w15578(const Call& c) { (void)c;   const Value d_87731 = c.fn->held_()[0]; const Value ax2_87730 = c.fn->held_()[1];  Value __87732 = c[0]; Value n3_87733 = c[1]; 
return Value((equal(d_87731, Value(2.0)) || (equal(d_87731, Value(1.0)) ? equal(n3_87733, Value((num(lengthOf(ax2_87730, SITE(143652))) - 1.0))) : less(n3_87733, Value(Jmax(1.0, (num(lengthOf(ax2_87730, SITE(143653))) - 1.0))), 0))));
}
// straps 136745
Value w15620(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88013 = c[0]; 
const Value t226166 = get(self, NM(141), SITE(144425)); needObject(t226166); Value k_88014 = get(t226166, NM(107), SITE(144426)); Value X_88015 = get(t226166, NM(76), SITE(144427)); Value g_88016 = get(get(self, NM(141), SITE(144428)), NM(33), SITE(144429)); Value A3_88017 = ({ Value t226167 = G.ART_1119; element(t226167, get(self, NM(78), SITE(144430))); }); Value kind3_88018 = get(get(self, NM(2108), SITE(144431)), NM(9), SITE(144432)); Value ax2_88019 = get(A3_88017, NM(552), SITE(144433)); Value first3_88020 = element(ax2_88019, 0.0); Value end_88021 = ({ const Value t226168 = ax2_88019; ({ const Value t226169[] = {Value((-1.0))}; invoke(t226168, NM(6), SITE(144434), t226169, uint32_t(1)); }); }); double hold4_88022 = Jmin(0.3, (num(get(first3_88020, NM(97), SITE(144435))) * 0.95)); Value o_88023 = get(get(self, NM(2108), SITE(144436)), NM(297), SITE(144437)); Value u_88024 = get(self, NM(6), SITE(144438));
Value one7_88025 = Value(function(w15621, "one7", 4, {u_88024, X_88015, o_88023, g_88016, k_88014, x_88013, self}, 2));
if (equal(kind3_88018, TX(7993))) {
{
(void)({ const Value t226170[] = {add(get(A3_88017, NM(509), SITE(144439)), Value(0.75)), Value(0.5), Value((num(get(A3_88017, NM(509), SITE(144440))) - 0.3))}; call(one7_88025, undefined, t226170, uint32_t(3)); });
return undefined;
}
}
(void)({ const Value t226171 = TX(647); set(x_88013, NM(130), t226171, SITE(144441)); t226171; });
if (equal(kind3_88018, TX(1209))) {
{
(void)({ const Value t226172[] = {Value((num(get(end_88021, NM(0), SITE(144442))) - 0.22)), Value((num(get(A3_88017, NM(338), SITE(144443))) * 0.74)), add(get(end_88021, NM(0), SITE(144444)), Value(0.62))}; call(one7_88025, undefined, t226172, uint32_t(3)); });
(void)({ const Value t226173[] = {Value((-0.12)), Value((num(get(A3_88017, NM(338), SITE(144445))) * 0.5)), Value((num(get(A3_88017, NM(509), SITE(144446))) - 0.45))}; call(one7_88025, undefined, t226173, uint32_t(3)); });
return undefined;
}
}
(void)({ const Value t226174[] = {Value(0.05), Value(hold4_88022), Value((num(get(A3_88017, NM(509), SITE(144447))) - 0.72)), Value(true)}; call(one7_88025, undefined, t226174, uint32_t(4)); });
(void)({ const Value t226175[] = {Value((-0.1)), Value(hold4_88022), Value((num(get(A3_88017, NM(509), SITE(144448))) - 0.52))}; call(one7_88025, undefined, t226175, uint32_t(3)); });
(void)({ const Value t226176[] = {Value((num(get(end_88021, NM(0), SITE(144449))) - 0.05)), Value(hold4_88022), add(get(A3_88017, NM(507), SITE(144450)), Value(0.5)), Value(true)}; call(one7_88025, undefined, t226176, uint32_t(4)); });
(void)({ const Value t226177[] = {add(get(end_88021, NM(0), SITE(144451)), Value(0.1)), Value(hold4_88022), add(get(A3_88017, NM(507), SITE(144452)), Value(0.32))}; call(one7_88025, undefined, t226177, uint32_t(3)); });
return undefined;
}
// one7 136747
Value w15621(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value u_88024 = c.fn->held_()[0]; const Value X_88015 = c.fn->held_()[1]; const Value o_88023 = c.fn->held_()[2]; const Value g_88016 = c.fn->held_()[3]; const Value k_88014 = c.fn->held_()[4]; const Value x_88013 = c.fn->held_()[5];  Value a2_88026 = c[0]; Value ya_88027 = c[1]; Value b_88028 = c[2]; Value far6_88029 = c[3]; 
double way2_88030 = (Jsign((num(a2_88026) - num(b_88028))) * num(u_88024)); double L2_88031 = Jhypot((num(a2_88026) - num(b_88028)), num(ya_88027)); double sag_88032 = ((way2_88030 < 0.0) ? std::sqrt(((0.375 * L2_88031) * (0.0015 - way2_88030))) : (0.024 * std::exp(((-way2_88030) * 90.0)))); Value tight2_88033 = ({ const Value t226178[] = {Value((way2_88030 / 0.05))}; call(G.clamp22_4052, undefined, t226178, uint32_t(1)); }); double hum2_88034 = ({ double t226180 = (num(tight2_88033) * 0.8); (t226180 * std::sin(({ double t226179 = (num(get(self, NM(94), SITE(144453))) * 173.0); (t226179 + (num(b_88028) * 9.0)); }))); }); Value xa_88035 = ({ const Value t226181[] = {add(a2_88026, o_88023)}; call(X_88015, undefined, t226181, uint32_t(1)); }); double y02_88036 = (num(g_88016) - (num(ya_88027) * num(k_88014))); Value xb_88037 = ({ const Value t226182[] = {b_88028}; call(X_88015, undefined, t226182, uint32_t(1)); }); double mx_88038 = (num(add(xa_88035, xb_88037)) / 2.0); double my_88039 = ({ Value t226184 = add(g_88016, Value(1.2)); Jmin(num(t226184), (({ double t226183 = (num(add(Value(y02_88036), g_88016)) / 2.0); (t226183 + ((2.0 * sag_88032) * num(k_88014))); }) + hum2_88034)); }); double q2_88040 = (((way2_88030 < 0.0) && less(Value(my_88039), g_88016, 1)) ? 1.1 : 1.0);
for (Walk t226185(listed({listed({TX(13671), Value((truthy(far6_88029) ? 2.4 : 3.2))}), listed({(truthy(far6_88029) ? TX(13672) : (less(tight2_88033, Value(0.5), 1) ? TX(13673) : TX(13674))), Value(((truthy(far6_88029) ? 1.2 : 1.8) * q2_88040))})})); t226185.next();) { const Value t226186 = listOf(t226185.now()); Value c2_88045 = element(t226186, 0.0); Value l_88046 = element(t226186, 1.0);
{
(void)({ const Value t226187 = c2_88045; set(x_88013, NM(131), t226187, SITE(144454)); t226187; });
(void)({ const Value t226188 = l_88046; set(x_88013, NM(135), t226188, SITE(144455)); t226188; });
(void)({ const Value t226189 = x_88013; invoke(t226189, NM(132), SITE(144456), nullptr, uint32_t(0)); });
(void)({ const Value t226190 = x_88013; ({ const Value t226191[] = {xa_88035, Value(y02_88036)}; invoke(t226190, NM(139), SITE(144457), t226191, uint32_t(2)); }); });
(void)({ const Value t226192 = x_88013; ({ const Value t226193[] = {Value(mx_88038), Value(my_88039), xb_88037, Value((num(g_88016) - 1.5))}; invoke(t226192, NM(322), SITE(144458), t226193, uint32_t(4)); }); });
(void)({ const Value t226194 = x_88013; invoke(t226194, NM(136), SITE(144459), nullptr, uint32_t(0)); });
}
}
if (truthy(far6_88029)) {
return undefined;
}
double f3_88041 = 0.7; double h4_88042 = (1.0 - f3_88041); double rx_88043 = ({ double t226195 = (((h4_88042 * h4_88042) * num(xa_88035)) + (((2.0 * h4_88042) * f3_88041) * mx_88038)); (t226195 + ((f3_88041 * f3_88041) * num(xb_88037))); }); double ry_88044 = ((((h4_88042 * h4_88042) * y02_88036) + (((2.0 * h4_88042) * f3_88041) * my_88039)) + ((f3_88041 * f3_88041) * (num(g_88016) - 1.5)));
(void)({ const Value t226196 = x_88013; invoke(t226196, NM(54), SITE(144460), nullptr, uint32_t(0)); });
(void)({ const Value t226197 = x_88013; ({ const Value t226198[] = {Value(rx_88043), Value(ry_88044)}; invoke(t226197, NM(153), SITE(144461), t226198, uint32_t(2)); }); });
(void)({ const Value t226199 = x_88013; ({ const Value t226200[] = {Value(({ double t226202 = ((h4_88042 * (my_88039 - y02_88036)) + (f3_88041 * ((num(g_88016) - 1.5) - my_88039))); std::atan2(t226202, ({ double t226201 = (h4_88042 * (mx_88038 - num(xa_88035))); (t226201 + (f3_88041 * (num(xb_88037) - mx_88038))); })); }))}; invoke(t226199, NM(526), SITE(144462), t226200, uint32_t(1)); }); });
(void)({ const Value t226203 = TX(13271); set(x_88013, NM(49), t226203, SITE(144463)); t226203; });
(void)({ const Value t226204 = G.INK8_4055; set(x_88013, NM(131), t226204, SITE(144464)); t226204; });
(void)({ const double t226205 = 0.7; set(x_88013, NM(135), Value(t226205), SITE(144465)); t226205; });
(void)({ const Value t226206 = x_88013; invoke(t226206, NM(132), SITE(144466), nullptr, uint32_t(0)); });
(void)({ const Value t226207 = x_88013; ({ const Value t226208[] = {Value(((-0.08) * num(k_88014))), Value(((-0.055) * num(k_88014))), Value((0.16 * num(k_88014))), Value((0.1 * num(k_88014)))}; invoke(t226207, NM(227), SITE(144467), t226208, uint32_t(4)); }); });
(void)({ const Value t226209 = x_88013; invoke(t226209, NM(134), SITE(144468), nullptr, uint32_t(0)); });
(void)({ const Value t226210 = x_88013; invoke(t226210, NM(136), SITE(144469), nullptr, uint32_t(0)); });
(void)({ const Value t226211 = x_88013; invoke(t226211, NM(61), SITE(144470), nullptr, uint32_t(0)); });
(void)({ const Value t226212 = TX(13658); set(x_88013, NM(131), t226212, SITE(144471)); t226212; });
(void)({ const double t226213 = 1.4; set(x_88013, NM(135), Value(t226213), SITE(144472)); t226213; });
(void)({ const Value t226214 = x_88013; invoke(t226214, NM(132), SITE(144473), nullptr, uint32_t(0)); });
(void)({ const Value t226215 = x_88013; ({ const Value t226216[] = {xb_88037, Value((num(g_88016) - 1.0)), Value(Jmax(1.6, (0.045 * num(k_88014)))), Value(M_PI), Value(G.TAU63_4053)}; invoke(t226215, NM(146), SITE(144474), t226216, uint32_t(5)); }); });
(void)({ const Value t226217 = x_88013; invoke(t226217, NM(136), SITE(144475), nullptr, uint32_t(0)); });
return undefined;
}
// step 137811
Value w15696(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t227622 = c[0]; needObject(t227622); Value world_88543 = get(t227622, NM(90), SITE(145768)); Value here3_88544 = get(t227622, NM(91), SITE(145769)); Value pos_88545 = get(t227622, NM(1680), SITE(145770)); Value v_88546 = get(t227622, NM(141), SITE(145771)); Value t227623 = get(t227622, NM(330), SITE(145772)); if (t227623.undef()) t227623 = Value(1.3); Value front5_88547 = t227623; Value t227624 = get(t227622, NM(2276), SITE(145773)); if (t227624.undef()) t227624 = Value(0.016); Value dt_88548 = t227624; Value T4_88549 = get(t227622, NM(555), SITE(145774)); Value t227625 = get(t227622, NM(300), SITE(145775)); if (t227625.undef()) t227625 = Value(0.0); Value white2_88550 = t227625; Value t227626 = get(t227622, NM(463), SITE(145776)); if (t227626.undef()) t227626 = Value(0.0); Value wet6_88551 = t227626; Value t227627 = get(t227622, NM(820), SITE(145777)); if (t227627.undef()) t227627 = Value(false); Value off3_88552 = t227627; Value send2_88553 = c[1]; 
if ((Jmod(num(get(self, NM(86), SITE(145778))), 240.0) == 239.0)) {
(void)({ const Value t227628 = Value(object()); set(self, NM(1904), t227628, SITE(145779)); t227628; });
}
Value say5_88554 = Value(function(w15697, "say5", 2, {send2_88553, self}, 2)); Value made4_88555 = get(here3_88544, NM(20), SITE(145780)); bool slabs2_88556 = (equal(made4_88555, TX(9)) && ({ Value t227629 = get(here3_88544, NM(459), SITE(145781)); !equal(t227629, ({ 0.0; undefined; })); })); Value away3_88557 = ({ const Value t227630 = off3_88552; truthy(t227630) ? t227630 : Value((less(get(T4_88549, NM(892), SITE(145782)), Value((-0.6)), 0) && (std::fabs(num(v_88546)) < 3.0))); });
(void)({ const Value t227631[] = {Value(110.0), (slabs2_88556 ? Value(1.0) : ({ const Value t227632 = element(G.GROUND_4092, made4_88555); !t227632.none() ? t227632 : Value(0.0); }))}; call(say5_88554, undefined, t227631, uint32_t(2)); });
Value at11_88558 = add(pos_88545, front5_88547); bool calm2_88559 = (((((!slabs2_88556 && !truthy(away3_88557)) && less(white2_88550, Value(0.4), 0)) && !equal(made4_88555, TX(5))) && !equal(made4_88555, TX(180))) && (std::fabs(num(v_88546)) > 2.0));
if (((({ Value t227633 = get(self, NM(160), SITE(145783)); !equal(t227633, ({ 0.0; undefined; })); }) && less(at11_88558, get(self, NM(160), SITE(145784)), 3)) && !truthy(get(self, NM(823), SITE(145785))))) {
(void)({ const bool t227635 = ({ const bool t227634 = true; set(self, NM(257), Value(t227634), SITE(145786)); t227634; }); set(self, NM(823), Value(t227635), SITE(145787)); t227635; });
}
if ((({ Value t227636 = get(self, NM(160), SITE(145788)); !equal(t227636, ({ 0.0; undefined; })); }) && ((less(at11_88558, add(get(self, NM(160), SITE(145789)), Value(14.0)), 1) || less(at11_88558, Value((num(get(self, NM(160), SITE(145790))) - 60.0)), 0)) || !calm2_88559))) {
(void)({ const Value t227637 = ({ 0.0; undefined; }); set(self, NM(160), t227637, SITE(145791)); t227637; });
}
if ((((calm2_88559 && ({ Value t227638 = get(self, NM(160), SITE(145792)); equal(t227638, ({ 0.0; undefined; })); })) && less(v_88546, Value(0.0), 1)) && !less(get(self, NM(433), SITE(145793)), Value(0.0), 1))) {
{
Value e_88567 = element(({ const Value t227640 = ({ const Value t227639[] = {world_88543}; call(G.ageOf_1170, undefined, t227639, uint32_t(1)); }); ({ const Value t227641[] = {add(at11_88558, Value(1.0)), ({ Value t227642 = add(at11_88558, Value(4.0)); add(t227642, Value((num(v_88546) * 0.2))); })}; invoke(t227640, NM(2817), SITE(145794), t227641, uint32_t(2)); }); }), 0.0);
if (!equal(e_88567, ({ 0.0; undefined; }))) {
{
(void)({ const Value t227643 = e_88567; set(self, NM(160), t227643, SITE(145795)); t227643; });
(void)({ const bool t227644 = false; set(self, NM(823), Value(t227644), SITE(145796)); t227644; });
(void)({ const double t227645 = 9.0; set(self, NM(433), Value(t227645), SITE(145797)); t227645; });
(void)({ const Value t227646[] = {Value(111.0), Value(40.0)}; call(say5_88554, undefined, t227646, uint32_t(2)); });
(void)({ const Value t227647[] = {Value(112.0), Value((num(e_88567) - num(at11_88558)))}; call(send2_88553, undefined, t227647, uint32_t(2)); });
}
}
}
}
(void)({ const double t227649 = Jmax(0.0, (num(({ const Value t227648 = get(self, NM(433), SITE(145798)); truthy(t227648) ? t227648 : Value(0.0); })) - num(dt_88548))); set(self, NM(433), Value(t227649), SITE(145799)); t227649; });
(void)({ const Value t227650[] = {Value(111.0), Value((slabs2_88556 ? G.JOINT2_4095 : (({ Value t227651 = get(self, NM(160), SITE(145800)); !equal(t227651, ({ 0.0; undefined; })); }) ? 40.0 : 0.0)))}; call(say5_88554, undefined, t227650, uint32_t(2)); });
if ((slabs2_88556 && (({ Value t227652 = get(self, NM(459), SITE(145801)); !equal(t227652, get(here3_88544, NM(459), SITE(145802))); }) || (Jmod(num(get(self, NM(86), SITE(145803))), 90.0) == 0.0)))) {
{
double x_88568 = ({ Value t227653 = add(pos_88545, front5_88547); (num(t227653) - num(get(here3_88544, NM(459), SITE(145804)))); });
(void)({ const Value t227654[] = {Value(112.0), Value(({ double t227657 = G.JOINT2_4095; (t227657 - ({ double t227656 = ({ double t227655 = Jmod(x_88568, G.JOINT2_4095); (t227655 + G.JOINT2_4095); }); Jmod(t227656, G.JOINT2_4095); })); }))}; call(send2_88553, undefined, t227654, uint32_t(2)); });
}
}
{
Value j_88569 = (slabs2_88556 ? Value(std::floor(({ double t227659 = ({ Value t227658 = add(pos_88545, front5_88547); (num(t227658) - num(get(here3_88544, NM(459), SITE(145805)))); }); (t227659 / G.JOINT2_4095); }))) : ({ 0.0; undefined; }));
if (((!equal(j_88569, ({ 0.0; undefined; })) && ({ Value t227660 = get(self, NM(1079), SITE(145806)); !equal(t227660, ({ 0.0; undefined; })); })) && !equal(j_88569, get(self, NM(1079), SITE(145807))))) {
(void)({ const bool t227661 = true; set(self, NM(257), Value(t227661), SITE(145808)); t227661; });
}
(void)({ const Value t227662 = j_88569; set(self, NM(1079), t227662, SITE(145809)); t227662; });
}
(void)({ const Value t227663 = (slabs2_88556 ? get(here3_88544, NM(459), SITE(145810)) : ({ 0.0; undefined; })); set(self, NM(459), t227663, SITE(145811)); t227663; });
({ const Value t227664 = self; const Value t227666 = get(t227664, NM(86), SITE(145812)); const double t227667 = (num(t227666) + 1.0); set(t227664, NM(86), Value(t227667), SITE(145813)); t227667; });
Value out7_88560 = (truthy(({ const Value t227674 = ({ const Value t227673 = away3_88557; truthy(t227673) ? t227673 : get(here3_88544, NM(460), SITE(145816)); }); truthy(t227674) ? t227674 : get(here3_88544, NM(427), SITE(145817)); })) ? Value(0.0) : ({ const Value t227668[] = {Value((num(({ const Value t227672 = ({ Value t227670; t227670 = ({ const Value t227671 = get(T4_88549, NM(802), SITE(145814)); if (t227671.none()) goto L227669; get(t227671, NM(1109), SITE(145815)); }); L227669: t227670; }); truthy(t227672) ? t227672 : Value(0.0); })) / 0.9))}; call(G.clamp24_4094, undefined, t227668, uint32_t(1)); })); Value kind3_88561 = (less(out7_88560, Value(0.0), 1) ? ({ const Value t227675[] = {world_88543, pos_88545, made(SHAPE(1370), {white2_88550, wet6_88551})}; call(G.verge2_5418, undefined, t227675, uint32_t(3)); }) : get(self, NM(9), SITE(145818)));
if (less(out7_88560, Value(0.0), 1)) {
{
(void)({ const Value t227676 = kind3_88561; set(self, NM(9), t227676, SITE(145819)); t227676; });
(void)({ const Value t227677[] = {Value(113.0), ({ const Value t227678 = element(G.BESIDE2_4093, kind3_88561); !t227678.none() ? t227678 : Value(4.0); })}; call(say5_88554, undefined, t227677, uint32_t(2)); });
}
}
(void)({ const Value t227679[] = {Value(114.0), Value((Jround((num(out7_88560) * 20.0)) / 20.0))}; call(say5_88554, undefined, t227679, uint32_t(2)); });
double a2_88562 = (truthy(({ const Value t227681 = away3_88557; truthy(t227681) ? t227681 : Value((std::fabs(num(v_88546)) < 8.0)); })) ? 0.0 : std::fabs(num(({ const Value t227680 = get(T4_88549, NM(2593), SITE(145820)); truthy(t227680) ? t227680 : Value(0.0); }))));
(void)({ const Value t227682[] = {Value(115.0), Value(((a2_88562 < 2.0) ? 0.0 : (Jround((a2_88562 * 4.0)) / 4.0)))}; call(say5_88554, undefined, t227682, uint32_t(2)); });
{
Value to_88570 = (truthy(away3_88557) ? Value(0.0) : ({ const Value t227683[] = {Value(((-num(({ const Value t227684 = get(T4_88549, NM(2593), SITE(145821)); truthy(t227684) ? t227684 : Value(0.0); }))) * 0.0075)), Value((-0.07)), Value(0.07)}; call(G.clamp24_4094, undefined, t227683, uint32_t(3)); }));
{ double q2_88571 = Jmin(0.1, num(dt_88548));
for (; (q2_88571 > 0.0); (void)(q2_88571 = (q2_88571 - 0.008))) {
{
double h4_88572 = Jmin(0.008, q2_88571);
(void)({ const Value t227686 = self; const Value t227688 = get(t227686, NM(3533), SITE(145822)); const Value t227689 = add(t227688, Value((({ double t227690 = (110.0 * (num(to_88570) - num(get(self, NM(607), SITE(145823))))); (t227690 - (9.0 * num(get(self, NM(3533), SITE(145824))))); }) * h4_88572))); set(t227686, NM(3533), t227689, SITE(145825)); t227689; });
(void)({ const Value t227691 = self; const Value t227693 = get(t227691, NM(607), SITE(145826)); const Value t227694 = add(t227693, Value((num(get(self, NM(3533), SITE(145827))) * h4_88572))); set(t227691, NM(607), t227694, SITE(145828)); t227694; });
}
} }
}
(void)({ const Value t227697 = ({ const Value t227695[] = {Value(({ double t227696 = (num(out7_88560) * ((equal(kind3_88561, TX(1573)) || equal(kind3_88561, TX(1571))) ? 0.6 : 1.0)); (t227696 + ((equal(made4_88555, TX(5)) || equal(made4_88555, TX(180))) ? 0.3 : 0.0)); }))}; call(G.clamp24_4094, undefined, t227695, uint32_t(1)); }); set(self, NM(2078), t227697, SITE(145829)); t227697; });
return self;
}
// no 138958
Value w15819(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((1.0 - num(({ const Value t229165 = self; invoke(t229165, NM(1836), SITE(147561), nullptr, uint32_t(0)); }))));
}
// letGo 139092
Value w15839(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t229340(listed({TX(4427), TX(4499), TX(4339), TX(2551)})); t229340.next();) { Value n3_89028 = t229340.now();
if (truthy(element(get(self, NM(141), SITE(147721)), n3_89028))) {
{
(void)({ const double t229341 = 0.0; put(get(self, NM(141), SITE(147722)), n3_89028, Value(t229341)); t229341; });
(void)({ const Value t229342 = get(self, NM(155), SITE(147723)); ({ const Value t229343[] = {n3_89028, Value(0.0)}; invoke(t229342, NM(517), SITE(147724), t229343, uint32_t(2)); }); });
}
}
}
for (Keys t229344(get(self, NM(1205), SITE(147725))); t229344.next();) { Value a2_89029 = t229344.now();
if (truthy(element(get(self, NM(1205), SITE(147726)), a2_89029))) {
(void)({ Value t229346; t229346 = ({ const Value t229347 = element(get(get(self, NM(155), SITE(147727)), NM(1868), SITE(147728)), a2_89029); if (t229347.none()) goto L229345; const Value t229348 = get(t229347, NM(603), SITE(147729)); if (t229348.none()) goto L229345; call(t229348, t229347, nullptr, uint32_t(0)); }); L229345: t229346; });
}
}
(void)({ const Value t229349 = Value(object()); set(self, NM(1205), t229349, SITE(147730)); t229349; });
return undefined;
}
// useNames 139953
Value w15881(const Call& c) { Globals& G = *now_; (void)c;     Value f3_89144 = c[0]; 
(void)(G.given_4168 = f3_89144);
return undefined;
}
// function 140316
Value w15969(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_89300 = c.fn->held_()[0];  Value x_89301 = c[0]; 
return ({ const bool t229883 = (!truthy(get(x_89301, NM(1763), SITE(148123))) && !truthy(get(x_89301, NM(1784), SITE(148124)))); !t229883 ? Value(t229883) : ({ const Value t229882[] = {car3_89300, x_89301}; call(G.plain10_4271, undefined, t229882, uint32_t(2)); }); });
}
// free2 140828
Value w16079(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89412 = c[0]; 
(void)({ const Value t230092[] = {Value(((!truthy(get(s2_89412, NM(1899), SITE(148299))) && !truthy(get(s2_89412, NM(1900), SITE(148300)))) && !truthy(get(s2_89412, NM(454), SITE(148301))))), TX(13913)}; call(G.need2_4307, undefined, t230092, uint32_t(2)); });
return undefined;
}
// set 141187
Value w16129(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89572 = c[0]; Value id_89573 = c[1]; Value k_89574 = c[2]; Value v_89575 = c[3]; 
Value e_89576 = get(s2_89572, NM(1899), SITE(148722)); Value c2_89577 = (truthy(e_89576) ? ({ const Value t230697[] = {s2_89572}; call(G.carOf_4321, undefined, t230697, uint32_t(1)); }) : ({ const Value t230698[] = {s2_89572, id_89573}; call(G.own7_4244, undefined, t230698, uint32_t(2)); }));
(void)({ const Value t230699[] = {({ const Value t230705 = ({ const Value t230701 = ({ const Value t230700 = c2_89577; !truthy(t230700) ? t230700 : Value((!truthy(e_89576) || equal(get(e_89576, NM(1681), SITE(148723)), TX(3064)))); }); !truthy(t230701) ? t230701 : Value(!truthy(get(c2_89577, NM(1842), SITE(148724)))); }); !truthy(t230705) ? t230705 : Value(!truthy(({ Value t230703; t230703 = ({ const Value t230704 = e_89576; if (t230704.none()) goto L230702; get(t230704, NM(1003), SITE(148725)); }); L230702: t230703; }))); }), TX(13999)}; call(G.need2_4307, undefined, t230699, uint32_t(2)); });
Value l_89578 = element(({ const Value t230706[] = {c2_89577}; call(G.tuneLimits_4335, undefined, t230706, uint32_t(1)); }), k_89574);
(void)({ const Value t230707[] = {({ const Value t230710 = l_89578; !truthy(t230710) ? t230710 : ({ const Value t230708 = listed({TX(4233), TX(4510)}); ({ const Value t230709[] = {k_89574}; invoke(t230708, NM(241), SITE(148726), t230709, uint32_t(1)); }); }); }), TX(14000)}; call(G.need2_4307, undefined, t230707, uint32_t(2)); });
(void)({ const Value t230714 = ({ Obj* t230711 = object(2); copyInto(t230711, get(c2_89577, NM(150), SITE(148727))); { const Name k_ = nameOf(k_89574); t230711->put(k_, ({ const Value t230712[] = {({ const Value t230713[] = {Value(num(v_89575)), element(l_89578, 0.0), element(l_89578, 1.0)}; call(G.clamp28_4146, undefined, t230713, uint32_t(3)); })}; call(G.r2_4147, undefined, t230712, uint32_t(1)); })); } Value{t230711}; }); set(c2_89577, NM(150), t230714, SITE(148728)); t230714; });
if (truthy(({ Value t230716; t230716 = ({ const Value t230717 = e_89576; if (t230717.none()) goto L230715; get(t230717, NM(1920), SITE(148729)); }); L230715: t230716; }))) {
(void)({ const Value t230720 = ({ const Value t230718[] = {e_89576, ({ const Value t230719[] = {c2_89577, get(e_89576, NM(1300), SITE(148730))}; call(G.expected_4240, undefined, t230719, uint32_t(2)); })}; call(G.clampDial_4336, undefined, t230718, uint32_t(2)); }); set(e_89576, NM(1921), t230720, SITE(148731)); t230720; });
}
return undefined;
}
// tuneLimits 141909
Value w16200(const Call& c) { (void)c;     Value car3_89738 = c[0]; 
return made(SHAPE(2249), {listed({Value(0.8), Value((truthy(get(get(car3_89738, NM(506), SITE(149236)), NM(1803), SITE(149237))) ? 1.4 : 1.0))}), listed({Value(0.0), Value((truthy(({ const Value t231318 = get(get(car3_89738, NM(506), SITE(149238)), NM(1918), SITE(149239)); !truthy(t231318) ? t231318 : Value(less(({ const Value t231317 = get(car3_89738, NM(643), SITE(149240)); truthy(t231317) ? t231317 : Value(0.0); }), Value(0.0), 1)); })) ? 0.5 : 0.0))}), listed({Value(0.9), Value(1.0)}), listed({({ const Value t231319 = get(car3_89738, NM(1811), SITE(149241)); truthy(t231319) ? t231319 : Value(1.0); }), ({ const Value t231320 = get(car3_89738, NM(1811), SITE(149242)); truthy(t231320) ? t231320 : Value(1.0); })}), listed({Value(1.0), Value(1.0)}), listed({Value(0.1), Value(0.8)})});
}
// go 142620
Value w16224(const Call& c) { (void)c;     Value label2_89788 = c[0]; Value to_89789 = c[1]; Value t231415 = c[2]; if (t231415.undef()) t231415 = Value(object()); Value x_89790 = t231415; 
return ({ Obj* t231416 = object(4); t231416->put(NM(1844), label2_89788); t231416->put(NM(479), to_89789); t231416->put(NM(451), TX(26)); copyInto(t231416, x_89790); Value{t231416}; });
}
// function 142641
Value w16233(const Call& c) { (void)c;     Value __89807 = c[0]; Value k_89808 = c[1]; 
return add(TX(3368), k_89808);
}
// function 142739
Value w16296(const Call& c) { Globals& G = *now_; (void)c;     Value k2_89946 = c[0]; 
return ({ const Value t232294[] = {get(element(G.GEAR_4245, k2_89946), NM(18), SITE(150243)), listed({TX(2523), k2_89946}), made(SHAPE(2266), {get(element(G.GEAR_4245, k2_89946), NM(452), SITE(150244)), ({ const Value t232295 = get(element(G.GEAR_4245, k2_89946), NM(1849), SITE(150245)); truthy(t232295) ? t232295 : Value(0.0); }), glue({TX(14225), get(element(G.GEAR_4245, k2_89946), NM(1922), SITE(150246)), TX(2624)})})}; call(G.ch_4359, undefined, t232294, uint32_t(3)); });
}
// function 142793
Value w16338(const Call& c) { (void)c;     Value h4_90016 = c[0]; 
return get(h4_90016, NM(223), SITE(150504));
}
// function 142804
Value w16348(const Call& c) { Globals& G = *now_; (void)c;     Value t_90030 = c[0]; 
return glue({get(({ Value t232553 = G.CLASSES_4187; element(t232553, get(t_90030, NM(99), SITE(150570))); }), NM(18), SITE(150571)), TX(14510), get(t_90030, NM(33), SITE(150572))});
}
// lands 142873
Value w16375(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(lengthOf(G.LANDS5_4368, SITE(150709))) ? ({ const Value t232683 = G.LANDS5_4368; ({ const Value t232684[] = {Value(function(w16376, "", 1, {}, 2))}; invoke(t232683, NM(41), SITE(150708), t232684, uint32_t(1)); }); }) : listed({TX(12)}));
}
// planks 143150
Value w16424(const Call& c) { Globals& G = *now_; (void)c;      
return G.planks_6053;
}
// function 143684
Value w16444(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90236 = c[0]; 
Value d_90237 = ({ const Value t233131[] = {({ const Value t233132 = get(get(c2_90236, NM(81), SITE(151321)), NM(68), SITE(151322)); !t233132.none() ? t233132 : Value(14.0); })}; call(G.dayOf4_4382, undefined, t233131, uint32_t(1)); });
if (truthy(({ const bool t233133 = less(d_90237, Value(0.5), 0); t233133 ? Value(t233133) : get(get(c2_90236, NM(81), SITE(151323)), NM(463), SITE(151324)); }))) {
return undefined;
}
Value x_90238 = get(c2_90236, NM(0), SITE(151325)); Value w_90239 = get(get(get(c2_90236, NM(601), SITE(151326)), NM(6), SITE(151327)), NM(2043), SITE(151328)); Value X02_90240 = ({ const Value t233134 = c2_90236; ({ const Value t233135[] = {add(get(w_90239, NM(0), SITE(151329)), Value(0.1))}; invoke(t233134, NM(76), SITE(151330), t233135, uint32_t(1)); }); }); Value X12_90241 = ({ const Value t233136 = c2_90236; ({ const Value t233137[] = {({ Value t233138 = get(w_90239, NM(0), SITE(151331)); add(t233138, get(w_90239, NM(32), SITE(151332))); })}; invoke(t233136, NM(76), SITE(151333), t233137, uint32_t(1)); }); }); double Y_90242 = ({ Value t233141 = get(get(c2_90236, NM(2067), SITE(151334)), NM(799), SITE(151335)); (num(t233141) - ({ Value t233140 = ({ Value t233139 = get(w_90239, NM(33), SITE(151336)); add(t233139, get(w_90239, NM(155), SITE(151337))); }); (num(t233140) * num(get(get(c2_90236, NM(2067), SITE(151338)), NM(107), SITE(151339)))); })); }); Value k_90243 = get(get(c2_90236, NM(2067), SITE(151340)), NM(107), SITE(151341));
(void)({ const Value t233142 = glue({TX(14593), Value((0.1 * num(d_90237))), TX(74)}); set(x_90238, NM(49), t233142, SITE(151342)); t233142; });
(void)({ const Value t233143 = x_90238; invoke(t233143, NM(132), SITE(151343), nullptr, uint32_t(0)); });
(void)({ const Value t233144 = x_90238; ({ const Value t233145[] = {X02_90240, Value(Y_90242)}; invoke(t233144, NM(139), SITE(151344), t233145, uint32_t(2)); }); });
(void)({ const Value t233146 = x_90238; ({ const Value t233147[] = {X12_90241, Value(Y_90242)}; invoke(t233146, NM(138), SITE(151345), t233147, uint32_t(2)); }); });
(void)({ const Value t233148 = x_90238; ({ const Value t233149[] = {add(X12_90241, Value((1.5 * num(k_90243)))), get(get(c2_90236, NM(2067), SITE(151346)), NM(33), SITE(151347))}; invoke(t233148, NM(138), SITE(151348), t233149, uint32_t(2)); }); });
(void)({ const Value t233150 = x_90238; ({ const Value t233151[] = {add(X02_90240, Value((1.1 * num(k_90243)))), get(get(c2_90236, NM(2067), SITE(151349)), NM(33), SITE(151350))}; invoke(t233150, NM(138), SITE(151351), t233151, uint32_t(2)); }); });
(void)({ const Value t233152 = x_90238; invoke(t233152, NM(137), SITE(151352), nullptr, uint32_t(0)); });
(void)({ const Value t233153 = x_90238; invoke(t233153, NM(134), SITE(151353), nullptr, uint32_t(0)); });
{ double n3_90244 = 0.0;
for (; (n3_90244 < 16.0); (n3_90244 = (n3_90244 + 1.0))) {
{
const Value t233156 = listOf(({ Value t233155 = get(c2_90236, NM(93), SITE(151354)); f46(t233155, Value(0.024), Value(n3_90244), Value(13.0)); })); Value u_90245 = element(t233156, 0.0); Value r_90246 = element(t233156, 1.0); Value a2_90247 = ({ Value t233160 = ({ const Value t233157[] = {X02_90240, add(X12_90241, Value((1.2 * num(k_90243)))), ({ const Value t233158[] = {Value(1.0)}; call(r_90246, undefined, t233158, uint32_t(1)); })}; call(G.mix17_4385, undefined, t233157, uint32_t(3)); }); add(t233160, Value(((std::sin(({ double t233159 = (num(get(c2_90236, NM(93), SITE(151355))) * 0.3); (t233159 + n3_90244); })) * 0.06) * num(k_90243)))); });
(void)({ const Value t233161 = glue({TX(14594), Value((0.5 * std::sin((num(u_90245) * M_PI)))), TX(74)}); set(x_90238, NM(49), t233161, SITE(151356)); t233161; });
(void)({ const Value t233162 = x_90238; ({ const Value t233163[] = {a2_90247, ({ const Value t233164[] = {Value(Y_90242), get(get(c2_90236, NM(2067), SITE(151357)), NM(33), SITE(151358)), u_90245}; call(G.mix17_4385, undefined, t233164, uint32_t(3)); }), Value(1.1), Value(1.1)}; invoke(t233162, NM(235), SITE(151359), t233163, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 145154
Value w16650(const Call& c) { (void)c;     Value c2_90736 = c[0]; 
return ({ const Value t234419 = c2_90736; ({ const Value t234420[] = {TX(3660), Value(function(w16651, "", 1, {c2_90736}, 2))}; invoke(t234419, NM(2073), SITE(152380), t234420, uint32_t(2)); }); });
}
// function 145158
Value w16655(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90740 = c.fn->held_()[0];  Value p_90741 = c[0]; 
return ({ const Value t234427[] = {p_90741, get(c2_90740, NM(93), SITE(152390)), made(SHAPE(2339), {get(get(c2_90740, NM(81), SITE(152391)), NM(335), SITE(152392))})}; call(G.lathe_4464, undefined, t234427, uint32_t(3)); });
}
// css10 145629
Value w16794(const Call& c) { (void)c;     Value c2_90984 = c[0]; Value t235017 = c[1]; if (t235017.undef()) t235017 = Value(1.0); Value a2_90985 = t235017; 
return glue({TX(73), element(c2_90984, 0.0), TX(25), element(c2_90984, 1.0), TX(25), element(c2_90984, 2.0), TX(25), a2_90985, TX(74)});
}
// function 146253
Value w16848(const Call& c) { (void)c;   const Value p_91124 = c.fn->held_()[0];  Value q2_91130 = c[0]; Value n3_91131 = c[1]; 
(void)({ const Value t235433 = p_91124; ({ const Value t235434[] = {q2_91130, Value(0.14), Value((0.735 - (num(n3_91131) * 0.05))), Value(0.036), TX(3959), TX(35)}; invoke(t235433, NM(93), SITE(153207), t235434, uint32_t(6)); }); });
return undefined;
}
// at 147080
Value w16955(const Call& c) { (void)c;   const Value h4_91404 = c.fn->held_()[0]; const Value g_91403 = c.fn->held_()[1];  Value t_91406 = c[0]; 
return made(SHAPE(2354), {({ const Value t236283 = h4_91404; ({ const Value t236284[] = {t_91406}; invoke(t236283, NM(6), SITE(153798), t236284, uint32_t(1)); }); }), listed({({ const Value t236285 = g_91403; ({ const Value t236286[] = {t_91406}; invoke(t236285, NM(6), SITE(153799), t236286, uint32_t(1)); }); })})});
}
// rng6 147115
Value w16973(const Call& c) { (void)c;     Box* s2_91428 = box(c[0]); 
return Value(function(w16974, "", 0, {Value(reinterpret_cast<uint64_t>(s2_91428), 0)}, 2));
}
// glitter 147859
Value w17089(const Call& c) { (void)c;     Value p_91744 = c[0]; Value x_91745 = c[1]; Value u_91746 = c[2]; Value t_91747 = c[3]; 
(void)({ const Value t237182 = p_91744; ({ const Value t237183[] = {glue({TX(2295), Value((num(x_91745) - (0.16 * num(u_91746)))), TX(15045), x_91745, TX(183), Value(0.03), TX(183), add(x_91745, Value((0.2 * num(u_91746)))), TX(15045), add(x_91745, Value(0.05)), TX(15059), Value((num(x_91745) - (0.16 * num(u_91746)))), TX(15047)}), TX(4115), Value(0.0)}; invoke(t237182, NM(755), SITE(154315), t237183, uint32_t(3)); }); });
{ double n3_91748 = 0.0;
for (; (n3_91748 < 16.0); (n3_91748 = (n3_91748 + 1.0))) {
{
Value a2_91749 = add(x_91745, Value(((((Jmod((n3_91748 * 37.0), 100.0) / 100.0) - 0.5) * 0.3) * num(u_91746))));
if ((std::sin(({ double t237185 = (num(t_91747) * 3.0); (t237185 + (n3_91748 * 2.0)); })) > (-0.2))) {
(void)({ const Value t237186 = p_91744; ({ const Value t237187[] = {a2_91749, Value((0.012 + ((Jmod((n3_91748 * 13.0), 10.0) - 5.0) * 0.0011))), Value(0.0028), (truthy(double(i32(n3_91748) & i32(1.0))) ? TX(15060) : TX(3469)), Value(0.0)}; invoke(t237186, NM(80), SITE(154316), t237187, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// at 149283
Value w17187(const Call& c) { (void)c;   const Value h4_92014 = c.fn->held_()[0]; const Value a2_92013 = c.fn->held_()[1]; const Value P14_92012 = c.fn->held_()[2];  Value t_92017 = c[0]; 
return made(SHAPE(2353), {({ const Value t237645 = h4_92014; ({ const Value t237646[] = {t_92017}; invoke(t237645, NM(6), SITE(154675), t237646, uint32_t(1)); }); }), listed({Value(function(w17188, "", 1, {t_92017, a2_92013, P14_92012}, 2))})});
}
// at 149398
Value w17220(const Call& c) { Globals& G = *now_; (void)c;   const Value w_92117 = c.fn->held_()[0];  Value t_92118 = c[0]; 
return made(SHAPE(2356), {({ const Value t237933 = w_92117; ({ const Value t237934[] = {t_92118}; invoke(t237933, NM(6), SITE(154893), t237934, uint32_t(1)); }); }), made(SHAPE(2407), {Value((0.06 * (1.0 - num(({ const Value t237935[] = {t_92118, Value(2.0), Value(3.0)}; call(G.S23_4667, undefined, t237935, uint32_t(3)); })))))})});
}
// function 149506
Value w17259(const Call& c) { (void)c;      
return Value(1.0);
}
// part 149668
Value w17282(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_92243 = c[0]; 
return ({ const Value t238226 = get(self, NM(891), SITE(155150)); const Value t238227 = k_92243; Value t238225 = element(t238226, t238227); if (!truthy(t238225)) { t238225 = ({ const Value t238228 = self; ({ const Value t238229[] = {get(self, NM(41), SITE(155151)), element(get(get(self, NM(41), SITE(155152)), NM(506), SITE(155153)), k_92243), k_92243}; invoke(t238228, NM(1011), SITE(155154), t238229, uint32_t(3)); }); }); put(t238226, t238227, t238225); } t238225; });
}
// due2 150544
Value w17396(const Call& c) { (void)c;      
return Value(0.0);
}
// extras 150822
Value w17438(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_92741 = c[0]; Value where_92742 = c[1]; 
const Value t240058 = c2_92741; needObject(t240058); Value p_92743 = get(t240058, NM(571), SITE(156953)); Value P14_92744 = get(t240058, NM(601), SITE(156954)); Value V3_92745 = get(t240058, NM(2067), SITE(156955)); Value X_92746 = get(t240058, NM(76), SITE(156956)); Value s2_92747 = get(t240058, NM(81), SITE(156957)); Value t_92748 = get(t240058, NM(93), SITE(156958)); Value B8_92749 = get(V3_92745, NM(799), SITE(156959)); Value k_92750 = get(V3_92745, NM(107), SITE(156960)); Value at11_92751 = Value(function(w17439, "at11", 3, {p_92743, X_92746, B8_92749, k_92750}, 2));
if (truthy(({ Value t240059 = G.PLACE3_4623; element(t240059, get(self, NM(392), SITE(156961))); }))) {
(void)({ Value t240061; t240061 = ({ const Value t240063 = ({ Value t240062 = G.PLACE3_4623; element(t240062, get(self, NM(392), SITE(156962))); }); const Value t240064 = get(t240063, NM(3244), SITE(156963)); if (t240064.none()) goto L240060; ({ const Value t240065[] = {c2_92741, where_92742, at11_92751}; call(t240064, t240063, t240065, uint32_t(3)); }); }); L240060: t240061; });
} else {
if (equal(get(self, NM(392), SITE(156964)), TX(2708))) {
{
if (equal(where_92742, TX(1059))) {
{
if (truthy(get(s2_92747, NM(864), SITE(156965)))) {
(void)({ Value t240066 = add(get(get(get(P14_92744, NM(6), SITE(156966)), NM(1414), SITE(156967)), NM(0), SITE(156968)), Value(0.16)); f17439(t240066, Value(0.0), Value(function(w17440, "", 1, {t_92748}, 2)), p_92743, X_92746, B8_92749, k_92750); });
} else {
(void)({ Value t240067 = add(get(get(get(P14_92744, NM(6), SITE(156969)), NM(1414), SITE(156970)), NM(0), SITE(156971)), Value(0.16)); f17439(t240067, Value(0.0), Value(function(w17442, "", 1, {}, 2)), p_92743, X_92746, B8_92749, k_92750); });
}
}
}
if (truthy(({ const bool t240068 = equal(where_92742, TX(645)); !t240068 ? Value(t240068) : get(s2_92747, NM(3723), SITE(156972)); }))) {
{
double u_92760 = Jmod((num(t_92748) * 0.05), 1.0); Value a2_92761 = ({ const Value t240069[] = {add(element(get(P14_92744, NM(346), SITE(156973)), 1.0), Value(0.5)), add(get(P14_92744, NM(264), SITE(156974)), Value(0.3)), Value(u_92760)}; call(G.mix29_4706, undefined, t240069, uint32_t(3)); }); double y_92762 = (0.62 + (0.1 * std::sin((u_92760 * 9.0))));
(void)({ const Value t240070 = p_92743; ({ const Value t240071[] = {({ const Value t240072[] = {a2_92761}; call(X_92746, undefined, t240072, uint32_t(1)); }), ({ Value t240073 = get(V3_92745, NM(33), SITE(156975)); add(t240073, Value((y_92762 * num(k_92750)))); }), Value(function(w17444, "", 1, {t_92748}, 2))}; invoke(t240070, NM(6), SITE(156976), t240071, uint32_t(3)); }); });
}
}
if (truthy(({ const bool t240074 = equal(where_92742, TX(645)); !t240074 ? Value(t240074) : get(s2_92747, NM(292), SITE(156977)); }))) {
(void)({ const Value t240075 = p_92743; ({ const Value t240076[] = {({ const Value t240077[] = {add(get(P14_92744, NM(420), SITE(156978)), Value(0.7))}; call(X_92746, undefined, t240077, uint32_t(1)); }), get(V3_92745, NM(33), SITE(156979)), Value(function(w17445, "", 1, {t_92748}, 2))}; invoke(t240075, NM(6), SITE(156980), t240076, uint32_t(3)); }); });
}
}
} else {
{
if (equal(where_92742, TX(1059))) {
(void)({ Value t240078 = get(get(get(P14_92744, NM(6), SITE(156981)), NM(3696), SITE(156982)), NM(0), SITE(156983)); Value t240079 = get(get(get(P14_92744, NM(6), SITE(156984)), NM(3696), SITE(156985)), NM(33), SITE(156986)); f17439(t240078, t240079, Value(function(w17447, "", 1, {s2_92747}, 2)), p_92743, X_92746, B8_92749, k_92750); });
}
if (truthy(({ const bool t240080 = equal(where_92742, TX(1059)); !t240080 ? Value(t240080) : get(s2_92747, NM(3726), SITE(156987)); }))) {
(void)({ Value t240081 = add(get(P14_92744, NM(2041), SITE(156988)), Value(0.6)); f17439(t240081, Value(1.6), Value(function(w17448, "", 1, {}, 2)), p_92743, X_92746, B8_92749, k_92750); });
}
Value w_92767 = get(get(P14_92744, NM(6), SITE(156989)), NM(2043), SITE(156990));
if (truthy(({ const bool t240082 = equal(where_92742, TX(1059)); !t240082 ? Value(t240082) : get(s2_92747, NM(3727), SITE(156991)); }))) {
(void)({ Value t240084 = ({ Value t240083 = get(w_92767, NM(0), SITE(156992)); add(t240083, Value((num(get(w_92767, NM(32), SITE(156993))) * 0.62))); }); Value t240085 = add(get(w_92767, NM(33), SITE(156994)), Value(0.3)); f17439(t240084, t240085, Value(function(w17449, "", 1, {}, 2)), p_92743, X_92746, B8_92749, k_92750); });
}
if (truthy(({ const bool t240086 = equal(where_92742, TX(1059)); !t240086 ? Value(t240086) : get(s2_92747, NM(3728), SITE(156995)); }))) {
(void)({ Value t240088 = ({ Value t240087 = get(w_92767, NM(0), SITE(156996)); add(t240087, Value((num(get(w_92767, NM(32), SITE(156997))) * 0.3))); }); Value t240089 = add(get(w_92767, NM(33), SITE(156998)), Value(0.5)); f17439(t240088, t240089, Value(function(w17450, "", 1, {}, 2)), p_92743, X_92746, B8_92749, k_92750); });
}
if (truthy(({ const Value t240091 = ({ const bool t240090 = equal(where_92742, TX(645)); !t240090 ? Value(t240090) : get(s2_92747, NM(3730), SITE(156999)); }); !truthy(t240091) ? t240091 : Value(!truthy(get(self, NM(304), SITE(157000)))); }))) {
{
double L2_92773 = (({ Value t240092 = get(P14_92744, NM(264), SITE(157001)); (num(t240092) - num(get(P14_92744, NM(37), SITE(157002)))); }) + 1.0); double a2_92774 = ({ double t240093 = (num(get(P14_92744, NM(37), SITE(157003))) - 0.4); (t240093 + Jmod((num(t_92748) * 0.16), L2_92773)); });
(void)({ const Value t240094 = p_92743; ({ const Value t240095[] = {({ const Value t240096[] = {Value(a2_92774)}; call(X_92746, undefined, t240096, uint32_t(1)); }), get(V3_92745, NM(33), SITE(157004)), Value(function(w17451, "", 1, {t_92748}, 2))}; invoke(t240094, NM(6), SITE(157005), t240095, uint32_t(3)); }); });
}
}
}
}
}
return undefined;
}
// into 150948
Value w17472(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value room7_92804 = c[0]; 
(void)({ const Value t240282 = room7_92804; set(get(get(self, NM(331), SITE(157159)), NM(2343), SITE(157160)), NM(392), t240282, SITE(157161)); t240282; });
(void)({ const Value t240283 = get(self, NM(331), SITE(157162)); invoke(t240283, NM(54), SITE(157163), nullptr, uint32_t(0)); });
(void)({ Value t240285; t240285 = ({ const Value t240289 = ({ const Value t240286 = get(get(self, NM(204), SITE(157164)), NM(3738), SITE(157165)); if (t240286.none()) goto L240284; const Value t240287 = get(t240286, NM(2234), SITE(157166)); if (t240287.none()) goto L240284; ({ const Value t240288[] = {TX(15162)}; call(t240287, t240286, t240288, uint32_t(1)); }); }); ({ const Value t240290[] = {Value(function(w17473, "", 1, {room7_92804}, 2))}; invoke(t240289, NM(12), SITE(157167), t240290, uint32_t(1)); }); }); L240284: t240285; });
return undefined;
}
// play 151563
Value w17570(const Call& c) { (void)c;   const Value d_93060 = c.fn->held_()[0];  Value c2_93061 = c[0]; 
return f5313(c2_93061, d_93060);
}
// kept13 151789
Value w17609(const Call& c) { Globals& G = *now_; (void)c;     Value store5_93126 = c[0]; Value s2_93127 = c[1]; Value l_93128 = c[2]; 
return ({ const Value t241115 = ({ Value t241114 = ({ const Value t241111 = store5_93126; ({ const Value t241112[] = {TX(4337), Value(object())}; invoke(t241111, NM(147), SITE(157866), t241112, uint32_t(2)); }); }); element(t241114, ({ const Value t241113[] = {s2_93127, l_93128}; call(G.line7_4773, undefined, t241113, uint32_t(2)); })); }); truthy(t241115) ? t241115 : Value(array()); });
}
// draw 153010
Value w17759(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t242877 = self; needObject(t242877); Value x_93791 = get(t242877, NM(0), SITE(159110)); Value w_93792 = get(t242877, NM(32), SITE(159111)); Value h4_93793 = get(t242877, NM(155), SITE(159112)); Value L2_93794 = get(t242877, NM(190), SITE(159113)); Value pd_93795 = get(t242877, NM(3750), SITE(159114)); Value C3_93796 = get(self, NM(1305), SITE(159115)); Value P14_93797 = get(L2_93794, NM(2493), SITE(159116)); Value V3_93798 = made(SHAPE(1781), {({ double t242879 = ({ Value t242878 = get(P14_93797, NM(0), SITE(159117)); (num(t242878) * num(get(C3_93796, NM(81), SITE(159118)))); }); add(Value(t242879), get(C3_93796, NM(0), SITE(159119))); }), ({ double t242881 = ({ Value t242880 = get(P14_93797, NM(33), SITE(159120)); (num(t242880) * num(get(C3_93796, NM(81), SITE(159121)))); }); add(Value(t242881), get(C3_93796, NM(33), SITE(159122))); }), Value(({ Value t242882 = get(P14_93797, NM(32), SITE(159123)); (num(t242882) * num(get(C3_93796, NM(81), SITE(159124)))); })), Value(({ Value t242883 = get(P14_93797, NM(155), SITE(159125)); (num(t242883) * num(get(C3_93796, NM(81), SITE(159126)))); }))});
(void)({ const Value t242884 = x_93791; ({ const Value t242885[] = {pd_93795, Value(0.0), Value(0.0), pd_93795, Value(0.0), Value(0.0)}; invoke(t242884, NM(1008), SITE(159127), t242885, uint32_t(6)); }); });
(void)({ const double t242886 = 1.0; set(x_93791, NM(151), Value(t242886), SITE(159128)); t242886; });
(void)({ const Value t242887 = TX(98); set(x_93791, NM(273), t242887, SITE(159129)); t242887; });
(void)({ const Value t242888 = TX(15470); set(x_93791, NM(49), t242888, SITE(159130)); t242888; });
(void)({ const Value t242889 = x_93791; ({ const Value t242890[] = {Value(0.0), Value(0.0), w_93792, h4_93793}; invoke(t242889, NM(235), SITE(159131), t242890, uint32_t(4)); }); });
(void)({ const Value t242891 = V3_93798; set(self, NM(2067), t242891, SITE(159132)); t242891; });
(void)({ const Value t242892 = x_93791; invoke(t242892, NM(54), SITE(159133), nullptr, uint32_t(0)); });
(void)({ const Value t242893 = x_93791; invoke(t242893, NM(132), SITE(159134), nullptr, uint32_t(0)); });
(void)({ const Value t242894 = x_93791; ({ const Value t242895[] = {Value(0.0), Value(0.0), w_93792, get(L2_93794, NM(798), SITE(159135))}; invoke(t242894, NM(227), SITE(159136), t242895, uint32_t(4)); }); });
(void)({ const Value t242896 = x_93791; invoke(t242896, NM(254), SITE(159137), nullptr, uint32_t(0)); });
(void)({ const Value t242897 = x_93791; invoke(t242897, NM(132), SITE(159138), nullptr, uint32_t(0)); });
(void)({ const Value t242898 = x_93791; ({ const Value t242899[] = {get(V3_93798, NM(0), SITE(159139)), get(V3_93798, NM(33), SITE(159140)), get(V3_93798, NM(32), SITE(159141)), get(V3_93798, NM(155), SITE(159142))}; invoke(t242898, NM(227), SITE(159143), t242899, uint32_t(4)); }); });
(void)({ const Value t242900 = x_93791; invoke(t242900, NM(254), SITE(159144), nullptr, uint32_t(0)); });
Value s2_93799 = get(self, NM(1094), SITE(159145));
if (truthy(({ const bool t242901 = less(get(s2_93799, NM(557), SITE(159146)), Value(0.5), 0); !t242901 ? Value(t242901) : get(s2_93799, NM(359), SITE(159147)); }))) {
(void)({ const Value t242902 = self; ({ const Value t242903[] = {get(s2_93799, NM(359), SITE(159148)), V3_93798, ({ const Value t242904 = get(s2_93799, NM(3746), SITE(159149)); !t242904.none() ? t242904 : Value(0.0); })}; invoke(t242902, NM(1747), SITE(159150), t242903, uint32_t(3)); }); });
} else {
(void)({ const Value t242905 = self; ({ const Value t242906[] = {get(s2_93799, NM(897), SITE(159151)), V3_93798, (({ Value t242907 = get(s2_93799, NM(897), SITE(159153)); equal(t242907, get(self, NM(171), SITE(159154))); }) ? get(self, NM(93), SITE(159152)) : Value(0.0))}; invoke(t242905, NM(1747), SITE(159155), t242906, uint32_t(3)); }); });
}
if (less(get(s2_93799, NM(557), SITE(159156)), Value(1.0), 0)) {
(void)({ const Value t242908 = self; ({ const Value t242909[] = {get(s2_93799, NM(557), SITE(159157)), V3_93798}; invoke(t242908, NM(805), SITE(159158), t242909, uint32_t(2)); }); });
}
(void)({ const Value t242910 = self; ({ const Value t242911[] = {V3_93798}; invoke(t242910, NM(228), SITE(159159), t242911, uint32_t(1)); }); });
(void)({ const Value t242912 = x_93791; invoke(t242912, NM(61), SITE(159160), nullptr, uint32_t(0)); });
(void)({ const Value t242913 = x_93791; invoke(t242913, NM(54), SITE(159161), nullptr, uint32_t(0)); });
(void)({ const Value t242914 = x_93791; invoke(t242914, NM(132), SITE(159162), nullptr, uint32_t(0)); });
(void)({ const Value t242915 = x_93791; ({ const Value t242916[] = {Value(0.0), Value(0.0), w_93792, get(L2_93794, NM(798), SITE(159163))}; invoke(t242915, NM(227), SITE(159164), t242916, uint32_t(4)); }); });
(void)({ const Value t242917 = x_93791; invoke(t242917, NM(254), SITE(159165), nullptr, uint32_t(0)); });
(void)({ const Value t242918 = x_93791; ({ const Value t242919[] = {get(C3_93796, NM(0), SITE(159166)), get(C3_93796, NM(33), SITE(159167))}; invoke(t242918, NM(153), SITE(159168), t242919, uint32_t(2)); }); });
(void)({ const Value t242920 = x_93791; ({ const Value t242921[] = {get(C3_93796, NM(81), SITE(159169)), get(C3_93796, NM(81), SITE(159170))}; invoke(t242920, NM(128), SITE(159171), t242921, uint32_t(2)); }); });
(void)({ const Value t242922 = x_93791; ({ const Value t242923[] = {get(({ const Value t242924 = self; ({ const Value t242925[] = {TX(1059)}; invoke(t242924, NM(3753), SITE(159172), t242925, uint32_t(1)); }); }), NM(99), SITE(159173)), Value(0.0), Value(0.0), w_93792, get(L2_93794, NM(798), SITE(159174))}; invoke(t242922, NM(152), SITE(159175), t242923, uint32_t(5)); }); });
(void)({ const Value t242926 = self; invoke(t242926, NM(2896), SITE(159176), nullptr, uint32_t(0)); });
(void)({ const Value t242927 = self; invoke(t242927, NM(2459), SITE(159177), nullptr, uint32_t(0)); });
(void)({ const Value t242928 = self; invoke(t242928, NM(3754), SITE(159178), nullptr, uint32_t(0)); });
(void)({ const Value t242929 = x_93791; invoke(t242929, NM(61), SITE(159179), nullptr, uint32_t(0)); });
(void)({ const Value t242930 = x_93791; ({ const Value t242931[] = {get(({ const Value t242932 = self; ({ const Value t242933[] = {TX(644)}; invoke(t242932, NM(3753), SITE(159180), t242933, uint32_t(1)); }); }), NM(99), SITE(159181)), Value(0.0), Value((num(get(L2_93794, NM(798), SITE(159182))) - 2.0)), w_93792, Value(((num(h4_93793) - num(get(L2_93794, NM(798), SITE(159183)))) + 2.0))}; invoke(t242930, NM(152), SITE(159184), t242931, uint32_t(5)); }); });
(void)({ const Value t242934 = self; invoke(t242934, NM(2029), SITE(159185), nullptr, uint32_t(0)); });
(void)({ const Value t242935 = self; invoke(t242935, NM(1326), SITE(159186), nullptr, uint32_t(0)); });
(void)({ const Value t242936 = self; invoke(t242936, NM(217), SITE(159187), nullptr, uint32_t(0)); });
return undefined;
}
// function 153295
Value w17787(const Call& c) { (void)c;   const Value e_93999 = c.fn->held_()[0]; const Value q2_93997 = c.fn->held_()[1];  Value p_94000 = c[0]; 
return ({ const Value t243372 = p_94000; ({ const Value t243373[] = {Value((-0.078)), Value((-0.045)), Value(function(w17788, "", 1, {e_93999}, 2)), Value((0.1 - (0.05 * num(q2_93997)))), Value(0.0262)}; invoke(t243372, NM(404), SITE(159557), t243373, uint32_t(5)); }); });
}
// block5 154350
Value w17949(const Call& c) { Globals& G = *now_; (void)c;     Value p_94631 = c[0]; Value a2_94632 = c[1]; Value w_94633 = c[2]; Value h4_94634 = c[3]; Value c2_94635 = c[4]; Value t244804 = c[5]; if (t244804.undef()) t244804 = TX(473); Value line8_94636 = t244804; Value t244805 = c[6]; if (t244805.undef()) t244805 = Value(0.2); Value bh_94637 = t244805; Value t244806 = c[7]; if (t244806.undef()) t244806 = Value(0.42); Value bw_94638 = t244806; 
(void)({ const Value t244807 = p_94631; ({ const Value t244808[] = {a2_94632, Value(0.0), w_94633, h4_94634, c2_94635, Value(0.0)}; invoke(t244807, NM(97), SITE(160490), t244808, uint32_t(6)); }); });
{ double r_94639 = 0.0;
for (; less(Value((r_94639 * num(bh_94637))), h4_94634, 0); (r_94639 = (r_94639 + 1.0))) {
{
(void)({ const Value t244810 = p_94631; ({ const Value t244811[] = {listed({listed({a2_94632, Value((r_94639 * num(bh_94637)))}), listed({add(a2_94632, w_94633), Value((r_94639 * num(bh_94637)))})}), line8_94636, Value(0.008)}; invoke(t244810, NM(156), SITE(160491), t244811, uint32_t(3)); }); });
{ double q2_94640 = 0.0;
for (; less(Value((q2_94640 * num(bw_94638))), w_94633, 0); (q2_94640 = (q2_94640 + 1.0))) {
{
Value x_94641 = ({ Value t244813 = add(a2_94632, Value((q2_94640 * num(bw_94638)))); add(t244813, Value((truthy(double(i32(r_94639) & i32(1.0))) ? (num(bw_94638) / 2.0) : 0.0))); });
if (less(x_94641, add(a2_94632, w_94633), 0)) {
(void)({ const Value t244814 = p_94631; ({ const Value t244815[] = {listed({listed({x_94641, Value((r_94639 * num(bh_94637)))}), listed({x_94641, Value(Jmin(num(h4_94634), num(add(Value((r_94639 * num(bh_94637))), bh_94637))))})}), line8_94636, Value(0.008)}; invoke(t244814, NM(156), SITE(160492), t244815, uint32_t(3)); }); });
}
if (less(({ const Value t244816[] = {Value(r_94639), Value(q2_94640), Value(7.0)}; call(G.hash_29, undefined, t244816, uint32_t(3)); }), Value(0.3), 0)) {
(void)({ const Value t244817 = p_94631; ({ const Value t244818[] = {x_94641, Value((r_94639 * num(bh_94637))), Value(Jmin(num(bw_94638), (num(add(a2_94632, w_94633)) - num(x_94641)))), Value(Jmin(num(bh_94637), (num(h4_94634) - (r_94639 * num(bh_94637))))), (less(({ const Value t244819[] = {Value(r_94639), Value(q2_94640), Value(8.0)}; call(G.hash_29, undefined, t244819, uint32_t(3)); }), Value(0.5), 0) ? TX(15660) : TX(3729)), Value(0.0)}; invoke(t244817, NM(97), SITE(160493), t244818, uint32_t(6)); }); });
}
}
} }
}
} }
return undefined;
}
// function 154361
Value w17951(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_94644 = c.fn->held_()[0];  Value p2_94646 = c[0]; 
(void)({ const Value t244823 = p2_94646; ({ const Value t244824[] = {Value((-0.62)), Value((-0.06)), Value(1.24), Value(0.12), TX(15661), G.INK21_4904, Value(0.03)}; invoke(t244823, NM(97), SITE(160495), t244824, uint32_t(7)); }); });
(void)({ const Value t244825 = p2_94646; ({ const Value t244826[] = {Value((-0.34)), Value(0.06), Value(0.68), Value(1.62), ({ const Value t244827 = p2_94646; ({ const Value t244828[] = {Value((-0.34)), Value(0.0), Value(0.34), Value(0.0), listed({Value(0.0), TX(5078)}), listed({Value(0.3), TX(13809)}), listed({Value(1.0), TX(15662)})}; invoke(t244827, NM(192), SITE(160496), t244828, uint32_t(7)); }); }), G.INK21_4904, Value(0.03)}; invoke(t244825, NM(97), SITE(160497), t244826, uint32_t(7)); }); });
(void)({ const Value t244829 = p2_94646; ({ const Value t244830[] = {Value((-0.34)), Value(0.06), Value(0.68), Value(0.3), TX(15251)}; invoke(t244829, NM(97), SITE(160498), t244830, uint32_t(5)); }); });
(void)({ const Value t244831 = p2_94646; ({ const Value t244832[] = {Value((-0.27)), Value(1.06), Value(0.54), Value(0.42), TX(15663), G.INK21_4904, Value(0.02)}; invoke(t244831, NM(97), SITE(160499), t244832, uint32_t(7)); }); });
for (Walk t244833(listed({listed({Value(1.3), TX(15664)}), listed({Value(1.12), TX(15665)})})); t244833.next();) { const Value t244834 = listOf(t244833.now()); Value y2_94647 = element(t244834, 0.0); Value s2_94648 = element(t244834, 1.0);
{
(void)({ const Value t244835 = p2_94646; ({ const Value t244836[] = {Value((-0.22)), y2_94647, Value(0.44), Value(0.13), TX(15666), Value(0.0)}; invoke(t244835, NM(97), SITE(160500), t244836, uint32_t(6)); }); });
(void)({ const Value t244837 = p2_94646; ({ const Value t244838[] = {s2_94648, Value(0.18), add(y2_94647, Value(0.025)), Value(0.1), TX(15667), TX(32), Value(600.0)}; invoke(t244837, NM(93), SITE(160501), t244838, uint32_t(7)); }); });
}
}
for (Walk t244839(listed({listed({Value((-0.16)), TX(15668)}), listed({Value(0.02), TX(4196)}), listed({Value(0.2), TX(15251)})})); t244839.next();) { const Value t244840 = listOf(t244839.now()); Value b_94649 = element(t244840, 0.0); Value c2_94650 = element(t244840, 1.0);
{
(void)({ const Value t244841 = p2_94646; ({ const Value t244842[] = {Value((num(b_94649) - 0.05)), Value(0.66), Value(0.1), Value(0.2), c2_94650, G.INK21_4904, Value(0.02)}; invoke(t244841, NM(97), SITE(160502), t244842, uint32_t(7)); }); });
(void)({ const Value t244843 = p2_94646; ({ const Value t244844[] = {listed({listed({b_94649, Value(0.68)}), listed({add(b_94649, Value(0.03)), Value(0.44)}), listed({add(b_94649, Value(0.12)), Value(0.4)})}), TX(4810), Value(0.022)}; invoke(t244843, NM(215), SITE(160503), t244844, uint32_t(3)); }); });
}
}
(void)({ const Value t244845 = p2_94646; ({ const Value t244846[] = {Value(0.0), Value(1.84), Value(0.16), TX(15669), G.INK21_4904}; invoke(t244845, NM(80), SITE(160504), t244846, uint32_t(5)); }); });
(void)({ const Value t244847 = p2_94646; ({ const Value t244848[] = {Value(toStr(n3_94644)), Value(0.0), Value(1.76), Value(0.2), TX(15251)}; invoke(t244847, NM(93), SITE(160505), t244848, uint32_t(5)); }); });
return undefined;
}
// back 154828
Value w18021(const Call& c) { Globals& G = *now_; (void)c;     Value p_94863 = c[0]; Value w_94864 = c[1]; Value h4_94865 = c[2]; 
return ({ const Value t245408[] = {p_94863, w_94864, Value(0.6), Value(2.1)}; call(G.counter_4930, undefined, t245408, uint32_t(4)); });
}
// function 155276
Value w18094(const Call& c) { (void)c;   Box* i_95048 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value a2_95046 = c.fn->held_()[1];  Value p2_95049 = c[0]; 
(void)({ const Value t246003 = p2_95049; ({ const Value t246004[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value(0.0)}), listed({Value(0.1), Value(0.22)})}), ({ Value t246006 = listed({TX(14936), TX(3786), TX(15845), TX(15846)}); element(t246006, Jmod(double(i32(num(({ Value t246005 = i_95048->v; add(t246005, Value((num(a2_95046) * 3.0))); }))) | i32(0.0)), 4.0)); }), Value(0.0)}; invoke(t246003, NM(571), SITE(160961), t246004, uint32_t(3)); }); });
return undefined;
}
// function 155340
Value w18104(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_95082 = c.fn->held_()[0];  Value p2_95083 = c[0]; 
return ({ const Value t246092[] = {p2_95083, made(SHAPE(789), {c2_95082})}; call(G.mug_3750, undefined, t246092, uint32_t(2)); });
}
// function 156166
Value w18272(const Call& c) { (void)c;     Value c2_95437 = c[0]; 
return Value((equal(({ Value t247413; t247413 = ({ const Value t247414 = get(c2_95437, NM(890), SITE(162209)); if (t247414.none()) goto L247412; element(t247414, 0.0); }); L247412: t247413; }), TX(2523)) && !truthy(get(c2_95437, NM(820), SITE(162210)))));
}
// season 156262
Value w18320(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95551 = c[0]; 
Value g_95552 = element(get(v_95551, NM(1847), SITE(162511)), 0.0); Value main_95553 = ({ const Value t247694 = get(g_95552, NM(1843), SITE(162512)); ({ const Value t247695[] = {Value(function(w18321, "", 1, {}, 2))}; invoke(t247694, NM(326), SITE(162513), t247695, uint32_t(1)); }); });
return made(SHAPE(2549), {get(v_95551, NM(1829), SITE(162514)), TX(16136), glue({({ const Value t247696 = self; invoke(t247696, NM(310), SITE(162515), nullptr, uint32_t(0)); }), TX(16028), ({ const Value t247697[] = {get(v_95551, NM(60), SITE(162516))}; call(G.h3_4949, undefined, t247697, uint32_t(1)); }), TX(16112), ({ const Value t247698 = self; ({ const Value t247699[] = {g_95552, ({ const Value t247700 = get(g_95552, NM(1843), SITE(162517)); ({ const Value t247701[] = {Value(function(w18322, "", 1, {main_95553}, 2))}; invoke(t247700, NM(4), SITE(162518), t247701, uint32_t(1)); }); })}; invoke(t247698, NM(204), SITE(162519), t247699, uint32_t(2)); }); }), TX(16123), ({ const Value t247704 = ({ const Value t247702 = get(v_95551, NM(1846), SITE(162520)); ({ const Value t247703[] = {Value(function(w18323, "", 1, {}, 2))}; invoke(t247702, NM(41), SITE(162521), t247703, uint32_t(1)); }); }); ({ const Value t247705[] = {TX(26)}; invoke(t247704, NM(42), SITE(162522), t247705, uint32_t(1)); }); }), TX(16124)}), (truthy(main_95553) ? ({ const Value t247706 = self; ({ const Value t247707[] = {main_95553, get(main_95553, NM(451), SITE(162523))}; invoke(t247706, NM(1852), SITE(162524), t247707, uint32_t(2)); }); }) : TX(26))});
}
// talks 157581
Value w18496(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t248676[] = {TX(16286), TX(16287), G.TALK_4040, get(get(G.S36_4984, NM(2193), SITE(163433)), NM(2193), SITE(163434))}; call(G.ask_5119, undefined, t248676, uint32_t(4)); }), (truthy(get(get(G.S36_4984, NM(2193), SITE(163439)), NM(2193), SITE(163440))) ? ({ Value t248679 = ({ const Value t248677[] = {TX(16288), TX(16289), G.WHO_4042, get(get(G.S36_4984, NM(2193), SITE(163435)), NM(877), SITE(163436))}; call(G.ask_5119, undefined, t248677, uint32_t(4)); }); add(t248679, ({ const Value t248678[] = {TX(16290), TX(16291), G.WILD4_4041, get(get(G.S36_4984, NM(2193), SITE(163437)), NM(1010), SITE(163438))}; call(G.ask_5119, undefined, t248678, uint32_t(4)); })); }) : TX(26)), ({ const Value t248680[] = {TX(16292), TX(16293), listed({TX(16294), TX(16295), TX(16296), TX(16297)}), get(get(G.S36_4984, NM(2193), SITE(163441)), NM(2192), SITE(163442))}; call(G.ask_5119, undefined, t248680, uint32_t(4)); })});
}
// main 157586
Value w18500(const Call& c) { Globals& G = *now_; (void)c;      
return glue({(truthy(get(G.S36_4984, NM(2158), SITE(163453))) ? TX(26) : glue({(truthy(({ const Value t248689 = ({ Value t248687; t248687 = get(({ const Value t248688 = get(G.tour_5152, NM(90), SITE(163445)); if (t248688.none()) goto L248686; get(t248688, NM(62), SITE(163446)); }), NM(1308), SITE(163447)); L248686: t248687; }); !truthy(t248689) ? t248689 : Value(equal(get(G.S36_4984, NM(988), SITE(163448)), TX(2610))); })) ? TX(16301) : TX(26)), ({ const Value t248690[] = {TX(16302), TX(16303), G.SKIES2_4103, get(get(G.tour_5152, NM(150), SITE(163449)), NM(383), SITE(163450)), TX(16304)}; call(G.ask_5119, undefined, t248690, uint32_t(5)); }), ({ const Value t248691[] = {TX(16305), TX(16306), G.HOURS2_4101, get(get(G.tour_5152, NM(150), SITE(163451)), NM(68), SITE(163452))}; call(G.ask_5119, undefined, t248691, uint32_t(4)); })})), ({ const Value t248692[] = {TX(4434), TX(14530), ({ const Value t248693 = G.LEVELS3_3523; ({ const Value t248694[] = {Value(function(w18501, "", 1, {}, 2))}; invoke(t248693, NM(41), SITE(163454), t248694, uint32_t(1)); }); }), get(G.S36_4984, NM(395), SITE(163455)), get(({ Value t248695 = G.LEVELS3_3523; element(t248695, get(G.S36_4984, NM(395), SITE(163456))); }), NM(195), SITE(163457))}; call(G.ask_5119, undefined, t248692, uint32_t(5)); }), ({ const Value t248696[] = {TX(16307), TX(16308), (equal(get(G.S36_4984, NM(988), SITE(163458)), TX(15)) ? listed({listed({Value(1.0), TX(4453)}), listed({Value(2.0), TX(4454)})}) : listed({TX(4456), TX(4453), TX(4454)})), call(G.boxNow_5030, undefined, nullptr, uint32_t(0))}; call(G.ask_5119, undefined, t248696, uint32_t(4)); }), (truthy(call(G.boxNow_5030, undefined, nullptr, uint32_t(0))) ? TX(26) : ({ const Value t248697[] = {TX(16309), TX(16310), listed({TX(16311), TX(16312), TX(16313)}), get(get(G.S36_4984, NM(2184), SITE(163459)), NM(1337), SITE(163460))}; call(G.ask_5119, undefined, t248697, uint32_t(4)); })), ({ const Value t248698[] = {TX(975), TX(16258), ({ const Value t248699[] = {Value(1.0)}; call(G.ears3_5084, undefined, t248699, uint32_t(1)); }), get(G.S36_4984, NM(692), SITE(163461))}; call(G.ask_5119, undefined, t248698, uint32_t(4)); }), ({ const Value t248700[] = {TX(4694), TX(16314), get(G.S36_4984, NM(2189), SITE(163462)), Value(1.4)}; call(G.slide2_5122, undefined, t248700, uint32_t(4)); }), (truthy(get(G.S36_4984, NM(2158), SITE(163465))) ? TX(26) : ({ const Value t248701[] = {TX(16315), TX(16316), G.LANDS4_4098, get(get(G.tour_5152, NM(150), SITE(163463)), NM(62), SITE(163464))}; call(G.ask_5119, undefined, t248701, uint32_t(4)); })), ({ const Value t248702[] = {TX(2270), TX(16317), ({ const Value t248703 = G.DIST2_110; ({ const Value t248704[] = {Value(function(w18502, "", 1, {}, 2))}; invoke(t248703, NM(41), SITE(163466), t248704, uint32_t(1)); }); }), get(G.S36_4984, NM(1300), SITE(163467))}; call(G.ask_5119, undefined, t248702, uint32_t(4)); }), ({ const Value t248705[] = {TX(16318), TX(16319), listed({TX(16320), TX(16321), TX(16322)}), get(get(G.S36_4984, NM(1003), SITE(163468)), NM(830), SITE(163469))}; call(G.ask_5119, undefined, t248705, uint32_t(4)); }), call(G.onScreen_5134, undefined, nullptr, uint32_t(0))});
}
// road 157706
Value w18560(const Call& c) { Globals& G = *now_; (void)c;      
for (Keys t249073(G.TOUR_4097); t249073.next();) { Value k_95840 = t249073.now();
if (!truthy(({ const Value t249074 = G.SKYSET_5141; ({ const Value t249075[] = {k_95840}; invoke(t249074, NM(241), SITE(163815), t249075, uint32_t(1)); }); }))) {
(void)({ const Value t249076 = G.tour_5152; ({ const Value t249077[] = {k_95840, element(G.TOUR_4097, k_95840)}; invoke(t249076, NM(421), SITE(163816), t249077, uint32_t(2)); }); });
}
}
(void)({ const Value t249078 = G.tour_5152; invoke(t249078, NM(425), SITE(163817), nullptr, uint32_t(0)); });
return undefined;
}
// function 157724
Value w18574(const Call& c) { Globals& G = *now_; (void)c;     Value k_95848 = c[0]; 
return Value(({ Value t249131 = element(get(G.S36_4984, NM(2193), SITE(163863)), k_95848); equal(t249131, element(G.TALKS_4983, k_95848)); }));
}
void endOf48() {}
extern const Place PLACES48[] = {{(const void*)w49, "flow.js:16 function"},
{(const void*)f57, "shadows.js:14 dab"},
{(const void*)f109, "germanykit.js:26 l"},
{(const void*)w138, "waterface.js:14 waves"},
{(const void*)f194, "alpsview.js:13 chalet"},
{(const void*)w248, "road.js:10 function"},
{(const void*)f329, "road.js:37 beach4"},
{(const void*)w529, "figure.js:196 paper"},
{(const void*)w531, "figure.js:196 pistol"},
{(const void*)w538, "figure.js:196 ball"},
{(const void*)w722, "stationroom.js:100 function"},
{(const void*)w793, "restplace.js:44 function"},
{(const void*)w796, "restplace.js:46 function"},
{(const void*)f808, "restplace.js:68 house"}, {(const void*)w808, "restplace.js:68 house"},
{(const void*)f811, "restplace.js:75 table2"},
{(const void*)w927, "stationlocal.js:119 guest"},
{(const void*)g965, "stationlocal.js:131 function"}, {(const void*)w965, "stationlocal.js:131 function"},
{(const void*)g1021, "stationwild.js:11 cuff"}, {(const void*)w1021, "stationwild.js:11 cuff"},
{(const void*)g1156, "stationwild.js:64 function"}, {(const void*)w1156, "stationwild.js:64 function"},
{(const void*)w1234, "stationrest.js:71 function"},
{(const void*)w1280, "stationmoonrest.js:38 function"},
{(const void*)g1334, "stationmoon.js:19 function"}, {(const void*)w1334, "stationmoon.js:19 function"},
{(const void*)w1349, "stationmoon.js:25 function"},
{(const void*)w1433, "africabeasts.js:102 function"},
{(const void*)w1446, "carlines.js:78 function"},
{(const void*)f1480, "carpipes.js:20 pipesOf"},
{(const void*)w1504, "carart.js:1203 function"},
{(const void*)w1543, "carart.js:1296 function"},
{(const void*)f1633, "roadcut.js:26 thick"},
{(const void*)f1693, "roadpaint.js:46 ends4"},
{(const void*)w1730, "roadpaint.js:74 function"},
{(const void*)g1769, "cloudpaint.js:58 box10"}, {(const void*)w1769, "cloudpaint.js:58 box10"},
{(const void*)f1860, "lightview.js:16 sunLines"},
{(const void*)f1906, "roadview.js:328 base_"},
{(const void*)f1974, "roadview.js:440 h5"},
{(const void*)w2159, "roadview.js:267 thing"},
{(const void*)f2254, "nevadaview.js:73 chimney2"},
{(const void*)f2267, "nevadaview.js:100 footAt"},
{(const void*)w2428, "nevadacity.js:155 function"},
{(const void*)w2522, "stalls.js:40 function"},
{(const void*)f2634, "asiaplaces.js:41 b"},
{(const void*)w2673, "asiaplaces.js:125 function"},
{(const void*)w2856, "moonlock.js:42 has"},
{(const void*)f2862, "moonlock.js:58 down5"},
{(const void*)f2966, "mooncity.js:115 cyclists"},
{(const void*)f2976, "mooncity.js:125 rails"},
{(const void*)f3014, "mooncity.js:177 isles"},
{(const void*)w3023, "mooncity.js:180 function"},
{(const void*)f3118, "moonlockview.js:54 fit3"},
{(const void*)f3185, "dreamview.js:45 tar3"}, {(const void*)w3185, "dreamview.js:45 tar3"},
{(const void*)f3315, "japantokyo.js:137 r"},
{(const void*)f3365, "japantokyo.js:208 bed2"},
{(const void*)f3396, "japantowns.js:29 r"},
{(const void*)f3455, "japanplaces.js:8 farm"},
{(const void*)w3465, "japanroad.js:7 centre"},
{(const void*)w3508, "mould.js:24 function"},
{(const void*)f3532, "mend.js:13 on13"},
{(const void*)f3658, "form3.js:117 yy"},
{(const void*)f3703, "houses.js:19 land"},
{(const void*)f3709, "houses.js:26 afar"},
{(const void*)f3763, "meet.js:7 meet"}, {(const void*)w3763, "meet.js:7 meet"},
{(const void*)f3793, "meet.js:55 dim6"},
{(const void*)f3809, "meet.js:81 P14"},
{(const void*)f3917, "solid.js:53 put5"},
{(const void*)w3948, "solid.js:70 f3"},
{(const void*)w4064, "traffic.js:350 function"},
{(const void*)f4069, "traffic.js:377 digs"},
{(const void*)f4070, "traffic.js:380 rack"},
{(const void*)f4202, "strip.js:8 glyph"},
{(const void*)w4344, "builder.js:47 step"},
{(const void*)w4536, "career.js:768 function"},
{(const void*)f4543, "career.js:777 finishLadder"},
{(const void*)w4727, "shopunder.js:33 at"},
{(const void*)w4905, "shophome.js:64 function"},
{(const void*)w4934, "shophome.js:111 function"},
{(const void*)w4996, "shopshed.js:171 at"},
{(const void*)w5015, "shopshed.js:199 view"},
{(const void*)w5039, "shopshed.js:226 function"},
{(const void*)f5041, "shopshed.js:229 leaves3"}, {(const void*)w5041, "shopshed.js:229 leaves3"},
{(const void*)f5057, "shopshed.js:249 corner3"}, {(const void*)w5057, "shopshed.js:249 corner3"},
{(const void*)w5089, "shopshed.js:272 function"},
{(const void*)w5095, "shopshed.js:277 at"},
{(const void*)f5248, "shopacts.js:180 actFor"},
{(const void*)w5262, "shopvoice.js:30 function"},
{(const void*)w5289, "shopdeal.js:84 function"},
{(const void*)w5350, "shopbig.js:54 function"},
{(const void*)w5425, "main.js:394 function"},
{(const void*)w5492, "report.js:36 look7"},
{(const void*)w5684, "draw.js:223 set"},
{(const void*)w5721, "dials2.js:26 back"},
{(const void*)w5836, "dials2.js:332 function"},
{(const void*)w6033, "dials.js:334 X"},
{(const void*)w6114, "dials.js:417 function"},
{(const void*)w6142, "trains.js:6 n"},
{(const void*)w6170, "leafwork.js:51 workOf"},
{(const void*)w6206, "form.js:54 partOf"},
{(const void*)w6222, "water.js:64 function"},
{(const void*)w6266, "germanyview.js:86 function"},
{(const void*)w6315, "germanchurches.js:57 kindAt"},
{(const void*)w6327, "germanydom.js:12 windowsLit"},
{(const void*)w6365, "germanydom.js:77 stationhall"},
{(const void*)w6382, "alpsview.js:9 smoke"},
{(const void*)w6392, "alpsview.js:39 farm"},
{(const void*)w6465, "alpsview.js:144 band"},
{(const void*)w6480, "alpsview.js:159 tourers"},
{(const void*)w6566, "germanysights.js:161 function"},
{(const void*)w6576, "germanyland.js:6 sandstone"},
{(const void*)w6619, "germanyland.js:61 has"},
{(const void*)f6624, "germanyland.js:65 on13"}, {(const void*)w6624, "germanyland.js:65 on13"},
{(const void*)w6678, "germanylittles.js:4 one2"},
{(const void*)w6827, "roadhorn.js:18 side"},
{(const void*)w6847, "roadhorn.js:69 function"},
{(const void*)w6884, "roadfast.js:63 function"},
{(const void*)w6888, "roadfast.js:71 function"},
{(const void*)w7009, "roadhand.js:118 function"},
{(const void*)w7023, "traffic.js:24 function"},
{(const void*)w7140, "figure.js:90 selfie"},
{(const void*)w7176, "figure.js:127 overone"},
{(const void*)w7217, "wildkin.js:11 furry"},
{(const void*)w7323, "stationroom.js:20 constructor"},
{(const void*)w7337, "stationroom.js:26 function"},
{(const void*)w7376, "roadstop.js:108 constructor"},
{(const void*)w7396, "roadstop.js:128 function"},
{(const void*)w7485, "stationrest.js:37 ends"},
{(const void*)w7728, "stationlife.js:197 solids"},
{(const void*)w7761, "stationlife.js:240 box"},
{(const void*)w7893, "carlines.js:69 lineTo"},
{(const void*)w7894, "carlines.js:70 bezierCurveTo"},
{(const void*)w7940, "carvents.js:37 function"},
{(const void*)w7970, "carart.js:1293 function"},
{(const void*)w8086, "roadage.js:122 function"},
{(const void*)w8113, "roadpaint.js:6 clamp8"},
{(const void*)w8118, "roadpaint.js:13 mixc_"},
{(const void*)w8160, "cloudpaint.js:149 function"},
{(const void*)w8229, "weather.js:55 turn"},
{(const void*)w8283, "wild.js:68 trampoline"},
{(const void*)w8476, "roadview.js:87 cuts"},
{(const void*)w8498, "roadview.js:112 function"},
{(const void*)w8512, "roadview.js:133 liveOf"},
{(const void*)w8543, "alpssights.js:42 function"},
{(const void*)f8548, "alpssights.js:46 way2"},
{(const void*)w8633, "alpsvillage.js:79 behind2"},
{(const void*)w8634, "alpsvillage.js:80 squares2"},
{(const void*)w8639, "alpsvillage.js:84 regions3"},
{(const void*)w8649, "alpsland.js:15 glacier"},
{(const void*)w8881, "nevadaview.js:225 function"},
{(const void*)w8883, "nevadaview.js:227 function"},
{(const void*)w8917, "nevadaview.js:270 function"},
{(const void*)w8947, "nevadaview.js:309 function"},
{(const void*)w8973, "nevadaland.js:18 highland"},
{(const void*)w9015, "nevadaland.js:139 palmRow"},
{(const void*)w9022, "nevadaland.js:144 cells2"},
{(const void*)w9076, "nevadathird.js:5 regions6"},
{(const void*)w9099, "nevadasights.js:19 shade3"},
{(const void*)w9148, "nevadasights.js:77 framing"},
{(const void*)w9277, "nevadalittles.js:63 function"},
{(const void*)w9465, "nevada.js:92 function"},
{(const void*)f9474, "africaplants.js:9 h4"},
{(const void*)w9580, "africalittles.js:44 kudus"},
{(const void*)w9624, "africalittles.js:77 function"},
{(const void*)w9772, "stalls.js:24 function"},
{(const void*)w9828, "africamarket.js:44 function"},
{(const void*)w9892, "asiaview.js:53 fern"},
{(const void*)w9976, "asiaview.js:330 egrets"},
{(const void*)f10013, "asiaview.js:420 mat5"},
{(const void*)w10030, "asiaplaces.js:25 ash"},
{(const void*)w10039, "asiaplaces.js:147 floatvillage"},
{(const void*)f10064, "asiaplaces.js:181 q2"},
{(const void*)w10256, "africa.js:9 day11"},
{(const void*)w10413, "asia.js:36 species"},
{(const void*)w10521, "floridaview.js:182 chickees"},
{(const void*)w10609, "floridaview.js:280 pickers"},
{(const void*)w10618, "floridaview.js:290 function"},
{(const void*)w10626, "floridaview.js:349 room"},
{(const void*)w10655, "floridaplaces.js:34 harbour"},
{(const void*)w10735, "floridaplaces.js:209 function"},
{(const void*)w10772, "floridaplaces.js:242 minigolf"},
{(const void*)w10811, "floridaplaces.js:292 raccoons"},
{(const void*)w10982, "moonstamp.js:56 terrace"},
{(const void*)w11054, "moontown.js:63 easel"},
{(const void*)w11096, "moontown.js:114 icecream"},
{(const void*)w11170, "mooncity.js:241 roof"},
{(const void*)f11208, "moonlockview.js:28 r"},
{(const void*)w11226, "moonlockview.js:118 mixc"},
{(const void*)w11399, "japankit.js:15 himawari"},
{(const void*)w11501, "japantokyo.js:116 pencil"},
{(const void*)w11605, "japanplaces.js:65 trawlers"},
{(const void*)w11722, "japanlittles.js:100 oden"},
{(const void*)w11772, "japanlittles.js:150 tunercars"},
{(const void*)w11907, "gallery.js:6 function"},
{(const void*)w11956, "mend.js:8 coat2"},
{(const void*)w11996, "close.js:21 put"},
{(const void*)f12002, "close.js:24 ground4"},
{(const void*)w12192, "moon.js:146 function"},
{(const void*)w12261, "moon.js:209 function"},
{(const void*)f12276, "moon.js:226 P14"},
{(const void*)w12416, "scene.js:65 leafy"},
{(const void*)w12559, "scene.js:205 function"},
{(const void*)w12562, "scene.js:213 rise"},
{(const void*)w12630, "pen.js:20 _"},
{(const void*)w12665, "solid.js:129 function"},
{(const void*)w12684, "traffic.js:24 drv"},
{(const void*)w12835, "traffic.js:320 back"},
{(const void*)w12838, "traffic.js:325 nose"},
{(const void*)w12844, "traffic.js:345 nose"},
{(const void*)w12852, "traffic.js:360 back"},
{(const void*)w13085, "eight.js:224 rear"},
{(const void*)w13127, "v12.js:68 bonnet"},
{(const void*)w13191, "young.js:272 draw"},
{(const void*)w13196, "young.js:327 draw"},
{(const void*)w13221, "young.js:560 front"},
{(const void*)w13266, "street.js:90 dash"},
{(const void*)w13305, "street.js:463 bonnet"},
{(const void*)w13324, "icons.js:6 rr"},
{(const void*)w13567, "hoods.js:74 draw"},
{(const void*)w13773, "others.js:52 function"},
{(const void*)w14051, "street.js:12 after"},
{(const void*)w14055, "street.js:24 door"},
{(const void*)w14093, "icons.js:34 door"},
{(const void*)w14180, "crash.js:1 pane"},
{(const void*)w14259, "shopthings.js:18 field"},
{(const void*)w14261, "shopthings.js:21 at"},
{(const void*)w14283, "shopthings.js:44 wheel4"},
{(const void*)w14360, "shopwrecks.js:4 rng"},
{(const void*)w14460, "scene.js:150 sweep"},
{(const void*)w14464, "scene.js:156 rgb6"},
{(const void*)w14561, "scene.js:555 wreck"},
{(const void*)f14571, "scene.js:591 T4"}, {(const void*)w14571, "scene.js:591 T4"},
{(const void*)w14645, "crash.js:126 css7"},
{(const void*)w14671, "ride.js:52 tone"},
{(const void*)w14673, "strip.js:4 ease11"},
{(const void*)w14691, "strip.js:35 draw"},
{(const void*)w14744, "profile.js:18 copy"},
{(const void*)w14776, "garage.js:49 function"},
{(const void*)w14800, "garage.js:85 function"},
{(const void*)w14850, "crowd.js:195 chatter"},
{(const void*)w14897, "crowd.js:270 function"},
{(const void*)w14929, "surroundlife.js:17 function"},
{(const void*)w14958, "surroundlife.js:47 function"},
{(const void*)w14961, "surroundlife.js:50 function"},
{(const void*)w15016, "surroundlife.js:108 function"},
{(const void*)w15099, "surroundlife.js:197 big2"},
{(const void*)w15177, "surround.js:66 function"},
{(const void*)w15220, "surround.js:112 function"},
{(const void*)w15420, "station.js:127 function"},
{(const void*)w15578, "stage.js:27 function"},
{(const void*)w15620, "stage.js:129 straps"},
{(const void*)w15621, "stage.js:132 one7"},
{(const void*)w15696, "roadfeel.js:9 step"},
{(const void*)w15819, "pad.js:30 no"},
{(const void*)w15839, "pad.js:57 letGo"},
{(const void*)w15881, "career.js:77 useNames"},
{(const void*)w15969, "career.js:299 function"},
{(const void*)w16079, "career.js:506 free2"},
{(const void*)w16129, "career.js:544 set"},
{(const void*)w16200, "career.js:694 tuneLimits"},
{(const void*)w16224, "career.js:863 go"},
{(const void*)w16233, "career.js:873 function"},
{(const void*)w16296, "career.js:918 function"},
{(const void*)w16338, "career.js:946 function"},
{(const void*)w16348, "career.js:950 function"},
{(const void*)w16375, "careerrun.js:31 lands"},
{(const void*)w16424, "shoprudy.js:1 planks"},
{(const void*)w16444, "shoprudy.js:64 function"},
{(const void*)w16650, "shopollie.js:104 function"},
{(const void*)w16655, "shopollie.js:106 function"},
{(const void*)w16794, "shopdrive.js:6 css10"},
{(const void*)w16848, "shophome.js:28 function"},
{(const void*)w16955, "shophome.js:140 at"},
{(const void*)w16973, "shopshed.js:5 rng6"},
{(const void*)w17089, "shopshed.js:181 glitter"},
{(const void*)w17187, "shoplife.js:31 at"},
{(const void*)w17220, "shoplife.js:41 at"},
{(const void*)w17259, "shoplife.js:57 function"},
{(const void*)w17282, "shopvoice.js:44 part"},
{(const void*)w17396, "shop.js:64 due2"},
{(const void*)w17438, "shop.js:110 extras"},
{(const void*)w17472, "shopview.js:30 into"},
{(const void*)w17570, "shopbig.js:61 play"},
{(const void*)w17609, "shopfilm.js:60 kept13"},
{(const void*)w17759, "firstevening.js:117 draw"},
{(const void*)w17787, "firstevening.js:166 function"},
{(const void*)w17949, "weekcard.js:35 block5"},
{(const void*)w17951, "weekcard.js:37 function"},
{(const void*)w18021, "weekcard.js:108 back"},
{(const void*)w18094, "weekcard.js:157 function"},
{(const void*)w18104, "weekcard.js:166 function"},
{(const void*)w18272, "careerview.js:183 function"},
{(const void*)w18320, "careerview.js:238 season"},
{(const void*)w18496, "main.js:295 talks"},
{(const void*)w18500, "main.js:300 main"},
{(const void*)w18560, "main.js:347 road"},
{(const void*)w18574, "main.js:350 function"},
{(const void*)endOf48, nullptr}};
extern const size_t PLACED48 = sizeof PLACES48 / sizeof(Place);
