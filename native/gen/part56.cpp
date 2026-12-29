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
// function 9208
Value w144(const Call& c) { (void)c;   const Value k_7370 = c.fn->held_()[0]; const Value b_7349 = c.fn->held_()[1]; const Value W6_7369 = c.fn->held_()[2];   
Value l_7388 = Value(array()); double n3_7389 = (truthy(get(k_7370, NM(304), SITE(1299))) ? 110.0 : 64.0);
{ double e_7390 = (-n3_7389);
for (; (e_7390 <= n3_7389); (e_7390 = (e_7390 + 1.0))) {
{
Value X_7391 = ({ Value t1919 = get(b_7349, NM(81), SITE(1300)); add(t1919, Value((({ double t1918 = (e_7390 / n3_7389); (t1918 * num(get(b_7349, NM(314), SITE(1301)))); }) * 0.9999))); }); Value S37_7392 = ({ const Value t1920 = W6_7369; ({ const Value t1921[] = {b_7349, X_7391}; invoke(t1920, NM(316), SITE(1302), t1921, uint32_t(2)); }); });
if (truthy(S37_7392)) {
(void)({ const Value t1922 = l_7388; ({ const Value t1923[] = {listed({X_7391, element(S37_7392, 0.0), element(S37_7392, 1.0)})}; invoke(t1922, NM(5), SITE(1303), t1923, uint32_t(1)); }); });
}
}
} }
return l_7388;
}
// has8 9851
bool f166(double i_7576, Value N8_7562, Value land_7568, Value i0_7561, Value dx_7564, Value world_7569) { 
return ((less(Value(i_7576), N8_7562, 0) && less(({ const Value t2195 = land_7568; ({ const Value t2196[] = {Value((num(add(i0_7561, Value(i_7576))) * num(dx_7564)))}; invoke(t2195, NM(17), SITE(1450), t2196, uint32_t(1)); }); }), Value(0.5), 0)) && less(({ const Value t2197 = world_7569; ({ const Value t2198[] = {Value((num(add(i0_7561, Value(i_7576))) * num(dx_7564))), Value(function(w167, "", 1, {}, 2))}; invoke(t2197, NM(266), SITE(1451), t2198, uint32_t(2)); }); }), Value(0.85), 1));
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
// function 16816
Value w274(const Call& c) { (void)c;   const Value high4_8349 = c.fn->held_()[0]; const Value a2_8505 = c.fn->held_()[1]; const Value humps_8347 = c.fn->held_()[2]; const double m3_8338 = num(c.fn->held_()[3]); const Value X_8336 = c.fn->held_()[4]; const Value E2_8344 = c.fn->held_()[5]; const Value H5_8342 = c.fn->held_()[6]; const Value G14_8343 = c.fn->held_()[7];  Value u_8507 = c[0]; 
return Value(std::fabs(num(element(f266(add(a2_8505, u_8507), humps_8347, m3_8338, X_8336, E2_8344, H5_8342, G14_8343), 1.0))));
}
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
// mic 22498
Value w555(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value disc_9746 = c.fn->held_()[3]; const Value line8_9743 = c.fn->held_()[4]; const Value c2_9739 = c.fn->held_()[5]; const Value w_9740 = c.fn->held_()[6];   
(void)({ Value t7207 = listed({listed({x_9750, Value((num(y_9751) - 0.06))}), listed({add(x_9750, Value(0.02)), add(y_9751, Value(0.05))})}); f495(t7207, 0.03, ({ const Value t7206[] = {TX(63)}; call(tint4_9742, undefined, t7206, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)({ const Value t7208[] = {add(x_9750, Value(0.02)), add(y_9751, Value(0.08)), Value(0.035), ({ const Value t7209[] = {TX(69)}; call(tint4_9742, undefined, t7209, uint32_t(1)); })}; call(disc_9746, undefined, t7208, uint32_t(4)); });
return undefined;
}
// tail3 24225
Value f637(Value q2_10190, Value flare_10222, Value fly3_10203, Value a2_10218, Value b_10219, Value w_10202, Value tilt2_10224, Value c2_10184, Value name_10185, Value base9_10210, Value tipc_10212, Value back4_10211, bool near11_10198, double lw_10200, Value bx2_10216, Value ct_10225, Value st4_10226, double by2_10223, bool fine_10197, Value al_10240, Value line8_10201) { Globals& G = *now_; 
const Value t9604 = listOf(get(q2_10190, NM(509), SITE(6218))); Value tl_10313 = element(t9604, 0.0); Value tw_10314 = element(t9604, 1.0); double fan3_10315 = (num(tw_10314) * ({ double t9605 = (1.0 + (1.5 * num(flare_10222))); (t9605 + (0.4 * num(fly3_10203))); })); Value p_10316 = ({ double t9606 = ((-num(a2_10218)) * 0.85); f632(Value(t9606), Value((num(b_10219) * 0.15)), bx2_10216, ct_10225, st4_10226, by2_10223); }); double up6_10317 = (truthy(({ const Value t9609 = get(q2_10190, NM(603), SITE(6221)); !truthy(t9609) ? t9609 : Value(!truthy(w_10202)); })) ? 0.9 : (truthy(({ const Value t9608 = ({ const Value t9607 = get(q2_10190, NM(531), SITE(6219)); !truthy(t9607) ? t9607 : Value(!truthy(get(q2_10190, NM(790), SITE(6220)))); }); !truthy(t9608) ? t9608 : Value(!truthy(w_10202)); })) ? 0.5 : 0.0)); double d_10318 = ({ double t9611 = ({ double t9610 = ((num(add(tilt2_10224, G.PI4_697)) - ((up6_10317 * (-1.0)) * (-1.0))) - 0.05); (t9610 + (truthy(get(q2_10190, NM(790), SITE(6222))) ? 0.1 : 0.0)); }); (t9611 + (truthy(flare_10222) ? (((-0.35) * num(flare_10222)) * (-1.0)) : 0.0)); }); Value ux_10319 = ({ const Value t9612[] = {Value(d_10318)}; call(G.cos3_689, undefined, t9612, uint32_t(1)); }); Value uy_10320 = ({ const Value t9613[] = {Value(d_10318)}; call(G.sin3_688, undefined, t9613, uint32_t(1)); }); Value e_10321 = listed({({ Value t9614 = element(p_10316, 0.0); add(t9614, Value((num(ux_10319) * num(tl_10313)))); }), ({ Value t9615 = element(p_10316, 1.0); add(t9615, Value((num(uy_10320) * num(tl_10313)))); })});
(void)({ const Value t9616 = c2_10184; invoke(t9616, NM(132), SITE(6223), nullptr, uint32_t(0)); });
(void)({ const Value t9617 = c2_10184; ({ const Value t9618[] = {Value(({ Value t9619 = element(p_10316, 0.0); (num(t9619) - ((num(uy_10320) * num(b_10219)) * 0.3)); })), ({ Value t9620 = element(p_10316, 1.0); add(t9620, Value((((num(ux_10319) * num(b_10219)) * 0.3) * 1.0))); })}; invoke(t9617, NM(139), SITE(6224), t9618, uint32_t(2)); }); });
(void)({ const Value t9621 = c2_10184; ({ const Value t9622[] = {Value(({ Value t9623 = element(e_10321, 0.0); (num(t9623) - (num(uy_10320) * fan3_10315)); })), ({ Value t9624 = element(e_10321, 1.0); add(t9624, Value((num(ux_10319) * fan3_10315))); })}; invoke(t9621, NM(138), SITE(6225), t9622, uint32_t(2)); }); });
(void)({ const Value t9625[] = {c2_10184, ({ Value t9626 = element(e_10321, 0.0); add(t9626, Value(((num(ux_10319) * num(tw_10314)) * 0.5))); }), ({ Value t9627 = element(e_10321, 1.0); add(t9627, Value(((num(uy_10320) * num(tw_10314)) * 0.5))); }), listed({({ Value t9628 = element(e_10321, 0.0); add(t9628, Value((num(uy_10320) * fan3_10315))); }), Value(({ Value t9629 = element(e_10321, 1.0); (num(t9629) - (num(ux_10319) * fan3_10315)); }))})}; call(G.curveTo_738, undefined, t9625, uint32_t(4)); });
(void)({ const Value t9630 = c2_10184; ({ const Value t9631[] = {({ Value t9632 = element(p_10316, 0.0); add(t9632, Value(((num(uy_10320) * num(b_10219)) * 0.4))); }), Value(({ Value t9633 = element(p_10316, 1.0); (num(t9633) - ((num(ux_10319) * num(b_10219)) * 0.4)); }))}; invoke(t9630, NM(138), SITE(6226), t9631, uint32_t(2)); }); });
(void)({ const Value t9634 = c2_10184; invoke(t9634, NM(137), SITE(6227), nullptr, uint32_t(0)); });
(void)f634(2.0, fine_10197, al_10240, c2_10184, line8_10201, lw_10200);
(void)({ const Value t9639 = (truthy(({ const Value t9638 = get(q2_10190, NM(794), SITE(6231)); truthy(t9638) ? t9638 : Value(equal(name_10185, TX(546))); })) ? base9_10210 : (truthy(({ const Value t9637 = ({ const Value t9636 = get(q2_10190, NM(792), SITE(6228)); truthy(t9636) ? t9636 : get(q2_10190, NM(603), SITE(6229)); }); truthy(t9637) ? t9637 : get(q2_10190, NM(793), SITE(6230)); })) ? tipc_10212 : ({ const Value t9635[] = {back4_10211, tipc_10212, Value(0.35)}; call(G.blend2_702, undefined, t9635, uint32_t(3)); }))); set(c2_10184, NM(49), t9639, SITE(6232)); t9639; });
(void)({ const Value t9640 = c2_10184; invoke(t9640, NM(134), SITE(6233), nullptr, uint32_t(0)); });
if (truthy(({ const bool t9643 = near11_10198; !t9643 ? Value(t9643) : ({ const Value t9642 = ({ const Value t9641 = flare_10222; truthy(t9641) ? t9641 : get(q2_10190, NM(603), SITE(6234)); }); truthy(t9642) ? t9642 : get(q2_10190, NM(793), SITE(6235)); }); }))) {
{
(void)({ const Value t9644 = c2_10184; invoke(t9644, NM(132), SITE(6236), nullptr, uint32_t(0)); });
for (Walk t9645(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t9645.next();) { Value s2_10322 = t9645.now();
{
(void)({ const Value t9646 = c2_10184; ({ const Value t9647[] = {element(p_10316, 0.0), element(p_10316, 1.0)}; invoke(t9646, NM(139), SITE(6237), t9647, uint32_t(2)); }); });
(void)({ const Value t9648 = c2_10184; ({ const Value t9649[] = {Value(({ Value t9650 = element(e_10321, 0.0); (num(t9650) - ((num(uy_10320) * fan3_10315) * num(s2_10322))); })), ({ Value t9651 = element(e_10321, 1.0); add(t9651, Value(((num(ux_10319) * fan3_10315) * num(s2_10322)))); })}; invoke(t9648, NM(138), SITE(6238), t9649, uint32_t(2)); }); });
}
}
(void)({ const Value t9652 = TX(547); set(c2_10184, NM(131), t9652, SITE(6239)); t9652; });
(void)({ const double t9653 = lw_10200; set(c2_10184, NM(135), Value(t9653), SITE(6240)); t9653; });
(void)({ const Value t9654 = c2_10184; invoke(t9654, NM(136), SITE(6241), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9655 = get(q2_10190, NM(797), SITE(6242)); !truthy(t9655) ? t9655 : Value(!truthy(w_10202)); }))) {
{
(void)({ const Value t9656 = c2_10184; invoke(t9656, NM(132), SITE(6243), nullptr, uint32_t(0)); });
(void)({ const Value t9657 = c2_10184; ({ const Value t9658[] = {Value((num(element(p_10316, 0.0)) - 0.03)), Value((num(element(p_10316, 1.0)) - 0.03)), Value(0.14), Value(0.07), Value((-1.0)), Value(0.0), Value(G.TAU15_687)}; invoke(t9657, NM(133), SITE(6244), t9658, uint32_t(7)); }); });
(void)({ const Value t9659 = back4_10211; set(c2_10184, NM(49), t9659, SITE(6245)); t9659; });
(void)({ const Value t9660 = c2_10184; invoke(t9660, NM(134), SITE(6246), nullptr, uint32_t(0)); });
}
}
return undefined;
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
// slab2 26744
Value f731(Value xa_11088, Value xb_11089, Value za_11090, Value zb_11091, Value q2_11092, Value al_11093, Value X02_11057, Value X12_11058, Value c2_11050, Value PX_11055, Value PY_11056, Value world_11051, Value css11_11052) { if (missing(al_11093)) al_11093 = Value(1.0); 
if ((less(xb_11089, X02_11057, 0) || less(xa_11088, X12_11058, 1))) {
return undefined;
}
(void)({ const Value t11865 = c2_11050; invoke(t11865, NM(132), SITE(7611), nullptr, uint32_t(0)); });
(void)({ const Value t11866 = c2_11050; ({ const Value t11867[] = {({ const Value t11868[] = {xa_11088, za_11090}; call(PX_11055, undefined, t11868, uint32_t(2)); }), ({ const Value t11869[] = {({ const Value t11870 = world_11051; ({ const Value t11871[] = {xa_11088}; invoke(t11870, NM(338), SITE(7612), t11871, uint32_t(1)); }); }), za_11090}; call(PY_11056, undefined, t11869, uint32_t(2)); })}; invoke(t11866, NM(139), SITE(7613), t11867, uint32_t(2)); }); });
(void)({ const Value t11872 = c2_11050; ({ const Value t11873[] = {({ const Value t11874[] = {xb_11089, za_11090}; call(PX_11055, undefined, t11874, uint32_t(2)); }), ({ const Value t11875[] = {({ const Value t11876 = world_11051; ({ const Value t11877[] = {xb_11089}; invoke(t11876, NM(338), SITE(7614), t11877, uint32_t(1)); }); }), za_11090}; call(PY_11056, undefined, t11875, uint32_t(2)); })}; invoke(t11872, NM(138), SITE(7615), t11873, uint32_t(2)); }); });
(void)({ const Value t11878 = c2_11050; ({ const Value t11879[] = {({ const Value t11880[] = {xb_11089, zb_11091}; call(PX_11055, undefined, t11880, uint32_t(2)); }), ({ const Value t11881[] = {({ const Value t11882 = world_11051; ({ const Value t11883[] = {xb_11089}; invoke(t11882, NM(338), SITE(7616), t11883, uint32_t(1)); }); }), zb_11091}; call(PY_11056, undefined, t11881, uint32_t(2)); })}; invoke(t11878, NM(138), SITE(7617), t11879, uint32_t(2)); }); });
(void)({ const Value t11884 = c2_11050; ({ const Value t11885[] = {({ const Value t11886[] = {xa_11088, zb_11091}; call(PX_11055, undefined, t11886, uint32_t(2)); }), ({ const Value t11887[] = {({ const Value t11888 = world_11051; ({ const Value t11889[] = {xa_11088}; invoke(t11888, NM(338), SITE(7618), t11889, uint32_t(1)); }); }), zb_11091}; call(PY_11056, undefined, t11887, uint32_t(2)); })}; invoke(t11884, NM(138), SITE(7619), t11885, uint32_t(2)); }); });
(void)({ const Value t11890 = c2_11050; invoke(t11890, NM(137), SITE(7620), nullptr, uint32_t(0)); });
(void)({ const Value t11892 = ({ const Value t11891[] = {q2_11092, al_11093}; call(css11_11052, undefined, t11891, uint32_t(2)); }); set(c2_11050, NM(49), t11892, SITE(7621)); t11892; });
(void)({ const Value t11893 = c2_11050; invoke(t11893, NM(134), SITE(7622), nullptr, uint32_t(0)); });
return undefined;
}
Value w731(const Call& c) { (void)c; const Value X02_11057 = c.fn->held_()[0]; const Value X12_11058 = c.fn->held_()[1]; const Value c2_11050 = c.fn->held_()[2]; const Value PX_11055 = c.fn->held_()[3]; const Value PY_11056 = c.fn->held_()[4]; const Value world_11051 = c.fn->held_()[5]; const Value css11_11052 = c.fn->held_()[6]; return Value(f731(c[0], c[1], c[2], c[3], c[4], c[5], X02_11057, X12_11058, c2_11050, PX_11055, PY_11056, world_11051, css11_11052)); }
// function 26867
Value w754(const Call& c) { Globals& G = *now_; (void)c;   const Value world_11199 = c.fn->held_()[0]; const Value i_11195 = c.fn->held_()[1]; const Value K_11194 = c.fn->held_()[2]; const Value T4_11212 = c.fn->held_()[3]; const Value live3_11197 = c.fn->held_()[4]; const Value box10_11208 = c.fn->held_()[5];  Value B8_11217 = c[0]; 
Value R3_11218 = ({ const Value t12070[] = {world_11199, i_11195}; call(G.roomOf_880, undefined, t12070, uint32_t(2)); });
if (truthy(R3_11218)) {
(void)({ const Value t12071[] = {K_11194, B8_11217, T4_11212, R3_11218, made(SHAPE(88), {({ const Value t12072 = get(i_11195, NM(72), SITE(7753)); truthy(t12072) ? t12072 : Value(1.0); }), ({ Value t12074; t12074 = ({ const Value t12075 = live3_11197; if (t12075.none()) goto L12073; get(t12075, NM(392), SITE(7754)); }); L12073: t12074; }), ({ const Value t12079 = ({ Value t12077; t12077 = ({ const Value t12078 = live3_11197; if (t12078.none()) goto L12076; invoke(t12078, NM(846), SITE(7755), nullptr, uint32_t(0)); }); L12076: t12077; }); truthy(t12079) ? t12079 : Value(array()); }), box10_11208})}; call(G.drawRoom_5312, undefined, t12071, uint32_t(5)); });
}
return undefined;
}
// near11 27461
Value f767(Value X_11303, Value i_11277) { Globals& G = *now_; 
return ({ const Value t12335[] = {Value((num(X_11303) - num(get(i_11277, NM(81), SITE(7959)))))}; call(G.tarmac_823, undefined, t12335, uint32_t(1)); });
}
Value w767(const Call& c) { (void)c; const Value i_11277 = c.fn->held_()[0]; return Value(f767(c[0], i_11277)); }
// function 28058
static Sleeper g828(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_11558 = c.fn->held_()[0]; const Value g_11560 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t13168 = S37_11558; ({ const Value t13169[] = {({ const Value t13170 = S37_11558; ({ const Value t13171[] = {Value(4.0), Value(8.0)}; invoke(t13170, NM(86), SITE(8360), t13171, uint32_t(2)); }); })}; invoke(t13168, NM(822), SITE(8361), t13169, uint32_t(1)); }); })});
(void)({ const double t13172 = 0.0; set(g_11560, NM(727), Value(t13172), SITE(8362)); t13172; });
(void)({ const double t13173 = 1.0; set(g_11560, NM(351), Value(t13173), SITE(8363)); t13173; });
(void)(co_await Each{({ const Value t13174 = S37_11558; ({ const Value t13175[] = {Value(3.0)}; invoke(t13174, NM(822), SITE(8364), t13175, uint32_t(1)); }); })});
(void)({ const Value t13176 = ({ 0.0; undefined; }); set(g_11560, NM(351), t13176, SITE(8365)); t13176; });
(void)({ const double t13177 = 1.0; set(g_11560, NM(727), Value(t13177), SITE(8366)); t13177; });
co_return undefined;
}
Value w828(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g828(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29200
static Sleeper g1024(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_11971 = c.fn->held_()[0]; const Value i_11976 = c.fn->held_()[1]; const Value r_11975 = c.fn->held_()[2]; const Value v_11974 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t15636 = S37_11971; ({ const Value t15637[] = {Value((num(i_11976) * 0.7))}; invoke(t15636, NM(822), SITE(10034), t15637, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t15638 = r_11975; ({ const Value t15639[] = {Value(({ double t15640 = (num(get(v_11974, NM(0), SITE(10035))) - 0.2); (t15640 - (num(i_11976) * 0.5)); })), get(v_11974, NM(77), SITE(10036)), made(SHAPE(174), {Value(true), Value(1.1)})}; invoke(t15638, NM(886), SITE(10037), t15639, uint32_t(3)); }); })});
(void)({ const bool t15641 = true; set(r_11975, NM(896), Value(t15641), SITE(10038)); t15641; });
co_return undefined;
}
Value w1024(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1024(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29554
Value w1066(const Call& c) { (void)c;   const Value S37_12068 = c.fn->held_()[0];  Value a2_12077 = c[0]; 
return ({ const Value t16482 = a2_12077; ({ const Value t16483[] = {Value((-1.0)), made(SHAPE(179), {({ const Value t16484 = S37_12068; ({ const Value t16485[] = {Value(0.5)}; invoke(t16484, NM(571), SITE(10578), t16485, uint32_t(1)); }); })})}; invoke(t16482, NM(892), SITE(10579), t16483, uint32_t(2)); }); });
}
// function 30125
static Sleeper g1129(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12206 = c.fn->held_()[0]; const Value a2_12212 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t17668 = S37_12206; ({ const Value t17669[] = {Value(6.0)}; invoke(t17668, NM(822), SITE(11428), t17669, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t17670 = a2_12212; ({ const Value t17671[] = {Value(1.0)}; invoke(t17670, NM(892), SITE(11429), t17671, uint32_t(1)); }); })});
co_return undefined;
}
Value w1129(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1129(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// toilet 30518
static Sleeper g1171(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12305 = c[0]; Value a2_12306 = c[1]; Value t18317 = c[2]; if (t18317.undef()) t18317 = ({ const Value t18318 = S37_12305; ({ const Value t18319[] = {Value(15.0), Value(40.0)}; invoke(t18318, NM(86), SITE(11898), t18319, uint32_t(2)); }); }); Value secs_12307 = t18317; 
(void)(co_await Each{({ const Value t18320 = a2_12306; ({ const Value t18321[] = {get(G.WC_898, NM(826), SITE(11899)), get(G.Z_938, NM(310), SITE(11900))}; invoke(t18320, NM(886), SITE(11901), t18321, uint32_t(2)); }); })});
(void)({ const Value t18322 = S37_12305; ({ const Value t18323[] = {TX(1108), Value((-26.0)), a2_12306}; invoke(t18322, NM(870), SITE(11902), t18323, uint32_t(3)); }); });
(void)({ const bool t18324 = true; set(a2_12306, NM(919), Value(t18324), SITE(11903)); t18324; });
(void)({ const Value t18325 = S37_12305; ({ const Value t18326[] = {TX(1147), Value((-28.0)), ({ const Value t18327[] = {S37_12305}; call(G.wc_929, undefined, t18327, uint32_t(1)); }), Value((num(secs_12307) * 0.8))}; invoke(t18325, NM(870), SITE(11904), t18326, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t18328 = S37_12305; ({ const Value t18329[] = {secs_12307}; invoke(t18328, NM(822), SITE(11905), t18329, uint32_t(1)); }); })});
(void)({ const bool t18330 = false; set(a2_12306, NM(919), Value(t18330), SITE(11906)); t18330; });
(void)({ const Value t18331 = S37_12305; ({ const Value t18332[] = {TX(1148), Value((-24.0)), a2_12306}; invoke(t18331, NM(870), SITE(11907), t18332, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18333 = a2_12306; ({ const Value t18334[] = {TX(667), Value(1.6), made(SHAPE(171), {Value((-1.0))})}; invoke(t18333, NM(890), SITE(11908), t18334, uint32_t(3)); }); })});
co_return undefined;
}
Value w1171(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1171(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31414
static Sleeper g1277(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12623 = c[0]; 
Value a2_12624 = ({ const Value t20354 = S37_12623; ({ const Value t20355[] = {({ const Value t20356 = S37_12623; ({ const Value t20357[] = {TX(670), TX(653), TX(867), TX(660)}; invoke(t20356, NM(887), SITE(13155), t20357, uint32_t(4)); }); }), ({ const Value t20358 = S37_12623; ({ const Value t20359[] = {TX(35), TX(32)}; invoke(t20358, NM(887), SITE(13156), t20359, uint32_t(2)); }); })}; invoke(t20354, NM(888), SITE(13157), t20355, uint32_t(2)); }); });
(void)({ const Value t20360 = ({ 0.0; undefined; }); set(a2_12624, NM(10), t20360, SITE(13158)); t20360; });
(void)(co_await Each{({ const Value t20361 = a2_12624; ({ const Value t20362[] = {get(S37_12623, NM(0), SITE(13159)), get(S37_12623, NM(74), SITE(13160)), G.slow_932}; invoke(t20361, NM(886), SITE(13161), t20362, uint32_t(3)); }); })});
for (Walk t20363(listed({TX(711), TX(1021), ({ const Value t20364 = S37_12623; ({ const Value t20365[] = {TX(956), TX(1035)}; invoke(t20364, NM(887), SITE(13162), t20365, uint32_t(2)); }); }), TX(711)})); t20363.next();) { Value p_12625 = t20363.now();
(void)(co_await Each{({ const Value t20366 = a2_12624; ({ const Value t20367[] = {p_12625, ({ const Value t20368 = S37_12623; ({ const Value t20369[] = {Value(3.0), Value(4.5)}; invoke(t20368, NM(86), SITE(13163), t20369, uint32_t(2)); }); })}; invoke(t20366, NM(890), SITE(13164), t20367, uint32_t(2)); }); })});
}
if (truthy(({ const Value t20370 = S37_12623; ({ const Value t20371[] = {Value(0.5)}; invoke(t20370, NM(571), SITE(13165), t20371, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20372[] = {S37_12623, a2_12624, add(get(S37_12623, NM(0), SITE(13166)), Value(1.5)), Value(0.4)}; call(G.leap_5340, undefined, t20372, uint32_t(4)); })});
}
(void)(co_await Each{({ const Value t20373[] = {S37_12623, a2_12624, ({ const Value t20374 = S37_12623; ({ const Value t20375[] = {Value(6.0), Value(14.0)}; invoke(t20374, NM(86), SITE(13167), t20375, uint32_t(2)); }); })}; call(G.idle_5347, undefined, t20373, uint32_t(3)); })});
(void)(co_await Each{({ const Value t20376 = a2_12624; ({ const Value t20377[] = {Value(0.0), G.slow_932}; invoke(t20376, NM(892), SITE(13168), t20377, uint32_t(2)); }); })});
co_return undefined;
}
Value w1277(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1277(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41206
Value w1552(const Call& c) { (void)c;   const Value k_14239 = c.fn->held_()[0];  Value f3_14240 = c[0]; 
return Value(equal(get(f3_14240, NM(9), SITE(16387)), k_14239));
}
// sweep 41463
Value f1577(Value q2_14400, double w_14401, double al_14402, double d2_14403, Value lit6_14290, Value ctx_14255, double u_14281, Value topL_14286, Value footL_14287, Value lum2_14276, Value fill_14275, Value d_14262, Value base9_14283) { 
for (Walk t25490(lit6_14290); t25490.next();) { Value l_14404 = t25490.now();
{
if (truthy(({ const Value t25491 = element(l_14404, 5.0); !truthy(t25491) ? t25491 : Value(less(element(l_14404, 2.0), Value(0.15), 0)); }))) {
continue;
}
(void)({ const Value t25492 = ctx_14255; invoke(t25492, NM(54), SITE(16847), nullptr, uint32_t(0)); });
(void)({ const Value t25493 = ctx_14255; ({ const Value t25494[] = {Value(((num(element(l_14404, 0.0)) * d2_14403) / u_14281)), Value(((num(element(l_14404, 1.0)) * d2_14403) / u_14281))}; invoke(t25493, NM(153), SITE(16848), t25494, uint32_t(2)); }); });
(void)({ const Value t25495 = f1564(l_14404, listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.35), Value(0.9)}), listed({Value(0.52), Value(0.55)}), listed({Value(0.68), Value(0.24)}), listed({Value(0.84), Value(0.05)}), listed({Value(1.0), Value(0.0)})}), ctx_14255, topL_14286, footL_14287, lum2_14276, fill_14275, d_14262); set(ctx_14255, NM(131), t25495, SITE(16849)); t25495; });
(void)f1560(Value(w_14401), Value(({ double t25496 = (al_14402 * num(element(l_14404, 2.0))); (t25496 * (truthy(element(l_14404, 5.0)) ? 0.55 : 1.0)); })), u_14281, ctx_14255, base9_14283);
(void)({ const Value t25497 = ctx_14255; ({ const Value t25498[] = {q2_14400}; invoke(t25497, NM(136), SITE(16850), t25498, uint32_t(1)); }); });
(void)({ const Value t25499 = ctx_14255; invoke(t25499, NM(61), SITE(16851), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// disc 41980
Value f1599(Value m3_14520, bool fine_14525, Value base9_14283, Value ctx_14255, Value line8_14524, Value lv_14268, Value tone3_14273, double fin2_14270, Value blur3_14518, double turn4_14519, double u_14281) { Globals& G = *now_; 
if ((!truthy(get(m3_14520, NM(207), SITE(17339))) || !fine_14525)) {
return undefined;
}
const Value t26143 = listOf(get(m3_14520, NM(207), SITE(17340))); Value A3_14535 = element(t26143, 0.0); Value B8_14536 = element(t26143, 1.0); Value H5_14537 = element(t26143, 3.0);
(void)f1595(Value(function(w1600, "", 0, {A3_14535, B8_14536, base9_14283, ctx_14255, line8_14524, tone3_14273, Value(u_14281)}, 2)), ctx_14255, turn4_14519);
if (equal(lv_14268, Value(2.0))) {
{
(void)({ const Value t26145 = ({ const Value t26144[] = {TX(204)}; call(tone3_14273, undefined, t26144, uint32_t(1)); }); set(ctx_14255, NM(49), t26145, SITE(17341)); t26145; });
(void)({ const double t26147 = ({ double t26146 = (num(base9_14283) * fin2_14270); (t26146 * (1.0 - num(blur3_14518))); }); set(ctx_14255, NM(151), Value(t26147), SITE(17342)); t26147; });
(void)({ const Value t26148 = ctx_14255; invoke(t26148, NM(132), SITE(17343), nullptr, uint32_t(0)); });
{ double k2_14538 = 0.0;
for (; ({ double t26150 = k2_14538; (t26150 < (num(H5_14537) * 3.0)); }); (k2_14538 = (k2_14538 + 1.0))) {
{
double t_14539 = ({ double t26152 = ({ double t26151 = k2_14538; (t26151 * G.TAU21_1091); }); (t26152 / (num(H5_14537) * 3.0)); }); Value q2_14540 = add(B8_14536, Value(({ double t26154 = (num(A3_14535) - num(B8_14536)); (t26154 * num(({ Value t26153 = listed({Value(0.24), Value(0.5), Value(0.76)}); element(t26153, Jmod(k2_14538, 3.0)); }))); }))); double x2_14541 = (num(q2_14540) * std::cos(t_14539)); double y2_14542 = (num(q2_14540) * std::sin(t_14539));
(void)({ const Value t26155 = ctx_14255; ({ const Value t26156[] = {Value((x2_14541 + 0.42)), Value(y2_14542)}; invoke(t26155, NM(139), SITE(17344), t26156, uint32_t(2)); }); });
(void)({ const Value t26157 = ctx_14255; ({ const Value t26158[] = {Value(x2_14541), Value(y2_14542), Value(0.42), Value(0.0), Value(G.TAU21_1091)}; invoke(t26157, NM(146), SITE(17345), t26158, uint32_t(5)); }); });
}
} }
(void)({ const Value t26159 = ctx_14255; invoke(t26159, NM(134), SITE(17346), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t26160 = base9_14283; set(ctx_14255, NM(151), t26160, SITE(17347)); t26160; });
(void)({ const Value t26162 = ({ const Value t26161[] = {TX(1527)}; call(tone3_14273, undefined, t26161, uint32_t(1)); }); set(ctx_14255, NM(131), t26162, SITE(17348)); t26162; });
(void)({ const double t26163 = 1.3; set(ctx_14255, NM(135), Value(t26163), SITE(17349)); t26163; });
(void)({ const Value t26164 = ctx_14255; invoke(t26164, NM(132), SITE(17350), nullptr, uint32_t(0)); });
{ double k2_14543 = 0.0;
for (; (k2_14543 < 6.0); (k2_14543 = (k2_14543 + 1.0))) {
{
double t_14544 = (({ double t26166 = k2_14543; (t26166 * G.TAU21_1091); }) / 6.0);
(void)({ const Value t26167 = ctx_14255; ({ const Value t26168[] = {Value(((num(get(m3_14520, NM(1043), SITE(17351))) * 0.7) * std::cos((t_14544 - 0.3)))), Value(((num(get(m3_14520, NM(1043), SITE(17352))) * 0.7) * std::sin((t_14544 - 0.3))))}; invoke(t26167, NM(139), SITE(17353), t26168, uint32_t(2)); }); });
(void)({ const Value t26169 = ctx_14255; ({ const Value t26170[] = {Value((num(add(B8_14536, Value(0.5))) * std::cos(t_14544))), Value((num(add(B8_14536, Value(0.5))) * std::sin(t_14544)))}; invoke(t26169, NM(138), SITE(17354), t26170, uint32_t(2)); }); });
}
} }
(void)({ const Value t26171 = ctx_14255; invoke(t26171, NM(136), SITE(17355), nullptr, uint32_t(0)); });
return undefined;
}
// function 42424
Value w1617(const Call& c) { (void)c;     Value t_14625 = c[0]; 
return ({ const Value t26539[] = {element(({ const Value t26540 = t_14625; ({ const Value t26541[] = {TX(25)}; invoke(t26540, NM(45), SITE(17620), t26541, uint32_t(1)); }); }), 1.0)}; call(global(NM(1045), SITE(17619)), undefined, t26539, uint32_t(1)); });
}
// function 43681
Value w1679(const Call& c) { (void)c;     Value v_15119 = c[0]; 
return Value(Jround((num(v_15119) * 24.0)));
}
// function 43695
Value w1682(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_15127 = c.fn->held_()[0]; const double s0_15128 = num(c.fn->held_()[1]); const Value c2_15051 = c.fn->held_()[2]; const Value PX_15052 = c.fn->held_()[3]; const Value PY_15053 = c.fn->held_()[4]; const Value H5_15061 = c.fn->held_()[5];  const Value t27383 = listOf(c[0]); Value x_15129 = element(t27383, 0.0); Value o_15130 = element(t27383, 1.0); Value i_15131 = c[1]; 
Value X_15132 = add(x_15129, Value((({ double t27385 = (num(x_15129) - num(get(m3_15127, NM(100), SITE(18144)))); (t27385 < (({ Value t27384 = get(m3_15127, NM(169), SITE(18145)); (num(t27384) - num(get(m3_15127, NM(100), SITE(18146)))); }) / 2.0)); }) ? (-s0_15128) : s0_15128))); Value z_15133 = add(Value(G.OURS_33), o_15130);
(void)({ const Value t27386 = c2_15051; const Value t27387 = element(t27386, (truthy(i_15131) ? TX(87) : TX(88))); ({ const Value t27388[] = {({ const Value t27389[] = {X_15132, z_15133}; call(PX_15052, undefined, t27389, uint32_t(2)); }), ({ const Value t27390[] = {({ const Value t27391[] = {X_15132}; call(H5_15061, undefined, t27391, uint32_t(1)); }), z_15133}; call(PY_15053, undefined, t27390, uint32_t(2)); })}; call(t27387, t27386, t27388, uint32_t(2)); }); });
return undefined;
}
// function 43805
Value w1698(const Call& c) { (void)c;   const Value z_15231 = c.fn->held_()[0];  Value X_15233 = c[0]; 
return add(z_15231, Value(0.16));
}
// function 44073
Value w1760(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_15494 = c.fn->held_()[0]; const Value z_15510 = c.fn->held_()[1]; const Value dz_15495 = c.fn->held_()[2]; const Value PX_15487 = c.fn->held_()[3]; const Value X_15511 = c.fn->held_()[4]; const Value PY_15488 = c.fn->held_()[5]; const Value world_15489 = c.fn->held_()[6]; const Value mixc12_15491 = c.fn->held_()[7]; const Value L2_15492 = c.fn->held_()[8]; const Value kind3_15500 = c.fn->held_()[9]; const Value smear_15499 = c.fn->held_()[10]; const Value css11_15490 = c.fn->held_()[11]; const Value c2_15486 = c.fn->held_()[12]; const double high4_15512 = num(c.fn->held_()[13]); const double arm3_15513 = num(c.fn->held_()[14]); const Value BLACK22_15496 = c.fn->held_()[15]; const Value now3_15506 = c.fn->held_()[16];   
double m3_15514 = (num(f3_15494) / num(add(z_15510, dz_15495))); Value x_15515 = ({ const Value t27891[] = {X_15511, z_15510}; call(PX_15487, undefined, t27891, uint32_t(2)); }); Value y_15516 = ({ const Value t27892[] = {({ const Value t27893 = world_15489; ({ const Value t27894[] = {X_15511}; invoke(t27893, NM(338), SITE(18491), t27894, uint32_t(1)); }); }), z_15510}; call(PY_15488, undefined, t27892, uint32_t(2)); }); Value steel_15517 = ({ const Value t27895[] = {({ const Value t27896 = L2_15492; ({ const Value t27897[] = {(equal(kind3_15500, TX(1317)) ? listed({Value(92.0), Value(98.0), Value(100.0)}) : listed({Value(120.0), Value(124.0), Value(124.0)}))}; invoke(t27896, NM(229), SITE(18492), t27897, uint32_t(1)); }); }), get(L2_15492, NM(62), SITE(18493)), Value(0.25)}; call(mixc12_15491, undefined, t27895, uint32_t(3)); }); double soft9_15518 = ((num(smear_15499) * m3_15514) * 0.25); double S37_15519 = 1.35; double w_15520 = ((0.3 * m3_15514) * S37_15519); double h4_15521 = ((0.86 * m3_15514) * S37_15519);
(void)({ const Value t27899 = ({ const Value t27898[] = {steel_15517, Value(0.95)}; call(css11_15490, undefined, t27898, uint32_t(2)); }); set(c2_15486, NM(131), t27899, SITE(18494)); t27899; });
(void)({ const double t27900 = Jmax(1.4, (0.13 * m3_15514)); set(c2_15486, NM(135), Value(t27900), SITE(18495)); t27900; });
(void)({ const Value t27901 = c2_15486; invoke(t27901, NM(132), SITE(18496), nullptr, uint32_t(0)); });
(void)({ const Value t27902 = c2_15486; ({ const Value t27903[] = {x_15515, y_15516}; invoke(t27902, NM(139), SITE(18497), t27903, uint32_t(2)); }); });
(void)({ const Value t27904 = c2_15486; ({ const Value t27905[] = {x_15515, Value((num(y_15516) - (high4_15512 * m3_15514)))}; invoke(t27904, NM(138), SITE(18498), t27905, uint32_t(2)); }); });
if (truthy(arm3_15513)) {
{
(void)({ const Value t27906 = c2_15486; ({ const Value t27907[] = {add(x_15515, Value((arm3_15513 * m3_15514))), Value((num(y_15516) - ((high4_15512 + 0.15) * m3_15514)))}; invoke(t27906, NM(138), SITE(18499), t27907, uint32_t(2)); }); });
}
}
(void)({ const Value t27908 = c2_15486; invoke(t27908, NM(136), SITE(18500), nullptr, uint32_t(0)); });
bool flat9_15522 = equal(kind3_15500, TX(144)); Value hx7_15523 = add(x_15515, Value((({ const double t27909 = arm3_15513; truthy(t27909) ? t27909 : 0.0; }) * m3_15514))); double hy2_15524 = (num(y_15516) - (high4_15512 * m3_15514)); double W6_15525 = (flat9_15522 ? h4_15521 : w_15520); double Hh_15526 = (flat9_15522 ? w_15520 : h4_15521);
(void)({ const double t27911 = (1.0 - (0.5 * num(({ const Value t27910[] = {Value((soft9_15518 / 20.0))}; call(G.clamp8_1173, undefined, t27910, uint32_t(1)); })))); set(c2_15486, NM(151), Value(t27911), SITE(18501)); t27911; });
(void)({ const Value t27916 = ({ const Value t27912[] = {({ const Value t27913[] = {({ const Value t27914 = L2_15492; ({ const Value t27915[] = {((equal(get(get(world_15489, NM(62), SITE(18502)), NM(1), SITE(18503)), TX(11)) || equal(get(get(world_15489, NM(62), SITE(18504)), NM(1), SITE(18505)), TX(10))) ? listed({Value(206.0), Value(160.0), Value(52.0)}) : listed({Value(38.0), Value(42.0), Value(42.0)}))}; invoke(t27914, NM(229), SITE(18506), t27915, uint32_t(1)); }); }), BLACK22_15496, Value((0.1 + (0.3 * num(get(L2_15492, NM(179), SITE(18507))))))}; call(mixc12_15491, undefined, t27913, uint32_t(3)); })}; call(css11_15490, undefined, t27912, uint32_t(1)); }); set(c2_15486, NM(49), t27916, SITE(18508)); t27916; });
double X02_15527 = ((num(hx7_15523) - (W6_15525 / 2.0)) - (soft9_15518 / 2.0)); double Y02_15528 = (hy2_15524 - ((truthy(arm3_15513) ? 0.1 : 1.0) * Hh_15526));
(void)({ const Value t27917 = c2_15486; ({ const Value t27918[] = {Value(X02_15527), Value(Y02_15528), Value((W6_15525 + soft9_15518)), Value(Hh_15526)}; invoke(t27917, NM(235), SITE(18509), t27918, uint32_t(4)); }); });
double r_15529 = Jmax(1.3, (w_15520 * 0.34));
(void)({ const Value t27919 = (flat9_15522 ? listed({TX(20), TX(21), TX(22)}) : listed({TX(22), TX(21), TX(20)})); ({ const Value t27920[] = {Value(function(w1761, "", 2, {Value(flat9_15522), Value(X02_15527), Value(soft9_15518), Value(W6_15525), hx7_15523, Value(Y02_15528), Value(Hh_15526), css11_15490, mixc12_15491, BLACK22_15496, c2_15486, Value(r_15529), L2_15492, now3_15506}, 2))}; invoke(t27919, NM(12), SITE(18510), t27920, uint32_t(1)); }); });
(void)({ const double t27921 = 1.0; set(c2_15486, NM(151), Value(t27921), SITE(18511)); t27921; });
return undefined;
}
// retire 44912
Value f1779(Value can5_15894, Value g_15895) { Globals& G = *now_; 
if (truthy(({ const Value t28472 = can5_15894; !truthy(t28472) ? t28472 : get(can5_15894, NM(51), SITE(18637)); }))) {
{
Value q2_15896 = made(SHAPE(306), {can5_15894, g_15895, call(G.now2_1217, undefined, nullptr, uint32_t(0))});
(void)({ const Value t28473 = G.old_1215; ({ const Value t28474[] = {q2_15896}; invoke(t28473, NM(5), SITE(18638), t28474, uint32_t(1)); }); });
(void)(G.held3_1216 = ({ Value t28476 = G.held3_1216; add(t28476, ({ const Value t28475[] = {q2_15896}; call(G.size_1218, undefined, t28475, uint32_t(1)); })); }));
}
}
return undefined;
}
// h4 45824
Value f1799(double q2_16333, Value H5_16202, Value r_16296, double I2_16312) { Globals& G = *now_; 
return ({ const Value t29330[] = {get(H5_16202, NM(72), SITE(19151)), Value(((3200.0 + (num(get(r_16296, NM(1192), SITE(19152))) * 16.0)) + q2_16333)), Value(I2_16312)}; call(G.hash_29, undefined, t29330, uint32_t(3)); });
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
// function 51364
Value w1950(const Call& c) { (void)c;   const Value l_17919 = c.fn->held_()[0]; Box* i_17963 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
double a3_17972 = 9.0; double b2_17973 = (-9.0); double d2_17974 = 9.0; double e2_17975 = (-9.0);
for (Walk t33545(({ const Value t33546 = get(element(l_17919, i_17963->v), NM(184), SITE(21701)); truthy(t33546) ? t33546 : listed({element(l_17919, i_17963->v)}); })); t33545.next();) { Value p_17976 = t33545.now();
for (Walk t33547(p_17976); t33547.next();) { const Value t33548 = listOf(t33547.now()); Value x_17977 = element(t33548, 0.0); Value y_17978 = element(t33548, 1.0);
{
(void)(a3_17972 = Jmin(a3_17972, num(x_17977)));
(void)(b2_17973 = Jmax(b2_17973, num(x_17977)));
(void)(d2_17974 = Jmin(d2_17974, num(y_17978)));
(void)(e2_17975 = Jmax(e2_17975, num(y_17978)));
}
}
}
return listed({Value(a3_17972), Value(b2_17973), Value(d2_17974), Value(e2_17975)});
}
// thing 50437
Value w2159(const Call& c) { (void)c;   Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_17095 = c.fn->held_()[4]; Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value MATS_17173 = c.fn->held_()[9]; const Value line__17183 = c.fn->held_()[10]; Box* win3_17166 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* bot_17123 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* big3_17190 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* turn4_17110 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value box10_17094 = c.fn->held_()[18]; Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* hour_17162 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* k_17113 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[25].b); const Value st4_17096 = c.fn->held_()[26]; Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* gone__17109 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* keep4_17197 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* sunX_17131 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* view10_17127 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* along3_17294 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* inTunnel_17203 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* v_17103 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* vel_17102 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* line8_17182 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* pale2_17181 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* sky2_17128 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lamps3_17159 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* lampK_17156 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* glare_17161 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* thick_17163 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* dew_17189 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* doy_17135 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* sunEl_17129 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* bare6_17137 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* autumn2_17136 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* snow2_17138 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* ra_17141 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rb_17142 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rt_17143 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* now3_17168 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* own8_17101 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* len_17112 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* water5_17202 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* seaNow_17211 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* FARS2_17216 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* motor_17217 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* across2_17255 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* frost_17176 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* dry6_17177 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rock2_17180 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride4_17329 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_17331 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk3_17287 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_17283 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_17291 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_17289 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_17288 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_17286 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_17292 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_17293 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_17333 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near11_17229 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_17236 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__17193 = reinterpret_cast<Box*>(c.fn->held_()[81].b);  Value q2_19271 = c[0]; 
return f1962(q2_19271, f3_17114, dz_17106, PX_17125, PY_17126, world_17095, land_17111, airy2_17184, tone3_17186, L2_17146, MATS_17173, line__17183, win3_17166, c2_17093, time_17108, bot_17123, big3_17190, here3_17117, turn4_17110, box10_17094, right_17124, hour_17162, k_17113, carX_17120, s2_17116, yh_17122, H0_17119, st4_17096, ground4_17179, gone__17109, keep4_17197, sunX_17131, view10_17127, along3_17294, inTunnel_17203, v_17103, vel_17102, X02_17221, X12_17222, line8_17182, pale2_17181, white2_17140, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, across2_17255, frost_17176, dry6_17177, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193);
}
// sash 58156
Value f2303(double a2_20185, double b_20186, double w_20187, double h4_20188, double u_20189, Value P14_20163, Value K_20162, Value r_20164, bool all6_20174) { Globals& G = *now_; 
(void)({ const Value t38760 = P14_20163; ({ const Value t38761[] = {Value(a2_20185), Value(b_20186), Value(w_20187), Value(h4_20188), ({ const Value t38762[] = {K_20162, ({ const Value t38763[] = {Value(u_20189)}; call(r_20164, undefined, t38763, uint32_t(1)); })}; call(G.pane2_1568, undefined, t38762, uint32_t(2)); })}; invoke(t38760, NM(204), SITE(24890), t38761, uint32_t(5)); }); });
if (all6_20174) {
(void)({ const Value t38764 = P14_20163; ({ const Value t38765[] = {listed({listed({listed({Value((a2_20185 + (w_20187 / 2.0))), Value(b_20186)}), listed({Value((a2_20185 + (w_20187 / 2.0))), Value((b_20186 + h4_20188))})}), listed({listed({Value(a2_20185), Value((b_20186 + (h4_20188 * 0.5)))}), listed({Value((a2_20185 + w_20187)), Value((b_20186 + (h4_20188 * 0.5)))})})}), ({ const Value t38766 = K_20162; ({ const Value t38767[] = {G.BLACK7_1564, Value(0.3)}; invoke(t38766, NM(188), SITE(24891), t38767, uint32_t(2)); }); }), Value(0.6)}; invoke(t38764, NM(205), SITE(24892), t38765, uint32_t(3)); }); });
}
return undefined;
}
// X 61613
Value f2405(Value l_20921, Value x_20915, double d_20917, double y_20916) { 
return ({ const Value t40168 = l_20921; ({ const Value t40169[] = {Value(function(w2406, "", 1, {x_20915, Value(d_20917), Value(y_20916)}, 2))}; invoke(t40168, NM(41), SITE(25735), t40169, uint32_t(1)); }); });
}
// bank6 66154
Value f2493(Value X_21465, Value sd_21453, Value world_21451) { Globals& G = *now_; 
double bend3_21466 = (34.0 * num(({ const Value t41462[] = {sd_21453, Value(615.0), Value((num(X_21465) / 1500.0))}; call(G.noise_30, undefined, t41462, uint32_t(3)); }))); Value on13_21467 = ({ const Value t41463[] = {({ const Value t41464 = world_21451; ({ const Value t41465[] = {X_21465, Value(function(w2494, "", 1, {}, 2))}; invoke(t41464, NM(266), SITE(26539), t41465, uint32_t(2)); }); }), Value(0.86), Value(1.0)}; call(G.ease_28, undefined, t41463, uint32_t(3)); }); double a2_21468 = (84.0 + (bend3_21466 * 0.4));
return listed({Value(a2_21468), ({ const Value t41466[] = {Value(a2_21468), Value((330.0 + (bend3_21466 * 2.4))), on13_21467}; call(G.mix_26, undefined, t41466, uint32_t(3)); })});
}
// function 68071
Value w2611(const Call& c) { (void)c;     Value q2_22398 = c[0]; 
return ({ const Value t43306 = get(q2_22398, NM(1520), SITE(27720)); truthy(t43306) ? t43306 : Value(0.0); });
}
// kind3 70015
double f2644(double X_22745, Value sd_22737) { Globals& G = *now_; 
return (less(({ const Value t44131[] = {sd_22737, Value(2320.0), Value((X_22745 / 1900.0))}; call(G.noise_30, undefined, t44131, uint32_t(3)); }), Value((-0.05)), 1) ? 1.0 : 2.0);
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
// fronts12 78717
Value f2835(Value K_24528) { Globals& G = *now_; 
Value t_24529 = ({ const Value t47840 = get(K_24528, NM(173), SITE(30168)); ({ const Value t47841[] = {Value(function(w2836, "", 1, {K_24528}, 2))}; invoke(t47840, NM(326), SITE(30169), t47841, uint32_t(1)); }); }); Value look7_24530 = ({ const Value t47845 = t_24529; !truthy(t47845) ? t47845 : get(get(({ const Value t47842 = get(K_24528, NM(90), SITE(30170)); ({ const Value t47843[] = {Value((num(({ Value t47844 = get(t_24529, NM(81), SITE(30171)); add(t47844, get(t_24529, NM(82), SITE(30172))); })) / 2.0))}; invoke(t47842, NM(64), SITE(30173), t47843, uint32_t(1)); }); }), NM(65), SITE(30174)), NM(351), SITE(30175)); });
if (equal(look7_24530, TX(1942))) {
{
(void)f2719(K_24528, 24.0, G.bayblock_5603, 0.95, G.ROOM7_2254);
(void)f2831(K_24528, t_24529);
}
} else {
if (equal(look7_24530, TX(1943))) {
(void)f2719(K_24528, 9.4, G.spanishhouse_5604, 0.95, G.ROOM7_2254);
} else {
if (equal(look7_24530, TX(1944))) {
(void)f2719(K_24528, 9.0, G.callehouse_5605, 0.95, G.ROOM7_2254);
} else {
(void)({ const Value t47846 = G.view6_2203; ({ const Value t47847[] = {K_24528}; invoke(t47846, NM(1332), SITE(30176), t47847, uint32_t(1)); }); });
}
}
}
return undefined;
}
Value w2835(const Call& c) { (void)c;  return Value(f2835(c[0])); }
// sparks 84041
Value f2990(Value K_25500, Value P14_25501, double x_25502, double y_25503, Value m3_25504, Value k_25505, double n3_25506) { if (missing(n3_25506)) n3_25506 = 16.0; 
const Value t50173 = K_25500; needObject(t50173); Value c2_25507 = get(t50173, NM(99), SITE(31700)); Value time_25508 = get(t50173, NM(94), SITE(31701));
(void)({ const double t50174 = Jmax(1.0, (0.05 * num(m3_25504))); set(c2_25507, NM(135), Value(t50174), SITE(31702)); t50174; });
{ double i_25509 = 0.0;
for (; (i_25509 < n3_25506); (i_25509 = (i_25509 + 1.0))) {
{
const Value t50176 = listOf(f46(time_25508, Value(0.55), Value(i_25509), k_25505)); Value u_25510 = element(t50176, 0.0); Value r_25511 = element(t50176, 1.0); double T4_25512 = (num(u_25510) * 2.2); double v_25513 = (1.4 + (2.6 * num(({ const Value t50177[] = {Value(1.0)}; call(r_25511, undefined, t50177, uint32_t(1)); })))); double a2_25514 = (0.3 + (1.5 * num(({ const Value t50178[] = {Value(2.0)}; call(r_25511, undefined, t50178, uint32_t(1)); })))); double X_25515 = (x_25502 - ((std::cos(a2_25514) * v_25513) * T4_25512)); double Y_25516 = ((y_25503 + ((std::sin(a2_25514) * v_25513) * T4_25512)) - ((0.81 * T4_25512) * T4_25512));
if ((Y_25516 < 0.05)) {
continue;
}
(void)({ const Value t50183 = ({ const Value t50179 = K_25500; ({ const Value t50180[] = {({ const Value t50181 = K_25500; ({ const Value t50182[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), listed({Value(255.0), Value(130.0), Value(50.0)}), u_25510}; invoke(t50181, NM(189), SITE(31703), t50182, uint32_t(3)); }); }), Value((1.0 - (num(u_25510) * 0.8)))}; invoke(t50179, NM(188), SITE(31704), t50180, uint32_t(2)); }); }); set(c2_25507, NM(49), t50183, SITE(31705)); t50183; });
(void)({ const Value t50184 = c2_25507; ({ const Value t50185[] = {({ const Value t50186 = P14_25501; ({ const Value t50187[] = {Value(X_25515)}; invoke(t50186, NM(76), SITE(31706), t50187, uint32_t(1)); }); }), ({ const Value t50188 = P14_25501; ({ const Value t50189[] = {Value(Y_25516)}; invoke(t50188, NM(198), SITE(31707), t50189, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(m3_25504)))), Value(Jmax(1.3, (0.07 * num(m3_25504))))}; invoke(t50184, NM(235), SITE(31708), t50185, uint32_t(4)); }); });
}
} }
return undefined;
}
// t 84375
Value f3016(Value q2_25729, Value K_25711, Value fog_25714, Value z_25713) { 
return ({ const Value t50778 = K_25711; ({ const Value t50779[] = {({ const Value t50780 = K_25711; ({ const Value t50781[] = {({ const Value t50782 = K_25711; ({ const Value t50783[] = {({ const Value t50784 = get(K_25711, NM(190), SITE(32013)); ({ const Value t50785[] = {q2_25729}; invoke(t50784, NM(229), SITE(32014), t50785, uint32_t(1)); }); }), get(get(K_25711, NM(190), SITE(32015)), NM(62), SITE(32016)), Value(0.1)}; invoke(t50782, NM(189), SITE(32017), t50783, uint32_t(3)); }); }), fog_25714, Value((num(z_25713) / 1100.0))}; invoke(t50780, NM(189), SITE(32018), t50781, uint32_t(3)); }); })}; invoke(t50778, NM(188), SITE(32019), t50779, uint32_t(1)); }); });
}
// function 84760
Value w3049(const Call& c) { Globals& G = *now_; (void)c;   const Value d_25980 = c.fn->held_()[0];   
Value l_25999 = Value(array());
{ double i_26000 = 0.0;
for (; ({ double t51580 = i_26000; (t51580 <= G.NU_2454); }); (i_26000 = (i_26000 + 1.0))) {
{
double u_26001 = ({ double t51582 = ({ double t51581 = i_26000; (t51581 / G.NU_2454); }); (t51582 * G.TAU44_2410); }); Value row7_26002 = Value(array());
{ double j_26003 = 0.0;
for (; ({ double t51584 = j_26003; (t51584 <= G.NV2_2455); }); (j_26003 = (j_26003 + 1.0))) {
{
double e_26004 = ((Jpow(({ double t51585 = j_26003; (t51585 / G.NV2_2455); }), 0.86) * M_PI) / 2.0); double r_26005 = std::cos(e_26004);
(void)({ const Value t51586 = row7_26002; ({ const Value t51587[] = {listed({({ Value t51588 = get(d_25980, NM(1027), SITE(32534)); add(t51588, Value(((num(get(d_25980, NM(65), SITE(32535))) * r_26005) * std::cos(u_26001)))); }), ({ Value t51589 = get(d_25980, NM(1584), SITE(32536)); add(t51589, Value(((num(get(d_25980, NM(65), SITE(32537))) * r_26005) * std::sin(u_26001)))); }), Value((num(get(d_25980, NM(401), SITE(32538))) * std::sin(e_26004))), Value(((r_26005 * std::cos(u_26001)) / num(get(d_25980, NM(65), SITE(32539))))), Value(((r_26005 * std::sin(u_26001)) / num(get(d_25980, NM(65), SITE(32540))))), Value((std::sin(e_26004) / num(get(d_25980, NM(401), SITE(32541)))))})}; invoke(t51586, NM(5), SITE(32542), t51587, uint32_t(1)); }); });
}
} }
(void)({ const Value t51590 = l_25999; ({ const Value t51591[] = {row7_26002}; invoke(t51590, NM(5), SITE(32543), t51591, uint32_t(1)); }); });
}
} }
return l_25999;
}
// function 85890
Value w3132(const Call& c) { (void)c;   const Value K_26609 = c.fn->held_()[0]; const Value w_26618 = c.fn->held_()[1];   
return f3144(K_26609, w_26618);
}
// street5 89159
Value f3264(Value K_27604, double Z5_27605, double G14_27606, Value looks_27607, Value draw4_27608, Value o_27609) { Globals& G = *now_; if (missing(o_27609)) o_27609 = Value(object()); 
const Value t54826 = K_27604; needObject(t54826); Value world_27610 = get(t54826, NM(90), SITE(34562)); Value box10_27611 = get(t54826, NM(204), SITE(34563)); Value right_27612 = get(t54826, NM(264), SITE(34564)); Value PX_27613 = get(t54826, NM(260), SITE(34565)); Value PY_27614 = get(t54826, NM(261), SITE(34566)); Value f3_27615 = get(t54826, NM(154), SITE(34567)); Value dz_27616 = get(t54826, NM(249), SITE(34568)); Value s2_27617 = get(t54826, NM(81), SITE(34569)); Value around_27618 = get(t54826, NM(173), SITE(34570)); Value clearOf_27619 = get(t54826, NM(269), SITE(34571)); Value c2_27620 = get(t54826, NM(99), SITE(34572)); double m3_27621 = (num(f3_27615) / num(add(Value(Z5_27605), dz_27616))); double a2_27622 = (std::floor(((num(s2_27617) - ((({ Value t54828 = ({ const Value t54827[] = {s2_27617, Value(Z5_27605)}; call(PX_27613, undefined, t54827, uint32_t(2)); }); (num(t54828) - num(get(box10_27611, NM(0), SITE(34573)))); }) + 30.0) / m3_27621)) / G14_27606)) - 1.0); double b_27623 = std::ceil((num(add(s2_27617, Value((((num(right_27612) - num(({ const Value t54829[] = {s2_27617, Value(Z5_27605)}; call(PX_27613, undefined, t54829, uint32_t(2)); }))) + 30.0) / m3_27621)))) / G14_27606)); Value ink_27624 = ({ const Value t54830 = K_27604; ({ const Value t54831[] = {get(K_27604, NM(195), SITE(34574)), Value(0.5)}; invoke(t54830, NM(188), SITE(34575), t54831, uint32_t(2)); }); }); Value B8_27625 = get(get(get(K_27604, NM(90), SITE(34576)), NM(62), SITE(34577)), NM(944), SITE(34578)); Value sights8_27626 = ({ const Value t54832 = around_27618; ({ const Value t54833[] = {Value(function(w3265, "", 1, {}, 2))}; invoke(t54832, NM(4), SITE(34579), t54833, uint32_t(1)); }); });
(void)({ const double t54834 = 0.8; set(c2_27620, NM(135), Value(t54834), SITE(34580)); t54834; });
for (Walk t54835(({ const Value t54838 = ({ const Value t54836 = global(NM(126), SITE(34581)); ({ const Value t54837[] = {made(SHAPE(9), {Value(((b_27623 - a2_27622) + 1.0))}), Value(function(w3266, "", 2, {Value(a2_27622)}, 2))}; invoke(t54836, NM(127), SITE(34582), t54837, uint32_t(2)); }); }); ({ const Value t54839[] = {Value(function(w3267, "", 2, {Value(G14_27606), s2_27617}, 2))}; invoke(t54838, NM(21), SITE(34583), t54839, uint32_t(1)); }); })); t54835.next();) { Value i_27632 = t54835.now();
{
double X_27633 = (num(i_27632) * G14_27606); double mid6_27634 = (X_27633 + (G14_27606 / 2.0)); Value l_27635 = ({ const Value t54840[] = {K_27604, Value(mid6_27634)}; call(G.lookAt2_2696, undefined, t54840, uint32_t(2)); });
if (truthy(({ const Value t54853 = ({ const bool t54847 = ((!truthy(l_27635) || !truthy(({ const Value t54841 = looks_27607; ({ const Value t54842[] = {get(l_27635, NM(351), SITE(34584))}; invoke(t54841, NM(241), SITE(34585), t54842, uint32_t(1)); }); }))) || !truthy(({ const Value t54843[] = {Value(mid6_27634), Value(((G14_27606 / 2.0) + 9.0))}; call(clearOf_27619, undefined, t54843, uint32_t(2)); }))); t54847 ? Value(t54847) : ({ const bool t54846 = !truthy(get(o_27609, NM(232), SITE(34586))); !t54846 ? Value(t54846) : ({ const Value t54844 = sights8_27626; ({ const Value t54845[] = {Value(function(w3268, "", 1, {Value(mid6_27634), B8_27625, Value(G14_27606)}, 2))}; invoke(t54844, NM(8), SITE(34587), t54845, uint32_t(1)); }); }); }); }); truthy(t54853) ? t54853 : ({ Value t54849; t54849 = ({ const Value t54850 = o_27609; const Value t54851 = get(t54850, NM(1600), SITE(34588)); if (t54851.none()) goto L54848; ({ const Value t54852[] = {Value(mid6_27634), l_27635}; call(t54851, t54850, t54852, uint32_t(2)); }); }); L54848: t54849; }); }))) {
continue;
}
Value H5_27636 = ((Z5_27605 < 52.0) ? ({ const Value t54854 = world_27610; ({ const Value t54855[] = {Value(mid6_27634)}; invoke(t54854, NM(338), SITE(34589), t54855, uint32_t(1)); }); }) : Value(({ Value t54860 = ({ const Value t54856 = world_27610; ({ const Value t54857[] = {Value(mid6_27634)}; invoke(t54856, NM(338), SITE(34590), t54857, uint32_t(1)); }); }); Jmin(num(t54860), num(add(({ const Value t54858 = get(K_27604, NM(62), SITE(34591)); ({ const Value t54859[] = {Value(mid6_27634), Value(Z5_27605)}; invoke(t54858, NM(6), SITE(34592), t54859, uint32_t(2)); }); }), Value(0.4)))); })));
(void)({ const Value t54861[] = {K_27604, ({ const Value t54862[] = {K_27604, ({ const Value t54863[] = {Value(X_27633), Value(Z5_27605)}; call(PX_27613, undefined, t54863, uint32_t(2)); }), add(({ const Value t54864[] = {H5_27636, Value(Z5_27605)}; call(PY_27614, undefined, t54864, uint32_t(2)); }), Value(1.0)), Value(m3_27621), ink_27624}; call(G.pen5_2630, undefined, t54862, uint32_t(5)); }), Value(function(w3269, "", 1, {world_27610, Value(Z5_27605), i_27632}, 2)), i_27632, Value(G14_27606), Value(X_27633), l_27635}; call(draw4_27608, undefined, t54861, uint32_t(7)); });
}
}
return undefined;
}
// function 94962
Value w3508(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const Value stop2_29352 = c.fn->held_()[0];  Value t_29454 = c[0]; Value q2_29455 = c[1]; 
if ((equal(Value(kindOf(q2_29455)), TX(86)) && (equal(q2_29455, TX(2236)) || less(element(({ const Value t59672[] = {q2_29455}; call(G.colourOf_2871, undefined, t59672, uint32_t(1)); }), 1.0), Value(0.55), 0)))) {
(void)({ const Value t59673 = G.SOFT3_2869; ({ const Value t59674[] = {self}; invoke(t59673, NM(432), SITE(36962), t59674, uint32_t(1)); }); });
}
(void)({ const Value t59675 = stop2_29352; ({ const Value t59676[] = {self, t_29454, q2_29455}; invoke(t59675, NM(272), SITE(36963), t59676, uint32_t(3)); }); });
return undefined;
}
// strip4 95503
Value f3522(Value o0_29571, double h0_29572, Value o1_29573, double h1_29574, Value c2_29575, double k_29576, Value L2_29539, Value p_29568, Value q2_29569, Value out7_29540) { if (missing(k_29576)) k_29576 = 3.0; 
return ({ const Value t59880 = L2_29539; ({ const Value t59881[] = {f3518(p_29568, ({ const Value t59882[] = {p_29568}; call(o0_29571, undefined, t59882, uint32_t(1)); }), h0_29572, out7_29540), f3518(q2_29569, ({ const Value t59883[] = {q2_29569}; call(o0_29571, undefined, t59883, uint32_t(1)); }), h0_29572, out7_29540), f3518(q2_29569, ({ const Value t59884[] = {q2_29569}; call(o1_29573, undefined, t59884, uint32_t(1)); }), h1_29574, out7_29540), f3518(p_29568, ({ const Value t59885[] = {p_29568}; call(o1_29573, undefined, t59885, uint32_t(1)); }), h1_29574, out7_29540), c2_29575, Value(k_29576)}; invoke(t59880, NM(1588), SITE(37041), t59881, uint32_t(6)); }); });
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
// function 98577
Value w3690(const Call& c) { (void)c;   const double nx_30523 = num(c.fn->held_()[0]); Box* y12_30544 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y02_30543 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value l_30540 = c.fn->held_()[3];   
double a2_30578 = nx_30523; double b2_30579 = 0.0; double u_30580 = nx_30523; double v_30581 = 0.0;
double h5_30582 = ({ Value t61777 = y12_30544->v; (num(t61777) - num(y02_30543->v)); });
for (Walk t61778(l_30540); t61778.next();) { Value e_30583 = t61778.now();
{
double x_30584 = Jmod(num(e_30583), nx_30523); double y_30585 = double(i32((num(e_30583) / nx_30523)) | i32(0.0));
if (less(Value(y_30585), add(y02_30543->v, Value((h5_30582 * 0.68))), 1)) {
{
(void)(a2_30578 = Jmin(a2_30578, x_30584));
(void)(b2_30579 = Jmax(b2_30579, (x_30584 + 1.0)));
}
}
if (less(Value(y_30585), add(y02_30543->v, Value((h5_30582 * 0.4))), 0)) {
{
(void)(u_30580 = Jmin(u_30580, x_30584));
(void)(v_30581 = Jmax(v_30581, (x_30584 + 1.0)));
}
}
}
}
return Value(({ double t61781 = ({ double t61779 = b2_30579; (t61779 - a2_30578); }); (t61781 < (0.42 * ({ double t61780 = v_30581; (t61780 - u_30580); }))); }));
}
// land 98716
Value f3703(Value x_30677, Value b_30678, Value swim2_30623, Value i_30619, double lat2_30641, Value sc_30618, Value out7_30620, Value sg_30626, double cs2_30635, double sn_30636) { 
if (!equal(swim2_30623, ({ 0.0; undefined; }))) {
return swim2_30623;
}
Value s2_30679 = ({ Value t61923 = get(i_30619, NM(76), SITE(38749)); add(t61923, Value(f3701(x_30677, b_30678, sg_30626, cs2_30635, sn_30636))); }); double o_30680 = (lat2_30641 + f3702(x_30677, b_30678, sn_30636, sg_30626, cs2_30635)); Value Q_30681 = ({ const Value t61924 = sc_30618; ({ const Value t61925[] = {s2_30679, out7_30620}; invoke(t61924, NM(199), SITE(38750), t61925, uint32_t(2)); }); });
return (({ double t61928 = (o_30680 * num(sg_30626)); less(Value(t61928), add((less(sg_30626, Value(0.0), 0) ? get(Q_30681, NM(1628), SITE(38753)) : get(Q_30681, NM(1655), SITE(38754))), Value(1.0)), 0); }) ? get(Q_30681, NM(176), SITE(38751)) : ({ const Value t61926 = sc_30618; ({ const Value t61927[] = {Q_30681, sg_30626, Value(std::fabs(o_30680)), s2_30679}; invoke(t61926, NM(1172), SITE(38752), t61927, uint32_t(4)); }); }));
}
// lanesEach 99613
Value w3770(const Call& c) { (void)c;      
return Value(2.0);
}
// board6 99778
Value f3790(Value text2_31221, Value warn_31222) { 
Value c2_31223 = ({ const Value t62725 = global(NM(30), SITE(39186)); ({ const Value t62726[] = {TX(303)}; invoke(t62725, NM(591), SITE(39187), t62726, uint32_t(1)); }); });
(void)({ const double t62727 = 256.0; set(c2_31223, NM(51), Value(t62727), SITE(39188)); t62727; });
(void)({ const double t62728 = 128.0; set(c2_31223, NM(338), Value(t62728), SITE(39189)); t62728; });
Value x_31224 = ({ const Value t62729 = c2_31223; ({ const Value t62730[] = {TX(304)}; invoke(t62729, NM(592), SITE(39190), t62730, uint32_t(1)); }); });
(void)({ const Value t62731 = (truthy(warn_31222) ? TX(2283) : TX(2284)); set(x_31224, NM(49), t62731, SITE(39191)); t62731; });
(void)({ const Value t62732 = x_31224; ({ const Value t62733[] = {Value(4.0), Value(4.0), Value(248.0), Value(120.0)}; invoke(t62732, NM(235), SITE(39192), t62733, uint32_t(4)); }); });
(void)({ const Value t62734 = TX(2285); set(x_31224, NM(131), t62734, SITE(39193)); t62734; });
(void)({ const double t62735 = 6.0; set(x_31224, NM(135), Value(t62735), SITE(39194)); t62735; });
(void)({ const Value t62736 = x_31224; ({ const Value t62737[] = {Value(10.0), Value(10.0), Value(236.0), Value(108.0)}; invoke(t62736, NM(332), SITE(39195), t62737, uint32_t(4)); }); });
(void)({ const Value t62738 = TX(2286); set(x_31224, NM(49), t62738, SITE(39196)); t62738; });
(void)({ const Value t62739 = TX(2287); set(x_31224, NM(48), t62739, SITE(39197)); t62739; });
(void)({ const Value t62740 = TX(34); set(x_31224, NM(52), t62740, SITE(39198)); t62740; });
(void)({ const Value t62741 = TX(2257); set(x_31224, NM(1665), t62741, SITE(39199)); t62741; });
(void)({ const Value t62742 = x_31224; ({ const Value t62743[] = {text2_31221, Value(128.0), Value(69.0)}; invoke(t62742, NM(53), SITE(39200), t62743, uint32_t(3)); }); });
return c2_31223;
}
Value w3790(const Call& c) { (void)c;  return Value(f3790(c[0], c[1])); }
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
// N8 102497
Value f3979(double t_32238) { 
return listed({Value(0.0), Value(std::sin(t_32238)), Value(std::cos(t_32238))});
}
// function 102785
Value w4032(const Call& c) { (void)c;   const Value r_32530 = c.fn->held_()[0];  Value p_32549 = c[0]; 
return ({ Arr* t64679 = array(2); spread(t64679, p_32549); t64679->push(r_32530); Value{t64679}; });
}
// function 120643
Value w4101(const Call& c) { Globals& G = *now_; (void)c;   const Value w_32889 = c.fn->held_()[0];  Value h4_32899 = c[0]; 
return listed({add(get(h4_32899, NM(100), SITE(40809)), Value(20.0)), Value((num(get(h4_32899, NM(169), SITE(40810))) - 20.0)), Value((equal(get(h4_32899, NM(9), SITE(40812)), TX(1964)) ? 0.7 : (equal(get(h4_32899, NM(9), SITE(40811)), TX(167)) ? 1.6 : 3.0))), get(({ const Value t65856[] = {w_32889, h4_32899, Value((-1.0))}; call(G.linesOf_2972, undefined, t65856, uint32_t(3)); }), NM(1574), SITE(40813))});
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
// function 139630
Value w4375(const Call& c) { (void)c;     Value c2_34253 = c[0]; 
return get(c2_34253, NM(78), SITE(43008));
}
// function 139942
Value w4396(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34356 = c.fn->held_()[0];  const Value t69093 = listOf(c[0]); Value id_34359 = element(t69093, 0.0); Value p_34360 = element(t69093, 1.0); 
return made(SHAPE(676), {id_34359, (equal(id_34359, TX(2701)) ? TX(2811) : ({ const Value t69094[] = {s2_34356, id_34359}; call(G.nameOf_4231, undefined, t69094, uint32_t(2)); })), Value(equal(id_34359, TX(2701))), ({ const Value t69095[] = {p_34360}; call(G.total_4234, undefined, t69095, uint32_t(1)); })});
}
// slow4 140109
Value f4425(Value part_34449, double v_34450, Value c2_34414) { 
(void)({ const double t69503 = ({ double t69502 = Jmin(num(element(c2_34414, part_34449)), 2.0); Jmax(t69502, (num(element(c2_34414, part_34449)) - v_34450)); }); put(c2_34414, part_34449, Value(t69503)); t69503; });
return undefined;
}
// page 142841
Value f4595(Value p_34998, Value m3_34999, Value o_35000) { Globals& G = *now_; if (missing(o_35000)) o_35000 = Value(object()); 
const Value t71662 = listOf(element(G.PAGES_4360, m3_34999)); Value i_35001 = element(t71662, 0.0); Value coat3_35002 = element(t71662, 1.0); Value words2_35003 = element(t71662, 2.0); Value A3_35004 = element(G.ART_1119, i_35001); double S37_35005 = ({ double t71663 = (0.33 / num(lengthOf(A3_35004, SITE(45774)))); Jmin(t71663, (0.17 / num(get(A3_35004, NM(338), SITE(45775))))); }); double W6_35006 = 0.374; double H5_35007 = 0.285; double x02_35008 = 0.023; double y02_35009 = 0.3;
(void)({ const Value t71664 = p_34998; ({ const Value t71665[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.62), TX(3389)}; invoke(t71664, NM(97), SITE(45776), t71665, uint32_t(5)); }); });
{ double n4_35013 = 0.0;
for (; (n4_35013 < 9.0); (n4_35013 = (n4_35013 + 1.0))) {
(void)({ const Value t71667 = p_34998; ({ const Value t71668[] = {Value((0.05 + (n4_35013 * 0.04))), Value(0.607), Value(0.006), TX(2404), Value(0.0)}; invoke(t71667, NM(80), SITE(45777), t71668, uint32_t(5)); }); });
} }
(void)({ const Value t71669 = p_34998; ({ const Value t71670[] = {Value(0.21), Value(0.632), Value(0.009), TX(2464)}; invoke(t71669, NM(80), SITE(45778), t71670, uint32_t(4)); }); });
(void)({ const Value t71671 = p_34998; ({ const Value t71672[] = {Value(x02_35008), Value(y02_35009), Value(W6_35006), Value(H5_35007), Value(function(w4596, "", 1, {A3_35004, Value(x02_35008), Value(W6_35006), Value(S37_35005), Value(y02_35009), Value(H5_35007), i_35001, coat3_35002, m3_34999}, 2))}; invoke(t71671, NM(254), SITE(45779), t71672, uint32_t(5)); }); });
(void)({ const Value t71673 = p_34998; ({ const Value t71674[] = {Value(x02_35008), Value(y02_35009), Value(W6_35006), Value(H5_35007), Value(0.0), TX(3390), Value(0.0), Value(0.003)}; invoke(t71673, NM(97), SITE(45780), t71674, uint32_t(8)); }); });
(void)({ const Value t71675 = p_34998; ({ const Value t71676[] = {add(TX(3391), ({ const Value t71677 = element(G.MONTHS_4359, m3_34999); invoke(t71677, NM(1525), SITE(45781), nullptr, uint32_t(0)); })), Value(0.21), Value(0.25), Value(0.046), TX(3392)}; invoke(t71675, NM(93), SITE(45782), t71676, uint32_t(5)); }); });
(void)({ const Value t71678 = p_34998; ({ const Value t71679[] = {words2_35003, Value(0.21), Value(0.222), Value(0.0235), TX(3393), TX(34), Value(500.0)}; invoke(t71678, NM(93), SITE(45783), t71679, uint32_t(7)); }); });
Value n3_35010 = element(G.DAYS_4361, m3_34999); double first3_35011 = Jmod(num(add(({ const Value t71682 = ({ const Value t71680[] = {({ const Value t71681 = get(o_35000, NM(368), SITE(45784)); truthy(t71681) ? t71681 : Value(2026.0); }), m3_34999, Value(1.0)}; construct(global(NM(486), SITE(45785)), t71680, uint32_t(3)); }); invoke(t71682, NM(2024), SITE(45786), nullptr, uint32_t(0)); }), Value(6.0))), 7.0); Value t_35012 = ({ const Value t71683 = get(o_35000, NM(223), SITE(45787)); truthy(t71683) ? t71683 : Value(12.0); });
{ double d_35067 = 1.0;
for (; less(Value(d_35067), n3_35010, 2); (d_35067 = (d_35067 + 1.0))) {
{
double q2_35068 = ((d_35067 + first3_35011) - 1.0); double a2_35069 = (0.057 + (Jmod(q2_35068, 7.0) * 0.051)); double b_35070 = (0.178 - (double(i32((q2_35068 / 7.0)) | i32(0.0)) * 0.029));
(void)({ const Value t71685 = p_34998; ({ const Value t71686[] = {Value(toStr(Value(d_35067))), Value(a2_35069), Value(b_35070), Value(0.022), ((Jmod(q2_35068, 7.0) == 6.0) ? TX(3394) : TX(3395)), TX(34), Value(600.0)}; invoke(t71685, NM(93), SITE(45788), t71686, uint32_t(7)); }); });
if (less(Value(d_35067), t_35012, 0)) {
(void)({ const Value t71687 = p_34998; ({ const Value t71688[] = {listed({listed({Value((a2_35069 - 0.012)), Value((b_35070 - 0.001))}), listed({Value((a2_35069 + 0.012)), Value((b_35070 + 0.016))})}), TX(3396), Value(0.0025)}; invoke(t71687, NM(156), SITE(45789), t71688, uint32_t(3)); }); });
}
}
} }
return undefined;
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
// yard 143006
Value f4605(Value p_35071, Value w_35072, Value h4_35073, Value s2_35074, Value t_35075, Value where_35076) { Globals& G = *now_; 
Value d_35077 = ({ const Value t71848[] = {({ const Value t71849 = get(s2_35074, NM(68), SITE(45888)); !t71849.none() ? t71849 : Value(14.0); })}; call(G.dayOf4_4364, undefined, t71848, uint32_t(1)); }); Value dusk4_35078 = ({ const Value t71850[] = {Value((1.0 - (std::fabs((num(d_35077) - 0.45)) * 2.6)))}; call(G.clamp15_3701, undefined, t71850, uint32_t(1)); }); Value wet6_35079 = ({ const Value t71851 = get(s2_35074, NM(463), SITE(45889)); truthy(t71851) ? t71851 : Value(0.0); }); double grey_35080 = (truthy(wet6_35079) ? 0.7 : 0.0); Value up6_35081 = ({ const Value t71852[] = {({ const Value t71853[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(112.0), Value(160.0), Value(196.0)}), d_35077}; call(G.mixc9_4362, undefined, t71853, uint32_t(3)); }), ({ const Value t71854 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t71855[] = {Value(function(w4606, "", 1, {d_35077}, 2))}; invoke(t71854, NM(41), SITE(45890), t71855, uint32_t(1)); }); }), Value(grey_35080)}; call(G.mixc9_4362, undefined, t71852, uint32_t(3)); }); Value lo_35082 = ({ const Value t71856[] = {({ const Value t71857[] = {({ const Value t71858[] = {listed({Value(24.0), Value(30.0), Value(46.0)}), listed({Value(196.0), Value(214.0), Value(222.0)}), d_35077}; call(G.mixc9_4362, undefined, t71858, uint32_t(3)); }), listed({Value(226.0), Value(142.0), Value(92.0)}), Value((num(dusk4_35078) * (1.0 - grey_35080)))}; call(G.mixc9_4362, undefined, t71857, uint32_t(3)); }), ({ const Value t71859 = listed({Value(160.0), Value(166.0), Value(168.0)}); ({ const Value t71860[] = {Value(function(w4607, "", 1, {d_35077}, 2))}; invoke(t71859, NM(41), SITE(45891), t71860, uint32_t(1)); }); }), Value(grey_35080)}; call(G.mixc9_4362, undefined, t71856, uint32_t(3)); }); Value dim6_35083 = Value(function(w4608, "dim6", 1, {d_35077}, 2)); double g_35084 = (num(h4_35073) * 0.16);
(void)({ const Value t71861 = p_35071; ({ const Value t71862[] = {Value(0.0), Value(0.0), w_35072, h4_35073, Value(function(w4610, "", 1, {w_35072, h4_35073, lo_35082, up6_35081, d_35077, wet6_35079, t_35075, where_35076, Value(g_35084), dim6_35083, s2_35074}, 2))}; invoke(t71861, NM(254), SITE(45892), t71862, uint32_t(5)); }); });
Value bars5_35085 = (equal(where_35076, TX(2669)) ? listed({Value(4.0), Value(2.0)}) : listed({Value(2.0), Value(1.0)}));
{ double n3_35111 = 1.0;
for (; ({ double t71864 = n3_35111; less(Value(t71864), element(bars5_35085, 0.0), 0); }); (n3_35111 = (n3_35111 + 1.0))) {
(void)({ const Value t71865 = p_35071; ({ const Value t71866[] = {Value((({ double t71867 = (num(w_35072) * n3_35111); (t71867 / num(element(bars5_35085, 0.0))); }) - 0.012)), Value(0.0), Value(0.024), h4_35073, TX(3477), Value(0.0)}; invoke(t71865, NM(97), SITE(45893), t71866, uint32_t(6)); }); });
} }
{ double n3_35112 = 1.0;
for (; ({ double t71869 = n3_35112; less(Value(t71869), element(bars5_35085, 1.0), 0); }); (n3_35112 = (n3_35112 + 1.0))) {
(void)({ const Value t71870 = p_35071; ({ const Value t71871[] = {Value(0.0), Value((({ double t71872 = (num(h4_35073) * n3_35112); (t71872 / num(element(bars5_35085, 1.0))); }) - 0.012)), w_35072, Value(0.024), TX(3477), Value(0.0)}; invoke(t71870, NM(97), SITE(45894), t71871, uint32_t(6)); }); });
} }
if (equal(where_35076, TX(2669))) {
{
(void)({ const Value t71873 = p_35071; ({ const Value t71874[] = {listed({listed({Value((num(w_35072) * 0.76)), Value((num(h4_35073) * 0.98))}), listed({Value((num(w_35072) * 0.84)), Value((num(h4_35073) * 0.8))}), listed({Value((num(w_35072) * 0.81)), Value((num(h4_35073) * 0.72))}), listed({Value((num(w_35072) * 0.93)), Value((num(h4_35073) * 0.53))})}), TX(3478), Value(0.006)}; invoke(t71873, NM(156), SITE(45895), t71874, uint32_t(3)); }); });
(void)({ const Value t71875 = p_35071; ({ const Value t71876[] = {listed({listed({Value((num(w_35072) * 0.84)), Value((num(h4_35073) * 0.8))}), listed({Value((num(w_35072) * 0.95)), Value((num(h4_35073) * 0.84))})}), TX(3479), Value(0.005)}; invoke(t71875, NM(156), SITE(45896), t71876, uint32_t(3)); }); });
(void)({ const Value t71877 = p_35071; ({ const Value t71878[] = {Value((num(w_35072) * 0.85)), Value((num(h4_35073) * 0.74)), Value(function(w4611, "", 1, {}, 2)), Value(0.5)}; invoke(t71877, NM(404), SITE(45897), t71878, uint32_t(4)); }); });
}
}
(void)({ const Value t71879 = p_35071; ({ const Value t71880[] = {listed({listed({Value((0.06 * num(w_35072))), Value((num(h4_35073) * 0.95))}), listed({Value((0.2 * num(w_35072))), Value((num(h4_35073) * 0.55))})}), TX(3480), Value(0.04)}; invoke(t71879, NM(156), SITE(45898), t71880, uint32_t(3)); }); });
return undefined;
}
// function 143252
Value w4650(const Call& c) { (void)c;     Value p2_35229 = c[0]; 
(void)({ const Value t72198 = p2_35229; ({ const Value t72199[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t72198, NM(281), SITE(46081), t72199, uint32_t(3)); }); });
(void)({ const Value t72200 = p2_35229; ({ const Value t72201[] = {Value(0.32), Value(0.0), Value(function(w4651, "", 1, {}, 2))}; invoke(t72200, NM(404), SITE(46082), t72201, uint32_t(3)); }); });
return undefined;
}
// garden2 144742
Value f4771(Value p_35665, double w_35666, double h4_35667, Value s2_35668, Value t_35669) { Globals& G = *now_; 
Value d_35670 = ({ const Value t73170[] = {({ const Value t73171 = get(s2_35668, NM(68), SITE(46660)); !t73171.none() ? t73171 : Value(14.0); })}; call(G.dayOf4_4364, undefined, t73170, uint32_t(1)); }); Value wet6_35671 = ({ const Value t73172 = get(s2_35668, NM(463), SITE(46661)); truthy(t73172) ? t73172 : Value(0.0); }); Value up6_35673 = ({ const Value t73173[] = {({ const Value t73174[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(118.0), Value(164.0), Value(196.0)}), d_35670}; call(G.mixc10_4465, undefined, t73174, uint32_t(3)); }), ({ const Value t73175 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t73176[] = {Value(function(w4774, "", 1, {d_35670}, 2))}; invoke(t73175, NM(41), SITE(46662), t73176, uint32_t(1)); }); }), Value((truthy(wet6_35671) ? 0.7 : 0.0))}; call(G.mixc10_4465, undefined, t73173, uint32_t(3)); }); Value lo_35674 = ({ const Value t73177[] = {({ const Value t73178[] = {listed({Value(24.0), Value(30.0), Value(46.0)}), listed({Value(214.0), Value(222.0), Value(208.0)}), d_35670}; call(G.mixc10_4465, undefined, t73178, uint32_t(3)); }), ({ const Value t73179 = listed({Value(160.0), Value(166.0), Value(168.0)}); ({ const Value t73180[] = {Value(function(w4775, "", 1, {d_35670}, 2))}; invoke(t73179, NM(41), SITE(46663), t73180, uint32_t(1)); }); }), Value((truthy(wet6_35671) ? 0.7 : 0.0))}; call(G.mixc10_4465, undefined, t73177, uint32_t(3)); }); Value z_35675 = get(s2_35668, NM(1309), SITE(46664));
(void)({ const Value t73181 = p_35665; ({ const Value t73182[] = {Value(0.0), Value(0.0), Value(w_35666), Value(h4_35667), Value(function(w4776, "", 1, {Value(w_35666), Value(h4_35667), lo_35674, up6_35673, wet6_35671, z_35675, t_35669, s2_35668, d_35670}, 2))}; invoke(t73181, NM(254), SITE(46665), t73182, uint32_t(5)); }); });
for (Walk t73183(listed({Value(1.0), Value(2.0)})); t73183.next();) { Value a2_35703 = t73183.now();
(void)({ const Value t73184 = p_35665; ({ const Value t73185[] = {Value((((w_35666 * num(a2_35703)) / 3.0) - 0.011)), Value(0.0), Value(0.022), Value(h4_35667), TX(3740), Value(0.0)}; invoke(t73184, NM(97), SITE(46666), t73185, uint32_t(6)); }); });
}
for (Walk t73186(listed({Value(1.0), Value(2.0), Value(3.0)})); t73186.next();) { Value b_35704 = t73186.now();
(void)({ const Value t73187 = p_35665; ({ const Value t73188[] = {Value(0.0), Value(({ double t73189 = ((h4_35667 * num(b_35704)) / 4.0); (t73189 - (equal(b_35704, Value(2.0)) ? 0.02 : 0.011)); })), Value(w_35666), Value((equal(b_35704, Value(2.0)) ? 0.04 : 0.022)), TX(3740), Value(0.0)}; invoke(t73187, NM(97), SITE(46667), t73188, uint32_t(6)); }); });
}
(void)({ const Value t73190 = p_35665; ({ const Value t73191[] = {listed({listed({Value(0.05), Value((h4_35667 * 0.95))}), listed({Value(0.16), Value((h4_35667 * 0.6))})}), TX(3767), Value(0.04)}; invoke(t73190, NM(156), SITE(46668), t73191, uint32_t(3)); }); });
return undefined;
}
// function 146185
Value w4867(const Call& c) { (void)c;     Value p2_36041 = c[0]; 
(void)({ const Value t74346 = p2_36041; ({ const Value t74347[] = {listed({listed({Value(-0.0), Value(0.0)}), listed({Value(0.5), Value(0.0)})}), TX(3946), Value(0.02)}; invoke(t74346, NM(215), SITE(47278), t74347, uint32_t(3)); }); });
(void)({ const Value t74348 = p2_36041; ({ const Value t74349[] = {Value(0.62), Value((-0.02)), Value(0.03), TX(3947)}; invoke(t74348, NM(80), SITE(47279), t74349, uint32_t(4)); }); });
(void)({ const Value t74350 = p2_36041; ({ const Value t74351[] = {listed({listed({Value(0.59), Value((-0.02))}), listed({Value(0.65), Value((-0.02))})}), TX(3948), Value(0.005)}; invoke(t74350, NM(156), SITE(47280), t74351, uint32_t(3)); }); });
return undefined;
}
// function 146246
Value w4885(const Call& c) { (void)c;   const Value H5_36004 = c.fn->held_()[0];  Value p2_36068 = c[0]; 
(void)({ const Value t74425 = p2_36068; ({ const Value t74426[] = {Value((-0.02)), Value((-0.02)), Value(0.34), Value(0.44), TX(3973)}; invoke(t74425, NM(97), SITE(47318), t74426, uint32_t(5)); }); });
(void)({ const Value t74427 = p2_36068; ({ const Value t74428[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.4), TX(3974), Value(0.0)}; invoke(t74427, NM(97), SITE(47319), t74428, uint32_t(6)); }); });
(void)({ const Value t74429 = p2_36068; ({ const Value t74430[] = {TX(3975), Value(0.15), Value(0.33), Value(0.055), TX(3778)}; invoke(t74429, NM(93), SITE(47320), t74430, uint32_t(5)); }); });
{ double n3_36069 = 0.0;
for (; (n3_36069 < 6.0); (n3_36069 = (n3_36069 + 1.0))) {
(void)({ const Value t74432 = p2_36068; ({ const Value t74433[] = {listed({listed({Value(0.04), Value((0.28 - (n3_36069 * 0.035)))}), listed({Value((0.26 - (Jmod((n3_36069 * 5.0), 3.0) * 0.03))), Value((0.28 - (n3_36069 * 0.035)))})}), TX(3976), Value(0.005)}; invoke(t74432, NM(156), SITE(47321), t74433, uint32_t(3)); }); });
} }
(void)({ const Value t74434 = p2_36068; ({ const Value t74435[] = {(less(get(H5_36004, NM(980), SITE(47323)), Value(1.0), 1) ? add(get(H5_36004, NM(980), SITE(47322)), TX(3977)) : TX(3978)), Value(0.15), Value(0.03), Value(0.05), TX(3956)}; invoke(t74434, NM(93), SITE(47324), t74435, uint32_t(5)); }); });
return undefined;
}
// function 146825
Value w4931(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_36175 = c.fn->held_()[0];  Value p2_36178 = c[0]; 
if (equal(n3_36175, Value(0.0))) {
{
(void)({ const Value t74760 = p2_36178; ({ const Value t74761[] = {({ const Value t74762 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t74763[] = {Value(function(w4932, "", 1, {}, 2))}; invoke(t74762, NM(41), SITE(47505), t74763, uint32_t(1)); }); }), TX(2428), G.INK14_4563, Value(0.003)}; invoke(t74760, NM(571), SITE(47506), t74761, uint32_t(4)); }); });
}
}
if (equal(n3_36175, Value(1.0))) {
{
(void)({ const Value t74764 = p2_36178; ({ const Value t74765[] = {Value(0.0), Value(0.0), Value(0.015), TX(2403), G.INK14_4563, Value(0.003)}; invoke(t74764, NM(80), SITE(47507), t74765, uint32_t(6)); }); });
(void)({ const Value t74766 = p2_36178; ({ const Value t74767[] = {({ const Value t74768 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t74769[] = {Value(function(w4933, "", 1, {}, 2))}; invoke(t74768, NM(41), SITE(47508), t74769, uint32_t(1)); }); }), TX(4060), Value(0.0)}; invoke(t74766, NM(571), SITE(47509), t74767, uint32_t(3)); }); });
}
}
if (equal(n3_36175, Value(2.0))) {
{
(void)({ const Value t74770 = p2_36178; ({ const Value t74771[] = {Value(0.0), Value(0.0), Value(0.015), TX(2427), G.INK14_4563, Value(0.003)}; invoke(t74770, NM(80), SITE(47510), t74771, uint32_t(6)); }); });
(void)({ const Value t74772 = p2_36178; ({ const Value t74773[] = {Value(0.0), Value(0.0), Value(function(w4934, "", 1, {}, 2)), Value(0.5)}; invoke(t74772, NM(404), SITE(47511), t74773, uint32_t(4)); }); });
}
}
if (equal(n3_36175, Value(3.0))) {
{
(void)({ const Value t74774 = p2_36178; ({ const Value t74775[] = {Value(0.0), Value(0.0), Value(0.009), TX(4061), G.INK14_4563, Value(0.003)}; invoke(t74774, NM(80), SITE(47512), t74775, uint32_t(6)); }); });
for (Walk t74776(listed({Value((-1.0)), Value(1.0)})); t74776.next();) { Value d_36182 = t74776.now();
(void)({ const Value t74777 = p2_36178; ({ const Value t74778[] = {Value((num(d_36182) * 0.017)), Value(0.004), Value(0.011), Value(0.007), TX(4062), G.INK14_4563, Value(0.003)}; invoke(t74777, NM(586), SITE(47513), t74778, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 146827
Value w4932(const Call& c) { Globals& G = *now_; (void)c;     Value i_36179 = c[0]; 
return listed({Value((std::cos(((num(i_36179) * num(G.TAU71_4562)) / 6.0)) * 0.016)), Value((std::sin(((num(i_36179) * num(G.TAU71_4562)) / 6.0)) * 0.016))});
}
// function 147591
Value w5005(const Call& c) { (void)c;   const bool v_36384 = truthy(c.fn->held_()[0]); const Value t_36393 = c.fn->held_()[1]; const double dead2_36386 = num(c.fn->held_()[2]); const Value G14_36383 = c.fn->held_()[3]; const double dx_36394 = num(c.fn->held_()[4]);  Value p_36397 = c[0]; 
if ((v_36384 && less(t_36393, Value(dead2_36386), 1))) {
{
Value a2_36398 = ({ double t75294 = f5001(Value(dead2_36386)); add(Value(t75294), get(G14_36383, NM(1805), SITE(47801))); });
(void)({ const Value t75295 = p_36397; ({ const Value t75296[] = {listed({listed({a2_36398, Value(0.02)}), listed({add(Value(dx_36394), get(G14_36383, NM(1805), SITE(47802))), Value(0.02)})}), TX(4112), Value(0.02)}; invoke(t75295, NM(156), SITE(47803), t75296, uint32_t(3)); }); });
}
}
return undefined;
}
// function 147617
Value w5011(const Call& c) { Globals& G = *now_; (void)c;   const bool v_36407 = truthy(c.fn->held_()[0]); const Value G14_36406 = c.fn->held_()[1]; const Value t_36412 = c.fn->held_()[2];  Value p_36417 = c[0]; 
if (v_36407) {
(void)({ const Value t75321[] = {p_36417, Value((num(get(G14_36406, NM(1805), SITE(47829))) - 0.52)), ({ const Value t75322[] = {t_36412, Value(0.3), Value(4.0)}; call(G.S19_4564, undefined, t75322, uint32_t(3)); }), t_36412}; call(G.glitter_4595, undefined, t75321, uint32_t(4)); });
}
return undefined;
}
// fx 147674
Value w5034(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_36477 = truthy(c.fn->held_()[0]); const Value G14_36468 = c.fn->held_()[1]; const Value d_36466 = c.fn->held_()[2]; const Value t_36476 = c.fn->held_()[3]; const double t1_36471 = num(c.fn->held_()[4]); const double x02_36473 = num(c.fn->held_()[5]);  Value x_36487 = c[0]; Value V3_36488 = c[1]; 
if (run9_36477) {
(void)({ const Value t75406[] = {x_36487, V3_36488, G14_36468, get(d_36466, NM(78), SITE(47876)), t_36476, Value(6.0), listed({Value(150.0), Value(152.0), Value(156.0)}), Value(0.3)}; call(G.hazy_4580, undefined, t75406, uint32_t(8)); });
}
if (truthy(({ const Value t75407[] = {t_36476, Value(t1_36471), Value((t1_36471 + 0.4))}; call(G.on6_4565, undefined, t75407, uint32_t(3)); }))) {
(void)({ const Value t75408[] = {x_36487, ({ const Value t75409 = V3_36488; ({ const Value t75410[] = {Value(x02_36473)}; invoke(t75409, NM(76), SITE(47877), t75410, uint32_t(1)); }); }), Value(({ Value t75411 = get(V3_36488, NM(33), SITE(47878)); (num(t75411) - (0.05 * num(get(V3_36488, NM(107), SITE(47879))))); })), get(V3_36488, NM(107), SITE(47880)), t_36476, Value(12.0), Value(0.5)}; call(G.sparks2_4384, undefined, t75408, uint32_t(7)); });
}
if (truthy(({ const Value t75412[] = {t_36476, Value((t1_36471 - 0.05)), Value((t1_36471 + 1.1))}; call(G.on6_4565, undefined, t75412, uint32_t(3)); }))) {
{
double q2_36489 = (((num(t_36476) - t1_36471) + 0.05) / 1.15);
(void)({ Value t75416 = ({ const Value t75413 = V3_36488; ({ const Value t75414[] = {Value(x02_36473)}; invoke(t75413, NM(76), SITE(47881), t75414, uint32_t(1)); }); }); double t75417 = ({ Value t75415 = get(V3_36488, NM(33), SITE(47882)); (num(t75415) - (0.1 * num(get(V3_36488, NM(107), SITE(47883))))); }); double t75418 = ((0.5 + q2_36489) * num(get(V3_36488, NM(107), SITE(47884)))); double t75419 = ((0.12 + (0.2 * q2_36489)) * num(get(V3_36488, NM(107), SITE(47885)))); f1825(x_36487, t75416, Value(t75417), Value(t75418), Value(t75419), listed({Value(170.0), Value(164.0), Value(150.0)}), Value((0.5 * (1.0 - q2_36489)))); });
}
}
return undefined;
}
// function 147750
Value w5062(const Call& c) { (void)c;   const bool second2_36564 = truthy(c.fn->held_()[0]); const Value lx2_36568 = c.fn->held_()[1]; const Value t_36562 = c.fn->held_()[2]; const Value up6_36566 = c.fn->held_()[3]; const bool off3_36567 = truthy(c.fn->held_()[4]); const Value P14_36553 = c.fn->held_()[5];  Value p_36573 = c[0]; 
if (second2_36564) {
{
(void)({ const Value t75563 = p_36573; ({ const Value t75564[] = {lx2_36568, Value(0.0), Value(function(w5063, "", 1, {t_36562, up6_36566, Value(off3_36567)}, 2))}; invoke(t75563, NM(404), SITE(48005), t75564, uint32_t(3)); }); });
(void)({ const Value t75565 = p_36573; ({ const Value t75566[] = {Value((num(get(P14_36553, NM(99), SITE(48006))) - 1.55)), Value(0.0), Value(function(w5066, "", 1, {}, 2))}; invoke(t75565, NM(404), SITE(48007), t75566, uint32_t(3)); }); });
(void)({ const Value t75567 = p_36573; ({ const Value t75568[] = {Value((num(get(P14_36553, NM(99), SITE(48008))) - 2.35)), Value(0.0), Value(function(w5067, "", 1, {}, 2))}; invoke(t75567, NM(404), SITE(48009), t75568, uint32_t(3)); }); });
}
}
return undefined;
}
// function 147873
Value w5101(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36682 = c[0]; 
return ({ const Value t75781[] = {p2_36682, Value(0.6)}; call(G.sack2_3789, undefined, t75781, uint32_t(2)); });
}
// engineOut 148271
Value f5176(Value c2_37004) { Globals& G = *now_; 
const Value t76378 = c2_37004; needObject(t76378); Value G14_37005 = get(t76378, NM(398), SITE(48508));
if (truthy(({ const Value t76379 = get(G14_37005, NM(2027), SITE(48509)); !truthy(t76379) ? t76379 : Value(!equal(get(G14_37005, NM(9), SITE(48510)), TX(1268))); }))) {
return f5179(c2_37004, TX(1091));
}
double y02_37006 = (equal(get(G14_37005, NM(9), SITE(48511)), TX(1268)) ? 0.7 : 0.24); Value clear_37007 = add(get(G14_37005, NM(2040), SITE(48512)), Value(0.12)); const Value t76381 = ({ const Value t76380[] = {G14_37005}; call(G.arch2_4631, undefined, t76380, uint32_t(1)); }); needObject(t76381); Value d_37008 = get(t76381, NM(755), SITE(48513)); Value i_37009 = get(G14_37005, NM(78), SITE(48514));
return made(SHAPE(758), {TX(1091), listed({({ Value t76382 = get(G14_37005, NM(1805), SITE(48515)); add(t76382, Value((num(d_37008) * 0.9))); }), Value(1.25), Value(1.35)}), Value(5.0), listed({Value(1.4), Value(4.0)}), listed({listed({Value(1.0), get(c2_37004, NM(877), SITE(48516)), TX(1091)})}), ({ Arr* t76383 = array(3); t76383->push(listed({Value(0.3), TX(4225), Value((-4.0))})); spread(t76383, ({ const Value t76384[] = {({ const Value t76385[] = {Value(0.0), Value(2.5)}; call(G.strokes_4401, undefined, t76385, uint32_t(2)); }), TX(190)}; call(G.cue_4404, undefined, t76384, uint32_t(2)); })); t76383->push(listed({Value(2.97), TX(3649), Value(0.0), Value(0.5), Value(4.24)})); Value{t76383}; }), Value(function(w5177, "at", 1, {Value(y02_37006), clear_37007, c2_37004, G14_37005, d_37008, i_37009}, 0))});
}
Value w5176(const Call& c) { (void)c;  return Value(f5176(c[0])); }
// dx 150985
Value f5279(Value t_37472, Value G14_37460, Value go4_37468) { Globals& G = *now_; 
return ({ const Value t77180[] = {G14_37460, Value((num(t_37472) - num(go4_37468)))}; call(G.away_4724, undefined, t77180, uint32_t(2)); });
}
// function 1971
Value w5683(const Call& c) { (void)c;   const Value ys_39052 = c.fn->held_()[0]; Box* m3_39053 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value v_39065 = c[0]; Value i_39066 = c[1]; 
if (less(v_39065, element(ys_39052, m3_39053->v), 1)) {
(void)(m3_39053->v = i_39066);
}
return undefined;
}
// function 2031
Value w5691(const Call& c) { Globals& G = *now_; (void)c;   const Value shiftAt_39085 = c.fn->held_()[0]; const Value red_39092 = c.fn->held_()[1]; const Value ratios_39084 = c.fn->held_()[2]; const Value x_39087 = c.fn->held_()[3]; Box* from3_39098 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double vmax_39094 = num(c.fn->held_()[5]); const Value w_39088 = c.fn->held_()[6]; const Value h4_39089 = c.fn->held_()[7]; const double foot7_39091 = num(c.fn->held_()[8]);  Value k_39104 = c[0]; Value g_39105 = c[1]; 
Value r12_39106 = ({ const Value t81767 = element(shiftAt_39085, g_39105); !t81767.none() ? t81767 : red_39092; }); double r0_39107 = (truthy(g_39105) ? ({ double t81769 = (num(({ const Value t81768 = element(shiftAt_39085, (num(g_39105) - 1.0)); !t81768.none() ? t81768 : red_39092; })) * num(k_39104)); (t81769 / num(element(ratios_39084, (num(g_39105) - 1.0)))); }) : 0.0); Value a2_39108 = listed({Value(f5689(f5688(Value(r0_39107), k_39104), vmax_39094, w_39088)), Value(f5690(Value(r0_39107), h4_39089, foot7_39091, red_39092))}); Value b_39109 = listed({Value(f5689(f5688(r12_39106, k_39104), vmax_39094, w_39088)), Value(f5690(r12_39106, h4_39089, foot7_39091, red_39092))});
(void)({ const Value t81770 = get(G.C_113, NM(59), SITE(53474)); set(x_39087, NM(131), t81770, SITE(53475)); t81770; });
(void)({ const double t81771 = 1.8; set(x_39087, NM(135), Value(t81771), SITE(53476)); t81771; });
(void)({ const Value t81772 = x_39087; invoke(t81772, NM(132), SITE(53477), nullptr, uint32_t(0)); });
if (truthy(g_39105)) {
{
(void)({ const Value t81773 = x_39087; ({ const Value t81774[] = {Value(f5689(num(from3_39098->v), vmax_39094, w_39088)), Value(f5690(({ const Value t81775 = element(shiftAt_39085, (num(g_39105) - 1.0)); !t81775.none() ? t81775 : red_39092; }), h4_39089, foot7_39091, red_39092))}; invoke(t81773, NM(139), SITE(53478), t81774, uint32_t(2)); }); });
(void)({ const Value t81776 = x_39087; ({ Arr* t81777 = array(1); spread(t81777, a2_39108); const Value t81777r = invoke(t81776, NM(138), SITE(53479), t81777->a, uint32_t(t81777->n)); keep(t81777); t81777r; }); });
}
} else {
(void)({ const Value t81778 = x_39087; ({ Arr* t81779 = array(1); spread(t81779, a2_39108); const Value t81779r = invoke(t81778, NM(139), SITE(53480), t81779->a, uint32_t(t81779->n)); keep(t81779); t81779r; }); });
}
(void)({ const Value t81780 = x_39087; ({ Arr* t81781 = array(1); spread(t81781, b_39109); const Value t81781r = invoke(t81780, NM(138), SITE(53481), t81781->a, uint32_t(t81781->n)); keep(t81781); t81781r; }); });
(void)({ const Value t81782 = x_39087; invoke(t81782, NM(136), SITE(53482), nullptr, uint32_t(0)); });
(void)(from3_39098->v = Value(f5688(r12_39106, k_39104)));
(void)({ const Value t81783[] = {x_39087, Value(toStr(add(g_39105, Value(1.0)))), Value(((num(({ Value t81784 = element(a2_39108, 0.0); add(t81784, element(b_39109, 0.0)); })) / 2.0) + 6.0)), Value(((num(({ Value t81785 = element(a2_39108, 1.0); add(t81785, element(b_39109, 1.0)); })) / 2.0) + 12.0)), Value(13.0), get(G.C_113, NM(60), SITE(53483)), TX(35), Value(600.0)}; call(G.label_132, undefined, t81783, uint32_t(8)); });
return undefined;
}
// paper2 2618
Value f5740(double x_39431, double y_39432, double r_39433, double k_39434, Value p_39425) { 
(void)({ const Value t82668 = p_39425; ({ const Value t82669[] = {Value(x_39431), Value(y_39432), Value((r_39433 + 1.6)), TX(4804)}; invoke(t82668, NM(207), SITE(53997), t82669, uint32_t(4)); }); });
(void)({ const Value t82670 = p_39425; ({ const Value t82671[] = {Value((x_39431 + k_39434)), Value((y_39432 - (k_39434 * 0.6))), Value(r_39433), ({ const Value t82672 = p_39425; ({ const Value t82673[] = {Value((x_39431 - r_39433)), Value((y_39432 - r_39433)), Value((x_39431 + r_39433)), Value((y_39432 + r_39433)), TX(5025), TX(5026)}; invoke(t82672, NM(1031), SITE(53998), t82673, uint32_t(6)); }); })}; invoke(t82670, NM(207), SITE(53999), t82671, uint32_t(4)); }); });
(void)({ const Value t82674 = p_39425; ({ const Value t82675[] = {Value((x_39431 + k_39434)), Value((y_39432 - (k_39434 * 0.6))), Value((r_39433 - 1.4)), Value(0.8), TX(5019)}; invoke(t82674, NM(306), SITE(54000), t82675, uint32_t(5)); }); });
return undefined;
}
// max 4019
Value w5863(const Call& c) { (void)c;     Value r_40321 = c[0]; 
return Value((std::ceil(((num(r_40321) * 1.2) / 1000.0)) * 1000.0));
}
// front 5886
Value w5984(const Call& c) { Globals& G = *now_; (void)c;     Value p_41061 = c[0]; Value S37_41062 = c[1]; 
Value R3_41063 = get(S37_41062, NM(1067), SITE(56453));
(void)({ const double t86726 = 0.9; set(get(p_41061, NM(0), SITE(56454)), NM(151), Value(t86726), SITE(56455)); t86726; });
(void)({ const Value t86727 = p_41061; ({ const Value t86728[] = {S37_41062, Value((num(R3_41063) * 0.54)), Value((num(R3_41063) * 0.86)), Value(81.6), Value(4.4), TX(5647)}; invoke(t86727, NM(869), SITE(56456), t86728, uint32_t(6)); }); });
(void)({ const Value t86729 = p_41061; ({ const Value t86730[] = {S37_41062, Value((num(R3_41063) * 0.86)), R3_41063, Value(81.6), Value(4.4), TX(5648)}; invoke(t86729, NM(869), SITE(56457), t86730, uint32_t(6)); }); });
Value a2_41064 = ({ const Value t86731 = p_41061; ({ const Value t86732[] = {S37_41062, R3_41063}; invoke(t86731, NM(1353), SITE(56458), t86732, uint32_t(2)); }); }); double c2_41065 = std::cos(num(a2_41064)); double s2_41066 = std::sin(num(a2_41064));
(void)({ const Value t86733 = p_41061; ({ const Value t86734[] = {TX(5649), Value(4.4), Value((c2_41065 * 64.0)), Value((s2_41066 * 64.0)), Value((c2_41065 * 84.0)), Value((s2_41066 * 84.0))}; invoke(t86733, NM(195), SITE(56459), t86734, uint32_t(6)); }); });
Value b_41067 = ({ const Value t86735[] = {Value((-149.0))}; call(G.clk_168, undefined, t86735, uint32_t(1)); }); double d_41068 = std::cos(num(b_41067)); double e_41069 = std::sin(num(b_41067));
(void)({ const Value t86736 = p_41061; ({ const Value t86737[] = {TX(5650), Value(2.6), Value((d_41068 * 78.0)), Value((e_41069 * 78.0)), Value((d_41068 * 92.0)), Value((e_41069 * 92.0))}; invoke(t86736, NM(195), SITE(56460), t86737, uint32_t(6)); }); });
(void)({ const double t86738 = 1.0; set(get(p_41061, NM(0), SITE(56461)), NM(151), Value(t86738), SITE(56462)); t86738; });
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
// pos 6631
Value w6060(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_41411 = c[0]; Value r_41412 = c[1]; 
Value f3_41413 = ({ const Value t87768[] = {Value((num(r_41412) / num(get(S37_41411, NM(252), SITE(57122)))))}; call(G.clamp3_167, undefined, t87768, uint32_t(1)); });
return listed({({ const Value t87769 = self; ({ const Value t87770[] = {f3_41413}; invoke(t87769, NM(76), SITE(57123), t87770, uint32_t(1)); }); }), Value(5.0), Value(0.0), Value(1.0)});
}
// busy 7268
Value w6120(const Call& c) { Globals& G = *now_; (void)c;     Value h4_41734 = c[0]; Value late_41735 = c[1]; 
double u_41736 = Jmod((Jmod(num(h4_41734), 24.0) + 24.0), 24.0); double day17_41737 = ({ Value t88688 = ({ const Value t88686[] = {Value(u_41736), Value(5.4), Value(9.0)}; call(G.ease_28, undefined, t88686, uint32_t(3)); }); (num(t88688) * (1.0 - num(({ const Value t88687[] = {Value(u_41736), Value(18.5), Value((truthy(late_41735) ? 27.0 : 23.5))}; call(G.ease_28, undefined, t88687, uint32_t(3)); })))); }); double eve6_41738 = (truthy(late_41735) ? ((num(({ const Value t88689[] = {Value(u_41736), Value(17.0), Value(20.5)}; call(G.ease_28, undefined, t88689, uint32_t(3)); })) * 0.5) + ((u_41736 < 3.0) ? (0.6 * (1.0 - (u_41736 / 3.0))) : 0.0)) : 0.0);
return ({ const Value t88690[] = {Value(((0.05 + (0.95 * day17_41737)) + eve6_41738)), Value(0.04), Value(1.3)}; call(G.clamp_25, undefined, t88690, uint32_t(3)); });
}
// townOf 7311
Value w6122(const Call& c) { Globals& G = *now_; (void)c;     Value c2_41742 = c[0]; 
Value t_41743 = ({ const Value t88700 = G.towns_212; ({ const Value t88701[] = {c2_41742}; invoke(t88700, NM(147), SITE(57890), t88701, uint32_t(1)); }); });
if (({ Value t88702 = t_41743; equal(t88702, ({ 0.0; undefined; })); })) {
(void)({ const Value t88703 = G.towns_212; ({ const Value t88704[] = {c2_41742, (t_41743 = ({ const Value t88709 = ({ Value t88706; t88706 = ({ const Value t88707 = get(c2_41742, NM(413), SITE(57891)); if (t88707.none()) goto L88705; ({ const Value t88708[] = {Value(function(w6123, "", 1, {}, 2))}; invoke(t88707, NM(326), SITE(57892), t88708, uint32_t(1)); }); }); L88705: t88706; }); truthy(t88709) ? t88709 : null; }))}; invoke(t88703, NM(150), SITE(57893), t88704, uint32_t(2)); }); });
}
return t_41743;
}
// beginPath 8678
Value w6169(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
(void)(G.has_289 = (G.held2_290 = false));
(void)(G.x0_277 = (G.y0_278 = Value(1000000000.0)));
(void)(G.x1_279 = (G.y1_280 = Value((-1000000000.0))));
(void)({ const Value t88938 = get(G.P_274, NM(132), SITE(58029)); ({ const Value t88939[] = {self}; invoke(t88938, NM(272), SITE(58030), t88939, uint32_t(1)); }); });
return undefined;
}
// arc 8714
Value w6174(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_41924 = c[0]; Value y_41925 = c[1]; Value r_41926 = c[2]; Value a2_41927 = c[3]; Value b_41928 = c[4]; Value q2_41929 = c[5]; 
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
(void)(G.has_289 = false);
(void)({ const Value t88952[] = {Value((num(x_41924) - num(r_41926))), Value((num(y_41925) - num(r_41926)))}; call(G.see_287, undefined, t88952, uint32_t(2)); });
(void)({ const Value t88953[] = {add(x_41924, r_41926), add(y_41925, r_41926)}; call(G.see_287, undefined, t88953, uint32_t(2)); });
(void)({ const Value t88954 = get(G.P_274, NM(146), SITE(58037)); ({ const Value t88955[] = {self, x_41924, y_41925, r_41926, a2_41927, b_41928, q2_41929}; invoke(t88954, NM(272), SITE(58038), t88955, uint32_t(7)); }); });
return undefined;
}
// shape2 10274
Value w6310(const Call& c) { Globals& G = *now_; (void)c;     Value X_42656 = c[0]; Value z_42657 = c[1]; Value base9_42658 = c[2]; Value k_42659 = c[3]; Value sd_42660 = c[4]; Value w_42661 = c[5]; 
Value B8_42662 = ({ const Value t90680[] = {w_42661, X_42656}; call(G.far2_345, undefined, t90680, uint32_t(2)); }); Value q2_42663 = ({ const Value t90681[] = {sd_42660, add(Value(1440.0), k_42659), Value((num(X_42656) / ((num(z_42657) * 0.22) + 90.0)))}; call(G.noise_30, undefined, t90681, uint32_t(3)); }); double up6_42664 = Jmax(0.0, ((num(base9_42658) - G.LEVEL_378) - 5.0));
if (less(z_42657, Value(62.0), 0)) {
return Value((num(base9_42658) - 0.5));
}
if (less(z_42657, Value(80.0), 0)) {
return Value((up6_42664 + ({ double t90682 = (G.LEVEL_378 + 1.4); Jmax(t90682, (Jmin(num(base9_42658), (G.LEVEL_378 + 5.0)) - 2.2)); })));
}
if (less(z_42657, B8_42662, 0)) {
return Value(((up6_42664 + G.LEVEL_378) - 4.0));
}
if (less(z_42657, Value(1000.0), 0)) {
return Value(({ double t90683 = ((up6_42664 + G.LEVEL_378) + 4.0); (t90683 + (0.4 * num(q2_42663))); }));
}
return Value(({ double t90687 = ({ double t90686 = ((up6_42664 + G.LEVEL_378) + 7.0); (t90686 + ({ double t90685 = (less(z_42657, Value(3000.0), 1) ? 34.0 : 7.0); (t90685 * num(add(Value(0.5), ({ const Value t90684[] = {sd_42660, add(Value(1441.0), k_42659), Value((num(X_42656) / ((num(z_42657) * 0.8) + 300.0)))}; call(G.noise_30, undefined, t90684, uint32_t(3)); })))); })); }); (t90687 + (2.0 * num(q2_42663))); }));
}
// function 10954
Value w6362(const Call& c) { (void)c;   const Value K_42995 = c.fn->held_()[0];  Value q2_42996 = c[0]; 
return ({ const Value t91576 = K_42995; ({ const Value t91577[] = {({ const Value t91578 = K_42995; ({ const Value t91579[] = {({ const Value t91580 = get(K_42995, NM(190), SITE(59782)); ({ const Value t91581[] = {q2_42996}; invoke(t91580, NM(229), SITE(59783), t91581, uint32_t(1)); }); }), get(get(K_42995, NM(190), SITE(59784)), NM(62), SITE(59785)), Value(0.14)}; invoke(t91578, NM(189), SITE(59786), t91579, uint32_t(3)); }); })}; invoke(t91576, NM(188), SITE(59787), t91577, uint32_t(1)); }); });
}
// loop 10957
Value w6367(const Call& c) { (void)c;     Value K_43004 = c[0]; Value i_43005 = c[1]; Value reach5_43006 = c[2]; Value speed_43007 = c[3]; Value t91598 = c[4]; if (t91598.undef()) t91598 = Value(0.0); Value ph_43008 = t91598; 
double T4_43009 = ((num(reach5_43006) * 2.0) / num(speed_43007)); double u_43010 = Jmod(num(add(Value((num(get(K_43004, NM(94), SITE(59800))) / T4_43009)), ph_43008)), 2.0); double go4_43011 = ((u_43010 < 1.0) ? u_43010 : (2.0 - u_43010));
return made(SHAPE(1101), {Value((((go4_43011 - 0.5) * 2.0) * num(reach5_43006))), Value(((u_43010 < 1.0) ? 1.0 : (-1.0))), Value(((go4_43011 * num(reach5_43006)) * 2.0))});
}
// function 11997
Value w6437(const Call& c) { (void)c;   const Value T4_43455 = c.fn->held_()[0];  Value a2_43457 = c[0]; 
return ({ const Value t92761 = T4_43455; ({ const Value t92762[] = {a2_43457}; invoke(t92761, NM(134), SITE(60655), t92762, uint32_t(1)); }); });
}
// band 12274
Value w6451(const Call& c) { Globals& G = *now_; (void)c;     Value K_43588 = c[0]; Value q2_43589 = c[1]; Value T4_43590 = c[2]; 
const Value t93272 = K_43588; needObject(t93272); Value c2_43591 = get(t93272, NM(99), SITE(61040)); const Value t93273 = T4_43590; needObject(t93273); Value m3_43592 = get(t93273, NM(191), SITE(61041));
{ double j_43593 = 0.0;
for (; (j_43593 < 9.0); (j_43593 = (j_43593 + 1.0))) {
{
Value X_43594 = ({ Value t93275 = get(q2_43589, NM(81), SITE(61042)); add(t93275, Value(((j_43593 - 4.0) * 1.35))); }); const Value t93278 = listOf(({ const Value t93276 = T4_43590; ({ const Value t93277[] = {X_43594}; invoke(t93276, NM(6), SITE(61043), t93277, uint32_t(1)); }); })); Value x_43595 = element(t93278, 0.0); Value y_43596 = element(t93278, 1.0);
(void)({ const Value t93279 = K_43588; ({ const Value t93280[] = {X_43594, get(q2_43589, NM(74), SITE(61044)), made(SHAPE(1136), {TX(6050), TX(6051), Value(2.0), TX(6052), Value(1.0), TX(606)})}; invoke(t93279, NM(96), SITE(61045), t93280, uint32_t(3)); }); });
(void)({ const Value t93284 = ({ const Value t93283 = ({ const Value t93281 = T4_43590; ({ const Value t93282[] = {listed({Value(214.0), Value(174.0), Value(84.0)})}; invoke(t93281, NM(134), SITE(61046), t93282, uint32_t(1)); }); }); set(c2_43591, NM(49), t93283, SITE(61047)); t93283; }); set(c2_43591, NM(131), t93284, SITE(61048)); t93284; });
if ((Jmod(j_43593, 4.0) == 3.0)) {
{
(void)({ const Value t93287 = ({ const Value t93285 = T4_43590; ({ const Value t93286[] = {listed({Value(210.0), Value(60.0), Value(50.0)})}; invoke(t93285, NM(134), SITE(61049), t93286, uint32_t(1)); }); }); set(c2_43591, NM(49), t93287, SITE(61050)); t93287; });
(void)({ const Value t93288 = c2_43591; invoke(t93288, NM(132), SITE(61051), nullptr, uint32_t(0)); });
(void)({ const Value t93289 = c2_43591; ({ const Value t93290[] = {add(x_43595, Value((0.4 * num(m3_43592)))), Value((num(y_43596) - (1.05 * num(m3_43592)))), Value((0.2 * num(m3_43592))), Value((0.42 * num(m3_43592))), Value(0.0), Value(0.0), Value(G.TAU10_407)}; invoke(t93289, NM(133), SITE(61052), t93290, uint32_t(7)); }); });
(void)({ const Value t93291 = c2_43591; invoke(t93291, NM(134), SITE(61053), nullptr, uint32_t(0)); });
(void)({ const Value t93292 = get(T4_43590, NM(196), SITE(61054)); set(c2_43591, NM(131), t93292, SITE(61055)); t93292; });
(void)({ const double t93293 = 0.7; set(c2_43591, NM(135), Value(t93293), SITE(61056)); t93293; });
(void)({ const Value t93294 = c2_43591; invoke(t93294, NM(136), SITE(61057), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const double t93295 = Jmax(1.0, (0.07 * num(m3_43592))); set(c2_43591, NM(135), Value(t93295), SITE(61058)); t93295; });
(void)({ const Value t93296 = c2_43591; invoke(t93296, NM(132), SITE(61059), nullptr, uint32_t(0)); });
(void)({ const Value t93297 = c2_43591; ({ const Value t93298[] = {add(x_43595, Value((0.16 * num(m3_43592)))), Value((num(y_43596) - (1.5 * num(m3_43592))))}; invoke(t93297, NM(139), SITE(61060), t93298, uint32_t(2)); }); });
(void)({ const Value t93299 = c2_43591; ({ const Value t93300[] = {add(x_43595, Value((0.7 * num(m3_43592)))), Value((num(y_43596) - (1.46 * num(m3_43592))))}; invoke(t93299, NM(138), SITE(61061), t93300, uint32_t(2)); }); });
(void)({ const Value t93301 = c2_43591; invoke(t93301, NM(136), SITE(61062), nullptr, uint32_t(0)); });
(void)({ const Value t93302 = c2_43591; invoke(t93302, NM(132), SITE(61063), nullptr, uint32_t(0)); });
(void)({ const Value t93303 = c2_43591; ({ const Value t93304[] = {add(x_43595, Value((0.66 * num(m3_43592)))), Value((num(y_43596) - (1.47 * num(m3_43592))))}; invoke(t93303, NM(139), SITE(61064), t93304, uint32_t(2)); }); });
(void)({ const Value t93305 = c2_43591; ({ const Value t93306[] = {add(x_43595, Value((0.92 * num(m3_43592)))), Value((num(y_43596) - (1.64 * num(m3_43592))))}; invoke(t93305, NM(138), SITE(61065), t93306, uint32_t(2)); }); });
(void)({ const Value t93307 = c2_43591; ({ const Value t93308[] = {add(x_43595, Value((0.92 * num(m3_43592)))), Value((num(y_43596) - (1.3 * num(m3_43592))))}; invoke(t93307, NM(138), SITE(61066), t93308, uint32_t(2)); }); });
(void)({ const Value t93309 = c2_43591; invoke(t93309, NM(134), SITE(61067), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t93310 = K_43588; ({ const Value t93311[] = {add(get(q2_43589, NM(81), SITE(61068)), Value(7.4)), get(q2_43589, NM(74), SITE(61069)), ({ Obj* t93312 = object(5); copyInto(t93312, ({ const Value t93313 = K_43588; ({ const Value t93314[] = {get(q2_43589, NM(78), SITE(61070))}; invoke(t93313, NM(323), SITE(61071), t93314, uint32_t(1)); }); })); t93312->put(NM(84), TX(940)); t93312->put(NM(85), Value((-1.0))); t93312->put(NM(115), Value(2.0)); t93312->put(NM(116), TX(6052)); Value{t93312}; })}; invoke(t93310, NM(96), SITE(61072), t93311, uint32_t(3)); }); });
return undefined;
}
// furnace 12881
Value w6485(const Call& c) { Globals& G = *now_; (void)c;     Value K_43869 = c[0]; Value i_43870 = c[1]; Value T4_43871 = c[2]; 
Value P14_43872 = f89(K_43869, T4_43871, made(SHAPE(1139), {Value((less(({ const Value t94163 = T4_43871; ({ const Value t94164[] = {Value(1.0)}; invoke(t94163, NM(97), SITE(61712), t94164, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)})); Value rust2_43873 = listed({Value(112.0), Value(82.0), Value(68.0)}); Value dark4_43874 = listed({Value(84.0), Value(78.0), Value(76.0)});
for (Walk t94165(listed({listed({Value((-74.0)), Value(86.0)}), listed({Value((-61.0)), Value(78.0)}), listed({Value(64.0), Value(92.0)})})); t94165.next();) { const Value t94166 = listOf(t94165.now()); Value a2_43875 = element(t94166, 0.0); Value h4_43876 = element(t94166, 1.0);
(void)({ const Value t94167 = P14_43872; ({ const Value t94168[] = {a2_43875, Value(0.0), Value(6.4), h4_43876, listed({Value(132.0), Value(104.0), Value(88.0)}), Value(4.0)}; invoke(t94167, NM(215), SITE(61713), t94168, uint32_t(6)); }); });
}
for (Walk t94169(listed({Value((-44.0)), Value(14.0)})); t94169.next();) { Value a2_43877 = t94169.now();
{
{ double e_43878 = 0.0;
for (; (e_43878 < 3.0); (e_43878 = (e_43878 + 1.0))) {
{
(void)({ const Value t94171 = P14_43872; ({ const Value t94172[] = {Value(({ double t94173 = (num(a2_43877) - 15.0); (t94173 + (e_43878 * 8.4)); })), Value(0.0), Value(7.2), Value(31.0), rust2_43873}; invoke(t94171, NM(215), SITE(61714), t94172, uint32_t(5)); }); });
(void)({ const Value t94174 = P14_43872; ({ const Value t94175[] = {listed({listed({Value(({ double t94176 = (num(a2_43877) - 15.0); (t94176 + (e_43878 * 8.4)); })), Value(31.0)}), listed({Value(({ double t94177 = (num(a2_43877) - 13.4); (t94177 + (e_43878 * 8.4)); })), Value(34.6)}), listed({Value(({ double t94178 = (num(a2_43877) - 9.4); (t94178 + (e_43878 * 8.4)); })), Value(34.6)}), listed({Value(({ double t94179 = (num(a2_43877) - 7.8); (t94179 + (e_43878 * 8.4)); })), Value(31.0)})}), rust2_43873}; invoke(t94174, NM(203), SITE(61715), t94175, uint32_t(2)); }); });
}
} }
(void)({ const Value t94180 = P14_43872; ({ const Value t94181[] = {listed({listed({add(a2_43877, Value(14.0)), Value(0.0)}), listed({add(a2_43877, Value(12.0)), Value(13.0)}), listed({add(a2_43877, Value(14.4)), Value(34.0)}), listed({add(a2_43877, Value(24.6)), Value(34.0)}), listed({add(a2_43877, Value(27.0)), Value(13.0)}), listed({add(a2_43877, Value(25.0)), Value(0.0)})}), dark4_43874}; invoke(t94180, NM(203), SITE(61716), t94181, uint32_t(2)); }); });
(void)({ const Value t94182 = P14_43872; ({ const Value t94183[] = {listed({listed({add(a2_43877, Value(11.0)), Value(0.0)}), listed({add(a2_43877, Value(11.0)), Value(58.0)})}), listed({listed({add(a2_43877, Value(28.0)), Value(0.0)}), listed({add(a2_43877, Value(28.0)), Value(58.0)})}), Value(6.0), listed({Value(96.0), Value(86.0), Value(80.0)}), Value(0.9)}; invoke(t94182, NM(216), SITE(61717), t94183, uint32_t(5)); }); });
(void)({ const Value t94184 = P14_43872; ({ const Value t94185[] = {listed({listed({listed({add(a2_43877, Value(9.0)), Value(58.0)}), listed({add(a2_43877, Value(30.0)), Value(58.0)})}), listed({listed({add(a2_43877, Value(9.0)), Value(38.0)}), listed({add(a2_43877, Value(30.0)), Value(38.0)})}), listed({listed({add(a2_43877, Value(15.0)), Value(34.0)}), listed({add(a2_43877, Value(15.0)), Value(66.0)}), listed({add(a2_43877, Value(24.0)), Value(66.0)}), listed({add(a2_43877, Value(24.0)), Value(34.0)})}), listed({listed({add(a2_43877, Value(24.0)), Value(66.0)}), listed({Value((num(a2_43877) - 18.0)), Value(38.0)}), listed({Value((num(a2_43877) - 18.0)), Value(30.0)})})}), listed({Value(118.0), Value(92.0), Value(78.0)}), Value(Jmax(1.3, (2.4 * num(get(T4_43871, NM(191), SITE(61718))))))}; invoke(t94184, NM(205), SITE(61719), t94185, uint32_t(3)); }); });
(void)({ const Value t94186 = P14_43872; ({ const Value t94187[] = {add(a2_43877, Value(13.0)), Value(48.0), Value((num(a2_43877) - 22.0)), Value(0.0), Value(3.0), listed({Value(104.0), Value(90.0), Value(82.0)})}; invoke(t94186, NM(206), SITE(61720), t94187, uint32_t(6)); }); });
}
}
(void)({ const Value t94188 = P14_43872; ({ const Value t94189[] = {Value((-64.0)), Value(0.0), Value(22.0), Value(12.0), G.BRICK_264}; invoke(t94188, NM(204), SITE(61721), t94189, uint32_t(5)); }); });
(void)({ const Value t94190 = P14_43872; ({ const Value t94191[] = {Value((-62.0)), Value(3.0), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(2.4), Value(5.0), get(i_43870, NM(72), SITE(61722))}; invoke(t94190, NM(214), SITE(61723), t94191, uint32_t(9)); }); });
(void)({ const Value t94192 = P14_43872; ({ const Value t94193[] = {Value(44.0), Value(0.0), Value(18.0), Value(15.0), G.BRICK_264}; invoke(t94192, NM(204), SITE(61724), t94193, uint32_t(5)); }); });
(void)({ const Value t94194 = P14_43872; ({ const Value t94195[] = {listed({listed({listed({Value((-70.0)), Value(22.0)}), listed({Value(66.0), Value(22.0)})}), listed({listed({Value((-70.0)), Value(25.0)}), listed({Value(66.0), Value(25.0)})})}), listed({Value(126.0), Value(96.0), Value(82.0)}), Value(Jmax(1.0, (1.5 * num(get(T4_43871, NM(191), SITE(61725))))))}; invoke(t94194, NM(205), SITE(61726), t94195, uint32_t(3)); }); });
for (Walk t94196(listed({listed({Value((-22.0)), Value(20.0), listed({Value(70.0), Value(150.0), Value(255.0)})}), listed({Value(36.0), Value(24.0), listed({Value(255.0), Value(70.0), Value(60.0)})}), listed({Value((-40.0)), Value(26.0), listed({Value(90.0), Value(220.0), Value(130.0)})}), listed({Value(58.0), Value(40.0), listed({Value(255.0), Value(170.0), Value(60.0)})})})); t94196.next();) { const Value t94197 = listOf(t94196.now()); Value a2_43879 = element(t94197, 0.0); Value b_43880 = element(t94197, 1.0); Value q2_43881 = element(t94197, 2.0);
(void)({ const Value t94198 = P14_43872; ({ const Value t94199[] = {a2_43879, b_43880, Value(34.0), q2_43881, Value(0.5), Value(0.3)}; invoke(t94198, NM(219), SITE(61727), t94199, uint32_t(6)); }); });
}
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
// kirk 13874
Value w6545(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44427 = c[0]; Value k_44428 = c[1]; Value wall4_44429 = c[2]; Value roof4_44430 = c[3]; 
double h4_44431 = (13.0 + (Jmod(num(k_44428), 5.0) * 1.4)); double w_44432 = 5.6; double t_44433 = Jmod(num(k_44428), 4.0);
(void)({ const Value t95948 = P14_44427; ({ const Value t95949[] = {Value((w_44432 - 0.3)), Value((-1.0)), Value(15.5), Value(7.4), Value(6.4), wall4_44429, roof4_44430, Value(1.6)}; invoke(t95948, NM(123), SITE(62784), t95949, uint32_t(8)); }); });
(void)({ const Value t95950 = P14_44427; ({ const Value t95951[] = {Value((w_44432 + 2.2)), Value(1.6), Value(4.0), Value(1.0), Value(3.4), Value(0.0), Value(1.1), Value(3.2), k_44428, made(SHAPE(405), {Value(1.0), Value(0.5)})}; invoke(t95950, NM(214), SITE(62785), t95951, uint32_t(10)); }); });
(void)({ const Value t95952 = P14_44427; ({ const Value t95953[] = {Value(0.0), Value((-1.0)), Value(w_44432), Value((h4_44431 + 1.0)), wall4_44429}; invoke(t95952, NM(204), SITE(62786), t95953, uint32_t(5)); }); });
(void)({ const Value t95954 = P14_44427; ({ const Value t95955[] = {Value(1.9), Value((h4_44431 - 4.4)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.8), Value(2.8), add(k_44428, Value(1.0)), made(SHAPE(405), {Value(1.0), Value(0.2)})}; invoke(t95954, NM(214), SITE(62787), t95955, uint32_t(10)); }); });
(void)({ const Value t95956 = P14_44427; ({ const Value t95957[] = {Value(2.0), Value(0.0), Value(1.6), Value(2.5), listed({Value(92.0), Value(70.0), Value(54.0)}), Value(false)}; invoke(t95956, NM(204), SITE(62788), t95957, uint32_t(6)); }); });
if ((t_44433 == 0.0)) {
(void)({ const Value t95958 = P14_44427; ({ const Value t95959[] = {listed({listed({Value((-0.4)), Value((h4_44431 - 0.2))}), listed({Value((w_44432 / 2.0)), Value((h4_44431 + 14.0))}), listed({Value((w_44432 + 0.4)), Value((h4_44431 - 0.2))})}), ({ const Value t95960 = P14_44427; ({ const Value t95961[] = {G.SLATE_265}; invoke(t95960, NM(209), SITE(62789), t95961, uint32_t(1)); }); })}; invoke(t95958, NM(203), SITE(62790), t95959, uint32_t(2)); }); });
} else {
if ((t_44433 == 1.0)) {
(void)({ const Value t95962 = P14_44427; ({ const Value t95963[] = {listed({listed({Value((-0.4)), Value((h4_44431 - 0.2))}), listed({Value(0.5), Value((h4_44431 + 2.0))}), listed({Value((-0.1)), Value((h4_44431 + 4.0))}), listed({Value(1.6), Value((h4_44431 + 6.4))}), listed({Value((w_44432 / 2.0)), Value((h4_44431 + 10.0))}), listed({Value((w_44432 - 1.6)), Value((h4_44431 + 6.4))}), listed({Value((w_44432 + 0.1)), Value((h4_44431 + 4.0))}), listed({Value((w_44432 - 0.5)), Value((h4_44431 + 2.0))}), listed({Value((w_44432 + 0.4)), Value((h4_44431 - 0.2))})}), ({ const Value t95964 = P14_44427; ({ const Value t95965[] = {G.COPPER2_434}; invoke(t95964, NM(209), SITE(62791), t95965, uint32_t(1)); }); })}; invoke(t95962, NM(203), SITE(62792), t95963, uint32_t(2)); }); });
} else {
if ((t_44433 == 2.0)) {
{
(void)({ const Value t95966 = P14_44427; ({ const Value t95967[] = {listed({listed({Value(0.0), Value((h4_44431 - 0.1))}), listed({Value((w_44432 / 2.0)), Value((h4_44431 + 5.0))}), listed({Value(w_44432), Value((h4_44431 - 0.1))})}), wall4_44429}; invoke(t95966, NM(203), SITE(62793), t95967, uint32_t(2)); }); });
(void)({ const Value t95968 = P14_44427; ({ const Value t95969[] = {listed({listed({Value((-0.5)), Value((h4_44431 - 0.6))}), listed({Value((w_44432 / 2.0)), Value((h4_44431 + 5.6))}), listed({Value((w_44432 + 0.5)), Value((h4_44431 - 0.6))}), listed({Value((w_44432 + 0.5)), Value(h4_44431)}), listed({Value((w_44432 / 2.0)), Value((h4_44431 + 6.4))}), listed({Value((-0.5)), Value(h4_44431)})}), ({ const Value t95970 = P14_44427; ({ const Value t95971[] = {roof4_44430}; invoke(t95970, NM(209), SITE(62794), t95971, uint32_t(1)); }); })}; invoke(t95968, NM(203), SITE(62795), t95969, uint32_t(2)); }); });
}
} else {
(void)({ const Value t95972 = P14_44427; ({ const Value t95973[] = {listed({listed({Value((-0.5)), Value((h4_44431 - 0.2))}), listed({Value(1.2), Value((h4_44431 + 4.0))}), listed({Value((w_44432 / 2.0)), Value((h4_44431 + 12.0))}), listed({Value((w_44432 - 1.2)), Value((h4_44431 + 4.0))}), listed({Value((w_44432 + 0.5)), Value((h4_44431 - 0.2))})}), ({ const Value t95974 = P14_44427; ({ const Value t95975[] = {roof4_44430}; invoke(t95974, NM(209), SITE(62796), t95975, uint32_t(1)); }); })}; invoke(t95972, NM(203), SITE(62797), t95973, uint32_t(2)); }); });
}
}
}
Value top2_44434 = add(Value(h4_44431), element(listed({Value(14.0), Value(10.0), Value(6.0), Value(12.0)}), t_44433));
(void)({ const Value t95976 = P14_44427; ({ const Value t95977[] = {listed({listed({listed({Value((w_44432 / 2.0)), top2_44434}), listed({Value((w_44432 / 2.0)), add(top2_44434, Value(1.8))})}), listed({listed({Value(((w_44432 / 2.0) - 0.5)), add(top2_44434, Value(1.2))}), listed({Value(((w_44432 / 2.0) + 0.5)), add(top2_44434, Value(1.2))})})}), get(P14_44427, NM(196), SITE(62798)), Value(0.9)}; invoke(t95976, NM(205), SITE(62799), t95977, uint32_t(3)); }); });
if (less(get(P14_44427, NM(191), SITE(62800)), Value(0.9), 1)) {
{
(void)({ const Value t95978 = P14_44427; ({ const Value t95979[] = {Value((w_44432 / 2.0)), Value((h4_44431 - 6.4)), Value(1.1), listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t95978, NM(207), SITE(62801), t95979, uint32_t(4)); }); });
}
}
(void)({ const Value t95980 = P14_44427; ({ const Value t95981[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_44431)}), listed({Value(w_44432), Value(h4_44431)}), listed({Value(w_44432), Value(0.0)})}), Value(0.45), Value(0.3)}; invoke(t95980, NM(212), SITE(62802), t95981, uint32_t(3)); }); });
return undefined;
}
// LEAFY 14884
Value w6639(const Call& c) { (void)c;     Value r_44978 = c[0]; 
return (less(r_44978, Value(0.55), 0) ? listed({TX(70), Value(8.0), Value(16.0)}) : (less(r_44978, Value(0.72), 0) ? listed({TX(6070), Value(8.0), Value(15.0)}) : (less(r_44978, Value(0.84), 0) ? listed({TX(1628), Value(14.0), Value(22.0)}) : listed({TX(77), Value(1.5), Value(4.0)}))));
}
// dice2 16540
Value w6756(const Call& c) { (void)c;     Value a2_45545 = c[0]; Value b_45546 = c[1]; Value c2_45547 = c[2]; 
Box* n3_45548 = box(Value(0.0));
Value r_45549 = Value(function(w6757, "r", 0, {a2_45545, b_45546, c2_45547, Value(reinterpret_cast<uint64_t>(n3_45548), 0)}, 2));
(void)({ const Value t98669 = Value(function(w6758, "", 2, {r_45549, a2_45545, b_45546, c2_45547, Value(reinterpret_cast<uint64_t>(n3_45548), 0)}, 2)); set(r_45549, NM(404), t98669, SITE(64439)); t98669; });
(void)({ const Value t98670 = Value(function(w6759, "", 1, {r_45549, a2_45545, b_45546, c2_45547, Value(reinterpret_cast<uint64_t>(n3_45548), 0)}, 2)); set(r_45549, NM(266), t98670, SITE(64440)); t98670; });
(void)({ const Value t98671 = Value(function(w6760, "", 1, {r_45549, a2_45545, b_45546, c2_45547, Value(reinterpret_cast<uint64_t>(n3_45548), 0)}, 2)); set(r_45549, NM(403), t98671, SITE(64441)); t98671; });
(void)({ const Value t98672 = Value(function(w6761, "", 0, {r_45549, a2_45545, b_45546, c2_45547, Value(reinterpret_cast<uint64_t>(n3_45548), 0)}, 2)); set(r_45549, NM(353), t98672, SITE(64442)); t98672; });
return r_45549;
}
// function 17669
Value w6782(const Call& c) { (void)c;     Value i_45610 = c[0]; 
return glue({TX(2295), Value(((-10.8) + (num(i_45610) * 0.61))), TX(6136)});
}
// constructor 18346
Value w6810(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value traffic_45686 = c[0]; 
(void)({ const Value t98903 = traffic_45686; set(self, NM(798), t98903, SITE(64558)); t98903; });
(void)({ const Value t98904 = get(get(traffic_45686, NM(798), SITE(64559)), NM(2495), SITE(64560)); set(self, NM(1121), t98904, SITE(64561)); t98904; });
(void)({ const Value t98905 = TX(26); set(self, NM(1276), t98905, SITE(64562)); t98905; });
(void)({ const double t98906 = 0.0; set(self, NM(1971), Value(t98906), SITE(64563)); t98906; });
(void)({ const double t98907 = 0.0; set(self, NM(1874), Value(t98907), SITE(64564)); t98907; });
(void)({ const double t98908 = 0.0; set(self, NM(2051), Value(t98908), SITE(64565)); t98908; });
(void)({ const double t98909 = 0.0; set(self, NM(474), Value(t98909), SITE(64566)); t98909; });
(void)({ const Value t98910 = Value(array()); set(self, NM(1837), t98910, SITE(64567)); t98910; });
(void)({ const Value t98911 = Value(object()); set(self, NM(2147), t98911, SITE(64568)); t98911; });
(void)({ const Value t98914 = ({ const Value t98913 = ({ const Value t98912 = null; set(self, NM(2496), t98912, SITE(64569)); t98912; }); set(self, NM(2497), t98913, SITE(64570)); t98913; }); set(self, NM(2498), t98914, SITE(64571)); t98914; });
return self;
}
// function 18953
Value w6859(const Call& c) { (void)c;   const Value prep_45903 = c.fn->held_()[0]; const Value L2_45894 = c.fn->held_()[1]; const Value V3_45888 = c.fn->held_()[2]; const Value moto2_45885 = c.fn->held_()[3];  Value o2_45905 = c[0]; 
(void)({ const Value t99579[] = {o2_45905}; call(prep_45903, undefined, t99579, uint32_t(1)); });
(void)({ const Value t99580 = L2_45894; set(o2_45905, NM(119), t99580, SITE(65282)); t99580; });
(void)({ const double t99581 = 1200.0; set(o2_45905, NM(305), Value(t99581), SITE(65283)); t99581; });
(void)({ const double t99582 = 9.0; set(o2_45905, NM(454), Value(t99582), SITE(65284)); t99582; });
(void)({ const double t99583 = 9.0; set(o2_45905, NM(1010), Value(t99583), SITE(65285)); t99583; });
(void)({ const Value t99585 = ({ const Value t99584 = V3_45888; set(o2_45905, NM(565), t99584, SITE(65286)); t99584; }); set(o2_45905, NM(445), t99585, SITE(65287)); t99585; });
(void)({ const double t99586 = 7.5; set(o2_45905, NM(77), Value(t99586), SITE(65288)); t99586; });
(void)({ const bool t99587 = !truthy(moto2_45885); set(o2_45905, NM(2534), Value(t99587), SITE(65289)); t99587; });
(void)({ const double t99588 = 3.4; set(o2_45905, NM(2535), Value(t99588), SITE(65290)); t99588; });
(void)({ const double t99589 = 3.4; set(o2_45905, NM(569), Value(t99589), SITE(65291)); t99589; });
(void)({ const double t99590 = 0.4; set(o2_45905, NM(267), Value(t99590), SITE(65292)); t99590; });
(void)({ const double t99591 = Jmax(num(get(o2_45905, NM(38), SITE(65293))), 72.0); set(o2_45905, NM(38), Value(t99591), SITE(65294)); t99591; });
(void)({ const double t99592 = Jmax(num(get(o2_45905, NM(563), SITE(65295))), 190.0); set(o2_45905, NM(563), Value(t99592), SITE(65296)); t99592; });
return undefined;
}
// function 19033
Value w6868(const Call& c) { (void)c;   const Value s2_45912 = c.fn->held_()[0];  Value o_45935 = c[0]; 
return Value(({ Value t99685 = get(o_45935, NM(81), SITE(65409)); less(t99685, add(s2_45912, Value(620.0)), 1); }));
}
// function 20463
Value w7000(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t101664 = self; invoke(t101664, NM(1274), SITE(67453), nullptr, uint32_t(0)); });
}
// tog 21629
Value w7045(const Call& c) { Globals& G = *now_; (void)c;     Value t_47057 = c[0]; Value T4_47058 = c[1]; Value up6_47059 = c[2]; Value t102932 = c[3]; if (t102932.undef()) t102932 = Value(0.5); Value r_47060 = t102932; 
return Value(({ Value t102935 = ({ const Value t102933[] = {Value(Jmod(num(t_47057), num(T4_47058))), r_47060, add(r_47060, Value(0.6))}; call(G.ease2_678, undefined, t102933, uint32_t(3)); }); (num(t102935) * (1.0 - num(({ const Value t102934[] = {Value(Jmod(num(t_47057), num(T4_47058))), add(add(r_47060, Value(0.6)), up6_47059), add(add(r_47060, Value(1.2)), up6_47059)}; call(G.ease2_678, undefined, t102934, uint32_t(3)); })))); }));
}
// wave 21643
Value w7056(const Call& c) { Globals& G = *now_; (void)c;     Value t_47073 = c[0]; 
return made(SHAPE(73), {listed({Value((0.2 + (0.1 * num(({ const Value t102960[] = {Value((num(t_47073) * 9.0))}; call(G.sin2_668, undefined, t102960, uint32_t(1)); }))))), Value(0.46)}), G.E_682});
}
// offer 21846
Value w7167(const Call& c) { (void)c;     Value t_47210 = c[0]; 
return made(SHAPE(1270), {Value(0.5), Value(0.34), Value((-0.06)), listed({Value(0.42), Value((-0.2))}), listed({Value(0.4), Value((-0.4))}), listed({listed({Value(0.34), Value(0.0)}), listed({Value((-0.4)), Value(0.03)})}), Value(0.1)});
}
// beastBy 27776
Value w7418(const Call& c) { (void)c;     Value kind3_48192 = c[0]; Value t105791 = c[1]; if (t105791.undef()) t105791 = Value(object()); Value o_48193 = t105791; 
return Value(function(w7419, "", 1, {o_48193, kind3_48192}, 0));
}
// table3 27941
Value w7440(const Call& c) { (void)c;     Value S37_48254 = c[0]; Value t106172 = c[1]; if (t106172.undef()) t106172 = Value(1.8); Value w_48255 = t106172; 
return ({ const Value t106173 = S37_48254; ({ const Value t106174[] = {(equal(get(get(S37_48254, NM(897), SITE(71469)), NM(9), SITE(71470)), TX(18)) ? TX(644) : ({ const Value t106175 = S37_48254; ({ const Value t106176[] = {TX(6217), TX(644)}; invoke(t106175, NM(887), SITE(71468), t106176, uint32_t(2)); }); })), get(S37_48254, NM(0), SITE(71471)), Value((num(get(S37_48254, NM(74), SITE(71472))) - 0.04)), made(SHAPE(1300), {({ const Value t106177 = S37_48254; ({ const Value t106178[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t106177, NM(887), SITE(71473), t106178, uint32_t(3)); }); })})}; invoke(t106173, NM(895), SITE(71474), t106174, uint32_t(4)); }); });
}
// roll4 32223
static Sleeper g7504(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_48434 = c.fn->held_()[0]; const Value b_48435 = c.fn->held_()[1]; const Value S37_48432 = c.fn->held_()[2]; Value x_48437 = c[0]; Value end_48438 = c[1]; 
(void)({ const Value t107147 = TX(1712); set(a2_48434, NM(433), t107147, SITE(72174)); t107147; });
(void)({ const Value t107148 = TX(1712); set(a2_48434, NM(84), t107148, SITE(72175)); t107148; });
double dir_48439 = (less(x_48437, get(a2_48434, NM(0), SITE(72176)), 0) ? (-1.0) : 1.0);
(void)({ const double t107150 = ({ const double t107149 = dir_48439; set(b_48435, NM(85), Value(t107149), SITE(72177)); t107149; }); set(a2_48434, NM(85), Value(t107150), SITE(72178)); t107150; });
while ((((num(x_48437) - num(get(a2_48434, NM(0), SITE(72179)))) * dir_48439) > 0.0)) {
{
Value dt_48440 = (co_await Rest{undefined});
if (truthy(({ const Value t107151 = get(S37_48432, NM(839), SITE(72180)); ({ const Value t107152[] = {add(get(a2_48434, NM(0), SITE(72181)), Value((dir_48439 * 1.2))), get(a2_48434, NM(74), SITE(72182)), get(a2_48434, NM(0), SITE(72183)), get(a2_48434, NM(74), SITE(72184))}; invoke(t107151, NM(909), SITE(72185), t107152, uint32_t(4)); }); }))) {
continue;
}
(void)({ const Value t107153 = a2_48434; const Value t107155 = get(t107153, NM(0), SITE(72186)); const Value t107156 = add(t107155, Value(((dir_48439 * 3.4) * num(dt_48440)))); set(t107153, NM(0), t107156, SITE(72187)); t107156; });
(void)({ const Value t107157 = add(get(a2_48434, NM(0), SITE(72188)), Value((dir_48439 * 0.1))); set(b_48435, NM(0), t107157, SITE(72189)); t107157; });
}
}
co_return undefined;
}
Value w7504(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7504(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32340
static Sleeper g7510(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_48458 = c.fn->held_()[0]; const Value S37_48454 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t107383 = d_48458; ({ const Value t107384[] = {add(element(get(S37_48454, NM(288), SITE(72346)), 1.0), Value(3.0)), get(S37_48454, NM(74), SITE(72347)), made(SHAPE(169), {Value(2.0)})}; invoke(t107383, NM(886), SITE(72348), t107384, uint32_t(3)); }); })});
(void)({ const bool t107385 = true; set(d_48458, NM(896), Value(t107385), SITE(72349)); t107385; });
co_return undefined;
}
Value w7510(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7510(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// when 32475
Value w7523(const Call& c) { (void)c;     Value N8_48487 = c[0]; Value P14_48488 = c[1]; 
return Value(true);
}
// function 32624
static Sleeper g7545(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48545 = c[0]; 
Value s2_48546 = ({ const Value t107969 = S37_48545; ({ const Value t107970[] = {Value((-1.0)), Value(1.0)}; invoke(t107969, NM(887), SITE(72740), t107970, uint32_t(2)); }); }); const Value t107971 = listOf(get(S37_48545, NM(288), SITE(72741))); Value a2_48547 = element(t107971, 0.0); Value b_48548 = element(t107971, 1.0); Value c2_48549 = ({ const Value t107972 = S37_48545; ({ const Value t107973[] = {TX(891), null, made(SHAPE(185), {(less(s2_48546, Value(0.0), 0) ? add(b_48548, Value(1.0)) : Value((num(a2_48547) - 1.0))), get(S37_48545, NM(74), SITE(72742))})}; invoke(t107972, NM(889), SITE(72743), t107973, uint32_t(3)); }); });
(void)({ const Value t107974 = s2_48546; set(c2_48549, NM(85), t107974, SITE(72744)); t107974; });
(void)(co_await Each{({ const Value t107975 = c2_48549; ({ const Value t107976[] = {get(S37_48545, NM(0), SITE(72745)), get(S37_48545, NM(74), SITE(72746)), made(SHAPE(169), {Value(0.6)})}; invoke(t107975, NM(886), SITE(72747), t107976, uint32_t(3)); }); })});
if (truthy(({ const Value t107977 = S37_48545; ({ const Value t107978[] = {Value(0.5)}; invoke(t107977, NM(571), SITE(72748), t107978, uint32_t(1)); }); }))) {
(void)({ const Value t107979 = S37_48545; ({ const Value t107980[] = {TX(6235), Value((-22.0)), c2_48549}; invoke(t107979, NM(870), SITE(72749), t107980, uint32_t(3)); }); });
}
(void)({ const Value t107981 = TX(1253); set(c2_48549, NM(914), t107981, SITE(72750)); t107981; });
{ double i_48550 = 0.0;
for (; (i_48550 < 4.0); (i_48550 = (i_48550 + 1.0))) {
{
(void)({ const double t107983 = (truthy(double(i32(i_48550) & i32(1.0))) ? 1.0 : 0.0); set(c2_48549, NM(727), Value(t107983), SITE(72751)); t107983; });
(void)(co_await Each{({ const Value t107984 = S37_48545; ({ const Value t107985[] = {({ const Value t107986 = S37_48545; ({ const Value t107987[] = {Value(2.0), Value(5.0)}; invoke(t107986, NM(86), SITE(72752), t107987, uint32_t(2)); }); })}; invoke(t107984, NM(822), SITE(72753), t107985, uint32_t(1)); }); })});
}
} }
if (less(get(get(S37_48545, NM(907), SITE(72754)), NM(915), SITE(72755)), Value(0.5), 1)) {
(void)({ const Value t107988 = S37_48545; ({ const Value t107989[] = {TX(1113), Value((-20.0)), c2_48549}; invoke(t107988, NM(870), SITE(72756), t107989, uint32_t(3)); }); });
}
(void)({ const double t107990 = 0.0; set(c2_48549, NM(727), Value(t107990), SITE(72757)); t107990; });
(void)({ const Value t107991 = TX(891); set(c2_48549, NM(914), t107991, SITE(72758)); t107991; });
(void)(co_await Each{({ const Value t107992 = c2_48549; ({ const Value t107993[] = {(less(s2_48546, Value(0.0), 0) ? Value((num(element(get(S37_48545, NM(288), SITE(72759)), 0.0)) - 1.0)) : add(element(get(S37_48545, NM(288), SITE(72760)), 1.0), Value(1.0))), get(S37_48545, NM(74), SITE(72761)), made(SHAPE(169), {Value((truthy(({ const Value t107994 = S37_48545; ({ const Value t107995[] = {Value(0.3)}; invoke(t107994, NM(571), SITE(72762), t107995, uint32_t(1)); }); })) ? 3.0 : 0.7))})}; invoke(t107992, NM(886), SITE(72763), t107993, uint32_t(3)); }); })});
(void)({ const bool t107996 = true; set(c2_48549, NM(896), Value(t107996), SITE(72764)); t107996; });
co_return undefined;
}
Value w7545(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7545(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32748
static Sleeper g7556(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_48581 = c[0]; 
Value v_48582 = (co_await Each{({ const Value t108223 = S37_48581; ({ const Value t108224[] = {made(SHAPE(176), {TX(913), (equal(get(get(S37_48581, NM(907), SITE(72924)), NM(62), SITE(72925)), TX(57)) ? TX(1267) : (equal(get(get(S37_48581, NM(907), SITE(72922)), NM(62), SITE(72923)), TX(58)) ? TX(1851) : TX(927))), Value((num(get(get(S37_48581, NM(897), SITE(72926)), NM(826), SITE(72927))) - 4.0))})}; invoke(t108223, NM(898), SITE(72928), t108224, uint32_t(1)); }); })});
if (!truthy(v_48582)) {
co_return undefined;
}
Value a2_48583 = ({ const Value t108225 = v_48582; ({ const Value t108226[] = {TX(660)}; invoke(t108225, NM(892), SITE(72929), t108226, uint32_t(1)); }); });
(void)({ const Value t108227 = S37_48581; ({ const Value t108228[] = {TX(1033), Value((-16.0)), a2_48583}; invoke(t108227, NM(870), SITE(72930), t108228, uint32_t(3)); }); });
{ double i_48584 = 0.0;
for (; ({ double t108232 = i_48584; less(Value(t108232), ({ const Value t108230 = S37_48581; ({ const Value t108231[] = {Value(2.0), Value(3.0)}; invoke(t108230, NM(887), SITE(72931), t108231, uint32_t(2)); }); }), 0); }); (i_48584 = (i_48584 + 1.0))) {
{
(void)(co_await Each{({ const Value t108233 = a2_48583; ({ const Value t108234[] = {Value((num(get(v_48582, NM(508), SITE(72932))) - 0.4)), get(v_48582, NM(77), SITE(72933))}; invoke(t108233, NM(886), SITE(72934), t108234, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108235 = a2_48583; ({ const Value t108236[] = {TX(166), Value(1.6), made(SHAPE(171), {Value(1.0)})}; invoke(t108235, NM(890), SITE(72935), t108236, uint32_t(3)); }); })});
(void)({ const Value t108239 = ({ const Value t108237 = S37_48581; ({ const Value t108238[] = {TX(235), TX(909), TX(6240)}; invoke(t108237, NM(887), SITE(72936), t108238, uint32_t(3)); }); }); set(a2_48583, NM(10), t108239, SITE(72937)); t108239; });
(void)({ const Value t108241 = ({ const Value t108240 = (equal(get(a2_48583, NM(10), SITE(72938)), TX(6240)) ? TX(1998) : TX(910)); set(a2_48583, NM(84), t108240, SITE(72939)); t108240; }); set(a2_48583, NM(433), t108241, SITE(72940)); t108241; });
(void)(co_await Each{({ const Value t108242 = a2_48583; ({ const Value t108243[] = {get(get(S37_48581, NM(897), SITE(72941)), NM(826), SITE(72942)), get(G.Z_938, NM(310), SITE(72943)), made(SHAPE(174), {Value(true), Value(1.0)})}; invoke(t108242, NM(886), SITE(72944), t108243, uint32_t(3)); }); })});
(void)({ const Value t108244 = ({ 0.0; undefined; }); set(a2_48583, NM(10), t108244, SITE(72945)); t108244; });
(void)({ const double t108245 = 0.0; set(a2_48583, NM(433), Value(t108245), SITE(72946)); t108245; });
(void)(co_await Each{({ const Value t108246 = a2_48583; ({ const Value t108247[] = {({ const Value t108248 = S37_48581; ({ const Value t108249[] = {Value(5.0), Value(9.0)}; invoke(t108248, NM(86), SITE(72947), t108249, uint32_t(2)); }); })}; invoke(t108246, NM(331), SITE(72948), t108247, uint32_t(1)); }); })});
if (truthy(({ const Value t108250 = S37_48581; ({ const Value t108251[] = {Value(0.3)}; invoke(t108250, NM(571), SITE(72949), t108251, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t108252 = a2_48583; ({ const Value t108253[] = {TX(663), Value(2.4)}; invoke(t108252, NM(890), SITE(72950), t108253, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t108254 = a2_48583; ({ const Value t108255[] = {TX(901), Value(3.0), made(SHAPE(92), {TX(674)})}; invoke(t108254, NM(890), SITE(72951), t108255, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t108256 = v_48582; ({ const Value t108257[] = {a2_48583}; invoke(t108256, NM(899), SITE(72952), t108257, uint32_t(1)); }); })});
(void)({ const Value t108258 = v_48582; invoke(t108258, NM(900), SITE(72953), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t108259 = S37_48581; ({ const Value t108260[] = {Value(1.5)}; invoke(t108259, NM(822), SITE(72954), t108260, uint32_t(1)); }); })});
(void)({ const Value t108261 = v_48582; invoke(t108261, NM(901), SITE(72955), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w7556(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7556(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32806
static Sleeper g7561(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48593 = c[0]; 
Value a2_48594 = ({ const Value t108323 = S37_48593; ({ const Value t108324[] = {TX(665)}; invoke(t108323, NM(888), SITE(73000), t108324, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t108325 = a2_48594; ({ const Value t108326[] = {get(S37_48593, NM(0), SITE(73001)), get(S37_48593, NM(74), SITE(73002))}; invoke(t108325, NM(886), SITE(73003), t108326, uint32_t(2)); }); })});
(void)({ const Value t108327 = S37_48593; ({ const Value t108328[] = {TX(932), Value((-22.0)), a2_48594}; invoke(t108327, NM(870), SITE(73004), t108328, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t108329 = a2_48594; ({ const Value t108330[] = {TX(907), Value(1.4)}; invoke(t108329, NM(890), SITE(73005), t108330, uint32_t(2)); }); })});
{ double i_48595 = 0.0;
for (; (i_48595 < 4.0); (i_48595 = (i_48595 + 1.0))) {
{
(void)(co_await Each{({ const Value t108332 = a2_48594; ({ const Value t108333[] = {({ Value t108336 = get(S37_48593, NM(0), SITE(73006)); add(t108336, ({ const Value t108334 = S37_48593; ({ const Value t108335[] = {Value((-1.2)), Value(1.2)}; invoke(t108334, NM(86), SITE(73007), t108335, uint32_t(2)); }); })); }), get(S37_48593, NM(74), SITE(73008)), made(SHAPE(169), {Value(0.6)})}; invoke(t108332, NM(886), SITE(73009), t108333, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t108337 = a2_48594; ({ const Value t108338[] = {TX(769), ({ const Value t108339 = S37_48593; ({ const Value t108340[] = {Value(1.0), Value(2.4)}; invoke(t108339, NM(86), SITE(73010), t108340, uint32_t(2)); }); })}; invoke(t108337, NM(890), SITE(73011), t108338, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t108341 = S37_48593; ({ const Value t108342[] = {Value(0.4)}; invoke(t108341, NM(571), SITE(73012), t108342, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t108343 = a2_48594; ({ const Value t108344[] = {TX(1199), Value(3.0)}; invoke(t108343, NM(890), SITE(73013), t108344, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t108345 = a2_48594; ({ const Value t108346[] = {(truthy(({ const Value t108347 = S37_48593; ({ const Value t108348[] = {Value(0.6)}; invoke(t108347, NM(571), SITE(73014), t108348, uint32_t(1)); }); })) ? TX(797) : TX(773)), Value(2.0)}; invoke(t108345, NM(890), SITE(73015), t108346, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108349 = a2_48594; invoke(t108349, NM(892), SITE(73016), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7561(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7561(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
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
// leave 33982
Value w7619(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_48812 = c[0]; Value x_48813 = c[1]; Value z_48814 = c[2]; Value t109129 = c[3]; if (t109129.undef()) t109129 = Value(60.0); Value secs_48815 = t109129; Value t109130 = c[4]; if (t109130.undef()) t109130 = Value(object()); Value o_48816 = t109130; 
Value a2_48817 = ({ const Value t109131[] = {self, ({ Obj* t109132 = object(3); t109132->put(NM(904), kind3_48812); t109132->put(NM(903), add(get(get(self, NM(839), SITE(73644)), NM(93), SITE(73645)), secs_48815)); copyInto(t109132, o_48816); Value{t109132}; }), x_48813, z_48814}; construct(G.Actor_988, t109131, uint32_t(4)); });
(void)({ const Value t109133 = get(get(self, NM(839), SITE(73646)), NM(37), SITE(73647)); ({ const Value t109134[] = {a2_48817}; invoke(t109133, NM(5), SITE(73648), t109134, uint32_t(1)); }); });
if (less(lengthOf(get(get(self, NM(839), SITE(73649)), NM(37), SITE(73650)), SITE(73651)), Value(14.0), 1)) {
(void)({ const Value t109135 = get(get(self, NM(839), SITE(73652)), NM(37), SITE(73653)); invoke(t109135, NM(200), SITE(73654), nullptr, uint32_t(0)); });
}
if ((equal(kind3_48812, TX(5)) && !equal(({ Value t109137; t109137 = ({ const Value t109138 = get(get(self, NM(839), SITE(73655)), NM(897), SITE(73656)); if (t109138.none()) goto L109136; get(t109138, NM(62), SITE(73657)); }); L109136: t109137; }), TX(40)))) {
(void)({ const Value t109139 = self; ({ const Value t109140[] = {TX(6265), Value((-30.0)), a2_48817, ({ const Value t109141 = self; ({ const Value t109142[] = {Value(4.0), Value(9.0)}; invoke(t109141, NM(86), SITE(73658), t109142, uint32_t(2)); }); })}; invoke(t109139, NM(870), SITE(73659), t109140, uint32_t(4)); }); });
}
return a2_48817;
}
// end 34287
Value w7665(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_48937 = c[0]; 
if (equal(S37_48937, get(self, NM(1661), SITE(74078)))) {
(void)({ const Value t109573 = null; set(self, NM(1661), t109573, SITE(74079)); t109573; });
}
for (Walk t109574(({ const Value t109575 = get(self, NM(1508), SITE(74080)); truthy(t109575) ? t109575 : Value(array()); })); t109574.next();) { Value t_48939 = t109574.now();
if (equal(get(t_48939, NM(1752), SITE(74081)), S37_48937)) {
(void)({ const Value t109576 = null; set(t_48939, NM(1752), t109576, SITE(74082)); t109576; });
}
}
Value i_48938 = ({ const Value t109577 = get(self, NM(2645), SITE(74083)); ({ const Value t109578[] = {S37_48937}; invoke(t109577, NM(328), SITE(74084), t109578, uint32_t(1)); }); });
if (less(i_48938, Value(0.0), 3)) {
(void)({ const Value t109579 = get(self, NM(2645), SITE(74085)); ({ const Value t109580[] = {i_48938, Value(1.0)}; invoke(t109579, NM(284), SITE(74086), t109580, uint32_t(2)); }); });
}
for (Walk t109581(get(S37_48937, NM(1363), SITE(74087))); t109581.next();) { Value g_48940 = t109581.now();
if (truthy(get(g_48940, NM(474), SITE(74088)))) {
{
(void)({ const bool t109582 = false; set(g_48940, NM(474), Value(t109582), SITE(74089)); t109582; });
(void)({ const Value t109585 = ({ const Value t109583[] = {({ const Value t109584 = get(g_48940, NM(82), SITE(74090)); !t109584.none() ? t109584 : Value(0.0); }), get(g_48940, NM(93), SITE(74091))}; call(G.min8_973, undefined, t109583, uint32_t(2)); }); set(g_48940, NM(82), t109585, SITE(74092)); t109585; });
}
}
}
for (Walk t109586(({ Arr* t109587 = array(1); spread(t109587, get(self, NM(2643), SITE(74093))); Value{t109587}; })); t109586.next();) { Value q2_48941 = t109586.now();
if (equal(get(q2_48941, NM(2108), SITE(74094)), S37_48937)) {
(void)({ const Value t109588 = get(self, NM(2643), SITE(74095)); ({ const Value t109589[] = {q2_48941}; invoke(t109588, NM(471), SITE(74096), t109589, uint32_t(1)); }); });
}
}
(void)({ Value t109591; t109591 = ({ const Value t109592 = self; const Value t109593 = get(t109592, NM(1802), SITE(74097)); if (t109593.none()) goto L109590; ({ const Value t109594[] = {made(SHAPE(1331), {get(self, NM(93), SITE(74098)), get(get(S37_48937, NM(857), SITE(74099)), NM(1), SITE(74100)), get(S37_48937, NM(93), SITE(74101))})}; call(t109593, t109592, t109594, uint32_t(1)); }); }); L109590: t109591; });
return undefined;
}
// function 34533
Value w7718(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_49103 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_49102 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t110062 = listOf(c[0]); Value zb_49122 = element(t110062, 0.0); Value a3_49123 = element(t110062, 1.0); Value b_49124 = element(t110062, 2.0); 
return Value(((less(({ const Value t110063[] = {Value((num(zb_49122) - num(z0_49103->v)))}; call(G.abs7_975, undefined, t110063, uint32_t(1)); }), Value(1.0), 0) && less(x02_49102->v, a3_49123, 1)) && less(x02_49102->v, b_49124, 0)));
}
// bowl 34790
Value w7766(const Call& c) { Globals& G = *now_; (void)c;     Value K_49325 = c[0]; Value a2_49326 = c[1]; Value x_49327 = c[2]; Value y_49328 = c[3]; Value m3_49329 = c[4]; Value t_49330 = c[5]; Value line8_49331 = c[6]; 
Value P14_49332 = ({ const Value t110395[] = {K_49325, a2_49326, x_49327, y_49328, m3_49329, line8_49331}; call(G.pen2_997, undefined, t110395, uint32_t(6)); });
(void)({ const Value t110396 = P14_49332; ({ const Value t110397[] = {listed({listed({Value((-0.12)), Value(0.08)}), listed({Value(0.12), Value(0.08)}), listed({Value(0.15), Value(0.0)}), listed({Value((-0.15)), Value(0.0)})}), ({ const Value t110398[] = {({ const Value t110399 = get(a2_49326, NM(121), SITE(74750)); truthy(t110399) ? t110399 : TX(6294); })}; call(t_49330, undefined, t110398, uint32_t(1)); })}; invoke(t110396, NM(242), SITE(74751), t110397, uint32_t(2)); }); });
return undefined;
}
// balls 34870
Value w7787(const Call& c) { Globals& G = *now_; (void)c;     Value K_49495 = c[0]; Value a2_49496 = c[1]; Value x_49497 = c[2]; Value y_49498 = c[3]; Value m3_49499 = c[4]; Value t_49500 = c[5]; 
Value P14_49501 = ({ const Value t110550[] = {K_49495, a2_49496, x_49497, y_49498, m3_49499}; call(G.pen2_997, undefined, t110550, uint32_t(5)); });
{ double i_49502 = 0.0;
for (; (i_49502 < 9.0); (i_49502 = (i_49502 + 1.0))) {
(void)({ const Value t110552 = P14_49501; ({ const Value t110553[] = {Value(({ double t110556 = (Jmod((i_49502 * 0.37), 1.0) - 0.5); (t110556 + (({ Value t110555 = ({ const Value t110554[] = {Value((num(get(a2_49496, NM(93), SITE(74810))) / 2.0))}; call(G.clamp5_979, undefined, t110554, uint32_t(1)); }); (num(t110555) * (i_49502 - 4.0)); }) * 0.4)); })), Value((0.05 + (({ Value t110558 = ({ const Value t110557[] = {Value(0.0), Value((0.5 - num(get(a2_49496, NM(93), SITE(74811)))))}; call(G.max8_974, undefined, t110557, uint32_t(2)); }); (num(t110558) * i_49502); }) * 0.1))), Value(0.05), ({ const Value t110559[] = {({ Value t110560 = listed({TX(388), TX(412), TX(421)}); element(t110560, Jmod(i_49502, 3.0)); })}; call(t_49500, undefined, t110559, uint32_t(1)); }), Value(false)}; invoke(t110552, NM(207), SITE(74812), t110553, uint32_t(5)); }); });
} }
return undefined;
}
// P8 35540
Value w7836(const Call& c) { Globals& G = *now_; (void)c;     Value t_49842 = c[0]; 
return (truthy(({ const Value t111549 = t_49842; !truthy(t111549) ? t111549 : Value(G.DOM6_1008); })) ? ({ const Value t111548[] = {t_49842}; construct(global(NM(342), SITE(75509)), t111548, uint32_t(1)); }) : t_49842);
}
// kindsOf 36588
Value w7874(const Call& c) { Globals& G = *now_; (void)c;     Value i_50042 = c[0]; 
return ({ const Value t111936 = G.kinds2_1034; const Value t111937 = i_50042; Value t111935 = element(t111936, t111937); if (t111935.none()) { t111935 = ({ const Value t111938 = global(NM(2), SITE(75895)); ({ const Value t111939[] = {({ const Value t111945 = ({ const Value t111943 = ({ const Value t111941 = ({ const Value t111940 = element(G.KIND7_1033, i_50042); truthy(t111940) ? t111940 : TX(26); }); ({ const Value t111942[] = {regex(TX(1372), "")}; invoke(t111941, NM(45), SITE(75896), t111942, uint32_t(1)); }); }); ({ const Value t111944[] = {global(NM(476), SITE(75897))}; invoke(t111943, NM(4), SITE(75898), t111944, uint32_t(1)); }); }); ({ const Value t111946[] = {Value(function(w7875, "", 1, {i_50042}, 2))}; invoke(t111945, NM(41), SITE(75899), t111946, uint32_t(1)); }); })}; invoke(t111938, NM(1053), SITE(75900), t111939, uint32_t(1)); }); }); put(t111936, t111937, t111935); } t111935; });
}
// clamp6 37427
Value w7888(const Call& c) { (void)c;     Value v_50090 = c[0]; Value t112019 = c[1]; if (t112019.undef()) t112019 = Value(0.0); Value a2_50091 = t112019; Value t112020 = c[2]; if (t112020.undef()) t112020 = Value(1.0); Value b_50092 = t112020; 
return (less(v_50090, a2_50091, 0) ? a2_50091 : (less(v_50090, b_50092, 1) ? b_50092 : v_50090));
}
// roll 42995
Value w7991(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_50476 = c[0]; Value kind3_50477 = c[1]; Value X_50478 = c[2]; Value z_50479 = c[3]; Value v_50480 = c[4]; Value ds_50481 = c[5]; Value much2_50482 = c[6]; Value col_50483 = c[7]; Value dir_50484 = c[8]; 
Value rnd5_50485 = get(self, NM(1274), SITE(76341)); Value H5_50486 = element(G.HOW3_1143, kind3_50477); double a2_50487 = std::fabs(num(v_50480)); double q2_50488 = (num(({ const Value t112801[] = {Value(((a2_50487 - 3.0) / 16.0))}; call(G.clamp7_1139, undefined, t112801, uint32_t(1)); })) * num(much2_50482)); Value e_50489 = ({ const Value t112804 = ({ const Value t112802 = get(self, NM(2564), SITE(76342)); ({ const Value t112803[] = {who4_50476}; invoke(t112802, NM(147), SITE(76343), t112803, uint32_t(1)); }); }); truthy(t112804) ? t112804 : listed({call(rnd5_50485, undefined, nullptr, uint32_t(0)), call(rnd5_50485, undefined, nullptr, uint32_t(0))}); });
if ((q2_50488 <= 0.0)) {
return undefined;
}
(void)({ const Value t112805 = e_50489; const Value t112806 = Value(0.0); const Value t112807 = element(t112805, t112806); const Value t112808 = add(t112807, Value(((num(get(H5_50486, NM(634), SITE(76344))) * num(ds_50481)) * q2_50488))); put(t112805, t112806, t112808); t112808; });
(void)({ const Value t112809 = e_50489; const Value t112810 = Value(1.0); const Value t112811 = element(t112809, t112810); const Value t112812 = add(t112811, Value(((num(get(H5_50486, NM(2654), SITE(76345))) * num(ds_50481)) * q2_50488))); put(t112809, t112810, t112812); t112812; });
(void)({ const Value t112813 = get(self, NM(2564), SITE(76346)); ({ const Value t112814[] = {who4_50476, e_50489}; invoke(t112813, NM(150), SITE(76347), t112814, uint32_t(2)); }); });
if (less(get(get(self, NM(2564), SITE(76348)), NM(148), SITE(76349)), Value(80.0), 1)) {
(void)({ const Value t112815 = get(self, NM(2564), SITE(76350)); invoke(t112815, NM(149), SITE(76351), nullptr, uint32_t(0)); });
}
Value put5_50490 = Value(function(w7992, "put5", 2, {rnd5_50485, ds_50481, kind3_50477, Value(a2_50487), H5_50486, X_50478, dir_50484, z_50479, v_50480, col_50483, self}, 2));
for (Walk t112816(listed({Value(0.0), Value(1.0)})); t112816.next();) { Value i_50498 = t112816.now();
{
double n3_50499 = 0.0;
while (less(element(e_50489, i_50498), Value(0.0), 1)) {
{
(void)({ const Value t112817 = e_50489; const Value t112818 = i_50498; const Value t112819 = element(t112817, t112818); const double t112820 = (num(t112819) - (0.06 - (1.02 * std::log((1.0 - (0.985 * num(call(rnd5_50485, undefined, nullptr, uint32_t(0))))))))); put(t112817, t112818, Value(t112820)); t112820; });
(n3_50499 = (n3_50499 + 1.0));
}
}
if (truthy(n3_50499)) {
(void)({ const Value t112821[] = {Value(equal(i_50498, Value(1.0))), Value(Jmin(n3_50499, 9.0))}; call(put5_50490, undefined, t112821, uint32_t(2)); });
}
}
}
return undefined;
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
// function 44648
Value w8144(const Call& c) { Globals& G = *now_; (void)c;   const Value l_51444 = c.fn->held_()[0]; const Value ph_51442 = c.fn->held_()[1]; const double d_51446 = num(c.fn->held_()[2]);  Value x_51450 = c[0]; Value y_51451 = c[1]; 
double a2_51452 = 0.0;
Value m3_51453 = ({ const Value t114423[] = {({ double t114424 = (num(x_51450) * 0.8); add(Value(t114424), element(element(l_51444, 0.0), 5.0)); }), Value(({ double t114425 = (num(y_51451) * 0.8); (t114425 + (num(ph_51442) * 0.012)); }))}; call(G.fb_1196, undefined, t114423, uint32_t(2)); }); Value m22_51454 = ({ const Value t114426[] = {Value((num(x_51450) * 1.9)), ({ double t114427 = (num(y_51451) * 1.9); add(Value(t114427), element(element(l_51444, 0.0), 5.0)); })}; call(G.fb_1196, undefined, t114426, uint32_t(2)); });
for (Walk t114428(l_51444); t114428.next();) { const Value t114429 = listOf(t114428.now()); Value hx7_51455 = element(t114429, 0.0); Value hy2_51456 = element(t114429, 1.0); Value L2_51457 = element(t114429, 2.0); Value drop2_51458 = element(t114429, 3.0); Value w_51459 = element(t114429, 4.0); Value s2_51460 = element(t114429, 5.0); Value k_51461 = element(t114429, 6.0);
{
double t_51462 = (((num(x_51450) - num(hx7_51455)) * d_51446) / num(L2_51457));
if (((t_51462 < (-0.16)) || (t_51462 > 1.05))) {
continue;
}
double p_51463 = Jmax(0.0, t_51462); double yc_51464 = ({ double t114430 = (num(hy2_51456) - ((num(drop2_51458) * (1.0 - std::exp(((-1.7) * p_51463)))) / 0.82)); (t114430 + ((t_51462 < 0.1) ? (((((0.5 * (0.1 - t_51462)) * (0.1 - t_51462)) * 8.0) * num(w_51459)) * 6.0) : 0.0)); }); double W__51465 = (num(w_51459) * ((1.0 - (0.1 * p_51463)) + ((0.9 * p_51463) * p_51463))); double v_51466 = (({ double t114431 = (num(y_51451) - yc_51464); (t114431 + (0.03 * num(m3_51453))); }) / W__51465);
if (((v_51466 < (-2.6)) || (v_51466 > 3.4))) {
continue;
}
Value th_51467 = ({ const Value t114432[] = {add(Value((t_51462 * 0.13)), s2_51460), Value((({ double t114433 = ((v_51466 * 0.17) + (0.05 * num(m22_51454))); (t114433 + (num(s2_51460) * 0.713)); }) + 0.31))}; call(G.fb_1196, undefined, t114432, uint32_t(2)); }); double tuft3_51468 = std::exp((-Jpow(((t_51462 - 0.02) / 0.11), 2.0))); Value up6_51469 = ((v_51466 > 0.0) ? ({ const Value t114434[] = {Value(0.85), Value(0.3), Value(tuft3_51468)}; call(G.mix_26, undefined, t114434, uint32_t(3)); }) : Value(1.5)); double e_51470 = ({ double t114438 = ({ double t114436 = std::exp((((-v_51466) * v_51466) * num(up6_51469))); (t114436 * num(({ const Value t114435[] = {Value(t_51462), Value((-0.16)), Value(0.03)}; call(G.ease_28, undefined, t114435, uint32_t(3)); }))); }); (t114438 * (1.0 - num(({ const Value t114437[] = {Value((t_51462 + (0.2 * num(m3_51453)))), Value(0.42), Value(1.02)}; call(G.ease_28, undefined, t114437, uint32_t(3)); })))); });
(void)(a2_51452 = ({ double t114442 = a2_51452; (t114442 + ({ double t114441 = (num(k_51461) * e_51470); (t114441 * num(({ const Value t114439[] = {Value(({ double t114440 = (0.4 + (1.25 * num(th_51467))); (t114440 + ((1.1 * tuft3_51468) * num(add(Value(0.7), m22_51454)))); }))}; call(G.clamp_25, undefined, t114439, uint32_t(1)); }))); })); }));
}
}
(void)(G.A_1198 = Value((1.0 - std::exp(((-1.6) * a2_51452)))));
(void)(G.H2_1199 = Value(0.0));
(void)(G.O_1200 = Value((0.2 * (1.0 - num(G.A_1198)))));
return undefined;
}
// constructor 45360
Value w8187(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_51757 = c[0]; 
(void)({ const Value t114760 = world_51757; set(self, NM(32), t114760, SITE(77046)); t114760; });
(void)({ const double t114766 = double(i32(num(({ Value t114765 = ({ Value t114764 = get(world_51757, NM(72), SITE(77047)); add(t114764, Value(Jmod((7919.0 * num(({ const Value t114762 = ({ Arr* t114761 = array(1); spread(t114761, get(get(world_51757, NM(62), SITE(77048)), NM(1), SITE(77049))); Value{t114761}; }); ({ const Value t114763[] = {Value(function(w8188, "", 2, {}, 2)), Value(7.0)}; invoke(t114762, NM(473), SITE(77050), t114763, uint32_t(2)); }); }))), 1000000.0))); }); add(t114765, Value((104729.0 * double(i32(num(get(world_51757, NM(320), SITE(77051)))) | i32(0.0))))); }))) | i32(0.0)); set(self, NM(72), Value(t114766), SITE(77052)); t114766; });
(void)({ const Value t114767 = construct(global(NM(369), SITE(77053)), nullptr, uint32_t(0)); set(self, NM(413), t114767, SITE(77054)); t114767; });
(void)({ const Value t114768 = Value(array()); set(self, NM(1094), t114768, SITE(77055)); t114768; });
(void)({ const Value t114769 = Value(array()); set(self, NM(1196), t114769, SITE(77056)); t114769; });
(void)({ const double t114770 = 0.0; set(self, NM(86), Value(t114770), SITE(77057)); t114770; });
(void)({ const double t114771 = 0.0; set(self, NM(1416), Value(t114771), SITE(77058)); t114771; });
(void)({ const Value t114772 = null; set(self, NM(1804), t114772, SITE(77059)); t114772; });
(void)({ const Value t114773 = null; set(self, NM(2669), t114773, SITE(77060)); t114773; });
(void)({ const Value t114774 = listed({Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1197), t114774, SITE(77061)); t114774; });
(void)({ const Value t114775 = null; set(self, NM(94), t114775, SITE(77062)); t114775; });
(void)({ const Value t114776 = null; set(self, NM(65), t114776, SITE(77063)); t114776; });
(void)({ const Value t114777 = null; set(self, NM(2670), t114777, SITE(77064)); t114777; });
(void)({ const double t114778 = 0.0; set(self, NM(2169), Value(t114778), SITE(77065)); t114778; });
(void)({ const Value t114779 = null; set(self, NM(359), t114779, SITE(77066)); t114779; });
(void)({ const double t114780 = 0.0; set(self, NM(1143), Value(t114780), SITE(77067)); t114780; });
(void)({ const bool t114781 = false; set(self, NM(891), Value(t114781), SITE(77068)); t114781; });
(void)({ const double t114782 = G.ROWS__1192; set(self, NM(2671), Value(t114782), SITE(77069)); t114782; });
(void)({ const Value t114783 = construct(global(NM(369), SITE(77070)), nullptr, uint32_t(0)); set(self, NM(1629), t114783, SITE(77071)); t114783; });
(void)({ const Value t114784 = construct(global(NM(369), SITE(77072)), nullptr, uint32_t(0)); set(self, NM(1212), t114784, SITE(77073)); t114784; });
(void)({ const Value t114786 = ({ const Value t114785[] = {Value(768.0)}; construct(global(NM(1144), SITE(77074)), t114785, uint32_t(1)); }); set(self, NM(2672), t114786, SITE(77075)); t114786; });
return self;
}
// kind 46067
Value w8214(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t115315 = ({ Value t115312; t115312 = ({ const Value t115314 = ({ Value t115313 = G.KINDS__1265; element(t115313, get(get(self, NM(1115), SITE(77656)), NM(287), SITE(77657))); }); if (t115314.none()) goto L115311; element(t115314, 0.0); }); L115311: t115312; }); truthy(t115315) ? t115315 : TX(26); });
}
// function 49094
Value w8441(const Call& c) { (void)c;   const Value turn4_53578 = c.fn->held_()[0]; const Value X_53580 = c.fn->held_()[1]; const Value paint4_53579 = c.fn->held_()[2];   
return ({ const Value t119391[] = {X_53580, paint4_53579}; call(turn4_53578, undefined, t119391, uint32_t(2)); });
}
// palm 53838
Value w8511(const Call& c) { Globals& G = *now_; (void)c;     Value P14_53984 = c[0]; Value a2_53985 = c[1]; Value b_53986 = c[2]; Value h4_53987 = c[3]; Value t120189 = c[4]; if (t120189.undef()) t120189 = Value(0.0); Value n3_53988 = t120189; 
double lean5_53989 = ((num(({ const Value t120190[] = {n3_53988, Value(71.0)}; call(G.hash_29, undefined, t120190, uint32_t(2)); })) - 0.5) * 0.5); Value X_53990 = add(a2_53985, Value(lean5_53989)); Value Y_53991 = add(b_53986, h4_53987); bool near11_53992 = less(get(P14_53984, NM(191), SITE(81460)), Value(3.0), 1); Value bark2_53993 = listed({Value(124.0), Value(102.0), Value(78.0)});
(void)({ const Value t120191 = P14_53984; ({ const Value t120192[] = {listed({listed({Value((num(a2_53985) - 0.27)), b_53986}), listed({Value((num(add(a2_53985, Value((lean5_53989 * 0.5)))) - 0.19)), add(b_53986, Value((num(h4_53987) * 0.5)))}), listed({Value((num(X_53990) - 0.17)), Y_53991}), listed({add(X_53990, Value(0.17)), Y_53991}), listed({add(add(a2_53985, Value((lean5_53989 * 0.5))), Value(0.19)), add(b_53986, Value((num(h4_53987) * 0.5)))}), listed({add(a2_53985, Value(0.27)), b_53986})}), bark2_53993, Value(near11_53992)}; invoke(t120191, NM(203), SITE(81461), t120192, uint32_t(3)); }); });
if (less(get(P14_53984, NM(191), SITE(81462)), Value(9.0), 1)) {
(void)({ const Value t120193 = P14_53984; ({ const Value t120194[] = {({ const Value t120195 = global(NM(126), SITE(81463)); ({ const Value t120196[] = {made(SHAPE(9), {Value(double(i32((num(h4_53987) * 2.2)) | i32(0.0)))}), Value(function(w8512, "", 2, {h4_53987, a2_53985, Value(lean5_53989), b_53986}, 2))}; invoke(t120195, NM(127), SITE(81464), t120196, uint32_t(2)); }); }), ({ const Value t120197 = get(P14_53984, NM(956), SITE(81465)); ({ const Value t120198[] = {G.BLACK2_263, Value(0.28)}; invoke(t120197, NM(188), SITE(81466), t120198, uint32_t(2)); }); }), Value(0.8)}; invoke(t120193, NM(205), SITE(81467), t120194, uint32_t(3)); }); });
}

{ double e_54011 = 0.0;
for (; (e_54011 < 8.0); (e_54011 = (e_54011 + 1.0))) {
(void)({ double t120203 = ((-0.2) + ((1.4 * ({ double t120201 = e_54011; (t120201 + (0.5 * num(({ const Value t120200[] = {n3_53988, Value(e_54011), Value(3.0)}; call(G.hash_29, undefined, t120200, uint32_t(3)); })))); })) / 7.5)); double t120204 = (1.7 + (0.35 * num(({ const Value t120202[] = {n3_53988, Value(e_54011)}; call(G.hash_29, undefined, t120202, uint32_t(2)); })))); f8513(t120203, t120204, listed({Value(58.0), Value(84.0), Value(50.0)}), X_53990, Y_53991, P14_53984); });
} }
(void)({ const Value t120205 = P14_53984; ({ const Value t120206[] = {listed({listed({Value((num(X_53990) - 0.18)), Value((num(Y_53991) - 1.05))}), listed({Value((num(X_53990) - 0.42)), Value((num(Y_53991) - 0.3))}), listed({Value((num(X_53990) - 0.3)), add(Y_53991, Value(0.12))}), listed({add(X_53990, Value(0.3)), add(Y_53991, Value(0.12))}), listed({add(X_53990, Value(0.42)), Value((num(Y_53991) - 0.3))}), listed({add(X_53990, Value(0.18)), Value((num(Y_53991) - 1.05))})}), listed({Value(134.0), Value(108.0), Value(76.0)}), Value(near11_53992)}; invoke(t120205, NM(203), SITE(81468), t120206, uint32_t(3)); }); });
{ double e_54012 = 0.0;
for (; (e_54012 < 9.0); (e_54012 = (e_54012 + 1.0))) {
(void)({ double t120211 = ((-0.12) + ((1.24 * ({ double t120209 = e_54012; (t120209 + (0.5 * num(({ const Value t120208[] = {n3_53988, Value(e_54012), Value(4.0)}; call(G.hash_29, undefined, t120208, uint32_t(3)); })))); })) / 8.5)); double t120212 = (1.9 + (0.4 * num(({ const Value t120210[] = {n3_53988, Value(e_54012), Value(1.0)}; call(G.hash_29, undefined, t120210, uint32_t(3)); })))); f8513(t120211, t120212, listed({Value(78.0), Value(108.0), Value(62.0)}), X_53990, Y_53991, P14_53984); });
} }
return undefined;
}
// function 54865
Value w8605(const Call& c) { (void)c;     Value e_54643 = c[0]; 
return listed({listed({Value(((-20.0) + (num(e_54643) * 5.2))), Value((0.4 + (num(e_54643) * 0.42)))}), listed({Value(((-20.0) + (num(e_54643) * 5.2))), Value((1.4 + (num(e_54643) * 0.42)))})});
}
// function 55050
Value w8632(const Call& c) { Globals& G = *now_; (void)c;   const Value V3_54754 = c.fn->held_()[0]; const Value soft9_54757 = c.fn->held_()[1]; const Value low9_54755 = c.fn->held_()[2]; const Value more7_54756 = c.fn->held_()[3];  Value X_54758 = c[0]; Value z_54759 = c[1]; Value base9_54760 = c[2]; Value k_54761 = c[3]; Value sd_54762 = c[4]; Value w_54763 = c[5]; 
Value B8_54764 = ({ const Value t122325[] = {w_54763, X_54758}; call(G.far2_345, undefined, t122325, uint32_t(2)); }); double R3_54765 = (0.5 + (0.5 * num(({ const Value t122326[] = {sd_54762, add(Value(1430.0), k_54761), Value((num(X_54758) / ((num(z_54759) * 0.9) + 400.0)))}; call(G.noise_30, undefined, t122326, uint32_t(3)); })))); Value q2_54766 = ({ const Value t122327[] = {sd_54762, add(Value(1440.0), k_54761), Value((num(X_54758) / ((num(z_54759) * 0.16) + 80.0)))}; call(G.noise_30, undefined, t122327, uint32_t(3)); });
if (less(z_54759, Value(62.0), 0)) {
return Value(({ Value t122329 = add(V3_54754, Value(1.6)); Jmax(num(t122329), ({ double t122328 = (num(base9_54760) - 1.4); (t122328 + (0.3 * num(q2_54766))); })); }));
}
if (less(z_54759, Value(78.0), 0)) {
return Value((less(B8_54764, Value(90.0), 0) ? ({ Value t122330 = add(V3_54754, Value(1.4)); Jmax(num(t122330), (num(base9_54760) - 2.0)); }) : ({ Value t122331 = add(V3_54754, Value(0.9)); Jmax(num(t122331), (num(base9_54760) - 3.4)); })));
}
double d_54767 = Jmax(0.0, ((num(z_54759) - Jmax(70.0, num(B8_54764))) - 20.0)); Value up6_54768 = ({ Value t122336 = ({ Value t122335 = ({ const Value t122332[] = {Value((num(base9_54760) - 1.5)), add(V3_54754, Value(3.0)), ({ const Value t122333[] = {B8_54764, Value(80.0), Value(200.0)}; call(G.ease_28, undefined, t122333, uint32_t(3)); })}; call(G.mix_26, undefined, t122332, uint32_t(3)); }); add(t122335, Value(({ double t122334 = (1.0 - std::exp(((-d_54767) / num(soft9_54757)))); (t122334 * num(add(low9_54755, Value((num(more7_54756) * R3_54765))))); }))); }); add(t122336, Value(((2.0 + (num(z_54759) * 0.003)) * num(q2_54766)))); });
return ({ const Value t122337[] = {Value((num(V3_54754) - 3.0)), up6_54768, ({ const Value t122338[] = {Value((num(z_54759) - num(B8_54764))), Value(((-12.0) - (num(z_54759) * 0.05))), Value((8.0 + (num(z_54759) * 0.05)))}; call(G.ease_28, undefined, t122338, uint32_t(3)); })}; call(G.mix_26, undefined, t122337, uint32_t(3)); });
}
// single 55086
Value w8640(const Call& c) { (void)c;     Value f3_54810 = c[0]; 
return Value(function(w8641, "", 3, {f3_54810}, 2));
}
// share 55129
Value w8649(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_54846 = c.fn->held_()[0]; const Value K_54837 = c.fn->held_()[1];  Value X_54854 = c[0]; 
return Value(({ Value t122569 = ({ const Value t122565[] = {({ const Value t122566[] = {sd_54846, Value(1671.0), Value((num(X_54854) / 640.0))}; call(G.noise_30, undefined, t122566, uint32_t(3)); }), Value((-0.1)), Value(0.1)}; call(G.ease_28, undefined, t122565, uint32_t(3)); }); (num(t122569) * num(({ const Value t122567 = get(K_54837, NM(90), SITE(82885)); ({ const Value t122568[] = {X_54854, Value(function(w8650, "", 1, {}, 2))}; invoke(t122567, NM(266), SITE(82886), t122568, uint32_t(2)); }); }))); }));
}
// warm4 55384
Value w8671(const Call& c) { (void)c;     Value e_54959 = c[0]; 
return Value(less(get(e_54959, NM(300), SITE(82985)), Value(0.25), 0));
}
// crystals 55987
Value w8737(const Call& c) { Globals& G = *now_; (void)c;     Value K_55211 = c[0]; Value q2_55212 = c[1]; Value T4_55213 = c[2]; 
Value P14_55214 = f89(K_55211, T4_55213, undefined);
(void)({ const Value t123174[] = {P14_55214, Value((-1.4)), Value(2.8)}; call(G.table4_1538, undefined, t123174, uint32_t(3)); });
{ double e_55215 = 0.0;
for (; (e_55215 < 7.0); (e_55215 = (e_55215 + 1.0))) {
{
double a2_55216 = ((-1.2) + (e_55215 * 0.38)); double h4_55217 = (0.16 + (0.22 * num(({ const Value t123176[] = {get(q2_55212, NM(78), SITE(83291)), Value(e_55215)}; call(G.hash_29, undefined, t123176, uint32_t(2)); }))));
(void)({ const Value t123177 = P14_55214; ({ const Value t123178[] = {listed({listed({Value((a2_55216 - 0.09)), Value(0.8)}), listed({Value((a2_55216 - 0.06)), Value((0.8 + (h4_55217 * 0.7)))}), listed({Value(a2_55216), Value((0.8 + h4_55217))}), listed({Value((a2_55216 + 0.08)), Value((0.8 + (h4_55217 * 0.66)))}), listed({Value((a2_55216 + 0.1)), Value(0.8)})}), (truthy(Jmod(e_55215, 3.0)) ? listed({Value(206.0), Value(214.0), Value(222.0)}) : listed({Value(150.0), Value(120.0), Value(170.0)}))}; invoke(t123177, NM(203), SITE(83292), t123178, uint32_t(2)); }); });
}
} }
(void)({ const Value t123179[] = {P14_55214, TX(6604), Value(0.0), Value(1.7), Value(0.5), listed({Value(84.0), Value(96.0), Value(120.0)}), Value(0.8)}; call(G.board3_1542, undefined, t123179, uint32_t(7)); });
if (truthy(({ const Value t123180[] = {K_55211}; call(G.out3_1533, undefined, t123180, uint32_t(1)); }))) {
{
(void)({ const Value t123181[] = {K_55211, q2_55212, Value((-2.3)), made(SHAPE(1445), {Value(1.0), Value(2.0), TX(6049)})}; call(G.one3_1536, undefined, t123181, uint32_t(4)); });
(void)({ const Value t123182[] = {K_55211, q2_55212, Value(2.4), made(SHAPE(171), {Value((-1.0))}), Value(1.0)}; call(G.one3_1536, undefined, t123182, uint32_t(5)); });
}
}
return undefined;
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
// lightLine 58770
Value w8990(const Call& c) { Globals& G = *now_; (void)c;     Value K_56480 = c[0]; Value P14_56481 = c[1]; Value l_56482 = c[2]; Value q2_56483 = c[3]; Value t126446 = c[4]; if (t126446.undef()) t126446 = Value(1.6); Value w_56484 = t126446; 
if (equal(Value(kindOf(q2_56483)), TX(1581))) {
return ({ ({ const bool t126448 = less(get(get(K_56480, NM(190), SITE(85274)), NM(179), SITE(85275)), Value(0.02), 0); t126448 ? Value(t126448) : ({ const Value t126447[] = {K_56480, P14_56481, Value(function(w8991, "", 2, {l_56482, q2_56483, w_56484}, 2))}; call(G.alive_1366, undefined, t126447, uint32_t(3)); }); }); undefined; });
}
Value d_56485 = get(get(K_56480, NM(190), SITE(85276)), NM(179), SITE(85277));
if (less(d_56485, Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t126449 = P14_56481; ({ const Value t126450[] = {l_56482, ({ const Value t126451 = K_56480; ({ const Value t126452[] = {q2_56483, Value((0.24 * num(d_56485)))}; invoke(t126451, NM(188), SITE(85278), t126452, uint32_t(2)); }); }), Value((num(w_56484) * 3.0))}; invoke(t126449, NM(205), SITE(85279), t126450, uint32_t(3)); }); });
(void)({ const Value t126453 = P14_56481; ({ const Value t126454[] = {l_56482, ({ const Value t126455 = K_56480; ({ const Value t126456[] = {({ const Value t126457 = K_56480; ({ const Value t126458[] = {q2_56483, G.WHITE2_261, Value(0.3)}; invoke(t126457, NM(189), SITE(85280), t126458, uint32_t(3)); }); }), Value((0.92 * num(d_56485)))}; invoke(t126455, NM(188), SITE(85281), t126456, uint32_t(2)); }); }), w_56484}; invoke(t126453, NM(205), SITE(85282), t126454, uint32_t(3)); }); });
return undefined;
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
// function 60481
Value w9113(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_56972 = c.fn->held_()[0];  Value __56975 = c[0]; Value e_56976 = c[1]; 
return listed({Value(({ double t127402 = ((-26.0) + (num(e_56976) * 5.2)); (t127402 + (2.4 * num(({ const Value t127401[] = {s2_56972, e_56976}; call(G.hash_29, undefined, t127401, uint32_t(2)); })))); })), Value((9.0 + ({ double t127404 = (13.0 * num(({ const Value t127403[] = {s2_56972, e_56976, Value(1.0)}; call(G.hash_29, undefined, t127403, uint32_t(3)); }))); (t127404 * (1.0 - (std::fabs((num(e_56976) - 5.0)) / 9.0))); }))), Value((2.4 + (1.5 * num(({ const Value t127405[] = {s2_56972, e_56976, Value(2.0)}; call(G.hash_29, undefined, t127405, uint32_t(3)); }))))), e_56976});
}
// goldcar 62140
Value w9282(const Call& c) { Globals& G = *now_; (void)c;     Value K_58003 = c[0]; Value q2_58004 = c[1]; Value T4_58005 = c[2]; 
Value P14_58006 = f89(K_58003, T4_58005, made(SHAPE(171), {Value((less(({ const Value t130170 = T4_58005; ({ const Value t130171[] = {Value(1.0)}; invoke(t130170, NM(97), SITE(87611), t130171, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t130172 = T4_58005; ({ const Value t130173[] = {get(T4_58005, NM(0), SITE(87612)), get(T4_58005, NM(33), SITE(87613)), Value(2.4)}; invoke(t130172, NM(281), SITE(87614), t130173, uint32_t(3)); }); });
(void)({ const Value t130174 = P14_58006; ({ const Value t130175[] = {listed({listed({Value((-2.3)), Value(0.28)}), listed({Value((-2.35)), Value(0.8)}), listed({Value((-1.6)), Value(0.95)}), listed({Value((-0.9)), Value(1.16)}), listed({Value(0.1), Value(1.14)}), listed({Value(1.2), Value(0.72)}), listed({Value(2.3), Value(0.5)}), listed({Value(2.3), Value(0.28)})}), listed({Value(214.0), Value(170.0), Value(70.0)})}; invoke(t130174, NM(203), SITE(87615), t130175, uint32_t(2)); }); });
(void)({ const Value t130176 = P14_58006; ({ const Value t130177[] = {listed({listed({Value((-1.0)), Value(1.0)}), listed({Value((-0.8)), Value(1.1)}), listed({Value(0.05), Value(1.08)}), listed({Value(0.7), Value(0.84)})}), listed({Value(50.0), Value(54.0), Value(60.0)})}; invoke(t130176, NM(203), SITE(87616), t130177, uint32_t(2)); }); });
for (Walk t130178(listed({Value((-1.4)), Value(1.4)})); t130178.next();) { Value a2_58007 = t130178.now();
(void)({ const Value t130179 = P14_58006; ({ const Value t130180[] = {a2_58007, Value(0.34), Value(0.34), listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t130179, NM(207), SITE(87617), t130180, uint32_t(4)); }); });
}
{ double e_58008 = 0.0;
for (; (e_58008 < 5.0); (e_58008 = (e_58008 + 1.0))) {
(void)({ const Value t130182[] = {K_58003, q2_58004, Value(((e_58008 < 3.0) ? ((-4.4) + (e_58008 * 0.8)) : (1.2 + (e_58008 * 0.8)))), made(SHAPE(1526), {Value(((e_58008 < 3.0) ? 1.0 : (-1.0))), (truthy(double(i32(e_58008) & i32(1.0))) ? TX(607) : ({ 0.0; undefined; })), ((e_58008 == 2.0) ? TX(46) : ({ 0.0; undefined; }))}), Value(e_58008)}; call(G.one4_1743, undefined, t130182, uint32_t(5)); });
} }
return undefined;
}
// function 63358
Value w9411(const Call& c) { (void)c;   const Value K_58771 = c.fn->held_()[0]; const Value i_58772 = c.fn->held_()[1];  Value X_58783 = c[0]; 
return Value((num(({ const Value t132246 = get(K_58771, NM(62), SITE(88858)); ({ const Value t132247[] = {X_58783, get(i_58772, NM(74), SITE(88859))}; invoke(t132246, NM(6), SITE(88860), t132247, uint32_t(2)); }); })) - 2.4));
}
// raftcamp 63487
Value w9423(const Call& c) { Globals& G = *now_; (void)c;     Value K_58871 = c[0]; Value i_58872 = c[1]; Value T4_58873 = c[2]; 
Value P14_58874 = ({ const Value t132485[] = {K_58871, ({ const Value t132486[] = {K_58871, i_58872, T4_58873}; call(G.atRoad_1761, undefined, t132486, uint32_t(3)); })}; call(G.kit4_1759, undefined, t132485, uint32_t(2)); });
{
Value G14_58879 = get(({ Value t132489 = get(K_58871, NM(344), SITE(89003)); element(t132489, get(({ const Value t132487 = get(K_58871, NM(90), SITE(89004)); ({ const Value t132488[] = {get(i_58872, NM(81), SITE(89005)), Value(12.0)}; invoke(t132487, NM(6), SITE(89006), t132488, uint32_t(2)); }); }), NM(348), SITE(89007))); }), NM(336), SITE(89008));
(void)({ const Value t132490 = P14_58874; ({ const Value t132491[] = {listed({listed({Value((-3.4)), Value((-0.3))}), listed({Value((-1.6)), Value(0.12)}), listed({Value(2.0), Value(0.34)}), listed({Value(9.0), Value(0.42)}), listed({Value(17.0), Value(0.36)}), listed({Value(21.0), Value(0.16)}), listed({Value(23.0), Value((-0.3))})}), ({ const Value t132492 = K_58871; ({ const Value t132493[] = {({ const Value t132494 = K_58871; ({ const Value t132495[] = {Value(0.0), ({ const Value t132496 = get(K_58871, NM(190), SITE(89009)); ({ const Value t132497[] = {(truthy(({ const Value t132498 = global(NM(126), SITE(89010)); ({ const Value t132499[] = {G14_58879}; invoke(t132498, NM(1505), SITE(89011), t132499, uint32_t(1)); }); })) ? G14_58879 : listed({Value(178.0), Value(128.0), Value(98.0)}))}; invoke(t132496, NM(229), SITE(89012), t132497, uint32_t(1)); }); })}; invoke(t132494, NM(248), SITE(89013), t132495, uint32_t(2)); }); })}; invoke(t132492, NM(188), SITE(89014), t132493, uint32_t(1)); }); }), Value(false)}; invoke(t132490, NM(203), SITE(89015), t132491, uint32_t(3)); }); });
}
(void)f9424((-12.0), listed({Value(150.0), Value(156.0), Value(160.0)}), P14_58874);
(void)f9424((-4.4), listed({Value(196.0), Value(160.0), Value(62.0)}), P14_58874);
for (Walk t132500(listed({listed({Value(7.0), listed({Value(206.0), Value(110.0), Value(66.0)})}), listed({Value(12.4), listed({Value(84.0), Value(124.0), Value(92.0)})}), listed({Value(18.0), listed({Value(80.0), Value(112.0), Value(150.0)})})})); t132500.next();) { const Value t132501 = listOf(t132500.now()); Value a2_58880 = element(t132501, 0.0); Value q2_58881 = element(t132501, 1.0);
{
(void)({ const Value t132502 = P14_58874; ({ const Value t132503[] = {listed({listed({Value((num(a2_58880) - 1.7)), Value(0.0)}), listed({Value((num(a2_58880) - 0.3)), Value(1.3)}), listed({add(a2_58880, Value(0.4)), Value(1.3)}), listed({add(a2_58880, Value(1.7)), Value(0.0)})}), q2_58881}; invoke(t132502, NM(203), SITE(89016), t132503, uint32_t(2)); }); });
(void)({ const Value t132504 = P14_58874; ({ const Value t132505[] = {listed({listed({add(a2_58880, Value(0.4)), Value(1.3)}), listed({add(a2_58880, Value(1.7)), Value(0.0)}), listed({add(a2_58880, Value(0.2)), Value(0.0)})}), Value(0.2)}; invoke(t132504, NM(210), SITE(89017), t132505, uint32_t(2)); }); });
if (less(get(get(K_58871, NM(190), SITE(89018)), NM(179), SITE(89019)), Value(0.3), 1)) {
(void)({ const Value t132506 = P14_58874; ({ const Value t132507[] = {a2_58880, Value(0.5), Value(2.0), G.WARM3_262, Value(0.5)}; invoke(t132506, NM(219), SITE(89020), t132507, uint32_t(5)); }); });
}
}
}
(void)({ const Value t132508 = P14_58874; ({ const Value t132509[] = {Value(0.4), Value(0.7), Value(2.6), Value(0.1), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t132508, NM(204), SITE(89021), t132509, uint32_t(5)); }); });
(void)({ const Value t132510 = P14_58874; ({ const Value t132511[] = {listed({listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.6), Value(0.7)})}), listed({listed({Value(2.8), Value(0.0)}), listed({Value(2.8), Value(0.7)})})}), get(P14_58874, NM(196), SITE(89022)), Value(1.0)}; invoke(t132510, NM(205), SITE(89023), t132511, uint32_t(3)); }); });
(void)({ const Value t132512 = P14_58874; ({ const Value t132513[] = {Value(0.7), Value(0.8), Value(0.5), Value(0.3), listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t132512, NM(204), SITE(89024), t132513, uint32_t(5)); }); });
(void)({ const Value t132514 = P14_58874; ({ const Value t132515[] = {Value(1.0), Value(1.2), Value(0.1), Value(0.6), Value(4.0), Value(0.22), Value(5.0)}; invoke(t132514, NM(220), SITE(89025), t132515, uint32_t(7)); }); });
if (less(get(get(K_58871, NM(190), SITE(89026)), NM(179), SITE(89027)), Value(0.3), 1)) {
(void)({ const Value t132516 = P14_58874; ({ const Value t132517[] = {Value(3.6), Value(0.4), Value(5.0), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.5)}; invoke(t132516, NM(219), SITE(89028), t132517, uint32_t(5)); }); });
}
if (less(get(get(K_58871, NM(91), SITE(89029)), NM(69), SITE(89030)), Value(0.3), 0)) {
(void)({ const Value t132518 = listed({listed({Value((-8.0)), made(SHAPE(1505), {Value((-1.0)), TX(608), Value(2.0)})}), listed({Value(0.2), made(SHAPE(1161), {Value(1.0), TX(608)})}), listed({Value(4.4), made(SHAPE(1161), {Value((-1.0)), TX(847)})}), listed({Value(5.4), made(SHAPE(1161), {Value((-1.0)), TX(847)})}), listed({Value(9.6), made(SHAPE(175), {Value((-1.0)), TX(606)})})}); ({ const Value t132519[] = {Value(function(w9426, "", 2, {K_58871, i_58872}, 2))}; invoke(t132518, NM(12), SITE(89031), t132519, uint32_t(1)); }); });
}
return undefined;
}
// function 64404
Value w9494(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59196 = c[0]; 
return ({ const Value t132910[] = {add(s2_59196, Value(20.0)), made(SHAPE(1560), {Value(0.22), Value(0.5), Value(7.0)})}; call(G.round6_1801, undefined, t132910, uint32_t(2)); });
}
// arm3 65406
Value f9648(double x_59871, double y_59872, Value a2_59873, double L2_59874, double t_59875, double d_59876, Value P14_59864, Value bark2_59867, Value T4_59863, Value ends4_59869) { 
double X_59877 = (x_59871 + (std::sin(num(a2_59873)) * L2_59874)); double Y_59878 = (y_59872 + (std::cos(num(a2_59873)) * L2_59874));
(void)({ const Value t134527 = P14_59864; ({ const Value t134528[] = {listed({listed({Value((x_59871 - t_59875)), Value((y_59872 - 0.2))}), listed({Value((x_59871 + t_59875)), Value((y_59872 - 0.2))}), listed({Value((X_59877 + (t_59875 * 0.45))), Value(Y_59878)}), listed({Value((X_59877 - (t_59875 * 0.45))), Value(Y_59878)})}), bark2_59867, Value(false)}; invoke(t134527, NM(203), SITE(90155), t134528, uint32_t(3)); }); });
(void)({ const Value t134529 = P14_59864; ({ const Value t134530[] = {listed({listed({listed({Value((x_59871 - t_59875)), Value(y_59872)}), listed({Value((X_59877 - (t_59875 * 0.45))), Value(Y_59878)})}), listed({listed({Value((x_59871 + t_59875)), Value(y_59872)}), listed({Value((X_59877 + (t_59875 * 0.45))), Value(Y_59878)})})}), get(T4_59863, NM(195), SITE(90156)), Value(0.7)}; invoke(t134529, NM(205), SITE(90157), t134530, uint32_t(3)); }); });
(void)({ const Value t134531 = ends4_59869; ({ const Value t134532[] = {listed({Value(X_59877), Value(Y_59878)})}; invoke(t134531, NM(5), SITE(90158), t134532, uint32_t(1)); }); });
if (truthy(d_59876)) {
for (Walk t134533(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t134533.next();) { Value e_59879 = t134533.now();
(void)f9648(X_59877, (Y_59878 - 0.05), Value(({ double t134536 = (num(a2_59873) * 0.7); (t134536 + (num(e_59879) * (0.55 + (0.2 * num(({ const Value t134534 = T4_59863; ({ const Value t134535[] = {lengthOf(ends4_59869, SITE(90159))}; invoke(t134534, NM(97), SITE(90160), t134535, uint32_t(1)); }); })))))); })), (L2_59874 * 0.56), (t_59875 * 0.46), (d_59876 - 1.0), P14_59864, bark2_59867, T4_59863, ends4_59869);
}
}
return undefined;
}
// function 65991
Value w9709(const Call& c) { (void)c;   const Value K_60226 = c.fn->held_()[0]; const Value i_60227 = c.fn->held_()[1];   
(void)({ const Value t135769 = K_60226; ({ const Value t135770[] = {TX(7181), add(get(i_60227, NM(81), SITE(91033)), Value(4.0)), Value((num(get(i_60227, NM(74), SITE(91034))) - 2.0)), made(SHAPE(1580), {Value((-1.0)), get(K_60226, NM(94), SITE(91035))})}; invoke(t135769, NM(914), SITE(91036), t135770, uint32_t(4)); }); });
return undefined;
}
// sandtown 66020
Value w9712(const Call& c) { Globals& G = *now_; (void)c;     Value K_60250 = c[0]; Value i_60251 = c[1]; Value T4_60252 = c[2]; 
if (!truthy(({ const Value t135831[] = {K_60250, i_60251, Value((-40.0)), Value(40.0)}; call(G.wide2_1857, undefined, t135831, uint32_t(4)); }))) {
return undefined;
}
Value sandc_60253 = ({ const Value t135832 = K_60250; ({ const Value t135833[] = {({ const Value t135834 = K_60250; ({ const Value t135835[] = {get(i_60251, NM(74), SITE(91072)), ({ const Value t135836 = get(K_60250, NM(190), SITE(91073)); ({ const Value t135837[] = {listed({Value(212.0), Value(162.0), Value(118.0)})}; invoke(t135836, NM(229), SITE(91074), t135837, uint32_t(1)); }); })}; invoke(t135834, NM(248), SITE(91075), t135835, uint32_t(2)); }); })}; invoke(t135832, NM(188), SITE(91076), t135833, uint32_t(1)); }); });
{ double e_60254 = 0.0;
for (; (e_60254 < 4.0); (e_60254 = (e_60254 + 1.0))) {
{
Value P14_60255 = ({ const Value t135839[] = {K_60250, i_60251, T4_60252, Value(((-30.0) + (e_60254 * 17.0)))}; call(G.at5_1856, undefined, t135839, uint32_t(4)); }); double up6_60256 = Jmod(e_60254, 2.0); double w_60257 = (9.0 + (3.0 * num(({ const Value t135840 = T4_60252; ({ const Value t135841[] = {Value(e_60254)}; invoke(t135840, NM(97), SITE(91077), t135841, uint32_t(1)); }); })))); double h4_60258 = (3.6 + (up6_60256 * 3.2)); Value wall4_60259 = ({ const Value t135842 = T4_60252; ({ const Value t135843[] = {({ Value t135844 = listed({listed({Value(214.0), Value(184.0), Value(146.0)}), listed({Value(196.0), Value(168.0), Value(140.0)}), listed({Value(220.0), Value(200.0), Value(168.0)}), listed({Value(204.0), Value(160.0), Value(128.0)})}); element(t135844, e_60254); })}; invoke(t135842, NM(197), SITE(91078), t135843, uint32_t(1)); }); });
(void)({ const Value t135845 = P14_60255; ({ const Value t135846[] = {Value(0.0), Value(0.0), Value(w_60257), Value(h4_60258), wall4_60259}; invoke(t135845, NM(204), SITE(91079), t135846, uint32_t(5)); }); });
(void)({ const Value t135847 = P14_60255; ({ const Value t135848[] = {listed({listed({Value((-0.4)), Value(h4_60258)}), listed({Value((w_60257 * 0.24)), Value((h4_60258 + 2.4))}), listed({Value((w_60257 * 0.5)), Value((h4_60258 + 2.2))}), listed({Value((w_60257 * 0.56)), Value((h4_60258 + 1.1))}), listed({Value((w_60257 * 0.7)), Value((h4_60258 + 2.3))}), listed({Value((w_60257 + 0.4)), Value(h4_60258)})}), ({ const Value t135849 = T4_60252; ({ const Value t135850[] = {listed({Value(140.0), Value(96.0), Value(80.0)})}; invoke(t135849, NM(197), SITE(91080), t135850, uint32_t(1)); }); })}; invoke(t135847, NM(203), SITE(91081), t135848, uint32_t(2)); }); });
{ double q2_60261 = 0.0;
for (; (q2_60261 < 3.0); (q2_60261 = (q2_60261 + 1.0))) {
{ double u_60262 = 0.0;
for (; (u_60262 <= up6_60256); (u_60262 = (u_60262 + 1.0))) {
(void)({ const Value t135853 = P14_60255; ({ const Value t135854[] = {Value((w_60257 * (0.12 + (0.3 * q2_60261)))), Value((1.2 + (u_60262 * 3.2))), Value(1.1), Value(1.6), ({ const Value t135855 = T4_60252; ({ const Value t135856[] = {listed({Value(54.0), Value(46.0), Value(46.0)})}; invoke(t135855, NM(197), SITE(91082), t135856, uint32_t(1)); }); })}; invoke(t135853, NM(204), SITE(91083), t135854, uint32_t(5)); }); });
} }
} }
Value l_60260 = listed({listed({Value((-3.0)), Value((-0.2))})});
{ double q2_60263 = 0.0;
for (; (q2_60263 <= 10.0); (q2_60263 = (q2_60263 + 1.0))) {
(void)({ const Value t135858 = l_60260; ({ const Value t135859[] = {listed({Value(((-3.0) + ((q2_60263 * (w_60257 + 5.0)) / 10.0))), Value(Jmax(0.0, ({ double t135864 = ({ double t135862 = (1.2 + (1.3 * num(({ const Value t135860 = T4_60252; ({ const Value t135861[] = {Value((e_60254 + 20.0))}; invoke(t135860, NM(97), SITE(91084), t135861, uint32_t(1)); }); })))); (t135862 * Jpow(std::sin(((q2_60263 / 10.0) * M_PI)), 0.8)); }); (t135864 * (0.7 + (0.5 * std::sin(({ double t135863 = (q2_60263 * 0.9); (t135863 + e_60254); }))))); })))})}; invoke(t135858, NM(5), SITE(91085), t135859, uint32_t(1)); }); });
} }
(void)({ const Value t135865 = l_60260; ({ const Value t135866[] = {listed({Value((w_60257 + 2.0)), Value((-0.2))})}; invoke(t135865, NM(5), SITE(91086), t135866, uint32_t(1)); }); });
(void)({ const Value t135867 = P14_60255; ({ const Value t135868[] = {l_60260, sandc_60253, Value(false)}; invoke(t135867, NM(203), SITE(91087), t135868, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 67236
Value w9833(const Call& c) { (void)c;   const Value K_60672 = c.fn->held_()[0];  Value q2_60673 = c[0]; 
return ({ const Value t137084 = K_60672; ({ const Value t137085[] = {({ const Value t137086 = K_60672; ({ const Value t137087[] = {({ const Value t137088 = get(K_60672, NM(190), SITE(91837)); ({ const Value t137089[] = {q2_60673}; invoke(t137088, NM(229), SITE(91838), t137089, uint32_t(1)); }); }), get(get(K_60672, NM(190), SITE(91839)), NM(62), SITE(91840)), Value(0.14)}; invoke(t137086, NM(189), SITE(91841), t137087, uint32_t(3)); }); })}; invoke(t137084, NM(188), SITE(91842), t137085, uint32_t(1)); }); });
}
// text 67302
Value w9844(const Call& c) { (void)c;   const Value m3_60681 = c.fn->held_()[0]; const Value K_60678 = c.fn->held_()[1]; const Value c2_60684 = c.fn->held_()[2]; const Value X_60685 = c.fn->held_()[3]; const Value Y_60686 = c.fn->held_()[4]; const Value x_60679 = c.fn->held_()[5]; const Value dir_60683 = c.fn->held_()[6]; const Value y_60680 = c.fn->held_()[7];  Value t_60715 = c[0]; Value a2_60716 = c[1]; Value b_60717 = c[2]; Value h4_60718 = c[3]; Value col_60719 = c[4]; Value t137153 = c[5]; if (t137153.undef()) t137153 = TX(34); Value al_60720 = t137153; Value t137154 = c[6]; if (t137154.undef()) t137154 = Value(700.0); Value w_60721 = t137154; 
if (((num(h4_60718) * num(m3_60681)) < 3.4)) {
return undefined;
}
(void)({ const Value t137157 = ({ const Value t137155 = K_60678; ({ const Value t137156[] = {Value((num(h4_60718) * num(m3_60681))), w_60721}; invoke(t137155, NM(247), SITE(91889), t137156, uint32_t(2)); }); }); set(c2_60684, NM(48), t137157, SITE(91890)); t137157; });
(void)({ const Value t137158 = al_60720; set(c2_60684, NM(52), t137158, SITE(91891)); t137158; });
(void)({ const Value t137159 = col_60719; set(c2_60684, NM(49), t137159, SITE(91892)); t137159; });
(void)({ const Value t137160 = c2_60684; ({ const Value t137161[] = {t_60715, f9837(a2_60716, x_60679, m3_60681, dir_60683), Value(f9838(b_60717, y_60680, m3_60681))}; invoke(t137160, NM(53), SITE(91893), t137161, uint32_t(3)); }); });
(void)({ const Value t137162 = TX(35); set(c2_60684, NM(52), t137162, SITE(91894)); t137162; });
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
// capefarm 72078
Value w10139(const Call& c) { Globals& G = *now_; (void)c;     Value K_62994 = c[0]; Value i_62995 = c[1]; Value T4_62996 = c[2]; 
const Value t143413 = T4_62996; needObject(t143413); Value r_62997 = get(t143413, NM(97), SITE(95790)); Value d_62998 = ({ const Value t143414[] = {T4_62996}; call(G.flip_2027, undefined, t143414, uint32_t(1)); }); double k_62999 = double(i32((num(({ const Value t143415[] = {Value(2.0)}; call(r_62997, undefined, t143415, uint32_t(1)); })) * 3.0)) | i32(0.0)); Value P14_63001 = ({ const Value t143416[] = {K_62994, T4_62996, d_62998}; call(G.P02_2024, undefined, t143416, uint32_t(3)); });
for (Walk t143417(listed({Value((-20.0)), Value(19.0), Value(24.0)})); t143417.next();) { Value a2_63005 = t143417.now();
(void)({ Value t143420 = ({ Value t143418 = get(i_62995, NM(81), SITE(95791)); add(t143418, Value((num(d_62998) * num(a2_63005)))); }); Value t143421 = add(get(i_62995, NM(74), SITE(95792)), Value(2.0)); double t143422 = (11.0 + (3.0 * num(({ const Value t143419[] = {add(a2_63005, Value(60.0))}; call(r_62997, undefined, t143419, uint32_t(1)); })))); double t143423 = double(i32(num(add(get(i_62995, NM(72), SITE(95793)), a2_63005))) & i32(63.0)); f2458(K_62994, TX(7213), t143420, t143421, Value(t143422), Value(t143423), get(T4_62996, NM(197), SITE(95794)), undefined, undefined); });
}
(void)({ Value t143425 = get(T4_62996, NM(197), SITE(95795)); f2702(K_62994, P14_63001, t143425, r_62997, (19.0 + (4.0 * num(({ const Value t143424[] = {Value(3.0)}; call(r_62997, undefined, t143424, uint32_t(1)); })))), k_62999); });
Value Q_63002 = ({ const Value t143426[] = {K_62994, f10140(24.0, K_62994, i_62995, d_62998), add(get(T4_62996, NM(33), SITE(95796)), Value(1.0)), get(T4_62996, NM(191), SITE(95797)), get(T4_62996, NM(195), SITE(95798)), d_62998}; call(G.pen4_1916, undefined, t143426, uint32_t(6)); });
(void)({ Value t143427 = get(T4_62996, NM(197), SITE(95799)); f2702(K_62994, Q_63002, t143427, Value(function(w10141, "", 1, {r_62997}, 2)), 11.0, Jmod((k_62999 + 1.0), 3.0)); });
Value w_63003 = ({ const Value t143428 = T4_62996; ({ const Value t143429[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t143428, NM(197), SITE(95800), t143429, uint32_t(1)); }); });
(void)({ const Value t143430 = P14_63001; ({ const Value t143431[] = {Value((-15.8)), Value(0.0), Value(0.7), Value(3.4), w_63003}; invoke(t143430, NM(204), SITE(95801), t143431, uint32_t(5)); }); });
(void)({ const Value t143432 = P14_63001; ({ const Value t143433[] = {Value((-13.8)), Value(0.0), Value(0.7), Value(3.4), w_63003}; invoke(t143432, NM(204), SITE(95802), t143433, uint32_t(5)); }); });
(void)({ const Value t143434 = P14_63001; ({ const Value t143435[] = {listed({listed({Value((-16.0)), Value(3.4)}), listed({Value((-15.4)), Value(4.6), Value((-14.4)), Value(4.6)}), listed({Value((-13.4)), Value(4.6), Value((-12.9)), Value(3.4)})}), w_63003}; invoke(t143434, NM(456), SITE(95803), t143435, uint32_t(2)); }); });
(void)({ const Value t143436 = P14_63001; ({ const Value t143437[] = {listed({listed({Value((-14.8)), Value(3.2)}), listed({Value((-14.6)), Value(2.5)}), listed({Value((-14.0)), Value(2.5)}), listed({Value((-13.95)), Value(3.2)})}), ({ const Value t143438 = T4_62996; ({ const Value t143439[] = {listed({Value(112.0), Value(92.0), Value(62.0)})}; invoke(t143438, NM(197), SITE(95804), t143439, uint32_t(1)); }); })}; invoke(t143436, NM(203), SITE(95805), t143437, uint32_t(2)); }); });
(void)({ const Value t143440 = P14_63001; ({ const Value t143441[] = {listed({listed({listed({Value((-34.0)), Value(0.8)}), listed({Value((-17.0)), Value(0.8)})}), listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-34.0)), Value(0.9)})})}), w_63003, Value(Jmax(1.0, (0.3 * num(get(T4_62996, NM(191), SITE(95806))))))}; invoke(t143440, NM(205), SITE(95807), t143441, uint32_t(3)); }); });
if (less(get(get(K_62994, NM(190), SITE(95808)), NM(179), SITE(95809)), Value(0.01), 1)) {
(void)({ const Value t143442[] = {K_62994, P14_63001, listed({listed({Value((-1.6)), Value(2.6)}), listed({Value(1.6), Value(2.6)})}), G.WARM13_2020, Value(1.0), Value(2.6)}; call(G.lampRow_1966, undefined, t143442, uint32_t(6)); });
}
return undefined;
}
// dry 73720
Value w10284(const Call& c) { Globals& G = *now_; (void)c;     Value d_63839 = c[0]; 
return Value(((0.22 * num(({ const Value t145738[] = {d_63839}; call(G.capeGreen_2078, undefined, t145738, uint32_t(1)); }))) - 0.06));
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
// bonfire 77340
Value w10557(const Call& c) { Globals& G = *now_; (void)c;     Value K_65193 = c[0]; Value q2_65194 = c[1]; Value T4_65195 = c[2]; 
Value P14_65196 = ({ const Value t149451[] = {K_65193, T4_65195}; call(G.small5_2154, undefined, t149451, uint32_t(2)); }); Value t_65197 = get(K_65193, NM(94), SITE(99320)); double f3_65198 = (0.8 + ({ double t149452 = (0.2 * std::sin((num(t_65197) * 9.0))); (t149452 * std::sin((num(t_65197) * 5.3))); }));
(void)({ const Value t149453[] = {K_65193, ({ const Value t149454 = P14_65196; ({ const Value t149455[] = {Value(0.0)}; invoke(t149454, NM(76), SITE(99321), t149455, uint32_t(1)); }); }), ({ const Value t149456 = P14_65196; ({ const Value t149457[] = {Value(0.6)}; invoke(t149456, NM(198), SITE(99322), t149457, uint32_t(1)); }); }), Value((4.4 * num(get(T4_65195, NM(191), SITE(99323))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(((0.7 * f3_65198) * num(get(get(K_65193, NM(190), SITE(99324)), NM(179), SITE(99325)))))}; call(G.glow2_1917, undefined, t149453, uint32_t(6)); });
for (Walk t149458(listed({listed({Value((-0.2)), Value(1.2), listed({Value(255.0), Value(140.0), Value(60.0)})}), listed({Value(0.15), Value(0.95), listed({Value(255.0), Value(190.0), Value(90.0)})}), listed({Value(0.0), Value(0.7), listed({Value(255.0), Value(236.0), Value(170.0)})})})); t149458.next();) { const Value t149459 = listOf(t149458.now()); Value a2_65199 = element(t149459, 0.0); Value h4_65200 = element(t149459, 1.0); Value col_65201 = element(t149459, 2.0);
(void)({ const Value t149460 = P14_65196; ({ const Value t149461[] = {listed({listed({Value((num(a2_65199) - 0.4)), Value(0.05)}), listed({Value((num(a2_65199) - 0.35)), Value((0.5 * num(h4_65200))), add(a2_65199, Value((0.1 * std::sin(({ double t149462 = (num(t_65197) * 7.0); (t149462 + (num(a2_65199) * 9.0)); }))))), Value(((1.3 * num(h4_65200)) * f3_65198))}), listed({add(a2_65199, Value(0.4)), Value((0.5 * num(h4_65200))), add(a2_65199, Value(0.4)), Value(0.05)})}), ({ const Value t149463 = K_65193; ({ const Value t149464[] = {col_65201, Value(0.92)}; invoke(t149463, NM(188), SITE(99326), t149464, uint32_t(2)); }); }), Value(false)}; invoke(t149460, NM(456), SITE(99327), t149461, uint32_t(3)); }); });
}
(void)({ const Value t149465 = P14_65196; ({ const Value t149466[] = {listed({listed({listed({Value((-0.7)), Value(0.02)}), listed({Value(0.6), Value(0.22)})}), listed({listed({Value(0.7), Value(0.02)}), listed({Value((-0.6)), Value(0.22)})})}), ({ const Value t149467 = T4_65195; ({ const Value t149468[] = {listed({Value(90.0), Value(66.0), Value(50.0)})}; invoke(t149467, NM(134), SITE(99328), t149468, uint32_t(1)); }); }), Value(2.0)}; invoke(t149465, NM(205), SITE(99329), t149466, uint32_t(3)); }); });
for (Walk t149469(listed({listed({Value((-2.4)), Value(1.0)}), listed({Value((-3.4)), Value(1.0)}), listed({Value(2.2), Value((-1.0))}), listed({Value(3.2), Value((-1.0))})})); t149469.next();) { const Value t149470 = listOf(t149469.now()); Value a2_65202 = element(t149470, 0.0); Value d_65203 = element(t149470, 1.0);
(void)({ const Value t149471 = K_65193; ({ const Value t149472[] = {add(get(q2_65194, NM(81), SITE(99330)), a2_65202), get(q2_65194, NM(74), SITE(99331)), ({ Obj* t149473 = object(4); copyInto(t149473, ({ const Value t149474 = K_65193; ({ const Value t149475[] = {Value(({ double t149476 = (double(i32((num(a2_65202) * 7.0)) | i32(0.0)) + 50.0); (t149476 + double(i32(num(get(q2_65194, NM(78), SITE(99332)))) & i32(7.0))); }))}; invoke(t149474, NM(323), SITE(99333), t149475, uint32_t(1)); }); })); t149473->put(NM(84), TX(847)); t149473->put(NM(512), TX(1833)); t149473->put(NM(85), d_65203); Value{t149473}; })}; invoke(t149471, NM(96), SITE(99334), t149472, uint32_t(3)); }); });
}
return undefined;
}
// whale 77347
Value w10558(const Call& c) { Globals& G = *now_; (void)c;     Value K_65204 = c[0]; Value q2_65205 = c[1]; Value T4_65206 = c[2]; 
double m3_65207 = ({ Value t149478 = get(K_65204, NM(154), SITE(99335)); (num(t149478) / num(({ Value t149477 = get(q2_65205, NM(74), SITE(99336)); add(t149477, get(K_65204, NM(249), SITE(99337))); }))); }); Value P14_65208 = ({ const Value t149479[] = {K_65204, ({ const Value t149480 = K_65204; ({ const Value t149481[] = {get(q2_65205, NM(81), SITE(99338)), get(q2_65205, NM(74), SITE(99339))}; invoke(t149480, NM(260), SITE(99340), t149481, uint32_t(2)); }); }), ({ const Value t149482 = K_65204; ({ const Value t149483[] = {Value(0.0), get(q2_65205, NM(74), SITE(99341))}; invoke(t149482, NM(261), SITE(99342), t149483, uint32_t(2)); }); }), Value(m3_65207), get(T4_65206, NM(196), SITE(99343))}; call(G.pen4_1916, undefined, t149479, uint32_t(5)); }); double t_65209 = Jmod(num(get(K_65204, NM(94), SITE(99344))), 16.0); double a2_65210 = std::sin((M_PI * num(({ const Value t149484[] = {Value((t_65209 / 5.0))}; call(G.clamp_25, undefined, t149484, uint32_t(1)); })))); double b_65211 = std::sin((M_PI * num(({ const Value t149485[] = {Value(((t_65209 - 7.0) / 4.0))}; call(G.clamp_25, undefined, t149485, uint32_t(1)); }))));
if ((a2_65210 > 0.02)) {
{
(void)({ const Value t149486 = P14_65208; ({ const Value t149487[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-3.0)), Value((1.9 * a2_65210)), Value(1.0), Value((1.6 * a2_65210))}), listed({Value(5.0), Value((1.4 * a2_65210)), Value(7.0), Value(0.0)})}), ({ const Value t149488 = T4_65206; ({ const Value t149489[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t149488, NM(134), SITE(99345), t149489, uint32_t(1)); }); })}; invoke(t149486, NM(456), SITE(99346), t149487, uint32_t(2)); }); });
{ double e_65212 = 0.0;
for (; (e_65212 < 6.0); (e_65212 = (e_65212 + 1.0))) {
{
const Value t149493 = listOf(({ Value t149491 = get(K_65204, NM(94), SITE(99347)); double t149492 = e_65212; f46(t149491, Value(2.0), Value(t149492), get(q2_65205, NM(78), SITE(99348))); })); Value w_65213 = element(t149493, 0.0);
(void)({ Value t149501 = get(K_65204, NM(99), SITE(99349)); Value t149502 = ({ const Value t149494 = P14_65208; ({ const Value t149495[] = {Value(({ double t149496 = (4.0 + ((0.5 * std::sin((e_65212 * 2.4))) * num(w_65213))); (t149496 - (num(w_65213) * 0.8)); }))}; invoke(t149494, NM(76), SITE(99350), t149495, uint32_t(1)); }); }); Value t149503 = ({ const Value t149497 = P14_65208; ({ const Value t149498[] = {Value(((1.2 * a2_65210) + ((4.0 * a2_65210) * std::sin((num(w_65213) * 2.0)))))}; invoke(t149497, NM(198), SITE(99351), t149498, uint32_t(1)); }); }); double t149504 = ((0.3 + (0.9 * num(w_65213))) * m3_65207); Value t149505 = ({ const Value t149499 = K_65204; ({ const Value t149500[] = {get(get(K_65204, NM(190), SITE(99352)), NM(238), SITE(99353)), G.WHITE15_2142, Value((0.5 * num(get(get(K_65204, NM(190), SITE(99354)), NM(223), SITE(99355)))))}; invoke(t149499, NM(189), SITE(99356), t149500, uint32_t(3)); }); }); double t149506 = ((0.42 * a2_65210) * (1.0 - num(w_65213))); f52(t149501, t149502, t149503, t149504, t149505, Value(t149506), Value(e_65212)); });
}
} }
}
}
if ((b_65211 > 0.02)) {
(void)({ const Value t149507 = P14_65208; ({ const Value t149508[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-0.6)), Value((2.0 * b_65211))}), listed({Value((-3.4)), Value((3.4 * b_65211)), Value((-3.8)), Value((3.9 * b_65211))}), listed({Value((-1.6)), Value((4.1 * b_65211)), Value(0.0), Value((3.2 * b_65211))}), listed({Value(1.6), Value((4.1 * b_65211)), Value(3.8), Value((3.9 * b_65211))}), listed({Value(3.4), Value((3.2 * b_65211)), Value(0.6), Value((2.0 * b_65211))}), listed({Value(0.5), Value(0.0)})}), ({ const Value t149509 = T4_65206; ({ const Value t149510[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t149509, NM(134), SITE(99357), t149510, uint32_t(1)); }); })}; invoke(t149507, NM(456), SITE(99358), t149508, uint32_t(2)); }); });
}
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
// harbour 78201
Value w10641(const Call& c) { Globals& G = *now_; (void)c;     Value X_65672 = c[0]; Value z_65673 = c[1]; Value base9_65674 = c[2]; Value k_65675 = c[3]; Value sd_65676 = c[4]; Value w_65677 = c[5]; Value land_65678 = c[6]; 
(void)({ const Value t150782 = land_65678; ({ const Value t150783[] = {X_65672, Value(1000000000.0), Value(0.0)}; invoke(t150782, NM(311), SITE(100217), t150783, uint32_t(3)); }); });
Value shore5_65679 = ({ const Value t150784[] = {land_65678, X_65672, Value((num(({ const Value t150785[] = {sd_65676, X_65672}; call(G.SHORE_1921, undefined, t150785, uint32_t(2)); })) - 8.0)), Value(0.0)}; call(G.ends2_2230, undefined, t150784, uint32_t(4)); }); Value n3_65680 = ({ const Value t150786[] = {sd_65676, k_65675, X_65672, z_65673}; call(G.roll3_2228, undefined, t150786, uint32_t(4)); });
if (less(z_65673, shore5_65679, 0)) {
return ({ Value t150791 = ({ const Value t150787[] = {Value((num(base9_65674) - 0.6)), ({ const Value t150788[] = {Value(Jmax(2.2, (num(base9_65674) - 3.0))), Value(1.0), ({ const Value t150789[] = {z_65673, Value(58.0), shore5_65679}; call(G.ease_28, undefined, t150789, uint32_t(3)); })}; call(G.mix_26, undefined, t150788, uint32_t(3)); }), ({ const Value t150790[] = {z_65673, Value(40.0), Value(57.0)}; call(G.ease_28, undefined, t150790, uint32_t(3)); })}; call(G.mix_26, undefined, t150787, uint32_t(3)); }); add(t150791, Value((0.2 * num(n3_65680)))); });
}
return Value(((less(z_65673, Value(2600.0), 1) && less(({ const Value t150792[] = {sd_65676, add(k_65675, Value(200.0)), Value((num(X_65672) / ((num(z_65673) * 0.3) + 700.0)))}; call(G.noise_30, undefined, t150792, uint32_t(3)); }), Value((-0.3)), 1)) ? (2.6 + (0.0004 * num(z_65673))) : (-8.0)));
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
// lampOf 81886
Value w10936(const Call& c) { Globals& G = *now_; (void)c;     Value w_67152 = c[0]; Value s2_67153 = c[1]; 
Value t_67154 = get(({ const Value t154890[] = {w_67152, s2_67153}; call(G.chapter_2338, undefined, t154890, uint32_t(2)); }), NM(1108), SITE(102526));
if (!truthy(t_67154)) {
return Value(0.0);
}
double v_67155 = 0.1;
for (Walk t154891(get(t_67154, NM(1348), SITE(102527))); t154891.next();) { Value h4_67156 = t154891.now();
(void)(v_67155 = ({ double t154897 = v_67155; Jmax(t154897, num(({ const Value t154892[] = {Value(0.1), ({ Value t154893 = G.LAMP2_2346; element(t154893, get(h4_67156, NM(9), SITE(102528))); }), Value(({ Value t154896 = ({ const Value t154894[] = {Value((num(s2_67153) - num(get(h4_67156, NM(100), SITE(102529))))), Value((-30.0)), Value(170.0)}; call(G.ease_28, undefined, t154894, uint32_t(3)); }); (num(t154896) * num(({ const Value t154895[] = {Value((num(get(h4_67156, NM(169), SITE(102530))) - num(s2_67153))), Value((-30.0)), Value(170.0)}; call(G.ease_28, undefined, t154895, uint32_t(3)); }))); }))}; call(G.mix_26, undefined, t154892, uint32_t(3)); }))); }));
}
return Value(v_67155);
}
// FOUNTAIN 83714
Value w11126(const Call& c) { Globals& G = *now_; (void)c;     Value B8_68027 = c[0]; Value w_68028 = c[1]; 
(void)({ const Value t156716 = B8_68027; ({ const Value t156717[] = {listed({listed({Value(((-num(w_68028)) / 2.0)), Value(0.0)}), listed({Value((((-num(w_68028)) / 2.0) - 0.2)), Value(0.6)}), listed({Value(((num(w_68028) / 2.0) + 0.2)), Value(0.6)}), listed({Value((num(w_68028) / 2.0)), Value(0.0)})}), element(G.STONE3_2364, 2.0)}; invoke(t156716, NM(203), SITE(103509), t156717, uint32_t(2)); }); });
(void)({ const Value t156718 = B8_68027; ({ const Value t156719[] = {Value(((-num(w_68028)) / 2.0)), Value(0.5), w_68028, Value(0.16), ({ const Value t156720 = B8_68027; ({ const Value t156721[] = {listed({Value(140.0), Value(206.0), Value(226.0)}), Value(0.9), Value(0.7)}; invoke(t156720, NM(171), SITE(103510), t156721, uint32_t(3)); }); }), Value(0.0)}; invoke(t156718, NM(204), SITE(103511), t156719, uint32_t(6)); }); });
(void)({ const Value t156722 = B8_68027; ({ const Value t156723[] = {listed({listed({Value((-0.3)), Value(0.6)}), listed({Value((-0.16)), Value(2.0)}), listed({Value(0.16), Value(2.0)}), listed({Value(0.3), Value(0.6)})}), element(G.STONE3_2364, 1.0)}; invoke(t156722, NM(203), SITE(103512), t156723, uint32_t(2)); }); });
(void)({ const Value t156724 = B8_68027; ({ const Value t156725[] = {Value((-1.1)), Value(1.9), Value(2.2), Value(0.18), element(G.STONE3_2364, 1.0)}; invoke(t156724, NM(204), SITE(103513), t156725, uint32_t(5)); }); });
return undefined;
}
// lookOf4 83749
Value w11129(const Call& c) { Globals& G = *now_; (void)c;     Value K_68043 = c[0]; Value Q_68044 = c[1]; 
return ({ const Value t156780 = Q_68044; Value t156779 = get(t156780, NM(351), SITE(103555)); if (!truthy(t156779)) { t156779 = ({ ({ const Value t156785 = (truthy(get(Q_68044, NM(755), SITE(103566))) ? ({ const Value t156781[] = {get(K_68043, NM(90), SITE(103557)), get(Q_68044, NM(755), SITE(103558))}; call(G.charOf_2380, undefined, t156781, uint32_t(2)); }) : ({ const Value t156782[] = {get(K_68043, NM(90), SITE(103559)), ({ const Value t156783[] = {get(K_68043, NM(90), SITE(103560)), Value((num(({ Value t156784 = get(get(Q_68044, NM(155), SITE(103561)), NM(100), SITE(103562)); add(t156784, get(get(Q_68044, NM(155), SITE(103563)), NM(169), SITE(103564))); })) / 2.0))}; call(G.underAt_2339, undefined, t156783, uint32_t(2)); }), get(Q_68044, NM(155), SITE(103565))}; call(G.charHall_2381, undefined, t156782, uint32_t(3)); })); set(Q_68044, NM(1160), t156785, SITE(103567)); t156785; }); (({ Obj* t156786 = object(2); copyInto(t156786, ({ Value t156787 = G.LOOKS2_2445; element(t156787, get(Q_68044, NM(9), SITE(103568))); })); copyInto(t156786, ({ Value t156788 = G.SQUARE2_2405; element(t156788, get(Q_68044, NM(1160), SITE(103569))); })); Value{t156786}; })); }); set(t156780, NM(351), t156779, SITE(103556)); } t156779; });
}
// matOf 87373
Value w11303(const Call& c) { (void)c;     Value K_68834 = c[0]; Value T4_68835 = c[1]; 
Value f3_68836 = Value(function(w11304, "f3", 1, {T4_68835}, 2));
(void)({ const Value t158817 = Value(function(w11305, "", 1, {K_68834}, 2)); set(f3_68836, NM(1593), t158817, SITE(104739)); t158817; });
return f3_68836;
}
// take 88601
Value w11437(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69584 = c[0]; 
Value m3_69585 = Value(array());
{ double i_69587 = 0.0;
for (; (i_69587 < 7.0); (i_69587 = (i_69587 + 1.0))) {
{
double u_69588 = (((i_69587 / 6.0) * 2.0) - 1.0); double L2_69589 = (0.8 + (0.2 * num(({ const Value t160451[] = {s2_69584, Value(i_69587), Value(2.0)}; call(G.hash_29, undefined, t160451, uint32_t(3)); })))); double a2_69590 = ((u_69588 * 0.1) + (0.05 * (num(({ const Value t160452[] = {s2_69584, Value(i_69587)}; call(G.hash_29, undefined, t160452, uint32_t(2)); })) - 0.5))); double x12_69591 = ((u_69588 * 0.13) + ((std::sin(a2_69590) * L2_69589) * 0.7)); double y12_69592 = (L2_69589 * 0.82); double x2_69593 = (x12_69591 + ((u_69588 >= 0.0) ? 0.1 : (-0.1))); double y2_69594 = L2_69589;
(void)({ const Value t160453 = m3_69585; ({ const Value t160454[] = {({ const Value t160455[] = {Value((u_69588 * 0.13)), Value(0.0), Value(x12_69591), Value(y12_69592), Value(0.007), Value(0.005)}; call(G.stick3_1927, undefined, t160455, uint32_t(6)); }), ({ const Value t160456[] = {Value(x12_69591), Value(y12_69592), Value(x2_69593), Value((y2_69594 - 0.02)), Value(0.005), Value(0.002)}; call(G.stick3_1927, undefined, t160456, uint32_t(6)); })}; invoke(t160453, NM(5), SITE(105639), t160454, uint32_t(2)); }); });
{ double e_69595 = 0.0;
for (; (e_69595 < 6.0); (e_69595 = (e_69595 + 1.0))) {
{
double v_69596 = (0.42 + (0.11 * e_69595));
(void)({ const Value t160458 = m3_69585; ({ const Value t160459[] = {({ const Value t160460[] = {Value(({ double t160462 = ({ double t160461 = (num(s2_69584) * 9.0); (t160461 + (i_69587 * 7.0)); }); (t160462 + e_69595); })), ({ Value t160465 = ({ const Value t160463[] = {Value((u_69588 * 0.13)), Value(x12_69591), Value(v_69596)}; call(G.mix_26, undefined, t160463, uint32_t(3)); }); add(t160465, Value((0.09 * (num(({ const Value t160464[] = {s2_69584, Value(i_69587), Value((e_69595 + 9.0))}; call(G.hash_29, undefined, t160464, uint32_t(3)); })) - 0.5)))); }), Value(((y12_69592 * v_69596) + 0.05)), Value(0.062), Value(0.036), Value(7.0), Value(0.4)}; call(G.blob2_1930, undefined, t160460, uint32_t(7)); })}; invoke(t160458, NM(5), SITE(105640), t160459, uint32_t(1)); }); });
}
} }
(void)({ const Value t160466 = m3_69585; ({ const Value t160467[] = {({ const Value t160468[] = {Value(({ double t160469 = (num(s2_69584) * 7.0); (t160469 + i_69587); })), Value(x2_69593), Value((y2_69594 - 0.05)), Value(0.07), Value(0.042), Value(8.0), Value(0.4)}; call(G.blob2_1930, undefined, t160468, uint32_t(7)); })}; invoke(t160466, NM(5), SITE(105641), t160467, uint32_t(1)); }); });
}
} }
Value g_69586 = ({ const Value t160470[] = {m3_69585}; call(G.many3_1926, undefined, t160470, uint32_t(1)); });
(void)({ const double t160471 = 16.0; set(g_69586, NM(1392), Value(t160471), SITE(105642)); t160471; });
(void)({ const Value t160472 = listed({listed({Value((-0.13)), Value(0.0)}), listed({Value((-0.2)), Value(0.5)}), listed({Value((-0.28)), Value(0.84)}), listed({Value((-0.14)), Value(0.97)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.17), Value(0.96)}), listed({Value(0.27), Value(0.82)}), listed({Value(0.2), Value(0.5)}), listed({Value(0.13), Value(0.0)})}); set(g_69586, NM(305), t160472, SITE(105643)); t160472; });
return g_69586;
}
// blue 92549
Value w11647(const Call& c) { Globals& G = *now_; (void)c;     Value K_70937 = c[0]; Value P14_70938 = c[1]; Value a2_70939 = c[2]; Value b_70940 = c[3]; Value w_70941 = c[4]; Value h4_70942 = c[5]; Value t163625 = c[6]; if (t163625.undef()) t163625 = listed({Value(28.0), Value(82.0), Value(160.0)}); Value q2_70943 = t163625; 
(void)({ const Value t163626 = P14_70938; ({ const Value t163627[] = {a2_70939, b_70940, w_70941, h4_70942, ({ const Value t163629 = ({ const Value t163628[] = {K_70937}; call(G.near6_1913, undefined, t163628, uint32_t(1)); }); ({ const Value t163630[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; call(t163629, undefined, t163630, uint32_t(1)); }); })}; invoke(t163626, NM(204), SITE(107246), t163627, uint32_t(5)); }); });
(void)({ const Value t163631 = P14_70938; ({ const Value t163632[] = {add(a2_70939, Value(0.05)), add(b_70940, Value(0.05)), Value((num(w_70941) - 0.1)), Value((num(h4_70942) - 0.1)), ({ const Value t163633 = K_70937; ({ const Value t163634[] = {({ const Value t163635 = K_70937; ({ const Value t163636[] = {({ const Value t163637 = get(K_70937, NM(190), SITE(107247)); ({ const Value t163638[] = {q2_70943}; invoke(t163637, NM(229), SITE(107248), t163638, uint32_t(1)); }); }), q2_70943, Value(({ double t163641 = (0.5 * Jmax(0.0, num(({ const Value t163639 = get(K_70937, NM(218), SITE(107249)); truthy(t163639) ? t163639 : Value(0.0); })))); (t163641 * num(({ const Value t163640[] = {K_70937}; call(G.eve3_2639, undefined, t163640, uint32_t(1)); }))); }))}; invoke(t163635, NM(189), SITE(107250), t163636, uint32_t(3)); }); })}; invoke(t163633, NM(188), SITE(107251), t163634, uint32_t(1)); }); }), Value(false)}; invoke(t163631, NM(204), SITE(107252), t163632, uint32_t(6)); }); });
return undefined;
}
// cats 92692
Value w11663(const Call& c) { Globals& G = *now_; (void)c;     Value K_71019 = c[0]; Value q2_71020 = c[1]; Value T4_71021 = c[2]; 
double n3_71022 = (1.0 + double(i32((num(({ const Value t163899 = T4_71021; ({ const Value t163900[] = {Value(1.0)}; invoke(t163899, NM(97), SITE(107389), t163900, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value C3_71023 = listed({TX(7853), TX(68), TX(1976), TX(6673), TX(7854)});
{ Box* e_71025 = box(Value(0.0));
for (bool t163901 = false;; t163901 = true) { if (t163901) { e_71025 = box(e_71025->v); (e_71025->v = Value((num(e_71025->v) + 1.0)));
 } if (!less(e_71025->v, Value(n3_71022), 0)) break;
{
bool w_71026 = less(({ const Value t163902 = T4_71021; ({ const Value t163903[] = {add(Value(3.0), e_71025->v)}; invoke(t163902, NM(97), SITE(107390), t163903, uint32_t(1)); }); }), Value(0.35), 0);
if (w_71026) {
(void)({ const Value t163904[] = {K_71019, get(q2_71020, NM(81), SITE(107391)), get(q2_71020, NM(74), SITE(107392)), ({ double t163905 = (num(get(q2_71020, NM(78), SITE(107393))) * 3.0); add(Value(t163905), e_71025->v); }), Value(14.0), Value(0.5), Value(object()), Value(function(w11664, "", 3, {K_71019, q2_71020, C3_71023, Value(reinterpret_cast<uint64_t>(e_71025), 0)}, 2))}; call(G.goes_2747, undefined, t163904, uint32_t(8)); });
} else {
(void)({ const Value t163906 = K_71019; ({ const Value t163907[] = {TX(1253), ({ Value t163908 = get(q2_71020, NM(81), SITE(107394)); add(t163908, Value(((num(e_71025->v) - (n3_71022 / 2.0)) * 0.9))); }), get(q2_71020, NM(74), SITE(107395)), made(SHAPE(1474), {Value((less(({ const Value t163909 = T4_71021; ({ const Value t163910[] = {add(Value(6.0), e_71025->v)}; invoke(t163909, NM(97), SITE(107396), t163910, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), element(C3_71023, ({ const Value t163911[] = {({ Value t163912 = get(q2_71020, NM(78), SITE(107397)); add(t163912, e_71025->v); }), Value(5.0)}; call(G.mod2_2693, undefined, t163911, uint32_t(2)); }))})}; invoke(t163906, NM(914), SITE(107398), t163907, uint32_t(4)); }); });
}
}
} }
Value P14_71024 = ({ const Value t163913[] = {K_71019, T4_71021}; call(G.at7_2782, undefined, t163913, uint32_t(2)); });
(void)({ const Value t163914 = P14_71024; ({ const Value t163915[] = {listed({listed({listed({Value((-1.4)), Value(0.5)}), listed({Value(1.4), Value(0.5)})}), listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(0.5)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(0.5)})})}), ({ const Value t163917 = ({ const Value t163916[] = {K_71019}; call(G.near6_1913, undefined, t163916, uint32_t(1)); }); ({ const Value t163918[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(t163917, undefined, t163918, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(P14_71024, NM(191), SITE(107399))))))}; invoke(t163914, NM(205), SITE(107400), t163915, uint32_t(3)); }); });
return undefined;
}
// function 95160
Value w11874(const Call& c) { (void)c;      
return undefined;
}
// function 95345
Value w11887(const Call& c) { (void)c;   const Value a2_72151 = c.fn->held_()[0]; const Value b_72152 = c.fn->held_()[1]; const Value side7_72153 = c.fn->held_()[2]; Box* out7_72154 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value K_72155 = c[0]; 
(void)(out7_72154->v = ({ const Value t166705 = ({ const Value t166703 = K_72155; ({ const Value t166704[] = {a2_72151, b_72152, side7_72153}; invoke(t166703, NM(1327), SITE(109098), t166704, uint32_t(3)); }); }); ({ const Value t166706[] = {Value(function(w11888, "", 1, {a2_72151, b_72152}, 2))}; invoke(t166705, NM(4), SITE(109099), t166706, uint32_t(1)); }); }));
return Value(1.0);
}
// freeOf 100245
double f12419(Value X2_74653, Value z_74654, Value seen2_74625) { Globals& G = *now_; 
double k2_74655 = 1.0;
for (Walk t170853(seen2_74625); t170853.next();) { Value g_74656 = t170853.now();
(void)(k2_74655 = ({ double t170859 = k2_74655; Jmin(t170859, ({ Value t170857 = ({ const Value t170854[] = {Value((num(get(g_74656, NM(81), SITE(112100))) - num(X2_74653))), Value(150.0), Value(230.0)}; call(G.ease_28, undefined, t170854, uint32_t(3)); }); Value t170858 = ({ const Value t170855[] = {Value((num(X2_74653) - num(get(g_74656, NM(81), SITE(112101))))), Value(14.0), Value(50.0)}; call(G.ease_28, undefined, t170855, uint32_t(3)); }); Jmax(Jmax(num(t170857), num(t170858)), num(({ const Value t170856[] = {z_74654, add(get(g_74656, NM(74), SITE(112102)), Value(36.0)), add(get(g_74656, NM(74), SITE(112103)), Value(70.0))}; call(G.ease_28, undefined, t170856, uint32_t(3)); }))); })); }));
}
return k2_74655;
}
// function 100328
Value w12426(const Call& c) { (void)c;     Value v_74720 = c[0]; 
return Value((num(v_74720) * 1.04));
}
// dim6 100429
Value f12453(Value c2_74809, double k_74810) { 
return listed({Value((num(element(c2_74809, 0.0)) * k_74810)), Value((num(element(c2_74809, 1.0)) * k_74810)), Value((num(element(c2_74809, 2.0)) * k_74810))});
}
// signal 100555
Value w12471(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L2_74910 = c[0]; Value i_74911 = c[1]; Value at11_74912 = c[2]; Value out7_74913 = c[3]; 
Value p_74914 = ({ const Value t171301 = self; ({ const Value t171302[] = {Value((num(get(i_74911, NM(81), SITE(112485))) - 1.0)), out7_74913}; invoke(t171301, NM(199), SITE(112486), t171302, uint32_t(2)); }); });
for (Walk t171303(listed({listed({add(({ Value t171305 = get(p_74914, NM(1655), SITE(112487)); add(t171305, Value(G.KERB_795)); }), Value(0.07)), Value(1.0)}), listed({Value((({ double t171306 = (-num(get(p_74914, NM(1628), SITE(112488)))); (t171306 - G.KERB_795); }) - 0.07)), Value((-1.0))})})); t171303.next();) { const Value t171304 = listOf(t171303.now()); Value o_74915 = element(t171304, 0.0); Value dir_74916 = element(t171304, 1.0);
{
(void)({ const Value t171307 = self; ({ const Value t171308[] = {L2_74910, p_74914, at11_74912, o_74915, Value(0.14), Value(5.4), Value(0.14), G.DARK7_3117}; invoke(t171307, NM(849), SITE(112489), t171308, uint32_t(8)); }); });
(void)({ const Value t171309 = self; ({ const Value t171310[] = {L2_74910, p_74914, at11_74912, Value((num(o_74915) - (Jsign(num(o_74915)) * 1.6))), Value(3.3), Value(0.12), Value(0.12), G.DARK7_3117, Value(5.3)}; invoke(t171309, NM(849), SITE(112490), t171310, uint32_t(9)); }); });
(void)({ const Value t171311 = self; ({ const Value t171312[] = {L2_74910, p_74914, at11_74912, Value((num(o_74915) - (Jsign(num(o_74915)) * 2.9))), Value(0.42), Value(1.15), Value(0.3), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(4.7)}; invoke(t171311, NM(849), SITE(112491), t171312, uint32_t(9)); }); });
if (less(dir_74916, Value(0.0), 1)) {
(void)({ const Value t171315 = ({ const Value t171314 = out7_74913; Value t171313 = get(t171314, NM(2945), SITE(112492)); if (!truthy(t171313)) { t171313 = Value(array()); set(t171314, NM(2945), t171313, SITE(112493)); } t171313; }); ({ const Value t171316[] = {made(SHAPE(1829), {i_74911, listed({({ const Value t171317[] = {p_74914, Value((num(o_74915) - 2.9)), add(get(p_74914, NM(176), SITE(112494)), Value(5.6))}; call(at11_74912, undefined, t171317, uint32_t(3)); }), ({ const Value t171318[] = {p_74914, Value((num(o_74915) - 2.9)), add(get(p_74914, NM(176), SITE(112495)), Value(5.27))}; call(at11_74912, undefined, t171318, uint32_t(3)); }), ({ const Value t171319[] = {p_74914, Value((num(o_74915) - 2.9)), add(get(p_74914, NM(176), SITE(112496)), Value(4.94))}; call(at11_74912, undefined, t171319, uint32_t(3)); })})})}; invoke(t171315, NM(5), SITE(112497), t171316, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 100760
Value w12509(const Call& c) { (void)c;     Value i_75160 = c[0]; 
return Value(equal(get(i_75160, NM(9), SITE(112930)), TX(41)));
}
// function 100845
Value w12524(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_75174 = c.fn->held_()[0];  Value p2_75233 = c[0]; Value o_75234 = c[1]; Value X_75235 = c[2]; 
return ({ const Value t172068 = self; ({ const Value t172069[] = {({ Obj* t172070 = object(2); copyInto(t172070, p2_75233); t172070->put(NM(81), X_75235); Value{t172070}; }), get(i_75174, NM(77), SITE(113349)), Value(std::fabs(num(o_75234))), ({ const Value t172071 = self; ({ const Value t172072[] = {p2_75233, o_75234}; invoke(t172071, NM(2885), SITE(113350), t172072, uint32_t(2)); }); })}; invoke(t172068, NM(726), SITE(113351), t172069, uint32_t(4)); }); });
}
// function 101449
Value w12595(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value F6_75699 = c.fn->held_()[0]; const Value q2_75697 = c.fn->held_()[1]; const bool first3_75698 = truthy(c.fn->held_()[2]);  Value n3_75701 = c[0]; Value i_75702 = c[1]; 
Value t_75703 = ({ const Value t172912 = get(self, NM(1283), SITE(114260)); ({ const Value t172913[] = {get(n3_75701, NM(93), SITE(114261))}; invoke(t172912, NM(147), SITE(114262), t172913, uint32_t(1)); }); });
if (!truthy(t_75703)) {
return undefined;
}
Value e_75704 = ({ const Value t172914 = F6_75699; ({ const Value t172915[] = {get(n3_75701, NM(1), SITE(114263))}; invoke(t172914, NM(147), SITE(114264), t172915, uint32_t(1)); }); });
if (!truthy(e_75704)) {
(void)({ const Value t172916 = F6_75699; ({ const Value t172917[] = {get(n3_75701, NM(1), SITE(114265)), (e_75704 = made(SHAPE(1856), {({ Value t172918 = get(q2_75697, NM(100), SITE(114266)); add(t172918, get(n3_75701, NM(1208), SITE(114267))); }), get(n3_75701, NM(74), SITE(114268)), get(q2_75697, NM(81), SITE(114269)), t_75703, null, Value(0.0), (first3_75698 ? get(n3_75701, NM(234), SITE(114270)) : Value(0.0)), get(n3_75701, NM(571), SITE(114271)), ({ const Value t172919[] = {get(n3_75701, NM(571), SITE(114272))}; call(G.lifeOf_3134, undefined, t172919, uint32_t(1)); }), get(n3_75701, NM(32), SITE(114273)), get(n3_75701, NM(155), SITE(114274)), get(n3_75701, NM(1202), SITE(114275)), Value(0.0), Value(0.0)}))}; invoke(t172916, NM(150), SITE(114276), t172917, uint32_t(2)); }); });
} else {
{
(void)({ const Value t172920 = self; ({ const Value t172921[] = {e_75704, Value(({ Value t172922 = get(self, NM(6), SITE(114277)); (num(t172922) - num(get(e_75704, NM(81), SITE(114278)))); })), Value(0.0), get(self, NM(1204), SITE(114279))}; invoke(t172920, NM(2425), SITE(114280), t172921, uint32_t(4)); }); });
double Z5_75705 = Jmax(600.0, ({ Value t172924 = get(n3_75701, NM(74), SITE(114281)); (num(t172924) - ({ Value t172923 = get(e_75704, NM(81), SITE(114282)); (num(t172923) - num(get(q2_75697, NM(81), SITE(114283)))); })); })); Value A3_75706 = ({ Value t172929 = get(self, NM(1204), SITE(114284)); add(t172929, Value((({ Value t172928 = ({ const Value t172925[] = {Value(({ Value t172927 = ({ Value t172926 = get(q2_75697, NM(100), SITE(114285)); add(t172926, get(n3_75701, NM(1208), SITE(114286))); }); (num(t172927) - num(get(self, NM(1204), SITE(114287)))); }))}; call(G.wrap_3129, undefined, t172925, uint32_t(1)); }); (num(t172928) * num(get(n3_75701, NM(74), SITE(114288)))); }) / Z5_75705))); });
(void)({ Value t172932 = e_75704; ({ const Value t172931 = ({ const Value t172930[] = {Value((num(A3_75706) - num(get(e_75704, NM(1353), SITE(114289)))))}; call(G.wrap_3129, undefined, t172930, uint32_t(1)); }); set(t172932, NM(894), t172931, SITE(114290)); t172931; }); });
(void)({ Value t172934 = e_75704; ({ const double t172933 = (Z5_75705 - num(get(e_75704, NM(74), SITE(114291)))); set(t172934, NM(508), Value(t172933), SITE(114292)); t172933; }); });
if (!equal(t_75703, ({ const Value t172935 = get(e_75704, NM(2984), SITE(114293)); truthy(t172935) ? t172935 : get(e_75704, NM(93), SITE(114294)); }))) {
{
if (truthy(get(e_75704, NM(2984), SITE(114295)))) {
(void)({ Value t172937 = e_75704; ({ const Value t172936 = get(e_75704, NM(2984), SITE(114296)); set(t172937, NM(93), t172936, SITE(114297)); t172936; }); });
}
(void)({ const Value t172938 = t_75703; set(e_75704, NM(2984), t172938, SITE(114298)); t172938; });
(void)({ const double t172939 = 0.0; set(e_75704, NM(191), Value(t172939), SITE(114299)); t172939; });
}
}
}
}
(void)({ const Value t172940 = i_75702; set(e_75704, NM(86), t172940, SITE(114300)); t172940; });
(void)({ Value t172942 = e_75704; ({ const Value t172941 = get(n3_75701, NM(234), SITE(114301)); set(t172942, NM(171), t172941, SITE(114302)); t172941; }); });
(void)({ Value t172947 = e_75704; ({ const Value t172946 = ({ Value t172945 = get(n3_75701, NM(571), SITE(114303)); add(t172945, Value(({ double t172944 = ({ Value t172943 = get(e_75704, NM(81), SITE(114304)); (num(t172943) - num(get(q2_75697, NM(81), SITE(114305)))); }); (t172944 / num(get(n3_75701, NM(142), SITE(114306)))); }))); }); set(t172947, NM(571), t172946, SITE(114307)); t172946; }); });
(void)({ Value t172949 = e_75704; ({ const Value t172948 = get(n3_75701, NM(142), SITE(114308)); set(t172949, NM(142), t172948, SITE(114309)); t172948; }); });
(void)({ Value t172951 = e_75704; ({ const Value t172950 = get(n3_75701, NM(32), SITE(114310)); set(t172951, NM(2985), t172950, SITE(114311)); t172950; }); });
(void)({ Value t172953 = e_75704; ({ const Value t172952 = get(n3_75701, NM(155), SITE(114312)); set(t172953, NM(2714), t172952, SITE(114313)); t172952; }); });
(void)({ Value t172955 = e_75704; ({ const Value t172954 = get(n3_75701, NM(1202), SITE(114314)); set(t172955, NM(2986), t172954, SITE(114315)); t172954; }); });
(void)({ Value t172957 = e_75704; ({ const Value t172956 = get(n3_75701, NM(1181), SITE(114316)); set(t172957, NM(1181), t172956, SITE(114317)); t172956; }); });
return undefined;
}
// lid 103387
Value w12710(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76123 = c[0]; 
(void)({ const Value t173997 = P14_76123; ({ const Value t173998[] = {({ const Value t173999[] = {Value(93.0), Value(92.0), Value(102.6), Value(80.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan_3164, undefined, t173999, uint32_t(7)); }), Value(92.0), Value(102.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(0.4), TX(1339), Value(0.5)}), listed({Value(1.0), TX(1339), Value(0.15)})})}; invoke(t173997, NM(192), SITE(114826), t173998, uint32_t(4)); }); });
return undefined;
}
// function 104771
Value w12819(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76362 = c.fn->held_()[0];   
(void)({ const Value t175644[] = {P14_76362, Value(26.0), Value(116.0), Value(0.9), Value(0.4)}; call(G.seat_3173, undefined, t175644, uint32_t(5)); });
(void)f4025(P14_76362, Value(26.0), Value(138.0), Value(0.7), 0.5);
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
// draw 108934
Value w13091(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77232 = c[0]; 
(void)({ const Value t181351 = P14_77232; ({ const Value t181352[] = {({ const Value t181353[] = {TX(8908)}; call(G.s_3291, undefined, t181353, uint32_t(1)); }), TX(1408), Value(0.0)}; invoke(t181351, NM(169), SITE(117150), t181352, uint32_t(3)); }); });
(void)({ const Value t181354 = P14_77232; ({ const Value t181355[] = {({ const Value t181356[] = {Value(0.0), Value(0.0), Value(20.7)}; call(G.ring3_3294, undefined, t181356, uint32_t(3)); }), Value(3.0), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t181354, NM(156), SITE(117151), t181355, uint32_t(4)); }); });
(void)({ const Value t181357 = P14_77232; ({ const Value t181358[] = {({ const Value t181359[] = {Value(0.0), Value(0.0), Value(21.4)}; call(G.ring3_3294, undefined, t181359, uint32_t(3)); }), Value(0.5), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(0.5)}; invoke(t181357, NM(156), SITE(117152), t181358, uint32_t(4)); }); });
(void)({ const Value t181360 = P14_77232; ({ const Value t181361[] = {({ const Value t181362[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ring3_3294, undefined, t181362, uint32_t(3)); }), Value(0.3), TX(1408), Value(0.7)}; invoke(t181360, NM(156), SITE(117153), t181361, uint32_t(4)); }); });
(void)({ const Value t181363 = P14_77232; ({ const Value t181364[] = {({ const Value t181365[] = {TX(8909)}; call(G.s_3291, undefined, t181365, uint32_t(1)); }), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t181363, NM(169), SITE(117154), t181364, uint32_t(2)); }); });
(void)({ const Value t181366 = P14_77232; ({ const Value t181367[] = {({ const Value t181368[] = {TX(8910)}; call(G.m_3292, undefined, t181368, uint32_t(1)); }), listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t181366, NM(154), SITE(117155), t181367, uint32_t(2)); }); });
(void)({ const Value t181369 = P14_77232; ({ const Value t181370[] = {({ const Value t181371[] = {TX(8911)}; call(G.m_3292, undefined, t181371, uint32_t(1)); }), TX(1408)}; invoke(t181369, NM(154), SITE(117156), t181370, uint32_t(2)); }); });
(void)({ const Value t181372 = P14_77232; ({ const Value t181373[] = {({ const Value t181374[] = {TX(8912)}; call(G.s_3291, undefined, t181374, uint32_t(1)); }), Value(0.3), TX(1408), Value(0.6)}; invoke(t181372, NM(1709), SITE(117157), t181373, uint32_t(4)); }); });
Value H5_77233 = ({ const Value t181375[] = {TX(8913)}; call(G.m_3292, undefined, t181375, uint32_t(1)); });
(void)({ const Value t181376 = P14_77232; ({ const Value t181377[] = {H5_77233, listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t181376, NM(154), SITE(117158), t181377, uint32_t(2)); }); });
(void)({ const Value t181378 = P14_77232; ({ const Value t181379[] = {H5_77233, Value((-9.6)), Value(8.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(102.0), Value(106.0), Value(110.0)}), Value(0.45)})})}; invoke(t181378, NM(192), SITE(117159), t181379, uint32_t(4)); }); });
(void)({ const Value t181380 = P14_77232; ({ const Value t181381[] = {H5_77233, Value(0.35), TX(1408), Value(0.8)}; invoke(t181380, NM(156), SITE(117160), t181381, uint32_t(4)); }); });
(void)({ const Value t181382 = P14_77232; ({ const Value t181383[] = {({ const Value t181384[] = {Value(0.0), Value(1.6), Value(2.6)}; call(G.ring3_3294, undefined, t181384, uint32_t(3)); }), Value(0.35), TX(1408), Value(0.6)}; invoke(t181382, NM(156), SITE(117161), t181383, uint32_t(4)); }); });
return undefined;
}
// bonnet 112281
Value w13231(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78043 = c[0]; 
Value f3_78044 = ({ const Value t188127[] = {TX(10133)}; call(G.half2_3316, undefined, t188127, uint32_t(1)); });
(void)({ const Value t188128 = P14_78043; ({ const Value t188129[] = {f3_78044, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t188128, NM(154), SITE(119433), t188129, uint32_t(2)); }); });
(void)({ const Value t188130 = P14_78043; ({ const Value t188131[] = {f3_78044, Value((-30.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t188130, NM(192), SITE(119434), t188131, uint32_t(4)); }); });
(void)({ const Value t188132 = P14_78043; ({ const Value t188133[] = {({ const Value t188134[] = {TX(10134)}; call(G.arch_3317, undefined, t188134, uint32_t(1)); }), Value(1.0), TX(1430), Value(1.0)}; invoke(t188132, NM(156), SITE(119435), t188133, uint32_t(4)); }); });
(void)({ const Value t188135 = P14_78043; ({ const Value t188136[] = {({ const Value t188137[] = {TX(10135)}; call(G.arch_3317, undefined, t188137, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t188135, NM(156), SITE(119436), t188136, uint32_t(4)); }); });
return undefined;
}
// draw 113689
Value w13293(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78382 = c[0]; 
(void)({ const Value t190453 = P14_78382; ({ const Value t190454[] = {({ const Value t190455[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3370, undefined, t190455, uint32_t(3)); }), Value(3.4), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t190453, NM(156), SITE(120363), t190454, uint32_t(4)); }); });
(void)({ const Value t190456 = P14_78382; ({ const Value t190457[] = {({ const Value t190458[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_3370, undefined, t190458, uint32_t(3)); }), Value(0.6), listed({Value(96.0), Value(100.0), Value(106.0)}), Value(0.5)}; invoke(t190456, NM(156), SITE(120364), t190457, uint32_t(4)); }); });
Value H5_78383 = TX(10646);
(void)({ const Value t190459 = P14_78382; ({ const Value t190460[] = {H5_78383, listed({Value(42.0), Value(44.0), Value(48.0)})}; invoke(t190459, NM(154), SITE(120365), t190460, uint32_t(2)); }); });
(void)({ const Value t190461 = P14_78382; ({ const Value t190462[] = {H5_78383, Value((-17.0)), Value(5.0), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(108.0)}), Value(0.6)})})}; invoke(t190461, NM(192), SITE(120366), t190462, uint32_t(4)); }); });
(void)({ const Value t190463 = P14_78382; ({ const Value t190464[] = {H5_78383, Value(0.4), TX(1408), Value(0.7)}; invoke(t190463, NM(156), SITE(120367), t190464, uint32_t(4)); }); });
(void)({ const Value t190465 = P14_78382; ({ const Value t190466[] = {({ const Value t190467[] = {Value(0.0), Value((-0.6)), Value(11.0), Value(9.0), Value(2.0)}; call(G.box6_3371, undefined, t190467, uint32_t(5)); }), Value(0.4), TX(1408), Value(0.6)}; invoke(t190465, NM(156), SITE(120368), t190466, uint32_t(4)); }); });
(void)({ const Value t190468 = P14_78382; ({ const Value t190469[] = {({ const Value t190470[] = {Value(0.0), Value((-0.6)), Value(2.6)}; call(G.ell_3370, undefined, t190470, uint32_t(3)); }), listed({Value(32.0), Value(34.0), Value(37.0)})}; invoke(t190468, NM(154), SITE(120369), t190469, uint32_t(2)); }); });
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
// function 120292
Value w13634(const Call& c) { (void)c;   const Value o_80394 = c.fn->held_()[0];  Value p_80396 = c[0]; 
Value m3_80397 = ({ const Value t202046 = o_80394; ({ const Value t202047[] = {get(p_80396, NM(1659), SITE(124920))}; invoke(t202046, NM(147), SITE(124921), t202047, uint32_t(1)); }); }); Value t_80398 = ({ const Value t202048 = o_80394; ({ const Value t202049[] = {get(p_80396, NM(1283), SITE(124922))}; invoke(t202048, NM(147), SITE(124923), t202049, uint32_t(1)); }); });
(void)({ const Value t202050 = o_80394; ({ const Value t202051[] = {get(p_80396, NM(1659), SITE(124924))}; invoke(t202050, NM(471), SITE(124925), t202051, uint32_t(1)); }); });
(void)({ const Value t202052 = o_80394; ({ const Value t202053[] = {get(p_80396, NM(1283), SITE(124926))}; invoke(t202052, NM(471), SITE(124927), t202053, uint32_t(1)); }); });
return ({ Obj* t202054 = object(3); copyInto(t202054, p_80396); t202054->put(NM(1659), m3_80397); t202054->put(NM(1283), t_80398); Value{t202054}; });
}
// function 120489
Value w13658(const Call& c) { Globals& G = *now_; (void)c;     Value q2_80475 = c[0]; 
return Value((!truthy(get(q2_80475, NM(93), SITE(125110))) || (!truthy(get(q2_80475, NM(497), SITE(125111))) && ({ Value t202263 = get(q2_80475, NM(1143), SITE(125112)); less(t202263, ({ const Value t202262[] = {q2_80475}; call(G.beat_3526, undefined, t202262, uint32_t(1)); }), 3); }))));
}
// mixc8 120574
Value w13664(const Call& c) { Globals& G = *now_; (void)c;     Value a2_80524 = c[0]; Value b_80525 = c[1]; Value t_80526 = c[2]; 
return listed({({ const Value t202354[] = {element(a2_80524, 0.0), element(b_80525, 0.0), t_80526}; call(G.mix_26, undefined, t202354, uint32_t(3)); }), ({ const Value t202355[] = {element(a2_80524, 1.0), element(b_80525, 1.0), t_80526}; call(G.mix_26, undefined, t202355, uint32_t(3)); }), ({ const Value t202356[] = {element(a2_80524, 2.0), element(b_80525, 2.0), t_80526}; call(G.mix_26, undefined, t202356, uint32_t(3)); })});
}
// function 121719
Value w13752(const Call& c) { Globals& G = *now_; (void)c;   const Value o_81174 = c.fn->held_()[0]; const Value H5_81151 = c.fn->held_()[1];   
return ({ const Value t204053[] = {({ Obj* t204054 = object(2); copyInto(t204054, o_81174); t204054->put(NM(85), Value(1.0)); Value{t204054}; }), H5_81151}; call(G.stands2_3575, undefined, t204053, uint32_t(2)); });
}
// function 122480
Value w13836(const Call& c) { (void)c;     Value i_81667 = c[0]; 
return ({ Value t205445; t205445 = ({ const Value t205446 = i_81667; if (t205446.none()) goto L205444; get(t205446, NM(417), SITE(127859)); }); L205444: t205445; });
}
// function 123252
Value w13919(const Call& c) { (void)c;     Value c2_82088 = c[0]; 
return Value(({ Value t206274 = get(c2_82088, NM(0), SITE(128613)); (num(t206274) - num(f13918(c2_82088))); }));
}
// face4 123383
Value w13941(const Call& c) { (void)c;   const Value x_82159 = c.fn->held_()[0]; const Value X_82179 = c.fn->held_()[1]; const Value Y_82180 = c.fn->held_()[2]; const Value r_82181 = c.fn->held_()[3]; const Value ink_82168 = c.fn->held_()[4]; const Value F6_82184 = c.fn->held_()[5]; const Value tone3_82160 = c.fn->held_()[6]; const Value glow3_82161 = c.fn->held_()[7];  Value a2_82186 = c[0]; Value b_82187 = c[1]; 
Value g_82188 = ({ const Value t206531 = x_82159; ({ const Value t206532[] = {X_82179, Value((num(Y_82180) - (num(r_82181) * 0.3))), Value((num(r_82181) * 0.1)), X_82179, Y_82180, r_82181}; invoke(t206531, NM(236), SITE(128881), t206532, uint32_t(6)); }); });
(void)({ const Value t206533 = g_82188; ({ const Value t206534[] = {Value(0.0), f13940(a2_82186, ({ Value t206536; t206536 = ({ const Value t206537 = F6_82184; if (t206537.none()) goto L206535; element(t206537, 0.0); }); L206535: t206536; }), undefined, tone3_82160, glow3_82161)}; invoke(t206533, NM(226), SITE(128882), t206534, uint32_t(2)); }); });
(void)({ const Value t206538 = g_82188; ({ const Value t206539[] = {Value(1.0), f13940(b_82187, ({ Value t206541; t206541 = ({ const Value t206542 = F6_82184; if (t206542.none()) goto L206540; element(t206542, 1.0); }); L206540: t206541; }), undefined, tone3_82160, glow3_82161)}; invoke(t206538, NM(226), SITE(128883), t206539, uint32_t(2)); }); });
return g_82188;
}
// function 123869
Value w13996(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t207266 = listOf(c[0]); Value u_82554 = element(t207266, 0.0); Value v_82555 = element(t207266, 1.0); Value c2_82556 = element(t207266, 2.0); 
return listed({Value((num(u_82554) * num(get(self, NM(81), SITE(129486))))), v_82555, c2_82556});
}
// door 125185
Value w14096(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82906 = c[0]; 
(void)({ const Value t209003 = D9_82906; ({ const Value t209004[] = {TX(12958), TX(1430)}; invoke(t209003, NM(154), SITE(130342), t209004, uint32_t(2)); }); });
(void)({ const Value t209005 = D9_82906; ({ const Value t209006[] = {TX(12959), Value(0.5), TX(1408), Value(0.7)}; invoke(t209005, NM(156), SITE(130343), t209006, uint32_t(4)); }); });
Value I2_82907 = TX(12960);
(void)({ const Value t209007 = D9_82906; ({ const Value t209008[] = {I2_82907, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t209007, NM(154), SITE(130344), t209008, uint32_t(2)); }); });
(void)({ const Value t209009 = D9_82906; ({ const Value t209010[] = {I2_82907, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t209009, NM(306), SITE(130345), t209010, uint32_t(4)); }); });
for (Walk t209011(listed({listed({Value(14.0), Value(22.0)}), listed({Value(30.0), Value(17.0)}), listed({Value(48.0), Value(33.0)}), listed({Value(22.0), Value(33.0)})})); t209011.next();) { const Value t209012 = listOf(t209011.now()); Value b_82908 = element(t209012, 0.0); Value h4_82909 = element(t209012, 1.0);
{
(void)({ const Value t209013 = D9_82906; ({ const Value t209014[] = {({ const Value t209015 = D9_82906; ({ const Value t209016[] = {b_82908, h4_82909, Value(1.0)}; invoke(t209015, NM(40), SITE(130346), t209016, uint32_t(3)); }); }), TX(1408), Value(1.0), Value(1.0)}; invoke(t209013, NM(154), SITE(130347), t209014, uint32_t(4)); }); });
(void)({ const Value t209017 = D9_82906; ({ const Value t209018[] = {({ const Value t209019 = D9_82906; ({ const Value t209020[] = {b_82908, h4_82909, Value(1.0)}; invoke(t209019, NM(40), SITE(130348), t209020, uint32_t(3)); }); }), Value(0.3), TX(2318), Value(0.6), Value(1.0)}; invoke(t209017, NM(306), SITE(130349), t209018, uint32_t(5)); }); });
}
}
(void)({ const Value t209021[] = {D9_82906, Value(15.0), Value(26.0), Value(6.0), Value((-4.0)), listed({Value(120.0), Value(126.0), Value(130.0)})}; call(G.crank5_3662, undefined, t209021, uint32_t(6)); });
(void)({ const Value t209022 = D9_82906; ({ const Value t209023[] = {({ const Value t209024 = D9_82906; ({ const Value t209025[] = {Value(38.0), Value(5.0), Value(49.0), Value(7.4), Value(1.0)}; invoke(t209024, NM(204), SITE(130350), t209025, uint32_t(5)); }); }), TX(1408)}; invoke(t209022, NM(154), SITE(130351), t209023, uint32_t(2)); }); });
(void)({ const Value t209026 = D9_82906; ({ const Value t209027[] = {({ const Value t209028 = D9_82906; ({ const Value t209029[] = {Value(39.0), Value(5.6), Value(48.0), Value(6.8), Value(0.6)}; invoke(t209028, NM(204), SITE(130352), t209029, uint32_t(5)); }); }), TX(2336), Value(0.8), Value(1.0)}; invoke(t209026, NM(154), SITE(130353), t209027, uint32_t(4)); }); });
(void)({ const Value t209030 = D9_82906; ({ const Value t209031[] = {TX(12961), listed({Value(120.0), Value(127.0), Value(131.0)})}; invoke(t209030, NM(154), SITE(130354), t209031, uint32_t(2)); }); });
(void)({ const Value t209032 = D9_82906; ({ const Value t209033[] = {TX(12962), Value(0.8), listed({Value(196.0), Value(201.0), Value(204.0)}), Value(0.9)}; invoke(t209032, NM(156), SITE(130355), t209033, uint32_t(4)); }); });
(void)({ const Value t209034 = D9_82906; ({ const Value t209035[] = {TX(12963), Value(0.4), TX(1408), Value(0.6)}; invoke(t209034, NM(156), SITE(130356), t209035, uint32_t(4)); }); });
return undefined;
}
// function 125462
Value w14111(const Call& c) { (void)c;   const Value q2_82951 = c.fn->held_()[0];  Value i_82952 = c[0]; 
return ({ const Value t209307[] = {({ const Value t209308 = element(q2_82951, 1.0); ({ const Value t209309[] = {i_82952, add(i_82952, Value(2.0))}; invoke(t209308, NM(187), SITE(130497), t209309, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(130496)), undefined, t209307, uint32_t(2)); });
}
// function 125702
Value w14147(const Call& c) { Globals& G = *now_; (void)c;     Value v_83098 = c[0]; 
return ({ const Value t209639[] = {Value(Jround(num(v_83098))), Value(0.0), Value(255.0)}; call(G.clamp13_3681, undefined, t209639, uint32_t(3)); });
}
// constructor 125704
Value w14148(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t209641 = ({ const Value t209640[] = {Value((G.N6_3683 * 6.0))}; construct(global(NM(485), SITE(130856)), t209640, uint32_t(1)); }); set(self, NM(827), t209641, SITE(130857)); t209641; });
(void)({ const double t209642 = 0.0; set(self, NM(86), Value(t209642), SITE(130858)); t209642; });
(void)({ const double t209643 = 0.0; set(self, NM(2524), Value(t209643), SITE(130859)); t209643; });
(void)({ const double t209644 = 0.0; set(self, NM(6), Value(t209644), SITE(130860)); t209644; });
(void)({ const double t209645 = 0.0; set(self, NM(886), Value(t209645), SITE(130861)); t209645; });
(void)({ const double t209646 = 0.0; set(self, NM(433), Value(t209646), SITE(130862)); t209646; });
(void)({ const double t209647 = 0.0; set(self, NM(463), Value(t209647), SITE(130863)); t209647; });
return self;
}
// blades 125715
Value w14149(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_83099 = c[0]; 
return (equal(side7_83099, TX(1405)) ? listed({listed({Value(0.0), Value((-30.0)), Value(12.0), Value(62.0), Value(1.0), Value(4.0), Value(172.0)})}) : (equal(side7_83099, TX(32)) ? listed({listed({Value(47.0), Value((-27.0)), Value(9.0), Value(63.0), Value((-1.0)), Value(3.0), Value(99.0)}), listed({Value((-19.0)), Value((-27.0)), Value(8.0), Value(58.0), Value((-1.0)), Value(3.0), Value(99.0)})}) : listed({listed({Value((-47.0)), Value((-27.0)), Value(9.0), Value(63.0), Value(1.0), Value(3.0), Value(99.0)}), listed({Value(19.0), Value((-27.0)), Value(8.0), Value(58.0), Value(1.0), Value(3.0), Value(99.0)})})));
}
// outside 126006
Value w14171(const Call& c) { Globals& G = *now_; (void)c;      
return G.outside3_3785;
}
// leaf3 126971
Value w14356(const Call& c) { (void)c;     Value p_83580 = c[0]; Value h4_83581 = c[1]; 
(void)({ const Value t210921 = p_83580; ({ const Value t210922[] = {glue({TX(2482), Value((num(h4_83581) * 0.1)), TX(183), Value((num(h4_83581) * 0.5)), TX(183), Value(((-num(h4_83581)) * 0.08)), TX(183), h4_83581}), Value(0.0), TX(13165), Value(0.012)}; invoke(t210921, NM(755), SITE(131602), t210922, uint32_t(4)); }); });
for (Walk t210923(listed({listed({Value(0.45), Value(1.0)}), listed({Value(0.62), Value((-1.0))}), listed({Value(0.85), Value(1.0)}), listed({Value(1.0), Value((-1.0))})})); t210923.next();) { const Value t210924 = listOf(t210923.now()); Value y_83582 = element(t210924, 0.0); Value d_83583 = element(t210924, 1.0);
(void)({ const Value t210925 = p_83580; ({ const Value t210926[] = {glue({TX(3768), Value((num(h4_83581) * num(y_83582))), TX(13166), Value(((num(d_83583) * num(h4_83581)) * 0.16)), TX(183), Value((num(h4_83581) * 0.16)), TX(183), Value(((num(d_83583) * num(h4_83581)) * 0.34)), TX(183), Value((num(h4_83581) * 0.04)), TX(13166), Value((((-num(d_83583)) * num(h4_83581)) * 0.14)), TX(183), Value(((-num(h4_83581)) * 0.16)), TX(183), Value((((-num(d_83583)) * num(h4_83581)) * 0.34)), TX(183), Value(((-num(h4_83581)) * 0.04)), TX(3404)}), TX(4066), TX(13167), Value(0.005)}; invoke(t210925, NM(755), SITE(131603), t210926, uint32_t(4)); }); });
}
return undefined;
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
// sparks 130043
Value w14578(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84834 = c[0]; Value v_84835 = c[1]; 
Value K_84836 = get(self, NM(956), SITE(134545)); Value k_84837 = get(v_84835, NM(107), SITE(134546)); Value y_84838 = get(v_84835, NM(33), SITE(134547));
double n3_84839 = 0.0; double mx_84840 = 0.0; double my_84841 = 0.0;
{ double i_84846 = 0.0;
for (; ({ double t214641 = i_84846; less(Value(t214641), lengthOf(K_84836, SITE(134548)), 0); }); (void)(i_84846 = (i_84846 + 6.0))) {
if (less(element(K_84836, (i_84846 + 4.0)), Value(0.0), 1)) {
{
double h4_84847 = ({ Value t214642 = element(K_84836, (i_84846 + 4.0)); (num(t214642) / num(element(K_84836, (i_84846 + 5.0)))); });
(void)(n3_84839 = (n3_84839 + h4_84847));
(void)(mx_84840 = ({ double t214643 = mx_84840; (t214643 + (num(element(K_84836, i_84846)) * h4_84847)); }));
(void)(my_84841 = ({ double t214644 = my_84841; (t214644 + (num(element(K_84836, (i_84846 + 1.0))) * h4_84847)); }));
}
}
} }
if (!truthy(n3_84839)) {
return undefined;
}
Value was_84842 = get(x_84834, NM(273), SITE(134549));
(void)({ const Value t214645 = TX(283); set(x_84834, NM(273), t214645, SITE(134550)); t214645; });
(void)({ const Value t214646 = TX(70); set(x_84834, NM(130), t214646, SITE(134551)); t214646; });
double R3_84843 = (Jmin(2.6, (0.5 + (n3_84839 * 0.06))) * num(k_84837)); Value X_84844 = ({ const Value t214647 = v_84835; ({ const Value t214648[] = {Value(({ double t214649 = mx_84840; (t214649 / n3_84839); }))}; invoke(t214647, NM(76), SITE(134552), t214648, uint32_t(1)); }); }); double Y_84845 = (num(y_84838) - (({ double t214650 = my_84841; (t214650 / n3_84839); }) * num(k_84837)));
if ((R3_84843 > 4.0)) {
{
Value g_84848 = ({ const Value t214651 = x_84834; ({ const Value t214652[] = {X_84844, Value(Y_84845), Value(0.0), X_84844, Value(Y_84845), Value(R3_84843)}; invoke(t214651, NM(236), SITE(134553), t214652, uint32_t(6)); }); }); double a2_84849 = Jmin(0.24, (n3_84839 * 0.012));
(void)({ const Value t214653 = g_84848; ({ const Value t214654[] = {Value(0.0), glue({TX(13272), ({ const Value t214655 = Value(a2_84849); ({ const Value t214656[] = {Value(3.0)}; invoke(t214655, NM(145), SITE(134554), t214656, uint32_t(1)); }); }), TX(74)})}; invoke(t214653, NM(226), SITE(134555), t214654, uint32_t(2)); }); });
(void)({ const Value t214657 = g_84848; ({ const Value t214658[] = {Value(0.4), glue({TX(13273), ({ const Value t214659 = Value((a2_84849 * 0.35)); ({ const Value t214660[] = {Value(3.0)}; invoke(t214659, NM(145), SITE(134556), t214660, uint32_t(1)); }); }), TX(74)})}; invoke(t214657, NM(226), SITE(134557), t214658, uint32_t(2)); }); });
(void)({ const Value t214661 = g_84848; ({ const Value t214662[] = {Value(1.0), TX(13274)}; invoke(t214661, NM(226), SITE(134558), t214662, uint32_t(2)); }); });
(void)({ const Value t214663 = g_84848; set(x_84834, NM(49), t214663, SITE(134559)); t214663; });
(void)({ const Value t214664 = x_84834; ({ const Value t214665[] = {Value((num(X_84844) - R3_84843)), Value((Y_84845 - R3_84843)), Value((2.0 * R3_84843)), Value((2.0 * R3_84843))}; invoke(t214664, NM(235), SITE(134560), t214665, uint32_t(4)); }); });
}
}
{ double c2_84850 = 0.0;
for (; (c2_84850 < 4.0); (c2_84850 = (c2_84850 + 1.0))) {
for (Walk t214667(listed({listed({Value(1.0), Value(0.42), Value(0.8)}), listed({Value(0.38), Value(1.0), Value(1.0)})})); t214667.next();) { const Value t214668 = listOf(t214667.now()); Value part_84851 = element(t214668, 0.0); Value al_84852 = element(t214668, 1.0); Value w_84853 = element(t214668, 2.0);
{
(void)({ const Value t214670 = ({ Value t214669 = G.SPARK_3875; element(t214669, c2_84850); }); set(x_84834, NM(131), t214670, SITE(134561)); t214670; });
(void)({ const Value t214671 = al_84852; set(x_84834, NM(151), t214671, SITE(134562)); t214671; });
(void)({ const double t214673 = ({ double t214672 = (Jmax(0.5, (0.011 * num(k_84837))) * num(w_84853)); (t214672 * (1.0 - (0.1 * c2_84850))); }); set(x_84834, NM(135), Value(t214673), SITE(134563)); t214673; });
(void)({ const Value t214674 = x_84834; invoke(t214674, NM(132), SITE(134564), nullptr, uint32_t(0)); });
{ double i_84854 = 0.0;
for (; ({ double t214676 = i_84854; less(Value(t214676), lengthOf(K_84836, SITE(134565)), 0); }); (void)(i_84854 = (i_84854 + 6.0))) {
{
if ((!less(element(K_84836, (i_84854 + 4.0)), Value(0.0), 1) || ({ double t214678 = Jmin(3.0, double(i32(((1.0 - ({ Value t214677 = element(K_84836, (i_84854 + 4.0)); (num(t214677) / num(element(K_84836, (i_84854 + 5.0)))); })) * 4.4)) | i32(0.0))); !(t214678 == c2_84850); }))) {
continue;
}
Value X2_84855 = ({ const Value t214679 = v_84835; ({ const Value t214680[] = {element(K_84836, i_84854)}; invoke(t214679, NM(76), SITE(134566), t214680, uint32_t(1)); }); }); double Y2_84856 = (num(y_84838) - (num(element(K_84836, (i_84854 + 1.0))) * num(k_84837))); double q2_84857 = (((0.007 + ((0.01 * Jmod(((i_84854 / 6.0) * 7.0), 5.0)) / 4.0)) * num(k_84837)) * num(part_84851));
(void)({ const Value t214681 = x_84834; ({ const Value t214682[] = {X2_84855, Value(Y2_84856)}; invoke(t214681, NM(139), SITE(134567), t214682, uint32_t(2)); }); });
(void)({ const Value t214683 = x_84834; ({ const Value t214684[] = {Value((num(X2_84855) - (({ Value t214685 = element(K_84836, (i_84854 + 2.0)); (num(t214685) - num(get(self, NM(141), SITE(134568)))); }) * q2_84857))), Value(Jmin(num(y_84838), (Y2_84856 + (num(element(K_84836, (i_84854 + 3.0))) * q2_84857))))}; invoke(t214683, NM(138), SITE(134569), t214684, uint32_t(2)); }); });
}
} }
(void)({ const Value t214686 = x_84834; invoke(t214686, NM(136), SITE(134570), nullptr, uint32_t(0)); });
}
}
} }
(void)({ const double t214687 = 1.0; set(x_84834, NM(151), Value(t214687), SITE(134571)); t214687; });
(void)({ const Value t214688 = was_84842; set(x_84834, NM(273), t214688, SITE(134572)); t214688; });
return undefined;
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
// function 131263
Value w14679(const Call& c) { Globals& G = *now_; (void)c;   const Value ve_85529 = c.fn->held_()[0]; const Value x_85494 = c.fn->held_()[1]; const Value X_85525 = c.fn->held_()[2]; const Value w_85495 = c.fn->held_()[3]; const Value end_85498 = c.fn->held_()[4]; const double k_85523 = num(c.fn->held_()[5]); const double m0_85548 = num(c.fn->held_()[6]); const double eye3_85524 = num(c.fn->held_()[7]); const double thin2_85546 = num(c.fn->held_()[8]); const Value smear_85545 = c.fn->held_()[9]; const Value FIN_85497 = c.fn->held_()[10];  Value y_85553 = c[0]; Value l_85554 = c[1]; 
(void)({ const Value t216665 = (truthy(ve_85529) ? ({ const Value t216664[] = {get(get(ve_85529, NM(956), SITE(136555)), NM(162), SITE(136556)), Value((truthy(l_85554) ? 0.45 : 0.7))}; call(G.css_1312, undefined, t216664, uint32_t(2)); }) : (truthy(l_85554) ? TX(317) : TX(4714))); set(x_85494, NM(49), t216665, SITE(136557)); t216665; });
(void)({ const Value t216666 = x_85494; ({ const Value t216667[] = {Value(Jmax(0.0, f14677(Value((-G.BACK3_3913)), eye3_85524, k_85523))), y_85553, Value(({ double t216668 = Jmin(num(w_85495), f14677(end_85498, eye3_85524, k_85523)); (t216668 - Jmax(0.0, f14677(Value((-G.BACK3_3913)), eye3_85524, k_85523))); })), Value(1.0)}; invoke(t216666, NM(235), SITE(136558), t216667, uint32_t(4)); }); });
if ((f14677(Value((-7.0)), eye3_85524, k_85523) > 0.0)) {
{
(void)({ const Value t216669 = TX(13299); set(x_85494, NM(49), t216669, SITE(136559)); t216669; });
(void)({ const Value t216670 = x_85494; ({ const Value t216671[] = {Value(f14677(Value((-13.0)), eye3_85524, k_85523)), add(y_85553, Value(1.0)), Value((6.0 * k_85523)), Value(3.0)}; invoke(t216670, NM(235), SITE(136560), t216671, uint32_t(4)); }); });
{ double q2_85555 = 0.0;
for (; (q2_85555 < 4.0); (q2_85555 = (q2_85555 + 1.0))) {
{
(void)({ const Value t216673 = TX(13300); set(x_85494, NM(49), t216673, SITE(136561)); t216673; });
(void)({ const Value t216674 = x_85494; ({ const Value t216675[] = {Value(f14677(Value(((-12.6) + (q2_85555 * 1.5))), eye3_85524, k_85523)), add(y_85553, Value(2.0)), Value(((0.4 + (0.25 * double(i32(q2_85555) & i32(1.0)))) * k_85523)), Value(1.0)}; invoke(t216674, NM(235), SITE(136562), t216675, uint32_t(4)); }); });
}
} }
}
}
{ double m3_85556 = m0_85548;
for (; ({ double t216677 = m3_85556; (t216677 < ((eye3_85524 + (num(w_85495) / k_85523)) + 5.0)); }); (void)(m3_85556 = (m3_85556 + 5.0))) {
if ((({ double t216678 = m3_85556; (t216678 >= (-G.BACK3_3913)); }) && less(Value(m3_85556), end_85498, 2))) {
{
bool big3_85557 = (Jmod(m3_85556, 20.0) == 0.0);
(void)({ const Value t216680 = (truthy(ve_85529) ? ({ const Value t216679[] = {get(get(ve_85529, NM(956), SITE(136563)), NM(162), SITE(136564)), Value((big3_85557 ? 0.9 : 0.4))}; call(G.css_1312, undefined, t216679, uint32_t(2)); }) : (big3_85557 ? TX(2509) : TX(317))); set(x_85494, NM(49), t216680, SITE(136565)); t216680; });
(void)({ const double t216681 = thin2_85546; set(x_85494, NM(151), Value(t216681), SITE(136566)); t216681; });
(void)({ const Value t216682 = x_85494; ({ const Value t216683[] = {Value(({ double t216684 = f14677(Value(m3_85556), eye3_85524, k_85523); (t216684 - (num(smear_85545) / 2.0)); })), add(y_85553, Value(1.0)), add(Value(1.0), smear_85545), Value((big3_85557 ? 7.0 : 4.0))}; invoke(t216682, NM(235), SITE(136567), t216683, uint32_t(4)); }); });
(void)({ const double t216685 = 1.0; set(x_85494, NM(151), Value(t216685), SITE(136568)); t216685; });
if (truthy(({ const bool t216686 = (((big3_85557 && (Jmod(m3_85556, 100.0) == 0.0)) && (m3_85556 > 0.0)) && less(Value(m3_85556), FIN_85497, 0)); !t216686 ? Value(t216686) : l_85554; }))) {
{
(void)({ const Value t216688 = ({ const Value t216687[] = {Value(11.0)}; call(G.F_114, undefined, t216687, uint32_t(1)); }); set(x_85494, NM(48), t216688, SITE(136569)); t216688; });
if (truthy(ve_85529)) {
(void)({ const Value t216689 = ve_85529; ({ const Value t216690[] = {x_85494, add(Value(m3_85556), TX(1586)), Value((f14677(Value(m3_85556), eye3_85524, k_85523) + 4.0)), Value((num(y_85553) - 4.0)), get(G.C_113, NM(59), SITE(136570))}; invoke(t216689, NM(60), SITE(136571), t216690, uint32_t(5)); }); });
} else {
{
(void)({ const Value t216691 = get(G.C_113, NM(210), SITE(136572)); set(x_85494, NM(49), t216691, SITE(136573)); t216691; });
(void)({ const Value t216692 = x_85494; ({ const Value t216693[] = {add(Value(m3_85556), TX(1586)), Value((f14677(Value(m3_85556), eye3_85524, k_85523) + 4.0)), Value((num(y_85553) - 4.0))}; invoke(t216692, NM(53), SITE(136574), t216693, uint32_t(3)); }); });
}
}
}
}
}
}
} }
return undefined;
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
// fade 133115
Value w14888(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_86156 = c[0]; Value to_86157 = c[1]; Value s2_86158 = c[2]; Value end_86159 = c[3]; 
if (!truthy(({ Value t218865; t218865 = ({ const Value t218866 = b_86156; if (t218866.none()) goto L218864; get(t218866, NM(590), SITE(138725)); }); L218864: t218865; }))) {
{
if (truthy(b_86156)) {
(void)({ const bool t218867 = true; set(b_86156, NM(1993), Value(t218867), SITE(138726)); t218867; });
}
return undefined;
}
}
Value a2_86160 = get(get(self, NM(3375), SITE(138727)), NM(3376), SITE(138728));
(void)({ const Value t218868 = get(get(b_86156, NM(590), SITE(138729)), NM(590), SITE(138730)); ({ const Value t218869[] = {to_86157, a2_86160, Value(Jmax(0.02, (num(s2_86158) / 3.0)))}; invoke(t218868, NM(3378), SITE(138731), t218869, uint32_t(3)); }); });
if (truthy(end_86159)) {
{ try {
(void)({ const Value t218871 = get(b_86156, NM(814), SITE(138732)); ({ const Value t218872[] = {add(a2_86160, Value((num(s2_86158) * 1.6)))}; invoke(t218871, NM(912), SITE(138733), t218872, uint32_t(1)); }); });
}
 catch (Thrown& t218870) { (void)t218870; 
} }
}
return undefined;
}
// function 133349
Value w15002(const Call& c) { (void)c;     Value e_86309 = c[0]; 
return Value((({ Value t219774 = ({ const Value t219771 = e_86309; ({ const Value t219772[] = {TX(7380), TX(168), TX(13171), TX(1708)}; invoke(t219771, NM(6), SITE(139262), t219772, uint32_t(4)); }); }); (num(t219774) * num(({ Value t219773 = get(e_86309, NM(292), SITE(139263)); add(t219773, Value((0.3 * num(get(e_86309, NM(3415), SITE(139264)))))); }))); }) * 0.8));
}
// function 133400
Value w15049(const Call& c) { Globals& G = *now_; (void)c;     Value e_86356 = c[0]; 
return Value((({ double t220164 = ({ Value t220162 = ({ const Value t220159 = e_86356; ({ const Value t220160[] = {Value(800.0)}; invoke(t220159, NM(173), SITE(139428), t220160, uint32_t(1)); }); }); (num(t220162) * num(({ Value t220161 = get(e_86356, NM(223), SITE(139429)); add(t220161, get(e_86356, NM(3415), SITE(139430))); }))); }); (t220164 * (truthy(({ const Value t220163[] = {e_86356, TX(15), TX(1912), TX(13505)}; call(G.at9_3975, undefined, t220163, uint32_t(4)); })) ? 0.0 : 1.0)); }) * 0.5));
}
// function 133428
Value w15075(const Call& c) { (void)c;     Value e_86382 = c[0]; 
return Value((equal(get(e_86382, NM(392), SITE(139523)), TX(1964)) ? 1.0 : (equal(get(e_86382, NM(392), SITE(139522)), TX(167)) ? 0.7 : 0.0)));
}
// function 133439
Value w15089(const Call& c) { Globals& G = *now_; (void)c;     Value e_86396 = c[0]; 
return Value(({ double t220437 = ({ double t220435 = ({ Value t220433 = ({ const Value t220430[] = {e_86396, TX(1729), TX(6502), TX(13549)}; call(G.at9_3975, undefined, t220430, uint32_t(4)); }); (num(t220433) * num(({ const Value t220431 = e_86396; ({ const Value t220432[] = {Value(196.0), Value(270.0), Value(8.0)}; invoke(t220431, NM(368), SITE(139561), t220432, uint32_t(3)); }); }))); }); (t220435 * num(({ Value t220434 = get(e_86396, NM(292), SITE(139562)); add(t220434, Value((0.5 * num(get(e_86396, NM(3415), SITE(139563)))))); }))); }); (t220437 * num(({ const Value t220436[] = {get(e_86396, NM(70), SITE(139564)), Value(14.0), Value(18.0)}; call(G.up3_3973, undefined, t220436, uint32_t(3)); }))); }));
}
// function 133489
Value w15123(const Call& c) { Globals& G = *now_; (void)c;     Value e_86433 = c[0]; 
return ({ const Value t220502 = ({ const Value t220501[] = {Value(18.0), Value(21.5)}; call(G.run6_3992, undefined, t220501, uint32_t(2)); }); ({ const Value t220503[] = {e_86433}; call(t220502, undefined, t220503, uint32_t(1)); }); });
}
// function 133554
Value w15143(const Call& c) { (void)c;     Value e_86458 = c[0]; 
return Value(({ Value t220648 = ({ const Value t220644 = e_86458; ({ const Value t220645[] = {TX(137)}; invoke(t220644, NM(6), SITE(139658), t220645, uint32_t(1)); }); }); (num(t220648) * num(add(({ const Value t220646 = e_86458; ({ const Value t220647[] = {Value((-8.0)), Value(0.0)}; invoke(t220646, NM(350), SITE(139659), t220647, uint32_t(2)); }); }), Value(0.25)))); }));
}
// function 133560
Value w15149(const Call& c) { (void)c;     Value e_86464 = c[0]; 
return Value((({ double t220688 = ({ bool t220685 = less(get(e_86464, NM(155), SITE(139679)), Value(1700.0), 1); (double(t220685) * num(({ const Value t220683 = e_86464; ({ const Value t220684[] = {TX(13492), TX(1617)}; invoke(t220683, NM(6), SITE(139680), t220684, uint32_t(2)); }); }))); }); (t220688 * num(({ const Value t220686 = e_86464; ({ const Value t220687[] = {Value(0.0), Value(6.0)}; invoke(t220686, NM(350), SITE(139681), t220687, uint32_t(2)); }); }))); }) * 1.4));
}
// function 133619
Value w15204(const Call& c) { (void)c;     Value e_86519 = c[0]; 
return Value(({ double t221069 = ({ Value t221068 = ({ const Value t221064 = e_86519; ({ const Value t221065[] = {TX(7380), TX(168), TX(97), TX(13171), TX(44)}; invoke(t221064, NM(6), SITE(139894), t221065, uint32_t(5)); }); }); (num(t221068) * num(({ const Value t221066 = e_86519; ({ const Value t221067[] = {Value((-3.0)), Value(1.0)}; invoke(t221066, NM(350), SITE(139895), t221067, uint32_t(2)); }); }))); }); (t221069 * (truthy(get(e_86519, NM(2879), SITE(139896))) ? 0.5 : 1.4)); }));
}
// function 133661
Value w15243(const Call& c) { (void)c;     Value e_86558 = c[0]; 
return Value((({ Value t221334 = ({ Value t221332 = ({ const Value t221328 = e_86558; ({ const Value t221329[] = {TX(185)}; invoke(t221328, NM(6), SITE(140044), t221329, uint32_t(1)); }); }); add(t221332, Value((0.8 * num(({ const Value t221330 = e_86558; ({ const Value t221331[] = {TX(13486)}; invoke(t221330, NM(6), SITE(140045), t221331, uint32_t(1)); }); }))))); }); (num(t221334) * num(({ Value t221333 = get(e_86558, NM(223), SITE(140046)); add(t221333, Value((0.4 * num(get(e_86558, NM(3415), SITE(140047)))))); }))); }) * 0.5));
}
// function 133921
Value w15299(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value m3_86684 = c.fn->held_()[0]; const Value b_86686 = c.fn->held_()[1];  Value i_86698 = c[0]; 
return Value((({ Value t222026 = get(i_86698, NM(140), SITE(140592)); equal(t222026, get(m3_86684, NM(794), SITE(140593))); }) && ({ double t222029 = ({ double t222028 = ({ Value t222027 = get(i_86698, NM(81), SITE(140594)); (num(t222027) - num(get(self, NM(1680), SITE(140595)))); }); Jhypot(t222028, num(get(i_86698, NM(74), SITE(140596)))); }); (t222029 < (num(b_86686) * 1.3)); })));
}
// recall 134821
Value w15405(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_87100 = c[0]; 
(void)({ const Value t223505 = get(self, NM(3460), SITE(142001)); ({ const Value t223506[] = {k_87100}; invoke(t223505, NM(5), SITE(142002), t223506, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(3460), SITE(142003)), SITE(142004)), Value(2.0), 1)) {
(void)({ const Value t223507 = get(self, NM(3460), SITE(142005)); invoke(t223507, NM(200), SITE(142006), nullptr, uint32_t(0)); });
}
return undefined;
}
// cup4 136322
Value f15583(double a2_87808, Value c2_87809, Value box10_87774, Box* q2_87778, Value k_87766, double y_87803, Value x_87763) { Globals& G = *now_; 
return ({ Value t225828 = ({ Value t225827 = q2_87778->v; add(t225827, Value((a2_87808 * num(k_87766)))); }); double t225829 = (y_87803 - (0.095 * num(k_87766))); double t225830 = (0.08 * num(k_87766)); double t225831 = (0.095 * num(k_87766)); f15581(t225828, Value(t225829), Value(t225830), Value(t225831), c2_87809, G.INK8_4047, Value(0.6), Value(0.6), x_87763); });
}
// function 136468
Value w15585(const Call& c) { (void)c;   const Value X_87767 = c.fn->held_()[0];  Value a2_87849 = c[0]; 
return ({ const Value t225832[] = {get(a2_87849, NM(0), SITE(144163))}; call(X_87767, undefined, t225832, uint32_t(1)); });
}
// pts3 136560
Value f15592(Value l_87904) { Globals& G = *now_; 
return ({ const Value t225966 = ({ const Value t225964 = ({ const Value t225963[] = {l_87904}; call(G.evened_130, undefined, t225963, uint32_t(1)); }); ({ const Value t225965[] = {Value(function(w15593, "", 2, {}, 2))}; invoke(t225964, NM(41), SITE(144264), t225965, uint32_t(1)); }); }); ({ const Value t225967[] = {Value(function(w15594, "", 1, {}, 2))}; invoke(t225966, NM(4), SITE(144265), t225967, uint32_t(1)); }); });
}
// hose 136723
Value w15603(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_87974 = c[0]; Value before2_87975 = c[1]; 
const Value t226132 = get(self, NM(141), SITE(144408)); needObject(t226132); Value k_87976 = get(t226132, NM(107), SITE(144409)); Value X_87977 = get(t226132, NM(76), SITE(144410)); Value g_87978 = get(get(self, NM(141), SITE(144411)), NM(33), SITE(144412)); Value A3_87979 = ({ Value t226133 = G.ART_1119; element(t226133, get(self, NM(78), SITE(144413))); }); Value E2_87980 = ({ Value t226135; t226135 = ({ const Value t226136 = get(A3_87979, NM(1018), SITE(144414)); if (t226136.none()) goto L226134; element(t226136, 0.0); }); L226134: t226135; });
if ((!truthy(E2_87980) || equal(get(get(self, NM(2108), SITE(144415)), NM(9), SITE(144416)), TX(7982)))) {
return undefined;
}
bool tall_87981 = less(get(E2_87980, NM(33), SITE(144417)), Value(1.6), 1); bool side7_87982 = (!tall_87981 && ({ Value t226137 = get(E2_87980, NM(0), SITE(144418)); less(t226137, add(get(A3_87979, NM(509), SITE(144419)), Value(0.5)), 1); })); double shake_87983 = (({ double t226138 = std::sin((num(get(self, NM(94), SITE(144420))) * 47.0)); (t226138 * num(get(self, NM(539), SITE(144421)))); }) * 0.5); double r_87985 = Jmax(5.0, (0.17 * num(k_87976)));
if (equal(Value(side7_87982), before2_87975)) {
return undefined;
}
if (side7_87982) {
{
double d_87997 = (({ Value t226139 = get(E2_87980, NM(0), SITE(144422)); less(t226139, add(get(element(get(A3_87979, NM(552), SITE(144423)), 0.0), NM(97), SITE(144424)), Value(0.62)), 0); }) ? (-1.0) : 1.0); double a3_87998 = ({ Value t226141 = ({ const Value t226140[] = {get(E2_87980, NM(0), SITE(144425))}; call(X_87977, undefined, t226140, uint32_t(1)); }); (num(t226141) - ((0.1 * d_87997) * num(k_87976))); }); double y2_87999 = (num(g_87978) - (num(get(E2_87980, NM(33), SITE(144426))) * num(k_87976)));
(void)f15604(Value(function(w15606, "", 0, {x_87974, Value(a3_87998), Value(d_87997), k_87976, Value(y2_87999), Value(shake_87983), g_87978}, 2)), (r_87985 * 0.85), x_87974, k_87976);
(void)f15605(Value(a3_87998), y2_87999, ((d_87997 > 0.0) ? 0.0 : M_PI), x_87974, k_87976, r_87985);
(void)({ const Value t226142 = TX(13268); set(x_87974, NM(49), t226142, SITE(144427)); t226142; });
(void)({ const Value t226143 = G.INK8_4047; set(x_87974, NM(131), t226143, SITE(144428)); t226143; });
(void)({ const Value t226144 = x_87974; invoke(t226144, NM(132), SITE(144429), nullptr, uint32_t(0)); });
(void)({ const Value t226145 = x_87974; ({ const Value t226146[] = {Value((a3_87998 - (((d_87997 > 0.0) ? 0.5 : (-0.22)) * num(k_87976)))), Value((num(g_87978) - (0.05 * num(k_87976)))), Value((0.28 * num(k_87976))), Value((0.06 * num(k_87976)))}; invoke(t226145, NM(227), SITE(144430), t226146, uint32_t(4)); }); });
(void)({ const Value t226147 = x_87974; invoke(t226147, NM(134), SITE(144431), nullptr, uint32_t(0)); });
(void)({ const Value t226148 = x_87974; invoke(t226148, NM(136), SITE(144432), nullptr, uint32_t(0)); });
return undefined;
}
}
if (tall_87981) {
{
Value a3_88000 = ({ const Value t226149[] = {get(E2_87980, NM(0), SITE(144433))}; call(X_87977, undefined, t226149, uint32_t(1)); }); double y2_88001 = (num(g_87978) - (num(add(get(E2_87980, NM(33), SITE(144434)), Value(0.14))) * num(k_87976)));
(void)f15604(Value(function(w15607, "", 0, {x_87974, a3_88000, Value(y2_88001), k_87976, Value(shake_87983)}, 2)), (r_87985 * 1.3), x_87974, k_87976);
(void)f15605(a3_88000, y2_88001, ((-M_PI) / 2.0), x_87974, k_87976, r_87985);
return undefined;
}
}
double a2_87987 = ({ Value t226152 = ({ const Value t226150[] = {Value(({ Value t226151 = get(E2_87980, NM(0), SITE(144435)); Jmin(num(t226151), num(get(A3_87979, NM(509), SITE(144436)))); }))}; call(X_87977, undefined, t226150, uint32_t(1)); }); (num(t226152) - (0.1 * num(k_87976))); }); double y_87988 = (num(g_87978) - (num(get(E2_87980, NM(33), SITE(144437))) * num(k_87976))); double b_87989 = (a2_87987 - (0.72 * num(k_87976)));
(void)f15604(Value(function(w15608, "", 0, {x_87974, Value(a2_87987), k_87976, Value(y_87988), Value(b_87989), Value(shake_87983)}, 2)), r_87985, x_87974, k_87976);
(void)({ const Value t226153 = G.STEEL7_4050; set(x_87974, NM(131), t226153, SITE(144438)); t226153; });
(void)({ const double t226154 = Jmax(1.2, (0.035 * num(k_87976))); set(x_87974, NM(135), Value(t226154), SITE(144439)); t226154; });
(void)({ const Value t226155 = x_87974; invoke(t226155, NM(132), SITE(144440), nullptr, uint32_t(0)); });
(void)({ const Value t226156 = x_87974; ({ const Value t226157[] = {Value((a2_87987 - (0.17 * num(k_87976)))), Value((y_87988 + (0.05 * num(k_87976))))}; invoke(t226156, NM(139), SITE(144441), t226157, uint32_t(2)); }); });
(void)({ const Value t226158 = x_87974; ({ const Value t226159[] = {Value((a2_87987 - (0.17 * num(k_87976)))), Value((num(g_87978) - 1.0))}; invoke(t226158, NM(138), SITE(144442), t226159, uint32_t(2)); }); });
(void)({ const Value t226160 = x_87974; ({ const Value t226161[] = {Value((a2_87987 - (0.32 * num(k_87976)))), Value((num(g_87978) - 1.0))}; invoke(t226160, NM(139), SITE(144443), t226161, uint32_t(2)); }); });
(void)({ const Value t226162 = x_87974; ({ const Value t226163[] = {Value((a2_87987 - (0.02 * num(k_87976)))), Value((num(g_87978) - 1.0))}; invoke(t226162, NM(138), SITE(144444), t226163, uint32_t(2)); }); });
(void)({ const Value t226164 = x_87974; invoke(t226164, NM(136), SITE(144445), nullptr, uint32_t(0)); });
(void)f15605(Value(a2_87987), y_87988, 0.0, x_87974, k_87976, r_87985);
return undefined;
}
// function 137075
Value w15620(const Call& c) { (void)c;   const Value h4_88113 = c.fn->held_()[0];  Value i_88114 = c[0]; 
return ({ const Value t226605[] = {({ const Value t226606 = h4_88113; ({ const Value t226607[] = {i_88114, add(i_88114, Value(2.0))}; invoke(t226606, NM(187), SITE(144793), t226607, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(144792)), undefined, t226605, uint32_t(2)); });
}
// slow 137153
Value w15631(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_88141 = c[0]; 
if (truthy(({ const Value t226728 = ({ const bool t226727 = !truthy(g_88141); t226727 ? Value(t226727) : get(self, NM(319), SITE(144914)); }); truthy(t226728) ? t226728 : Value(less(lengthOf(g_88141, SITE(144915)), Value(20.0), 0)); }))) {
return g_88141;
}
Value n3_88142 = lengthOf(g_88141, SITE(144916)); Value V3_88143 = Value(array()); Value A3_88144 = Value(array());
{ double k2_88153 = 0.0;
for (; less(Value(k2_88153), n3_88142, 0); (k2_88153 = (k2_88153 + 1.0))) {
(void)({ const Value t226730 = V3_88143; ({ const Value t226731[] = {Value((({ double t226736 = ({ Value t226733 = element(g_88141, ({ double t226732 = (num(n3_88142) - 1.0); Jmin(t226732, (k2_88153 + 2.0)); })); (num(t226733) - num(element(g_88141, Jmax(0.0, (k2_88153 - 2.0))))); }); (t226736 / ({ double t226735 = ({ double t226734 = (num(n3_88142) - 1.0); Jmin(t226734, (k2_88153 + 2.0)); }); (t226735 - Jmax(0.0, (k2_88153 - 2.0))); })); }) * 10.0))}; invoke(t226730, NM(5), SITE(144917), t226731, uint32_t(1)); }); });
} }
{ double k2_88154 = 0.0;
for (; less(Value(k2_88154), n3_88142, 0); (k2_88154 = (k2_88154 + 1.0))) {
{
double a2_88155 = Jmax(0.0, (k2_88154 - 2.0)); double b_88156 = ({ double t226738 = (num(n3_88142) - 1.0); Jmin(t226738, (k2_88154 + 2.0)); });
(void)({ const Value t226739 = A3_88144; ({ const Value t226740[] = {Value(((({ Value t226741 = element(V3_88143, b_88156); (num(t226741) - num(element(V3_88143, a2_88155))); }) / (b_88156 - a2_88155)) * 10.0))}; invoke(t226739, NM(5), SITE(144918), t226740, uint32_t(1)); }); });
}
} }
double top2_88145 = num(({ const Value t226742 = global(NM(39), SITE(144919)); ({ Arr* t226743 = array(2); t226743->push(Value(5.2)); spread(t226743, ({ const Value t226744 = A3_88144; ({ const Value t226745[] = {Value(0.0), Value(40.0)}; invoke(t226744, NM(187), SITE(144920), t226745, uint32_t(2)); }); })); const Value t226743r = invoke(t226742, NM(252), SITE(144921), t226743->a, uint32_t(t226743->n)); keep(t226743); t226743r; }); })); double go4_88146 = Jmax(0.0, num(({ const Value t226746 = g_88141; ({ const Value t226747[] = {Value(function(w15632, "", 1, {}, 2))}; invoke(t226746, NM(475), SITE(144922), t226747, uint32_t(1)); }); }))); Value out7_88147 = ({ const Value t226748 = g_88141; ({ const Value t226749[] = {Value(0.0), Value((go4_88146 + 1.0))}; invoke(t226748, NM(187), SITE(144923), t226749, uint32_t(2)); }); }); Value end_88148 = element(g_88141, (num(n3_88142) - 1.0)); Value wind_88149 = ({ const Value t226750 = get(get(self, NM(91), SITE(144924)), NM(237), SITE(144925)); truthy(t226750) ? t226750 : Value(0.0); });
Value p_88150 = ({ const Value t226751 = element(out7_88147, go4_88146); !t226751.none() ? t226751 : Value(0.0); }); Value v_88151 = ({ const Value t226752 = element(V3_88143, go4_88146); truthy(t226752) ? t226752 : Value(0.0); }); double k_88152 = go4_88146;
while ((less(p_88150, end_88148, 0) && less(lengthOf(out7_88147, SITE(144926)), Value(1800.0), 0))) {
{
{ double e_88158 = 0.0;
for (; (e_88158 < 5.0); (e_88158 = (e_88158 + 1.0))) {
{
while ((({ double t226754 = k_88152; (t226754 < (num(n3_88142) - 2.0)); }) && ({ Value t226755 = element(V3_88143, k_88152); less(t226755, v_88151, 0); }))) {
(k_88152 = (k_88152 + 1.0));
}
double a2_88159 = ({ double t226766 = ({ double t226762 = ({ double t226758 = Jmax(num(element(A3_88144, k_88152)), 0.05); Jmin(t226758, (num(({ const Value t226756 = self; ({ const Value t226757[] = {v_88151}; invoke(t226756, NM(14), SITE(144927), t226757, uint32_t(1)); }); })) * top2_88145)); }); (t226762 - (0.00035 * ({ double t226761 = ({ Value t226759 = add(v_88151, wind_88149); (num(t226759) * std::fabs(num(add(v_88151, wind_88149)))); }); (t226761 - ({ Value t226760 = v_88151; (num(t226760) * num(v_88151)); })); }))); }); (t226766 - ({ double t226765 = ({ double t226764 = (0.000105 * Jmax(0.0, (Jmin(200.0, num(({ const Value t226763 = get(get(self, NM(91), SITE(144928)), NM(2515), SITE(144929)); truthy(t226763) ? t226763 : Value(0.0); }))) - 1.0))); (t226764 * num(v_88151)); }); (t226765 * num(v_88151)); })); });
(void)(v_88151 = Value(Jmax(1.0, num(add(v_88151, Value((a2_88159 * 0.02)))))));
(void)(p_88150 = ({ Value t226767 = p_88150; add(t226767, Value((num(v_88151) * 0.02))); }));
}
} }
(void)({ const Value t226768 = out7_88147; ({ const Value t226769[] = {p_88150}; invoke(t226768, NM(5), SITE(144930), t226769, uint32_t(1)); }); });
}
}
return out7_88147;
}
// function 137411
Value w15659(const Call& c) { (void)c;     Value p_88382 = c[0]; Value q2_88383 = c[1]; 
return Value(({ Value t227270 = get(p_88382, NM(81), SITE(145445)); (num(t227270) - num(get(q2_88383, NM(81), SITE(145446)))); }));
}
// drink 138119
Value w15722(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_88570 = c[0]; Value dt_88571 = c[1]; Value i_88572 = c[2]; 
double v_88573 = ({ const double t227933 = std::fabs(num(({ const Value t227932 = get(t_88570, NM(1373), SITE(146169)); !t227932.none() ? t227932 : Value((num(get(t_88570, NM(1739), SITE(146170))) / 3.6)); }))); truthy(t227933) ? t227933 : 0.0; }); Value l_88574 = get(t_88570, NM(3537), SITE(146171));
if (!truthy(({ const Value t227934 = global(NM(1012), SITE(146172)); ({ const Value t227935[] = {l_88574}; invoke(t227934, NM(1227), SITE(146173), t227935, uint32_t(1)); }); }))) {
return undefined;
}
Value q2_88575 = get(self, NM(3538), SITE(146174));
if ((!truthy(q2_88575) || !equal(get(q2_88575, NM(78), SITE(146175)), i_88572))) {
(void)(q2_88575 = ({ const Value t227936 = made(SHAPE(2195), {i_88572, l_88574, Value(v_88573), l_88574, Value(v_88573), Value(0.0), Value(false), TX(26)}); set(self, NM(3538), t227936, SITE(146176)); t227936; }));
}
double k_88576 = (1.0 - std::exp(((-num(dt_88571)) / 3.2)));
(void)({ const Value t227937 = q2_88575; const Value t227939 = get(t227937, NM(156), SITE(146177)); const Value t227940 = add(t227939, Value(((num(l_88574) - num(get(q2_88575, NM(156), SITE(146178)))) * k_88576))); set(t227937, NM(156), t227940, SITE(146179)); t227940; });
(void)({ const Value t227941 = q2_88575; const Value t227943 = get(t227941, NM(141), SITE(146180)); const Value t227944 = add(t227943, Value(((v_88573 - num(get(q2_88575, NM(141), SITE(146181)))) * k_88576))); set(t227941, NM(141), t227944, SITE(146182)); t227944; });
(void)({ const Value t227945 = q2_88575; const Value t227947 = get(t227945, NM(191), SITE(146183)); const Value t227948 = add(t227947, Value((({ Value t227949 = get(q2_88575, NM(156), SITE(146184)); (num(t227949) - num(get(q2_88575, NM(191), SITE(146185)))); }) * k_88576))); set(t227945, NM(191), t227948, SITE(146186)); t227948; });
(void)({ const Value t227950 = q2_88575; const Value t227952 = get(t227950, NM(32), SITE(146187)); const Value t227953 = add(t227952, Value((({ Value t227954 = get(q2_88575, NM(141), SITE(146188)); (num(t227954) - num(get(q2_88575, NM(32), SITE(146189)))); }) * k_88576))); set(t227950, NM(32), t227953, SITE(146190)); t227953; });
bool way2_88577 = (truthy(get(q2_88575, NM(1204), SITE(146191))) ? ((v_88573 * 3.6) > 6.0) : ((v_88573 * 3.6) > 12.0));
if (!equal(Value(way2_88577), get(q2_88575, NM(1204), SITE(146192)))) {
{
(void)({ const bool t227955 = way2_88577; set(q2_88575, NM(1204), Value(t227955), SITE(146193)); t227955; });
(void)({ const double t227956 = 0.0; set(q2_88575, NM(469), Value(t227956), SITE(146194)); t227956; });
}
}
if ((({ const Value t227957 = q2_88575; const Value t227959 = get(t227957, NM(469), SITE(146195)); const double t227960 = (num(t227959) - num(dt_88571)); set(t227957, NM(469), Value(t227960), SITE(146196)); t227960; }) > 0.0)) {
return undefined;
}
(void)({ const double t227961 = 1.0; set(q2_88575, NM(469), Value(t227961), SITE(146197)); t227961; });
(void)({ Value t227968 = q2_88575; ({ const Value t227967 = (way2_88577 ? ({ const Value t227962 = G.U_107; ({ const Value t227963[] = {Value(Jmin(99.9, (less(get(q2_88575, NM(191), SITE(146200)), Value(0.02), 0) ? 0.0 : (({ Value t227964 = get(q2_88575, NM(191), SITE(146198)); (num(t227964) / Jmax(1.5, (num(get(q2_88575, NM(32), SITE(146199))) * 3.6))); }) * 100.0))))}; invoke(t227962, NM(414), SITE(146201), t227963, uint32_t(1)); }); }) : (less(get(t_88570, NM(2178), SITE(146204)), Value(0.0), 1) ? glue({({ const Value t227965 = G.U_107; ({ const Value t227966[] = {TX(4683), get(q2_88575, NM(191), SITE(146202)), Value(1.0)}; invoke(t227965, NM(81), SITE(146203), t227966, uint32_t(3)); }); }), TX(13692)}) : TX(26))); set(t227968, NM(60), t227967, SITE(146205)); t227967; }); });
return undefined;
}
// function 141011
Value w16105(const Call& c) { (void)c;   const Value c2_89442 = c.fn->held_()[0];  Value x_89445 = c[0]; 
return Value(!equal(x_89445, c2_89442));
}
// function 142399
Value w16226(const Call& c) { (void)c;     Value x_89726 = c[0]; 
return element(get(x_89726, NM(1843), SITE(149611)), 0.0);
}
// function 142413
Value w16244(const Call& c) { (void)c;     Value x_89752 = c[0]; Value y_89753 = c[1]; 
return Value(({ Value t231625 = element(y_89753, 1.0); (num(t231625) - num(element(x_89752, 1.0))); }));
}
// paint 142460
Value w16285(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89817 = c[0]; Value id_89818 = c[1]; 
Value c2_89819 = ({ const Value t231958[] = {s2_89817, id_89818}; call(G.own7_4226, undefined, t231958, uint32_t(2)); });
if (!truthy(c2_89819)) {
return ({ const Value t231959 = G.V2_4347; ({ const Value t231960[] = {s2_89817}; invoke(t231959, NM(2079), SITE(150031), t231960, uint32_t(1)); }); });
}
Value now3_89820 = ({ const Value t231961[] = {c2_89819}; call(G.coatOf_4212, undefined, t231961, uint32_t(1)); });
return made(SHAPE(2297), {TX(3894), TX(14398), glue({({ const Value t231962[] = {get(c2_89819, NM(78), SITE(150032))}; call(G.The_4154, undefined, t231962, uint32_t(1)); }), TX(13893), ({ const Value t231964 = get(({ const Value t231963[] = {get(c2_89819, NM(78), SITE(150033)), now3_89820}; call(G.paintOf2_1073, undefined, t231963, uint32_t(2)); }), NM(86), SITE(150034)); invoke(t231964, NM(1872), SITE(150035), nullptr, uint32_t(0)); }), TX(14399)}), get(c2_89819, NM(78), SITE(150036)), now3_89820, listed({TX(178), get(c2_89819, NM(1), SITE(150037))}), listed({made(SHAPE(2298), {get(c2_89819, NM(78), SITE(150038)), TX(14400), ({ const Value t231966 = ({ Value t231965 = G.PAINTS_1068; element(t231965, get(c2_89819, NM(78), SITE(150039))); }); ({ const Value t231967[] = {Value(function(w16287, "", 2, {c2_89819, now3_89820, s2_89817}, 2))}; invoke(t231966, NM(41), SITE(150040), t231967, uint32_t(1)); }); })}), made(SHAPE(2298), {get(c2_89819, NM(78), SITE(150041)), TX(14401), ({ const Value t231970 = ({ const Value t231968 = global(NM(2), SITE(150042)); ({ const Value t231969[] = {G.WILD3_1071}; invoke(t231968, NM(3), SITE(150043), t231969, uint32_t(1)); }); }); ({ const Value t231971[] = {Value(function(w16288, "", 1, {c2_89819, now3_89820, s2_89817}, 2))}; invoke(t231970, NM(41), SITE(150044), t231971, uint32_t(1)); }); })}), made(SHAPE(2298), {get(c2_89819, NM(78), SITE(150045)), TX(14402), ({ const Value t231972 = G.PLAIN3_1072; ({ const Value t231973[] = {Value(function(w16289, "", 1, {c2_89819, now3_89820, s2_89817}, 2))}; invoke(t231972, NM(41), SITE(150046), t231973, uint32_t(1)); }); })})})});
}
// function 142541
Value w16333(const Call& c) { (void)c;   const Value S37_89901 = c.fn->held_()[0];  Value k_89905 = c[0]; 
return listed({k_89905, element(get(S37_89901, NM(2184), SITE(150379)), k_89905)});
}
// Hall 143463
Value w16434(const Call& c) { Globals& G = *now_; (void)c;      
return G.Hall_4390;
}
// function 143658
Value w16457(const Call& c) { (void)c;     Value p_90234 = c[0]; 
return ({ const Value t233202 = ({ const Value t233200 = p_90234; ({ const Value t233201[] = {Value(function(w16458, "", 1, {}, 2))}; invoke(t233200, NM(41), SITE(151470), t233201, uint32_t(1)); }); }); ({ const Value t233203[] = {TX(183)}; invoke(t233202, NM(42), SITE(151471), t233203, uint32_t(1)); }); });
}
// function 144668
Value w16587(const Call& c) { Globals& G = *now_; (void)c;     Value p3_90494 = c[0]; 
for (Walk t233803(listed({Value((-1.12)), Value(1.16)})); t233803.next();) { Value a2_90495 = t233803.now();
{
(void)({ const Value t233804 = p3_90494; ({ const Value t233805[] = {a2_90495, Value(0.27), Value(0.27), TX(5908)}; invoke(t233804, NM(80), SITE(151924), t233805, uint32_t(4)); }); });
(void)({ const Value t233806 = p3_90494; ({ const Value t233807[] = {a2_90495, Value(0.27), Value(0.14), TX(2404)}; invoke(t233806, NM(80), SITE(151925), t233807, uint32_t(4)); }); });
}
}
(void)({ const Value t233808 = p3_90494; ({ const Value t233809[] = {TX(14665), ({ const Value t233810 = p3_90494; ({ const Value t233811[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.3), listed({Value(0.0), TX(14629)}), listed({Value(1.0), TX(14666)})}; invoke(t233810, NM(192), SITE(151926), t233811, uint32_t(6)); }); })}; invoke(t233808, NM(755), SITE(151927), t233809, uint32_t(2)); }); });
(void)({ const Value t233812[] = {p3_90494, listed({TX(14667), TX(14668), TX(14669), TX(14670), TX(14671)})}; call(G.folds_4450, undefined, t233812, uint32_t(2)); });
(void)({ const Value t233813 = p3_90494; ({ const Value t233814[] = {Value((-0.24)), Value(0.5), Value(0.5), Value(0.16), TX(14635)}; invoke(t233813, NM(97), SITE(151928), t233814, uint32_t(5)); }); });
(void)({ const Value t233815 = p3_90494; ({ const Value t233816[] = {TX(14672), Value(0.01), Value(0.545), Value(0.085), TX(4010)}; invoke(t233815, NM(93), SITE(151929), t233816, uint32_t(5)); }); });
return undefined;
}
// function 144824
Value w16608(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90561 = c.fn->held_()[0];  Value m3_90562 = c[0]; Value n3_90563 = c[1]; 
Value o_90564 = ({ const Value t233986 = ({ Value t233985 = get(c2_90561, NM(81), SITE(152043)); element(t233985, add(TX(1318), n3_90563)); }); !t233986.none() ? t233986 : Value(1.0); }); double a2_90565 = ({ double t233991 = (0.012 * std::sin(({ double t233987 = (num(get(c2_90561, NM(93), SITE(152044))) * 0.9); (t233987 + (num(n3_90563) * 2.0)); }))); (t233991 + (({ Value t233990 = ({ const Value t233989 = ({ Value t233988 = get(c2_90561, NM(81), SITE(152045)); element(t233988, add(TX(2796), n3_90563)); }); truthy(t233989) ? t233989 : Value(0.0); }); (num(t233990) * std::sin((num(get(c2_90561, NM(93), SITE(152046))) * 5.0))); }) * 0.3)); });
(void)({ const Value t233992 = get(c2_90561, NM(571), SITE(152047)); ({ const Value t233993[] = {({ const Value t233994 = c2_90561; ({ const Value t233995[] = {m3_90562}; invoke(t233994, NM(76), SITE(152048), t233995, uint32_t(1)); }); }), Value(({ Value t233997 = get(get(c2_90561, NM(2067), SITE(152049)), NM(799), SITE(152050)); (num(t233997) - ({ double t233996 = (G.HIGH5_4430 - 0.1); (t233996 * num(get(get(c2_90561, NM(2067), SITE(152051)), NM(107), SITE(152052)))); })); })), Value(function(w16609, "", 1, {o_90564, Value(a2_90565)}, 2))}; invoke(t233992, NM(6), SITE(152053), t233993, uint32_t(3)); }); });
return undefined;
}
// function 144949
Value w16642(const Call& c) { Globals& G = *now_; (void)c;   const Value l_90666 = c.fn->held_()[0]; const Value V3_90663 = c.fn->held_()[1];  Value m3_90667 = c[0]; Value n3_90668 = c[1]; 
return ({ const Value t234204 = l_90666; ({ const Value t234205[] = {made(SHAPE(2339), {add(TX(1318), n3_90668), ({ const Value t234206 = V3_90663; ({ const Value t234207[] = {Value((num(m3_90667) - 0.25))}; invoke(t234206, NM(76), SITE(152260), t234207, uint32_t(1)); }); }), Value(({ Value t234209 = get(V3_90663, NM(799), SITE(152261)); (num(t234209) - ({ double t234208 = (G.HIGH5_4430 - 0.7); (t234208 * num(get(V3_90663, NM(107), SITE(152262)))); })); })), Value((0.5 * num(get(V3_90663, NM(107), SITE(152263))))), Value((0.3 * num(get(V3_90663, NM(107), SITE(152264)))))})}; invoke(t234204, NM(5), SITE(152265), t234205, uint32_t(1)); }); });
}
// state 145279
Value w16732(const Call& c) { Globals& G = *now_; (void)c;      
return G.state3_4549;
}
// weeks2 146522
Value w16870(const Call& c) { (void)c;     Value q2_91114 = c[0]; Value s2_91115 = c[1]; Value L2_91116 = c[2]; 
return made(SHAPE(2357), {Value(Jmod((std::floor((((num(({ const Value t235474 = get(q2_91114, NM(1789), SITE(153204)); truthy(t235474) ? t235474 : Value(1.0); })) - 1.0) / 20.0) * 12.0)) + 11.0), 12.0)), Value(Jmod(num(s2_91115), 4.0)), Value(!(Jmod(num(s2_91115), 3.0) == 1.0))});
}
// function 146704
Value w16896(const Call& c) { (void)c;   const Value P14_91183 = c.fn->held_()[0];  Value p_91186 = c[0]; 
return ({ const Value t235692 = p_91186; ({ const Value t235693[] = {add(get(P14_91183, NM(420), SITE(153357)), Value(0.52)), Value(1.5), Value(function(w16897, "", 1, {}, 2))}; invoke(t235692, NM(404), SITE(153358), t235693, uint32_t(3)); }); });
}
// standing2 147431
Value w17038(const Call& c) { Globals& G = *now_; (void)c;     Value k_91544 = c[0]; Value G14_91545 = c[1]; Value dead2_91546 = c[2]; 
Value d_91547 = made(SHAPE(137), {k_91544}); Value at11_91548 = (truthy(dead2_91546) ? ({ const Value t236690[] = {d_91547, G14_91545}; call(G.wrecked_4599, undefined, t236690, uint32_t(2)); }) : ({ const Value t236691[] = {d_91547}; call(G.low7_4586, undefined, t236691, uint32_t(1)); })); const Value t236692 = at11_91548; needObject(t236692); Value hood_91549 = get(t236692, NM(1696), SITE(153956)); Value car3_91550 = restOf(t236692, {NM(1696)});
return made(SHAPE(2376), {car3_91550, listed({({ const Value t236693[] = {d_91547, G14_91545, ({ const Value t236694 = get(at11_91548, NM(143), SITE(153957)); truthy(t236694) ? t236694 : Value(0.0); }), Value(0.0), Value(0.0), made(SHAPE(2377), {dead2_91546, Value((truthy(dead2_91546) ? 0.25 : 0.0))})}; call(G.ghost_4589, undefined, t236693, uint32_t(6)); })})});
}
// eased 147698
Value w17057(const Call& c) { (void)c;     Value d_91607 = c[0]; 
return Value((equal(get(d_91607, NM(107), SITE(154008)), TX(1268)) || equal(get(d_91607, NM(107), SITE(154009)), TX(4106))));
}
// function 148887
Value w17117(const Call& c) { (void)c;   const double a2_91763 = num(c.fn->held_()[0]);  Value p_91775 = c[0]; 
return ({ const Value t237062 = p_91775; ({ const Value t237063[] = {Value((a2_91763 - 0.7)), Value(0.0), Value(function(w17118, "", 1, {}, 2))}; invoke(t237062, NM(404), SITE(154200), t237063, uint32_t(3)); }); });
}
// function 148910
Value w17130(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91797 = c[0]; 
const Value t237105 = c2_91797; needObject(t237105); Value P14_91798 = get(t237105, NM(601), SITE(154233)); Value near11_91799 = add(get(P14_91798, NM(420), SITE(154234)), Value(1.0)); Value w_91800 = ({ const Value t237106[] = {get(c2_91797, NM(878), SITE(154235)), Value((num(get(P14_91798, NM(37), SITE(154236))) - 0.4))}; construct(G.Way2_4405, t237106, uint32_t(2)); }); Value h4_91801 = ({ const Value t237107[] = {TX(2705), get(P14_91798, NM(420), SITE(154237))}; construct(G.Way2_4405, t237107, uint32_t(2)); });
(void)({ const Value t237110 = ({ const Value t237108 = w_91800; ({ const Value t237109[] = {Value((num(get(P14_91798, NM(420), SITE(154238))) - 0.78)), Value(1.3)}; invoke(t237108, NM(886), SITE(154239), t237109, uint32_t(2)); }); }); ({ const Value t237111[] = {Value(1.0)}; invoke(t237110, NM(613), SITE(154240), t237111, uint32_t(1)); }); });
Value t_91802 = get(w_91800, NM(93), SITE(154241));
(void)({ const Value t237120 = ({ const Value t237118 = ({ const Value t237116 = ({ const Value t237114 = ({ const Value t237112 = w_91800; ({ const Value t237113[] = {TX(45), Value(3.2)}; invoke(t237112, NM(890), SITE(154242), t237113, uint32_t(2)); }); }); ({ const Value t237115[] = {TX(728), Value(3.0)}; invoke(t237114, NM(890), SITE(154243), t237115, uint32_t(2)); }); }); ({ const Value t237117[] = {TX(773), Value(1.6)}; invoke(t237116, NM(890), SITE(154244), t237117, uint32_t(2)); }); }); ({ const Value t237119[] = {Value((num(get(P14_91798, NM(37), SITE(154245))) - 0.5)), Value(1.3)}; invoke(t237118, NM(886), SITE(154246), t237119, uint32_t(2)); }); }); ({ const Value t237121[] = {Value(1.0)}; invoke(t237120, NM(82), SITE(154247), t237121, uint32_t(1)); }); });
(void)({ const Value t237130 = ({ const Value t237128 = ({ const Value t237126 = ({ const Value t237124 = ({ const Value t237122 = h4_91801; ({ const Value t237123[] = {Value((num(t_91802) - 0.4))}; invoke(t237122, NM(903), SITE(154248), t237123, uint32_t(1)); }); }); ({ const Value t237125[] = {Value((-1.0))}; invoke(t237124, NM(613), SITE(154249), t237125, uint32_t(1)); }); }); ({ const Value t237127[] = {TX(922), Value(6.0)}; invoke(t237126, NM(890), SITE(154250), t237127, uint32_t(2)); }); }); ({ const Value t237129[] = {TX(969), Value(2.0)}; invoke(t237128, NM(890), SITE(154251), t237129, uint32_t(2)); }); }); invoke(t237130, NM(82), SITE(154252), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {add(({ const Value t237131[] = {w_91800, h4_91801}; call(G.long_4652, undefined, t237131, uint32_t(2)); }), Value(0.3)), listed({listed({add(t_91802, Value(0.2)), TX(3060), TX(15031)}), listed({add(t_91802, Value(4.2)), TX(2705), TX(15031)})}), Value(array()), Value(function(w17131, "at", 1, {h4_91801, w_91800}, 2))});
}
// function 148975
Value w17151(const Call& c) { (void)c;   const Value t0_91858 = c.fn->held_()[0];  Value q2_91859 = c[0]; 
return listed({add(t0_91858, q2_91859), TX(3647), Value((-9.0)), Value(0.3)});
}
// function 149690
Value w17281(const Call& c) { Globals& G = *now_; (void)c;   const Value I2_92158 = c.fn->held_()[0];  Value k_92185 = c[0]; 
return Value(!truthy(lengthOf(({ const Value t238179[] = {I2_92158, k_92185}; call(G.takes_4685, undefined, t238179, uint32_t(2)); }), SITE(155143))));
}
// function 150018
Value w17316(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t238652 = listOf(c[0]); Value t_92304 = element(t238652, 0.0); Value w_92305 = element(t238652, 1.0); Value when_92306 = element(t238652, 2.0); 
return listed({t_92304, w_92305, (truthy(element(G.BY_4643, when_92306)) ? when_92306 : ({ Value t238655 = ({ const Value t238654 = get(self, NM(2341), SITE(155625)); Value t238653 = get(t238654, NM(1904), SITE(155623)); if (!truthy(t238653)) { t238653 = Value(object()); set(t238654, NM(1904), t238653, SITE(155624)); } t238653; }); f5237(t238655, w_92305, when_92306, get(get(self, NM(141), SITE(155626)), NM(86), SITE(155627)), undefined); }))});
}
// view 150154
Value w17338(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_92352 = get(self, NM(304), SITE(155876));
return (equal(Value(kindOf(get(r_92352, NM(288), SITE(155880)))), TX(96)) ? ({ const Value t238903 = r_92352; ({ const Value t238904[] = {get(r_92352, NM(818), SITE(155877))}; invoke(t238903, NM(288), SITE(155878), t238904, uint32_t(1)); }); }) : get(r_92352, NM(288), SITE(155879)));
}
// function 150374
Value w17382(const Call& c) { (void)c;   const Value G14_92437 = c.fn->held_()[0]; const double up6_92445 = num(c.fn->held_()[1]);  Value p2_92494 = c[0]; 
for (Walk t239508(get(G14_92437, NM(2039), SITE(156454))); t239508.next();) { Value m3_92495 = t239508.now();
(void)({ const Value t239509 = p2_92494; ({ const Value t239510[] = {m3_92495, Value(0.0), Value(function(w17383, "", 1, {Value(up6_92445), G14_92437}, 2))}; invoke(t239509, NM(404), SITE(156455), t239510, uint32_t(3)); }); });
}
return undefined;
}
// function 150546
Value w17411(const Call& c) { (void)c;     Value p2_92604 = c[0]; 
(void)({ const Value t239724 = p2_92604; ({ const Value t239725[] = {TX(15110), Value(0.0), TX(15111), Value(0.01)}; invoke(t239724, NM(755), SITE(156700), t239725, uint32_t(4)); }); });
(void)({ const Value t239726 = p2_92604; ({ const Value t239727[] = {TX(15112), Value(0.0), Value((-0.015)), Value(0.06), TX(15113)}; invoke(t239726, NM(93), SITE(156701), t239727, uint32_t(5)); }); });
return undefined;
}
// cam 151559
Value w17591(const Call& c) { (void)c;      
return made(SHAPE(185), {Value(0.0), Value(1.0)});
}
// cam 151691
Value w17603(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93127 = c[0]; 
return made(SHAPE(185), {Value((0.62 + (0.1 * std::sin((num(get(c2_93127, NM(798), SITE(157653))) * 0.13))))), Value((1.0 + (0.05 * num(({ const Value t240968[] = {get(c2_93127, NM(93), SITE(157654)), Value(4.2), Value(9.0)}; call(G.st_4762, undefined, t240968, uint32_t(3)); })))))});
}
// live 151784
Value w17611(const Call& c) { Globals& G = *now_; (void)c;     Value p_93172 = c[0]; Value c2_93173 = c[1]; 
const Value t241119 = c2_93173; needObject(t241119); Value t_93174 = get(t241119, NM(93), SITE(157716)); Value T4_93175 = get(t241119, NM(798), SITE(157717)); Value L2_93176 = ({ const Value t241120 = G.barn_4795; ({ const Value t241121[] = {c2_93173}; invoke(t241120, NM(233), SITE(157718), t241121, uint32_t(1)); }); }); Value car3_93177 = ({ const Value t241123 = c2_93173; Value t241122 = get(t241123, NM(898), SITE(157719)); if (!truthy(t241122)) { t241122 = ({ const Value t241124 = construct(G.ShopCar_4383, nullptr, uint32_t(0)); ({ const Value t241125[] = {get(get(get(c2_93173, NM(755), SITE(157721)), NM(1886), SITE(157722)), NM(78), SITE(157723)), get(get(get(c2_93173, NM(755), SITE(157724)), NM(1886), SITE(157725)), NM(990), SITE(157726)), ({ const Value t241131 = ({ Value t241127; t241127 = ({ const Value t241128 = get(c2_93173, NM(755), SITE(157727)); const Value t241129 = get(t241128, NM(3178), SITE(157728)); if (t241129.none()) goto L241126; ({ const Value t241130[] = {get(get(get(c2_93173, NM(755), SITE(157729)), NM(1886), SITE(157730)), NM(78), SITE(157731))}; call(t241129, t241128, t241130, uint32_t(1)); }); }); L241126: t241127; }); truthy(t241131) ? t241131 : Value(object()); })}; invoke(t241124, NM(150), SITE(157732), t241125, uint32_t(3)); }); }); set(t241123, NM(898), t241122, SITE(157720)); } t241122; }); double u_93178 = Jpow(num(({ const Value t241132[] = {t_93174, Value((G.PULL_4783 + 0.1)), Value((G.PULL_4783 + 1.35))}; call(G.st_4762, undefined, t241132, uint32_t(3)); })), 1.25); Value run9_93179 = get(c2_93173, NM(304), SITE(157733)); Value turn4_93180 = get(c2_93173, NM(3738), SITE(157734)); double jolt_93181 = (truthy(turn4_93180) ? ({ double t241133 = (std::sin((num(T4_93175) * 46.0)) * 0.006); (t241133 + (std::sin((num(T4_93175) * 31.0)) * 0.004)); }) : (truthy(run9_93179) ? ({ double t241135 = (std::sin((num(T4_93175) * 83.0)) * 0.0022); (t241135 * (1.0 + (2.5 * std::exp(((-num(({ const Value t241134 = get(c2_93173, NM(1997), SITE(157735)); truthy(t241134) ? t241134 : Value(0.0); }))) * 1.6))))); }) : 0.0));
(void)({ const Value t241136 = p_93172; ({ const Value t241137[] = {Value(G.D0_4787), Value(G.FLOOR2_4790), Value(({ double t241138 = G.D1_4788; (t241138 - G.D0_4787); })), Value((({ double t241139 = G.DH_4789; (t241139 - G.FLOOR2_4790); }) + 0.0)), Value(function(w17612, "", 1, {t_93174, Value(jolt_93181), car3_93177, c2_93173, Value(u_93178), T4_93175, L2_93176}, 2))}; invoke(t241136, NM(254), SITE(157736), t241137, uint32_t(5)); }); });
(void)({ const Value t241140[] = {p_93172, c2_93173, Value(true)}; call(G.hens_4794, undefined, t241140, uint32_t(3)); });
return undefined;
}
// function 151869
Value w17624(const Call& c) { Globals& G = *now_; (void)c;   Box* a2_93244 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_93245 = c[0]; 
Value A3_93246 = ({ Value t241241 = G.ART_1119; element(t241241, get(q2_93245, NM(78), SITE(157780))); }); double x_93247 = ({ Value t241242 = a2_93244->v; (num(t241242) - num(get(A3_93246, NM(509), SITE(157781)))); }); Value m3_93248 = ({ Value t241243 = a2_93244->v; add(t241243, Value((num(lengthOf(A3_93246, SITE(157782))) / 2.0))); });
(void)(a2_93244->v = ({ Value t241244 = a2_93244->v; add(t241244, add(lengthOf(A3_93246, SITE(157783)), Value(1.05))); }));
return ({ Obj* t241245 = object(4); copyInto(t241245, q2_93245); t241245->put(NM(0), Value(x_93247)); t241245->put(NM(191), m3_93248); t241245->put(NM(1353), A3_93246); Value{t241245}; });
}
// function 151961
Value w17645(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_93305 = c.fn->held_()[0];  Value v_93320 = c[0]; Value i_93321 = c[1]; 
return Value(double(i32(num(({ const Value t241461[] = {Value((num(v_93320) * num(element(listed({Value(0.2), Value(0.22), Value(0.3)}), i_93321)))), v_93320, G14_93305}; call(G.mix31_4760, undefined, t241461, uint32_t(3)); }))) | i32(0.0)));
}
// way 152131
Value w17656(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93376 = c[0]; 
Value t_93377 = get(c2_93376, NM(93), SITE(158044)); Value A3_93378 = ({ Value t241685 = G.ART_1119; element(t241685, get(get(get(c2_93376, NM(755), SITE(158045)), NM(1851), SITE(158046)), NM(78), SITE(158047))); }); double wb_93379 = ({ Value t241686 = get(element(get(A3_93378, NM(552), SITE(158048)), 1.0), NM(0), SITE(158049)); (num(t241686) - num(get(element(get(A3_93378, NM(552), SITE(158050)), 0.0), NM(0), SITE(158051)))); }); double X12_93380 = ({ Value t241689 = ({ Value t241687 = add(get(G.TRUCK2_4806, NM(967), SITE(158052)), Value(wb_93379)); add(t241687, get(element(get(A3_93378, NM(552), SITE(158053)), 0.0), NM(0), SITE(158054))); }); (num(t241689) - (num(({ Value t241688 = get(A3_93378, NM(509), SITE(158055)); add(t241688, get(A3_93378, NM(507), SITE(158056))); })) / 2.0)); }); double X02_93381 = ((X12_93380 - (num(get(c2_93376, NM(141), SITE(158057))) / 2.0)) - 9.0); Value u_93382 = ({ const Value t241690[] = {Value(({ double t241692 = (num(t_93377) - G.COME_4801); (t241692 / ({ double t241691 = G.STOP2_4802; (t241691 - G.COME_4801); })); }))}; call(G.clamp45_4759, undefined, t241690, uint32_t(1)); }); Value v_93383 = ({ const Value t241693[] = {Value(({ double t241695 = (num(t_93377) - G.GO4_4804); (t241695 / ({ double t241694 = G.OFF2_4805; (t241694 - G.GO4_4804); })); }))}; call(G.clamp45_4759, undefined, t241693, uint32_t(1)); }); Value X_93384 = (less(t_93377, Value(G.GO4_4804), 0) ? ({ const Value t241696[] = {Value(X02_93381), Value(X12_93380), Value((1.0 - Jpow((1.0 - num(u_93382)), 2.3)))}; call(G.mix31_4760, undefined, t241696, uint32_t(3)); }) : Value((X12_93380 + ({ double t241697 = ((num(get(c2_93376, NM(141), SITE(158058))) / 2.0) + 6.0); (t241697 * Jpow(num(v_93383), 2.1)); })))); double lift6_93385 = ((0.34 * (1.0 - num(({ const Value t241698[] = {t_93377, Value((G.STOP2_4802 + 0.35)), Value(G.DOWN2_4803)}; call(G.st_4762, undefined, t241698, uint32_t(3)); })))) + 0.09); double arm3_93386 = ({ double t241700 = (lift6_93385 * (less(t_93377, Value(G.DOWN2_4803), 0) ? 1.0 : 1.0)); (t241700 + (0.12 * num(({ const Value t241699[] = {t_93377, Value((G.GO4_4804 - 0.5)), Value((G.GO4_4804 + 0.3))}; call(G.st_4762, undefined, t241699, uint32_t(3)); })))); });
return made(SHAPE(2466), {A3_93378, Value(wb_93379), X_93384, Value(X12_93380), Value(X02_93381), Value(arm3_93386), Value(Jmax(0.0, (lift6_93385 - 0.09))), Value(less(t_93377, Value(G.DOWN2_4803), 1)), Value((less(t_93377, Value(G.COME_4801), 1) && less(t_93377, Value((G.OFF2_4805 + 0.2)), 0)))});
}
// inked 152210
Value w17674(const Call& c) { (void)c;     Value p_93427 = c[0]; Value L2_93428 = c[1]; Value u_93429 = c[2]; Value col_93430 = c[3]; Value w_93431 = c[4]; 
double all6_93432 = 0.0; Box* was_93433 = box(null);
Value len_93434 = Value(array());
for (Walk t241788(L2_93428); t241788.next();) { Value q2_93437 = t241788.now();
{
double d_93438 = (truthy(({ const Value t241792 = q2_93437; !truthy(t241792) ? t241792 : was_93433->v; })) ? ({ double t241791 = ({ Value t241789 = element(q2_93437, 0.0); (num(t241789) - num(element(was_93433->v, 0.0))); }); Jhypot(t241791, ({ Value t241790 = element(q2_93437, 1.0); (num(t241790) - num(element(was_93433->v, 1.0))); })); }) : 0.0);
(void)({ const Value t241793 = len_93434; ({ const Value t241794[] = {Value(d_93438)}; invoke(t241793, NM(5), SITE(158126), t241794, uint32_t(1)); }); });
(void)(all6_93432 = (all6_93432 + d_93438));
(void)(was_93433->v = ({ const Value t241795 = q2_93437; truthy(t241795) ? t241795 : null; }));
}
}
Box* left_93435 = box(Value((all6_93432 * num(u_93429)))); Box* tip2_93436 = box(element(L2_93428, 0.0));
(void)(was_93433->v = null);
(void)({ const Value t241796 = get(p_93427, NM(0), SITE(158127)); invoke(t241796, NM(132), SITE(158128), nullptr, uint32_t(0)); });
(void)({ const Value t241797 = L2_93428; ({ const Value t241798[] = {Value(function(w17675, "", 2, {Value(reinterpret_cast<uint64_t>(was_93433), 0), Value(reinterpret_cast<uint64_t>(left_93435), 0), p_93427, len_93434, Value(reinterpret_cast<uint64_t>(tip2_93436), 0)}, 2))}; invoke(t241797, NM(12), SITE(158129), t241798, uint32_t(1)); }); });
(void)({ const Value t241799 = col_93430; set(get(p_93427, NM(0), SITE(158130)), NM(131), t241799, SITE(158131)); t241799; });
(void)({ Value t241801 = get(p_93427, NM(0), SITE(158133)); ({ const double t241800 = Jmax(num(w_93431), (0.8 / num(get(p_93427, NM(107), SITE(158132))))); set(t241801, NM(135), Value(t241800), SITE(158134)); t241800; }); });
(void)({ Value t241804 = get(p_93427, NM(0), SITE(158137)); ({ const Value t241803 = ({ const Value t241802 = TX(70); set(get(p_93427, NM(0), SITE(158135)), NM(130), t241802, SITE(158136)); t241802; }); set(t241804, NM(129), t241803, SITE(158138)); t241803; }); });
if (less(u_93429, Value(0.0), 1)) {
(void)({ const Value t241805 = get(p_93427, NM(0), SITE(158139)); invoke(t241805, NM(136), SITE(158140), nullptr, uint32_t(0)); });
}
return tip2_93436->v;
}
// function 152246
Value w17681(const Call& c) { Globals& G = *now_; (void)c;   const Value p_93448 = c.fn->held_()[0]; const Value a2_93450 = c.fn->held_()[1]; const Value z_93452 = c.fn->held_()[2]; const Value b_93451 = c.fn->held_()[3]; const Value col_93453 = c.fn->held_()[4]; const Value w_93454 = c.fn->held_()[5];  Value c2_93455 = c[0]; Value n3_93456 = c[1]; 
return ({ const Value t241826[] = {p_93448, ({ const Value t241827 = element(G.HAND2_4833, c2_93455); ({ const Value t241828[] = {Value(function(w17682, "", 1, {a2_93450, n3_93456, z_93452, b_93451}, 2))}; invoke(t241827, NM(41), SITE(158148), t241828, uint32_t(1)); }); }), Value(1.0), col_93453, w_93454}; call(G.inked_4830, undefined, t241826, uint32_t(5)); });
}
// glass 152791
Value w17725(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value V3_93680 = c[0]; 
const Value t242646 = self; needObject(t242646); Value x_93681 = get(t242646, NM(0), SITE(158989)); Value T4_93682 = get(t242646, NM(798), SITE(158990)); double s2_93683 = ({ Value t242647 = get(get(self, NM(1305), SITE(158991)), NM(81), SITE(158992)); (num(t242647) * (truthy(get(self, NM(349), SITE(158993))) ? 1.5 : 1.0)); }); Value R3_93684 = ({ const Value t242649 = self; Value t242648 = get(t242649, NM(2044), SITE(158994)); if (!truthy(t242648)) { t242648 = ({ const Value t242650 = global(NM(126), SITE(158996)); ({ const Value t242651[] = {made(SHAPE(9), {Value(150.0)}), Value(function(w17726, "", 2, {}, 2))}; invoke(t242650, NM(127), SITE(158997), t242651, uint32_t(2)); }); }); set(t242649, NM(2044), t242648, SITE(158995)); } t242648; }); double n3_93685 = Jmin(150.0, Jround((({ Value t242652 = get(get(get(self, NM(190), SITE(158998)), NM(2491), SITE(158999)), NM(32), SITE(159000)); (num(t242652) * num(get(get(get(self, NM(190), SITE(159001)), NM(2491), SITE(159002)), NM(155), SITE(159003)))); }) / 850.0))); double rest5_93686 = (1.0 - num(get(get(self, NM(1305), SITE(159004)), NM(818), SITE(159005))));
if ((rest5_93686 > 0.02)) {
{
Value X_93689 = ({ Value t242653 = get(V3_93680, NM(0), SITE(159006)); add(t242653, Value((num(get(V3_93680, NM(32), SITE(159007))) * 0.62))); }); Value Y_93690 = ({ Value t242654 = get(V3_93680, NM(33), SITE(159008)); add(t242654, Value((num(get(V3_93680, NM(155), SITE(159009))) * 0.2))); });
(void)({ double t242655 = (num(get(V3_93680, NM(32), SITE(159010))) * 0.2); double t242656 = (num(get(V3_93680, NM(32), SITE(159011))) * 0.15); f1825(x_93681, X_93689, Y_93690, Value(t242655), Value(t242656), G.WARM24_4821, Value((0.17 * rest5_93686))); });
(void)({ Value t242657 = add(Y_93690, Value(5.0)); f1825(x_93681, X_93689, t242657, Value(15.0), Value(5.0), listed({Value(255.0), Value(232.0), Value(190.0)}), Value((0.3 * rest5_93686))); });
}
}
(void)({ const Value t242658 = TX(15431); set(x_93681, NM(49), t242658, SITE(159012)); t242658; });
(void)({ const Value t242659 = x_93681; invoke(t242659, NM(132), SITE(159013), nullptr, uint32_t(0)); });
{ double i_93691 = 0.0;
for (; (i_93691 < n3_93685); (i_93691 = (i_93691 + 1.0))) {
{
const Value t242661 = listOf(element(R3_93684, i_93691)); Value a2_93692 = element(t242661, 0.0); Value b_93693 = element(t242661, 1.0); Value r_93694 = element(t242661, 2.0); Value X_93695 = ({ Value t242662 = get(V3_93680, NM(0), SITE(159014)); add(t242662, Value((num(a2_93692) * num(get(V3_93680, NM(32), SITE(159015)))))); }); Value Y_93696 = ({ Value t242663 = get(V3_93680, NM(33), SITE(159016)); add(t242663, Value((num(b_93693) * num(get(V3_93680, NM(155), SITE(159017)))))); });
(void)({ const Value t242664 = x_93681; ({ const Value t242665[] = {add(X_93695, Value((num(r_93694) * s2_93683))), Y_93696}; invoke(t242664, NM(139), SITE(159018), t242665, uint32_t(2)); }); });
(void)({ const Value t242666 = x_93681; ({ const Value t242667[] = {X_93695, Y_93696, Value((num(r_93694) * s2_93683)), Value(((num(r_93694) * s2_93683) * 1.2)), Value(0.0), Value(0.0), G.TAU79_4813}; invoke(t242666, NM(133), SITE(159019), t242667, uint32_t(7)); }); });
}
} }
(void)({ const Value t242668 = x_93681; invoke(t242668, NM(134), SITE(159020), nullptr, uint32_t(0)); });
(void)({ const Value t242669 = TX(15432); set(x_93681, NM(49), t242669, SITE(159021)); t242669; });
(void)({ const Value t242670 = x_93681; invoke(t242670, NM(132), SITE(159022), nullptr, uint32_t(0)); });
{ double i_93697 = 0.0;
for (; (i_93697 < n3_93685); (i_93697 = (i_93697 + 1.0))) {
{
const Value t242672 = listOf(element(R3_93684, i_93697)); Value a2_93698 = element(t242672, 0.0); Value b_93699 = element(t242672, 1.0); Value r_93700 = element(t242672, 2.0); Value X_93701 = ({ Value t242673 = get(V3_93680, NM(0), SITE(159023)); add(t242673, Value((num(a2_93698) * num(get(V3_93680, NM(32), SITE(159024)))))); }); Value Y_93702 = ({ Value t242675 = ({ Value t242674 = get(V3_93680, NM(33), SITE(159025)); add(t242674, Value((num(b_93699) * num(get(V3_93680, NM(155), SITE(159026)))))); }); add(t242675, Value(((num(r_93700) * s2_93683) * 0.5))); });
(void)({ const Value t242676 = x_93681; ({ const Value t242677[] = {add(X_93701, Value(((num(r_93700) * s2_93683) * 0.62))), Y_93702}; invoke(t242676, NM(139), SITE(159027), t242677, uint32_t(2)); }); });
(void)({ const Value t242678 = x_93681; ({ const Value t242679[] = {X_93701, Y_93702, Value(((num(r_93700) * s2_93683) * 0.62)), Value(((num(r_93700) * s2_93683) * 0.45)), Value(0.0), Value(0.0), G.TAU79_4813}; invoke(t242678, NM(133), SITE(159028), t242679, uint32_t(7)); }); });
}
} }
(void)({ const Value t242680 = x_93681; invoke(t242680, NM(134), SITE(159029), nullptr, uint32_t(0)); });
{ Box* j_93703 = box(Value(0.0));
for (bool t242681 = false;; t242681 = true) { if (t242681) { j_93703 = box(j_93703->v); (j_93703->v = Value((num(j_93703->v) + 1.0)));
 } if (!({ Value t242682 = j_93703->v; less(t242682, Value((truthy(get(self, NM(423), SITE(159030))) ? 11.0 : 7.0)), 0); })) break;
{
const Value t242683 = listOf(f46(T4_93682, Value(0.075), j_93703->v, Value(5.0))); Value u_93704 = element(t242683, 0.0); Value r_93705 = element(t242683, 1.0); double y_93706 = ((num(u_93704) * 1.15) - 0.06); double go4_93707 = ({ double t242685 = (y_93706 + (0.022 * std::sin(num(({ double t242684 = (num(u_93704) * 41.0); add(Value(t242684), j_93703->v); }))))); (t242685 + (0.012 * std::sin((num(u_93704) * 97.0)))); }); double q2_93709 = ((1.7 + (1.1 * num(({ const Value t242686[] = {Value(2.0)}; call(r_93705, undefined, t242686, uint32_t(1)); })))) * s2_93683);
{ double e_93711 = 0.0;
for (; (e_93711 < 7.0); (e_93711 = (e_93711 + 1.0))) {
{
double v0_93712 = (go4_93707 - (e_93711 * 0.032)); double v1_93713 = (v0_93712 - 0.032);
(void)({ const Value t242688 = glue({TX(15429), Value((0.24 * (1.0 - (e_93711 / 7.0)))), TX(74)}); set(x_93681, NM(131), t242688, SITE(159031)); t242688; });
(void)({ const double t242689 = ((q2_93709 * 0.7) * (1.0 - (e_93711 * 0.08))); set(x_93681, NM(135), Value(t242689), SITE(159032)); t242689; });
(void)({ const Value t242690 = x_93681; invoke(t242690, NM(132), SITE(159033), nullptr, uint32_t(0)); });
(void)({ const Value t242691 = x_93681; ({ const Value t242692[] = {f17727(v0_93712, V3_93680, r_93705, j_93703, s2_93683), ({ Value t242693 = get(V3_93680, NM(33), SITE(159034)); add(t242693, Value((v0_93712 * num(get(V3_93680, NM(155), SITE(159035)))))); })}; invoke(t242691, NM(139), SITE(159036), t242692, uint32_t(2)); }); });
(void)({ const Value t242694 = x_93681; ({ const Value t242695[] = {f17727(v1_93713, V3_93680, r_93705, j_93703, s2_93683), ({ Value t242696 = get(V3_93680, NM(33), SITE(159037)); add(t242696, Value((v1_93713 * num(get(V3_93680, NM(155), SITE(159038)))))); })}; invoke(t242694, NM(138), SITE(159039), t242695, uint32_t(2)); }); });
(void)({ const Value t242697 = x_93681; invoke(t242697, NM(136), SITE(159040), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t242698 = TX(15433); set(x_93681, NM(49), t242698, SITE(159041)); t242698; });
(void)({ const Value t242699 = x_93681; invoke(t242699, NM(132), SITE(159042), nullptr, uint32_t(0)); });
(void)({ const Value t242700 = x_93681; ({ const Value t242701[] = {f17727(go4_93707, V3_93680, r_93705, j_93703, s2_93683), ({ Value t242702 = get(V3_93680, NM(33), SITE(159043)); add(t242702, Value((go4_93707 * num(get(V3_93680, NM(155), SITE(159044)))))); }), Value(q2_93709), Value((q2_93709 * 1.5)), Value(0.0), Value(0.0), G.TAU79_4813}; invoke(t242700, NM(133), SITE(159045), t242701, uint32_t(7)); }); });
(void)({ const Value t242703 = x_93681; invoke(t242703, NM(134), SITE(159046), nullptr, uint32_t(0)); });
(void)({ const Value t242704 = TX(15434); set(x_93681, NM(49), t242704, SITE(159047)); t242704; });
(void)({ const Value t242705 = x_93681; invoke(t242705, NM(132), SITE(159048), nullptr, uint32_t(0)); });
(void)({ const Value t242706 = x_93681; ({ const Value t242707[] = {f17727(go4_93707, V3_93680, r_93705, j_93703, s2_93683), add(({ Value t242708 = get(V3_93680, NM(33), SITE(159049)); add(t242708, Value((go4_93707 * num(get(V3_93680, NM(155), SITE(159050)))))); }), Value((q2_93709 * 0.7))), Value((q2_93709 * 0.6)), Value((q2_93709 * 0.5)), Value(0.0), Value(0.0), G.TAU79_4813}; invoke(t242706, NM(133), SITE(159051), t242707, uint32_t(7)); }); });
(void)({ const Value t242709 = x_93681; invoke(t242709, NM(134), SITE(159052), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 153538
Value w17845(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W6_94145 = num(c.fn->held_()[0]); const Value tip2_94144 = c.fn->held_()[1]; const double H5_94146 = num(c.fn->held_()[2]); const double r_94147 = num(c.fn->held_()[3]); const Value q2_94137 = c.fn->held_()[4]; const Value arm3_94138 = c.fn->held_()[5];  Value p2_94150 = c[0]; 
return ({ const Value t243738 = p2_94150; ({ const Value t243739[] = {Value(((-W6_94145) * num(tip2_94144))), Value(0.0), Value(function(w17846, "", 1, {Value(W6_94145), Value(H5_94146), Value(r_94147), q2_94137, tip2_94144, arm3_94138, self}, 2))}; invoke(t243738, NM(404), SITE(159756), t243739, uint32_t(3)); }); });
}
// put 153670
Value w17857(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_94179 = c[0]; 
(void)({ const Value t243836 = get(self, NM(204), SITE(159840)); ({ const Value t243837[] = {TX(4430), get(d_94179, NM(60), SITE(159841))}; invoke(t243836, NM(2217), SITE(159842), t243837, uint32_t(2)); }); });
if (({ Value t243841 = ({ Value t243839; t243839 = ({ const Value t243840 = get(self, NM(755), SITE(159843)); if (t243840.none()) goto L243838; get(t243840, NM(167), SITE(159844)); }); L243838: t243839; }); equal(t243841, get(d_94179, NM(167), SITE(159845))); })) {
{
(void)({ const Value t243842 = d_94179; set(self, NM(755), t243842, SITE(159846)); t243842; });
return undefined;
}
}
(void)({ const Value t243843 = self; ({ const Value t243844[] = {d_94179, ({ Value t243845 = lengthOf(get(d_94179, NM(2145), SITE(159847)), SITE(159848)); f5357(t243845, get(d_94179, NM(2926), SITE(159849))); }), Value(true)}; invoke(t243843, NM(1193), SITE(159850), t243844, uint32_t(3)); }); });
return undefined;
}
// function 154379
Value w17953(const Call& c) { Globals& G = *now_; (void)c;     Value p3_94635 = c[0]; 
return ({ const Value t244917[] = {p3_94635, Value(0.0), Value(0.0), Value(function(w17954, "", 0, {}, 2))}; call(G.px2_4769, undefined, t244917, uint32_t(4)); });
}
// back 154799
Value w18026(const Call& c) { Globals& G = *now_; (void)c;     Value p_94814 = c[0]; Value w_94815 = c[1]; Value h4_94816 = c[2]; 
(void)({ const Value t245351[] = {p_94814, Value((-0.1)), add(w_94815, Value(0.2)), h4_94816, TX(15759)}; call(G.block5_4908, undefined, t245351, uint32_t(5)); });
(void)({ const Value t245352 = p_94814; ({ const Value t245353[] = {Value(6.3), Value(0.1), Value(1.3), Value(2.2), TX(15760), G.INK21_4886}; invoke(t245352, NM(97), SITE(160560), t245353, uint32_t(6)); }); });
(void)({ const Value t245354 = p_94814; ({ const Value t245355[] = {Value(6.3), Value(0.1), Value(1.3), Value(0.7), TX(15761), Value(0.0)}; invoke(t245354, NM(97), SITE(160561), t245355, uint32_t(6)); }); });
for (Walk t245356(listed({Value(0.86), Value(1.32)})); t245356.next();) { Value y_94817 = t245356.now();
{
(void)({ const Value t245357 = p_94814; ({ const Value t245358[] = {Value(0.2), y_94817, Value(2.9), Value(0.04), TX(15762)}; invoke(t245357, NM(97), SITE(160562), t245358, uint32_t(5)); }); });
for (Walk t245359(listed({Value(0.4), Value(2.8)})); t245359.next();) { Value a2_94818 = t245359.now();
(void)({ const Value t245360 = p_94814; ({ const Value t245361[] = {listed({listed({a2_94818, y_94817}), listed({add(a2_94818, Value(0.04)), y_94817}), listed({add(a2_94818, Value(0.04)), Value((num(y_94817) - 0.14))})}), TX(13046)}; invoke(t245360, NM(571), SITE(160563), t245361, uint32_t(2)); }); });
}
}
}
{ double i_94819 = 0.0;
for (; (i_94819 < 17.0); (i_94819 = (i_94819 + 1.0))) {
{
double r_94820 = ((i_94819 > 8.0) ? 1.0 : 0.0); double a2_94821 = (0.28 + ((i_94819 - (r_94820 * 9.0)) * (truthy(r_94820) ? 0.35 : 0.31))); double H5_94822 = (0.17 + (0.07 * num(({ const Value t245363[] = {Value(2.0), Value(i_94819)}; call(G.hash_29, undefined, t245363, uint32_t(2)); })))); double y_94823 = (truthy(r_94820) ? 1.36 : 0.9);
(void)({ const Value t245364 = p_94814; ({ const Value t245365[] = {Value(a2_94821), Value(y_94823), Value(0.19), Value(H5_94822), ({ const Value t245366 = p_94814; ({ const Value t245367[] = {Value(a2_94821), Value(0.0), Value((a2_94821 + 0.19)), Value(0.0), listed({Value(0.0), TX(4960)}), listed({Value(0.35), ({ Value t245369 = listed({TX(15631), TX(15763), TX(15764), TX(15765), TX(15766)}); element(t245369, double(i32((num(({ const Value t245368[] = {Value(i_94819), Value(6.0)}; call(G.hash_29, undefined, t245368, uint32_t(2)); })) * 5.0)) | i32(0.0))); })}), listed({Value(1.0), TX(15767)})}; invoke(t245366, NM(192), SITE(160564), t245367, uint32_t(7)); }); }), G.INK21_4886, Value(0.012)}; invoke(t245364, NM(97), SITE(160565), t245365, uint32_t(7)); }); });
(void)({ const Value t245370 = p_94814; ({ const Value t245371[] = {Value((a2_94821 + 0.02)), Value((y_94823 + (H5_94822 * 0.32))), Value(0.15), Value((H5_94822 * 0.34)), TX(15768), Value(0.0)}; invoke(t245370, NM(97), SITE(160566), t245371, uint32_t(6)); }); });
(void)({ const Value t245372 = p_94814; ({ const Value t245373[] = {Value((a2_94821 - 0.005)), Value(((y_94823 + H5_94822) - 0.03)), Value(0.2), Value(0.035), TX(3874), G.INK21_4886, Value(0.008)}; invoke(t245372, NM(97), SITE(160567), t245373, uint32_t(7)); }); });
}
} }
(void)({ const Value t245374 = p_94814; ({ const Value t245375[] = {Value(3.45), Value(0.95), Value(function(w18027, "", 1, {}, 2))}; invoke(t245374, NM(404), SITE(160568), t245375, uint32_t(3)); }); });
(void)({ const Value t245376[] = {p_94814, w_94815, TX(15769), Value(0.08)}; call(G.tarmac2_4907, undefined, t245376, uint32_t(4)); });
(void)({ const Value t245377 = p_94814; ({ const Value t245378[] = {Value(4.95), Value(0.9), Value(0.5), Value(0.62), TX(13046), G.INK21_4886}; invoke(t245377, NM(97), SITE(160569), t245378, uint32_t(6)); }); });
(void)({ const Value t245379 = p_94814; ({ const Value t245380[] = {Value(4.99), Value(0.94), Value(0.42), Value(0.54), TX(15770), Value(0.0)}; invoke(t245379, NM(97), SITE(160570), t245380, uint32_t(6)); }); });
(void)({ const Value t245381 = p_94814; ({ const Value t245382[] = {Value(5.2), Value(0.98), Value(function(w18029, "", 1, {}, 2))}; invoke(t245381, NM(404), SITE(160571), t245382, uint32_t(3)); }); });
return undefined;
}
// back 155065
Value w18074(const Call& c) { Globals& G = *now_; (void)c;     Value p_94933 = c[0]; Value w_94934 = c[1]; Value h4_94935 = c[2]; 
(void)({ const Value t245752[] = {p_94933, Value((-0.1)), add(w_94934, Value(0.2)), h4_94935, TX(15829)}; call(G.block5_4908, undefined, t245752, uint32_t(5)); });
(void)({ const Value t245753 = p_94933; ({ const Value t245754[] = {Value(1.45), Value(0.02), Value(1.9), Value(2.1), ({ const Value t245755 = p_94933; ({ const Value t245756[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.1), listed({Value(0.0), TX(15830)}), listed({Value(0.45), TX(15831)}), listed({Value(1.0), TX(2497)})}; invoke(t245755, NM(192), SITE(160691), t245756, uint32_t(7)); }); }), G.INK21_4886}; invoke(t245753, NM(97), SITE(160692), t245754, uint32_t(6)); }); });
(void)({ const Value t245757 = p_94933; ({ const Value t245758[] = {listed({listed({Value(1.45), Value(0.5)}), listed({Value(1.9), Value(0.82)}), listed({Value(2.3), Value(0.5)}), listed({Value(2.75), Value(0.9)}), listed({Value(3.35), Value(0.5)}), listed({Value(3.35), Value(0.3)}), listed({Value(1.45), Value(0.3)})}), TX(15832), Value(0.0)}; invoke(t245757, NM(571), SITE(160693), t245758, uint32_t(3)); }); });
(void)({ const Value t245759 = p_94933; ({ const Value t245760[] = {Value(1.45), Value(0.02), Value(1.9), Value(0.32), TX(15833), Value(0.0)}; invoke(t245759, NM(97), SITE(160694), t245760, uint32_t(6)); }); });
(void)({ const Value t245761 = p_94933; ({ const Value t245762[] = {Value(1.36), Value(0.0), Value(0.1), Value(2.2), TX(3840)}; invoke(t245761, NM(97), SITE(160695), t245762, uint32_t(5)); }); });
(void)({ const Value t245763 = p_94933; ({ const Value t245764[] = {Value(3.35), Value(0.0), Value(0.1), Value(2.2), TX(3840)}; invoke(t245763, NM(97), SITE(160696), t245764, uint32_t(5)); }); });
(void)({ const Value t245765[] = {p_94933, Value(0.2), Value(1.16), Value(2.05), TX(4331), Value(0.23), Value(0.02)}; call(G.planks3_4915, undefined, t245765, uint32_t(7)); });
(void)({ const Value t245766 = p_94933; ({ const Value t245767[] = {listed({listed({Value(0.3), Value(0.15)}), listed({Value(1.26), Value(1.9)})}), TX(15834), Value(0.1)}; invoke(t245766, NM(156), SITE(160697), t245767, uint32_t(3)); }); });
(void)({ const Value t245768[] = {p_94933, w_94934, TX(15769), Value(0.08)}; call(G.tarmac2_4907, undefined, t245768, uint32_t(4)); });
(void)({ const Value t245769 = p_94933; ({ const Value t245770[] = {Value(4.0), Value(1.08), Value(function(w18075, "", 1, {}, 2))}; invoke(t245769, NM(404), SITE(160698), t245770, uint32_t(3)); }); });
return undefined;
}
// goto 155489
Value w18155(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at11_95102 = restArgs(c, 0); 
(void)({ const Value t246286 = self; invoke(t246286, NM(1971), SITE(161087), nullptr, uint32_t(0)); });
(void)({ const Value t246287 = self; invoke(t246287, NM(868), SITE(161088), nullptr, uint32_t(0)); });
(void)({ const Value t246288 = at11_95102; set(self, NM(6), t246288, SITE(161089)); t246288; });
(void)({ const Value t246289 = null; set(self, NM(265), t246289, SITE(161090)); t246289; });
(void)({ const Value t246290 = self; invoke(t246290, NM(271), SITE(161091), nullptr, uint32_t(0)); });
return undefined;
}
// function 155772
Value w18197(const Call& c) { (void)c;     Value o_95192 = c[0]; const Value t246763 = listOf(c[1]); Value k_95193 = element(t246763, 0.0); Value v_95194 = element(t246763, 1.0); 
return ({ ({ const Value t246765 = add(({ const Value t246764 = element(o_95192, k_95193); truthy(t246764) ? t246764 : Value(0.0); }), v_95194); put(o_95192, k_95193, t246765); t246765; }); (o_95192); });
}
// function 155839
Value w18230(const Call& c) { (void)c;     Value c2_95263 = c[0]; 
return ({ const Value t247012 = get(c2_95263, NM(1852), SITE(161892)); !truthy(t247012) ? t247012 : Value(!truthy(get(c2_95263, NM(820), SITE(161893)))); });
}
// upUp 156731
Value w18360(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.pro_5011, undefined, nullptr, uint32_t(0)))) {
{
(void)({ const Value t247917 = G.host3_4947; ({ const Value t247918[] = {TX(4526), made(SHAPE(55), {Value(1.0)})}; invoke(t247917, NM(2174), SITE(162772), t247918, uint32_t(2)); }); });
(void)({ const double t247919 = 0.0; set(G.S36_4966, NM(1808), Value(t247919), SITE(162773)); t247919; });
(void)call(G.pedals_5000, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// function 156934
Value w18403(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t248062 = G.tour_5129; ({ const Value t248063[] = {TX(2289), Value(({ Value t248064 = add(get(get(G.tour_5129, NM(150), SITE(162906)), NM(62), SITE(162907)), Value(1.0)); Jmod(num(t248064), num(lengthOf(G.LANDS4_4090, SITE(162908)))); }))}; invoke(t248062, NM(421), SITE(162909), t248063, uint32_t(2)); }); });
(void)({ const Value t248065 = G.tour_5129; invoke(t248065, NM(425), SITE(162910), nullptr, uint32_t(0)); });
(void)({ const Value t248066[] = {({ Value t248069 = add(({ Value t248067 = G.LANDS4_4090; element(t248067, get(get(G.tour_5129, NM(150), SITE(162911)), NM(62), SITE(162912))); }), TX(2582)); add(t248069, ({ Value t248068 = G.LINES5_4091; element(t248068, get(get(G.tour_5129, NM(150), SITE(162913)), NM(62), SITE(162914))); })); }), TX(26), Value(4000.0)}; call(G.say3_6156, undefined, t248066, uint32_t(3)); });
if (equal(G.sheet8_5089, TX(2607))) {
(void)f5406(TX(2607), Value(true));
}
return undefined;
}
// function 158607
Value w18680(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t249350 = get(G.S36_4966, NM(898), SITE(164129)); !truthy(t249350) ? t249350 : Value(!truthy(get(global(NM(30), SITE(164130)), NM(919), SITE(164131)))); }))) {
(void)({ const Value t249351 = G.pad_5152; ({ const Value t249352[] = {Value(0.008)}; invoke(t249351, NM(3800), SITE(164132), t249352, uint32_t(1)); }); });
}
return undefined;
}
void endOf56() {}
extern const Place PLACES56[] = {{(const void*)w76, "leafwork.js:18 function"},
{(const void*)w138, "waterface.js:14 waves"},
{(const void*)w144, "waterface.js:32 function"},
{(const void*)f166, "germanyview.js:113 has8"},
{(const void*)w173, "germanyview.js:122 function"},
{(const void*)f225, "germanyland.js:80 X"}, {(const void*)w225, "germanyland.js:80 X"},
{(const void*)w274, "road.js:124 function"},
{(const void*)f380, "road.js:197 inside9"},
{(const void*)w481, "figure.js:154 function"},
{(const void*)w555, "figure.js:197 mic"},
{(const void*)f637, "fauna.js:291 tail3"},
{(const void*)f689, "stationroom.js:10 layout"},
{(const void*)f731, "roadstop.js:22 slab2"}, {(const void*)w731, "roadstop.js:22 slab2"},
{(const void*)w754, "roadstop.js:52 function"},
{(const void*)f767, "restplace.js:20 near11"}, {(const void*)w767, "restplace.js:20 near11"},
{(const void*)g828, "stationlocal.js:53 function"}, {(const void*)w828, "stationlocal.js:53 function"},
{(const void*)g1024, "stationwild.js:12 function"}, {(const void*)w1024, "stationwild.js:12 function"},
{(const void*)w1066, "stationwild.js:30 function"},
{(const void*)g1129, "stationwild.js:56 function"}, {(const void*)w1129, "stationwild.js:56 function"},
{(const void*)g1171, "stationrest.js:35 toilet"}, {(const void*)w1171, "stationrest.js:35 toilet"},
{(const void*)g1277, "stationmoonrest.js:36 function"}, {(const void*)w1277, "stationmoonrest.js:36 function"},
{(const void*)w1552, "carart.js:1300 function"},
{(const void*)f1577, "carart.js:1368 sweep"},
{(const void*)f1599, "carart.js:1412 disc"},
{(const void*)w1617, "carart.js:1463 function"},
{(const void*)w1679, "roadpaint.js:27 function"},
{(const void*)w1682, "roadpaint.js:30 function"},
{(const void*)w1698, "roadpaint.js:48 function"},
{(const void*)w1760, "roadpaint.js:106 function"},
{(const void*)f1779, "leaf.js:6 retire"},
{(const void*)f1799, "clouds.js:212 h4"},
{(const void*)f1925, "roadview.js:357 fronts14"}, {(const void*)w1925, "roadview.js:357 fronts14"},
{(const void*)w1950, "roadview.js:405 function"},
{(const void*)w2159, "roadview.js:267 thing"},
{(const void*)f2303, "nevadaview.js:315 sash"},
{(const void*)f2405, "nevadasights.js:168 X"},
{(const void*)f2493, "africaview.js:107 bank6"},
{(const void*)w2611, "asiaview.js:167 function"},
{(const void*)f2644, "asiaplaces.js:58 kind3"},
{(const void*)f2734, "asiabazaar.js:43 shophouse"},
{(const void*)f2767, "floridaview.js:302 at11"},
{(const void*)f2774, "floridaview.js:313 deco"},
{(const void*)f2835, "floridaplaces.js:133 fronts12"}, {(const void*)w2835, "floridaplaces.js:133 fronts12"},
{(const void*)f2990, "mooncity.js:133 sparks"},
{(const void*)f3016, "mooncity.js:177 t"},
{(const void*)w3049, "mooncity.js:211 function"},
{(const void*)w3132, "moonlockview.js:90 function"},
{(const void*)f3264, "japantokyo.js:12 street5"},
{(const void*)w3508, "mould.js:24 function"},
{(const void*)f3522, "gallery.js:16 strip4"},
{(const void*)f3545, "stop.js:14 ground2"},
{(const void*)f3627, "form3.js:138 uv"},
{(const void*)f3664, "form3.js:151 root"},
{(const void*)w3690, "form3.js:180 function"},
{(const void*)f3703, "houses.js:19 land"},
{(const void*)w3770, "meet.js:9 lanesEach"},
{(const void*)f3790, "meet.js:50 board6"}, {(const void*)w3790, "meet.js:50 board6"},
{(const void*)w3844, "skin.js:24 function"},
{(const void*)f3848, "skin.js:28 fade"},
{(const void*)f3895, "solid.js:34 Y"},
{(const void*)f3979, "solid.js:82 N8"},
{(const void*)w4032, "traffic.js:28 function"},
{(const void*)w4101, "moonview.js:28 function"},
{(const void*)f4132, "fork.js:14 dim6"},
{(const void*)w4186, "crash.js:141 bag"},
{(const void*)w4375, "career.js:74 function"},
{(const void*)w4396, "career.js:268 function"},
{(const void*)f4425, "career.js:351 slow4"},
{(const void*)f4595, "shopcal.js:7 page"},
{(const void*)w4596, "shopcal.js:9 function"},
{(const void*)f4605, "shopyard.js:6 yard"},
{(const void*)w4650, "shoprudy.js:39 function"},
{(const void*)f4771, "shopollie.js:88 garden2"},
{(const void*)w4867, "shophome.js:52 function"},
{(const void*)w4885, "shophome.js:59 function"},
{(const void*)w4931, "shopshed.js:17 function"},
{(const void*)w4932, "shopshed.js:17 function"},
{(const void*)w5005, "shopshed.js:201 function"},
{(const void*)w5011, "shopshed.js:208 function"},
{(const void*)w5034, "shopshed.js:233 fx"},
{(const void*)w5062, "shopshed.js:263 function"},
{(const void*)w5101, "shopshed.js:296 function"},
{(const void*)f5176, "shopacts.js:63 engineOut"}, {(const void*)w5176, "shopacts.js:63 engineOut"},
{(const void*)f5279, "shopdeal.js:87 dx"},
{(const void*)w5683, "draw.js:236 function"},
{(const void*)w5691, "draw.js:252 function"},
{(const void*)f5740, "dials2.js:122 paper2"},
{(const void*)w5863, "dials2.js:422 max"},
{(const void*)w5984, "dials.js:263 front"},
{(const void*)w5992, "dials.js:275 back"},
{(const void*)w6060, "dials.js:374 pos"},
{(const void*)w6120, "townfolk.js:11 busy"},
{(const void*)w6122, "townfolk.js:27 townOf"},
{(const void*)w6169, "form.js:37 beginPath"},
{(const void*)w6174, "form.js:40 arc"},
{(const void*)w6310, "germanydom.js:8 shape2"},
{(const void*)w6362, "alpsview.js:7 function"},
{(const void*)w6367, "alpsview.js:8 loop"},
{(const void*)w6437, "alpsview.js:130 function"},
{(const void*)w6451, "alpsview.js:144 band"},
{(const void*)w6485, "germanysights.js:26 furnace"},
{(const void*)w6491, "germanysights.js:49 storehouses"},
{(const void*)w6545, "germanysights.js:143 kirk"},
{(const void*)w6639, "germanyregions.js:5 LEAFY"},
{(const void*)w6756, "road.js:7 dice2"},
{(const void*)w6782, "roadcars.js:18 function"},
{(const void*)w6810, "roadhorn.js:15 constructor"},
{(const void*)w6859, "roadfast.js:49 function"},
{(const void*)w6868, "roadfast.js:62 function"},
{(const void*)w7000, "traffic.js:15 function"},
{(const void*)w7045, "figure.js:6 tog"},
{(const void*)w7056, "figure.js:19 wave"},
{(const void*)w7167, "figure.js:132 offer"},
{(const void*)w7418, "stationlocal.js:7 beastBy"},
{(const void*)w7440, "stationlocal.js:32 table3"},
{(const void*)g7504, "stationplays.js:86 roll4"}, {(const void*)w7504, "stationplays.js:86 roll4"},
{(const void*)g7510, "stationplays.js:90 function"}, {(const void*)w7510, "stationplays.js:90 function"},
{(const void*)w7523, "stationplays.js:99 when"},
{(const void*)g7545, "stationplays.js:107 function"}, {(const void*)w7545, "stationplays.js:107 function"},
{(const void*)g7556, "stationplays.js:116 function"}, {(const void*)w7556, "stationplays.js:116 function"},
{(const void*)g7561, "stationplays.js:120 function"}, {(const void*)w7561, "stationplays.js:120 function"},
{(const void*)g7585, "stationlife.js:28 go"}, {(const void*)w7585, "stationlife.js:28 go"},
{(const void*)w7619, "stationlife.js:94 leave"},
{(const void*)w7665, "stationlife.js:143 end"},
{(const void*)w7718, "stationlife.js:203 function"},
{(const void*)w7766, "stationlife.js:253 bowl"},
{(const void*)w7787, "stationlife.js:256 balls"},
{(const void*)w7836, "africabeasts.js:5 P8"},
{(const void*)w7874, "carlines.js:66 kindsOf"},
{(const void*)w7888, "bodylight.js:5 clamp6"},
{(const void*)w7991, "roaddust.js:18 roll"},
{(const void*)w8038, "roadage.js:81 function"},
{(const void*)w8040, "roadage.js:81 function"},
{(const void*)w8091, "roadage.js:154 gaps"},
{(const void*)w8115, "cloudpaint.js:16 tileRow"},
{(const void*)w8144, "cloudpaint.js:144 function"},
{(const void*)w8187, "clouds.js:115 constructor"},
{(const void*)w8214, "weather.js:54 kind"},
{(const void*)w8441, "stills.js:32 function"},
{(const void*)w8511, "alpssights.js:12 palm"},
{(const void*)w8605, "alpsvillage.js:53 function"},
{(const void*)w8632, "alpsland.js:10 function"},
{(const void*)w8640, "alpsland.js:18 single"},
{(const void*)w8649, "alpsland.js:25 share"},
{(const void*)w8671, "alpsregions.js:5 warm4"},
{(const void*)w8737, "alpslittles.js:60 crystals"},
{(const void*)w8802, "nevadaview.js:24 set3"},
{(const void*)w8844, "nevadaview.js:167 oldstation"},
{(const void*)w8858, "nevadaview.js:210 function"},
{(const void*)w8934, "nevadaview.js:334 cutColor"},
{(const void*)w8990, "nevadaland.js:98 lightLine"},
{(const void*)w9006, "nevadaland.js:140 typeOf"},
{(const void*)f9070, "lap.js:12 rise"},
{(const void*)w9097, "nevadasights.js:29 function"},
{(const void*)w9113, "nevadasights.js:49 function"},
{(const void*)w9282, "nevadalittles.js:90 goldcar"},
{(const void*)w9411, "nevadacity.js:84 function"},
{(const void*)w9423, "nevadacity.js:113 raftcamp"},
{(const void*)w9494, "africaplants.js:32 function"},
{(const void*)f9648, "africaview.js:19 arm3"},
{(const void*)w9709, "africaview.js:72 function"},
{(const void*)w9712, "africaview.js:76 sandtown"},
{(const void*)w9833, "asiaview.js:9 function"},
{(const void*)w9844, "asiaview.js:17 text"},
{(const void*)w9873, "asiaview.js:53 areca"},
{(const void*)w9898, "asiaview.js:205 waterfall"},
{(const void*)w9899, "asiaview.js:207 function"},
{(const void*)w10139, "africaplaces.js:116 capefarm"},
{(const void*)w10284, "africa.js:111 dry"},
{(const void*)w10410, "asia.js:71 species"},
{(const void*)w10446, "floridaview.js:29 seaoats"},
{(const void*)w10480, "floridaview.js:152 raceboats"},
{(const void*)w10557, "floridaview.js:240 bonfire"},
{(const void*)w10558, "floridaview.js:241 whale"},
{(const void*)w10579, "floridaview.js:263 turtlelog"},
{(const void*)w10641, "floridaplaces.js:34 harbour"},
{(const void*)w10684, "floridaplaces.js:176 cathedral"},
{(const void*)w10936, "moonplace.js:39 lampOf"},
{(const void*)w11126, "mooncity.js:89 FOUNTAIN"},
{(const void*)w11129, "mooncity.js:92 lookOf4"},
{(const void*)w11303, "dreamview.js:93 matOf"},
{(const void*)w11437, "japankit.js:97 take"},
{(const void*)w11647, "japanlittles.js:32 blue"},
{(const void*)w11663, "japanlittles.js:59 cats"},
{(const void*)w11874, "stamps.js:37 function"},
{(const void*)w11887, "stamps.js:70 function"},
{(const void*)f12419, "scene.js:74 freeOf"},
{(const void*)w12426, "scene.js:82 function"},
{(const void*)f12453, "scene.js:99 dim6"},
{(const void*)w12471, "scene.js:120 signal"},
{(const void*)w12509, "scene.js:166 function"},
{(const void*)w12524, "scene.js:176 function"},
{(const void*)w12595, "sky.js:45 function"},
{(const void*)w12710, "traffic.js:135 lid"},
{(const void*)w12819, "traffic.js:316 function"},
{(const void*)w13023, "traffic.js:666 lid"},
{(const void*)w13048, "eight.js:13 function"},
{(const void*)w13091, "eight.js:439 draw"},
{(const void*)w13231, "young.js:758 bonnet"},
{(const void*)w13293, "street.js:475 draw"},
{(const void*)w13465, "cars2.js:228 front"},
{(const void*)w13634, "mirror.js:32 function"},
{(const void*)w13658, "herd.js:23 function"},
{(const void*)w13664, "moonview.js:3 mixc8"},
{(const void*)w13752, "others.js:44 function"},
{(const void*)w13836, "view.js:83 function"},
{(const void*)w13919, "clocks.js:210 function"},
{(const void*)w13941, "clocks.js:239 face4"},
{(const void*)w13996, "room.js:39 function"},
{(const void*)w14096, "cars2.js:9 door"},
{(const void*)w14111, "cab.js:5 function"},
{(const void*)w14147, "glass.js:3 function"},
{(const void*)w14148, "glass.js:5 constructor"},
{(const void*)w14149, "glass.js:7 blades"},
{(const void*)w14171, "shopwrecks.js:1 outside"},
{(const void*)w14356, "shopwrecks.js:10 leaf3"},
{(const void*)w14393, "heat.js:3 ease8"},
{(const void*)w14485, "scene.js:298 event"},
{(const void*)w14520, "scene.js:420 stuck"},
{(const void*)f14537, "scene.js:528 face4"},
{(const void*)w14578, "scene.js:644 sparks"},
{(const void*)w14600, "crash.js:43 speed"},
{(const void*)w14601, "crash.js:44 step"},
{(const void*)w14679, "strip.js:48 function"},
{(const void*)w14696, "order.js:4 function"},
{(const void*)w14700, "order.js:5 function"},
{(const void*)w14752, "garage.js:43 function"},
{(const void*)w14858, "crowd.js:244 function"},
{(const void*)w14859, "crowd.js:244 function"},
{(const void*)w14884, "crowd.js:278 function"},
{(const void*)w14888, "crowd.js:287 fade"},
{(const void*)w15002, "surroundlife.js:113 function"},
{(const void*)w15049, "surroundlife.js:163 function"},
{(const void*)w15075, "surroundlife.js:191 function"},
{(const void*)w15089, "surroundlife.js:200 function"},
{(const void*)w15123, "surroundlife.js:212 function"},
{(const void*)w15143, "surround.js:51 function"},
{(const void*)w15149, "surround.js:57 function"},
{(const void*)w15204, "surround.js:115 function"},
{(const void*)w15243, "surround.js:156 function"},
{(const void*)w15299, "surround.js:222 function"},
{(const void*)w15405, "station.js:137 recall"},
{(const void*)f15583, "stage.js:90 cup4"},
{(const void*)w15585, "stage.js:105 function"},
{(const void*)f15592, "stage.js:117 pts3"},
{(const void*)w15603, "stage.js:140 hose"},
{(const void*)w15620, "venue.js:7 function"},
{(const void*)w15631, "venue.js:30 slow"},
{(const void*)w15659, "roaddock.js:21 function"},
{(const void*)w15722, "tour.js:77 drink"},
{(const void*)w16105, "career.js:560 function"},
{(const void*)w16226, "career.js:909 function"},
{(const void*)w16244, "career.js:916 function"},
{(const void*)w16285, "career.js:937 paint"},
{(const void*)w16333, "careerrun.js:26 function"},
{(const void*)w16434, "shopmarta.js:1 Hall"},
{(const void*)w16457, "shopcar.js:40 function"},
{(const void*)w16587, "shopollie.js:81 function"},
{(const void*)w16608, "shopollie.js:103 function"},
{(const void*)w16642, "shopollie.js:125 function"},
{(const void*)w16732, "shophome.js:1 state"},
{(const void*)w16870, "shophome.js:102 weeks2"},
{(const void*)w16896, "shophome.js:134 function"},
{(const void*)w17038, "shopshed.js:158 standing2"},
{(const void*)w17057, "shopshed.js:244 eased"},
{(const void*)w17117, "shoplife.js:23 function"},
{(const void*)w17130, "shoplife.js:26 function"},
{(const void*)w17151, "shoplife.js:32 function"},
{(const void*)w17281, "shopsound.js:33 function"},
{(const void*)w17316, "shop.js:30 function"},
{(const void*)w17338, "shop.js:54 view"},
{(const void*)w17382, "shop.js:92 function"},
{(const void*)w17411, "shop.js:116 function"},
{(const void*)w17591, "firstplaces.js:29 cam"},
{(const void*)w17603, "firstplaces.js:61 cam"},
{(const void*)w17611, "firstplaces.js:77 live"},
{(const void*)w17624, "firstplaces.js:101 function"},
{(const void*)w17645, "firstplaces.js:122 function"},
{(const void*)w17656, "firstplaces.js:154 way"},
{(const void*)w17674, "firstevening.js:28 inked"},
{(const void*)w17681, "firstevening.js:32 function"},
{(const void*)w17725, "firstevening.js:135 glass"},
{(const void*)w17845, "tin.js:108 function"},
{(const void*)w17857, "lastweek.js:25 put"},
{(const void*)w17953, "weekcard.js:92 function"},
{(const void*)w18026, "weekcard.js:139 back"},
{(const void*)w18074, "weekcard.js:171 back"},
{(const void*)w18155, "careerview.js:81 goto"},
{(const void*)w18197, "careerview.js:144 function"},
{(const void*)w18230, "careerview.js:182 function"},
{(const void*)w18360, "main.js:207 upUp"},
{(const void*)w18403, "main.js:236 function"},
{(const void*)w18680, "main.js:567 function"},
{(const void*)endOf56, nullptr}};
extern const size_t PLACED56 = sizeof PLACES56 / sizeof(Place);
