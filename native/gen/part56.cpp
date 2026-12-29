#include "game.hpp"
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
// function 9280
Value w151(const Call& c) { Globals& G = *now_; (void)c;   const Value u_7428 = c.fn->held_()[0]; const Value b_7349 = c.fn->held_()[1]; const Value c2_7350 = c.fn->held_()[2];  Value p_7429 = c[0]; Value i_7430 = c[1]; 
Value y_7431 = ({ Value t1959 = ({ const Value t1956[] = {element(p_7429, 3.0), element(p_7429, 1.0), u_7428}; call(G.mix_26, undefined, t1956, uint32_t(3)); }); add(t1959, Value((1.2 * num(({ const Value t1957[] = {get(b_7349, NM(78), SITE(1320)), Value(3110.0), Value(({ Value t1958 = element(p_7429, 4.0); (num(t1958) / (num(get(b_7349, NM(173), SITE(1321))) * 0.3)); }))}; call(G.noise_30, undefined, t1957, uint32_t(3)); }))))); }); Value x_7432 = ({ const Value t1960[] = {element(p_7429, 2.0), element(p_7429, 0.0), u_7428}; call(G.mix_26, undefined, t1960, uint32_t(3)); });
(void)({ const Value t1961 = c2_7350; const Value t1962 = element(t1961, (truthy(i_7430) ? TX(87) : TX(88))); ({ const Value t1963[] = {x_7432, y_7431}; call(t1962, t1961, t1963, uint32_t(2)); }); });
return undefined;
}
// x 9885
Value f172(double a2_7614, Value T4_7592, Value X_7598) { 
return element(({ const Value t2320 = T4_7592; ({ const Value t2321[] = {add(X_7598, Value(a2_7614))}; invoke(t2320, NM(6), SITE(1517), t2321, uint32_t(1)); }); }), 0.0);
}
// function 10341
Value w182(const Call& c) { (void)c;   const double mid6_7678 = num(c.fn->held_()[0]); const double o_7679 = num(c.fn->held_()[1]); const double b_7680 = num(c.fn->held_()[2]);  Value d_7693 = c[0]; 
return listed({Value((mid6_7678 + ((num(d_7693) * o_7679) * 0.56))), Value(b_7680), Value((o_7679 * 0.13)), Value(15.0)});
}
// trend 16648
Value w255(const Call& c) { (void)c;   Box* top2_8331 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Ha_8323 = c.fn->held_()[1]; Box* peak3_8330 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value run9_8383 = c.fn->held_()[3]; const Value Hb_8324 = c.fn->held_()[4];  Value x2_8388 = c[0]; 
return (less(x2_8388, top2_8331->v, 0) ? f253(x2_8388, Ha_8323, peak3_8330, top2_8331, run9_8383) : f254(x2_8388, Hb_8324, peak3_8330, top2_8331, run9_8383));
}
// function 16840
Value w277(const Call& c) { (void)c;     Value o_8513 = c[0]; 
return get(o_8513, NM(409), SITE(2776));
}
// heavens 17208
Value f396(Value year_8876, Value day0_8877, Value t_8878, double lat2_8879, double lon_8880, double zone_8881) { Globals& G = *now_; if (missing(lon_8880)) lon_8880 = 10.0; if (missing(zone_8881)) zone_8881 = 1.0; 
Value day17_8882 = add(day0_8877, Value(std::floor((num(t_8878) / 24.0)))); double hr_8883 = (num(t_8878) - (std::floor((num(t_8878) / 24.0)) * 24.0)); double y_8884 = ({ double t4790 = ((2.0 * G.PI2_513) / 365.0); (t4790 * ((num(day17_8882) - 1.0) + ((hr_8883 - 12.0) / 24.0))); });
double eq_8885 = (229.18 * ((((0.000075 + (0.001868 * std::cos(y_8884))) - (0.032077 * std::sin(y_8884))) - (0.014615 * std::cos((2.0 * y_8884)))) - (0.040849 * std::sin((2.0 * y_8884)))));
double dec_8886 = ((((((0.006918 - (0.399912 * std::cos(y_8884))) + (0.070257 * std::sin(y_8884))) - (0.006758 * std::cos((2.0 * y_8884)))) + (0.000907 * std::sin((2.0 * y_8884)))) - (0.002697 * std::cos((3.0 * y_8884)))) + (0.00148 * std::sin((3.0 * y_8884))));
double ha_8887 = (((((((hr_8883 * 60.0) + eq_8885) + (4.0 * lon_8880)) - (60.0 * zone_8881)) / 4.0) - 180.0) * G.RAD2_514); Value sun_8888 = ({ const Value t4791[] = {Value(ha_8887), Value(dec_8886), Value(lat2_8879)}; call(G.altaz_525, undefined, t4791, uint32_t(3)); });
double d_8889 = ((num(add(Value(((num(({ const Value t4792 = global(NM(486), SITE(3147)); ({ const Value t4793[] = {year_8876, Value(0.0), Value(1.0)}; invoke(t4792, NM(487), SITE(3148), t4793, uint32_t(3)); }); })) / 86400000.0) - 10957.5)), day17_8882)) - 1.0) + ((hr_8883 - zone_8881) / 24.0)); double L2_8891 = f397(Value((218.316 + (13.176396 * d_8889)))); double M6_8892 = f397(Value((134.963 + (13.064993 * d_8889)))); double F6_8893 = f397(Value((93.272 + (13.22935 * d_8889)))); double lam2_8894 = (L2_8891 + ((6.289 * G.RAD2_514) * std::sin(M6_8892))); double bet_8895 = ((5.128 * G.RAD2_514) * std::sin(F6_8893)); double e_8896 = (23.439 * G.RAD2_514);
double ra_8897 = std::atan2(((std::sin(lam2_8894) * std::cos(e_8896)) - (std::tan(bet_8895) * std::sin(e_8896))), std::cos(lam2_8894)); double md_8898 = std::asin(((std::sin(bet_8895) * std::cos(e_8896)) + ((std::cos(bet_8895) * std::sin(e_8896)) * std::sin(lam2_8894)))); double lst_8899 = f397(Value(((280.46062 + (360.98564737 * d_8889)) + lon_8880)));
double g_8900 = f397(Value((357.528 + (0.9856003 * d_8889)))); double slon_8901 = ({ double t4795 = ({ double t4794 = f397(Value((280.46 + (0.9856474 * d_8889)))); (t4794 + ((1.915 * G.RAD2_514) * std::sin(g_8900))); }); (t4795 + ((0.02 * G.RAD2_514) * std::sin((2.0 * g_8900)))); }); double el2_8902 = std::acos(num(({ const Value t4796[] = {Value((std::cos(bet_8895) * std::cos((lam2_8894 - slon_8901)))), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t4796, uint32_t(3)); }))); bool wax_8903 = (std::sin((lam2_8894 - slon_8901)) > 0.0);
Value orbit_8904 = Value(function(w398, "orbit", 1, {Value(d_8889)}, 2)); Value E2_8905 = ({ const Value t4797[] = {listed({Value(100.466), Value(0.9856091), Value(1.0), Value(0.0167), Value(102.937), Value(0.0), Value(0.0)})}; call(orbit_8904, undefined, t4797, uint32_t(1)); });
Value planets_8906 = ({ const Value t4798 = G.PLANETS_524; ({ const Value t4799[] = {Value(function(w399, "", 1, {orbit_8904, E2_8905, Value(e_8896), Value(lst_8899), Value(lat2_8879)}, 2))}; invoke(t4798, NM(41), SITE(3149), t4799, uint32_t(1)); }); });
return made(SHAPE(62), {sun_8888, ({ Obj* t4800 = object(3); copyInto(t4800, ({ const Value t4801[] = {Value((lst_8899 - ra_8897)), Value(md_8898), Value(lat2_8879)}; call(G.altaz_525, undefined, t4801, uint32_t(3)); })); t4800->put(NM(180), Value(((1.0 - std::cos(el2_8902)) / 2.0))); t4800->put(NM(490), Value(wax_8903)); Value{t4800}; }), planets_8906, Value(lst_8899), Value(lat2_8879)});
}
// r 18106
double f437(double q2_9250, double t_9248) { Globals& G = *now_; 
return Jpow(Jmax(0.0, std::cos(((t_9248 + q2_9250) * G.TAU12_561))), 2.0);
}
// pool4 18117
Value f439(double px3_9261, double py2_9262, double rx_9263, double ry_9264, Value col_9265, double A3_9266, Value c2_9251) { Globals& G = *now_; 
if ((A3_9266 < 0.01)) {
return undefined;
}
(void)({ const Value t5611 = c2_9251; invoke(t5611, NM(54), SITE(3801), nullptr, uint32_t(0)); });
(void)({ const Value t5612 = c2_9251; ({ const Value t5613[] = {Value(px3_9261), Value(py2_9262)}; invoke(t5612, NM(153), SITE(3802), t5613, uint32_t(2)); }); });
(void)({ const Value t5614 = c2_9251; ({ const Value t5615[] = {Value(1.0), Value((ry_9264 / rx_9263))}; invoke(t5614, NM(128), SITE(3803), t5615, uint32_t(2)); }); });
Value g_9267 = ({ const Value t5616 = c2_9251; ({ const Value t5617[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_9263)}; invoke(t5616, NM(236), SITE(3804), t5617, uint32_t(6)); }); });
(void)({ const Value t5618 = g_9267; ({ const Value t5619[] = {Value(0.0), ({ const Value t5620[] = {col_9265, Value(A3_9266)}; call(G.rgba_586, undefined, t5620, uint32_t(2)); })}; invoke(t5618, NM(226), SITE(3805), t5619, uint32_t(2)); }); });
(void)({ const Value t5621 = g_9267; ({ const Value t5622[] = {Value(0.45), ({ const Value t5623[] = {col_9265, Value((A3_9266 * 0.42))}; call(G.rgba_586, undefined, t5623, uint32_t(2)); })}; invoke(t5621, NM(226), SITE(3806), t5622, uint32_t(2)); }); });
(void)({ const Value t5624 = g_9267; ({ const Value t5625[] = {Value(1.0), ({ const Value t5626[] = {col_9265, Value(0.0)}; call(G.rgba_586, undefined, t5626, uint32_t(2)); })}; invoke(t5624, NM(226), SITE(3807), t5625, uint32_t(2)); }); });
(void)({ const Value t5627 = g_9267; set(c2_9251, NM(49), t5627, SITE(3808)); t5627; });
(void)({ const Value t5628 = c2_9251; ({ const Value t5629[] = {Value((-rx_9263)), Value((-rx_9263)), Value((rx_9263 * 2.0)), Value((rx_9263 * 2.0))}; invoke(t5628, NM(235), SITE(3809), t5629, uint32_t(4)); }); });
(void)({ const Value t5630 = c2_9251; invoke(t5630, NM(61), SITE(3810), nullptr, uint32_t(0)); });
return undefined;
}
// fixed 26056
Value f687(Value kind3_10820, Value mid6_10821, Value land_10822) { Globals& G = *now_; 
if (equal(kind3_10820, TX(18))) {
return Value(array());
}
Value l_10823 = listed({made(SHAPE(80), {({ const Value t11159[] = {mid6_10821, Value((30.0 - 18.2)), Value(31.0), Value(0.5)}; call(G.box3_828, undefined, t11159, uint32_t(4)); }), Value(true)})});
for (Walk t11160((equal(land_10822, TX(40)) ? listed({Value((-11.8)), Value((-9.0)), Value(9.0), Value(11.8)}) : (equal(land_10822, TX(12)) ? Value(array()) : listed({Value((-11.7)), Value(11.7)})))); t11160.next();) { Value x_10824 = t11160.now();
(void)({ const Value t11161 = l_10823; ({ const Value t11162[] = {made(SHAPE(80), {({ const Value t11163[] = {add(mid6_10821, x_10824), Value((30.0 - 14.3)), Value(0.7), Value(0.4)}; call(G.box3_828, undefined, t11163, uint32_t(4)); }), Value(true)})}; invoke(t11161, NM(5), SITE(7185), t11162, uint32_t(1)); }); });
}
return l_10823;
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
// H5 26781
Value f736(Value X_11137, Value world_11128) { 
return ({ const Value t11918 = world_11128; ({ const Value t11919[] = {X_11137}; invoke(t11918, NM(338), SITE(7648), t11919, uint32_t(1)); }); });
}
// function 27572
Value w792(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_11345 = c.fn->held_()[0];  Value B8_11390 = c[0]; 
for (Walk t12490(listed({listed({Value((G.BIN_900 - 0.3)), listed({Value(74.0), Value(96.0), Value(80.0)})}), listed({Value((G.BIN_900 + 0.2)), listed({Value(92.0), Value(98.0), Value(104.0)})})})); t12490.next();) { const Value t12491 = listOf(t12490.now()); Value x_11391 = element(t12491, 0.0); Value col_11392 = element(t12491, 1.0);
{
(void)({ const Value t12492 = B8_11390; ({ const Value t12493[] = {x_11391, Value(0.0), Value(0.42), Value(0.84), ({ const Value t12494[] = {col_11392}; call(P14_11345, undefined, t12494, uint32_t(1)); })}; invoke(t12492, NM(227), SITE(8043), t12493, uint32_t(5)); }); });
(void)({ const Value t12495 = B8_11390; ({ const Value t12496[] = {listed({listed({Value((num(x_11391) - 0.04)), Value(0.84)}), listed({add(x_11391, Value(0.04)), Value(1.0)}), listed({add(x_11391, Value(0.38)), Value(1.0)}), listed({add(x_11391, Value(0.46)), Value(0.84)})}), ({ const Value t12497[] = {listed({Value(58.0), Value(64.0), Value(66.0)})}; call(P14_11345, undefined, t12497, uint32_t(1)); })}; invoke(t12495, NM(242), SITE(8044), t12496, uint32_t(2)); }); });
}
}
return undefined;
}
// shade2 27730
Value f813(Value B8_11497, Value look7_11498, Value P14_11499, Value x_11500, double front5_11501) { Globals& G = *now_; 
for (Walk t12740((truthy(front5_11501) ? listed({Value((-1.75)), Value(1.75)}) : listed({Value((-1.6)), Value(1.6)}))); t12740.next();) { Value q2_11502 = t12740.now();
(void)({ const Value t12741 = B8_11497; ({ const Value t12742[] = {Value((num(add(x_11500, q2_11502)) - 0.05)), Value(0.0), Value(0.1), Value(2.4), ({ const Value t12743[] = {({ const Value t12744 = get(look7_11498, NM(583), SITE(8206)); ({ const Value t12745[] = {Value(function(w814, "", 1, {}, 2))}; invoke(t12744, NM(41), SITE(8207), t12745, uint32_t(1)); }); })}; call(P14_11499, undefined, t12743, uint32_t(1)); })}; invoke(t12741, NM(227), SITE(8208), t12742, uint32_t(5)); }); });
}
if (!truthy(front5_11501)) {
return undefined;
}
(void)({ const Value t12746[] = {B8_11497, ({ Obj* t12747 = object(2); copyInto(t12747, look7_11498); t12747->put(NM(9), get(look7_11498, NM(281), SITE(8209))); Value{t12747}; }), P14_11499, Value((num(x_11500) - 1.8)), add(x_11500, Value(1.8)), Value(2.4), Value((equal(get(look7_11498, NM(281), SITE(8210)), TX(648)) ? 1.05 : 0.7))}; call(G.lid_910, undefined, t12746, uint32_t(7)); });
return undefined;
}
// function 28204
Value w851(const Call& c) { (void)c;     Value a2_11626 = c[0]; 
return Value(({ const double t13493 = (-1.0); set(a2_11626, NM(85), Value(t13493), SITE(8580)); t13493; }));
}
// function 28545
Value w913(const Call& c) { (void)c;     Value a2_11744 = c[0]; 
(void)({ const double t14220 = 1.0; set(a2_11744, NM(85), Value(t14220), SITE(9073)); t14220; });
(void)({ const Value t14221 = ({ 0.0; undefined; }); set(a2_11744, NM(10), t14221, SITE(9074)); t14221; });
(void)({ const Value t14222 = TX(847); set(a2_11744, NM(433), t14222, SITE(9075)); t14222; });
return undefined;
}
// function 28847
static Sleeper g968(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11851 = c[0]; 
Value a2_11852 = ({ const Value t14855 = S37_11851; ({ const Value t14856[] = {TX(652), ({ const Value t14857 = S37_11851; ({ const Value t14858[] = {TX(35), TX(32)}; invoke(t14857, NM(887), SITE(9525), t14858, uint32_t(2)); }); })}; invoke(t14855, NM(888), SITE(9526), t14856, uint32_t(2)); }); });
(void)({ const Value t14859 = TX(1023); set(a2_11852, NM(10), t14859, SITE(9527)); t14859; });
(void)({ const Value t14861 = ({ const Value t14860 = TX(900); set(a2_11852, NM(84), t14860, SITE(9528)); t14860; }); set(a2_11852, NM(433), t14861, SITE(9529)); t14861; });
(void)(co_await Each{({ const Value t14862 = a2_11852; ({ const Value t14863[] = {get(S37_11851, NM(0), SITE(9530)), get(S37_11851, NM(74), SITE(9531)), made(SHAPE(174), {Value(true), Value(0.8)})}; invoke(t14862, NM(886), SITE(9532), t14863, uint32_t(3)); }); })});
Value b_11853 = ({ const Value t14864 = S37_11851; ({ const Value t14865[] = {TX(665)}; invoke(t14864, NM(888), SITE(9533), t14865, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14866 = b_11853; ({ const Value t14867[] = {add(get(S37_11851, NM(0), SITE(9534)), Value(1.0)), get(S37_11851, NM(74), SITE(9535))}; invoke(t14866, NM(886), SITE(9536), t14867, uint32_t(2)); }); })});
(void)({ const double t14868 = 1.0; set(a2_11852, NM(85), Value(t14868), SITE(9537)); t14868; });
(void)({ const double t14869 = (-1.0); set(b_11853, NM(85), Value(t14869), SITE(9538)); t14869; });
(void)(co_await Each{({ const Value t14870 = b_11853; ({ const Value t14871[] = {TX(452), Value(2.0)}; invoke(t14870, NM(890), SITE(9539), t14871, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14872 = b_11853; ({ const Value t14873[] = {TX(969), Value(3.0)}; invoke(t14872, NM(890), SITE(9540), t14873, uint32_t(2)); }); })});
(void)({ const Value t14874 = S37_11851; ({ const Value t14875[] = {TX(932), Value((-24.0)), b_11853}; invoke(t14874, NM(870), SITE(9541), t14875, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14876 = b_11853; ({ const Value t14877[] = {TX(900), Value(1.5), made(SHAPE(92), {TX(1024)})}; invoke(t14876, NM(890), SITE(9542), t14877, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14878 = S37_11851; ({ const Value t14879[] = {({ const Value t14880 = a2_11852; ({ const Value t14881[] = {TX(1006), Value(2.0), made(SHAPE(92), {({ 0.0; undefined; })})}; invoke(t14880, NM(890), SITE(9543), t14881, uint32_t(3)); }); }), ({ const Value t14882 = b_11853; ({ const Value t14883[] = {TX(1006), Value(2.0)}; invoke(t14882, NM(890), SITE(9544), t14883, uint32_t(2)); }); })}; invoke(t14878, NM(232), SITE(9545), t14879, uint32_t(2)); }); })});
(void)({ const Value t14884 = S37_11851; ({ const Value t14885[] = {({ const Value t14886 = b_11853; invoke(t14886, NM(892), SITE(9546), nullptr, uint32_t(0)); })}; invoke(t14884, NM(283), SITE(9547), t14885, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14887 = a2_11852; ({ const Value t14888[] = {Value(0.0), made(SHAPE(174), {Value(true), Value(0.8)})}; invoke(t14887, NM(892), SITE(9548), t14888, uint32_t(2)); }); })});
co_return undefined;
}
Value w968(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g968(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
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
// function 30348
static Sleeper g1155(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12259 = c.fn->held_()[0]; const Value k_12261 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18103 = S37_12259; ({ const Value t18104[] = {Value(1.6)}; invoke(t18103, NM(822), SITE(11749), t18104, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18105 = k_12261; ({ const Value t18106[] = {Value(1.0), made(SHAPE(169), {Value(1.2)})}; invoke(t18105, NM(892), SITE(11750), t18106, uint32_t(2)); }); })});
co_return undefined;
}
Value w1155(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1155(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// trunk3 35944
Value f1428(double T4_13249, Value q2_13193, Value o_13192, Value wag_13199, bool moving_13200, double ph_13204, Value c2_13187) { Globals& G = *now_; 
const Value t22961 = listOf(get(q2_13193, NM(185), SITE(15015))); Value tx_13250 = element(t22961, 0.0); Value ty_13251 = element(t22961, 1.0); Value W6_13252 = element(t22961, 2.0); Value len_13253 = element(t22961, 3.0); Value e_13254 = ({ const Value t22962 = get(o_13192, NM(727), SITE(15016)); truthy(t22962) ? t22962 : Value(0.0); }); double sw_13255 = ({ double t22963 = (std::sin((num(wag_13199) * 0.7)) * 0.12); (t22963 + (moving_13200 ? (std::sin((ph_13204 * G.TAU20_1007)) * 0.08) : 0.0)); }); double n3_13256 = 8.0; Value L2_13257 = Value(array()); Value R3_13258 = Value(array());
{ double i_13259 = 0.0;
for (; (i_13259 <= n3_13256); (i_13259 = (i_13259 + 1.0))) {
{
double u_13260 = (i_13259 / n3_13256); double X_13261 = ({ double t22967 = ({ Value t22966 = ({ Value t22965 = add(tx_13250, Value((num(W6_13252) * (0.32 + (0.3 * std::sin((u_13260 * 2.4))))))); add(t22965, Value(((((sw_13255 * u_13260) * u_13260) * num(len_13253)) * 0.5))); }); (num(t22966) - (((u_13260 * u_13260) * num(W6_13252)) * 0.5)); }); (t22967 - (((num(e_13254) * Jmax(0.0, (u_13260 - 0.55))) * num(len_13253)) * 0.9)); }); double Y_13262 = ({ double t22969 = (num(ty_13251) - ({ double t22968 = (u_13260 * num(len_13253)); (t22968 * (1.0 - (0.12 * num(e_13254)))); })); (t22969 + (((num(e_13254) * Jpow(Jmax(0.0, (u_13260 - 0.62)), 1.2)) * num(len_13253)) * 0.9)); }); double t_13263 = ((num(W6_13252) * ((0.5 - (0.34 * u_13260)) + (0.24 * Jpow((1.0 - u_13260), 5.0)))) + T4_13249);
(void)({ const Value t22970 = L2_13257; ({ const Value t22971[] = {listed({Value((X_13261 - t_13263)), Value((Y_13262 + (t_13263 * 0.3)))})}; invoke(t22970, NM(5), SITE(15017), t22971, uint32_t(1)); }); });
(void)({ const Value t22972 = R3_13258; ({ const Value t22973[] = {listed({Value((X_13261 + t_13263)), Value((Y_13262 - (t_13263 * 0.1)))})}; invoke(t22972, NM(942), SITE(15018), t22973, uint32_t(1)); }); });
}
} }
(void)({ const Value t22974 = c2_13187; invoke(t22974, NM(132), SITE(15019), nullptr, uint32_t(0)); });
for (Walk t22975(({ Arr* t22976 = array(2); spread(t22976, L2_13257); spread(t22976, R3_13258); Value{t22976}; })); t22975.next();) { Value p_13264 = t22975.now();
(void)({ const Value t22977 = c2_13187; ({ Arr* t22978 = array(1); spread(t22978, p_13264); const Value t22978r = invoke(t22977, NM(138), SITE(15020), t22978->a, uint32_t(t22978->n)); keep(t22978); t22978r; }); });
}
(void)({ const Value t22979 = c2_13187; invoke(t22979, NM(137), SITE(15021), nullptr, uint32_t(0)); });
return undefined;
}
// go4 40852
Value f1514(Value P14_14030, Value Q_14031, double d2_14032) { 
double l_14033 = ({ const double t24582 = ({ double t24581 = ({ Value t24579 = element(Q_14031, 0.0); (num(t24579) - num(element(P14_14030, 0.0))); }); Jhypot(t24581, ({ Value t24580 = element(Q_14031, 1.0); (num(t24580) - num(element(P14_14030, 1.0))); })); }); truthy(t24582) ? t24582 : 1.0; }); double m3_14034 = (Jmin(d2_14032, (l_14033 * 0.4)) / l_14033);
return listed({({ Value t24584 = element(P14_14030, 0.0); add(t24584, Value((({ Value t24583 = element(Q_14031, 0.0); (num(t24583) - num(element(P14_14030, 0.0))); }) * m3_14034))); }), ({ Value t24586 = element(P14_14030, 1.0); add(t24586, Value((({ Value t24585 = element(Q_14031, 1.0); (num(t24585) - num(element(P14_14030, 1.0))); }) * m3_14034))); })});
}
// function 40917
Value w1527(const Call& c) { (void)c;   const Value star3_14052 = c.fn->held_()[0]; const Value f3_14092 = c.fn->held_()[1];  Value v_14095 = c[0]; Value k_14096 = c[1]; 
return ({ const Value t24688 = get(star3_14052, NM(1035), SITE(16202)); const Value t24689 = element(t24688, (truthy(k_14096) ? TX(87) : TX(88))); ({ Arr* t24690 = array(1); spread(t24690, ({ const Value t24691[] = {v_14095}; call(f3_14092, undefined, t24691, uint32_t(1)); })); const Value t24690r = call(t24689, t24688, t24690->a, uint32_t(t24690->n)); keep(t24690); t24690r; }); });
}
// function 43746
Value w1686(const Call& c) { (void)c;   const Value z_15157 = c.fn->held_()[0]; const Value e_15156 = c.fn->held_()[1];  Value X_15158 = c[0]; 
return Value((num(add(({ const Value t27397[] = {X_15158}; call(z_15157, undefined, t27397, uint32_t(1)); }), e_15156)) - 0.3));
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
// box_ 51470
Value f1967(Value x_18072, Value yy_18073, Value ww_18074, Value hh_18075, Box* c2_17093, Box* X_18050, double m3_18049, Box* y_18051) { 
return ({ const Value t34305 = c2_17093->v; ({ const Value t34306[] = {({ Value t34307 = X_18050->v; add(t34307, Value((num(x_18072) * m3_18049))); }), Value(({ Value t34308 = y_18051->v; (num(t34308) - (num(add(yy_18073, hh_18075)) * m3_18049)); })), Value((num(ww_18074) * m3_18049)), Value((num(hh_18075) * m3_18049))}; invoke(t34305, NM(227), SITE(22143), t34306, uint32_t(4)); }); });
}
Value w1967(const Call& c) { (void)c; Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X_18050 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double m3_18049 = num(c.fn->held_()[2]); Box* y_18051 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f1967(c[0], c[1], c[2], c[3], c2_17093, X_18050, m3_18049, y_18051)); }
// ok2 52557
bool f2014(double X_18495, Box* near11_17229, Box* blocked_17235, Value bridges_17230, Box* stop2_17233, Box* tunnels_17231, Box* stations_17232) { Globals& G = *now_; 
return ((((!truthy(({ const Value t35143 = near11_17229->v; ({ const Value t35144[] = {Value(function(w2015, "", 1, {Value(X_18495)}, 2))}; invoke(t35143, NM(8), SITE(22627), t35144, uint32_t(1)); }); })) && !f2145(Value(X_18495), tunnels_17231, stations_17232)) && !truthy(({ const Value t35145 = bridges_17230; ({ const Value t35146[] = {Value(function(w2016, "", 1, {Value(X_18495)}, 2))}; invoke(t35145, NM(8), SITE(22628), t35146, uint32_t(1)); }); }))) && !truthy(({ const Value t35148 = stop2_17233->v; !truthy(t35148) ? t35148 : Value(({ double t35147 = std::fabs((X_18495 - num(get(stop2_17233->v, NM(81), SITE(22629))))); less(Value(t35147), add(get(G.STOP_527, NM(127), SITE(22630)), Value(10.0)), 0); })); }))) && !truthy(({ const Value t35149 = near11_17229->v; ({ const Value t35150[] = {Value(function(w2017, "", 1, {Value(X_18495)}, 2))}; invoke(t35149, NM(8), SITE(22631), t35150, uint32_t(1)); }); })));
}
// function 52636
Value w2026(const Call& c) { (void)c;   Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value zf_18517 = c.fn->held_()[2]; Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_17095 = c.fn->held_()[4]; Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value g_18516 = c.fn->held_()[11]; const double m3_18520 = num(c.fn->held_()[12]);  Value X_18543 = c[0]; Value i_18544 = c[1]; 
const Value t35276 = listOf(f2023(X_18543, PX_17125, zf_18517, PY_17126, world_17095, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119)); Value x_18545 = element(t35276, 0.0); Value y_18546 = element(t35276, 1.0);
(void)({ const Value t35277 = c2_17093->v; const Value t35278 = element(t35277, (truthy(i_18544) ? TX(87) : TX(88))); ({ const Value t35279[] = {x_18545, Value((num(y_18546) - (f2024(X_18543, g_18516, m3_18520) * 0.5)))}; call(t35278, t35277, t35279, uint32_t(2)); }); });
return undefined;
}
// seaRaw 49944
bool f2131(Value X_19146, Value world_17095, Box* RG_17107) { 
const Value t36781 = listOf(({ const Value t36779 = world_17095; ({ const Value t36780[] = {X_19146}; invoke(t36779, NM(373), SITE(23555), t36780, uint32_t(1)); }); })); Value a2_19147 = element(t36781, 0.0); Value b_19148 = element(t36781, 1.0); Value t_19149 = element(t36781, 2.0);
return !!truthy(({ const Value t36784 = ({ const Value t36782 = get(element(RG_17107->v, a2_19147), NM(434), SITE(23556)); !truthy(t36782) ? t36782 : Value(less(t_19149, Value(0.985), 0)); }); truthy(t36784) ? t36784 : ({ const Value t36783 = get(element(RG_17107->v, b_19148), NM(434), SITE(23557)); !truthy(t36783) ? t36783 : Value(less(t_19149, Value(0.015), 1)); }); }));
}
// function 52529
Value w2183(const Call& c) { (void)c;   const double M6_17223 = num(c.fn->held_()[0]); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_17220 = num(c.fn->held_()[2]); const Value A3_17226 = c.fn->held_()[3]; Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value P14_17224 = c.fn->held_()[6]; Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* bot_17123 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_17094 = c.fn->held_()[10]; Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[16].b);   
{ double i_19428 = 0.0;
for (; (i_19428 <= M6_17223); (i_19428 = (i_19428 + 1.0))) {
{
double X_19429 = num(add(X02_17221->v, Value((i_19428 * dX_17220)))); Value z_19430 = add(element(A3_17226, i_19428), Value(4.6)); Value x_19431 = f2094(Value(X_19429), z_19430, carX_17120, s2_17116, f3_17114, dz_17106); double y_19432 = f2095(element(P14_17224, i_19428), z_19430, yh_17122, H0_17119, f3_17114, dz_17106);
if (truthy(i_19428)) { (void)({ const Value t37058 = c2_17093->v; ({ const Value t37059[] = {x_19431, Value(y_19432)}; invoke(t37058, NM(138), SITE(23738), t37059, uint32_t(2)); }); });
 } else { (void)({ const Value t37060 = c2_17093->v; ({ const Value t37061[] = {x_19431, Value(y_19432)}; invoke(t37060, NM(139), SITE(23739), t37061, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t37062 = c2_17093->v; ({ const Value t37063[] = {add(right_17124->v, Value(20.0)), add(bot_17123->v, Value(2.0))}; invoke(t37062, NM(138), SITE(23740), t37063, uint32_t(2)); }); });
(void)({ const Value t37064 = c2_17093->v; ({ const Value t37065[] = {Value((num(get(box10_17094, NM(0), SITE(23741))) - 20.0)), add(bot_17123->v, Value(2.0))}; invoke(t37064, NM(138), SITE(23742), t37065, uint32_t(2)); }); });
(void)({ const Value t37066 = c2_17093->v; invoke(t37066, NM(137), SITE(23743), nullptr, uint32_t(0)); });
return undefined;
}
// function 54788
Value w2219(const Call& c) { (void)c;     Value p_19642 = c[0]; 
return element(p_19642, 0.0);
}
// function 55354
Value w2246(const Call& c) { (void)c;   const double w_19775 = num(c.fn->held_()[0]);  Value __19788 = c[0]; Value q2_19789 = c[1]; 
return listed({listed({Value(0.6), Value((1.2 + (num(q2_19789) * 0.43)))}), listed({Value((w_19775 - 0.6)), Value((1.2 + (num(q2_19789) * 0.43)))})});
}
// path4 57036
Value f2276(double up6_20010, Box* pen__20006, Value N8_19975, Value i0_19974, Value dx_19977, Value c2_19982, Value x02_19976, Value SP_19978, Value Y_19979, double m3_20004, Value K_19971) { 
(void)(pen__20006->v = Value(false));
{ double i_20011 = 0.0;
for (; less(Value(i_20011), N8_19975, 0); (i_20011 = (i_20011 + 1.0))) {
{
if (!f2274((num(add(i0_19974, Value(i_20011))) * num(dx_19977)), K_19971)) {
{
(void)(pen__20006->v = Value(false));
continue;
}
}
(void)({ const Value t38286 = c2_19982; const Value t38287 = element(t38286, (truthy(pen__20006->v) ? TX(87) : TX(88))); ({ const Value t38288[] = {add(x02_19976, Value((i_20011 * num(SP_19978)))), Value((num(element(Y_19979, i_20011)) - (up6_20010 * m3_20004)))}; call(t38287, t38286, t38288, uint32_t(2)); }); });
(void)(pen__20006->v = Value(true));
}
} }
return undefined;
}
// function 58127
Value w2295(const Call& c) { (void)c;   const Value l_20125 = c.fn->held_()[0]; Box* i_20128 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_20131 = c[0]; 
return Value((((!equal(q2_20131, element(l_20125, (num(i_20128->v) - 1.0))) && !equal(q2_20131, element(l_20125, (num(i_20128->v) - 2.0)))) && !equal(q2_20131, element(l_20125, add(i_20128->v, Value(1.0))))) && !equal(q2_20131, element(l_20125, add(i_20128->v, Value(2.0))))));
}
// pinewood 58636
Value f2330(Value K_20429, Value n3_20430, Value z_20431, Value i0_20432, Value N8_20433, Value x02_20434, Value dx_20435, Value SP_20436, Value Y_20437) { Globals& G = *now_; 
const Value t39088 = K_20429; needObject(t39088); Value c2_20438 = get(t39088, NM(99), SITE(25104)); Value css11_20439 = get(t39088, NM(188), SITE(25105)); Value L2_20440 = get(t39088, NM(190), SITE(25106)); Value sd_20441 = get(get(K_20429, NM(90), SITE(25107)), NM(72), SITE(25108)); double m3_20442 = ({ Value t39089 = get(K_20429, NM(154), SITE(25109)); (num(t39089) / num(add(z_20431, get(K_20429, NM(249), SITE(25110))))); }); Value on13_20443 = ({ const Value t39090[] = {K_20429, TX(1761)}; call(G.share_1632, undefined, t39090, uint32_t(2)); }); Value d_20444 = Value(array());
{ double i_20445 = 0.0;
for (; less(Value(i_20445), N8_20433, 0); (i_20445 = (i_20445 + 1.0))) {
{
double X_20446 = (num(add(i0_20432, Value(i_20445))) * num(dx_20435));
(void)({ const Value t39092 = d_20444; ({ const Value t39093[] = {((less(({ const Value t39097[] = {Value(X_20446)}; call(on13_20443, undefined, t39097, uint32_t(1)); }), Value(0.9), 1) && ({ Value t39100 = element(Y_20437, i_20445); less(t39100, ({ const Value t39098 = K_20429; ({ const Value t39099[] = {add(get(G.LEVEL4_1621, NM(1489), SITE(25111)), Value(1.0)), z_20431}; invoke(t39098, NM(261), SITE(25112), t39099, uint32_t(2)); }); }), 0); })) ? add(({ Value t39096 = ({ const Value t39094[] = {sd_20441, add(Value(1820.0), n3_20430), Value((X_20446 / (num(z_20431) * 0.34)))}; call(G.noise_30, undefined, t39094, uint32_t(3)); }); add(t39096, Value((0.5 * num(({ const Value t39095[] = {sd_20441, add(Value(1825.0), n3_20430), Value((X_20446 / (num(z_20431) * 0.1)))}; call(G.noise_30, undefined, t39095, uint32_t(3)); }))))); }), Value(0.24)) : Value(0.0))}; invoke(t39092, NM(5), SITE(25113), t39093, uint32_t(1)); }); });
}
} }
(void)({ const Value t39101 = c2_20438; invoke(t39101, NM(132), SITE(25114), nullptr, uint32_t(0)); });
(void)({ const Value t39102[] = {N8_20433, Value(function(w2331, "", 1, {d_20444}, 2)), Value(function(w2332, "", 2, {c2_20438, x02_20434, SP_20436, Y_20437, d_20444, sd_20441, i0_20432, Value(m3_20442), K_20429, z_20431}, 2))}; call(G.runs_1648, undefined, t39102, uint32_t(3)); });
(void)({ const Value t39110 = ({ const Value t39103[] = {({ const Value t39104 = K_20429; ({ const Value t39105[] = {z_20431, ({ const Value t39106 = K_20429; ({ const Value t39107[] = {({ const Value t39108 = L2_20440; ({ const Value t39109[] = {listed({Value(62.0), Value(84.0), Value(58.0)})}; invoke(t39108, NM(229), SITE(25115), t39109, uint32_t(1)); }); }), Value(0.45)}; invoke(t39106, NM(245), SITE(25116), t39107, uint32_t(2)); }); })}; invoke(t39104, NM(248), SITE(25117), t39105, uint32_t(2)); }); })}; call(css11_20439, undefined, t39103, uint32_t(1)); }); set(c2_20438, NM(49), t39110, SITE(25118)); t39110; });
(void)({ const Value t39111 = c2_20438; invoke(t39111, NM(134), SITE(25119), nullptr, uint32_t(0)); });
return undefined;
}
// function 58926
Value w2361(const Call& c) { Globals& G = *now_; (void)c;   const Value x_20612 = c.fn->held_()[0]; const Value y_20613 = c.fn->held_()[1]; const double m3_20603 = num(c.fn->held_()[2]); const Value z_20596 = c.fn->held_()[3]; const Value r_20608 = c.fn->held_()[4];  Value K2_20621 = c[0]; 
return f89(K2_20621, made(SHAPE(29), {x_20612, y_20613, Value(m3_20603), ({ const Value t39428[] = {K2_20621, z_20596}; call(G.near23_1502, undefined, t39428, uint32_t(2)); }), ({ const Value t39429 = K2_20621; ({ const Value t39430[] = {({ const Value t39431 = K2_20621; ({ const Value t39432[] = {get(K2_20621, NM(195), SITE(25310)), get(get(K2_20621, NM(190), SITE(25311)), NM(238), SITE(25312)), ({ const Value t39433 = K2_20621; ({ const Value t39434[] = {z_20596}; invoke(t39433, NM(256), SITE(25313), t39434, uint32_t(1)); }); })}; invoke(t39431, NM(189), SITE(25314), t39432, uint32_t(3)); }); }), Value(0.6)}; invoke(t39429, NM(188), SITE(25315), t39430, uint32_t(2)); }); }), r_20608}), undefined);
}
// function 59107
Value w2376(const Call& c) { Globals& G = *now_; (void)c;   const Value i_20661 = c.fn->held_()[0];  Value K3_20705 = c[0]; Value P15_20706 = c[1]; 
return ({ const Value t39720 = P15_20706; ({ const Value t39721[] = {Value(8.6), Value(0.8), Value(1.2), Value(2.2), ({ const Value t39722 = K3_20705; ({ const Value t39723[] = {({ const Value t39724 = K3_20705; ({ const Value t39725[] = {({ const Value t39726 = get(K3_20705, NM(190), SITE(25458)); ({ const Value t39727[] = {listed({Value(120.0), Value(130.0), Value(160.0)})}; invoke(t39726, NM(229), SITE(25459), t39727, uint32_t(1)); }); }), ({ const Value t39728[] = {K3_20705, Value(double(i32(num(i_20661)) & i32(7.0))), Value(11.0)}; call(G.hue_1652, undefined, t39728, uint32_t(3)); }), Value((0.4 + (0.6 * num(get(get(K3_20705, NM(190), SITE(25460)), NM(179), SITE(25461))))))}; invoke(t39724, NM(189), SITE(25462), t39725, uint32_t(3)); }); })}; invoke(t39722, NM(188), SITE(25463), t39723, uint32_t(1)); }); })}; invoke(t39720, NM(204), SITE(25464), t39721, uint32_t(5)); }); });
}
// function 67125
Value w2537(const Call& c) { (void)c;   const Value w_21849 = c.fn->held_()[0];  Value a2_21877 = c[0]; 
return listed({listed({Value((num(a2_21877) * num(w_21849))), Value(0.1)}), listed({Value((num(a2_21877) * num(w_21849))), Value(3.05)})});
}
// function 67128
Value w2538(const Call& c) { (void)c;   const Value w_21849 = c.fn->held_()[0];  Value __21878 = c[0]; Value e_21879 = c[1]; 
return listed({listed({Value(((num(w_21849) * num(e_21879)) / 15.0)), Value(3.4)}), listed({Value(((num(w_21849) * num(e_21879)) / 15.0)), Value(4.5)})});
}
// function 67154
Value w2542(const Call& c) { (void)c;   const Value w_21849 = c.fn->held_()[0]; const double H5_21887 = num(c.fn->held_()[1]);  Value __21890 = c[0]; Value e_21891 = c[1]; 
return listed({listed({Value((num(w_21849) * (0.04 + (0.083 * num(e_21891))))), Value((H5_21887 + 0.3))}), listed({Value((num(w_21849) * (0.045 + (0.083 * num(e_21891))))), Value((H5_21887 + 2.4))})});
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
// function 69683
Value w2630(const Call& c) { (void)c;   const double X_22610 = num(c.fn->held_()[0]);  Value q2_22611 = c[0]; 
return Value(((equal(get(q2_22611, NM(9), SITE(27990)), TX(97)) && less(Value(X_22610), add(get(q2_22611, NM(81), SITE(27991)), Value(58.0)), 1)) && (X_22610 < (num(get(q2_22611, NM(82), SITE(27992))) - 82.0))));
}
// over11 70162
Value f2654(Value K_22844, Value n3_22845, Value z_22846, Value i0_22847, Value N8_22848, Value x02_22849, Value dx_22850, Value SP_22851, Value Y_22852) { Globals& G = *now_; 
(void)({ const Value t44248 = G.view5_1976; ({ const Value t44249[] = {K_22844, n3_22845, z_22846, i0_22847, N8_22848, x02_22849, dx_22850, SP_22851, Y_22852}; invoke(t44248, NM(454), SITE(28267), t44249, uint32_t(9)); }); });
Value A3_22853 = ({ Value t44250 = get(K_22844, NM(344), SITE(28268)); element(t44250, get(K_22844, NM(345), SITE(28269))); }); Value B8_22854 = ({ Value t44251 = get(K_22844, NM(344), SITE(28270)); element(t44251, get(K_22844, NM(347), SITE(28271))); });
if (truthy(({ const bool t44252 = equal(z_22846, Value(15000.0)); !t44252 ? Value(t44252) : f2655(TX(1856), A3_22853, B8_22854); }))) {
(void)f2631(K_22844);
}
if (truthy(({ const Value t44253 = element(G.FIELD2_2002, z_22846); !truthy(t44253) ? t44253 : f2655(TX(1857), A3_22853, B8_22854); }))) {
(void)f2636(K_22844, z_22846, i0_22847, N8_22848, x02_22849, dx_22850, SP_22851, Y_22852);
}
if (truthy(({ const bool t44254 = ((equal(z_22846, Value(150.0)) || equal(z_22846, Value(95.0))) || equal(z_22846, Value(68.0))); !t44254 ? Value(t44254) : f2655(TX(1858), A3_22853, B8_22854); }))) {
(void)f2642(K_22844, z_22846, i0_22847, N8_22848, x02_22849, dx_22850, SP_22851, Y_22852);
}
if (truthy(({ const bool t44255 = (((equal(z_22846, Value(1800.0)) || equal(z_22846, Value(900.0))) || equal(z_22846, Value(480.0))) || equal(z_22846, Value(260.0))); !t44255 ? Value(t44255) : f2655(TX(1638), A3_22853, B8_22854); }))) {
(void)f2648(K_22844, z_22846, i0_22847, N8_22848, x02_22849, dx_22850, SP_22851, Y_22852);
}
return undefined;
}
Value w2654(const Call& c) { (void)c;  return Value(f2654(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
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
// at11 78676
Value f2832(Value X_24507, Value PY_24488, Value world_24494, double z_24495) { 
return add(({ const Value t47817[] = {({ const Value t47818 = world_24494; ({ const Value t47819[] = {X_24507}; invoke(t47818, NM(338), SITE(30155), t47819, uint32_t(1)); }); }), Value(z_24495)}; call(PY_24488, undefined, t47817, uint32_t(2)); }), Value(1.0));
}
// at11 83814
Value f2943(Value z_25363, Value f__25364, Value row7_25308) { 
return ({ const Value t49855 = row7_25308; ({ const Value t49856[] = {listed({z_25363, f__25364})}; invoke(t49855, NM(5), SITE(31529), t49856, uint32_t(1)); }); });
}
Value w2943(const Call& c) { (void)c; const Value row7_25308 = c.fn->held_()[0]; return Value(f2943(c[0], c[1], row7_25308)); }
// function 84886
Value w3068(const Call& c) { (void)c;     Value B8_26105 = c[0]; 
(void)({ const Value t51703 = B8_26105; ({ const Value t51704[] = {Value((-0.18)), Value(0.0), Value(0.36), Value(1.0), listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t51703, NM(204), SITE(32639), t51704, uint32_t(5)); }); });
(void)({ const Value t51705 = B8_26105; ({ const Value t51706[] = {Value((-0.18)), Value(0.35), Value(0.36), Value(0.2), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(0.0)}; invoke(t51705, NM(204), SITE(32640), t51706, uint32_t(6)); }); });
return undefined;
}
// yc 89486
Value f3288(double a2_27848, double T4_27842) { Globals& G = *now_; 
double q2_27849 = std::fabs(a2_27848);
return ((q2_27849 < T4_27842) ? Value((58.0 + (66.0 * Jpow((q2_27849 / T4_27842), 2.0)))) : ({ const Value t55361[] = {Value(124.0), Value(54.0), Value(Jpow(((q2_27849 - T4_27842) / 114.0), 0.8))}; call(G.mix_26, undefined, t55361, uint32_t(3)); }));
}
// function 89694
Value w3309(const Call& c) { (void)c;     Value v_28001 = c[0]; 
return Value((num(v_28001) * 0.9));
}
// function 90040
Value w3355(const Call& c) { (void)c;   const double G14_28241 = num(c.fn->held_()[0]);  Value e_28261 = c[0]; 
return listed({listed({Value(0.0), e_28261}), listed({Value(G14_28241), e_28261})});
}
// function 90494
Value w3392(const Call& c) { (void)c;   const double x_28523 = num(c.fn->held_()[0]); const double w_28524 = num(c.fn->held_()[1]); const double h4_28528 = num(c.fn->held_()[2]);  Value u_28536 = c[0]; 
return listed({listed({Value((x_28523 + (num(u_28536) * w_28524))), Value(0.4)}), listed({Value((x_28523 + (num(u_28536) * w_28524))), Value((0.4 + h4_28528))})});
}
// pagodas 90957
Value f3424(Value K_28785, Value i_28786, Value T4_28787) { Globals& G = *now_; 
Value P14_28788 = ({ const Value t57969[] = {K_28785, T4_28787}; call(G.at6_2743, undefined, t57969, uint32_t(2)); }); Value s2_28789 = get(i_28786, NM(72), SITE(36088)); double n3_28790 = (truthy(Jmod(num(s2_28789), 3.0)) ? 5.0 : 3.0); double H5_28791 = ((n3_28790 == 5.0) ? (34.0 + (14.0 * num(({ const Value t57970 = T4_28787; ({ const Value t57971[] = {Value(1.0)}; invoke(t57970, NM(97), SITE(36089), t57971, uint32_t(1)); }); })))) : 21.0);
(void)({ const Value t57972[] = {K_28785, P14_28788, listed({listed({Value((-14.0)), Value(10.0), TX(2150)}), listed({Value(15.0), Value(12.0), TX(2170)}), listed({Value((-20.0)), Value(14.0), TX(2118)}), listed({Value(21.0), Value(9.0), TX(2111)})}), s2_28789}; call(G.trees_2748, undefined, t57972, uint32_t(4)); });
(void)f3388(K_28785, P14_28788, 0.0, H5_28791, n3_28790, made(SHAPE(536), {Value(less(({ const Value t57973 = T4_28787; ({ const Value t57974[] = {Value(2.0)}; invoke(t57973, NM(97), SITE(36090), t57974, uint32_t(1)); }); }), Value(0.5), 0)), s2_28789}));
if ((less(({ const Value t57975[] = {K_28785}; call(G.eve3_2639, undefined, t57975, uint32_t(1)); }), Value(0.2), 1) && less(({ const Value t57976 = T4_28787; ({ const Value t57977[] = {Value(3.0)}; invoke(t57976, NM(97), SITE(36091), t57977, uint32_t(1)); }); }), Value(0.6), 0))) {
{
(void)({ const Value t57978[] = {K_28785, P14_28788, Value(((-H5_28791) * 0.16)), Value(0.0), Value((H5_28791 * 0.32)), Value((H5_28791 * 0.8)), listed({Value(255.0), Value(206.0), Value(140.0)}), Value(0.55)}; call(G.halo4_2644, undefined, t57978, uint32_t(8)); });
}
}
return undefined;
}
Value w3424(const Call& c) { (void)c;  return Value(f3424(c[0], c[1], c[2])); }
// function 92404
Value w3470(const Call& c) { Globals& G = *now_; (void)c;   const Value K_29182 = c.fn->held_()[0];  Value X_29189 = c[0]; 
return ({ const Value t59206[] = {K_29182, X_29189}; call(G.deckAt_2774, undefined, t59206, uint32_t(2)); });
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
// function 98187
Value w3597(const Call& c) { (void)c;     Value q2_30106 = c[0]; 
return element(q2_30106, 0.0);
}
// U2 98193
Value f3600(Value x_30110, Value y_30111, Value card2_30091, double W6_30100, double T4_30101) { 
return listed({Value(((num(x_30110) - num(get(card2_30091, NM(297), SITE(38175)))) / W6_30100)), Value(((num(get(card2_30091, NM(599), SITE(38176))) - num(y_30111)) / T4_30101))});
}
Value w3600(const Call& c) { (void)c; const Value card2_30091 = c.fn->held_()[0]; const double W6_30100 = num(c.fn->held_()[1]); const double T4_30101 = num(c.fn->held_()[2]); return Value(f3600(c[0], c[1], card2_30091, W6_30100, T4_30101)); }
// spread2 98458
Value f3680(Value free4_30442, Value T4_30443) { 
{ bool go4_30479 = true;
for (; go4_30479; ) {
{
(void)(go4_30479 = false);
for (Walk t61637(free4_30442); t61637.next();) { Value p_30480 = t61637.now();
if (truthy(({ const bool t61642 = !truthy(get(p_30480, NM(1220), SITE(38520))); !t61642 ? Value(t61642) : ({ const Value t61640 = ({ const Value t61638 = T4_30443; ({ const Value t61639[] = {p_30480}; invoke(t61638, NM(147), SITE(38521), t61639, uint32_t(1)); }); }); ({ const Value t61641[] = {Value(function(w3681, "", 1, {p_30480}, 2))}; invoke(t61640, NM(8), SITE(38522), t61641, uint32_t(1)); }); }); }))) {
(void)({ const bool t61643 = (go4_30479 = true); set(p_30480, NM(1220), Value(t61643), SITE(38523)); t61643; });
}
}
}
} }
return undefined;
}
// function 98461
Value w3681(const Call& c) { (void)c;   const Value p_30480 = c.fn->held_()[0];  const Value t61644 = listOf(c[0]); Value q2_30481 = element(t61644, 0.0); Value close3_30482 = element(t61644, 2.0); 
return ({ const Value t61646 = ({ const Value t61645 = close3_30482; !truthy(t61645) ? t61645 : get(q2_30481, NM(1220), SITE(38524)); }); !truthy(t61646) ? t61646 : Value((f3676(p_30480, q2_30481) < 0.7)); });
}
// function 98700
Value w3700(const Call& c) { (void)c;     Value s2_30665 = c[0]; 
return ({ Value t61920 = get(s2_30665, NM(169), SITE(38747)); add(t61920, get(s2_30665, NM(827), SITE(38748))); });
}
// function 98808
Value w3723(const Call& c) { (void)c;   const Value t_30777 = c.fn->held_()[0];  Value v_30789 = c[0]; Value k_30790 = c[1]; 
return Value(({ double t62013 = (num(v_30789) * 0.55); (t62013 + (num(element(get(t_30777, NM(858), SITE(38836)), k_30790)) * 0.25)); }));
}
// find 101753
Value f3814(Value y_31403, double dir_31404, Value from3_31382, Value len_31381, Value corner4_31386, Value turn4_31390, Value W6_31378, double reach5_31389, Value X_31379) { Globals& G = *now_; 
Value z0_31405 = ((dir_31404 > 0.0) ? from3_31382 : len_31381);
double q2_31406 = 0.0;
if (((!truthy(corner4_31386) || (dir_31404 < 0.0)) || !truthy(({ const Value t63044[] = {corner4_31386, y_31403}; call(G.round8_3151, undefined, t63044, uint32_t(2)); })))) {
{
Value l_31407 = element(turn4_31390, ((dir_31404 > 0.0) ? 0.0 : 1.0)); Value w_31408 = ({ const Value t63045[] = {y_31403}; call(W6_31378, undefined, t63045, uint32_t(1)); });
{ double i_31409 = (num(lengthOf(l_31407, SITE(39419))) - 1.0);
for (; (i_31409 >= 0.0); (i_31409 = (i_31409 - 1.0))) {
if (((num(w_31408) * num(element(l_31407, i_31409))) > 0.43)) {
return add(z0_31405, Value(((dir_31404 * (i_31409 + 1.0)) / 2.0)));
}
} }
return z0_31405;
}
}
{ double d_31410 = 0.0;
for (; (d_31410 < reach5_31389); (void)(d_31410 = (d_31410 + 0.5))) {
if ((std::fabs(({ Value t63050 = ({ const Value t63048[] = {y_31403, add(z0_31405, Value((dir_31404 * (d_31410 + 0.5))))}; call(X_31379, undefined, t63048, uint32_t(2)); }); (num(t63050) - num(({ const Value t63049[] = {y_31403, add(z0_31405, Value((dir_31404 * d_31410)))}; call(X_31379, undefined, t63049, uint32_t(2)); }))); })) > 0.43)) {
(void)(q2_31406 = (d_31410 + 0.5));
}
} }
return add(z0_31405, Value((dir_31404 * q2_31406)));
}
// lid7 102247
Value f3912(double z_31919, Value E2_31755, Value Ol_31774, Value len_31766) { Globals& G = *now_; 
return (truthy(({ const Value t64215 = get(E2_31755, NM(1152), SITE(40077)); !truthy(t64215) ? t64215 : Value(less(Value(z_31919), element(({ const Value t64213 = get(E2_31755, NM(1152), SITE(40078)); ({ const Value t64214[] = {Value((-1.0))}; invoke(t64213, NM(6), SITE(40079), t64214, uint32_t(1)); }); }), 0.0), 0)); })) ? ({ const Value t64212[] = {get(E2_31755, NM(1152), SITE(40076)), Value(z_31919)}; call(G.line4_3155, undefined, t64212, uint32_t(2)); }) : f3902(Value(z_31919), Ol_31774, len_31766));
}
// Q 102518
Value f3986(Value q2_32281, double k_32282, Value n4_32283, Value V3_31802, Value len_31766) { 
for (Walk t64519(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t64519.next();) { Value i_32284 = t64519.now();
(void)({ Value t64520 = element(q2_32281, i_32284); f3917(t64520, listed({Value(0.0), Value(0.0)}), Value(k_32282), 0.0, n4_32283, V3_31802, len_31766); });
}
return undefined;
}
// draw 125434
Value w4125(const Call& c) { Globals& G = *now_; (void)c;   const Value near11_33017 = c.fn->held_()[0]; const Value far6_33018 = c.fn->held_()[1]; const Value q2_33015 = c.fn->held_()[2]; const Value P14_33013 = c.fn->held_()[3];  Value tall_33040 = c[0]; 
(void)({ const Value t66030 = tall_33040; set(near11_33017, NM(240), t66030, SITE(40926)); t66030; });
if (truthy(far6_33018)) {
(void)({ const Value t66031 = tall_33040; set(far6_33018, NM(240), t66031, SITE(40927)); t66031; });
}
(void)({ Value t66033; t66033 = ({ const Value t66034 = q2_33015; const Value t66035 = get(t66034, NM(283), SITE(40928)); if (t66035.none()) goto L66032; ({ const Value t66036[] = {P14_33013, near11_33017, far6_33018}; call(t66035, t66034, t66036, uint32_t(3)); }); }); L66032: t66033; });
if (truthy(far6_33018)) {
(void)({ const Value t66037[] = {far6_33018, q2_33015, P14_33013, Value(true)}; call(G.wall3_3665, undefined, t66037, uint32_t(4)); });
}
(void)({ const Value t66038[] = {near11_33017, q2_33015, P14_33013, Value(false)}; call(G.wall3_3665, undefined, t66038, uint32_t(4)); });
return undefined;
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
// function 139348
Value w4261(const Call& c) { (void)c;   const Value id_33953 = c.fn->held_()[0];  Value g_33960 = c[0]; 
return Value(!equal(get(g_33960, NM(898), SITE(42143)), id_33953));
}
// function 139155
Value w4320(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_34120 = c.fn->held_()[0]; const Value s2_34118 = c.fn->held_()[1];  Value k2_34122 = c[0]; 
return Value(((({ Value t68369 = get(element(G.KITS_161, k2_34122), NM(31), SITE(42624)); equal(t68369, get(c2_34120, NM(78), SITE(42625))); }) && !truthy(element(f4299(s2_34118), k2_34122))) && f4300(s2_34118, k2_34122)));
}
// p 141586
Value f4507(Value s2_34725) { 
return ({ const Value t70439 = ({ Value t70437; t70437 = ({ const Value t70438 = get(s2_34725, NM(1839), SITE(44481)); if (t70438.none()) goto L70436; get(t70438, NM(1990), SITE(44482)); }); L70436: t70437; }); truthy(t70439) ? t70439 : Value(0.0); });
}
// function 142257
Value w4573(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34929 = c.fn->held_()[0]; const Value q2_34950 = c.fn->held_()[1];  Value r_34961 = c[0]; 
return ({ const Value t71587[] = {s2_34929, q2_34950, made(SHAPE(479), {r_34961})}; call(G.isThere_4310, undefined, t71587, uint32_t(3)); });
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
// hang 143192
Value f4624(Value id_35194, Value f3_35195, Value o_35196, Value p_35165, Value X_35160, Value B8_35164, Value k_35159, Value P14_35157) { if (missing(o_35196)) o_35196 = Value(object()); 
Value q2_35197 = f4623(id_35194, P14_35157);
if (truthy(q2_35197)) {
(void)({ const Value t72121 = p_35165; ({ const Value t72122[] = {({ const Value t72123[] = {get(q2_35197, NM(0), SITE(46035))}; call(X_35160, undefined, t72123, uint32_t(1)); }), Value((num(B8_35164) - (num(get(q2_35197, NM(33), SITE(46036))) * num(k_35159)))), f3_35195, o_35196}; invoke(t72121, NM(6), SITE(46037), t72122, uint32_t(4)); }); });
}
return undefined;
}
// function 143790
Value w4686(const Call& c) { (void)c;   const Value P14_35360 = c.fn->held_()[0];  Value p2_35373 = c[0]; 
const Value t72498 = listOf(listed({get(get(get(P14_35360, NM(6), SITE(46298)), NM(2043), SITE(46299)), NM(32), SITE(46300)), get(get(get(P14_35360, NM(6), SITE(46301)), NM(2043), SITE(46302)), NM(155), SITE(46303))})); Value w_35374 = element(t72498, 0.0); Value h4_35375 = element(t72498, 1.0);
(void)({ const Value t72499 = p2_35373; ({ const Value t72500[] = {Value((-0.04)), Value((-0.04)), add(w_35374, Value(0.08)), add(h4_35375, Value(0.08)), TX(2397)}; invoke(t72499, NM(97), SITE(46304), t72500, uint32_t(5)); }); });
return undefined;
}
// function 144773
Value w4782(const Call& c) { (void)c;     Value p3_35696 = c[0]; 
(void)({ const Value t73271 = p3_35696; ({ const Value t73272[] = {Value(0.0), Value(0.08), Value(0.08), TX(3781), TX(3754), Value(0.005)}; invoke(t73271, NM(80), SITE(46700), t73272, uint32_t(6)); }); });
(void)({ const Value t73273 = p3_35696; ({ const Value t73274[] = {Value(0.0), Value(0.2), Value(0.055), TX(3781), TX(3754), Value(0.005)}; invoke(t73273, NM(80), SITE(46701), t73274, uint32_t(6)); }); });
(void)({ const Value t73275 = p3_35696; ({ const Value t73276[] = {Value((-0.045)), Value(0.24), Value(0.09), Value(0.02), TX(3695), Value(0.0)}; invoke(t73275, NM(97), SITE(46702), t73276, uint32_t(6)); }); });
(void)({ const Value t73277 = p3_35696; ({ const Value t73278[] = {Value(0.02), Value(0.2), Value(function(w4783, "", 1, {}, 2)), Value((-1.5))}; invoke(t73277, NM(404), SITE(46703), t73278, uint32_t(4)); }); });
return undefined;
}
// function 145008
Value w4794(const Call& c) { (void)c;     Value p3_35736 = c[0]; 
(void)({ const Value t73325 = p3_35736; ({ const Value t73326[] = {TX(3789), TX(3790)}; invoke(t73325, NM(755), SITE(46754), t73326, uint32_t(2)); }); });
(void)({ const Value t73327 = p3_35736; ({ const Value t73328[] = {Value(0.0), Value(0.11), Value(0.028), Value(0.036), TX(3791)}; invoke(t73327, NM(586), SITE(46755), t73328, uint32_t(5)); }); });
return undefined;
}
// function 145583
Value w4848(const Call& c) { (void)c;   const Value dim6_35845 = c.fn->held_()[0];  Value p3_35952 = c[0]; 
(void)({ const Value t74005 = p3_35952; ({ const Value t74006[] = {Value(0.0), Value(0.0), Value(0.31), TX(2477)}; invoke(t74005, NM(80), SITE(47083), t74006, uint32_t(4)); }); });
(void)({ const Value t74007 = p3_35952; ({ const Value t74008[] = {Value(0.0), Value(0.0), Value(0.16), ({ const Value t74009[] = {TX(2464)}; call(dim6_35845, undefined, t74009, uint32_t(1)); })}; invoke(t74007, NM(80), SITE(47084), t74008, uint32_t(4)); }); });
return undefined;
}
// function 145603
Value w4851(const Call& c) { (void)c;   const Value dim6_35845 = c.fn->held_()[0];  Value p2_35955 = c[0]; 
(void)({ const Value t74037 = p2_35955; ({ const Value t74038[] = {Value(0.12), Value(0.16), Value(0.5)}; invoke(t74037, NM(281), SITE(47097), t74038, uint32_t(3)); }); });
(void)({ const Value t74039 = p2_35955; ({ const Value t74040[] = {TX(3883), ({ const Value t74041[] = {TX(3884)}; call(dim6_35845, undefined, t74041, uint32_t(1)); })}; invoke(t74039, NM(755), SITE(47098), t74040, uint32_t(2)); }); });
(void)({ const Value t74042 = p2_35955; ({ const Value t74043[] = {Value(0.12), Value(0.28), Value(0.06), ({ const Value t74044[] = {TX(3885)}; call(dim6_35845, undefined, t74044, uint32_t(1)); })}; invoke(t74042, NM(80), SITE(47099), t74043, uint32_t(4)); }); });
(void)({ const Value t74045 = p2_35955; ({ const Value t74046[] = {TX(3886), ({ const Value t74047[] = {TX(3394)}; call(dim6_35845, undefined, t74047, uint32_t(1)); })}; invoke(t74045, NM(755), SITE(47100), t74046, uint32_t(2)); }); });
(void)({ const Value t74048 = p2_35955; ({ const Value t74049[] = {TX(3887), ({ const Value t74050[] = {TX(3888)}; call(dim6_35845, undefined, t74050, uint32_t(1)); })}; invoke(t74048, NM(755), SITE(47101), t74049, uint32_t(2)); }); });
(void)({ const Value t74051 = p2_35955; ({ const Value t74052[] = {Value(0.22), Value(0.08), Value(function(w4852, "", 1, {dim6_35845}, 2)), Value(0.3)}; invoke(t74051, NM(404), SITE(47102), t74052, uint32_t(4)); }); });
return undefined;
}
// function 146212
Value w4877(const Call& c) { Globals& G = *now_; (void)c;   const Value H5_36004 = c.fn->held_()[0]; Box* n3_36054 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p3_36056 = c[0]; 
return ({ const Value t74381[] = {p3_36056, Value(({ double t74382 = (num(get(H5_36004, NM(1902), SITE(47298))) - 1.0); (t74382 - num(n3_36054->v)); }))}; call(G.cup_4535, undefined, t74381, uint32_t(2)); });
}
// function 146571
Value w4918(const Call& c) { (void)c;   const Value p2_36132 = c.fn->held_()[0];  const Value t74648 = listOf(c[0]); Value a2_36133 = element(t74648, 0.0); Value b_36134 = element(t74648, 1.0); Value h4_36135 = element(t74648, 2.0); 
(void)({ const Value t74649 = p2_36132; ({ const Value t74650[] = {Value((num(b_36134) - 0.03)), Value(0.04), Value(0.06), Value(0.09), a2_36133, Value(0.0)}; invoke(t74649, NM(97), SITE(47454), t74650, uint32_t(6)); }); });
(void)({ const Value t74651 = p2_36132; ({ const Value t74652[] = {b_36134, Value(0.15), Value(0.022), TX(3983), Value(0.0)}; invoke(t74651, NM(80), SITE(47455), t74652, uint32_t(5)); }); });
(void)({ const Value t74653 = p2_36132; ({ const Value t74654[] = {Value((num(b_36134) - 0.024)), Value(0.16), Value(0.048), Value(0.016), h4_36135, Value(0.0)}; invoke(t74653, NM(97), SITE(47456), t74654, uint32_t(6)); }); });
return undefined;
}
// function 147395
Value w4963(const Call& c) { (void)c;   const Value t_36259 = c.fn->held_()[0]; const Value X_36253 = c.fn->held_()[1]; const Value u_36260 = c.fn->held_()[2];  Value p_36264 = c[0]; 
if (less(t_36259, Value(13.1), 1)) {
(void)({ const Value t75047 = p_36264; ({ const Value t75048[] = {add(X_36253, Value(1.65)), Value(0.0), Value(function(w4964, "", 1, {}, 2))}; invoke(t75047, NM(404), SITE(47625), t75048, uint32_t(3)); }); });
} else {
(void)({ const Value t75049 = p_36264; ({ const Value t75050[] = {X_36253, Value(0.02), Value(function(w4965, "", 1, {u_36260, t_36259}, 2))}; invoke(t75049, NM(404), SITE(47626), t75050, uint32_t(3)); }); });
}
return undefined;
}
// function 147416
Value w4973(const Call& c) { (void)c;   const Value u_36273 = c.fn->held_()[0]; const Value t_36272 = c.fn->held_()[1];  Value p2_36279 = c[0]; 
return f4939(p2_36279, Value(0.42), Value(0.96), u_36273, 0.84, 0.75, t_36272);
}
// at 147611
Value w5009(const Call& c) { Globals& G = *now_; (void)c;   const Value X_36408 = c.fn->held_()[0]; const bool v_36407 = truthy(c.fn->held_()[1]); const Value d_36404 = c.fn->held_()[2]; const Value G14_36406 = c.fn->held_()[3];  Value t_36412 = c[0]; 
Value y_36413 = ({ Value t75312 = listed({listed({Value(0.0), X_36408, TX(48)}), listed({Value(1.4), X_36408, (v_36407 ? TX(1091) : TX(907))}), listed({Value(4.6), X_36408, TX(969)})}); f4697(t_36412, TX(2701), t75312, made(SHAPE(171), {Value((-1.0))})); }); Value m3_36414 = ({ Value t75313 = listed({listed({Value(0.0), add(X_36408, Value(0.85)), TX(922)})}); f4697(t_36412, TX(2707), t75313, made(SHAPE(171), {Value((-1.0))})); });
(void)({ const Value t75314 = made(SHAPE(817), {Value(((less(t_36412, Value(3.0), 1) && less(t_36412, Value(5.0), 0)) ? (0.1 + (0.1 * std::sin((num(t_36412) * 4.0)))) : 0.0))}); set(m3_36414, NM(601), t75314, SITE(47824)); t75314; });
if ((equal(get(d_36404, NM(107), SITE(47825)), TX(4092)) || equal(get(d_36404, NM(107), SITE(47826)), TX(4106)))) {
return ({ Obj* t75315 = object(4); t75315->put(NM(2052), null); t75315->put(NM(2050), listed({m3_36414, y_36413})); copyInto(t75315, ({ const Value t75316[] = {d_36404, G14_36406, t_36412, Value(equal(get(d_36404, NM(107), SITE(47827)), TX(4106)))}; call(G.dead_4592, undefined, t75316, uint32_t(4)); })); t75315->put(NM(933), Value(function(w5010, "fx", 2, {d_36404, G14_36406, t_36412}, 2))); Value{t75315}; });
}
return made(SHAPE(818), {null, listed({m3_36414, y_36413}), ({ Obj* t75317 = object(4); t75317->put(NM(1696), Value((v_36407 ? 1.0 : 0.0))); t75317->put(NM(240), Value(!v_36407)); copyInto(t75317, (v_36407 ? Value(object()) : ({ const Value t75318[] = {d_36404}; call(G.lying4_4587, undefined, t75318, uint32_t(1)); }))); t75317->put(NM(2078), Value((v_36407 ? 0.0 : (0.012 * std::sin((num(t_36412) * 34.0)))))); Value{t75317}; }), listed({({ const Value t75319[] = {d_36404, G14_36406, Value(G.CHIN_4585)}; call(G.ghost_4589, undefined, t75319, uint32_t(3)); })}), listed({Value(function(w5011, "", 1, {Value(v_36407), G14_36406, t_36412}, 2))})});
}
// tells 147699
Value f5043(Value c2_36512, Value d_36513) { Globals& G = *now_; 
const Value t75445 = c2_36512; needObject(t75445); Value P14_36514 = get(t75445, NM(601), SITE(47911)); Value G14_36515 = get(t75445, NM(398), SITE(47912)); bool v_36516 = equal(get(d_36513, NM(107), SITE(47913)), TX(4091)); Value X_36517 = add(get(P14_36514, NM(97), SITE(47914)), Value(0.15)); Value r_36518 = ({ const Value t75446[] = {TX(2596), add(get(P14_36514, NM(264), SITE(47915)), Value(0.4))}; construct(G.Way2_4405, t75446, uint32_t(2)); }); Value z_36519 = ({ const Value t75447[] = {TX(2615), add(get(P14_36514, NM(264), SITE(47916)), Value(1.0))}; construct(G.Way2_4405, t75447, uint32_t(2)); });
(void)({ const Value t75456 = ({ const Value t75454 = ({ const Value t75452 = ({ const Value t75450 = ({ const Value t75448 = r_36518; ({ const Value t75449[] = {add(X_36517, Value(0.95)), Value(1.2)}; invoke(t75448, NM(886), SITE(47917), t75449, uint32_t(2)); }); }); ({ const Value t75451[] = {Value((-1.0))}; invoke(t75450, NM(613), SITE(47918), t75451, uint32_t(1)); }); }); ({ const Value t75453[] = {TX(48), Value(2.0), made(SHAPE(793), {made(SHAPE(817), {Value(0.2)})})}; invoke(t75452, NM(890), SITE(47919), t75453, uint32_t(3)); }); }); ({ const Value t75455[] = {TX(45), Value(9.0)}; invoke(t75454, NM(890), SITE(47920), t75455, uint32_t(2)); }); }); invoke(t75456, NM(82), SITE(47921), nullptr, uint32_t(0)); });
(void)({ const Value t75463 = ({ const Value t75461 = ({ const Value t75459 = ({ const Value t75457 = z_36519; ({ const Value t75458[] = {add(X_36517, Value(1.6)), Value(1.2)}; invoke(t75457, NM(886), SITE(47922), t75458, uint32_t(2)); }); }); ({ const Value t75460[] = {Value((-1.0))}; invoke(t75459, NM(613), SITE(47923), t75460, uint32_t(1)); }); }); ({ const Value t75462[] = {TX(48), Value(20.0), made(SHAPE(793), {made(SHAPE(817), {Value(0.3)})})}; invoke(t75461, NM(890), SITE(47924), t75462, uint32_t(3)); }); }); invoke(t75463, NM(82), SITE(47925), nullptr, uint32_t(0)); });
return made(SHAPE(830), {Value(6.2), listed({add(X_36517, Value(0.35)), Value(1.15), Value(1.55)}), listed({listed({Value(2.6), TX(2596), (truthy(({ const Value t75464[] = {d_36513}; call(G.eased_4600, undefined, t75464, uint32_t(1)); })) ? TX(4124) : TX(4125))})}), listed({listed({Value(0.1), TX(4111), Value(0.0), Value(0.5), Value(6.2)})}), Value(function(w5044, "at", 1, {r_36518, Value(v_36516), d_36513, G14_36515, z_36519, X_36517}, 2))});
}
// at 147742
Value w5058(const Call& c) { Globals& G = *now_; (void)c;   const double half__36557 = num(c.fn->held_()[0]); const Value P14_36553 = c.fn->held_()[1]; const Value X_36555 = c.fn->held_()[2]; const double hit2_36556 = num(c.fn->held_()[3]);  Value t_36562 = c[0]; 
double dx_36563 = f5056(t_36562, hit2_36556); bool second2_36564 = less(t_36562, Value(half__36557), 1); double s2_36565 = (num(t_36562) - half__36557); Value up6_36566 = (second2_36564 ? ({ const Value t75546[] = {Value(s2_36565), Value(2.2), Value(4.2)}; call(G.S19_4564, undefined, t75546, uint32_t(3)); }) : Value(0.0)); bool off3_36567 = (s2_36565 > 3.8); Value lx2_36568 = (second2_36564 ? ({ Value t75550 = ({ const Value t75547[] = {add(get(P14_36553, NM(264), SITE(47995)), Value(2.4)), add(X_36555, Value(1.72)), ({ const Value t75548[] = {Value(s2_36565), Value(0.0), Value(2.0)}; call(G.S19_4564, undefined, t75548, uint32_t(3)); })}; call(G.mix24_4559, undefined, t75547, uint32_t(3)); }); add(t75550, Value((num(({ const Value t75549[] = {Value(s2_36565), Value(4.8), Value(7.0)}; call(G.S19_4564, undefined, t75549, uint32_t(3)); })) * 2.6))); }) : Value(99.0)); Value M6_36569 = Value(array());
if (!second2_36564) {
{
if (less(t_36562, Value(3.8), 1)) {
(void)({ const Value t75551 = M6_36569; ({ const Value t75552[] = {({ Obj* t75553 = object(3); copyInto(t75553, ({ Value t75554 = listed({listed({Value(0.0), Value((num(X_36555) - 3.0)), TX(48)}), listed({Value(5.6), Value((num(X_36555) - 3.0)), TX(940)}), listed({Value(6.6), Value((num(X_36555) - 3.0)), TX(3644)})}); f4697(t_36562, TX(4135), t75554, Value(object())); })); t75553->put(NM(33), Value(0.0)); t75553->put(NM(85), Value((less(t_36562, Value(5.6), 0) ? 1.0 : 1.0))); Value{t75553}; })}; invoke(t75551, NM(5), SITE(47996), t75552, uint32_t(1)); }); });
}
(void)({ const Value t75555 = M6_36569; ({ const Value t75556[] = {({ Value t75557 = listed({listed({Value(0.0), add(X_36555, Value(1.5)), TX(48)}), listed({Value(2.2), add(X_36555, Value(1.5)), TX(907)}), listed({Value(4.2), add(X_36555, Value(1.5)), TX(48)}), listed({Value(5.4), add(X_36555, Value(1.3)), TX(743)})}); f4697(t_36562, TX(4136), t75557, made(SHAPE(171), {Value((-1.0))})); })}; invoke(t75555, NM(5), SITE(47997), t75556, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t75558 = M6_36569; ({ const Value t75559[] = {made(SHAPE(831), {TX(4136), Value((num(get(P14_36553, NM(99), SITE(47998))) - 1.9)), Value(1.0), TX(769), t_36562}), made(SHAPE(831), {TX(4135), Value((num(get(P14_36553, NM(99), SITE(47999))) - 1.2)), Value((-1.0)), TX(770), t_36562}), made(SHAPE(831), {TX(3060), Value((num(get(P14_36553, NM(99), SITE(48000))) - 2.8)), Value(1.0), TX(770), add(t_36562, Value(1.0))}), made(SHAPE(835), {TX(2596), add(lx2_36568, Value(1.25)), Value((-1.0)), TX(2058), t_36562, Value(0.72), Value(1.0), TX(4137)})}; invoke(t75558, NM(5), SITE(48001), t75559, uint32_t(4)); }); });
}
}
return made(SHAPE(836), {Value(1.0), made(SHAPE(837), {Value(dx_36563)}), M6_36569, listed({Value(function(w5059, "", 1, {X_36555, Value(dx_36563), t_36562, Value(off3_36567)}, 2))}), made(SHAPE(235), {up6_36566}), listed({Value(function(w5061, "", 1, {P14_36553, t_36562}, 2))}), listed({Value(function(w5062, "", 1, {Value(second2_36564), lx2_36568, t_36562, up6_36566, Value(off3_36567), P14_36553}, 2))}), Value(function(w5068, "fx", 2, {t_36562, Value(hit2_36556), X_36555}, 2))});
}
// function 147754
Value w5067(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36578 = c[0]; 
return ({ const Value t75573[] = {p2_36578, Value(0.44)}; call(G.sack2_3789, undefined, t75573, uint32_t(2)); });
}
// at 147801
Value w5083(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_36614 = c.fn->held_()[0]; const Value X_36616 = c.fn->held_()[1];  Value t_36624 = c[0]; 
bool second2_36625 = less(t_36624, Value(6.8), 1); double s2_36626 = (num(t_36624) - 6.8); Value L2_36627 = Value(array()); Value wheels2_36628 = Value(array());
for (Walk t75650(listed({listed({Value(0.0), Value((-1.2))}), listed({Value(1.0), Value(1.0)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(5.4)}), listed({Value(4.0), Value(7.2)}), listed({Value(5.0), Value(9.0)})})); t75650.next();) { const Value t75651 = listOf(t75650.now()); Value n3_36632 = element(t75651, 0.0); Value a2_36633 = element(t75651, 1.0);
{
const Value t75652 = listOf(f5081(n3_36632, a2_36633, t_36624, X_36616, P14_36614)); Value x_36634 = element(t75652, 0.0); Value u_36635 = element(t75652, 1.0);
if ((less(u_36635, Value(0.0), 2) || less(u_36635, Value(1.0), 3))) {
continue;
}
Value who4_36636 = ({ Value t75653 = listed({TX(3060), TX(4141), TX(4136), TX(4050)}); element(t75653, Jmod(num(n3_36632), 4.0)); });
(void)({ const Value t75654 = L2_36627; ({ const Value t75655[] = {made(SHAPE(840), {who4_36636, add(TX(1592), n3_36632), add(x_36634, Value(0.55)), Value((-1.0)), TX(4142), Value((num(add(x_36634, Value(0.55))) / 0.42)), Value(1.0), made(SHAPE(800), {listed({Value(0.42), Value((-0.38))}), listed({Value(0.4), Value((-0.42))}), Value(0.4), Value(0.84)}), t_36624})}; invoke(t75654, NM(5), SITE(48070), t75655, uint32_t(1)); }); });
(void)({ const Value t75656 = wheels2_36628; ({ const Value t75657[] = {listed({x_36634, n3_36632})}; invoke(t75656, NM(5), SITE(48071), t75657, uint32_t(1)); }); });
}
}
Value lx2_36629 = (second2_36625 ? ({ Value t75661 = ({ const Value t75658[] = {add(get(P14_36614, NM(264), SITE(48072)), Value(2.6)), add(X_36616, Value(3.6)), ({ const Value t75659[] = {Value(s2_36626), Value(0.0), Value(2.2)}; call(G.S19_4564, undefined, t75659, uint32_t(3)); })}; call(G.mix24_4559, undefined, t75658, uint32_t(3)); }); add(t75661, Value((num(({ const Value t75660[] = {Value(s2_36626), Value(4.2), Value(6.4)}; call(G.S19_4564, undefined, t75660, uint32_t(3)); })) * 2.2))); }) : Value(99.0)); Value up6_36630 = (second2_36625 ? ({ const Value t75662[] = {Value(s2_36626), Value(2.2), Value(4.0)}; call(G.S19_4564, undefined, t75662, uint32_t(3)); }) : Value(0.0)); Value sit2_36631 = made(SHAPE(841), {TX(4136), TX(4135), Value((num(get(P14_36614, NM(99), SITE(48073))) - 2.62)), Value(1.0), ((Jmod(num(t_36624), 7.0) < 4.0) ? TX(847) : TX(990)), Value(Jmod(num(t_36624), 7.0)), TX(606), TX(3874), Value(0.1), TX(4143)});
if ((Jmod(num(t_36624), 7.0) < 4.0)) {
{
(void)({ const Value t75663 = made(SHAPE(842), {listed({Value(0.1), Value(0.14)})}); set(sit2_36631, NM(601), t75663, SITE(48074)); t75663; });
(void)({ const Value t75664 = TX(46); set(sit2_36631, NM(10), t75664, SITE(48075)); t75664; });
}
}
return made(SHAPE(843), {Value(1.0), ({ Arr* t75665 = array(3); t75665->push(sit2_36631); spread(t75665, L2_36627); spread(t75665, (second2_36625 ? listed({made(SHAPE(835), {TX(2596), add(lx2_36629, Value(1.25)), Value((-1.0)), TX(2058), t_36624, Value(0.72), Value(1.0), TX(4137)})}) : listed({made(SHAPE(831), {TX(2596), add(X_36616, Value(2.55)), Value((-1.0)), TX(45), t_36624})}))); Value{t75665}; }), listed({Value(function(w5084, "", 1, {X_36616, Value(second2_36625), Value(s2_36626), t_36624}, 2))}), made(SHAPE(235), {up6_36630}), listed({Value(function(w5086, "", 1, {P14_36614}, 2))}), listed({Value(function(w5087, "", 1, {Value(second2_36625), lx2_36629, t_36624, up6_36630, Value(s2_36626), P14_36614, wheels2_36628}, 2))})});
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
// function 148444
Value w5217(const Call& c) { (void)c;     Value p_37152 = c[0]; 
return Value(0.0);
}
// function 151445
Value w5348(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_37707 = c.fn->held_()[0]; const Value s2_37708 = c.fn->held_()[1]; const Value n3_37709 = c.fn->held_()[2];   
return ({ Value t77599 = G.coatOf_4212; f5291(a2_37707, s2_37708, n3_37709, t77599, G.ADVERTS_4753); });
}
// function 157363
Value w5407(const Call& c) { (void)c;   Box* k_37915 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t78370 = listOf(c[0]); Value v_37918 = element(t78370, 0.0); Value n3_37919 = element(t78370, 1.0); 
return glue({TX(4447), v_37918, TX(4448), (equal(v_37918, k_37915->v) ? TX(2241) : TX(26)), TX(4409), n3_37919, TX(4396)});
}
// constructor 366
Value w5504(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t79747 = self; invoke(t79747, NM(820), SITE(51726), nullptr, uint32_t(0)); });
(void)({ const Value t79748 = TX(26); set(self, NM(2354), t79748, SITE(51727)); t79748; });
(void)({ const double t79749 = 0.0; set(self, NM(37), Value(t79749), SITE(51728)); t79749; });
return self;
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
// function 1720
Value w5647(const Call& c) { Globals& G = *now_; (void)c;   const double ch2_38863 = num(c.fn->held_()[0]); const Value b_38880 = c.fn->held_()[1]; const double fs_38866 = num(c.fn->held_()[2]); const Value cw_38862 = c.fn->held_()[3]; const Value row7_38861 = c.fn->held_()[4]; const Value h4_38859 = c.fn->held_()[5]; const double L2_38860 = num(c.fn->held_()[6]); const Value w_38858 = c.fn->held_()[7]; const double y02_38864 = num(c.fn->held_()[8]);  Value c2_38881 = c[0]; Value i_38882 = c[1]; 
const Value t81321 = listOf(f5642(i_38882, row7_38861, cw_38862, h4_38859, ch2_38863, L2_38860, w_38858, y02_38864)); Value px3_38883 = element(t81321, 0.0); Value py2_38884 = element(t81321, 1.0); double y_38885 = (num(add(py2_38884, Value(ch2_38863))) - 9.0);
(void)({ const Value t81322[] = {b_38880, element(c2_38881, 1.0), px3_38883, Value(((y_38885 - (fs_38866 * 0.82)) - 9.0)), Value(13.0)}; call(G.label_132, undefined, t81322, uint32_t(5)); });
(void)({ const Value t81324 = ({ const Value t81323[] = {Value(12.0)}; call(G.F_114, undefined, t81323, uint32_t(1)); }); set(b_38880, NM(48), t81324, SITE(53103)); t81324; });
(void)({ const Value t81325 = get(G.C_113, NM(210), SITE(53104)); set(b_38880, NM(49), t81325, SITE(53105)); t81325; });
(void)({ const Value t81326 = TX(32); set(b_38880, NM(52), t81326, SITE(53106)); t81326; });
(void)({ const Value t81327 = b_38880; ({ const Value t81328[] = {element(c2_38881, 2.0), Value((num(add(px3_38883, cw_38862)) - 2.0)), Value((y_38885 - 6.0))}; invoke(t81327, NM(53), SITE(53107), t81328, uint32_t(3)); }); });
(void)({ const Value t81329 = TX(35); set(b_38880, NM(52), t81329, SITE(53108)); t81329; });
(void)({ const Value t81330 = get(G.C_113, NM(195), SITE(53109)); set(b_38880, NM(49), t81330, SITE(53110)); t81330; });
(void)({ const Value t81331 = b_38880; ({ const Value t81332[] = {px3_38883, Value(y_38885), cw_38862, Value(2.0)}; invoke(t81331, NM(235), SITE(53111), t81332, uint32_t(4)); }); });
{ double k_38886 = 0.0;
for (; (k_38886 <= 10.0); (k_38886 = (k_38886 + 1.0))) {
{
(void)({ const Value t81334 = (truthy(Jmod(k_38886, 5.0)) ? TX(4713) : TX(4714)); set(b_38880, NM(49), t81334, SITE(53112)); t81334; });
(void)({ const Value t81335 = b_38880; ({ const Value t81336[] = {add(px3_38883, Value((({ double t81337 = (num(cw_38862) - 1.0); (t81337 * k_38886); }) / 10.0))), Value((y_38885 + 2.0)), Value(1.0), Value((truthy(Jmod(k_38886, 5.0)) ? 2.0 : 4.0))}; invoke(t81335, NM(235), SITE(53113), t81336, uint32_t(4)); }); });
}
} }
return undefined;
}
// live 2532
Value w5735(const Call& c) { (void)c;   const Value U2_39121 = c.fn->held_()[0]; const Value oilT2_39114 = c.fn->held_()[1]; const Value water5_39115 = c.fn->held_()[2]; const Value fuel2_39116 = c.fn->held_()[3]; const Value clamp50_39112 = c.fn->held_()[4]; const Value num22_39119 = c.fn->held_()[5];  Value p_39387 = c[0]; Value S37_39388 = c[1]; Value D9_39389 = c[2]; Value v_39390 = c[3]; 
Value t_39391 = get(v_39390, NM(93), SITE(53912)); Value W6_39392 = TX(2516); Value dim6_39393 = TX(4991);
if (truthy(get(v_39390, NM(171), SITE(53913)))) {
{
(void)({ const Value t82517 = listed({listed({TX(3546), glue({Value(Jround(num(({ const Value t82507 = U2_39121; ({ const Value t82508[] = {TX(4561), ({ const Value t82509 = get(t_39391, NM(2179), SITE(53914)); !t82509.none() ? t82509 : Value(20.0); })}; invoke(t82507, NM(266), SITE(53915), t82508, uint32_t(2)); }); })))), TX(4668)}), ({ const Value t82510[] = {t_39391}; call(oilT2_39114, undefined, t82510, uint32_t(1)); })}), listed({TX(4755), glue({Value(Jround(num(({ const Value t82511 = U2_39121; ({ const Value t82512[] = {TX(4561), ({ const Value t82513 = get(t_39391, NM(2437), SITE(53916)); !t82513.none() ? t82513 : Value(20.0); })}; invoke(t82511, NM(266), SITE(53917), t82512, uint32_t(2)); }); })))), TX(4668)}), ({ const Value t82514[] = {t_39391}; call(water5_39115, undefined, t82514, uint32_t(1)); })}), listed({TX(4751), glue({Value(Jround((100.0 * num(({ const Value t82515[] = {t_39391, D9_39389}; call(fuel2_39116, undefined, t82515, uint32_t(2)); }))))), TX(4424)}), ({ const Value t82516[] = {t_39391, D9_39389}; call(fuel2_39116, undefined, t82516, uint32_t(2)); })})}); ({ const Value t82518[] = {Value(function(w5736, "", 2, {p_39387, dim6_39393, W6_39392, clamp50_39112}, 2))}; invoke(t82517, NM(12), SITE(53918), t82518, uint32_t(1)); }); });
(void)({ const Value t82519 = p_39387; ({ const Value t82520[] = {TX(4992), Value(115.5), Value((-32.0)), Value(7.0), dim6_39393, made(SHAPE(1038), {Value(32.0), Value(9.0)})}; invoke(t82519, NM(565), SITE(53919), t82520, uint32_t(6)); }); });
}
}
(void)({ const Value t82521 = p_39387; ({ const Value t82522[] = {get(v_39390, NM(57), SITE(53920)), Value(115.5), Value((-14.0)), Value(19.0), ({ const Value t82523 = v_39390; ({ const Value t82524[] = {W6_39392, TX(4993)}; invoke(t82523, NM(196), SITE(53921), t82524, uint32_t(2)); }); }), made(SHAPE(1039), {Value(0.74), Value(0.15), Value(0.35), Value(26.0)})}; invoke(t82521, NM(2430), SITE(53922), t82522, uint32_t(6)); }); });
(void)({ const Value t82525[] = {p_39387, get(v_39390, NM(867), SITE(53923)), Value(115.5), Value(27.0), Value(17.0), W6_39392, Value(32.0)}; call(num22_39119, undefined, t82525, uint32_t(7)); });
(void)({ const Value t82526 = p_39387; ({ const Value t82527[] = {get(v_39390, NM(2439), SITE(53924)), Value(115.5), Value(42.0), Value(7.0), dim6_39393, made(SHAPE(1026), {Value(1.0), Value(32.0)})}; invoke(t82526, NM(60), SITE(53925), t82527, uint32_t(6)); }); });
(void)({ const Value t82528 = p_39387; ({ const Value t82529[] = {Value(0.0), Value((-2.0)), ({ const Value t82530 = p_39387; ({ const Value t82531[] = {S37_39388, get(v_39390, NM(28), SITE(53926))}; invoke(t82530, NM(1353), SITE(53927), t82531, uint32_t(2)); }); }), TX(4797), Value(77.0), Value(5.0), ({ const Value t82532 = p_39387; ({ const Value t82533[] = {Value(0.0), Value((-4.0)), Value(0.0), Value(4.0), TX(252), TX(4994)}; invoke(t82532, NM(1031), SITE(53928), t82533, uint32_t(6)); }); }), Value(13.0)}; invoke(t82528, NM(522), SITE(53929), t82529, uint32_t(8)); }); });
(void)({ const Value t82534 = p_39387; ({ const Value t82535[] = {Value(0.0), Value((-2.0)), Value(7.4), TX(4995)}; invoke(t82534, NM(207), SITE(53930), t82535, uint32_t(4)); }); });
(void)({ const Value t82536 = p_39387; ({ const Value t82537[] = {Value(0.0), Value((-2.0)), Value(7.4), Value(1.0), TX(4996)}; invoke(t82536, NM(306), SITE(53931), t82537, uint32_t(5)); }); });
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
// max 3620
Value w5823(const Call& c) { (void)c;      
return Value(9000.0);
}
// function 3779
Value w5838(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_40145 = c.fn->held_()[0]; const Value clk2_39110 = c.fn->held_()[1]; const Value clamp50_39112 = c.fn->held_()[2]; const Value N8_40150 = c.fn->held_()[3]; const Value hub2_40151 = c.fn->held_()[4];  Value f3_40152 = c[0]; Value i_40153 = c[1]; 
const Value t84415 = listOf(element(get(self, NM(1121), SITE(55009)), i_40153)); Value X_40154 = element(t84415, 0.0); Value y_40155 = element(t84415, 1.0); Value d_40156 = element(t84415, 2.0);
(void)({ const Value t84416 = p_40145; ({ const Value t84417[] = {X_40154, y_40155, ({ const Value t84418[] = {Value((num(d_40156) * ((-52.0) + (80.0 * num(({ const Value t84419[] = {f3_40152, Value((-0.02)), Value(1.02)}; call(clamp50_39112, undefined, t84419, uint32_t(3)); }))))))}; call(clk2_39110, undefined, t84418, uint32_t(1)); }), TX(4826), Value(17.0), Value(2.0), N8_40150, Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t84416, NM(522), SITE(55010), t84417, uint32_t(9)); }); });
(void)({ const Value t84420 = p_40145; ({ const Value t84421[] = {X_40154, y_40155, Value(4.4), hub2_40151}; invoke(t84420, NM(207), SITE(55011), t84421, uint32_t(4)); }); });
(void)({ const Value t84422 = p_40145; ({ const Value t84423[] = {X_40154, y_40155, Value(4.4), Value(0.7), TX(5319)}; invoke(t84422, NM(306), SITE(55012), t84423, uint32_t(5)); }); });
return undefined;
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
// live 5238
Value w5939(const Call& c) { Globals& G = *now_; (void)c;     Value p_40807 = c[0]; Value S37_40808 = c[1]; Value D9_40809 = c[2]; Value v_40810 = c[3]; 
(void)({ const Value t85700 = p_40807; ({ const Value t85701[] = {Value(0.0), Value((-20.0)), ({ const Value t85702 = p_40807; ({ const Value t85703[] = {S37_40808, get(v_40810, NM(28), SITE(55826))}; invoke(t85702, NM(1353), SITE(55827), t85703, uint32_t(2)); }); }), TX(4797), Value(63.0), Value(6.0), TX(5430), Value(14.0)}; invoke(t85700, NM(522), SITE(55828), t85701, uint32_t(8)); }); });
(void)({ const Value t85704 = p_40807; ({ const Value t85705[] = {Value(0.0), Value((-20.0)), Value(13.0), TX(231)}; invoke(t85704, NM(207), SITE(55829), t85705, uint32_t(4)); }); });
(void)({ const Value t85706 = p_40807; ({ const Value t85707[] = {Value(0.0), Value((-20.0)), Value(13.0), Value(1.2), TX(3416)}; invoke(t85706, NM(306), SITE(55830), t85707, uint32_t(5)); }); });
(void)({ const Value t85708 = p_40807; ({ const Value t85709[] = {Value(78.0), Value((-80.0)), Value(14.5), TX(5431), get(v_40810, NM(200), SITE(55831)), TX(5432)}; invoke(t85708, NM(217), SITE(55832), t85709, uint32_t(6)); }); });
(void)({ const Value t85710 = p_40807; ({ const Value t85711[] = {get(v_40810, NM(57), SITE(55833)), Value((-21.0)), Value(75.0), Value(17.0), ({ const Value t85712 = v_40810; ({ const Value t85713[] = {TX(5433), TX(5434)}; invoke(t85712, NM(196), SITE(55834), t85713, uint32_t(2)); }); }), ({ Obj* t85714 = object(2); copyInto(t85714, G.BOLD_193); t85714->put(NM(2400), Value(22.0)); Value{t85714}; })}; invoke(t85710, NM(2430), SITE(55835), t85711, uint32_t(6)); }); });
(void)({ const Value t85715 = p_40807; ({ const Value t85716[] = {get(v_40810, NM(867), SITE(55836)), Value(15.5), Value(69.5), Value(12.5), TX(5433), ({ Obj* t85717 = object(2); copyInto(t85717, G.SANS_189); t85717->put(NM(2400), Value(34.0)); Value{t85717}; })}; invoke(t85715, NM(2430), SITE(55837), t85716, uint32_t(6)); }); });
(void)({ const Value t85718 = p_40807; ({ const Value t85719[] = {get(v_40810, NM(2439), SITE(55838)), Value(15.5), Value(83.0), Value(6.6), TX(5435), made(SHAPE(1026), {Value(1.0), Value(34.0)})}; invoke(t85718, NM(60), SITE(55839), t85719, uint32_t(6)); }); });
return undefined;
}
// k 5413
Value f5956(double cx_40881, double cy_40882, double r_40883, double a0_40884, double a1_40885, double n3_40886, Value red_40887, Value p_40878) { Globals& G = *now_; 
(void)({ const Value t85989 = p_40878; ({ const Value t85990[] = {Value(cx_40881), Value(cy_40882), Value(r_40883), TX(4778)}; invoke(t85989, NM(207), SITE(56009), t85990, uint32_t(4)); }); });
(void)({ const Value t85991 = p_40878; ({ const Value t85992[] = {Value(cx_40881), Value(cy_40882), Value((r_40883 - 0.8)), Value(1.2), TX(5142)}; invoke(t85991, NM(306), SITE(56010), t85992, uint32_t(5)); }); });
(void)({ const Value t85993 = p_40878; ({ const Value t85994[] = {Value(cx_40881), Value(cy_40882), Value((r_40883 - 3.4)), TX(5064), TX(4959)}; invoke(t85993, NM(650), SITE(56011), t85994, uint32_t(5)); }); });
{ double i_40888 = 0.0;
for (; (i_40888 <= n3_40886); (i_40888 = (i_40888 + 1.0))) {
{
Value a2_40889 = ({ const Value t85996[] = {({ const Value t85997[] = {Value(a0_40884), Value(a1_40885), Value((i_40888 / n3_40886))}; call(G.mix2_169, undefined, t85997, uint32_t(3)); })}; call(G.clk_168, undefined, t85996, uint32_t(1)); }); double c2_40890 = std::cos(num(a2_40889)); double q2_40891 = std::sin(num(a2_40889)); double l_40892 = (truthy(Jmod(i_40888, 2.0)) ? 5.0 : 8.0);
(void)({ const Value t85998 = p_40878; ({ const Value t85999[] = {(truthy(({ const Value t86000 = red_40887; !truthy(t86000) ? t86000 : Value((i_40888 >= (n3_40886 - 1.0))); })) ? TX(4906) : TX(5503)), Value((truthy(Jmod(i_40888, 2.0)) ? 1.3 : 2.4)), Value((cx_40881 + (c2_40890 * (r_40883 - 5.0)))), Value((cy_40882 + (q2_40891 * (r_40883 - 5.0)))), Value((cx_40881 + (c2_40890 * ((r_40883 - 5.0) - l_40892)))), Value((cy_40882 + (q2_40891 * ((r_40883 - 5.0) - l_40892))))}; invoke(t85998, NM(195), SITE(56012), t85999, uint32_t(6)); }); });
}
} }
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
// back 6313
Value w6016(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41244 = c[0]; Value S37_41245 = c[1]; 
(void)({ const Value t87300 = p_41244; ({ const Value t87301[] = {row({-150.0, 4.0, -30.0, -99.0, 146.0, -99.0, 150.0, -30.0, 34.0, 99.0, -146.0, 99.0}), Value(9.0), TX(4874), TX(5142), Value(1.4)}; invoke(t87300, NM(242), SITE(56815), t87301, uint32_t(5)); }); });
(void)({ const Value t87302 = p_41244; ({ const Value t87303[] = {row({-141.0, 9.0, -27.0, -90.0, 137.0, -90.0, 141.0, -33.0, 30.0, 90.0, -137.0, 90.0}), Value(6.0), TX(5761), TX(3534)}; invoke(t87302, NM(242), SITE(56816), t87303, uint32_t(4)); }); });
(void)({ const Value t87304[] = {Value(34.0), Value(function(w6017, "", 2, {p_41244, S37_41245, self}, 2))}; call(G.rowOf_198, undefined, t87304, uint32_t(2)); });
(void)({ const Value t87305[] = {Value(20.0), Value(function(w6018, "", 2, {p_41244, self}, 2))}; call(G.rowOf_198, undefined, t87305, uint32_t(2)); });
double n3_41246 = ({ Value t87306 = get(S37_41245, NM(252), SITE(56817)); (num(t87306) / num(get(S37_41245, NM(2452), SITE(56818)))); });
Value e_41247 = ({ const Value t87307 = p_41244; ({ const Value t87308[] = {S37_41245, Value((206.0 / n3_41246)), Value(10.0)}; invoke(t87307, NM(268), SITE(56819), t87308, uint32_t(3)); }); });
{ Value i_41252 = Value(0.0);
for (; less(i_41252, Value(n3_41246), 2); (void)(i_41252 = add(i_41252, e_41247))) {
{
double f3_41253 = (num(i_41252) / n3_41246); bool r_41254 = ({ double t87311 = ({ Value t87310 = i_41252; (num(t87310) * num(get(S37_41245, NM(2452), SITE(56820)))); }); less(Value(t87311), get(S37_41245, NM(1067), SITE(56821)), 3); });
(void)({ const Value t87312 = p_41244; ({ const Value t87313[] = {Value(({ double t87315 = ({ Value t87314 = i_41252; (num(t87314) * num(get(S37_41245, NM(2452), SITE(56822)))); }); (t87315 / num(get(S37_41245, NM(2433), SITE(56823)))); })), Value((num(({ const Value t87316 = self; ({ const Value t87317[] = {Value(f3_41253)}; invoke(t87316, NM(76), SITE(56824), t87317, uint32_t(1)); }); })) - 6.0)), Value((num(({ const Value t87318 = self; ({ const Value t87319[] = {Value(f3_41253)}; invoke(t87318, NM(198), SITE(56825), t87319, uint32_t(1)); }); })) - 36.0)), Value(Jmin(12.0, (105.0 / n3_41246))), (r_41254 ? TX(4915) : TX(5762)), ({ Obj* t87320 = object(2); copyInto(t87320, G.SQUARE_192); t87320->put(NM(2423), Value(0.2)); Value{t87320}; })}; invoke(t87312, NM(2430), SITE(56826), t87313, uint32_t(6)); }); });
}
} }
(void)({ const Value t87321 = p_41244; ({ const Value t87322[] = {add(TX(4862), get(S37_41245, NM(2433), SITE(56827))), Value((-88.0)), Value(78.0), Value(7.6), TX(5763)}; invoke(t87321, NM(565), SITE(56828), t87322, uint32_t(5)); }); });
return undefined;
}
// q2 6384
Value w6030(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_41291 = c.fn->held_()[0];  Value i_41297 = c[0]; Value f3_41298 = c[1]; 
return ({ const Value t87421 = p_41291; ({ Arr* t87422 = array(5); spread(t87422, element(get(self, NM(176), SITE(56901)), i_41297)); t87422->push(Value((-120.0))); t87422->push(Value(120.0)); t87422->push(f3_41298); t87422->push(TX(5240)); const Value t87422r = invoke(t87421, NM(2436), SITE(56902), t87422->a, uint32_t(t87422->n)); keep(t87422); t87422r; }); });
}
// constructor 7527
Value w6125(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t88710 = construct(global(NM(369), SITE(57895)), nullptr, uint32_t(0)); set(self, NM(191), t88710, SITE(57896)); t88710; });
(void)({ const double t88711 = 0.0; set(self, NM(2273), Value(t88711), SITE(57897)); t88711; });
(void)({ const double t88712 = 0.0; set(self, NM(86), Value(t88712), SITE(57898)); t88712; });
return self;
}
// n 7559
Value w6129(const Call& c) { (void)c;     Value r_41754 = c[0]; 
return Value((5.0 + double(i32((num(({ const Value t88738[] = {Value(4.0)}; call(r_41754, undefined, t88738, uint32_t(1)); })) * 3.0)) | i32(0.0))));
}
// BOX 7676
Value w6141(const Call& c) { (void)c;     Value a2_41792 = c[0]; Value b_41793 = c[1]; Value d_41794 = c[2]; Value e_41795 = c[3]; 
return listed({listed({a2_41792, b_41793}), listed({a2_41792, e_41795}), listed({d_41794, e_41795}), listed({d_41794, b_41793}), listed({a2_41792, b_41793})});
}
// flush 8582
Value w6165(const Call& c) { Globals& G = *now_; (void)c;      
if (G.held2_290) {
{
(void)(G.held2_290 = false);
(void)({ const Value t88914 = get(G.P_274, NM(138), SITE(58012)); ({ const Value t88915[] = {G.c_276, G.px_293, G.py_294}; invoke(t88914, NM(272), SITE(58013), t88915, uint32_t(3)); }); });
(void)(G.ax_291 = G.px_293);
(void)(G.ay_292 = G.py_294);
}
}
return undefined;
}
// wide 8958
Value w6196(const Call& c) { (void)c;     Value b_41982 = c[0]; 
return (equal(get(b_41982, NM(9), SITE(58103)), TX(1942)) ? Value((num(get(b_41982, NM(314), SITE(58100))) * 1.6)) : ({ Value t89025 = get(b_41982, NM(314), SITE(58101)); add(t89025, Value(Jmax((num(get(b_41982, NM(314), SITE(58102))) * 0.6), 620.0))); }));
}
// pen 9354
Value w6223(const Call& c) { (void)c;     Value K_42107 = c[0]; Value x_42108 = c[1]; Value y_42109 = c[2]; Value m3_42110 = c[3]; Value ink_42111 = c[4]; Value t89279 = c[5]; if (t89279.undef()) t89279 = Value(1.0); Value dir_42112 = t89279; 
const Value t89280 = K_42107; needObject(t89280); Value c2_42113 = get(t89280, NM(99), SITE(58348)); Value X_42114 = Value(function(w6224, "X", 1, {x_42108, m3_42110, dir_42112}, 2)); Value Y_42115 = Value(function(w6225, "Y", 1, {y_42109, m3_42110}, 2));
return made(SHAPE(1103), {X_42114, Y_42115, Value(function(w6226, "area", 2, {c2_42113, X_42114, Y_42115, ink_42111, x_42108, m3_42110, dir_42112, y_42109}, 0)), Value(function(w6228, "lines", 3, {c2_42113, X_42114, Y_42115, x_42108, m3_42110, dir_42112, y_42109}, 0)), Value(function(w6230, "box", 6, {}, 0))});
}
// cairn 12510
Value w6463(const Call& c) { Globals& G = *now_; (void)c;     Value K_43690 = c[0]; Value q2_43691 = c[1]; Value T4_43692 = c[2]; 
const Value t93708 = K_43690; needObject(t93708); Value c2_43693 = get(t93708, NM(99), SITE(61376)); const Value t93709 = T4_43692; needObject(t93709); Value x_43694 = get(t93709, NM(0), SITE(61377)); Value y_43695 = get(t93709, NM(33), SITE(61378)); Value m3_43696 = get(t93709, NM(191), SITE(61379));
(void)({ const Value t93710 = T4_43692; ({ const Value t93711[] = {x_43694, y_43695, Value(0.6)}; invoke(t93710, NM(281), SITE(61380), t93711, uint32_t(3)); }); });
(void)({ const Value t93712 = get(T4_43692, NM(196), SITE(61381)); set(c2_43693, NM(131), t93712, SITE(61382)); t93712; });
(void)({ const double t93713 = 0.8; set(c2_43693, NM(135), Value(t93713), SITE(61383)); t93713; });
{ double e_43697 = 0.0;
for (; (e_43697 < 5.0); (e_43697 = (e_43697 + 1.0))) {
{
(void)({ const Value t93717 = ({ const Value t93715 = T4_43692; ({ const Value t93716[] = {listed({Value((124.0 + (e_43697 * 6.0))), Value((122.0 + (e_43697 * 5.0))), Value(118.0)})}; invoke(t93715, NM(134), SITE(61384), t93716, uint32_t(1)); }); }); set(c2_43693, NM(49), t93717, SITE(61385)); t93717; });
(void)({ const Value t93718 = c2_43693; invoke(t93718, NM(132), SITE(61386), nullptr, uint32_t(0)); });
(void)({ const Value t93719 = c2_43693; ({ const Value t93720[] = {add(x_43694, Value((((num(({ const Value t93721 = T4_43692; ({ const Value t93722[] = {Value(e_43697)}; invoke(t93721, NM(97), SITE(61387), t93722, uint32_t(1)); }); })) - 0.5) * 0.12) * num(m3_43696)))), Value((num(y_43695) - ((0.16 + (e_43697 * 0.27)) * num(m3_43696)))), Value(((0.62 - (e_43697 * 0.1)) * num(m3_43696))), Value((0.16 * num(m3_43696))), Value(0.0), Value(0.0), Value(G.TAU10_407)}; invoke(t93719, NM(133), SITE(61388), t93720, uint32_t(7)); }); });
(void)({ const Value t93723 = c2_43693; invoke(t93723, NM(134), SITE(61389), nullptr, uint32_t(0)); });
(void)({ const Value t93724 = c2_43693; invoke(t93724, NM(136), SITE(61390), nullptr, uint32_t(0)); });
}
} }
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
// heather 16138
Value w6735(const Call& c) { (void)c;     Value i_45478 = c[0]; 
return Value(function(w6736, "", 1, {i_45478}, 2));
}
// birch 16178
Value w6742(const Call& c) { (void)c;     Value set7_45508 = c[0]; Value h4_45509 = c[1]; 
return ({ const Value t98637[] = {Value(6.0), Value(function(w6743, "", 1, {h4_45509}, 2))}; call(set7_45508, undefined, t98637, uint32_t(2)); });
}
// caravan 17726
Value w6790(const Call& c) { Globals& G = *now_; (void)c;     Value r_45625 = c[0]; 
return listed({({ Value t98779 = G.CARS_574; element(t98779, (truthy(({ const Value t98777 = r_45625; ({ const Value t98778[] = {TX(1913)}; invoke(t98777, NM(325), SITE(64494), t98778, uint32_t(1)); }); })) ? TX(1913) : TX(1915))); }), ({ Value t98782 = G.TOW_575; element(t98782, (truthy(({ const Value t98780 = r_45625; ({ const Value t98781[] = {TX(2365)}; invoke(t98780, NM(1028), SITE(64495), t98781, uint32_t(1)); }); })) ? TX(2364) : TX(300))); })});
}
// function 18317
Value w6804(const Call& c) { (void)c;     Value q2_45675 = c[0]; Value e_45676 = c[1]; 
return add(q2_45675, element(e_45676, 1.0));
}
// mind 18464
Value w6819(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_45726 = c[0]; Value odd3_45727 = c[1]; Value back4_45728 = c[2]; Value town2_45729 = c[3]; 
if (truthy(({ const Value t99095 = ({ const Value t99092 = get(get(self, NM(798), SITE(64754)), NM(2506), SITE(64755)); truthy(t99092) ? t99092 : ({ const Value t99091 = odd3_45727; !truthy(t99091) ? t99091 : get(get(self, NM(798), SITE(64756)), NM(1993), SITE(64757)); }); }); !truthy(t99095) ? t99095 : Value(!truthy(({ const Value t99093 = G.SILENT_594; ({ const Value t99094[] = {get(o_45726, NM(107), SITE(64758))}; invoke(t99093, NM(10), SITE(64759), t99094, uint32_t(1)); }); }))); }))) {
return ({ const Value t99096 = self; ({ const Value t99097[] = {o_45726, odd3_45727}; invoke(t99096, NM(843), SITE(64760), t99097, uint32_t(2)); }); });
}
Value q2_45730 = get(self, NM(1121), SITE(64761)); double p_45731 = ({ double t99099 = ({ Value t99098 = (truthy(odd3_45727) ? get(q2_45730, NM(2507), SITE(64762)) : get(q2_45730, NM(600), SITE(64763))); (num(t99098) * (less(get(o_45726, NM(85), SITE(64764)), Value(0.0), 1) ? 1.0 : 0.25)); }); (t99099 * (truthy(town2_45729) ? 0.5 : 1.0)); });
(void)({ const double t99100 = 0.0; set(o_45726, NM(2508), Value(t99100), SITE(64765)); t99100; });
Value r_45732 = ({ const Value t99101 = self; invoke(t99101, NM(1274), SITE(64766), nullptr, uint32_t(0)); });
if (({ Value t99103 = ({ const Value t99102 = self; invoke(t99102, NM(1274), SITE(64767), nullptr, uint32_t(0)); }); less(t99103, Value((truthy(odd3_45727) ? 0.4 : 0.12)), 0); })) {
(void)({ const double t99105 = (0.7 + (0.5 * num(({ const Value t99104 = self; invoke(t99104, NM(1274), SITE(64768), nullptr, uint32_t(0)); })))); set(o_45726, NM(180), Value(t99105), SITE(64769)); t99105; });
}
if ((less(r_45732, Value(p_45731), 1) || ({ Value t99106 = get(get(self, NM(798), SITE(64770)), NM(94), SITE(64771)); less(t99106, get(self, NM(1971), SITE(64772)), 0); }))) {
return undefined;
}
Value how_45733 = ({ const Value t99107[] = {get(q2_45730, NM(2499), SITE(64773)), ({ const Value t99108 = self; invoke(t99108, NM(1274), SITE(64774), nullptr, uint32_t(0)); })}; call(G.pickWay_603, undefined, t99107, uint32_t(2)); });
if (truthy(({ const Value t99112 = ({ const Value t99110 = back4_45728; !truthy(t99110) ? t99110 : Value(({ Value t99109 = how_45733; equal(t99109, Value(G.TAP_598)); })); }); !truthy(t99112) ? t99112 : Value(less(({ const Value t99111 = self; invoke(t99111, NM(1274), SITE(64775), nullptr, uint32_t(0)); }), Value(0.4), 0)); }))) {
(void)(how_45733 = Value(G.SHORT_599));
}
if (truthy(({ const Value t99113 = self; ({ const Value t99114[] = {o_45726, how_45733, (truthy(odd3_45727) ? (truthy(back4_45728) ? TX(6146) : TX(6147)) : TX(48))}; invoke(t99113, NM(2495), SITE(64776), t99114, uint32_t(3)); }); }))) {
{
(void)({ const double t99115 = 1.0; set(o_45726, NM(2508), Value(t99115), SITE(64777)); t99115; });
(void)({ const Value t99120 = ({ Value t99119 = get(get(self, NM(798), SITE(64778)), NM(94), SITE(64779)); add(t99119, ({ Arr* t99116 = array(2); spread(t99116, ({ const Value t99117 = get(q2_45730, NM(433), SITE(64780)); truthy(t99117) ? t99117 : listed({Value(15.0), Value(90.0)}); })); t99116->push(Value(Jpow(num(({ const Value t99118 = self; invoke(t99118, NM(1274), SITE(64781), nullptr, uint32_t(0)); })), 2.2))); const Value t99116r = call(G.mix_26, undefined, t99116->a, uint32_t(t99116->n)); keep(t99116); t99116r; })); }); set(self, NM(1971), t99120, SITE(64782)); t99120; });
}
}
return undefined;
}
// function 19105
Value w6882(const Call& c) { (void)c;   const Value T4_45965 = c.fn->held_()[0];  Value a2_45986 = c[0]; Value b2_45987 = c[1]; 
return Value(({ double t99832 = std::fabs(({ Value t99830 = get(b2_45987, NM(81), SITE(65546)); (num(t99830) - num(get(T4_45965, NM(81), SITE(65547)))); })); (t99832 - std::fabs(({ Value t99831 = get(a2_45986, NM(81), SITE(65548)); (num(t99831) - num(get(T4_45965, NM(81), SITE(65549)))); }))); }));
}
// ask 19897
Value w6967(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_46415 = c[0]; 
Value T4_46416 = get(self, NM(798), SITE(66563)); Value s2_46417 = get(T4_46416, NM(81), SITE(66564)); Value v_46418 = get(T4_46416, NM(141), SITE(66565));
if (less(side7_46415, Value(0.0), 1)) {
{
if (equal(get(self, NM(107), SITE(66566)), null)) {
{
bool ok2_46419 = less(get(self, NM(156), SITE(66567)), Value(0.0), 1);
(void)({ const double t100826 = Jmax(0.0, (num(get(self, NM(156), SITE(66568))) - 1.0)); set(self, NM(156), Value(t100826), SITE(66569)); t100826; });
return Value(ok2_46419);
}
}
if (less(get(self, NM(107), SITE(66570)), Value(0.0), 1)) {
{
({ const Value t100827 = self; const Value t100829 = get(t100827, NM(107), SITE(66571)); const double t100830 = (num(t100829) - 1.0); set(t100827, NM(107), Value(t100830), SITE(66572)); t100830; });
return Value(true);
}
}
if (truthy(get(self, NM(356), SITE(66573)))) {
return Value(false);
}
(void)({ const Value t100831 = null; set(self, NM(107), t100831, SITE(66574)); t100831; });
(void)({ const double t100832 = Jmax(0.0, (num(get(self, NM(86), SITE(66575))) - 1.0)); set(self, NM(156), Value(t100832), SITE(66576)); t100832; });
return Value(true);
}
}
if (!equal(get(self, NM(107), SITE(66577)), null)) {
{
if (({ Value t100835 = add(get(self, NM(107), SITE(66578)), Value(1.0)); less(t100835, ({ const Value t100833 = self; ({ const Value t100834[] = {s2_46417, v_46418}; invoke(t100833, NM(1662), SITE(66579), t100834, uint32_t(2)); }); }), 3); })) {
return Value(false);
}
({ const Value t100836 = self; const Value t100838 = get(t100836, NM(107), SITE(66580)); const double t100839 = (num(t100838) + 1.0); set(t100836, NM(107), Value(t100839), SITE(66581)); t100839; });
return Value(true);
}
}
if (({ Value t100840 = get(self, NM(156), SITE(66582)); less(t100840, Value((num(get(self, NM(86), SITE(66583))) - 1.0)), 0); })) {
{
({ const Value t100841 = self; const Value t100843 = get(t100841, NM(156), SITE(66584)); const double t100844 = (num(t100843) + 1.0); set(t100841, NM(156), Value(t100844), SITE(66585)); t100844; });
return Value(true);
}
}
if (!equal(({ const Value t100845 = self; ({ const Value t100846[] = {s2_46417, ({ const Value t100847 = self; ({ const Value t100848[] = {v_46418, Value(1.35)}; invoke(t100847, NM(371), SITE(66586), t100848, uint32_t(2)); }); })}; invoke(t100845, NM(480), SITE(66587), t100846, uint32_t(2)); }); }), null)) {
{
(void)({ const Value t100849 = get(T4_46416, NM(94), SITE(66588)); set(self, NM(1192), t100849, SITE(66589)); t100849; });
return Value(false);
}
}
(void)({ const double t100850 = 0.0; set(self, NM(107), Value(t100850), SITE(66590)); t100850; });
return Value(true);
}
// push 20469
Value w7002(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_46673 = c[0]; Value sure3_46674 = c[1]; 
if (({ Value t101670 = lengthOf(get(self, NM(1299), SITE(67458)), SITE(67459)); less(t101670, Value((truthy(sure3_46674) ? 32.0 : 16.0)), 0); })) {
(void)({ const Value t101671 = get(self, NM(1299), SITE(67460)); ({ const Value t101672[] = {q2_46673}; invoke(t101671, NM(5), SITE(67461), t101672, uint32_t(1)); }); });
}
return undefined;
}
// drink 21645
Value w7058(const Call& c) { Globals& G = *now_; (void)c;     Value t_47075 = c[0]; 
Value u_47076 = ({ const Value t102962[] = {t_47075, Value(5.0), Value(1.4)}; call(G.tog_679, undefined, t102962, uint32_t(3)); });
return made(SHAPE(1233), {({ const Value t102963[] = {listed({Value(0.28), Value((-0.24))}), listed({Value(0.17), Value(0.1)}), u_47076}; call(G.mid2_680, undefined, t102963, uint32_t(3)); }), G.E_682, Value(((-0.35) * num(u_47076)))});
}
// crouch 21685
Value w7071(const Call& c) { Globals& G = *now_; (void)c;     Value t_47098 = c[0]; 
return made(SHAPE(1239), {Value(0.4), Value((-0.12)), Value(0.42), listed({Value((0.42 + (0.06 * num(({ const Value t103000[] = {Value((num(t_47098) * 5.0))}; call(G.sin2_668, undefined, t103000, uint32_t(1)); }))))), Value((-0.3))}), listed({Value(0.2), Value((-0.34))}), listed({listed({Value(0.16), Value(0.0)}), listed({Value((-0.06)), Value(0.0)})}), Value(0.2)});
}
// shake 21786
Value w7132(const Call& c) { Globals& G = *now_; (void)c;     Value t_47166 = c[0]; 
return made(SHAPE(566), {listed({Value(0.46), Value(((-0.28) + (0.05 * num(({ const Value t103115[] = {Value((num(t_47166) * 9.0))}; call(G.sin2_668, undefined, t103115, uint32_t(1)); })))))}), G.E_682, Value(0.05)});
}
// railOff 25675
Value w7232(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47494 = c[0]; Value side7_47495 = c[1]; 
return Value(Jmax(1.25, (3.0 - num(({ const Value t103665[] = {q2_47494, side7_47495}; call(G.paved_796, undefined, t103665, uint32_t(2)); })))));
}
// function 26093
Value w7295(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q4_47763 = c[0]; 
return Value(!equal(q4_47763, get(self, NM(493), SITE(69747))));
}
// hx2 26144
Value w7302(const Call& c) { (void)c;     Value v_47772 = c[0]; 
return (equal(Value(kindOf(v_47772)), TX(86)) ? ({ const Value t104226 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t104227[] = {Value(function(w7303, "", 1, {v_47772}, 2))}; invoke(t104226, NM(41), SITE(69754), t104227, uint32_t(1)); }); }) : v_47772);
}
// function 27790
static Sleeper g7423(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_48194 = c.fn->held_()[0]; const Value c2_48210 = c.fn->held_()[1]; const Value v_48200 = c.fn->held_()[2];  
(void)({ const double t105869 = (truthy(({ const Value t105867 = S37_48194; ({ const Value t105868[] = {Value(0.6)}; invoke(t105867, NM(571), SITE(71242), t105868, uint32_t(1)); }); })) ? 1.0 : 0.0); set(c2_48210, NM(727), Value(t105869), SITE(71243)); t105869; });
(void)(co_await Each{({ const Value t105870 = S37_48194; ({ const Value t105871[] = {({ const Value t105872 = S37_48194; ({ const Value t105873[] = {Value(2.0), Value(5.0)}; invoke(t105872, NM(86), SITE(71244), t105873, uint32_t(2)); }); })}; invoke(t105870, NM(822), SITE(71245), t105871, uint32_t(1)); }); })});
(void)({ const double t105874 = 0.0; set(c2_48210, NM(727), Value(t105874), SITE(71246)); t105874; });
if (truthy(({ const Value t105875 = S37_48194; ({ const Value t105876[] = {Value(0.5)}; invoke(t105875, NM(571), SITE(71247), t105876, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t105877 = c2_48210; ({ const Value t105878[] = {({ Value t105881 = get(c2_48210, NM(0), SITE(71248)); add(t105881, ({ const Value t105879 = S37_48194; ({ const Value t105880[] = {Value((-0.8)), Value(0.8)}; invoke(t105879, NM(86), SITE(71249), t105880, uint32_t(2)); }); })); }), get(c2_48210, NM(74), SITE(71250)), made(SHAPE(169), {Value((num(v_48200) * 0.6))})}; invoke(t105877, NM(886), SITE(71251), t105878, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w7423(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7423(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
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
// constructor 34166
Value w7650(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_48894 = c[0]; Value guests2_48895 = c[1]; Value t109390 = c[2]; if (t109390.undef()) t109390 = Value(object()); const Value t109391 = t109390; needObject(t109391); Value t109392 = get(t109391, NM(1275), SITE(73868)); if (t109392.undef()) t109392 = get(global(NM(39), SITE(73869)), NM(1275), SITE(73870)); Value random_48896 = t109392; 
(void)({ const Value t109393 = w_48894; set(self, NM(32), t109393, SITE(73871)); t109393; });
(void)({ const Value t109394 = guests2_48895; set(self, NM(1370), t109394, SITE(73872)); t109394; });
(void)({ const Value t109395 = random_48896; set(self, NM(1274), t109395, SITE(73873)); t109395; });
(void)({ const Value t109396 = Value(array()); set(self, NM(2645), t109396, SITE(73874)); t109396; });
(void)({ const Value t109397 = Value(array()); set(self, NM(37), t109397, SITE(73875)); t109397; });
(void)({ const Value t109398 = Value(array()); set(self, NM(892), t109398, SITE(73876)); t109398; });
(void)({ const Value t109399 = construct(global(NM(428), SITE(73877)), nullptr, uint32_t(0)); set(self, NM(2643), t109399, SITE(73878)); t109399; });
(void)({ const double t109400 = 0.0; set(self, NM(2630), Value(t109400), SITE(73879)); t109400; });
(void)({ const double t109401 = 0.0; set(self, NM(93), Value(t109401), SITE(73880)); t109401; });
(void)({ const Value t109402 = listed({Value((-9.0)), Value(9.0)}); set(self, NM(288), t109402, SITE(73881)); t109402; });
(void)({ const Value t109403 = made(SHAPE(1324), {Value(18.0), TX(12)}); set(self, NM(907), t109403, SITE(73882)); t109403; });
(void)({ const Value t109404 = Value(function(w7651, "", 0, {self}, 2)); set(guests2_48895, NM(96), t109404, SITE(73883)); t109404; });
(void)({ const Value t109405 = Value(function(w7654, "", 4, {guests2_48895, self}, 2)); set(guests2_48895, NM(2096), t109405, SITE(73884)); t109405; });
(void)({ const Value t109406 = Value(object()); set(self, NM(1784), t109406, SITE(73885)); t109406; });
(void)({ const Value t109407 = null; set(self, NM(469), t109407, SITE(73886)); t109407; });
(void)({ const Value t109408 = null; set(self, NM(1802), t109408, SITE(73887)); t109408; });
return self;
}
// room_ 34456
Value w7704(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_49044 = c[0]; Value z_49045 = c[1]; Value w_49046 = c[2]; Value crowd4_49047 = c[3]; 
Value h4_49048 = ({ const Value t109880[] = {Value(0.4), Value(((num(w_49046) / 2.0) - 0.2))}; call(G.max8_974, undefined, t109880, uint32_t(2)); });
return ({ const bool t109887 = !truthy(({ const Value t109882 = ({ const Value t109881 = self; invoke(t109881, NM(948), SITE(74388), nullptr, uint32_t(0)); }); ({ const Value t109883[] = {Value(function(w7705, "", 1, {x_49044, h4_49048, z_49045}, 2))}; invoke(t109882, NM(8), SITE(74389), t109883, uint32_t(1)); }); })); !t109887 ? Value(t109887) : ({ const Value t109886 = crowd4_49047; truthy(t109886) ? t109886 : Value(!truthy(({ const Value t109884 = f1399(self); ({ const Value t109885[] = {Value(function(w7706, "", 1, {x_49044, h4_49048, z_49045}, 2))}; invoke(t109884, NM(8), SITE(74390), t109885, uint32_t(1)); }); }))); }); });
}
// indoors 34560
Value w7723(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value P14_49147 = get(self, NM(897), SITE(74546));
return (!truthy(P14_49147) ? Value(array()) : ({ const Value t110083 = ({ const Value t110081 = ({ const Value t110080 = self; invoke(t110080, NM(232), SITE(74547), nullptr, uint32_t(0)); }); ({ const Value t110082[] = {Value(function(w7724, "", 1, {}, 2))}; invoke(t110081, NM(4), SITE(74548), t110082, uint32_t(1)); }); }); ({ const Value t110084[] = {Value(function(w7725, "", 1, {self}, 2))}; invoke(t110083, NM(41), SITE(74549), t110084, uint32_t(1)); }); }));
}
// oval 34701
Value w7753(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_49190 = c.fn->held_()[0]; const Value X_49192 = c.fn->held_()[1]; const Value Y_49193 = c.fn->held_()[2]; const Value m3_49188 = c.fn->held_()[3]; const Value x_49186 = c.fn->held_()[4]; const Value d_49191 = c.fn->held_()[5]; const Value y_49187 = c.fn->held_()[6];  Value u_49219 = c[0]; Value v_49220 = c[1]; Value w_49221 = c[2]; Value h4_49222 = c[3]; Value col_49223 = c[4]; 
(void)({ const Value t110247 = c2_49190; invoke(t110247, NM(132), SITE(74685), nullptr, uint32_t(0)); });
(void)({ const Value t110248 = c2_49190; ({ const Value t110249[] = {f7745(u_49219, x_49186, m3_49188, d_49191), Value(f7746(v_49220, y_49187, m3_49188)), Value((num(w_49221) * num(m3_49188))), Value((num(h4_49222) * num(m3_49188))), Value(0.0), Value(0.0), Value(G.TAU18_978)}; invoke(t110248, NM(133), SITE(74686), t110249, uint32_t(7)); }); });
(void)({ const Value t110250 = col_49223; set(c2_49190, NM(49), t110250, SITE(74687)); t110250; });
(void)({ const Value t110251 = c2_49190; invoke(t110251, NM(134), SITE(74688), nullptr, uint32_t(0)); });
return undefined;
}
// table 34794
Value w7767(const Call& c) { Globals& G = *now_; (void)c;     Value K_49333 = c[0]; Value a2_49334 = c[1]; Value x_49335 = c[2]; Value y_49336 = c[3]; Value m3_49337 = c[4]; Value t_49338 = c[5]; Value line8_49339 = c[6]; 
Value P14_49340 = ({ const Value t110400[] = {K_49333, a2_49334, x_49335, y_49336, m3_49337, line8_49339}; call(G.pen2_997, undefined, t110400, uint32_t(6)); }); Value w_49341 = ({ const Value t110401[] = {({ const Value t110402 = get(a2_49334, NM(121), SITE(74752)); truthy(t110402) ? t110402 : TX(6295); })}; call(t_49338, undefined, t110401, uint32_t(1)); });
(void)({ const Value t110403 = P14_49340; ({ const Value t110404[] = {Value((-0.9)), Value(0.7), Value(1.8), Value(0.06), w_49341}; invoke(t110403, NM(204), SITE(74753), t110404, uint32_t(5)); }); });
(void)({ const Value t110405 = P14_49340; ({ const Value t110406[] = {listed({listed({Value((-0.55)), Value(0.7)}), listed({Value((-0.8)), Value(0.0)})}), w_49341, Value(0.07)}; invoke(t110405, NM(195), SITE(74754), t110406, uint32_t(3)); }); });
(void)({ const Value t110407 = P14_49340; ({ const Value t110408[] = {listed({listed({Value(0.55), Value(0.7)}), listed({Value(0.8), Value(0.0)})}), w_49341, Value(0.07)}; invoke(t110407, NM(195), SITE(74755), t110408, uint32_t(3)); }); });
(void)({ const Value t110409 = P14_49340; ({ const Value t110410[] = {Value((-0.85)), Value(0.42), Value(1.7), Value(0.05), w_49341}; invoke(t110409, NM(204), SITE(74756), t110410, uint32_t(5)); }); });
if (truthy(get(a2_49334, NM(931), SITE(74757)))) {
for (Walk t110411(({ const Value t110413 = listed({listed({Value((-0.5)), TX(6296), Value(0.07)}), listed({Value((-0.2)), TX(68), Value(0.14)}), listed({Value(0.05), TX(412), Value(0.09)}), listed({Value(0.3), TX(6297), Value(0.06)}), listed({Value(0.55), TX(6057), Value(0.18)})}); ({ const Value t110414[] = {Value(0.0), get(a2_49334, NM(931), SITE(74758))}; invoke(t110413, NM(187), SITE(74759), t110414, uint32_t(2)); }); })); t110411.next();) { const Value t110412 = listOf(t110411.now()); Value u_49342 = element(t110412, 0.0); Value q2_49343 = element(t110412, 1.0); Value h4_49344 = element(t110412, 2.0);
(void)({ const Value t110415 = P14_49340; ({ const Value t110416[] = {u_49342, Value(0.76), Value(0.14), h4_49344, ({ const Value t110417[] = {q2_49343}; call(t_49338, undefined, t110417, uint32_t(1)); })}; invoke(t110415, NM(204), SITE(74760), t110416, uint32_t(5)); }); });
}
}
return undefined;
}
// bench 34819
Value w7771(const Call& c) { Globals& G = *now_; (void)c;     Value K_49373 = c[0]; Value a2_49374 = c[1]; Value x_49375 = c[2]; Value y_49376 = c[3]; Value m3_49377 = c[4]; Value t_49378 = c[5]; Value line8_49379 = c[6]; 
Value P14_49380 = ({ const Value t110449[] = {K_49373, a2_49374, x_49375, y_49376, m3_49377, line8_49379}; call(G.pen2_997, undefined, t110449, uint32_t(6)); }); Value q2_49381 = ({ const Value t110450[] = {TX(6300)}; call(t_49378, undefined, t110450, uint32_t(1)); });
(void)({ const Value t110451 = P14_49380; ({ const Value t110452[] = {Value((-0.8)), Value(0.42), Value(1.6), Value(0.06), q2_49381}; invoke(t110451, NM(204), SITE(74771), t110452, uint32_t(5)); }); });
(void)({ const Value t110453 = P14_49380; ({ const Value t110454[] = {listed({listed({Value((-0.7)), Value(0.42)}), listed({Value((-0.7)), Value(0.0)})}), q2_49381, Value(0.06)}; invoke(t110453, NM(195), SITE(74772), t110454, uint32_t(3)); }); });
(void)({ const Value t110455 = P14_49380; ({ const Value t110456[] = {listed({listed({Value(0.7), Value(0.42)}), listed({Value(0.7), Value(0.0)})}), q2_49381, Value(0.06)}; invoke(t110455, NM(195), SITE(74773), t110456, uint32_t(3)); }); });
return undefined;
}
// paraglider 35283
Value w7829(const Call& c) { Globals& G = *now_; (void)c;     Value c2_49792 = c[0]; Value x_49793 = c[1]; Value y_49794 = c[2]; Value m3_49795 = c[3]; Value d_49796 = c[4]; Value o_49797 = c[5]; 
double k_49798 = Jmax(num(m3_49795), 0.55); double R3_49799 = (5.0 * k_49798);
(void)({ const Value t111183 = ({ const Value t111180 = o_49797; ({ const Value t111181[] = {({ Value t111182 = G.HUES_1004; element(t111182, double(i32((num(get(o_49797, NM(958), SITE(75259))) * 5.0)) | i32(0.0))); })}; invoke(t111180, NM(199), SITE(75260), t111181, uint32_t(1)); }); }); set(c2_49792, NM(49), t111183, SITE(75261)); t111183; });
(void)({ const Value t111184 = get(o_49797, NM(196), SITE(75262)); set(c2_49792, NM(131), t111184, SITE(75263)); t111184; });
(void)({ const double t111185 = 0.6; set(c2_49792, NM(135), Value(t111185), SITE(75264)); t111185; });
(void)({ const Value t111186 = c2_49792; invoke(t111186, NM(132), SITE(75265), nullptr, uint32_t(0)); });
(void)({ const Value t111187 = c2_49792; ({ const Value t111188[] = {Value((num(x_49793) - R3_49799)), Value((num(y_49794) - (5.2 * k_49798)))}; invoke(t111187, NM(139), SITE(75266), t111188, uint32_t(2)); }); });
(void)({ const Value t111189 = c2_49792; ({ const Value t111190[] = {x_49793, Value((num(y_49794) - (10.4 * k_49798))), add(x_49793, Value(R3_49799)), Value((num(y_49794) - (5.2 * k_49798)))}; invoke(t111189, NM(322), SITE(75267), t111190, uint32_t(4)); }); });
(void)({ const Value t111191 = c2_49792; ({ const Value t111192[] = {x_49793, Value((num(y_49794) - (8.4 * k_49798))), Value((num(x_49793) - R3_49799)), Value((num(y_49794) - (5.2 * k_49798)))}; invoke(t111191, NM(322), SITE(75268), t111192, uint32_t(4)); }); });
(void)({ const Value t111193 = c2_49792; invoke(t111193, NM(134), SITE(75269), nullptr, uint32_t(0)); });
(void)({ const Value t111194 = c2_49792; invoke(t111194, NM(132), SITE(75270), nullptr, uint32_t(0)); });
for (Walk t111195(listed({Value((-0.9)), Value((-0.3)), Value(0.3), Value(0.9)})); t111195.next();) { Value e_49800 = t111195.now();
{
(void)({ const Value t111196 = c2_49792; ({ const Value t111197[] = {add(x_49793, Value((num(e_49800) * R3_49799))), Value((num(y_49794) - ((6.0 + (1.6 * (1.0 - std::fabs(num(e_49800))))) * k_49798)))}; invoke(t111196, NM(139), SITE(75271), t111197, uint32_t(2)); }); });
(void)({ const Value t111198 = c2_49792; ({ const Value t111199[] = {x_49793, y_49794}; invoke(t111198, NM(138), SITE(75272), t111199, uint32_t(2)); }); });
}
}
(void)({ const double t111200 = 0.5; set(c2_49792, NM(151), Value(t111200), SITE(75273)); t111200; });
(void)({ const Value t111201 = c2_49792; invoke(t111201, NM(136), SITE(75274), nullptr, uint32_t(0)); });
(void)({ const double t111202 = 1.0; set(c2_49792, NM(151), Value(t111202), SITE(75275)); t111202; });
(void)({ const Value t111203 = get(o_49797, NM(196), SITE(75276)); set(c2_49792, NM(49), t111203, SITE(75277)); t111203; });
(void)({ const Value t111204 = c2_49792; invoke(t111204, NM(132), SITE(75278), nullptr, uint32_t(0)); });
(void)({ const Value t111205 = c2_49792; ({ const Value t111206[] = {x_49793, Value((num(y_49794) - (0.3 * k_49798))), Value(Jmax(0.6, (0.17 * k_49798))), Value(0.0), Value(G.TAU19_1003)}; invoke(t111205, NM(146), SITE(75279), t111206, uint32_t(5)); }); });
(void)({ const Value t111207 = c2_49792; ({ const Value t111208[] = {Value((num(x_49793) - ((num(d_49796) * 0.1) * k_49798))), add(y_49794, Value((0.25 * k_49798))), Value(Jmax(0.7, (0.28 * k_49798))), Value(Jmax(1.0, (0.42 * k_49798))), Value(0.0), Value(0.0), Value(G.TAU19_1003)}; invoke(t111207, NM(133), SITE(75280), t111208, uint32_t(7)); }); });
(void)({ const Value t111209 = c2_49792; ({ const Value t111210[] = {x_49793, add(y_49794, Value((0.35 * k_49798))), Value(((num(d_49796) * 0.75) * k_49798)), Value(Jmax(0.6, (0.18 * k_49798)))}; invoke(t111209, NM(227), SITE(75281), t111210, uint32_t(4)); }); });
(void)({ const Value t111211 = c2_49792; invoke(t111211, NM(134), SITE(75282), nullptr, uint32_t(0)); });
return undefined;
}
// kitOf2 41038
Value w7941(const Call& c) { (void)c;     Value L2_50349 = c[0]; Value ax2_50350 = c[1]; 
return ({ const Value t112524 = L2_50349; !truthy(t112524) ? t112524 : ({ const Value t112522 = ({ const Value t112520 = Value(array()); ({ const Value t112521[] = {L2_50349}; invoke(t112520, NM(360), SITE(76170), t112521, uint32_t(1)); }); }); ({ const Value t112523[] = {Value(function(w7942, "", 1, {ax2_50350}, 2))}; invoke(t112522, NM(41), SITE(76171), t112523, uint32_t(1)); }); }); });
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
// function 41254
Value w7964(const Call& c) { (void)c;     Value a2_50427 = c[0]; 
return ({ const Value t112672 = ({ const Value t112670 = a2_50427; ({ const Value t112671[] = {TX(25)}; invoke(t112670, NM(45), SITE(76271), t112671, uint32_t(1)); }); }); ({ const Value t112673[] = {global(NM(1012), SITE(76272))}; invoke(t112672, NM(41), SITE(76273), t112673, uint32_t(1)); }); });
}
// f3 41258
Value f7968(Value c2_50436) { 
return (equal(element(c2_50436, 0.0), TX(1325)) ? ({ const Value t112678 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t112679[] = {Value(function(w7969, "", 1, {c2_50436}, 2))}; invoke(t112678, NM(41), SITE(76276), t112679, uint32_t(1)); }); }) : ({ const Value t112684 = ({ const Value t112682 = ({ const Value t112680 = c2_50436; ({ const Value t112681[] = {regex(TX(6179), "g")}; invoke(t112680, NM(1014), SITE(76277), t112681, uint32_t(1)); }); }); ({ const Value t112683[] = {Value(0.0), Value(3.0)}; invoke(t112682, NM(187), SITE(76278), t112683, uint32_t(2)); }); }); ({ const Value t112685[] = {global(NM(1012), SITE(76279))}; invoke(t112684, NM(41), SITE(76280), t112685, uint32_t(1)); }); }));
}
// tone3 43359
Value f8056(Value u_50805, bool fresh4_50747, Value D9_50749) { 
return ((fresh4_50747 || less(u_50805, Value(0.62), 0)) ? add(D9_50749, Value(({ double t113425 = ((1.0 - num(D9_50749)) * 0.7); (t113425 * (num(u_50805) / 0.62)); }))) : Value((less(u_50805, Value(0.8), 0) ? (0.97 + (0.3 * (num(u_50805) - 0.62))) : (1.07 + (0.35 * (num(u_50805) - 0.8))))));
}
// S4 44167
Value w8109(const Call& c) { (void)c;     Value t_51112 = c[0]; 
return Value(({ double t113962 = (num(t_51112) * num(t_51112)); (t113962 * (3.0 - (2.0 * num(t_51112)))); }));
}
// heavyOf 47554
Value w8329(const Call& c) { Globals& G = *now_; (void)c;     Value o_52537 = c[0]; 
return (({ Value t117516 = get(o_52537, NM(423), SITE(79468)); equal(t117516, ({ 0.0; undefined; })); }) ? Value(0.0) : ({ const Value t117508[] = {Value(({ double t117515 = ({ double t117514 = ({ double t117513 = ({ double t117511 = (1.05 * num(({ const Value t117509[] = {Value(({ Value t117510 = get(o_52537, NM(69), SITE(79461)); (num(t117510) * (1.0 - num(get(o_52537, NM(856), SITE(79462))))); })), Value(0.2), Value(1.0)}; call(G.ease_28, undefined, t117509, uint32_t(3)); }))); (t117511 + (0.3 * num(get(o_52537, NM(423), SITE(79463))))); }); (t117513 + ({ double t117512 = (0.42 * num(get(o_52537, NM(1170), SITE(79464)))); (t117512 * (1.0 - num(get(o_52537, NM(1307), SITE(79465))))); })); }); (t117514 + (0.5 * num(get(o_52537, NM(1260), SITE(79466))))); }); (t117515 + (0.4 * num(get(o_52537, NM(1307), SITE(79467))))); }))}; call(G.clamp_25, undefined, t117508, uint32_t(1)); }));
}
// function 47772
Value w8349(const Call& c) { (void)c;   const double w_52712 = num(c.fn->held_()[0]);  Value q2_52713 = c[0]; 
return add(q2_52713, Value(w_52712));
}
// drop 49024
Value w8437(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_53548 = c[0]; Value e_53549 = c[1]; 
(void)({ const Value t119292 = get(self, NM(191), SITE(80856)); ({ const Value t119293[] = {k_53548}; invoke(t119292, NM(471), SITE(80857), t119293, uint32_t(1)); }); });
(void)({ const Value t119294 = self; const Value t119296 = get(t119294, NM(2742), SITE(80858)); const double t119297 = (num(t119296) - (({ Value t119298 = get(e_53549, NM(736), SITE(80859)); (num(t119298) * num(get(e_53549, NM(176), SITE(80860)))); }) * 4.0)); set(t119294, NM(2742), Value(t119297), SITE(80861)); t119297; });
(void)({ Value t119301 = get(e_53549, NM(290), SITE(80864)); ({ const double t119300 = ({ const double t119299 = 0.0; set(get(e_53549, NM(290), SITE(80862)), NM(338), Value(t119299), SITE(80863)); t119299; }); set(t119301, NM(51), Value(t119300), SITE(80865)); t119300; }); });
return undefined;
}
// scale 49517
Value w8461(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_53710 = c[0]; 
if (!equal(f3_53710, get(self, NM(154), SITE(81185)))) {
{
(void)({ const Value t119689 = f3_53710; set(self, NM(154), t119689, SITE(81186)); t119689; });
for (Walk t119690(get(self, NM(573), SITE(81187))); t119690.next();) { Value r_53711 = t119690.now();
(void)({ const Value t119691 = get(r_53711, NM(78), SITE(81188)); ({ const Value t119692[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t119691, NM(134), SITE(81189), t119692, uint32_t(1)); }); });
}
}
}
return undefined;
}
// threepeaks 54178
Value w8536(const Call& c) { Globals& G = *now_; (void)c;     Value K_54209 = c[0]; Value i_54210 = c[1]; Value T4_54211 = c[2]; 
Value g_54212 = ({ const Value t120801 = K_54209; ({ const Value t120802[] = {Value(0.3), get(T4_54211, NM(191), SITE(81800)), Value(2.6)}; invoke(t120801, NM(349), SITE(81801), t120802, uint32_t(3)); }); }); Value P14_54213 = f89(K_54209, T4_54211, made(SHAPE(1148), {g_54212, Value((less(({ const Value t120803 = T4_54211; ({ const Value t120804[] = {Value(1.0)}; invoke(t120803, NM(97), SITE(81802), t120804, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t120805[] = {K_54209, P14_54213, Value(330.0), Value(64.0), get(i_54210, NM(72), SITE(81803))}; call(G.scree_1457, undefined, t120805, uint32_t(5)); });
(void)({ const Value t120806[] = {K_54209, P14_54213, Value((-150.0)), Value(130.0), Value(190.0), add(get(i_54210, NM(72), SITE(81804)), Value(1.0))}; call(G.tower2_1456, undefined, t120806, uint32_t(6)); });
(void)({ const Value t120807[] = {K_54209, P14_54213, Value((-34.0)), Value(84.0), Value(150.0), add(get(i_54210, NM(72), SITE(81805)), Value(2.0))}; call(G.tower2_1456, undefined, t120807, uint32_t(6)); });
(void)({ const Value t120808[] = {K_54209, P14_54213, Value(150.0), Value(150.0), Value(214.0), add(get(i_54210, NM(72), SITE(81806)), Value(3.0))}; call(G.tower2_1456, undefined, t120808, uint32_t(6)); });
(void)({ const Value t120809[] = {K_54209, P14_54213, Value(40.0), Value(110.0), Value(252.0), add(get(i_54210, NM(72), SITE(81807)), Value(4.0))}; call(G.tower2_1456, undefined, t120809, uint32_t(6)); });
(void)({ const Value t120810[] = {K_54209, P14_54213, Value(300.0), Value(34.0), add(get(i_54210, NM(72), SITE(81808)), Value(5.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_1457, undefined, t120810, uint32_t(6)); });
return undefined;
}
// function 56320
Value w8768(const Call& c) { (void)c;     Value e_55332 = c[0]; 
return Value(less(get(get(e_55332, NM(91), SITE(83445)), NM(338), SITE(83446)), Value(1700.0), 0));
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
// function 57789
Value w8887(const Call& c) { (void)c;   const double breath_55976 = num(c.fn->held_()[0]);  Value p_55985 = c[0]; 
return listed({element(p_55985, 0.0), add(element(p_55985, 1.0), Value(breath_55976))});
}
// day5 59948
Value w9057(const Call& c) { (void)c;     Value e_56672 = c[0]; 
return Value(less(get(e_56672, NM(179), SITE(85478)), Value(0.6), 0));
}
// floorOf 60149
Value w9071(const Call& c) { (void)c;     Value K_56713 = c[0]; Value X_56714 = c[1]; Value z_56715 = c[2]; 
double h4_56716 = (-1000000000.0);
{ double e_56717 = (-3.0);
for (; (e_56717 <= 3.0); (e_56717 = (e_56717 + 1.0))) {
(void)(h4_56716 = ({ double t126762 = h4_56716; Jmax(t126762, num(({ const Value t126760 = get(K_56713, NM(62), SITE(85495)); ({ const Value t126761[] = {add(X_56714, Value((e_56717 * 60.0))), z_56715}; invoke(t126760, NM(6), SITE(85496), t126761, uint32_t(2)); }); }))); }));
} }
return Value(h4_56716);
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
// blackbear 62319
Value w9303(const Call& c) { Globals& G = *now_; (void)c;     Value K_58106 = c[0]; Value q2_58107 = c[1]; Value T4_58108 = c[2]; 
Value g_58109 = ({ const Value t130453[] = {K_58106, Value(16.0), Value(0.5), ({ const Value t130454 = T4_58108; ({ const Value t130455[] = {Value(1.0)}; invoke(t130454, NM(97), SITE(87763), t130455, uint32_t(1)); }); })}; call(G.toFro_269, undefined, t130453, uint32_t(4)); }); double n3_58110 = (less(({ const Value t130456 = T4_58108; ({ const Value t130457[] = {Value(2.0)}; invoke(t130456, NM(97), SITE(87764), t130457, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0);
(void)({ const Value t130458 = K_58106; ({ const Value t130459[] = {TX(6851), ({ Value t130460 = get(q2_58107, NM(81), SITE(87765)); add(t130460, get(g_58109, NM(0), SITE(87766))); }), get(q2_58107, NM(74), SITE(87767)), made(SHAPE(1457), {({ const Value t130461 = get(g_58109, NM(85), SITE(87768)); truthy(t130461) ? t130461 : Value(1.0); }), Value((num(get(K_58106, NM(94), SITE(87769))) * 2.2)), TX(7054)})}; invoke(t130458, NM(914), SITE(87770), t130459, uint32_t(4)); }); });
{ double e_58111 = 0.0;
for (; (e_58111 < n3_58110); (e_58111 = (e_58111 + 1.0))) {
(void)({ const Value t130463 = K_58106; ({ const Value t130464[] = {TX(6851), Value(({ Value t130468 = ({ Value t130465 = get(q2_58107, NM(81), SITE(87771)); add(t130465, get(g_58109, NM(0), SITE(87772))); }); (num(t130468) - ({ double t130467 = (2.2 + (e_58111 * 1.1)); (t130467 * num(({ const Value t130466 = get(g_58109, NM(85), SITE(87773)); truthy(t130466) ? t130466 : Value(1.0); }))); })); })), get(q2_58107, NM(74), SITE(87774)), made(SHAPE(1537), {({ const Value t130469 = get(g_58109, NM(85), SITE(87775)); truthy(t130469) ? t130469 : Value(1.0); }), Value(({ double t130470 = (num(get(K_58106, NM(94), SITE(87776))) * 3.6); (t130470 + e_58111); })), TX(423), Value(0.5)})}; invoke(t130463, NM(914), SITE(87777), t130464, uint32_t(4)); }); });
} }
return undefined;
}
// basesign 62462
Value w9320(const Call& c) { (void)c;     Value K_58199 = c[0]; Value q2_58200 = c[1]; Value T4_58201 = c[2]; 
Value P14_58202 = f89(K_58199, T4_58201, undefined); double w_58203 = Jmod(std::fabs(num(get(q2_58200, NM(78), SITE(87897)))), 3.0);
if ((w_58203 == 2.0)) {
{
(void)({ const Value t130671 = P14_58202; ({ const Value t130672[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.4)})})}), get(P14_58202, NM(196), SITE(87898)), Value(1.4)}; invoke(t130671, NM(205), SITE(87899), t130672, uint32_t(3)); }); });
(void)({ const Value t130673 = P14_58202; ({ const Value t130674[] = {Value((-1.4)), Value(1.6), Value(2.8), Value(2.0), listed({Value(44.0), Value(110.0), Value(70.0)})}; invoke(t130673, NM(204), SITE(87900), t130674, uint32_t(5)); }); });
(void)({ const Value t130675 = P14_58202; ({ const Value t130676[] = {TX(7072), Value(0.0), Value(2.75), Value(0.6)}; invoke(t130675, NM(60), SITE(87901), t130676, uint32_t(4)); }); });
(void)({ const Value t130677 = P14_58202; ({ const Value t130678[] = {TX(7073), Value(0.0), Value(2.0), Value(0.46)}; invoke(t130677, NM(60), SITE(87902), t130678, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t130679 = P14_58202; ({ const Value t130680[] = {listed({listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.3)), Value(2.4)})}), listed({listed({Value(1.3), Value(0.0)}), listed({Value(1.3), Value(2.4)})})}), get(P14_58202, NM(196), SITE(87903)), Value(1.3)}; invoke(t130679, NM(205), SITE(87904), t130680, uint32_t(3)); }); });
(void)({ const Value t130681 = P14_58202; ({ const Value t130682[] = {Value((-2.0)), Value(0.9), Value(4.0), Value(1.9), listed({Value(234.0), Value(232.0), Value(224.0)})}; invoke(t130681, NM(204), SITE(87905), t130682, uint32_t(5)); }); });
(void)({ const Value t130683 = P14_58202; ({ const Value t130684[] = {Value((-2.0)), Value(2.3), Value(4.0), Value(0.5), (truthy(w_58203) ? listed({Value(196.0), Value(50.0), Value(44.0)}) : listed({Value(206.0), Value(140.0), Value(40.0)}))}; invoke(t130683, NM(204), SITE(87906), t130684, uint32_t(5)); }); });
(void)({ const Value t130685 = P14_58202; ({ const Value t130686[] = {(truthy(w_58203) ? TX(7074) : TX(7075)), Value(0.0), Value(2.42), Value(0.42)}; invoke(t130685, NM(60), SITE(87907), t130686, uint32_t(4)); }); });
(void)({ const Value t130687 = P14_58202; ({ const Value t130688[] = {(truthy(w_58203) ? TX(7076) : TX(7077)), Value(0.0), Value(1.7), Value(0.42), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t130687, NM(60), SITE(87908), t130688, uint32_t(5)); }); });
(void)({ const Value t130689 = P14_58202; ({ const Value t130690[] = {(truthy(w_58203) ? TX(7078) : TX(7079)), Value(0.0), Value(1.15), Value(0.42), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t130689, NM(60), SITE(87909), t130690, uint32_t(5)); }); });
return undefined;
}
// pool2 62928
Value w9383(const Call& c) { (void)c;     Value K_58537 = c[0]; Value P14_58538 = c[1]; Value a2_58539 = c[2]; Value w_58540 = c[3]; Value t131446 = c[4]; if (t131446.undef()) t131446 = Value(0.5); Value y_58541 = t131446; 
(void)({ const Value t131447 = P14_58538; ({ const Value t131448[] = {Value((num(a2_58539) - 0.6)), Value((-1.4)), add(w_58540, Value(1.2)), Value(1.9), listed({Value(206.0), Value(194.0), Value(172.0)})}; invoke(t131447, NM(204), SITE(88398), t131448, uint32_t(5)); }); });
(void)({ const Value t131449 = P14_58538; ({ const Value t131450[] = {listed({listed({a2_58539, y_58541}), listed({add(a2_58539, Value(1.4)), add(y_58541, Value(0.7))}), listed({Value((num(add(a2_58539, w_58540)) - 1.4)), add(y_58541, Value(0.7))}), listed({add(a2_58539, w_58540), y_58541})}), ({ const Value t131451 = K_58537; ({ const Value t131452[] = {({ const Value t131453 = K_58537; ({ const Value t131454[] = {({ const Value t131455 = K_58537; ({ const Value t131456[] = {get(get(K_58537, NM(190), SITE(88399)), NM(238), SITE(88400)), ({ const Value t131457 = get(K_58537, NM(190), SITE(88401)); ({ const Value t131458[] = {listed({Value(70.0), Value(140.0), Value(160.0)})}; invoke(t131457, NM(229), SITE(88402), t131458, uint32_t(1)); }); }), Value(0.4)}; invoke(t131455, NM(189), SITE(88403), t131456, uint32_t(3)); }); }), get(get(K_58537, NM(190), SITE(88404)), NM(62), SITE(88405)), Value(0.2)}; invoke(t131453, NM(189), SITE(88406), t131454, uint32_t(3)); }); })}; invoke(t131451, NM(188), SITE(88407), t131452, uint32_t(1)); }); }), Value(false)}; invoke(t131449, NM(203), SITE(88408), t131450, uint32_t(3)); }); });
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
// LIGHTS 63671
Value w9431(const Call& c) { (void)c;      
return Value(function(w9432, "", 1, {}, 2));
}
// maize 64404
Value w9505(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132921[] = {Value(5.0), G.maize_1808}; call(G.set5_1792, undefined, t132921, uint32_t(2)); });
}
// wide2 65321
Value w9636(const Call& c) { (void)c;     Value K_59783 = c[0]; Value i_59784 = c[1]; Value a2_59785 = c[2]; Value b_59786 = c[3]; 
return Value((({ Value t134319 = ({ const Value t134317 = K_59783; ({ const Value t134318[] = {add(get(i_59784, NM(81), SITE(90015)), b_59786), get(i_59784, NM(74), SITE(90016))}; invoke(t134317, NM(260), SITE(90017), t134318, uint32_t(2)); }); }); less(t134319, Value((num(get(get(K_59783, NM(204), SITE(90018)), NM(0), SITE(90019))) - 40.0)), 1); }) && ({ Value t134322 = ({ const Value t134320 = K_59783; ({ const Value t134321[] = {add(get(i_59784, NM(81), SITE(90020)), a2_59785), get(i_59784, NM(74), SITE(90021))}; invoke(t134320, NM(260), SITE(90022), t134321, uint32_t(2)); }); }); less(t134322, add(get(K_59783, NM(264), SITE(90023)), Value(40.0)), 0); })));
}
// mat5 66444
Value f9722(Value q2_60316, Value K_60306, Value T4_60309) { 
return ({ const Value t136067 = K_60306; ({ const Value t136068[] = {({ const Value t136069 = T4_60309; ({ const Value t136070[] = {q2_60316}; invoke(t136069, NM(601), SITE(91223), t136070, uint32_t(1)); }); })}; invoke(t136067, NM(188), SITE(91224), t136068, uint32_t(1)); }); });
}
Value w9722(const Call& c) { (void)c; const Value K_60306 = c.fn->held_()[0]; const Value T4_60309 = c.fn->held_()[1]; return Value(f9722(c[0], K_60306, T4_60309)); }
// cone4 68162
Value w9886(const Call& c) { (void)c;     Value K_60925 = c[0]; Value x_60926 = c[1]; Value y_60927 = c[2]; Value m3_60928 = c[3]; Value t137529 = c[4]; if (t137529.undef()) t137529 = Value(1.74); Value up6_60929 = t137529; Value t137530 = c[5]; if (t137530.undef()) t137530 = Value(0.27); Value w_60930 = t137530; Value t137531 = c[6]; if (t137531.undef()) t137531 = Value(53.0); Value z_60931 = t137531; 
if (less(m3_60928, Value(2.6), 0)) {
return undefined;
}
const Value t137532 = K_60925; needObject(t137532); Value c2_60932 = get(t137532, NM(99), SITE(92056));
(void)({ const Value t137533 = c2_60932; invoke(t137533, NM(132), SITE(92057), nullptr, uint32_t(0)); });
(void)({ const Value t137534 = c2_60932; ({ const Value t137535[] = {Value((num(x_60926) - (num(w_60930) * num(m3_60928)))), Value((num(y_60927) - ((num(up6_60929) - 0.1) * num(m3_60928))))}; invoke(t137534, NM(139), SITE(92058), t137535, uint32_t(2)); }); });
(void)({ const Value t137536 = c2_60932; ({ const Value t137537[] = {add(x_60926, Value((0.02 * num(m3_60928)))), Value((num(y_60927) - (num(add(up6_60929, Value(0.13))) * num(m3_60928))))}; invoke(t137536, NM(138), SITE(92059), t137537, uint32_t(2)); }); });
(void)({ const Value t137538 = c2_60932; ({ const Value t137539[] = {add(x_60926, Value((num(add(w_60930, Value(0.03))) * num(m3_60928)))), Value((num(y_60927) - ((num(up6_60929) - 0.1) * num(m3_60928))))}; invoke(t137538, NM(138), SITE(92060), t137539, uint32_t(2)); }); });
(void)({ const Value t137540 = c2_60932; ({ const Value t137541[] = {x_60926, Value((num(y_60927) - ((num(up6_60929) - 0.15) * num(m3_60928)))), Value((num(x_60926) - (num(w_60930) * num(m3_60928)))), Value((num(y_60927) - ((num(up6_60929) - 0.1) * num(m3_60928))))}; invoke(t137540, NM(322), SITE(92061), t137541, uint32_t(4)); }); });
(void)({ const Value t137550 = ({ const Value t137542 = K_60925; ({ const Value t137543[] = {({ const Value t137544 = K_60925; ({ const Value t137545[] = {({ const Value t137546 = K_60925; ({ const Value t137547[] = {z_60931, ({ const Value t137548 = get(K_60925, NM(190), SITE(92062)); ({ const Value t137549[] = {listed({Value(222.0), Value(202.0), Value(152.0)})}; invoke(t137548, NM(229), SITE(92063), t137549, uint32_t(1)); }); })}; invoke(t137546, NM(248), SITE(92064), t137547, uint32_t(2)); }); }), get(get(K_60925, NM(190), SITE(92065)), NM(62), SITE(92066)), Value((0.3 * num(get(get(K_60925, NM(190), SITE(92067)), NM(179), SITE(92068)))))}; invoke(t137544, NM(189), SITE(92069), t137545, uint32_t(3)); }); })}; invoke(t137542, NM(188), SITE(92070), t137543, uint32_t(1)); }); }); set(c2_60932, NM(49), t137550, SITE(92071)); t137550; });
(void)({ const Value t137551 = c2_60932; invoke(t137551, NM(134), SITE(92072), nullptr, uint32_t(0)); });
(void)({ const Value t137554 = ({ const Value t137552 = K_60925; ({ const Value t137553[] = {get(K_60925, NM(195), SITE(92073)), Value(0.6)}; invoke(t137552, NM(188), SITE(92074), t137553, uint32_t(2)); }); }); set(c2_60932, NM(131), t137554, SITE(92075)); t137554; });
(void)({ const double t137555 = 0.7; set(c2_60932, NM(135), Value(t137555), SITE(92076)); t137555; });
(void)({ const Value t137556 = c2_60932; invoke(t137556, NM(136), SITE(92077), nullptr, uint32_t(0)); });
return undefined;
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
// function 68877
Value w9938(const Call& c) { (void)c;     Value a2_61457 = c[0]; 
return listed({a2_61457, Value(7.0)});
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
// function 72653
Value w10195(const Call& c) { (void)c;   Box* f3_63424 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __63425 = c[0]; Value e_63426 = c[1]; 
return listed({listed({Value(((-17.2) + (num(e_63426) * 1.186))), Value((num(f3_63424->v) * 5.0))}), listed({Value(((-17.2) + (num(e_63426) * 1.186))), Value(((num(f3_63424->v) * 5.0) + 1.0))})});
}
// species 73411
Value w10275(const Call& c) { (void)c;     Value r_63830 = c[0]; 
return (less(r_63830, Value(0.22), 0) ? listed({TX(7354), Value(2.4), Value(4.4)}) : (less(r_63830, Value(0.4), 0) ? listed({TX(1836), Value(5.0), Value(9.0)}) : (less(r_63830, Value(0.56), 0) ? listed({TX(7224), Value(9.0), Value(17.0)}) : (less(r_63830, Value(0.7), 0) ? listed({TX(7192), Value(1.4), Value(2.3)}) : (less(r_63830, Value(0.8), 0) ? listed({TX(61), Value(4.0), Value(7.0)}) : (less(r_63830, Value(0.88), 0) ? listed({TX(7214), Value(1.4), Value(3.0)}) : listed({TX(7349), Value(1.8), Value(3.6)})))))));
}
// species 73992
Value w10294(const Call& c) { (void)c;     Value r_63851 = c[0]; 
return (less(r_63851, Value(0.7), 0) ? listed({TX(7329), Value(8.0), Value(14.0)}) : listed({TX(1836), Value(4.0), Value(7.0)}));
}
// function 74404
Value w10317(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_63898 = c.fn->held_()[0]; const Value r_63901 = c.fn->held_()[1];   
{ double e_63902 = 0.0;
for (; (e_63902 < 4.0); (e_63902 = (e_63902 + 1.0))) {
(void)({ double t145876 = ((-1.3) + (e_63902 * 0.86)); double t145877 = (0.36 + (0.14 * num(({ const Value t145873[] = {Value((20.0 + e_63902))}; call(r_63901, undefined, t145873, uint32_t(1)); })))); Value t145878 = ({ Value t145875 = G.FRUITS_2089; element(t145875, Jmod(double(i32(num(({ double t145874 = (e_63902 * 3.0); add(Value(t145874), get(S37_63898, NM(78), SITE(97236))); }))) & i32(63.0)), 7.0)); }); f2521(S37_63898, t145876, 0.51, 0.8, t145877, t145878, 4.0, (e_63902 * 7.0)); });
} }
{ double e_63903 = 0.0;
for (; (e_63903 < 3.0); (e_63903 = (e_63903 + 1.0))) {
{
(void)f2523(S37_63898, ((-1.3) + (e_63903 * 0.86)), 0.0, 0.66, 0.24, undefined);
(void)({ double t145882 = ((-1.3) + (e_63903 * 0.86)); Value t145883 = ({ Value t145881 = G.FRUITS_2089; element(t145881, Jmod(double(i32(num(({ double t145880 = ((e_63903 * 2.0) + 1.0); add(Value(t145880), get(S37_63898, NM(78), SITE(97237))); }))) & i32(63.0)), 7.0)); }); f2521(S37_63898, t145882, 0.22, 0.58, 0.2, t145883, 4.0, ((e_63903 * 5.0) + 2.0)); });
}
} }
return undefined;
}
// function 74514
Value w10333(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_63940 = c.fn->held_()[0]; const Value P14_63941 = c.fn->held_()[1]; const Value mat5_63942 = c.fn->held_()[2];   
{ double k_63944 = 0.0;
for (; (k_63944 < 3.0); (k_63944 = (k_63944 + 1.0))) {
{ double e_63945 = 0.0;
for (; (e_63945 < 7.0); (e_63945 = (e_63945 + 1.0))) {
{
double x_63946 = ((-1.5) + (e_63945 * 0.5)); double y_63947 = (0.52 + (k_63944 * 0.6)); Value q2_63948 = ({ Value t146055 = G.PLASTIC_1878; element(t146055, Jmod(double(i32(num(({ double t146054 = ({ double t146053 = (e_63945 * 3.0); (t146053 + (k_63944 * 2.0)); }); add(Value(t146054), get(S37_63940, NM(78), SITE(97338))); }))) & i32(63.0)), 6.0)); });
(void)({ const Value t146056 = P14_63941; ({ const Value t146057[] = {listed({listed({Value((x_63946 - 0.19)), Value(y_63947)}), listed({Value((x_63946 - 0.2)), Value((y_63947 + 0.16))}), listed({Value((x_63946 - 0.1)), Value((y_63947 + 0.3))}), listed({Value((x_63946 + 0.08)), Value((y_63947 + 0.31))}), listed({Value((x_63946 + 0.19)), Value((y_63947 + 0.18))}), listed({Value((x_63946 + 0.2)), Value((y_63947 + 0.06))})}), ({ const Value t146058[] = {q2_63948}; call(mat5_63942, undefined, t146058, uint32_t(1)); })}; invoke(t146056, NM(203), SITE(97339), t146057, uint32_t(2)); }); });
(void)({ const Value t146059 = P14_63941; ({ const Value t146060[] = {Value((x_63946 + 0.02)), Value((y_63947 + 0.1)), Value(0.17), Value(0.09), ({ const Value t146061 = get(S37_63940, NM(956), SITE(97340)); ({ const Value t146062[] = {G.BLACK9_1877, Value(0.5)}; invoke(t146061, NM(188), SITE(97341), t146062, uint32_t(2)); }); }), Value(false)}; invoke(t146059, NM(204), SITE(97342), t146060, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// isTown 74576
Value w10343(const Call& c) { (void)c;     Value K_63976 = c[0]; Value X_63977 = c[1]; Value t146156 = c[2]; if (t146156.undef()) t146156 = Value(45.0); Value e_63978 = t146156; 
return ({ const Value t146157 = get(K_63976, NM(173), SITE(97407)); ({ const Value t146158[] = {Value(function(w10344, "", 1, {X_63977, e_63978}, 2))}; invoke(t146157, NM(326), SITE(97408), t146158, uint32_t(1)); }); });
}
// P03 74696
Value w10363(const Call& c) { Globals& G = *now_; (void)c;     Value K_64043 = c[0]; Value T4_64044 = c[1]; Value i_64045 = c[2]; 
(void)({ const double t146281 = 0.9; set(get(K_64043, NM(99), SITE(97484)), NM(135), Value(t146281), SITE(97485)); t146281; });
return ({ const Value t146282[] = {K_64043, get(T4_64044, NM(76), SITE(97486)), add(({ const Value t146283 = K_64043; ({ const Value t146284[] = {({ const Value t146285 = get(K_64043, NM(90), SITE(97487)); ({ const Value t146286[] = {get(i_64045, NM(81), SITE(97488))}; invoke(t146285, NM(338), SITE(97489), t146286, uint32_t(1)); }); }), get(i_64045, NM(74), SITE(97490))}; invoke(t146283, NM(261), SITE(97491), t146284, uint32_t(2)); }); }), Value(1.0)), get(T4_64044, NM(191), SITE(97492)), get(T4_64044, NM(195), SITE(97493))}; call(G.pen4_1916, undefined, t146282, uint32_t(5)); });
}
// function 75621
Value w10418(const Call& c) { (void)c;     Value k_64229 = c[0]; 
return listed({k_64229, listed({listed({TX(7386), TX(7387), TX(7388), TX(7389), TX(7390), TX(7391), TX(7392), TX(7393), TX(7394), TX(7395), TX(7396), TX(7397), TX(7398), TX(7399), TX(7400), TX(7401)}), (equal(k_64229, TX(1760)) ? listed({TX(7402), TX(7403), TX(7404), TX(7405), TX(7406), TX(7407), TX(7408)}) : ((equal(k_64229, TX(137)) || equal(k_64229, TX(7432))) ? listed({TX(7409), TX(7410), TX(7411), TX(7412), TX(7413), TX(7414)}) : ((((equal(k_64229, TX(7431)) || equal(k_64229, TX(7380))) || equal(k_64229, TX(1842))) || equal(k_64229, TX(6801))) ? listed({TX(7415), TX(7416), TX(7417), TX(7418), TX(7419), TX(7420), TX(7421)}) : listed({TX(7422), TX(7423), TX(7424), TX(7425), TX(7426), TX(7417), TX(7427), TX(7428), TX(7429), TX(7430)}))))})});
}
// sabal 75879
Value w10450(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146895[] = {Value(6.0), ({ const Value t146896[] = {G.sabal_2162}; call(G.mid3_1941, undefined, t146896, uint32_t(1)); })}; call(G.set6_1924, undefined, t146895, uint32_t(2)); });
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
// R3 77028
Value f10529(double x_64979, double d_64980, double h4_64981, Value f3_64982, Value P14_64974, Value b_64976) { 
(void)({ const Value t148884 = P14_64974; ({ const Value t148885[] = {listed({listed({Value((x_64979 - d_64980)), Value(0.0)}), listed({Value((x_64979 - d_64980)), Value((h4_64981 * 0.84))}), listed({Value((x_64979 - (d_64980 * 0.4))), Value((h4_64981 * 0.93))}), listed({Value(x_64979), Value(h4_64981)}), listed({Value((x_64979 + (d_64980 * 0.4))), Value((h4_64981 * 0.93))}), listed({Value((x_64979 + d_64980)), Value((h4_64981 * 0.84))}), listed({Value((x_64979 + d_64980)), Value(0.0)})}), f3_64982}; invoke(t148884, NM(203), SITE(98960), t148885, uint32_t(2)); }); });
(void)({ const Value t148886 = P14_64974; ({ const Value t148887[] = {listed({listed({Value((x_64979 - d_64980)), Value(0.0)}), listed({Value((x_64979 - (d_64980 * 2.1))), Value(0.0)}), listed({Value((x_64979 - d_64980)), Value((h4_64981 * 0.14))})}), b_64976}; invoke(t148886, NM(203), SITE(98961), t148887, uint32_t(2)); }); });
(void)({ const Value t148888 = P14_64974; ({ const Value t148889[] = {listed({listed({Value((x_64979 + d_64980)), Value(0.0)}), listed({Value((x_64979 + (d_64980 * 2.1))), Value(0.0)}), listed({Value((x_64979 + d_64980)), Value((h4_64981 * 0.14))})}), b_64976}; invoke(t148888, NM(203), SITE(98962), t148889, uint32_t(2)); }); });
(void)({ const Value t148890 = P14_64974; ({ const Value t148891[] = {Value((x_64979 - d_64980)), Value((h4_64981 * 0.4)), Value((d_64980 * 2.0)), Value((h4_64981 * 0.06)), b_64976, Value(false)}; invoke(t148890, NM(204), SITE(98963), t148891, uint32_t(6)); }); });
(void)({ const Value t148892 = P14_64974; ({ const Value t148893[] = {Value((x_64979 - d_64980)), Value((h4_64981 * 0.7)), Value(d_64980), Value((h4_64981 * 0.06)), b_64976, Value(false)}; invoke(t148892, NM(204), SITE(98964), t148893, uint32_t(6)); }); });
return undefined;
}
// evac 77504
Value w10576(const Call& c) { Globals& G = *now_; (void)c;     Value K_65316 = c[0]; Value q2_65317 = c[1]; Value T4_65318 = c[2]; 
Value P14_65319 = ({ const Value t149835[] = {K_65316, T4_65318}; call(G.small5_2154, undefined, t149835, uint32_t(2)); }); const Value t149836 = K_65316; needObject(t149836); Value c2_65320 = get(t149836, NM(99), SITE(99583));
(void)({ const Value t149837 = P14_65319; ({ const Value t149838[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.0)})})}), ({ const Value t149839 = T4_65318; ({ const Value t149840[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; invoke(t149839, NM(134), SITE(99584), t149840, uint32_t(1)); }); }), Value(1.7)}; invoke(t149837, NM(205), SITE(99585), t149838, uint32_t(3)); }); });
(void)({ const Value t149841 = P14_65319; ({ const Value t149842[] = {Value((-0.75)), Value(1.7), Value(1.5), Value(1.6), ({ const Value t149843 = T4_65318; ({ const Value t149844[] = {listed({Value(52.0), Value(92.0), Value(150.0)})}; invoke(t149843, NM(134), SITE(99586), t149844, uint32_t(1)); }); })}; invoke(t149841, NM(204), SITE(99587), t149842, uint32_t(5)); }); });
(void)({ const Value t149845 = c2_65320; invoke(t149845, NM(132), SITE(99588), nullptr, uint32_t(0)); });
(void)({ const Value t149846 = c2_65320; ({ const Value t149847[] = {({ const Value t149848 = P14_65319; ({ const Value t149849[] = {Value(0.0)}; invoke(t149848, NM(76), SITE(99589), t149849, uint32_t(1)); }); }), ({ const Value t149850 = P14_65319; ({ const Value t149851[] = {Value(2.75)}; invoke(t149850, NM(198), SITE(99590), t149851, uint32_t(1)); }); }), Value((0.34 * num(get(P14_65319, NM(191), SITE(99591))))), Value(0.0), Value(G.TAU39_2141)}; invoke(t149846, NM(146), SITE(99592), t149847, uint32_t(5)); }); });
(void)({ const Value t149854 = ({ const Value t149852 = K_65316; ({ const Value t149853[] = {G.WHITE15_2142, Value(0.95)}; invoke(t149852, NM(188), SITE(99593), t149853, uint32_t(2)); }); }); set(c2_65320, NM(131), t149854, SITE(99594)); t149854; });
(void)({ const double t149855 = Jmax(1.0, (0.09 * num(get(P14_65319, NM(191), SITE(99595))))); set(c2_65320, NM(135), Value(t149855), SITE(99596)); t149855; });
(void)({ const Value t149856 = c2_65320; invoke(t149856, NM(136), SITE(99597), nullptr, uint32_t(0)); });
(void)({ const double t149857 = 0.9; set(c2_65320, NM(135), Value(t149857), SITE(99598)); t149857; });
(void)({ const Value t149858 = P14_65319; ({ const Value t149859[] = {TX(7533), Value(0.0), Value(2.1), Value(0.2), ({ const Value t149860 = K_65316; ({ const Value t149861[] = {G.WHITE15_2142, Value(0.95)}; invoke(t149860, NM(188), SITE(99599), t149861, uint32_t(2)); }); })}; invoke(t149858, NM(60), SITE(99600), t149859, uint32_t(5)); }); });
(void)({ const Value t149862 = P14_65319; ({ const Value t149863[] = {TX(7534), Value(0.0), Value(1.84), Value(0.22), ({ const Value t149864 = K_65316; ({ const Value t149865[] = {G.WHITE15_2142, Value(0.95)}; invoke(t149864, NM(188), SITE(99601), t149865, uint32_t(2)); }); })}; invoke(t149862, NM(60), SITE(99602), t149863, uint32_t(5)); }); });
return undefined;
}
// cranes 77640
Value w10597(const Call& c) { (void)c;     Value K_65442 = c[0]; Value q2_65443 = c[1]; Value T4_65444 = c[2]; 
double n3_65445 = (2.0 + double(i32((num(({ const Value t150194 = T4_65444; ({ const Value t150195[] = {Value(1.0)}; invoke(t150194, NM(97), SITE(99829), t150195, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double j_65446 = 0.0;
for (; (j_65446 < n3_65445); (j_65446 = (j_65446 + 1.0))) {
(void)({ const Value t150197 = K_65442; ({ const Value t150198[] = {TX(7554), ({ Value t150201 = ({ Value t150199 = get(q2_65443, NM(81), SITE(99830)); add(t150199, Value((j_65446 * 1.7))); }); add(t150201, Value((0.4 * std::sin(({ double t150200 = (num(get(K_65442, NM(94), SITE(99831))) * 0.25); (t150200 + j_65446); }))))); }), ({ Value t150202 = get(q2_65443, NM(74), SITE(99832)); add(t150202, Value((0.6 * j_65446))); }), made(SHAPE(1474), {Value((less(({ const Value t150203 = T4_65444; ({ const Value t150204[] = {Value(2.0)}; invoke(t150203, NM(97), SITE(99833), t150204, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(7555)})}; invoke(t150197, NM(914), SITE(99834), t150198, uint32_t(4)); }); });
} }
if (less(({ const Value t150205 = T4_65444; ({ const Value t150206[] = {Value(5.0)}; invoke(t150205, NM(97), SITE(99835), t150206, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)({ const Value t150207 = K_65442; ({ const Value t150208[] = {TX(546), add(get(q2_65443, NM(81), SITE(99836)), Value(0.8)), Value((num(get(q2_65443, NM(74), SITE(99837))) - 0.3)), made(SHAPE(1669), {Value(1.0), TX(1150), Value(0.5)})}; invoke(t150207, NM(914), SITE(99838), t150208, uint32_t(4)); }); });
}
return undefined;
}
// function 78950
Value w10671(const Call& c) { (void)c;     Value __65874 = c[0]; Value e_65875 = c[1]; 
return listed({listed({Value(((-20.8) + (num(e_65875) * 1.6))), Value(4.0)}), listed({Value(((-19.0) + (num(e_65875) * 1.46))), Value(5.7)})});
}
// function 79116
Value w10683(const Call& c) { (void)c;     Value __65967 = c[0]; Value e_65968 = c[1]; 
return listed({Value(((-36.0) + (num(e_65968) * 9.0))), Value(3.6)});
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
// species 80773
Value w10853(const Call& c) { (void)c;     Value r_66970 = c[0]; 
return (less(r_66970, Value(0.36), 0) ? listed({TX(1905), Value(6.0), Value(11.0)}) : (less(r_66970, Value(0.7), 0) ? listed({TX(7627), Value(3.0), Value(5.5)}) : (less(r_66970, Value(0.86), 0) ? listed({TX(1952), Value(2.0), Value(4.0)}) : listed({TX(1916), Value(5.0), Value(8.0)}))));
}
// domeAt 81868
Value w10929(const Call& c) { Globals& G = *now_; (void)c;     Value w_67134 = c[0]; Value s2_67135 = c[1]; 
Value d_67136 = get(({ const Value t154866[] = {w_67134, s2_67135}; call(G.chapter_2338, undefined, t154866, uint32_t(2)); }), NM(813), SITE(102510));
return (truthy(({ const Value t154868 = ({ const Value t154867 = d_67136; !truthy(t154867) ? t154867 : Value(less(s2_67135, get(d_67136, NM(81), SITE(102511)), 3)); }); !truthy(t154868) ? t154868 : Value(less(s2_67135, get(d_67136, NM(82), SITE(102512)), 2)); })) ? d_67136 : null);
}
// place32 84913
Value w11151(const Call& c) { Globals& G = *now_; (void)c;     Value w_68097 = c[0]; Value q2_68098 = c[1]; Value side7_68099 = c[2]; 
return ({ const Value t156848[] = {w_68097, ({ Value t156850 = (less(side7_68099, Value(0.0), 1) ? TX(38) : TX(1751)); add(t156850, Value(Jround(num(({ const Value t156849 = get(q2_68098, NM(100), SITE(103610)); !t156849.none() ? t156849 : get(q2_68098, NM(81), SITE(103611)); }))))); }), Value(function(w11152, "", 0, {q2_68098, w_68097, side7_68099}, 2))}; call(G.remember_2420, undefined, t156848, uint32_t(3)); });
}
// ajisai 88312
Value w11382(const Call& c) { Globals& G = *now_; (void)c;     Value d_69294 = c[0]; 
return ({ const Value t159951[] = {d_69294, Value(154.0), Value(164.0), Value(194.0), Value(206.0)}; call(G.span4_2631, undefined, t159951, uint32_t(5)); });
}
// pickOf2 89144
Value w11466(const Call& c) { (void)c;     Value l_69739 = c[0]; Value h4_69740 = c[1]; 
return element(l_69739, ({ double t160752 = (num(lengthOf(l_69739, SITE(105760))) - 1.0); Jmin(t160752, double(i32((num(h4_69740) * num(lengthOf(l_69739, SITE(105761))))) | i32(0.0))); }));
}
// fl 89818
Value f11493(double q2_69902, double n3_69900) { Globals& G = *now_; 
return made(SHAPE(1752), {Value((5.0 + double(i32((num(({ const Value t160967[] = {Value(n3_69900), Value(q2_69902)}; call(G.hash_29, undefined, t160967, uint32_t(2)); })) * 8.0)) | i32(0.0))))});
}
// function 90605
Value w11522(const Call& c) { Globals& G = *now_; (void)c;   const Value l_70023 = c.fn->held_()[0]; const Value K_70022 = c.fn->held_()[1];  Value X_70024 = c[0]; 
return ({ const Value t161126 = l_70023; ({ const Value t161127[] = {({ Value t161129; t161129 = ({ const Value t161131 = ({ const Value t161130[] = {K_70022, X_70024}; call(G.lookAt2_2696, undefined, t161130, uint32_t(2)); }); if (t161131.none()) goto L161128; get(t161131, NM(351), SITE(105959)); }); L161128: t161129; })}; invoke(t161126, NM(241), SITE(105960), t161127, uint32_t(1)); }); });
}
// hex4 92499
Value w11638(const Call& c) { (void)c;     Value q2_70889 = c[0]; 
return add(TX(1325), ({ const Value t163539 = ({ const Value t163537 = q2_70889; ({ const Value t163538[] = {Value(function(w11639, "", 1, {}, 2))}; invoke(t163537, NM(41), SITE(107216), t163538, uint32_t(1)); }); }); ({ const Value t163540[] = {TX(26)}; invoke(t163539, NM(42), SITE(107217), t163540, uint32_t(1)); }); }));
}
// crowBird 92559
Value w11649(const Call& c) { (void)c;     Value P14_70949 = c[0]; Value a2_70950 = c[1]; Value d_70951 = c[2]; Value q2_70952 = c[3]; Value t163648 = c[4]; if (t163648.undef()) t163648 = Value(0.0); Value y_70953 = t163648; 
(void)({ const Value t163649 = P14_70949; ({ const Value t163650[] = {listed({listed({Value((num(a2_70950) - (0.26 * num(d_70951)))), add(y_70953, Value(0.16))}), listed({Value((num(a2_70950) - (0.02 * num(d_70951)))), add(y_70953, Value(0.28))}), listed({add(a2_70950, Value((0.12 * num(d_70951)))), add(y_70953, Value(0.36))}), listed({add(a2_70950, Value((0.2 * num(d_70951)))), add(y_70953, Value(0.34))}), listed({add(a2_70950, Value((0.27 * num(d_70951)))), add(y_70953, Value(0.3))}), listed({add(a2_70950, Value((0.18 * num(d_70951)))), add(y_70953, Value(0.28))}), listed({add(a2_70950, Value((0.1 * num(d_70951)))), add(y_70953, Value(0.16))}), listed({Value((num(a2_70950) - (0.06 * num(d_70951)))), add(y_70953, Value(0.12))})}), q2_70952, Value(false)}; invoke(t163649, NM(203), SITE(107268), t163650, uint32_t(3)); }); });
(void)({ const Value t163651 = P14_70949; ({ const Value t163652[] = {listed({listed({listed({a2_70950, y_70953}), listed({a2_70950, add(y_70953, Value(0.14))})}), listed({listed({add(a2_70950, Value((0.06 * num(d_70951)))), y_70953}), listed({add(a2_70950, Value((0.05 * num(d_70951)))), add(y_70953, Value(0.14))})})}), q2_70952, Value(0.8)}; invoke(t163651, NM(205), SITE(107269), t163652, uint32_t(3)); }); });
return undefined;
}
// species 94045
Value w11814(const Call& c) { (void)c;     Value r_71903 = c[0]; 
return (less(r_71903, Value(0.5), 0) ? listed({TX(2103), Value(8.0), Value(14.0)}) : (less(r_71903, Value(0.8), 0) ? listed({TX(2117), Value(8.0), Value(14.0)}) : listed({TX(2118), Value(8.0), Value(13.0)})));
}
// inside 94761
Value w11839(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_71951 = c[0]; Value o_71952 = c[1]; 
double u_71953 = ((num(s2_71951) - num(get(self, NM(324), SITE(108763)))) / 50.0); double i_71954 = std::floor(u_71953); double t_71955 = (u_71953 - i_71954); Value get_71956 = Value(function(w11840, "get", 1, {self}, 2)); Value a2_71957 = ({ const Value t166326[] = {Value(i_71954)}; call(get_71956, undefined, t166326, uint32_t(1)); }); Value b_71958 = ({ const Value t166327[] = {Value((i_71954 + 1.0))}; call(get_71956, undefined, t166327, uint32_t(1)); });
(void)({ const Value t166330 = ({ Value t166329 = element(a2_71957, 0.0); add(t166329, Value((({ Value t166328 = element(b_71958, 0.0); (num(t166328) - num(element(a2_71957, 0.0))); }) * t_71955))); }); set(o_71952, NM(2871), t166330, SITE(108764)); t166330; });
(void)({ const Value t166333 = ({ Value t166332 = element(a2_71957, 1.0); add(t166332, Value((({ Value t166331 = element(b_71958, 1.0); (num(t166331) - num(element(a2_71957, 1.0))); }) * t_71955))); }); set(o_71952, NM(1383), t166333, SITE(108765)); t166333; });
return o_71952;
}
// frost 95628
Value f11909(Value q2_72249, Value c2_72242) { 
return ({ const Value t166973 = c2_72242; ({ const Value t166974[] = {q2_72249}; invoke(t166973, NM(245), SITE(109284), t166974, uint32_t(1)); }); });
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
// now3 96441
Value f11984(Value q2_72678, Value sc_72660) { 
return ({ const Value t167581 = sc_72660; ({ const Value t167582[] = {q2_72678}; invoke(t167581, NM(907), SITE(109705), t167582, uint32_t(1)); }); });
}
// kit 96508
Value w11995(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_72758 = c[0]; 
Box* k_72759 = box(null);
{ try {
(void)({ const Value t167618 = get(self, NM(92), SITE(109744)); ({ const Value t167619[] = {s2_72758, Value(function(w11996, "", 1, {Value(reinterpret_cast<uint64_t>(k_72759), 0)}, 2))}; invoke(t167618, NM(2873), SITE(109745), t167619, uint32_t(2)); }); });
}
 catch (Thrown& t167617) { (void)t167617; 
} }
return k_72759->v;
}
// field 96735
Value w12039(const Call& c) { (void)c; Value self = c.self;    Value f3_72954 = c[0]; 
return Value(function(w12040, "MOUTH", 1, {}, 2));
}
// function 96852
Value w12086(const Call& c) { (void)c;   const Value pt_73026 = c.fn->held_()[0]; const Value q2_73153 = c.fn->held_()[1]; const Value o_73142 = c.fn->held_()[2]; const double R3_73143 = num(c.fn->held_()[3]);  Value e_73154 = c[0]; Value u_73155 = c[1]; 
return ({ const Value t168280[] = {q2_73153, add(({ const Value t168281[] = {q2_73153}; call(o_73142, undefined, t168281, uint32_t(1)); }), e_73154), add(Value(R3_73143), u_73155)}; call(pt_73026, undefined, t168280, uint32_t(3)); });
}
// leafy_ 97707
Value w12280(const Call& c) { (void)c;     Value c2_74133 = c[0]; 
return ({ const Value t169577 = ({ const Value t169575 = c2_74133; !truthy(t169575) ? t169575 : Value(({ Value t169574 = element(c2_74133, 1.0); less(t169574, Value((num(element(c2_74133, 0.0)) * 1.005)), 1); })); }); !truthy(t169577) ? t169577 : Value(({ Value t169576 = element(c2_74133, 1.0); less(t169576, Value((num(element(c2_74133, 2.0)) * 1.12)), 1); })); });
}
// sg 100686
Value w12500(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value a2_75094 = c.fn->held_()[0]; const Value b_75095 = c.fn->held_()[1]; const Value i_75107 = c.fn->held_()[2]; const Value out7_75085 = c.fn->held_()[3];  Value X_75109 = c[0]; 
if (((less(X_75109, a2_75094, 3) && less(X_75109, b_75095, 0)) && !truthy(({ const Value t171717 = get(self, NM(291), SITE(112853)); !truthy(t171717) ? t171717 : ({ const Value t171715 = get(self, NM(291), SITE(112854)); ({ const Value t171716[] = {X_75109}; invoke(t171715, NM(2949), SITE(112855), t171716, uint32_t(1)); }); }); })))) {
(void)f12496(made(SHAPE(553), {TX(1212), i_75107, X_75109, Value(1.0)}), out7_75085);
}
return undefined;
}
// S37 100828
Value w12520(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_75174 = c.fn->held_()[0]; const Value out7_75175 = c.fn->held_()[1];  Value c5_75220 = c[0]; 
return ({ const Value t172060 = self; ({ const Value t172061[] = {Value((num(get(get(i_75174, NM(78), SITE(113337)), NM(81), SITE(113338))) - num(c5_75220))), out7_75175}; invoke(t172060, NM(199), SITE(113339), t172061, uint32_t(2)); }); });
}
// face 104155
Value w12763(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76263 = c[0]; 
(void)({ const Value t174881 = P14_76263; ({ const Value t174882[] = {({ const Value t174883[] = {Value((-86.0)), Value(58.0), Value(86.0), Value(64.0)}; call(G.bx_3162, undefined, t174883, uint32_t(4)); }), listed({Value(206.0), Value(164.0), Value(44.0)}), Value(0.9)}; invoke(t174881, NM(154), SITE(115069), t174882, uint32_t(3)); }); });
return undefined;
}
// nose 105804
Value w12887(const Call& c) { (void)c; Value self = c.self;    Value P14_76552 = c[0]; 
(void)({ Value t176517 = get(self, NM(81), SITE(115548)); f4061(P14_76552, t176517, get(self, NM(2439), SITE(115549))); });
return undefined;
}
// head3 106402
Value w12941(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76690 = c[0]; Value y_76691 = c[1]; Value front5_76692 = c[2]; Value skin2_76693 = c[3]; Value top2_76694 = c[4]; Value brim_76695 = c[5]; 
(void)({ const Value t177242 = P14_76690; ({ const Value t177243[] = {({ const Value t177244[] = {Value((-5.0)), Value((num(y_76691) - 17.0)), Value(5.0), Value((num(y_76691) - 7.0)), Value(2.0)}; call(G.bx_3162, undefined, t177244, uint32_t(5)); }), skin2_76693}; invoke(t177242, NM(154), SITE(115776), t177243, uint32_t(2)); }); });
(void)({ const Value t177245 = P14_76690; ({ const Value t177246[] = {({ const Value t177247[] = {Value(0.0), y_76691, Value(8.2), Value(10.6)}; call(G.ov_3163, undefined, t177247, uint32_t(4)); }), (truthy(front5_76692) ? skin2_76693 : listed({Value(36.0), Value(30.0), Value(28.0)}))}; invoke(t177245, NM(154), SITE(115777), t177246, uint32_t(2)); }); });
if (truthy(front5_76692)) {
(void)({ const Value t177248 = P14_76690; ({ const Value t177249[] = {({ const Value t177250[] = {Value(0.0), y_76691, Value(8.2), Value(10.6)}; call(G.ov_3163, undefined, t177250, uint32_t(4)); }), Value((num(y_76691) - 11.0)), add(y_76691, Value(11.0)), listed({listed({Value(0.0), TX(1408), Value(0.1)}), listed({Value(0.5), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1408), Value(0.55)})})}; invoke(t177248, NM(192), SITE(115778), t177249, uint32_t(4)); }); });
}
Value d_76696 = glue({TX(8236), Value((num(y_76691) - (truthy(front5_76692) ? (-2.0) : 3.0))), TX(8237), add(y_76691, Value(15.0)), TX(8238), add(y_76691, Value(15.0)), TX(8239), Value((num(y_76691) - (truthy(front5_76692) ? (-2.0) : 3.0))), TX(2314), add(y_76691, Value((truthy(front5_76692) ? 4.0 : (-4.4)))), TX(8240), Value((num(y_76691) - (truthy(front5_76692) ? (-2.0) : 3.0))), TX(2297)});
(void)({ const Value t177251 = P14_76690; ({ const Value t177252[] = {d_76696, top2_76694}; invoke(t177251, NM(154), SITE(115779), t177252, uint32_t(2)); }); });
(void)({ const Value t177253 = P14_76690; ({ const Value t177254[] = {d_76696, Value((num(y_76691) - 4.0)), add(y_76691, Value(14.0)), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.36)})})}; invoke(t177253, NM(192), SITE(115780), t177254, uint32_t(4)); }); });
(void)({ const Value t177255 = P14_76690; ({ const Value t177256[] = {d_76696, Value(0.4), TX(1408), Value(0.6)}; invoke(t177255, NM(156), SITE(115781), t177256, uint32_t(4)); }); });
if (truthy(brim_76695)) {
(void)({ const Value t177257 = P14_76690; ({ const Value t177258[] = {({ const Value t177259[] = {Value(0.0), add(y_76691, Value(3.0)), Value(17.0), Value(3.0)}; call(G.ov_3163, undefined, t177259, uint32_t(4)); }), top2_76694}; invoke(t177257, NM(154), SITE(115782), t177258, uint32_t(2)); }); });
}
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
// back 107391
Value w13009(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76866 = c[0]; 
Value d_76867 = ({ const Value t178472[] = {Value(66.0), Value(72.0), Value(176.0), Value(70.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan_3164, undefined, t178472, uint32_t(7)); });
(void)({ const Value t178473 = P14_76866; ({ const Value t178474[] = {d_76867, Value(0.8), TX(2299), Value(0.8)}; invoke(t178473, NM(156), SITE(116184), t178474, uint32_t(4)); }); });
(void)({ const Value t178475 = P14_76866; ({ const Value t178476[] = {d_76867, Value(66.0), Value(176.0), listed({listed({Value(0.0), TX(1408), Value(0.2)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t178475, NM(192), SITE(116185), t178476, uint32_t(4)); }); });
for (Walk t178477(listed({Value(100.0), Value(136.0)})); t178477.next();) { Value y_76869 = t178477.now();
(void)({ const Value t178478 = P14_76866; ({ const Value t178479[] = {glue({TX(8323), y_76869, TX(8324), y_76869}), Value(1.2), TX(2299), Value(0.7)}; invoke(t178478, NM(156), SITE(116186), t178479, uint32_t(4)); }); });
}
(void)({ const Value t178480 = P14_76866; ({ const Value t178481[] = {({ const Value t178482[] = {Value((-16.0)), Value(84.0), Value(16.0), Value(90.0), Value(2.0)}; call(G.bx_3162, undefined, t178482, uint32_t(5)); }), TX(2304)}; invoke(t178480, NM(154), SITE(116187), t178481, uint32_t(2)); }); });
(void)({ const Value t178483 = P14_76866; ({ const Value t178484[] = {({ const Value t178485[] = {Value(54.0), Value(60.0), Value(60.0), Value(172.0), Value(2.0)}; call(G.bx_3162, undefined, t178485, uint32_t(5)); }), TX(2349)}; invoke(t178483, NM(169), SITE(116188), t178484, uint32_t(2)); }); });
Value h4_76868 = TX(8325);
(void)({ const Value t178486 = P14_76866; ({ const Value t178487[] = {h4_76868, Value(13.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(1.0)}; invoke(t178486, NM(156), SITE(116189), t178487, uint32_t(4)); }); });
(void)({ const Value t178488 = P14_76866; ({ const Value t178489[] = {h4_76868, Value(8.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t178488, NM(156), SITE(116190), t178489, uint32_t(4)); }); });
(void)({ const Value t178490[] = {P14_76866, TX(23), ({ const Value t178491[] = {Value(74.0), Value(80.0), Value(82.0), Value(108.0), Value(3.0)}; call(G.bx_3162, undefined, t178491, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178490, uint32_t(3)); });
(void)({ const Value t178492[] = {P14_76866, TX(1711), ({ const Value t178493[] = {Value(74.0), Value(70.0), Value(82.0), Value(77.0), Value(2.0)}; call(G.bx_3162, undefined, t178493, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178492, uint32_t(3)); });
(void)({ const Value t178494[] = {P14_76866, ({ const Value t178495[] = {Value((-86.0)), Value(42.0), Value(86.0), Value(60.0)}; call(G.bx_3162, undefined, t178495, uint32_t(4)); }), Value(function(w13010, "", 0, {P14_76866}, 2))}; call(G.inside7_3169, undefined, t178494, uint32_t(3)); });
(void)({ const Value t178496 = P14_76866; ({ const Value t178497[] = {({ const Value t178498[] = {Value(186.0), Value(54.0), Value(206.0), Value(48.0), Value(5.0)}; call(G.pan_3164, undefined, t178498, uint32_t(5)); }), TX(2304)}; invoke(t178496, NM(154), SITE(116191), t178497, uint32_t(2)); }); });
(void)({ const Value t178499[] = {P14_76866, Value((-44.0)), Value(44.0), Value(189.0), Value(203.0), Value(3.0)}; call(G.vents_3225, undefined, t178499, uint32_t(6)); });
(void)f4090(P14_76866);
return undefined;
}
// draw 111693
Value w13212(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77942 = c[0]; 
Value c2_77943 = listed({Value(38.0), Value(41.0), Value(43.0)});
(void)({ const Value t187022 = P14_77942; ({ const Value t187023[] = {({ const Value t187024[] = {TX(9932)}; call(G.run4_3319, undefined, t187024, uint32_t(1)); }), Value(3.2), c2_77943, Value(1.0)}; invoke(t187022, NM(1709), SITE(119070), t187023, uint32_t(4)); }); });
(void)({ const Value t187025 = P14_77942; ({ const Value t187026[] = {({ const Value t187027[] = {TX(9933)}; call(G.run4_3319, undefined, t187027, uint32_t(1)); }), Value(3.2), c2_77943, Value(1.0)}; invoke(t187025, NM(1709), SITE(119071), t187026, uint32_t(4)); }); });
(void)({ const Value t187028 = P14_77942; ({ const Value t187029[] = {({ const Value t187030[] = {TX(9934)}; call(G.run4_3319, undefined, t187030, uint32_t(1)); }), Value(0.4), TX(1551), Value(0.2)}; invoke(t187028, NM(1709), SITE(119072), t187029, uint32_t(4)); }); });
(void)({ const Value t187031[] = {P14_77942, Value(23.4), Value(2.6), c2_77943}; call(G.rim2_3327, undefined, t187031, uint32_t(4)); });
Value p_77944 = ({ const Value t187032[] = {TX(9935)}; call(G.half2_3316, undefined, t187032, uint32_t(1)); });
(void)({ const Value t187033 = P14_77942; ({ const Value t187034[] = {p_77944, c2_77943}; invoke(t187033, NM(154), SITE(119073), t187034, uint32_t(2)); }); });
(void)({ const Value t187035 = P14_77942; ({ const Value t187036[] = {p_77944, Value((-7.4)), Value(6.6), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t187035, NM(192), SITE(119074), t187036, uint32_t(4)); }); });
(void)({ const Value t187037 = P14_77942; ({ const Value t187038[] = {p_77944, Value(0.4), TX(1408), Value(0.7)}; invoke(t187037, NM(156), SITE(119075), t187038, uint32_t(4)); }); });
(void)({ const Value t187039 = P14_77942; ({ const Value t187040[] = {({ const Value t187041[] = {Value(0.0), Value((-0.4)), Value(4.6), Value(2.6)}; call(G.ov2_3320, undefined, t187041, uint32_t(4)); }), Value(0.4), TX(2318), Value(0.6)}; invoke(t187039, NM(156), SITE(119076), t187040, uint32_t(4)); }); });
return undefined;
}
// function 113916
Value w13307(const Call& c) { (void)c;     const Value t190836 = listOf(c[0]); Value x_78475 = element(t190836, 0.0); Value y_78476 = element(t190836, 1.0); Value c2_78477 = element(t190836, 2.0); 
return listed({Value((-num(x_78475))), y_78476, c2_78477});
}
// bonnet 115078
Value w13363(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78777 = c[0]; 
for (Walk t192871(listed({Value((-1.0)), Value(1.0)})); t192871.next();) { Value s2_78779 = t192871.now();
{
Value d_78781 = glue({TX(2295), Value(f13364(9.0, s2_78779)), TX(11098), Value(f13364(12.0, s2_78779)), TX(11099), Value(f13364(18.0, s2_78779)), TX(11100), Value(f13364(24.0, s2_78779)), TX(11101), Value(f13364(31.0, s2_78779)), TX(11102), Value(f13364(36.0, s2_78779)), TX(11103), Value(f13364(38.0, s2_78779)), TX(11104), Value(f13364(10.0, s2_78779)), TX(11105)});
(void)({ const Value t192872 = P14_78777; ({ const Value t192873[] = {d_78781, Value((-30.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1621)}), listed({Value(0.7), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t192872, NM(192), SITE(121298), t192873, uint32_t(4)); }); });
(void)({ const Value t192874 = P14_78777; ({ const Value t192875[] = {d_78781, Value(0.35), TX(2299), Value(0.6)}; invoke(t192874, NM(156), SITE(121299), t192875, uint32_t(4)); }); });
(void)({ const Value t192876 = P14_78777; ({ const Value t192877[] = {glue({TX(2295), Value(f13364(14.0, s2_78779)), TX(11106), Value(f13364(20.0, s2_78779)), TX(11107)}), Value(1.0), TX(2317), Value(1.0)}; invoke(t192876, NM(156), SITE(121300), t192877, uint32_t(4)); }); });
(void)({ const Value t192878 = P14_78777; ({ const Value t192879[] = {({ const Value t192880[] = {Value(f13364(20.4, s2_78779)), Value((-16.6)), Value(3.3)}; call(G.el_3403, undefined, t192880, uint32_t(3)); }), TX(2336)}; invoke(t192878, NM(154), SITE(121301), t192879, uint32_t(2)); }); });
(void)({ const Value t192881 = P14_78777; ({ const Value t192882[] = {({ const Value t192883[] = {Value(f13364(20.4, s2_78779)), Value((-16.6)), Value(3.3)}; call(G.el_3403, undefined, t192883, uint32_t(3)); }), Value((-20.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.9)}), listed({Value(0.6), TX(2336), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.5)})})}; invoke(t192881, NM(192), SITE(121302), t192882, uint32_t(4)); }); });
(void)({ const Value t192884 = P14_78777; ({ const Value t192885[] = {({ const Value t192886[] = {Value(f13364(20.4, s2_78779)), Value((-16.6)), Value(3.3)}; call(G.el_3403, undefined, t192886, uint32_t(3)); }), Value(0.3), TX(1408), Value(0.6)}; invoke(t192884, NM(156), SITE(121303), t192885, uint32_t(4)); }); });
}
}
Value b_78778 = TX(11108);
(void)({ const Value t192887 = P14_78777; ({ const Value t192888[] = {b_78778, Value((-27.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t192887, NM(192), SITE(121304), t192888, uint32_t(4)); }); });
(void)({ const Value t192889 = P14_78777; ({ const Value t192890[] = {b_78778, Value(0.4), TX(2299), Value(0.6)}; invoke(t192889, NM(156), SITE(121305), t192890, uint32_t(4)); }); });
for (Walk t192891(listed({listed({Value(10.0), Value(25.0)}), listed({Value(14.0), Value(27.4)}), listed({Value(52.0), Value(38.6)}), listed({Value(56.0), Value(41.0)})})); t192891.next();) { const Value t192892 = listOf(t192891.now()); Value x02_78783 = element(t192892, 0.0); Value x12_78784 = element(t192892, 1.0);
(void)({ const Value t192893 = P14_78777; ({ const Value t192894[] = {glue({TX(2295), x02_78783, TX(11109), Value((num(add(x02_78783, x12_78784)) / 2.0)), TX(11110), x12_78784, TX(11111)}), Value(0.4), ((equal(x02_78783, Value(10.0)) || equal(x02_78783, Value(56.0))) ? TX(1400) : TX(1339)), Value(0.7)}; invoke(t192893, NM(156), SITE(121306), t192894, uint32_t(4)); }); });
}
(void)({ const Value t192895 = P14_78777; ({ const Value t192896[] = {TX(11112), Value(0.4), TX(1339), Value(0.6)}; invoke(t192895, NM(156), SITE(121307), t192896, uint32_t(4)); }); });
return undefined;
}
// function 115353
Value w13374(const Call& c) { (void)c;   Box* x_78850 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y_78851 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t193419 = listOf(c[0]); Value a3_78853 = element(t193419, 0.0); Value b_78854 = element(t193419, 1.0); 
return glue({({ const Value t193420 = add(x_78850->v, a3_78853); ({ const Value t193421[] = {Value(1.0)}; invoke(t193420, NM(145), SITE(121511), t193421, uint32_t(1)); }); }), TX(25), ({ const Value t193422 = add(y_78851->v, b_78854); ({ const Value t193423[] = {Value(1.0)}; invoke(t193422, NM(145), SITE(121512), t193423, uint32_t(1)); }); })});
}
// g 115836
Value f13395(double d_78997) { Globals& G = *now_; 
return ({ const Value t194209[] = {glue({TX(2313), Value((61.0 - d_78997)), TX(11334), Value((61.4 - d_78997)), TX(2312), Value((88.0 + d_78997)), TX(25), Value((61.5 - d_78997)), TX(183), Value((90.0 + d_78997)), TX(25), Value((62.6 - d_78997)), TX(183), Value((90.6 + d_78997)), TX(11366), Value((90.4 + d_78997)), TX(11367), Value((90.0 + d_78997)), TX(25), Value((78.6 + d_78997)), TX(183), Value((88.0 + d_78997)), TX(25), Value((79.6 + d_78997)), TX(11337), Value((79.8 + d_78997)), TX(11368), Value((80.6 + d_78997)), TX(8189), Value((80.8 + d_78997)), TX(2344), Value((80.8 + d_78997))})}; call(G.sym_3368, undefined, t194209, uint32_t(1)); });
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
// skyJob 120078
Value w13609(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_80338 = c[0]; 
(void)({ const Value t201730 = made(SHAPE(1918), {get(q2_80338, NM(86), SITE(124597)), ({ const Value t201728 = get(self, NM(287), SITE(124598)); ({ const Value t201729[] = {q2_80338}; invoke(t201728, NM(2963), SITE(124599), t201729, uint32_t(1)); }); })}); set(self, NM(1804), t201730, SITE(124600)); t201730; });
return undefined;
}
// changed 120396
Value w13637(const Call& c) { Globals& G = *now_; (void)c;     Value level2_80416 = c[0]; Value r_80417 = c[1]; 
Value l_80418 = element(G.LEVELS3_3519, level2_80416);
return ({ const Value t202077 = ({ const Value t202075 = G.RULES_3516; ({ const Value t202076[] = {Value(function(w13638, "", 1, {}, 2))}; invoke(t202075, NM(41), SITE(124938), t202076, uint32_t(1)); }); }); ({ const Value t202078[] = {Value(function(w13639, "", 1, {l_80418, r_80417}, 2))}; invoke(t202077, NM(4), SITE(124939), t202078, uint32_t(1)); }); });
}
// function 120699
Value w13684(const Call& c) { (void)c;   Box* L2_80643 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_80644 = c.fn->held_()[1]; const Value m3_80645 = c.fn->held_()[2];  Value e_80648 = c[0]; Value i_80649 = c[1]; 
Value q2_80650 = ({ const Value t202521 = L2_80643->v; ({ const Value t202522[] = {e_80648}; invoke(t202521, NM(229), SITE(125321), t202522, uint32_t(1)); }); });
{ double k_80651 = 0.0;
for (; (k_80651 < 3.0); (k_80651 = (k_80651 + 1.0))) {
(void)({ double t202527 = ({ double t202525 = (num(i_80649) * 4.0); (t202525 + k_80651); }); ({ const double t202526 = (({ Value t202524 = element(q2_80650, k_80651); (num(t202524) - num(element(z_80644, k_80651))); }) / 255.0); put(m3_80645, Value(t202527), Value(t202526)); t202526; }); });
} }
return undefined;
}
// M4 121433
Value w13731(const Call& c) { (void)c;      
return ({ const Value t203466[] = {Value(16.0)}; construct(global(NM(485), SITE(126067)), t203466, uint32_t(1)); });
}
// rested 121736
Value w13755(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_81196 = c[0]; Value K_81197 = c[1]; Value s2_81198 = c[2]; Value H5_81199 = c[3]; 
Value w_81200 = get(A3_81196, NM(32), SITE(126629)); Value t_81201 = get(A3_81196, NM(1405), SITE(126630));
for (Walk t204069(({ const Value t204070 = get(get(A3_81196, NM(1698), SITE(126631)), NM(173), SITE(126632)); invoke(t204070, NM(1114), SITE(126633), nullptr, uint32_t(0)); })); t204069.next();) { Value e_81202 = t204069.now();
for (Walk t204071(get(e_81202, NM(413), SITE(126634))); t204071.next();) { Value i_81203 = t204071.now();
{
Value v_81204 = ({ Value t204073; t204073 = ({ const Value t204074 = i_81203; if (t204074.none()) goto L204072; get(t204074, NM(757), SITE(126635)); }); L204072: t204073; });
if (((!truthy(({ Value t204076; t204076 = ({ const Value t204077 = v_81204; if (t204077.none()) goto L204075; get(t204077, NM(1352), SITE(126636)); }); L204075: t204076; })) || ({ Value t204078 = get(i_81203, NM(76), SITE(126637)); less(t204078, Value((num(s2_81198) - 30.0)), 0); })) || ({ Value t204079 = get(i_81203, NM(76), SITE(126638)); less(t204079, add(s2_81198, Value(900.0)), 1); }))) {
continue;
}
if (!(std::fabs(({ Value t204080 = get(v_81204, NM(1854), SITE(126639)); (num(t204080) - num(get(self, NM(94), SITE(126640)))); })) < 0.4)) {
{
(void)({ const Value t204081 = get(self, NM(94), SITE(126641)); set(v_81204, NM(1854), t204081, SITE(126642)); t204081; });
Value was_81205 = ({ const Value t204082 = get(v_81204, NM(1363), SITE(126643)); truthy(t204082) ? t204082 : Value(array()); });
(void)({ const Value t204089 = ({ const Value t204087 = ({ const Value t204085 = ({ const Value t204083 = K_81197; ({ const Value t204084[] = {made(SHAPE(1792), {get(v_81204, NM(81), SITE(126644)), get(v_81204, NM(74), SITE(126645)), get(v_81204, NM(78), SITE(126646)), get(v_81204, NM(18), SITE(126647)), get(v_81204, NM(1352), SITE(126648)), Value(function(w13756, "r", 1, {w_81200, v_81204}, 2))})}; invoke(t204083, NM(1443), SITE(126649), t204084, uint32_t(1)); }); }); ({ const Value t204086[] = {Value(function(w13757, "", 1, {}, 2))}; invoke(t204085, NM(4), SITE(126650), t204086, uint32_t(1)); }); }); ({ const Value t204088[] = {Value(function(w13758, "", 2, {was_81205, i_81203, v_81204}, 2))}; invoke(t204087, NM(41), SITE(126651), t204088, uint32_t(1)); }); }); set(v_81204, NM(1363), t204089, SITE(126652)); t204089; });
}
}
for (Walk t204090(get(v_81204, NM(1363), SITE(126653))); t204090.next();) { Value o_81210 = t204090.now();
{
double d_81211 = (num(get(o_81210, NM(81), SITE(126654))) - num(s2_81198));
if ((d_81211 < (-14.0))) {
continue;
}
const Value t204094 = listOf(({ const Value t204092 = o_81210; Value t204091 = get(t204092, NM(3061), SITE(126655)); if (!truthy(t204091)) { t204091 = ({ const Value t204093[] = {o_81210, get(get(w_81200, NM(62), SITE(126657)), NM(1), SITE(126658))}; call(G.specOf_3501, undefined, t204093, uint32_t(2)); }); set(t204092, NM(3061), t204091, SITE(126656)); } t204091; })); Value key7_81212 = element(t204094, 0.0); Value spec_81213 = element(t204094, 1.0); Value parts3_81214 = ({ const Value t204095 = get(A3_81196, NM(1698), SITE(126659)); ({ const Value t204096[] = {key7_81212, spec_81213}; invoke(t204095, NM(898), SITE(126660), t204096, uint32_t(2)); }); });
if (!truthy(parts3_81214)) {
continue;
}
Value st4_81215 = ({ const Value t204097[] = {o_81210, Value(function(w13759, "", 0, {o_81210, H5_81199}, 2))}; call(G.sure_3577, undefined, t204097, uint32_t(2)); });
if (truthy(st4_81215)) {
(void)({ const Value t204098 = parts3_81214; ({ const Value t204099[] = {Value(function(w13760, "", 2, {st4_81215, o_81210, t_81201, s2_81198, v_81204, self}, 2))}; invoke(t204098, NM(12), SITE(126661), t204099, uint32_t(1)); }); });
}
}
}
}
}
}
return undefined;
}
// function 122391
Value w13826(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_81537 = c.fn->held_()[0]; const Value st4_81503 = c.fn->held_()[1]; const Value s2_81506 = c.fn->held_()[2];   
return ({ const Value t205377 = get(self, NM(96), SITE(127804)); ({ const Value t205378[] = {self, K_81537, st4_81503, s2_81506}; invoke(t205377, NM(271), SITE(127805), t205378, uint32_t(4)); }); });
}
// top 123803
Value w13977(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_82464 = c[0]; 
const Value t207126 = listOf(get(self, NM(195), SITE(129426))); Value a2_82465 = element(t207126, 0.0); Value b_82466 = element(t207126, 1.0); Value c2_82467 = element(t207126, 2.0);
if ((({ Value t207127 = element(b_82466, 0.0); (num(t207127) - num(element(a2_82465, 0.0))); }) < 1.0)) {
return ({ const Value t207128[] = {element(b_82466, 1.0), element(c2_82467, 1.0), Value(({ double t207130 = (num(u_82464) - num(element(b_82466, 0.0))); (t207130 / ({ Value t207129 = element(c2_82467, 0.0); (num(t207129) - num(element(b_82466, 0.0))); })); }))}; call(G.mix9_3640, undefined, t207128, uint32_t(3)); });
}
return (less(u_82464, element(b_82466, 0.0), 0) ? ({ const Value t207131[] = {element(a2_82465, 1.0), element(b_82466, 1.0), Value(({ double t207133 = (num(u_82464) - num(element(a2_82465, 0.0))); (t207133 / ({ Value t207132 = element(b_82466, 0.0); (num(t207132) - num(element(a2_82465, 0.0))); })); }))}; call(G.mix9_3640, undefined, t207131, uint32_t(3)); }) : ({ const Value t207134[] = {element(b_82466, 1.0), element(c2_82467, 1.0), Value(({ double t207136 = (num(u_82464) - num(element(b_82466, 0.0))); (t207136 / ({ Value t207135 = element(c2_82467, 0.0); (num(t207135) - num(element(b_82466, 0.0))); })); }))}; call(G.mix9_3640, undefined, t207134, uint32_t(3)); }));
}
// speaker 123964
Value w14020(const Call& c) { (void)c;     Value D9_82667 = c[0]; Value b_82668 = c[1]; Value h4_82669 = c[2]; Value r_82670 = c[3]; Value t207482 = c[4]; if (t207482.undef()) t207482 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_82671 = t207482; 
(void)({ const Value t207483 = D9_82667; ({ const Value t207484[] = {({ const Value t207485 = D9_82667; ({ const Value t207486[] = {b_82668, h4_82669, r_82670}; invoke(t207485, NM(40), SITE(129623), t207486, uint32_t(3)); }); }), col_82671}; invoke(t207483, NM(154), SITE(129624), t207484, uint32_t(2)); }); });
(void)({ const Value t207487 = D9_82667; ({ const Value t207488[] = {({ const Value t207489 = D9_82667; ({ const Value t207490[] = {b_82668, h4_82669, r_82670}; invoke(t207489, NM(40), SITE(129625), t207490, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t207487, NM(306), SITE(129626), t207488, uint32_t(4)); }); });
(void)({ const Value t207491 = D9_82667; ({ const Value t207492[] = {({ const Value t207493 = D9_82667; ({ const Value t207494[] = {b_82668, h4_82669, Value((num(r_82670) * 0.72))}; invoke(t207493, NM(40), SITE(129627), t207494, uint32_t(3)); }); }), Value(0.3), TX(1408), Value(0.8)}; invoke(t207491, NM(306), SITE(129628), t207492, uint32_t(4)); }); });
return undefined;
}
// tube7 124717
Value f14070(Value t_82821, double w_82822, Value P14_82818, Value D9_82817) { 
(void)({ const Value t208442 = P14_82818; ({ const Value t208443[] = {({ const Value t208444 = D9_82817; ({ const Value t208445[] = {t_82821, Value(false)}; invoke(t208444, NM(571), SITE(130077), t208445, uint32_t(2)); }); }), Value((w_82822 + 0.6)), TX(1408), Value(0.35)}; invoke(t208442, NM(156), SITE(130078), t208443, uint32_t(4)); }); });
(void)({ const Value t208446 = P14_82818; ({ const Value t208447[] = {({ const Value t208448 = D9_82817; ({ const Value t208449[] = {t_82821, Value(false)}; invoke(t208448, NM(571), SITE(130079), t208449, uint32_t(2)); }); }), Value(w_82822), listed({Value(168.0), Value(173.0), Value(176.0)}), Value(1.0)}; invoke(t208446, NM(156), SITE(130080), t208447, uint32_t(4)); }); });
(void)({ const Value t208450 = P14_82818; ({ const Value t208451[] = {({ const Value t208452 = D9_82817; ({ const Value t208453[] = {t_82821, Value(false)}; invoke(t208452, NM(571), SITE(130081), t208453, uint32_t(2)); }); }), Value((w_82822 * 0.72)), listed({Value(204.0), Value(208.0), Value(210.0)}), Value(1.0)}; invoke(t208450, NM(156), SITE(130082), t208451, uint32_t(4)); }); });
(void)({ const Value t208454 = P14_82818; ({ const Value t208455[] = {({ const Value t208456 = D9_82817; ({ const Value t208457[] = {t_82821, Value(false)}; invoke(t208456, NM(571), SITE(130083), t208457, uint32_t(2)); }); }), Value((w_82822 * 0.3)), listed({Value(236.0), Value(239.0), Value(240.0)}), Value(0.8)}; invoke(t208454, NM(156), SITE(130084), t208455, uint32_t(4)); }); });
return undefined;
}
// upright2 125464
Value w14112(const Call& c) { (void)c;     Value box10_82953 = c[0]; 
return Value((equal(Value(kindOf(globalOr(NM(34)))), TX(24)) ? ({ Value t209310 = get(box10_82953, NM(155), SITE(130498)); less(t209310, get(box10_82953, NM(32), SITE(130499)), 1); }) : ({ Value t209311 = global(NM(35), SITE(130500)); less(t209311, global(NM(34), SITE(130501)), 1); })));
}
// dial 125605
Value w14137(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_83042 = c[0]; Value K_83043 = c[1]; Value cx_83044 = c[2]; Value cy_83045 = c[3]; Value r_83046 = c[4]; Value over18_83047 = c[5]; 
(void)({ const Value t209476 = x_83042; invoke(t209476, NM(54), SITE(130650), nullptr, uint32_t(0)); });
if (truthy(get(K_83043, NM(40), SITE(130651)))) {
{
(void)({ const Value t209477 = x_83042; invoke(t209477, NM(132), SITE(130652), nullptr, uint32_t(0)); });
(void)({ const Value t209478 = x_83042; ({ const Value t209479[] = {cx_83044, cy_83045, r_83046, Value(0.0), Value(7.0)}; invoke(t209478, NM(146), SITE(130653), t209479, uint32_t(5)); }); });
(void)({ const Value t209480 = TX(12996); set(x_83042, NM(49), t209480, SITE(130654)); t209480; });
(void)({ const Value t209481 = x_83042; invoke(t209481, NM(134), SITE(130655), nullptr, uint32_t(0)); });
Value n3_83048 = ({ Value t209483 = G.CLEAN_3675; element(t209483, ({ const Value t209482[] = {get(get(K_83043, NM(898), SITE(130656)), NM(78), SITE(130657))}; call(G.bodyOf_158, undefined, t209482, uint32_t(1)); })); });
if (truthy(n3_83048)) {
{
(void)({ const Value t209484 = x_83042; invoke(t209484, NM(132), SITE(130658), nullptr, uint32_t(0)); });
(void)({ const Value t209485 = x_83042; ({ const Value t209486[] = {cx_83044, cy_83045, Value((num(r_83046) * num(n3_83048))), Value(0.0), Value(7.0)}; invoke(t209485, NM(146), SITE(130659), t209486, uint32_t(5)); }); });
}
}
(void)({ const Value t209487 = x_83042; invoke(t209487, NM(254), SITE(130660), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t209488 = x_83042; ({ const Value t209489[] = {get(get(K_83043, NM(81), SITE(130661)), NM(290), SITE(130662)), Value((num(cx_83044) - (num(r_83046) * num(over18_83047)))), Value((num(cy_83045) - (num(r_83046) * num(over18_83047)))), Value(((2.0 * num(r_83046)) * num(over18_83047))), Value(((2.0 * num(r_83046)) * num(over18_83047)))}; invoke(t209488, NM(152), SITE(130663), t209489, uint32_t(5)); }); });
(void)({ const Value t209490 = x_83042; invoke(t209490, NM(61), SITE(130664), nullptr, uint32_t(0)); });
return undefined;
}
// ease 126043
Value w14203(const Call& c) { Globals& G = *now_; (void)c;      
return G.ease7_3703;
}
// wallfan 126751
Value w14308(const Call& c) { Globals& G = *now_; (void)c;     Value p_83458 = c[0]; Value s2_83459 = c[1]; 
(void)({ const Value t210559 = p_83458; ({ const Value t210560[] = {listed({listed({Value(0.0), Value((-0.24))}), listed({Value(0.0), Value((-0.12))})}), TX(2404), Value(0.03)}; invoke(t210559, NM(156), SITE(131406), t210560, uint32_t(3)); }); });
(void)({ const Value t210561 = p_83458; ({ const Value t210562[] = {Value(0.0), Value(0.0), Value(0.21), TX(13088), TX(13028), Value(0.012)}; invoke(t210561, NM(80), SITE(131407), t210562, uint32_t(6)); }); });
(void)({ const Value t210563 = p_83458; ({ const Value t210564[] = {Value(0.0), Value(0.0), Value(function(w14309, "", 1, {}, 2)), ({ const Value t210565 = get(s2_83459, NM(100), SITE(131408)); truthy(t210565) ? t210565 : Value(0.0); })}; invoke(t210563, NM(404), SITE(131409), t210564, uint32_t(4)); }); });
for (Walk t210566(listed({Value(0.07), Value(0.14)})); t210566.next();) { Value r_83464 = t210566.now();
(void)({ const Value t210567 = p_83458; ({ const Value t210568[] = {Value(0.0), Value(0.0), r_83464, Value(0.0), Value(G.TAU58_3700), TX(13089), Value(0.006)}; invoke(t210567, NM(146), SITE(131410), t210568, uint32_t(7)); }); });
}
(void)({ const Value t210569 = p_83458; ({ const Value t210570[] = {Value(0.0), Value(0.0), Value(0.035), TX(2404)}; invoke(t210569, NM(80), SITE(131411), t210570, uint32_t(4)); }); });
Value u_83460 = ({ const Value t210571 = get(s2_83459, NM(93), SITE(131412)); truthy(t210571) ? t210571 : Value(0.0); });
(void)({ const Value t210572 = get(p_83458, NM(0), SITE(131413)); invoke(t210572, NM(132), SITE(131414), nullptr, uint32_t(0)); });
(void)({ const Value t210573 = get(p_83458, NM(0), SITE(131415)); ({ const Value t210574[] = {Value(0.04), Value((-0.17))}; invoke(t210573, NM(139), SITE(131416), t210574, uint32_t(2)); }); });
{ double n3_83465 = 1.0;
for (; (n3_83465 < 6.0); (n3_83465 = (n3_83465 + 1.0))) {
(void)({ const Value t210576 = get(p_83458, NM(0), SITE(131417)); ({ const Value t210577[] = {Value((0.04 + (n3_83465 * 0.045))), Value(({ double t210580 = ((-0.17) - (n3_83465 * 0.012)); (t210580 + (({ double t210579 = (std::sin(({ double t210578 = (num(u_83460) * 13.0); (t210578 - (n3_83465 * 1.3)); })) * 0.012); (t210579 * n3_83465); }) * 0.5)); }))}; invoke(t210576, NM(138), SITE(131418), t210577, uint32_t(2)); }); });
} }
(void)({ const Value t210581 = p_83458; ({ const Value t210582[] = {TX(13090), Value(0.014)}; invoke(t210581, NM(196), SITE(131419), t210582, uint32_t(2)); }); });
return undefined;
}
// torquecase 126897
Value w14334(const Call& c) { (void)c;     Value p_83546 = c[0]; Value t210830 = c[1]; if (t210830.undef()) t210830 = Value(object()); Value s2_83547 = t210830; 
(void)({ const Value t210831 = p_83546; ({ const Value t210832[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.05), TX(3619), Value(1.0), Value(0.012)}; invoke(t210831, NM(97), SITE(131559), t210832, uint32_t(7)); }); });
if (truthy(get(s2_83547, NM(425), SITE(131560)))) {
{
(void)({ const Value t210833 = p_83546; ({ const Value t210834[] = {Value(0.0), Value(0.05), Value(0.56), Value(0.012), TX(349)}; invoke(t210833, NM(97), SITE(131561), t210834, uint32_t(5)); }); });
(void)({ const Value t210835 = p_83546; ({ const Value t210836[] = {Value(0.0), Value(0.055), Value(function(w14335, "", 1, {}, 2)), Value(1.2)}; invoke(t210835, NM(404), SITE(131562), t210836, uint32_t(4)); }); });
}
}
if (!equal(get(s2_83547, NM(404), SITE(131563)), Value(0.0))) {
(void)({ const Value t210837 = p_83546; ({ const Value t210838[] = {listed({listed({Value(0.04), Value(0.062)}), listed({Value(0.5), Value(0.062)})}), TX(3466), Value(0.022)}; invoke(t210837, NM(156), SITE(131564), t210838, uint32_t(3)); }); });
}
return undefined;
}
// function 126943
Value w14345(const Call& c) { (void)c;   Box* s2_83562 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_83562->v = Value(Jmod((num(s2_83562->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// paper 127385
Value w14397(const Call& c) { (void)c;     Value c2_83711 = c[0]; Value w_83712 = c[1]; Value h4_83713 = c[2]; 
(void)(c2_83711 = ({ const Value t211187 = c2_83711; truthy(t211187) ? t211187 : ({ const Value t211185 = global(NM(30), SITE(131747)); ({ const Value t211186[] = {TX(303)}; invoke(t211185, NM(591), SITE(131748), t211186, uint32_t(1)); }); }); }));
if ((less(get(c2_83711, NM(51), SITE(131749)), w_83712, 0) || less(get(c2_83711, NM(338), SITE(131750)), h4_83713, 0))) {
{
(void)({ Value t211189 = c2_83711; ({ const double t211188 = Jmax(num(get(c2_83711, NM(51), SITE(131751))), num(w_83712)); set(t211189, NM(51), Value(t211188), SITE(131752)); t211188; }); });
(void)({ Value t211191 = c2_83711; ({ const double t211190 = Jmax(num(get(c2_83711, NM(338), SITE(131753))), num(h4_83713)); set(t211191, NM(338), Value(t211190), SITE(131754)); t211190; }); });
}
}
return c2_83711;
}
// stand 127678
Value w14419(const Call& c) { Globals& G = *now_; (void)c;     Value o_83853 = c[0]; Value u_83854 = c[1]; 
return ({ const Value t211394[] = {o_83853, Value(G.STAND2_3829), Value((1.0 + (std::sin((num(u_83854) * 1.4)) * 0.5))), Value(2.0), TX(1968), TX(18)}; call(G.pose2_3845, undefined, t211394, uint32_t(6)); });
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
// function 128770
Value w14509(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const bool lid6_84239 = truthy(c.fn->held_()[0]);   
if (lid6_84239) {
(void)({ const double t212692 = 1.0; set(self, NM(3185), Value(t212692), SITE(132756)); t212692; });
}
(void)({ const double t212693 = Jmax(num(get(self, NM(879), SITE(132757))), 1.0); set(self, NM(879), Value(t212693), SITE(132758)); t212693; });
return undefined;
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
// at 130487
Value w14608(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_85096 = c[0]; Value q2_85097 = c[1]; Value x_85098 = c[2]; Value side7_85099 = c[3]; Value up6_85100 = c[4]; 
return ({ const Value t215337 = get(A3_85096, NM(1405), SITE(135184)); ({ const Value t215338[] = {add(get(q2_85097, NM(6), SITE(135185)), x_85098), add(({ const Value t215339 = get(q2_85097, NM(77), SITE(135186)); truthy(t215339) ? t215339 : Value(0.0); }), side7_85099), up6_85100}; invoke(t215337, NM(794), SITE(135187), t215338, uint32_t(3)); }); });
}
// setCar 131088
Value w14660(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_85440 = c[0]; Value car3_85441 = c[1]; Value track3_85442 = c[2]; 
if (truthy(get(self, NM(3274), SITE(135971)))) {
(void)({ const double t216148 = 0.0; set(get(self, NM(3274), SITE(135972)), NM(86), Value(t216148), SITE(135973)); t216148; });
}
(void)({ const Value t216149 = i_85440; set(self, NM(78), t216149, SITE(135974)); t216149; });
(void)({ const Value t216150 = car3_85441; set(self, NM(898), t216150, SITE(135975)); t216150; });
(void)({ const Value t216151 = track3_85442; set(self, NM(1405), t216151, SITE(135976)); t216151; });
(void)({ const Value t216153 = ({ const Value t216152[] = {i_85440}; call(G.shape10_3912, undefined, t216152, uint32_t(1)); }); set(self, NM(9), t216153, SITE(135977)); t216153; });
(void)({ const double t216154 = 0.0; set(self, NM(2078), Value(t216154), SITE(135978)); t216154; });
(void)({ const Value t216155 = get(self, NM(2108), SITE(135979)); ({ const Value t216156[] = {i_85440, ({ Obj* t216157 = object(2); copyInto(t216157, car3_85441); t216157->put(NM(1405), track3_85442); Value{t216157}; })}; invoke(t216155, NM(2170), SITE(135980), t216156, uint32_t(2)); }); });
return undefined;
}
// ahead 131123
Value w14667(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ve_85446 = c[0]; Value FIN_85447 = c[1]; Value end_85448 = c[2]; 
(void)({ const bool t216176 = !!truthy(ve_85446); set(self, NM(2017), Value(t216176), SITE(136005)); t216176; });
if ((!truthy(get(self, NM(2236), SITE(136006))) || !truthy(ve_85446))) {
{
if (truthy(({ const Value t216180 = get(self, NM(1441), SITE(136007)); !truthy(t216180) ? t216180 : Value(!truthy(({ const Value t216179 = ve_85446; !truthy(t216179) ? t216179 : ({ const Value t216177 = get(self, NM(1441), SITE(136008)); ({ const Value t216178[] = {Value((1.0 / 60.0))}; invoke(t216177, NM(433), SITE(136009), t216178, uint32_t(1)); }); }); }))); }))) {
(void)({ const Value t216181 = self; invoke(t216181, NM(2237), SITE(136010), nullptr, uint32_t(0)); });
}
return null;
}
}
if (!truthy(get(self, NM(1441), SITE(136011)))) {
{
if (!truthy(get(self, NM(2509), SITE(136012)))) {
(void)({ const Value t216192 = ({ const Value t216190 = ({ const Value t216182 = global(NM(1742), SITE(136013)); ({ const Value t216183[] = {listed({({ const Value t216184 = global(NM(1742), SITE(136014)); ({ const Value t216185[] = {G.ride_exports_3523}; invoke(t216184, NM(1743), SITE(136015), t216185, uint32_t(1)); }); }), ({ const Value t216186 = global(NM(1742), SITE(136016)); ({ const Value t216187[] = {G.meet_exports_3016}; invoke(t216186, NM(1743), SITE(136017), t216187, uint32_t(1)); }); }), ({ const Value t216188 = global(NM(1742), SITE(136018)); ({ const Value t216189[] = {G.crash_exports_3697}; invoke(t216188, NM(1743), SITE(136019), t216189, uint32_t(1)); }); })})}; invoke(t216182, NM(232), SITE(136020), t216183, uint32_t(1)); }); }); ({ const Value t216191[] = {Value(function(w14668, "", 1, {self}, 2)), Value(function(w14669, "", 1, {self}, 2))}; invoke(t216190, NM(1224), SITE(136021), t216191, uint32_t(2)); }); }); set(self, NM(2509), t216192, SITE(136022)); t216192; });
}
return null;
}
}
Value R3_85449 = get(self, NM(65), SITE(136023)); double s2_85450 = (Jround((num(get(ve_85446, NM(81), SITE(136024))) / 100.0)) * 100.0);
if ((((({ Value t216193 = get(R3_85449, NM(799), SITE(136025)); !equal(t216193, get(ve_85446, NM(90), SITE(136026))); }) || !equal(get(R3_85449, NM(81), SITE(136027)), Value(s2_85450))) || !equal(get(R3_85449, NM(1594), SITE(136028)), FIN_85447)) || !equal(get(R3_85449, NM(82), SITE(136029)), end_85448))) {
{
(void)({ const Value t216194 = global(NM(2), SITE(136030)); ({ const Value t216195[] = {R3_85449, made(SHAPE(2033), {get(ve_85446, NM(90), SITE(136031)), Value(s2_85450), FIN_85447, end_85448})}; invoke(t216194, NM(400), SITE(136032), t216195, uint32_t(2)); }); });
Value w_85455 = ({ const Value t216198 = ({ const Value t216196 = self; ({ const Value t216197[] = {get(ve_85446, NM(90), SITE(136033)), made(SHAPE(2034), {Value(s2_85450), FIN_85447, end_85448})}; invoke(t216196, NM(63), SITE(136034), t216197, uint32_t(2)); }); }); set(R3_85449, NM(90), t216198, SITE(136035)); t216198; });
(void)({ const Value t216199 = Value(function(w14670, "", 1, {ve_85446}, 2)); set(w_85455, NM(465), t216199, SITE(136036)); t216199; });
}
}
return get(self, NM(1441), SITE(136037));
}
// row4 131531
Value w14703(const Call& c) { (void)c;     Value cars6_85653 = c[0]; Value by2_85654 = c[1]; 
return ({ const Value t216844 = f4192(cars6_85653, by2_85654); ({ const Value t216845[] = {Value(function(w14704, "", 1, {}, 2))}; invoke(t216844, NM(447), SITE(136718), t216845, uint32_t(1)); }); });
}
// called 131636
Value w14732(const Call& c) { Globals& G = *now_; (void)c;     Value c2_85695 = c[0]; 
return ({ const Value t216995 = ({ const Value t216994[] = {get(c2_85695, NM(78), SITE(136837))}; call(G.own6_3939, undefined, t216994, uint32_t(1)); }); truthy(t216995) ? t216995 : get(get(c2_85695, NM(1175), SITE(136838)), NM(18), SITE(136839)); });
}
// often 132857
Value w14842(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_86021 = c[0]; 
(void)({ const Value t218399 = ({ const Value t218397 = get(self, NM(3331), SITE(138225)); ({ const Value t218398[] = {Value(function(w14843, "", 1, {self}, 2))}; invoke(t218397, NM(4), SITE(138226), t218398, uint32_t(1)); }); }); set(self, NM(3331), t218399, SITE(138227)); t218399; });
return ({ const Value t218405 = ({ const Value t218400 = G.FEW3_3962; ({ const Value t218401[] = {Value(function(w14844, "", 1, {self}, 2))}; invoke(t218400, NM(8), SITE(138228), t218401, uint32_t(1)); }); }); truthy(t218405) ? t218405 : Value((({ Value t218404 = get(self, NM(93), SITE(138229)); (num(t218404) - num(({ const Value t218403 = ({ Value t218402 = get(self, NM(1904), SITE(138230)); element(t218402, get(c2_86021, NM(935), SITE(138231))); }); !t218403.none() ? t218403 : Value((-99.0)); }))); }) < 30.0)); });
}
// function 132859
Value w14845(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_86023 = c.fn->held_()[0];  Value t_86025 = c[0]; 
return Value(less(Value((num(get(self, NM(93), SITE(138236))) - num(t_86025))), s2_86023, 0));
}
// at9 133237
Value w14899(const Call& c) { (void)c;     Value e_86200 = c[0]; Value r_86201 = restArgs(c, 1); 
return Value((truthy(({ const Value t219039 = r_86201; ({ const Value t219040[] = {get(e_86200, NM(348), SITE(138899))}; invoke(t219039, NM(241), SITE(138900), t219040, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 133252
Value w14911(const Call& c) { (void)c;     Value e_86218 = c[0]; 
return Value((({ double t219118 = ({ Value t219115 = ({ const Value t219111 = e_86218; ({ const Value t219112[] = {TX(1654), TX(13486), TX(1708)}; invoke(t219111, NM(6), SITE(138938), t219112, uint32_t(3)); }); }); (num(t219115) * num(({ const Value t219113 = e_86218; ({ const Value t219114[] = {Value(0.0), Value(5.0)}; invoke(t219113, NM(350), SITE(138939), t219114, uint32_t(2)); }); }))); }); (t219118 * num(add(Value(0.1), ({ const Value t219116 = e_86218; ({ const Value t219117[] = {Value(55.0), Value(165.0)}; invoke(t219116, NM(368), SITE(138940), t219117, uint32_t(2)); }); })))); }) * 0.6));
}
// function 133338
Value w14992(const Call& c) { Globals& G = *now_; (void)c;     Value e_86299 = c[0]; 
return Value((({ double t219716 = ({ Value t219713 = ({ const Value t219710[] = {e_86299, TX(13514), TX(13511), TX(162), TX(13515)}; call(G.at9_3975, undefined, t219710, uint32_t(5)); }); (num(t219713) * num(({ Value t219712 = ({ Value t219711 = get(e_86299, NM(292), SITE(139232)); add(t219711, Value((0.7 * num(get(e_86299, NM(3415), SITE(139233)))))); }); add(t219712, Value((truthy(get(e_86299, NM(1290), SITE(139235))) ? (0.4 * num(get(e_86299, NM(223), SITE(139234)))) : 0.0))); }))); }); (t219716 * num(({ const Value t219714 = e_86299; ({ const Value t219715[] = {Value(95.0), Value(300.0)}; invoke(t219714, NM(368), SITE(139236), t219715, uint32_t(2)); }); }))); }) * 0.9));
}
// function 133486
Value w15121(const Call& c) { Globals& G = *now_; (void)c;     Value e_86431 = c[0]; 
return Value((0.4 + (0.6 * num(({ const Value t220497[] = {e_86431}; call(G.warm13_3990, undefined, t220497, uint32_t(1)); })))));
}
// function 133633
Value w15216(const Call& c) { (void)c;     Value e_86531 = c[0]; 
return Value(({ double t221136 = ({ double t221135 = ({ Value t221132 = ({ const Value t221128 = e_86531; ({ const Value t221129[] = {TX(1708), TX(13171), TX(168), TX(44)}; invoke(t221128, NM(6), SITE(139936), t221129, uint32_t(4)); }); }); (num(t221132) * num(({ const Value t221130 = e_86531; ({ const Value t221131[] = {Value((-4.0)), Value(2.0)}; invoke(t221130, NM(350), SITE(139937), t221131, uint32_t(2)); }); }))); }); (t221135 * num(({ const Value t221133 = e_86531; ({ const Value t221134[] = {Value(52.0), Value(225.0)}; invoke(t221133, NM(368), SITE(139938), t221134, uint32_t(2)); }); }))); }); (t221136 * (truthy(get(e_86531, NM(2879), SITE(139939))) ? 1.0 : 2.0)); }));
}
// function 133640
Value w15223(const Call& c) { (void)c;     Value e_86538 = c[0]; 
return Value((({ double t221192 = ({ Value t221189 = ({ const Value t221186 = e_86538; ({ const Value t221187[] = {TX(1708), TX(168), TX(44)}; invoke(t221186, NM(6), SITE(139964), t221187, uint32_t(3)); }); }); (num(t221189) * num(({ Value t221188 = get(e_86538, NM(292), SITE(139965)); add(t221188, Value((0.6 * num(get(e_86538, NM(3415), SITE(139966)))))); }))); }); (t221192 * num(({ const Value t221190 = e_86538; ({ const Value t221191[] = {Value(118.0), Value(240.0), Value(8.0)}; invoke(t221190, NM(368), SITE(139967), t221191, uint32_t(3)); }); }))); }) * 1.2));
}
// function 133665
Value w15249(const Call& c) { (void)c;     Value e_86564 = c[0]; 
return Value(({ double t221390 = ({ double t221389 = ({ Value t221386 = ({ const Value t221382 = e_86564; ({ const Value t221383[] = {Value(90.0), Value(195.0)}; invoke(t221382, NM(368), SITE(140071), t221383, uint32_t(2)); }); }); (num(t221386) * num(({ const Value t221384 = e_86564; ({ const Value t221385[] = {Value((-3.0)), Value(3.0)}; invoke(t221384, NM(350), SITE(140072), t221385, uint32_t(2)); }); }))); }); (t221389 * num(({ const Value t221387 = e_86564; ({ const Value t221388[] = {TX(1708)}; invoke(t221387, NM(6), SITE(140073), t221388, uint32_t(1)); }); }))); }); (t221390 * double(less(get(e_86564, NM(155), SITE(140074)), Value(1700.0), 0))); }));
}
// function 133779
Value w15284(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value what_86624 = c.fn->held_()[0]; const Value r_86625 = c.fn->held_()[1];  Value i_86626 = c[0]; 
return Value((equal(get(i_86626, NM(140), SITE(140296)), what_86624) && less(Value(({ double t221718 = ({ Value t221717 = get(i_86626, NM(81), SITE(140297)); (num(t221717) - num(get(self, NM(1680), SITE(140298)))); }); Jhypot(t221718, num(get(i_86626, NM(74), SITE(140299)))); })), r_86625, 0)));
}
// function 134264
Value w15343(const Call& c) { Globals& G = *now_; (void)c;   const Value e_86855 = c.fn->held_()[0];  const Value t222653 = listOf(c[0]); Value k_86875 = element(t222653, 0.0); Value L2_86876 = element(t222653, 1.0); Value f3_86877 = element(t222653, 2.0); 
return listed({k_86875, L2_86876, Value(({ Value t222660 = ({ const Value t222654[] = {({ const Value t222655[] = {e_86855}; call(f3_86877, undefined, t222655, uint32_t(1)); })}; call(G.lim4_3994, undefined, t222654, uint32_t(1)); }); (num(t222660) * (equal(k_86875, TX(798)) ? 1.0 : ({ double t222659 = ({ double t222658 = (1.0 - num(({ const Value t222656[] = {Value((num(get(e_86855, NM(237), SITE(141198))) / 14.0))}; call(G.lim4_3994, undefined, t222656, uint32_t(1)); }))); (t222658 * ((((less(get(e_86855, NM(69), SITE(141200)), Value(0.1), 1) && !equal(k_86875, TX(13581))) && !equal(k_86875, TX(13582))) && !equal(k_86875, TX(13583))) ? (1.0 - (0.85 * num(({ const Value t222657[] = {Value((num(get(e_86855, NM(69), SITE(141199))) * 2.0))}; call(G.lim4_3994, undefined, t222657, uint32_t(1)); })))) : 1.0)); }); (t222659 * (1.0 - num(get(e_86855, NM(816), SITE(141201))))); }))); }))});
}
// db2 134310
Value w15350(const Call& c) { (void)c;     Value x_86911 = c[0]; 
return Value(Jpow(10.0, (num(x_86911) / 20.0)));
}
// warm 134403
Value w15360(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value L2_86923 = c[0]; 
return ({ const Value t222802 = self; ({ const Value t222803[] = {L2_86923}; invoke(t222802, NM(483), SITE(141362), t222803, uint32_t(1)); }); });
}
// duo 135852
Value w15535(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value moment_87599 = c[0]; Value t225029 = c[1]; if (t225029.undef()) t225029 = Value(1.0); Value chance_87600 = t225029; 
if ((less(lengthOf(({ const Value t225030 = global(NM(2), SITE(143452)); ({ const Value t225031[] = {get(self, NM(141), SITE(143453))}; invoke(t225030, NM(415), SITE(143454), t225031, uint32_t(1)); }); }), SITE(143455)), Value(2.0), 0) || less(({ const Value t225032 = self; invoke(t225032, NM(1274), SITE(143456), nullptr, uint32_t(0)); }), chance_87600, 1))) {
return Value(false);
}
Value now3_87601 = ({ const Value t225033 = global(NM(997), SITE(143457)); invoke(t225033, NM(907), SITE(143458), nullptr, uint32_t(0)); }); Value told4_87602 = ({ const Value t225035 = self; Value t225034 = get(t225035, NM(2201), SITE(143459)); if (!truthy(t225034)) { t225034 = Value(object()); set(t225035, NM(2201), t225034, SITE(143460)); } t225034; }); Value n3_87603 = ({ const Value t225037 = ({ const Value t225036 = element(G.DUO_4040, moment_87599); truthy(t225036) ? t225036 : Value(array()); }); ({ const Value t225038[] = {Value(function(w15536, "", 1, {now3_87601, told4_87602, self}, 2))}; invoke(t225037, NM(4), SITE(143461), t225038, uint32_t(1)); }); });
if (!truthy(lengthOf(n3_87603, SITE(143462)))) {
return Value(false);
}
Value k_87604 = element(n3_87603, std::floor(({ Value t225040 = ({ const Value t225039 = self; invoke(t225039, NM(1274), SITE(143463), nullptr, uint32_t(0)); }); (num(t225040) * num(lengthOf(n3_87603, SITE(143464)))); }))); Value seq_87605 = ({ const Value t225048 = ({ Arr* t225041 = array(2); spread(t225041, ({ const Value t225043 = ({ Value t225042 = get(get(self, NM(141), SITE(143465)), NM(98), SITE(143466)); element(t225042, add(TX(13618), k_87604)); }); ({ const Value t225044[] = {Value(function(w15537, "", 1, {}, 2))}; invoke(t225043, NM(41), SITE(143467), t225044, uint32_t(1)); }); })); spread(t225041, ({ const Value t225046 = ({ Value t225045 = get(get(self, NM(141), SITE(143468)), NM(401), SITE(143469)); element(t225045, add(TX(13618), k_87604)); }); ({ const Value t225047[] = {Value(function(w15538, "", 1, {}, 2))}; invoke(t225046, NM(41), SITE(143470), t225047, uint32_t(1)); }); })); Value{t225041}; }); ({ const Value t225049[] = {Value(function(w15539, "", 2, {}, 2))}; invoke(t225048, NM(21), SITE(143471), t225049, uint32_t(1)); }); });
if (truthy(({ const Value t225050 = seq_87605; ({ const Value t225051[] = {Value(function(w15540, "", 1, {self}, 2))}; invoke(t225050, NM(8), SITE(143472), t225051, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t225052 = now3_87601; put(told4_87602, k_87604, t225052); t225052; });
for (Walk t225053(seq_87605); t225053.next();) { const Value t225054 = listOf(t225053.now()); Value w_87612 = element(t225054, 0.0); Value c2_87613 = element(t225054, 1.0);
(void)({ const Value t225055 = self; ({ const Value t225056[] = {listed({Value(0.22), c2_87613}), Value(false), w_87612}; invoke(t225055, NM(857), SITE(143473), t225056, uint32_t(3)); }); });
}
return Value(true);
}
// straps 136677
Value w15601(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_87940 = c[0]; 
const Value t226078 = get(self, NM(141), SITE(144357)); needObject(t226078); Value k_87941 = get(t226078, NM(107), SITE(144358)); Value X_87942 = get(t226078, NM(76), SITE(144359)); Value g_87943 = get(get(self, NM(141), SITE(144360)), NM(33), SITE(144361)); Value A3_87944 = ({ Value t226079 = G.ART_1119; element(t226079, get(self, NM(78), SITE(144362))); }); Value kind3_87945 = get(get(self, NM(2108), SITE(144363)), NM(9), SITE(144364)); Value ax2_87946 = get(A3_87944, NM(552), SITE(144365)); Value first3_87947 = element(ax2_87946, 0.0); Value end_87948 = ({ const Value t226080 = ax2_87946; ({ const Value t226081[] = {Value((-1.0))}; invoke(t226080, NM(6), SITE(144366), t226081, uint32_t(1)); }); }); double hold4_87949 = Jmin(0.3, (num(get(first3_87947, NM(97), SITE(144367))) * 0.95)); Value o_87950 = get(get(self, NM(2108), SITE(144368)), NM(297), SITE(144369)); Value u_87951 = get(self, NM(6), SITE(144370));
Value one7_87952 = Value(function(w15602, "one7", 4, {u_87951, X_87942, o_87950, g_87943, k_87941, x_87940, self}, 2));
if (equal(kind3_87945, TX(7982))) {
{
(void)({ const Value t226082[] = {add(get(A3_87944, NM(509), SITE(144371)), Value(0.75)), Value(0.5), Value((num(get(A3_87944, NM(509), SITE(144372))) - 0.3))}; call(one7_87952, undefined, t226082, uint32_t(3)); });
return undefined;
}
}
(void)({ const Value t226083 = TX(647); set(x_87940, NM(130), t226083, SITE(144373)); t226083; });
if (equal(kind3_87945, TX(1209))) {
{
(void)({ const Value t226084[] = {Value((num(get(end_87948, NM(0), SITE(144374))) - 0.22)), Value((num(get(A3_87944, NM(338), SITE(144375))) * 0.74)), add(get(end_87948, NM(0), SITE(144376)), Value(0.62))}; call(one7_87952, undefined, t226084, uint32_t(3)); });
(void)({ const Value t226085[] = {Value((-0.12)), Value((num(get(A3_87944, NM(338), SITE(144377))) * 0.5)), Value((num(get(A3_87944, NM(509), SITE(144378))) - 0.45))}; call(one7_87952, undefined, t226085, uint32_t(3)); });
return undefined;
}
}
(void)({ const Value t226086[] = {Value(0.05), Value(hold4_87949), Value((num(get(A3_87944, NM(509), SITE(144379))) - 0.72)), Value(true)}; call(one7_87952, undefined, t226086, uint32_t(4)); });
(void)({ const Value t226087[] = {Value((-0.1)), Value(hold4_87949), Value((num(get(A3_87944, NM(509), SITE(144380))) - 0.52))}; call(one7_87952, undefined, t226087, uint32_t(3)); });
(void)({ const Value t226088[] = {Value((num(get(end_87948, NM(0), SITE(144381))) - 0.05)), Value(hold4_87949), add(get(A3_87944, NM(507), SITE(144382)), Value(0.5)), Value(true)}; call(one7_87952, undefined, t226088, uint32_t(4)); });
(void)({ const Value t226089[] = {add(get(end_87948, NM(0), SITE(144383)), Value(0.1)), Value(hold4_87949), add(get(A3_87944, NM(507), SITE(144384)), Value(0.32))}; call(one7_87952, undefined, t226089, uint32_t(3)); });
return undefined;
}
// deep3 137529
Value w15666(const Call& c) { (void)c;     Value q2_88415 = c[0]; 
return Value((less(q2_88415, Value(0.0), 1) ? (1.0 - (0.65 * std::exp(((-num(q2_88415)) / 16.0)))) : (0.35 * std::exp((num(q2_88415) / 9.0)))));
}
// function 137983
Value w15699(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  Box* go4_88531 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* at11_88528 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_88535 = c[0]; 
if (truthy(({ const Value t227803 = go4_88531->v; !truthy(t227803) ? t227803 : Value(({ Value t227802 = get(e_88535, NM(2220), SITE(146015)); equal(t227802, get(go4_88531->v, NM(1), SITE(146016))); })); }))) {
{
double y_88537 = ({ Value t227804 = get(e_88535, NM(2218), SITE(146017)); (num(t227804) - num(get(go4_88531->v, NM(33), SITE(146018)))); });
double X_88538 = ({ Value t227805 = get(e_88535, NM(2391), SITE(146019)); (num(t227805) - num(get(go4_88531->v, NM(0), SITE(146020)))); });
if (truthy(get(self, NM(2236), SITE(146021)))) {
{
if (((std::fabs(X_88538) > 24.0) && (std::fabs(X_88538) > (1.4 * std::fabs(y_88537))))) {
{
(void)({ const Value t227806 = self; ({ const Value t227807[] = {Value(Jsign(X_88538))}; invoke(t227806, NM(2606), SITE(146022), t227807, uint32_t(1)); }); });
(void)(go4_88531->v = null);
}
}
}
} else {
if (((std::fabs(y_88537) > 24.0) && (std::fabs(y_88537) > (1.4 * std::fabs(X_88538))))) {
{
(void)({ const Value t227808 = self; ({ const Value t227809[] = {Value(Jsign(y_88537))}; invoke(t227808, NM(2606), SITE(146023), t227809, uint32_t(1)); }); });
(void)(go4_88531->v = null);
}
}
}
return undefined;
}
}
if ((!truthy(at11_88528->v) || ({ Value t227810 = get(e_88535, NM(2220), SITE(146024)); !equal(t227810, get(at11_88528->v, NM(1), SITE(146025))); }))) {
return undefined;
}
double d_88536 = ({ Value t227811 = get(e_88535, NM(2391), SITE(146026)); (num(t227811) - num(get(at11_88528->v, NM(0), SITE(146027)))); });
if ((std::fabs(d_88536) > 6.0)) {
(void)({ const bool t227812 = true; set(at11_88528->v, NM(1647), Value(t227812), SITE(146028)); t227812; });
}
if (truthy(get(at11_88528->v, NM(1647), SITE(146029)))) {
(void)({ const Value t227816 = ({ const Value t227813[] = {Value(({ Value t227815 = get(at11_88528->v, NM(127), SITE(146030)); (num(t227815) - (d_88536 / num(({ const Value t227814 = get(self, NM(3535), SITE(146031)); truthy(t227814) ? t227814 : Value(20.0); })))); })), Value((-34.0)), Value(34.0)}; call(G.clamp25_4098, undefined, t227813, uint32_t(3)); }); set(self, NM(3533), t227816, SITE(146032)); t227816; });
}
return undefined;
}
// function 138464
Value w15756(const Call& c) { (void)c;   const Value x_88694 = c.fn->held_()[0]; const Value X_88768 = c.fn->held_()[1]; const Value Y_88769 = c.fn->held_()[2];  const Value t228651 = listOf(c[0]); Value a2_88770 = element(t228651, 0.0); Value b_88771 = element(t228651, 1.0); Value k_88772 = c[1]; 
return (truthy(k_88772) ? ({ const Value t228652 = x_88694; ({ const Value t228653[] = {add(X_88768, a2_88770), add(Y_88769, b_88771)}; invoke(t228652, NM(138), SITE(147140), t228653, uint32_t(2)); }); }) : ({ const Value t228654 = x_88694; ({ const Value t228655[] = {add(X_88768, a2_88770), add(Y_88769, b_88771)}; invoke(t228654, NM(139), SITE(147141), t228655, uint32_t(2)); }); }));
}
// function 139064
Value w15821(const Call& c) { (void)c;     Value n3_88926 = c[0]; Value x_88927 = c[1]; 
return add(n3_88926, get(x_88927, NM(452), SITE(147583)));
}
// function 139526
Value w15828(const Call& c) { (void)c;     Value x_88937 = c[0]; Value y_88938 = c[1]; 
return add(x_88937, y_88938);
}
// function 140329
Value w15957(const Call& c) { (void)c;     Value c3_89185 = c[0]; 
return Value(less(get(c3_89185, NM(1780), SITE(147891)), Value(0.0), 1));
}
// title 140381
Value w15982(const Call& c) { (void)c;      
return TX(13839);
}
// function 142394
Value w16222(const Call& c) { Globals& G = *now_; (void)c;     Value c3_89719 = c[0]; 
return ({ const Value t231515[] = {get(c3_89719, NM(78), SITE(149607))}; call(G.roadable_4209, undefined, t231515, uint32_t(1)); });
}
// function 142439
Value w16272(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89764 = c.fn->held_()[0]; const Value c2_89767 = c.fn->held_()[1]; const Value off3_89797 = c.fn->held_()[2];  Value h4_89801 = c[0]; 
Value have2_89802 = ({ const Value t231913 = ({ const Value t231912 = get(s2_89764, NM(3596), SITE(149982)); truthy(t231912) ? t231912 : Value(array()); }); ({ const Value t231914[] = {get(h4_89801, NM(86), SITE(149983))}; invoke(t231913, NM(241), SITE(149984), t231914, uint32_t(1)); }); });
return ({ const Value t231915[] = {get(h4_89801, NM(18), SITE(149985)), listed({TX(302), get(c2_89767, NM(1), SITE(149986)), get(h4_89801, NM(86), SITE(149987))}), made(SHAPE(2295), {get(h4_89801, NM(86), SITE(149988)), (truthy(have2_89802) ? Value(0.0) : get(h4_89801, NM(452), SITE(149989))), ({ const Value t231917 = glue({({ const Value t231916 = get(h4_89801, NM(451), SITE(149990)); truthy(t231916) ? t231916 : TX(26); }), (truthy(have2_89802) ? TX(14385) : TX(26))}); invoke(t231917, NM(1025), SITE(149991), nullptr, uint32_t(0)); }), off3_89797})}; call(G.ch_4341, undefined, t231915, uint32_t(3)); });
}
// function 142485
Value w16309(const Call& c) { Globals& G = *now_; (void)c;     Value t_89862 = c[0]; 
return glue({get(({ Value t232141 = G.CLASSES_4169; element(t232141, get(t_89862, NM(99), SITE(150249))); }), NM(18), SITE(150250)), TX(14466), get(t_89862, NM(33), SITE(150251))});
}
// function 142492
Value w16315(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89867 = c.fn->held_()[0];  Value v_89873 = c[0]; 
return ({ const Value t232192[] = {(less(v_89873, get(get(s2_89867, NM(1851), SITE(150291)), NM(37), SITE(150292)), 3) ? TX(14488) : glue({TX(14489), ({ const Value t232193[] = {v_89873}; call(G.money_4132, undefined, t232193, uint32_t(1)); })})), listed({TX(14490), v_89873}), made(SHAPE(2294), {v_89873, (less(v_89873, get(get(s2_89867, NM(1851), SITE(150293)), NM(37), SITE(150294)), 3) ? TX(14491) : TX(14492))})}; call(G.ch_4341, undefined, t232192, uint32_t(3)); });
}
// function 143864
Value w16472(const Call& c) { (void)c;   const Value c2_90279 = c.fn->held_()[0];  Value p_90280 = c[0]; 
(void)({ const Value t233272 = p_90280; ({ const Value t233273[] = {Value(0.165), Value(0.1), Value(0.09), Value(0.035), (equal(get(get(c2_90279, NM(81), SITE(151541)), NM(2191), SITE(151542)), Value(false)) ? TX(14588) : TX(14589)), Value(0.0)}; invoke(t233272, NM(97), SITE(151543), t233273, uint32_t(6)); }); });
(void)({ const Value t233274 = p_90280; ({ const Value t233275[] = {listed({listed({Value((0.18 + (0.06 * (0.5 + (0.5 * std::sin((std::floor((num(get(c2_90279, NM(93), SITE(151544))) / 13.0)) * 2.4))))))), Value(0.1)}), listed({Value((0.18 + (0.06 * (0.5 + (0.5 * std::sin((std::floor((num(get(c2_90279, NM(93), SITE(151545))) / 13.0)) * 2.4))))))), Value(0.135)})}), TX(3619), Value(0.006)}; invoke(t233274, NM(156), SITE(151546), t233275, uint32_t(3)); }); });
if (!equal(get(get(c2_90279, NM(81), SITE(151547)), NM(2191), SITE(151548)), Value(false))) {
{
double f3_90281 = Jmod((num(get(c2_90279, NM(93), SITE(151549))) * 0.7), 1.0);
(void)({ const Value t233276 = p_90280; ({ const Value t233277[] = {Value(0.09), Value(0.09), Value((0.1 + (f3_90281 * 0.1))), Value(0.5), Value(1.3), glue({TX(14590), Value((0.5 * (1.0 - f3_90281))), TX(74)}), Value(0.008)}; invoke(t233276, NM(146), SITE(151550), t233277, uint32_t(7)); }); });
}
}
return undefined;
}
// S15 143947
Value w16493(const Call& c) { Globals& G = *now_; (void)c;     Value t_90320 = c[0]; Value a2_90321 = c[1]; Value b_90322 = c[2]; 
return ({ const Value t233378[] = {Value(({ double t233379 = (num(t_90320) - num(a2_90321)); (t233379 / (num(b_90322) - num(a2_90321))); }))}; call(G.ease12_4396, undefined, t233378, uint32_t(1)); });
}
// at 145216
Value w16695(const Call& c) { (void)c;   const Value h4_90787 = c.fn->held_()[0]; const Value k_90786 = c.fn->held_()[1];  Value t_90789 = c[0]; 
return made(SHAPE(2351), {({ const Value t234529 = h4_90787; ({ const Value t234530[] = {t_90789}; invoke(t234529, NM(6), SITE(152475), t234530, uint32_t(1)); }); }), listed({({ const Value t234531 = k_90786; ({ const Value t234532[] = {t_90789}; invoke(t234531, NM(6), SITE(152476), t234532, uint32_t(1)); }); })})});
}
// key 145296
Value w16744(const Call& c) { Globals& G = *now_; (void)c;      
return G.key5_4503;
}
// function 145760
Value w16781(const Call& c) { (void)c;   const Value n3_90887 = c.fn->held_()[0]; const double pk_90891 = num(c.fn->held_()[1]);  Value p2_90893 = c[0]; 
(void)({ const Value t234792 = p2_90893; ({ const Value t234793[] = {listed({listed({Value(0.0), Value(0.12)}), listed({Value(0.0), Value(0.0)})}), TX(14761), Value(0.014)}; invoke(t234792, NM(156), SITE(152728), t234793, uint32_t(3)); }); });
(void)({ const Value t234794 = p2_90893; ({ const Value t234795[] = {listed({listed({Value(0.04), Value(0.12)}), listed({Value(0.05), Value(0.0)})}), TX(14761), Value(0.014)}; invoke(t234794, NM(156), SITE(152729), t234795, uint32_t(3)); }); });
(void)({ const Value t234796 = p2_90893; ({ const Value t234797[] = {TX(14762), (truthy(n3_90887) ? TX(14763) : TX(14764))}; invoke(t234796, NM(755), SITE(152730), t234797, uint32_t(2)); }); });
(void)({ const Value t234798 = p2_90893; ({ const Value t234799[] = {Value(0.13), Value((0.38 - (pk_90891 * 1.6))), Value(0.035), (truthy(n3_90887) ? TX(14763) : TX(14764))}; invoke(t234798, NM(80), SITE(152731), t234799, uint32_t(4)); }); });
(void)({ const Value t234800 = p2_90893; ({ const Value t234801[] = {Value(0.11), Value((0.41 - (pk_90891 * 1.6))), Value(0.05), Value(0.025), TX(14765), Value(0.0)}; invoke(t234800, NM(97), SITE(152732), t234801, uint32_t(6)); }); });
(void)({ const Value t234802 = p2_90893; ({ const Value t234803[] = {listed({listed({Value(0.16), Value((0.39 - (pk_90891 * 1.6)))}), listed({Value(0.2), Value((0.375 - (pk_90891 * 1.6)))}), listed({Value(0.16), Value((0.365 - (pk_90891 * 1.6)))})}), TX(3947), Value(0.0)}; invoke(t234802, NM(571), SITE(152733), t234803, uint32_t(3)); }); });
return undefined;
}
// function 146372
Value w16831(const Call& c) { (void)c;   const Value d_91019 = c.fn->held_()[0];  Value q2_91024 = c[0]; 
return Value(double(i32((num(q2_91024) * (0.2 + (0.8 * num(d_91019))))) | i32(0.0)));
}
// function 146463
Value w16854(const Call& c) { (void)c;     Value c2_91080 = c[0]; 
double u_91081 = Jmod((num(get(c2_91080, NM(93), SITE(153094))) * 0.7), 1.0); Value q2_91082 = get(get(get(c2_91080, NM(601), SITE(153095)), NM(6), SITE(153096)), NM(3681), SITE(153097));
(void)({ const Value t235377 = get(c2_91080, NM(571), SITE(153098)); ({ const Value t235378[] = {({ const Value t235379 = c2_91080; ({ const Value t235380[] = {add(get(q2_91082, NM(0), SITE(153099)), Value(0.32))}; invoke(t235379, NM(76), SITE(153100), t235380, uint32_t(1)); }); }), Value(({ Value t235382 = get(get(c2_91080, NM(2067), SITE(153101)), NM(799), SITE(153102)); (num(t235382) - ({ double t235381 = (num(get(q2_91082, NM(33), SITE(153103))) - 0.32); (t235381 * num(get(get(c2_91080, NM(2067), SITE(153104)), NM(107), SITE(153105)))); })); })), Value(function(w16855, "", 1, {c2_91080, Value(u_91081)}, 2))}; invoke(t235377, NM(6), SITE(153106), t235378, uint32_t(3)); }); });
(void)({ const Value t235383 = get(c2_91080, NM(571), SITE(153107)); ({ const Value t235384[] = {({ const Value t235385 = c2_91080; ({ const Value t235386[] = {add(get(q2_91082, NM(0), SITE(153108)), Value(0.33))}; invoke(t235385, NM(76), SITE(153109), t235386, uint32_t(1)); }); }), Value(({ Value t235387 = get(get(c2_91080, NM(2067), SITE(153110)), NM(799), SITE(153111)); (num(t235387) - (0.85 * num(get(get(c2_91080, NM(2067), SITE(153112)), NM(107), SITE(153113))))); })), Value(function(w16856, "", 1, {Value(u_91081)}, 2))}; invoke(t235383, NM(6), SITE(153114), t235384, uint32_t(3)); }); });
return undefined;
}
// function 146475
Value w16859(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_91086 = c.fn->held_()[0];  Value p_91087 = c[0]; 
(void)({ const Value t235400[] = {p_91087, made(SHAPE(787), {TX(14862)})}; call(G.radio_3749, undefined, t235400, uint32_t(2)); });
if (truthy(get(get(c2_91086, NM(81), SITE(153123)), NM(2191), SITE(153124)))) {
{ double n3_91088 = 0.0;
for (; (n3_91088 < 3.0); (n3_91088 = (n3_91088 + 1.0))) {
{
const Value t235403 = listOf(({ Value t235402 = get(c2_91086, NM(93), SITE(153125)); f46(t235402, Value(0.4), Value(n3_91088), Value(9.0)); })); Value f3_91089 = element(t235403, 0.0); Value r_91090 = element(t235403, 1.0);
(void)({ const Value t235404 = p_91087; ({ const Value t235405[] = {(less(({ const Value t235406[] = {Value(1.0)}; call(r_91090, undefined, t235406, uint32_t(1)); }), Value(0.5), 0) ? TX(14863) : TX(14864)), Value(({ double t235409 = (0.08 + (num(({ const Value t235407[] = {Value(2.0)}; call(r_91090, undefined, t235407, uint32_t(1)); })) * 0.16)); (t235409 + (0.05 * std::sin(({ double t235408 = (num(get(c2_91086, NM(93), SITE(153126))) * 2.0); (t235408 + n3_91088); })))); })), Value((0.24 + (num(f3_91089) * 0.4))), Value(0.11), glue({TX(14865), Value((0.8 * std::sin((num(f3_91089) * M_PI)))), TX(74)})}; invoke(t235404, NM(93), SITE(153127), t235405, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// onlooker 148487
Value w17078(const Call& c) { (void)c;     Value t_91690 = c[0]; Value c2_91691 = c[1]; Value d_91692 = c[2]; Value t236907 = c[3]; if (t236907.undef()) t236907 = Value(({ Value t236908 = get(get(c2_91691, NM(398), SITE(154089)), NM(99), SITE(154090)); (num(t236908) - (num(d_91692) * 0.9)); })); Value x_91693 = t236907; 
return ({ Value t236909 = (equal(get(c2_91691, NM(877), SITE(154091)), TX(2707)) ? TX(925) : TX(3060)); Value t236910 = (less(t_91690, Value(7.1), 0) ? listed({listed({Value(0.0), x_91693, TX(922)})}) : listed({listed({Value(7.1), x_91693, TX(922)}), listed({Value(8.9), x_91693, TX(48), Value(object())}), listed({Value(9.6), Value((num(x_91693) - (num(d_91692) * 0.6))), TX(643)}), listed({Value(11.3), Value((num(x_91693) - (num(d_91692) * 0.6))), TX(955)})})); f4697(t_91690, t236909, t236910, made(SHAPE(781), {d_91692, Value(1.0)})); });
}
// function 149038
Value w17166(const Call& c) { (void)c;     Value c2_91909 = c[0]; 
return get(get(c2_91909, NM(398), SITE(154480)), NM(898), SITE(154481));
}
// function 149195
Value w17227(const Call& c) { (void)c;      
return Value(1.0);
}
// constructor 149295
Value w17237(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t237733 = c[0]; if (t237733.undef()) t237733 = ({ const Value t237734[] = {TX(13613), TX(12602)}; construct(global(NM(3009), SITE(154745)), t237734, uint32_t(2)); }); Value base9_92061 = t237733; Value t237735 = c[1]; if (t237735.undef()) t237735 = get(global(NM(39), SITE(154746)), NM(1275), SITE(154747)); Value rnd5_92062 = t237735; 
(void)({ const Value t237736 = base9_92061; set(self, NM(799), t237736, SITE(154748)); t237736; });
(void)({ const Value t237737 = rnd5_92062; set(self, NM(1274), t237737, SITE(154749)); t237737; });
(void)({ const double t237738 = 1.0; set(self, NM(395), Value(t237738), SITE(154750)); t237738; });
(void)({ const double t237739 = 1.0; set(self, NM(2188), Value(t237739), SITE(154751)); t237739; });
(void)({ const Value t237740 = Value(array()); set(self, NM(3696), t237740, SITE(154752)); t237740; });
(void)({ const Value t237741 = Value(object()); set(self, NM(891), t237741, SITE(154753)); t237741; });
(void)({ const Value t237742 = construct(global(NM(369), SITE(154754)), nullptr, uint32_t(0)); set(self, NM(171), t237742, SITE(154755)); t237742; });
(void)({ const Value t237743 = Value(object()); set(self, NM(1276), t237743, SITE(154756)); t237743; });
(void)({ const Value t237744 = Value(object()); set(self, NM(1548), t237744, SITE(154757)); t237744; });
(void)({ const double t237745 = 0.0; set(self, NM(1520), Value(t237745), SITE(154758)); t237745; });
return self;
}
// tune 149699
Value w17284(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_92189 = c[0]; Value b_92190 = c[1]; 
return undefined;
Value f3_92191 = ({ const Value t238180 = b_92190; ({ const Value t238181[] = {Value(0.0)}; invoke(t238180, NM(3499), SITE(155145), t238181, uint32_t(1)); }); }); double n3_92192 = double(i32((num(get(b_92190, NM(3497), SITE(155146))) * 0.003)) | i32(0.0)); Value e_92193 = Value(array());
Box* top2_92194 = box(Value(0.0));
{ double i_92199 = 0.0;
for (; ({ double t238183 = (i_92199 + n3_92192); less(Value(t238183), lengthOf(f3_92191, SITE(155147)), 2); }); (void)(i_92199 = (i_92199 + n3_92192))) {
{
double s2_92200 = 0.0;
{ double j_92201 = i_92199;
for (; ({ double t238185 = j_92201; (t238185 < (i_92199 + n3_92192)); }); (j_92201 = (j_92201 + 1.0))) {
(void)(s2_92200 = ({ double t238187 = s2_92200; (t238187 + ({ Value t238186 = element(f3_92191, j_92201); (num(t238186) * num(element(f3_92191, j_92201))); })); }));
} }
(void)({ const Value t238188 = e_92193; ({ const Value t238189[] = {Value(s2_92200)}; invoke(t238188, NM(5), SITE(155148), t238189, uint32_t(1)); }); });
if (({ double t238190 = s2_92200; less(Value(t238190), top2_92194->v, 1); })) {
(void)(top2_92194->v = Value(s2_92200));
}
}
} }
double at11_92195 = (num(({ const Value t238191 = e_92193; ({ const Value t238192[] = {Value(function(w17285, "", 1, {Value(reinterpret_cast<uint64_t>(top2_92194), 0)}, 2))}; invoke(t238191, NM(475), SITE(155149), t238192, uint32_t(1)); }); })) * 0.003); Value d_92196 = ({ double t238195 = (at11_92195 - num(get(({ const Value t238193 = self; ({ const Value t238194[] = {k_92189}; invoke(t238193, NM(3703), SITE(155150), t238194, uint32_t(1)); }); }), NM(155), SITE(155151)))); add(Value(t238195), get(self, NM(894), SITE(155152))); });
if ((std::fabs(num(d_92196)) < 0.1)) {
(void)({ const Value t238196 = get(self, NM(1887), SITE(155153)); ({ const Value t238197[] = {d_92196}; invoke(t238196, NM(5), SITE(155154), t238197, uint32_t(1)); }); });
}
Value l_92197 = ({ const Value t238199 = ({ Arr* t238198 = array(1); spread(t238198, get(self, NM(1887), SITE(155155))); Value{t238198}; }); ({ const Value t238200[] = {Value(function(w17286, "", 2, {}, 2))}; invoke(t238199, NM(21), SITE(155156), t238200, uint32_t(1)); }); }); Value m3_92198 = ({ const Value t238201 = element(l_92197, double(i32(num(lengthOf(l_92197, SITE(155157)))) >> (u32(1.0) & 31))); truthy(t238201) ? t238201 : Value(0.0); });
(void)({ const Value t238202 = ((std::fabs(num(m3_92198)) > 0.006) ? m3_92198 : Value(0.0)); set(self, NM(894), t238202, SITE(155158)); t238202; });
}
// function 149711
Value w17286(const Call& c) { (void)c;     Value a2_92203 = c[0]; Value b2_92204 = c[1]; 
return Value((num(a2_92203) - num(b2_92204)));
}
// shows 150603
Value w17426(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_92622 = c[0]; 
return ({ const Value t239808 = ({ const bool t239807 = equal(({ Value t239802; t239802 = ({ const Value t239803 = v_92622; if (t239803.none()) goto L239801; get(t239803, NM(1845), SITE(156763)); }); L239801: t239802; }), TX(178)); t239807 ? Value(t239807) : ({ Value t239805; t239805 = ({ const Value t239806 = v_92622; if (t239806.none()) goto L239804; get(t239806, NM(392), SITE(156764)); }); L239804: t239805; }); }); !truthy(t239808) ? t239808 : Value(!looseEqual(get(v_92622, NM(78), SITE(156765)), null)); });
}
// leave 150700
Value w17454(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!looseEqual(get(get(self, NM(331), SITE(156984)), NM(167), SITE(156985)), null)) {
(void)({ Value t240031; t240031 = ({ const Value t240032 = get(self, NM(3283), SITE(156986)); const Value t240033 = get(t240032, NM(1971), SITE(156987)); if (t240033.none()) goto L240030; call(t240033, t240032, nullptr, uint32_t(0)); }); L240030: t240031; });
}
if (truthy(get(get(self, NM(331), SITE(156988)), NM(304), SITE(156989)))) {
(void)({ const Value t240034 = get(self, NM(331), SITE(156990)); invoke(t240034, NM(1600), SITE(156991), nullptr, uint32_t(0)); });
}
(void)({ const Value t240035 = null; set(get(self, NM(331), SITE(156992)), NM(167), t240035, SITE(156993)); t240035; });
(void)({ const Value t240036 = get(self, NM(870), SITE(156994)); invoke(t240036, NM(3701), SITE(156995), nullptr, uint32_t(0)); });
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
// arm 153336
Value w17813(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H5_94024 = get(get(self, NM(601), SITE(159496)), NM(522), SITE(159497)); Value t_94025 = get(self, NM(93), SITE(159498));
if (((!truthy(lengthOf(H5_94024, SITE(159499))) || less(t_94025, element(({ const Value t243373 = H5_94024; ({ const Value t243374[] = {Value((-1.0))}; invoke(t243373, NM(6), SITE(159500), t243374, uint32_t(1)); }); }), 0.0), 3)) || less(t_94025, element(element(H5_94024, 0.0), 0.0), 0))) {
return null;
}
double i_94026 = 0.0;
while ((({ double t243375 = i_94026; (t243375 < (num(lengthOf(H5_94024, SITE(159501))) - 2.0)); }) && less(element(element(H5_94024, (i_94026 + 1.0)), 0.0), t_94025, 2))) {
(i_94026 = (i_94026 + 1.0));
}
Value a2_94027 = element(H5_94024, i_94026); Value b_94028 = element(H5_94024, (i_94026 + 1.0)); Value u_94029 = ({ const Value t243376[] = {Value(({ double t243378 = (num(t_94025) - num(element(a2_94027, 0.0))); (t243378 / Jmax(0.001, ({ Value t243377 = element(b_94028, 0.0); (num(t243377) - num(element(a2_94027, 0.0))); }))); }))}; call(G.ease24_4842, undefined, t243376, uint32_t(1)); }); Value x_94030 = ({ const Value t243379[] = {element(a2_94027, 1.0), element(b_94028, 1.0), u_94029}; call(G.mix35_4841, undefined, t243379, uint32_t(3)); }); double arc2_94031 = ((((std::fabs(({ Value t243380 = element(a2_94027, 1.0); (num(t243380) - num(element(b_94028, 1.0))); })) > 0.1) && less(element(a2_94027, 1.0), Value(1.0), 0)) && less(element(b_94028, 1.0), Value(1.0), 0)) ? (0.1 * std::sin((num(u_94029) * M_PI))) : 0.0);
return made(SHAPE(2480), {x_94030, add(({ const Value t243381[] = {element(a2_94027, 2.0), element(b_94028, 2.0), u_94029}; call(G.mix35_4841, undefined, t243381, uint32_t(3)); }), Value(arc2_94031)), element(a2_94027, 3.0), element(({ const Value t243382[] = {get(get(self, NM(601), SITE(159502)), NM(877), SITE(159503)), t_94025}; call(G.last_4859, undefined, t243382, uint32_t(2)); }), 1.0)});
}
// draw 153470
Value w17829(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(799), SITE(159665)))) {
(void)({ const Value t243591 = self; invoke(t243591, NM(3750), SITE(159666), nullptr, uint32_t(0)); });
}
const Value t243592 = self; needObject(t243592); Value x_94084 = get(t243592, NM(0), SITE(159667)); Value k_94085 = get(t243592, NM(107), SITE(159668)); Value P14_94086 = get(t243592, NM(601), SITE(159669)); Value t_94087 = get(t243592, NM(93), SITE(159670)); Value p_94088 = ({ const Value t243593[] = {x_94084, k_94085}; construct(G.Pen6_4837, t243593, uint32_t(2)); });
(void)({ const bool t243594 = true; set(p_94088, NM(801), Value(t243594), SITE(159671)); t243594; });
(void)({ const Value t243595 = x_94084; ({ const Value t243596[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t243595, NM(1008), SITE(159672), t243596, uint32_t(6)); }); });
(void)({ const Value t243597 = TX(98); set(x_94084, NM(273), t243597, SITE(159673)); t243597; });
(void)({ const Value t243598 = x_94084; ({ const Value t243599[] = {get(self, NM(799), SITE(159674)), Value(0.0), Value(0.0)}; invoke(t243598, NM(152), SITE(159675), t243599, uint32_t(3)); }); });
(void)({ const Value t243600 = p_94088; ({ const Value t243601[] = {Value(0.0), get(self, NM(598), SITE(159676)), Value(function(w17830, "", 1, {P14_94086, t_94087, self}, 2))}; invoke(t243600, NM(6), SITE(159677), t243601, uint32_t(3)); }); });
(void)({ const Value t243602 = TX(1722); set(x_94084, NM(273), t243602, SITE(159678)); t243602; });
(void)({ const Value t243603 = x_94084; ({ const Value t243604[] = {get(self, NM(233), SITE(159679)), Value(0.0), Value(0.0)}; invoke(t243603, NM(152), SITE(159680), t243604, uint32_t(3)); }); });
(void)({ const Value t243605 = TX(98); set(x_94084, NM(273), t243605, SITE(159681)); t243605; });
return undefined;
}
// function 154644
Value w18000(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94751 = c[0]; 
(void)({ const Value t245175 = p2_94751; ({ const Value t245176[] = {Value((-0.1)), Value(0.0), Value(0.2), Value(0.16), TX(15633), G.INK21_4886, Value(0.01)}; invoke(t245175, NM(97), SITE(160502), t245176, uint32_t(7)); }); });
{ double i_94752 = 0.0;
for (; (i_94752 < 5.0); (i_94752 = (i_94752 + 1.0))) {
{
(void)({ const Value t245178 = p2_94751; ({ const Value t245179[] = {listed({listed({Value(((-0.07) + (i_94752 * 0.035))), Value(0.14)}), listed({Value(((-0.08) + (i_94752 * 0.04))), Value(0.27)})}), TX(15627), Value(0.008)}; invoke(t245178, NM(156), SITE(160503), t245179, uint32_t(3)); }); });
(void)({ const Value t245180 = p2_94751; ({ const Value t245181[] = {Value(((-0.08) + (i_94752 * 0.04))), Value(0.28), Value(0.022), ({ Value t245182 = listed({TX(14892), TX(15207), TX(15635), TX(15742), TX(15634)}); element(t245182, i_94752); }), G.INK21_4886, Value(0.003)}; invoke(t245180, NM(80), SITE(160504), t245181, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 155302
Value w18116(const Call& c) { (void)c;   const Value E2_95024 = c.fn->held_()[0]; const Value W6_95025 = c.fn->held_()[1]; const double h4_95031 = num(c.fn->held_()[2]);  Value p2_95042 = c[0]; 
return ({ const Value t246061 = E2_95024; ({ const Value t246062[] = {p2_95042, W6_95025, Value(h4_95031)}; invoke(t246061, NM(508), SITE(160885), t246062, uint32_t(3)); }); });
}
// function 155327
Value w18122(const Call& c) { (void)c;   const Value E2_95054 = c.fn->held_()[0]; const Value t_95056 = c.fn->held_()[1];  Value p2_95063 = c[0]; 
return ({ const Value t246103 = E2_95054; ({ const Value t246104[] = {p2_95063, t_95056}; invoke(t246103, NM(454), SITE(160924), t246104, uint32_t(2)); }); });
}
// function 155752
Value w18183(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95158 = c[0]; 
double i_95159 = num(get(get(c2_95158, NM(2224), SITE(161537)), NM(78), SITE(161538))); Value d_95160 = get(c2_95158, NM(2224), SITE(161539));
(void)f4207(c2_95158, Value(i_95159), made(SHAPE(2538), {get(G.C_113, NM(60), SITE(161540)), (truthy(get(d_95160, NM(1752), SITE(161543))) ? ({ const Value t246660[] = {Value(i_95159), Value(num(get(d_95160, NM(1752), SITE(161541)))), null}; call(G.other_1080, undefined, t246660, uint32_t(3)); }) : ({ const Value t246661[] = {Value(i_95159), ({ const Value t246662[] = {({ const Value t246663 = get(d_95160, NM(990), SITE(161542)); truthy(t246663) ? t246663 : TX(33); })}; call(G.coatIn_4925, undefined, t246662, uint32_t(1)); })}; call(G.paintOf2_1073, undefined, t246661, uint32_t(2)); }))}));
return undefined;
}
// function 155929
Value w18273(const Call& c) { Globals& G = *now_; (void)c;     const Value t247257 = listOf(c[0]); Value n3_95364 = element(t247257, 0.0); Value y_95365 = element(t247257, 1.0); 
return glue({TX(16081), (truthy(y_95365) ? TX(2241) : TX(26)), TX(4409), ({ const Value t247258[] = {n3_95364}; call(G.h3_4931, undefined, t247258, uint32_t(1)); }), TX(4413)});
}
// function 157231
Value w18461(const Call& c) { (void)c;     Value d_95577 = c[0]; 
return get(d_95577, NM(18), SITE(163145));
}
// function 157932
Value w18626(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t249156 = G.tour_5129; ({ const Value t249157[] = {Value(1.0)}; invoke(t249156, NM(2606), SITE(163919), t249157, uint32_t(1)); }); });
}
// function 157943
Value w18638(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.cycBox_5075, undefined, nullptr, uint32_t(0));
}
// function 157950
Value w18643(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t249163 = 1.0; set(G.S36_4966, NM(1808), Value(t249163), SITE(163922)); t249163; });
(void)call(G.pedals_5000, undefined, nullptr, uint32_t(0));
return undefined;
}
void endOf56() {}
extern const Place PLACES56[] = {{(const void*)w138, "waterface.js:14 waves"},
{(const void*)w151, "waterface.js:43 function"},
{(const void*)f172, "germanyview.js:120 x"},
{(const void*)w182, "germanydom.js:16 function"},
{(const void*)w255, "road.js:64 trend"},
{(const void*)w277, "road.js:129 function"},
{(const void*)f396, "road.js:218 heavens"},
{(const void*)f437, "roadcars.js:131 r"},
{(const void*)f439, "roadcars.js:137 pool4"},
{(const void*)f687, "roadyard.js:53 fixed"},
{(const void*)f689, "stationroom.js:10 layout"},
{(const void*)f736, "roadstop.js:33 H5"},
{(const void*)w792, "restplace.js:43 function"},
{(const void*)f813, "restplace.js:76 shade2"},
{(const void*)w851, "stationlocal.js:64 function"},
{(const void*)w913, "stationlocal.js:109 function"},
{(const void*)g968, "stationlocal.js:133 function"}, {(const void*)w968, "stationlocal.js:133 function"},
{(const void*)g1047, "stationwild.js:21 function"}, {(const void*)w1047, "stationwild.js:21 function"},
{(const void*)g1155, "stationwild.js:63 function"}, {(const void*)w1155, "stationwild.js:63 function"},
{(const void*)f1428, "africabeasts.js:98 trunk3"},
{(const void*)f1514, "carart.js:1223 go4"},
{(const void*)w1527, "carart.js:1236 function"},
{(const void*)w1686, "roadpaint.js:36 function"},
{(const void*)w1778, "cloudpaint.js:202 tint3"},
{(const void*)f1925, "roadview.js:357 fronts14"}, {(const void*)w1925, "roadview.js:357 fronts14"},
{(const void*)f1967, "roadview.js:421 box_"}, {(const void*)w1967, "roadview.js:421 box_"},
{(const void*)f2014, "roadview.js:554 ok2"},
{(const void*)w2026, "roadview.js:565 function"},
{(const void*)f2131, "roadview.js:177 seaRaw"},
{(const void*)w2183, "roadview.js:549 function"},
{(const void*)w2219, "alpsvillage.js:34 function"},
{(const void*)w2246, "alpsland.js:73 function"},
{(const void*)f2276, "nevadaview.js:113 path4"},
{(const void*)w2295, "nevadaview.js:307 function"},
{(const void*)f2330, "nevadaland.js:64 pinewood"},
{(const void*)w2361, "nevadaland.js:127 function"},
{(const void*)w2376, "nevadaland.js:160 function"},
{(const void*)w2537, "africamarket.js:66 function"},
{(const void*)w2538, "africamarket.js:66 function"},
{(const void*)w2542, "africamarket.js:68 function"},
{(const void*)f2566, "asiaview.js:108 karst"},
{(const void*)w2630, "asiaview.js:410 function"},
{(const void*)f2654, "asiaplaces.js:77 over11"}, {(const void*)w2654, "asiaplaces.js:77 over11"},
{(const void*)f2734, "asiabazaar.js:43 shophouse"},
{(const void*)f2832, "floridaplaces.js:126 at11"},
{(const void*)f2943, "mooncity.js:104 at11"}, {(const void*)w2943, "mooncity.js:104 at11"},
{(const void*)w3068, "mooncity.js:231 function"},
{(const void*)f3288, "japantokyo.js:81 yc"},
{(const void*)w3309, "japantokyo.js:134 function"},
{(const void*)w3355, "japantokyo.js:190 function"},
{(const void*)w3392, "japantowns.js:23 function"},
{(const void*)f3424, "japansights.js:51 pagodas"}, {(const void*)w3424, "japansights.js:51 pagodas"},
{(const void*)w3470, "japanroad.js:21 function"},
{(const void*)f3545, "stop.js:14 ground2"},
{(const void*)w3597, "form3.js:100 function"},
{(const void*)f3600, "form3.js:101 U2"}, {(const void*)w3600, "form3.js:101 U2"},
{(const void*)f3680, "form3.js:158 spread2"},
{(const void*)w3681, "form3.js:158 function"},
{(const void*)w3700, "houses.js:16 function"},
{(const void*)w3723, "houses.js:38 function"},
{(const void*)f3814, "skin.js:10 find"},
{(const void*)f3912, "solid.js:49 lid7"},
{(const void*)f3986, "solid.js:88 Q"},
{(const void*)w4125, "sides.js:11 draw"},
{(const void*)w4186, "crash.js:141 bag"},
{(const void*)w4261, "builder.js:66 function"},
{(const void*)w4320, "builder.js:38 function"},
{(const void*)f4507, "career.js:692 p"},
{(const void*)w4573, "career.js:842 function"},
{(const void*)w4596, "shopcal.js:9 function"},
{(const void*)f4624, "shoprudy.js:30 hang"},
{(const void*)w4686, "shopmarta.js:19 function"},
{(const void*)w4782, "shopollie.js:94 function"},
{(const void*)w4794, "shopollie.js:132 function"},
{(const void*)w4848, "shopdrive.js:47 function"},
{(const void*)w4851, "shopdrive.js:48 function"},
{(const void*)w4877, "shophome.js:56 function"},
{(const void*)w4918, "shophome.js:109 function"},
{(const void*)w4963, "shopshed.js:138 function"},
{(const void*)w4973, "shopshed.js:145 function"},
{(const void*)w5009, "shopshed.js:208 at"},
{(const void*)f5043, "shopshed.js:245 tells"},
{(const void*)w5058, "shopshed.js:259 at"},
{(const void*)w5067, "shopshed.js:263 function"},
{(const void*)w5083, "shopshed.js:277 at"},
{(const void*)w5117, "shoppaint.js:31 at"},
{(const void*)w5149, "shopacts.js:36 at"},
{(const void*)w5217, "shopacts.js:141 function"},
{(const void*)w5348, "shopfilm.js:52 function"},
{(const void*)w5407, "main.js:345 function"},
{(const void*)w5504, "ready.js:13 constructor"},
{(const void*)w5507, "ready.js:16 step"},
{(const void*)w5647, "draw.js:164 function"},
{(const void*)w5735, "dials2.js:103 live"},
{(const void*)w5741, "dials2.js:126 live"},
{(const void*)w5823, "dials2.js:335 max"},
{(const void*)w5838, "dials2.js:367 function"},
{(const void*)w5934, "dials.js:128 back"},
{(const void*)w5939, "dials.js:139 live"},
{(const void*)f5956, "dials.js:177 k"},
{(const void*)w5992, "dials.js:275 back"},
{(const void*)w6016, "dials.js:331 back"},
{(const void*)w6030, "dials.js:343 q2"},
{(const void*)w6125, "flow.js:20 constructor"},
{(const void*)w6129, "trains.js:6 n"},
{(const void*)w6141, "sightnames.js:50 BOX"},
{(const void*)w6165, "form.js:10 flush"},
{(const void*)w6196, "water.js:42 wide"},
{(const void*)w6223, "germanyview.js:6 pen"},
{(const void*)w6463, "alpsview.js:156 cairn"},
{(const void*)w6491, "germanysights.js:49 storehouses"},
{(const void*)w6499, "germanysights.js:69 altfarm"},
{(const void*)w6735, "europe.js:14 heather"},
{(const void*)w6742, "europe.js:23 birch"},
{(const void*)w6790, "roadcars.js:68 caravan"},
{(const void*)w6804, "roadcars.js:171 function"},
{(const void*)w6819, "roadhorn.js:44 mind"},
{(const void*)w6882, "roadfast.js:77 function"},
{(const void*)w6967, "roadhand.js:22 ask"},
{(const void*)w7002, "traffic.js:17 push"},
{(const void*)w7058, "figure.js:21 drink"},
{(const void*)w7071, "figure.js:34 crouch"},
{(const void*)w7132, "figure.js:96 shake"},
{(const void*)w7232, "roadside.js:14 railOff"},
{(const void*)w7295, "roadyard.js:66 function"},
{(const void*)w7302, "moonsuit.js:18 hx2"},
{(const void*)g7423, "stationlocal.js:9 function"}, {(const void*)w7423, "stationlocal.js:9 function"},
{(const void*)g7507, "stationplays.js:88 function"}, {(const void*)w7507, "stationplays.js:88 function"},
{(const void*)g7585, "stationlife.js:28 go"}, {(const void*)w7585, "stationlife.js:28 go"},
{(const void*)w7650, "stationlife.js:124 constructor"},
{(const void*)w7704, "stationlife.js:187 room_"},
{(const void*)w7723, "stationlife.js:210 indoors"},
{(const void*)w7753, "stationlife.js:241 oval"},
{(const void*)w7767, "stationlife.js:254 table"},
{(const void*)w7771, "stationlife.js:255 bench"},
{(const void*)w7829, "roadsky.js:70 paraglider"},
{(const void*)w7941, "carart.js:1265 kitOf2"},
{(const void*)w7942, "carart.js:1265 function"},
{(const void*)w7964, "carart.js:1319 function"},
{(const void*)f7968, "carart.js:1321 f3"},
{(const void*)f8056, "roadage.js:100 tone3"},
{(const void*)w8109, "cloudpaint.js:6 S4"},
{(const void*)w8329, "weatherview.js:27 heavyOf"},
{(const void*)w8349, "weatherview.js:77 function"},
{(const void*)w8437, "stills.js:21 drop"},
{(const void*)w8461, "roadview.js:85 scale"},
{(const void*)w8536, "alpssights.js:51 threepeaks"},
{(const void*)w8768, "alps.js:45 function"},
{(const void*)w8844, "nevadaview.js:167 oldstation"},
{(const void*)w8887, "nevadaview.js:254 function"},
{(const void*)w9057, "nevadathird.js:4 day5"},
{(const void*)w9071, "lap.js:16 floorOf"},
{(const void*)w9127, "nevadasights.js:66 volcano"},
{(const void*)w9166, "nevadasights.js:114 stonepier"},
{(const void*)w9303, "nevadalittles.js:113 blackbear"},
{(const void*)w9320, "nevadalittles.js:132 basesign"},
{(const void*)w9383, "nevadacity.js:15 pool2"},
{(const void*)w9405, "nevadacity.js:77 neonyard"},
{(const void*)w9431, "nevadacity.js:146 LIGHTS"},
{(const void*)w9505, "africaplants.js:32 maize"},
{(const void*)w9636, "africaview.js:6 wide2"},
{(const void*)f9722, "africaview.js:154 mat5"}, {(const void*)w9722, "africaview.js:154 mat5"},
{(const void*)w9886, "asiaview.js:183 cone4"},
{(const void*)w9898, "asiaview.js:205 waterfall"},
{(const void*)w9938, "asiaview.js:290 function"},
{(const void*)w10186, "africaplaces.js:168 dhowyard"},
{(const void*)w10195, "africaplaces.js:178 function"},
{(const void*)w10275, "africa.js:75 species"},
{(const void*)w10294, "africa.js:142 species"},
{(const void*)w10317, "asiabazaar.js:15 function"},
{(const void*)w10333, "asiabazaar.js:28 function"},
{(const void*)w10343, "asiabazaar.js:40 isTown"},
{(const void*)w10363, "asiabazaar.js:63 P03"},
{(const void*)w10418, "asia.js:120 function"},
{(const void*)w10450, "floridaview.js:31 sabal"},
{(const void*)w10480, "floridaview.js:152 raceboats"},
{(const void*)f10529, "floridaview.js:208 R3"},
{(const void*)w10576, "floridaview.js:259 evac"},
{(const void*)w10597, "floridaview.js:281 cranes"},
{(const void*)w10671, "floridaplaces.js:161 function"},
{(const void*)w10683, "floridaplaces.js:174 function"},
{(const void*)w10684, "floridaplaces.js:176 cathedral"},
{(const void*)w10799, "floridaplaces.js:294 peanuts"},
{(const void*)w10853, "florida.js:40 species"},
{(const void*)w10929, "moonplace.js:27 domeAt"},
{(const void*)w11151, "mooncity.js:239 place32"},
{(const void*)w11382, "japankit.js:15 ajisai"},
{(const void*)w11466, "japantokyo.js:7 pickOf2"},
{(const void*)f11493, "japantokyo.js:152 fl"},
{(const void*)w11522, "japantowns.js:37 function"},
{(const void*)w11638, "japanlittles.js:19 hex4"},
{(const void*)w11649, "japanlittles.js:37 crowBird"},
{(const void*)w11814, "japan.js:39 species"},
{(const void*)w11839, "track.js:20 inside"},
{(const void*)f11909, "rails.js:28 frost"},
{(const void*)w11923, "rails.js:57 draw"},
{(const void*)f11984, "close.js:23 now3"},
{(const void*)w11995, "close.js:41 kit"},
{(const void*)w12039, "moon.js:62 field"},
{(const void*)w12086, "moon.js:89 function"},
{(const void*)w12280, "form3.js:11 leafy_"},
{(const void*)w12500, "scene.js:153 sg"},
{(const void*)w12520, "scene.js:175 S37"},
{(const void*)w12763, "traffic.js:248 face"},
{(const void*)w12887, "traffic.js:460 nose"},
{(const void*)w12941, "traffic.js:541 head3"},
{(const void*)w12945, "traffic.js:548 rear"},
{(const void*)w13009, "traffic.js:653 back"},
{(const void*)w13212, "young.js:600 draw"},
{(const void*)w13307, "icons.js:4 function"},
{(const void*)w13363, "icons.js:496 bonnet"},
{(const void*)w13374, "icons.js:599 function"},
{(const void*)f13395, "cars3.js:68 g"},
{(const void*)w13465, "cars2.js:228 front"},
{(const void*)w13609, "maker.js:39 skyJob"},
{(const void*)w13637, "rules.js:37 changed"},
{(const void*)w13684, "moonview.js:48 function"},
{(const void*)w13731, "gl.js:188 M4"},
{(const void*)w13755, "others.js:50 rested"},
{(const void*)w13826, "view.js:66 function"},
{(const void*)w13977, "room.js:22 top"},
{(const void*)w14020, "young.js:2 speaker"},
{(const void*)f14070, "eight.js:95 tube7"},
{(const void*)w14112, "cab.js:7 upright2"},
{(const void*)w14137, "cab.js:44 dial"},
{(const void*)w14203, "shopthings.js:1 ease"},
{(const void*)w14308, "shopthings.js:114 wallfan"},
{(const void*)w14334, "shopthings.js:134 torquecase"},
{(const void*)w14345, "shopwrecks.js:4 function"},
{(const void*)w14397, "heat.js:6 paper"},
{(const void*)w14419, "scene.js:125 stand"},
{(const void*)w14485, "scene.js:298 event"},
{(const void*)w14509, "scene.js:392 function"},
{(const void*)w14601, "crash.js:44 step"},
{(const void*)w14608, "crash.js:82 at"},
{(const void*)w14660, "strip.js:13 setCar"},
{(const void*)w14667, "strip.js:21 ahead"},
{(const void*)w14703, "order.js:15 row4"},
{(const void*)w14732, "names.js:6 called"},
{(const void*)w14842, "crowd.js:227 often"},
{(const void*)w14845, "crowd.js:227 function"},
{(const void*)w14899, "surroundlife.js:6 at9"},
{(const void*)w14911, "surroundlife.js:18 function"},
{(const void*)w14992, "surroundlife.js:102 function"},
{(const void*)w15121, "surroundlife.js:211 function"},
{(const void*)w15216, "surround.js:128 function"},
{(const void*)w15223, "surround.js:135 function"},
{(const void*)w15249, "surround.js:161 function"},
{(const void*)w15284, "surround.js:189 function"},
{(const void*)w15343, "surround.js:288 function"},
{(const void*)w15350, "station.js:9 db2"},
{(const void*)w15360, "station.js:37 warm"},
{(const void*)w15535, "announcer.js:70 duo"},
{(const void*)w15601, "stage.js:129 straps"},
{(const void*)w15666, "echo.js:8 deep3"},
{(const void*)w15699, "tour.js:44 function"},
{(const void*)w15756, "tour.js:170 function"},
{(const void*)w15821, "builder.js:10 function"},
{(const void*)w15828, "career.js:12 function"},
{(const void*)w15957, "career.js:426 function"},
{(const void*)w15982, "career.js:451 title"},
{(const void*)w16222, "career.js:908 function"},
{(const void*)w16272, "career.js:927 function"},
{(const void*)w16309, "career.js:950 function"},
{(const void*)w16315, "career.js:951 function"},
{(const void*)w16472, "shopmarta.js:36 function"},
{(const void*)w16493, "shopway.js:3 S15"},
{(const void*)w16695, "shopollie.js:185 at"},
{(const void*)w16744, "shopdrive.js:1 key"},
{(const void*)w16781, "shopdrive.js:64 function"},
{(const void*)w16831, "shophome.js:77 function"},
{(const void*)w16854, "shophome.js:94 function"},
{(const void*)w16859, "shophome.js:95 function"},
{(const void*)w17078, "shopacts.js:167 onlooker"},
{(const void*)w17166, "shoplife.js:36 function"},
{(const void*)w17227, "shoplife.js:57 function"},
{(const void*)w17237, "shopvoice.js:32 constructor"},
{(const void*)w17284, "shopsound.js:36 tune"},
{(const void*)w17286, "shopsound.js:36 function"},
{(const void*)w17426, "shopview.js:21 shows"},
{(const void*)w17454, "shopview.js:51 leave"},
{(const void*)w17725, "firstevening.js:135 glass"},
{(const void*)w17813, "tin.js:57 arm"},
{(const void*)w17829, "tin.js:89 draw"},
{(const void*)w18000, "weekcard.js:120 function"},
{(const void*)w18116, "weekcard.js:203 function"},
{(const void*)w18122, "weekcard.js:207 function"},
{(const void*)w18183, "careerview.js:134 function"},
{(const void*)w18273, "careerview.js:229 function"},
{(const void*)w18461, "main.js:291 function"},
{(const void*)w18626, "main.js:429 function"},
{(const void*)w18638, "main.js:429 function"},
{(const void*)w18643, "main.js:429 function"},
{(const void*)endOf56, nullptr}};
extern const size_t PLACED56 = sizeof PLACES56 / sizeof(Place);
