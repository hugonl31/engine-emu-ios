#include "game.hpp"
// function 9070
Value w19(const Call& c) { Globals& G = *now_; (void)c;   const double b_8298 = num(c.fn->held_()[0]); const double a2_8297 = num(c.fn->held_()[1]);  Value i_8303 = c[0]; 
return ({ const Value t226 = ({ const Value t223 = ({ const Value t222 = ({ const Value t221 = ({ const Value t219 = G.HARD_288; ({ const Value t220[] = {get(i_8303, NM(57), SITE(139))}; invoke(t219, NM(58), SITE(140), t220, uint32_t(1)); }); }); truthy(t221) ? t221 : Value(equal(get(i_8303, NM(57), SITE(141)), TX(41))); }); truthy(t222) ? t222 : Value(equal(get(i_8303, NM(57), SITE(142)), TX(42))); }); !truthy(t223) ? t223 : Value(less(get(i_8303, NM(7), SITE(143)), Value((b_8298 + 320.0)), 0)); }); !truthy(t226) ? t226 : Value(less(({ Value t225 = get(i_8303, NM(7), SITE(144)); add(t225, ({ const Value t224 = get(i_8303, NM(59), SITE(145)); truthy(t224) ? t224 : Value(0.0); })); }), Value((a2_8297 - 320.0)), 1)); });
}
// ellipse 11058
Value w130(const Call& c) { (void)c; Value self = c.self;  Box* NEW_8993 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_8982 = c.fn->held_()[1];  Value x_9068 = c[0]; Value y_9069 = c[1]; Value r_9070 = c[2]; Value s2_9071 = c[3]; Value t_9072 = c[4]; Value a2_9073 = c[5]; Value b_9074 = c[6]; Value q2_9075 = c[7]; 
(void)({ const Value t1273 = get(get(NEW_8993->v, NM(181), SITE(872)), NM(132), SITE(873)); ({ const Value t1274[] = {self, x_9068, y_9069, r_9070, s2_9071, t_9072, a2_9073, b_9074, q2_9075}; invoke(t1273, NM(237), SITE(874), t1274, uint32_t(9)); }); });
(void)({ const Value t1275 = get(own9_8982, NM(181), SITE(875)); ({ const Value t1276[] = {self, x_9068, y_9069, r_9070, s2_9071, t_9072, a2_9073, b_9074, q2_9075}; invoke(t1275, NM(237), SITE(876), t1276, uint32_t(9)); }); });
return undefined;
}
// dim 11211
Value w152(const Call& c) { Globals& G = *now_; (void)c;   Box* P15_9138 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value css12_9121 = c.fn->held_()[1]; const Value L5_9123 = c.fn->held_()[2]; const Value c2_9120 = c.fn->held_()[3];  Value l_9181 = c[0]; Value t1392 = c[1]; if (t1392.undef()) t1392 = Value(0.2); Value a2_9182 = t1392; 
(void)({ const Value t1393 = P15_9138->v; ({ const Value t1394[] = {l_9181}; invoke(t1393, NM(274), SITE(946), t1394, uint32_t(1)); }); });
(void)({ const Value t1396 = ({ const Value t1395[] = {G.BLACK2_467, Value((num(a2_9182) * (0.45 + (0.55 * num(get(L5_9123, NM(293), SITE(947)))))))}; call(css12_9121, undefined, t1395, uint32_t(2)); }); set(c2_9120, NM(27), t1396, SITE(948)); t1396; });
(void)({ const Value t1397 = c2_9120; invoke(t1397, NM(182), SITE(949), nullptr, uint32_t(0)); });
return undefined;
}
// tree 11340
Value w167(const Call& c) { Globals& G = *now_; (void)c;   const double m3_9125 = num(c.fn->held_()[0]); const Value K2_9117 = c.fn->held_()[1]; const Value c2_9120 = c.fn->held_()[2]; const Value X_9131 = c.fn->held_()[3]; const Value Y_9132 = c.fn->held_()[4]; const Value mat5_9130 = c.fn->held_()[5]; const Value col_9136 = c.fn->held_()[6]; const Value mixc17_9122 = c.fn->held_()[7]; const Value ink2_9129 = c.fn->held_()[8]; const Value L5_9123 = c.fn->held_()[9]; const Value css12_9121 = c.fn->held_()[10]; const Value x_9127 = c.fn->held_()[11]; Box* ox_9137 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value dir_9126 = c.fn->held_()[13]; const double y_9128 = num(c.fn->held_()[14]);  Value a2_9304 = c[0]; Value b_9305 = c[1]; Value h4_9306 = c[2]; Value t1599 = c[3]; if (t1599.undef()) t1599 = TX(91); Value kind3_9307 = t1599; Value t1600 = c[4]; if (t1600.undef()) t1600 = Value(1.0); Value n3_9308 = t1600; 
Value was_9309 = ({ const Value t1601[] = {Value(true)}; call(G.still2_461, undefined, t1601, uint32_t(1)); }); Value s2_9310 = ({ const Value t1604 = ({ const bool t1603 = ((num(h4_9306) * m3_9125) > 40.0); !t1603 ? Value(t1603) : ({ Value t1602 = get(K2_9117, NM(304), SITE(1033)); element(t1602, add(kind3_9307, TX(118))); }); }); truthy(t1604) ? t1604 : element(get(K2_9117, NM(304), SITE(1034)), kind3_9307); }); bool leafless_9311 = (less(get(K2_9117, NM(305), SITE(1035)), Value(0.5), 1) && !truthy(({ const Value t1605 = listed({TX(119), TX(120), TX(121), TX(97), TX(122), TX(123), TX(124)}); ({ const Value t1606[] = {kind3_9307}; invoke(t1605, NM(306), SITE(1036), t1606, uint32_t(1)); }); })));
if (leafless_9311) {
{
Value l_9314 = ({ Value t1607 = get(get(K2_9117, NM(304), SITE(1037)), NM(305), SITE(1038)); element(t1607, Jmod(num(n3_9308), 6.0)); });
(void)({ const Value t1608 = c2_9120; invoke(t1608, NM(180), SITE(1039), nullptr, uint32_t(0)); });
for (Walk t1609(l_9314); t1609.next();) { const Value t1610 = listOf(t1609.now()); Value p_9315 = element(t1610, 0.0); Value q2_9316 = element(t1610, 1.0); Value e_9317 = element(t1610, 2.0); Value g_9318 = element(t1610, 3.0); Value deep4_9319 = element(t1610, 4.0);
if ((((num(h4_9306) * m3_9125) > 26.0) || less(deep4_9319, Value(1.0), 1))) {
{
(void)({ const Value t1611 = c2_9120; ({ const Value t1612[] = {f140(add(a2_9304, Value((num(p_9315) * num(h4_9306)))), x_9127, ox_9137, m3_9125, dir_9126), Value(f141(add(b_9305, Value((num(q2_9316) * num(h4_9306)))), y_9128, m3_9125))}; invoke(t1611, NM(187), SITE(1040), t1612, uint32_t(2)); }); });
(void)({ const Value t1613 = c2_9120; ({ const Value t1614[] = {f140(add(a2_9304, Value((num(e_9317) * num(h4_9306)))), x_9127, ox_9137, m3_9125, dir_9126), Value(f141(add(b_9305, Value((num(g_9318) * num(h4_9306)))), y_9128, m3_9125))}; invoke(t1613, NM(186), SITE(1041), t1614, uint32_t(2)); }); });
}
}
}
(void)({ const Value t1616 = ({ const Value t1615[] = {listed({Value(92.0), Value(80.0), Value(70.0)})}; call(mat5_9130, undefined, t1615, uint32_t(1)); }); set(c2_9120, NM(179), t1616, SITE(1042)); t1616; });
(void)({ const Value t1618 = ({ const Value t1617[] = {Value(((num(h4_9306) * m3_9125) * 0.012)), Value(0.7), Value(1.8)}; call(G.clamp4_260, undefined, t1617, uint32_t(3)); }); set(c2_9120, NM(183), t1618, SITE(1043)); t1618; });
(void)({ const Value t1619 = c2_9120; invoke(t1619, NM(184), SITE(1044), nullptr, uint32_t(0)); });
(void)({ const Value t1620[] = {was_9309}; call(G.still2_461, undefined, t1620, uint32_t(1)); });
return undefined;
}
}
(void)({ const Value t1621 = c2_9120; invoke(t1621, NM(180), SITE(1045), nullptr, uint32_t(0)); });
(void)({ const Value t1622[] = {c2_9120, f140(a2_9304, x_9127, ox_9137, m3_9125, dir_9126), Value(f141(b_9305, y_9128, m3_9125)), Value((num(h4_9306) * m3_9125)), element(s2_9310, Jmod(num(n3_9308), num(lengthOf(s2_9310, SITE(1046)))))}; call(G.grown_462, undefined, t1622, uint32_t(5)); });
(void)({ const Value t1623 = K2_9117; ({ const Value t1624[] = {c2_9120, element(s2_9310, Jmod(num(n3_9308), num(lengthOf(s2_9310, SITE(1047))))), f140(a2_9304, x_9127, ox_9137, m3_9125, dir_9126), Value(f141(b_9305, y_9128, m3_9125)), Value((num(h4_9306) * m3_9125))}; invoke(t1623, NM(307), SITE(1048), t1624, uint32_t(5)); }); });
(void)({ const Value t1631 = f142(({ const Value t1625 = K2_9117; ({ const Value t1626[] = {({ const Value t1627[] = {((equal(kind3_9307, TX(119)) || equal(kind3_9307, TX(121))) ? listed({Value(63.0), Value(76.0), Value(52.0)}) : ({ const Value t1628 = element(made(SHAPE(22), {listed({Value(92.0), Value(104.0), Value(72.0)})}), kind3_9307); truthy(t1628) ? t1628 : listed({Value(89.0), Value(105.0), Value(67.0)}); })), listed({Value(168.0), Value(132.0), Value(66.0)}), Value(({ double t1630 = ({ double t1629 = (equal(kind3_9307, TX(123)) ? 0.0 : 1.0); (t1629 * num(get(K2_9117, NM(309), SITE(1049)))); }); (t1630 * ((equal(kind3_9307, TX(119)) || equal(kind3_9307, TX(121))) ? 0.0 : 0.7)); }))}; call(mixc17_9122, undefined, t1627, uint32_t(3)); }), Value(0.45)}; invoke(t1625, NM(310), SITE(1050), t1626, uint32_t(2)); }); }), mat5_9130); set(c2_9120, NM(27), t1631, SITE(1051)); t1631; });
(void)({ const Value t1632 = c2_9120; invoke(t1632, NM(182), SITE(1052), nullptr, uint32_t(0)); });
(void)({ const Value t1633 = ink2_9129; set(c2_9120, NM(179), t1633, SITE(1053)); t1633; });
(void)({ const double t1634 = 0.7; set(c2_9120, NM(183), Value(t1634), SITE(1054)); t1634; });
(void)({ const Value t1635 = c2_9120; invoke(t1635, NM(35), SITE(1055), nullptr, uint32_t(0)); });
(void)({ const Value t1636 = c2_9120; const Value t1638 = get(t1636, NM(30), SITE(1056)); const double t1639 = (num(t1638) * 0.5); set(t1636, NM(30), Value(t1639), SITE(1057)); t1639; });
(void)({ const Value t1640 = c2_9120; invoke(t1640, NM(184), SITE(1058), nullptr, uint32_t(0)); });
(void)({ const Value t1641 = c2_9120; invoke(t1641, NM(40), SITE(1059), nullptr, uint32_t(0)); });
double T7_9312 = (num(h4_9306) * m3_9125); Value w_9313 = ({ const bool t1643 = (T7_9312 > 28.0); !t1643 ? Value(t1643) : ({ const Value t1642[] = {kind3_9307, element(s2_9310, Jmod(num(n3_9308), num(lengthOf(s2_9310, SITE(1060)))))}; call(G.workOf_448, undefined, t1642, uint32_t(2)); }); });
if (truthy(w_9313)) {
{
double k_9320 = (less(get(L5_9123, NM(115), SITE(1061)), Value(0.0), 1) ? 1.0 : 0.0); double A3_9321 = ({ Value t1645 = ({ const Value t1644[] = {Value(((T7_9312 - 28.0) / 22.0))}; call(G.clamp4_260, undefined, t1644, uint32_t(1)); }); (num(t1645) * (0.28 + (0.72 * num(get(L5_9123, NM(293), SITE(1062)))))); }); Value sun_9322 = ({ const Value t1646[] = {Value((0.45 + (0.55 * ({ Value t1648 = get(L5_9123, NM(292), SITE(1063)); Jmax(num(t1648), ({ const double t1647 = (0.7 * num(get(L5_9123, NM(311), SITE(1064)))); truthy(t1647) ? t1647 : 0.0; })); }))))}; call(G.clamp4_260, undefined, t1646, uint32_t(1)); });
(void)({ Value t1649 = get(w_9313, NM(224), SITE(1065)); f168(t1649, G.BLACK2_467, (0.2 * A3_9321), c2_9120, X_9131, a2_9304, T7_9312, Y_9132, b_9305, css12_9121, x_9127, ox_9137, m3_9125, dir_9126, y_9128); });
(void)({ Value t1650 = element(get(w_9313, NM(225), SITE(1066)), k_9320); Value t1651 = listed({Value(224.0), Value(226.0), Value(150.0)}); f168(t1650, t1651, ((0.13 * A3_9321) * num(sun_9322)), c2_9120, X_9131, a2_9304, T7_9312, Y_9132, b_9305, css12_9121, x_9127, ox_9137, m3_9125, dir_9126, y_9128); });
if ((T7_9312 > 72.0)) {
(void)({ Value t1652 = element(get(w_9313, NM(226), SITE(1067)), k_9320); Value t1653 = listed({Value(224.0), Value(226.0), Value(150.0)}); f168(t1652, t1653, ((0.15 * A3_9321) * num(sun_9322)), c2_9120, X_9131, a2_9304, T7_9312, Y_9132, b_9305, css12_9121, x_9127, ox_9137, m3_9125, dir_9126, y_9128); });
}
if ((T7_9312 > 62.0)) {
(void)({ Value t1654 = get(w_9313, NM(228), SITE(1068)); f168(t1654, G.BLACK2_467, (0.4 * A3_9321), c2_9120, X_9131, a2_9304, T7_9312, Y_9132, b_9305, css12_9121, x_9127, ox_9137, m3_9125, dir_9126, y_9128); });
}
}
}
if ((equal(kind3_9307, TX(91)) && (T7_9312 > 34.0))) {
{
(void)({ const Value t1656 = ({ const Value t1655[] = {listed({Value(98.0), Value(82.0), Value(66.0)})}; call(mat5_9130, undefined, t1655, uint32_t(1)); }); set(c2_9120, NM(27), t1656, SITE(1069)); t1656; });
(void)({ const Value t1657 = c2_9120; ({ const Value t1658[] = {Value((num(f140(a2_9304, x_9127, ox_9137, m3_9125, dir_9126)) - (0.016 * T7_9312))), Value((f141(b_9305, y_9128, m3_9125) - (0.24 * T7_9312))), Value((0.032 * T7_9312)), Value((0.24 * T7_9312))}; invoke(t1657, NM(46), SITE(1070), t1658, uint32_t(4)); }); });
}
}
(void)({ const Value t1659[] = {was_9309}; call(G.still2_461, undefined, t1659, uint32_t(1)); });
return undefined;
}
// waves 12138
Value w188(const Call& c) { Globals& G = *now_; (void)c;     Value K2_9499 = c[0]; const Value t2056 = c[1]; needObject(t2056); Value H6_9500 = get(t2056, NM(221), SITE(1374)); Value z0_9501 = get(t2056, NM(140), SITE(1375)); Value z1_9502 = get(t2056, NM(354), SITE(1376)); Value t2057 = get(t2056, NM(50), SITE(1377)); if (t2057.undef()) t2057 = Value(0.0); Value id_9503 = t2057; Value t2058 = get(t2056, NM(66), SITE(1378)); if (t2058.undef()) t2058 = ({ const Value t2059[] = {K2_9499}; call(G.roughOf_527, undefined, t2059, uint32_t(1)); }); Value rough_9504 = t2058; Value t2060 = get(t2056, NM(318), SITE(1379)); if (t2060.undef()) t2060 = listed({Value(150.0), Value(176.0), Value(186.0)}); Value tint4_9505 = t2060; Value t2061 = get(t2056, NM(126), SITE(1380)); if (t2061.undef()) t2061 = Value(1.0); Value a2_9506 = t2061; 
const Value t2062 = K2_9499; needObject(t2062); Value c2_9507 = get(t2062, NM(160), SITE(1381)); Value css12_9508 = get(t2062, NM(263), SITE(1382)); Value mixc17_9509 = get(t2062, NM(264), SITE(1383)); Value L5_9510 = get(t2062, NM(192), SITE(1384)); Value PX_9511 = get(t2062, NM(323), SITE(1385)); Value PY_9512 = get(t2062, NM(324), SITE(1386)); Value box11_9513 = get(t2062, NM(113), SITE(1387)); Value right2_9514 = get(t2062, NM(327), SITE(1388)); Value s2_9515 = get(t2062, NM(78), SITE(1389)); Value f3_9516 = get(t2062, NM(202), SITE(1390)); Value dz_9517 = get(t2062, NM(314), SITE(1391)); Value time_9518 = get(t2062, NM(154), SITE(1392)); Value here3_9519 = get(t2062, NM(151), SITE(1393)); Value y02_9520 = ({ const Value t2063[] = {H6_9500, z1_9502}; call(PY_9512, undefined, t2063, uint32_t(2)); }); Value y12_9521 = ({ const Value t2064[] = {H6_9500, z0_9501}; call(PY_9512, undefined, t2064, uint32_t(2)); }); double tall2_9522 = (num(y12_9521) - num(y02_9520));
if ((tall2_9522 < 1.5)) {
return undefined;
}
const Value t2065 = f185(K2_9499); needObject(t2065); Value S37_9523 = get(t2065, NM(78), SITE(1394)); Value M7_9524 = get(t2065, NM(265), SITE(1395)); double wind_9525 = ((-num(({ const Value t2066 = get(here3_9519, NM(302), SITE(1396)); truthy(t2066) ? t2066 : Value(0.0); }))) * 0.22); Value gone2_9526 = f187(K2_9499); Value light5_9527 = ({ const Value t2067[] = {({ const Value t2068[] = {get(L5_9510, NM(303), SITE(1397)), get(L5_9510, NM(49), SITE(1398)), Value(0.3)}; call(mixc17_9509, undefined, t2068, uint32_t(3)); }), G.WHITE3_523, Value((0.22 + (0.22 * num(get(L5_9510, NM(293), SITE(1399))))))}; call(mixc17_9509, undefined, t2067, uint32_t(3)); }); Value dark5_9528 = ({ const Value t2069[] = {({ const Value t2070[] = {get(L5_9510, NM(13), SITE(1400)), ({ const Value t2071 = L5_9510; ({ const Value t2072[] = {tint4_9505}; invoke(t2071, NM(297), SITE(1401), t2072, uint32_t(1)); }); }), Value(0.3)}; call(mixc17_9509, undefined, t2070, uint32_t(3)); }), G.BLACK3_524, Value(0.34)}; call(mixc17_9509, undefined, t2069, uint32_t(3)); }); double calm2_9529 = (1.0 - num(rough_9504)); Value D10_9530 = Value(array()); Value W9_9531 = Value(array()); Value G21_9532 = Value(array()); Value C7_9533 = Value(array()); double many4_9534 = (0.42 + (0.5 * num(rough_9504)));
{ double i_9536 = std::ceil(({ double t2074 = std::log((num(z0_9501) / G.AT0_530)); (t2074 / std::log(G.ROW_529)); })); double i1_9537 = std::floor(({ double t2075 = std::log((num(z1_9502) / G.AT0_530)); (t2075 / std::log(G.ROW_529)); }));
for (; (i_9536 <= i1_9537); (i_9536 = (i_9536 + 1.0))) {
{
double lev_9538 = 0.0;
while (((lev_9538 < 7.0) && !truthy(double(i32(({ double t2076 = i_9536; double(i32(t2076) >> (u32(lev_9538) & 31)); })) & i32(1.0))))) {
(lev_9538 = (lev_9538 + 1.0));
}
double z_9539 = ({ double t2078 = G.AT0_530; (t2078 * ({ double t2077 = G.ROW_529; Jpow(t2077, i_9536); })); }); Value y_9540 = ({ const Value t2079[] = {H6_9500, Value(z_9539)}; call(PY_9512, undefined, t2079, uint32_t(2)); }); double room9_9541 = ({ double t2081 = (num(({ const Value t2080[] = {H6_9500, Value((z_9539 / G.ROW_529))}; call(PY_9512, undefined, t2080, uint32_t(2)); })) - num(y_9540)); (t2081 * Jpow(2.0, lev_9538)); }); Value show4_9542 = ({ const Value t2082[] = {Value(((room9_9541 - 1.3) / 1.3))}; call(G.clamp4_260, undefined, t2082, uint32_t(1)); });
if (less(show4_9542, Value(0.05), 0)) {
continue;
}
double m3_9543 = (num(f3_9516) / num(add(Value(z_9539), dz_9517))); double gap3_9544 = Jmax(9.0, (z_9539 * (0.1 + (0.16 * num(({ const Value t2083[] = {id_9503, Value(3102.0), Value(i_9536)}; call(G.hash_264, undefined, t2083, uint32_t(3)); })))))); double sh3_9545 = (num(gone2_9526) * (0.7 + (0.6 * num(({ const Value t2084[] = {id_9503, Value(3103.0), Value(i_9536)}; call(G.hash_264, undefined, t2084, uint32_t(3)); }))))); double a0_9546 = (std::floor((((num(s2_9515) - (({ Value t2086 = ({ const Value t2085[] = {s2_9515, Value(z_9539)}; call(PX_9511, undefined, t2085, uint32_t(2)); }); (num(t2086) - num(get(box11_9513, NM(7), SITE(1402)))); }) / m3_9543)) - sh3_9545) / gap3_9544)) - 1.0); double b0_9547 = (std::ceil(((num(add(s2_9515, Value(((num(right2_9514) - num(({ const Value t2087[] = {s2_9515, Value(z_9539)}; call(PX_9511, undefined, t2087, uint32_t(2)); }))) / m3_9543)))) - sh3_9545) / gap3_9544)) + 1.0);
if (((b0_9547 - a0_9546) > 90.0)) {
continue;
}
{ double j_9548 = a0_9546;
for (; (j_9548 <= b0_9547); (j_9548 = (j_9548 + 1.0))) {
{
Value r_9549 = ({ const Value t2089[] = {add(id_9503, Value(i_9536)), Value(3104.0), Value(j_9548)}; call(G.hash_264, undefined, t2089, uint32_t(3)); });
if (less(r_9549, Value(many4_9534), 1)) {
continue;
}
double big4_9550 = (num(show4_9542) * num(({ const Value t2090[] = {Value((((many4_9534 - num(r_9549)) / 0.05) + 0.2))}; call(G.clamp4_260, undefined, t2090, uint32_t(1)); }))); double X_9551 = ((({ double t2092 = j_9548; (t2092 + (0.8 * num(({ const Value t2091[] = {add(id_9503, Value(i_9536)), Value(3105.0), Value(j_9548)}; call(G.hash_264, undefined, t2091, uint32_t(3)); })))); }) * gap3_9544) + sh3_9545); Value x_9552 = ({ const Value t2093[] = {Value(X_9551), Value(z_9539)}; call(PX_9511, undefined, t2093, uint32_t(2)); }); double wl_9553 = (Jmax(2.5, (((1.2 + (3.4 * num(({ const Value t2094[] = {add(id_9503, Value(i_9536)), Value(3106.0), Value(j_9548)}; call(G.hash_264, undefined, t2094, uint32_t(3)); })))) + (5.0 * calm2_9529)) * Jmin((m3_9543 * 1.4), 6.0))) * (0.3 + (0.7 * big4_9550))); double bob_9554 = ({ double t2097 = (num(rough_9504) * 0.5); (t2097 * std::sin(({ double t2096 = ({ double t2095 = (num(time_9518) * num(add(Value(1.1), r_9549))); (t2095 + (j_9548 * 2.1)); }); (t2096 + i_9536); }))); }); double th2_9555 = (Jmax(0.7, Jmin(2.4, (m3_9543 * (0.1 + (0.22 * num(rough_9504)))))) * big4_9550); double px3_9556 = ({ Value t2100 = element(S37_9523, 1.0); (num(t2100) * std::exp((-Jpow(({ double t2099 = (num(x_9552) - num(element(S37_9523, 0.0))); (t2099 / ({ double t2098 = (10.0 + ((num(y_9540) - num(y02_9520)) * 0.7)); (t2098 + (26.0 * num(rough_9504))); })); }), 2.0)))); }); double pm_9557 = ({ Value t2103 = element(M7_9524, 1.0); (num(t2103) * std::exp((-Jpow(({ double t2102 = (num(x_9552) - num(element(M7_9524, 0.0))); (t2102 / ({ double t2101 = (9.0 + ((num(y_9540) - num(y02_9520)) * 0.6)); (t2101 + (18.0 * num(rough_9504))); })); }), 2.0)))); }); double g_9558 = Jmax(px3_9556, pm_9557);
if ((g_9558 > 0.06)) {
(void)({ const Value t2104 = G21_9532; ({ const Value t2105[] = {listed({Value((num(x_9552) - (wl_9553 / 2.0))), add(y_9540, Value(bob_9554)), Value(wl_9553), Value(th2_9555), Value(g_9558), Value((px3_9556 > pm_9557))})}; invoke(t2104, NM(2), SITE(1403), t2105, uint32_t(1)); }); });
} else {
(void)({ const Value t2106 = ((Jmod((num(r_9549) * 97.0), 1.0) < 0.5) ? D10_9530 : W9_9531); ({ const Value t2107[] = {listed({Value((num(x_9552) - (wl_9553 / 2.0))), add(y_9540, Value(bob_9554)), Value(wl_9553), Value(th2_9555)})}; invoke(t2106, NM(2), SITE(1404), t2107, uint32_t(1)); }); });
}
if ((less(rough_9504, Value(0.62), 1) && (z_9539 < 2600.0))) {
{
double k_9559 = Jmod(({ double t2109 = (num(time_9518) * 0.35); (t2109 + (num(({ const Value t2108[] = {add(id_9503, Value(i_9536)), Value(3107.0), Value(j_9548)}; call(G.hash_264, undefined, t2108, uint32_t(3)); })) * 7.0)); }), 1.0);
if (({ Value t2113 = ({ const Value t2110[] = {add(id_9503, Value(i_9536)), Value(3108.0), Value(j_9548), Value(std::floor(({ double t2112 = (num(time_9518) * 0.35); (t2112 + (num(({ const Value t2111[] = {add(id_9503, Value(i_9536)), Value(3107.0), Value(j_9548)}; call(G.hash_264, undefined, t2111, uint32_t(3)); })) * 7.0)); })))}; call(G.hash_264, undefined, t2110, uint32_t(4)); }); less(t2113, Value(((num(rough_9504) - 0.6) * 1.1)), 0); })) {
(void)({ const Value t2114 = C7_9533; ({ const Value t2115[] = {listed({add(x_9552, Value(((wind_9525 * k_9559) * m3_9543))), Value((num(y_9540) - 0.5)), Value(Jmax(2.0, ((wl_9553 * 0.5) * std::sin((k_9559 * M_PI))))), Value(Jmax(1.0, (th2_9555 * 1.1)))})}; invoke(t2114, NM(2), SITE(1405), t2115, uint32_t(1)); }); });
}
}
}
}
} }
}
} }

(void)f189(D10_9530, dark5_9528, (num(a2_9506) * (0.1 + (0.28 * num(rough_9504)))), c2_9507, css12_9508);
(void)f189(W9_9531, light5_9527, ({ double t2116 = (num(a2_9506) * (0.14 + (0.2 * num(rough_9504)))); (t2116 * (0.35 + (0.65 * num(get(L5_9510, NM(293), SITE(1406)))))); }), c2_9507, css12_9508);
for (Walk t2117(listed({Value(true), Value(false)})); t2117.next();) { Value sun_9567 = t2117.now();
for (Walk t2118(listed({listed({Value(0.06), Value(0.3)}), listed({Value(0.3), Value(1.0)})})); t2118.next();) { const Value t2119 = listOf(t2118.now()); Value lo_9568 = element(t2119, 0.0); Value hi_9569 = element(t2119, 1.0);
(void)({ Value t2124 = ({ const Value t2120 = G21_9532; ({ const Value t2121[] = {Value(function(w190, "", 1, {sun_9567, lo_9568, hi_9569}, 2))}; invoke(t2120, NM(53), SITE(1407), t2121, uint32_t(1)); }); }); Value t2125 = (truthy(sun_9567) ? ({ const Value t2122[] = {get(L5_9510, NM(262), SITE(1408)), G.WHITE3_523, Value(0.25)}; call(mixc17_9509, undefined, t2122, uint32_t(3)); }) : ({ const Value t2123[] = {get(L5_9510, NM(49), SITE(1409)), listed({Value(226.0), Value(234.0), Value(240.0)}), Value(0.6)}; call(mixc17_9509, undefined, t2123, uint32_t(3)); })); f189(t2124, t2125, (num(a2_9506) * (less(lo_9568, Value(0.1), 0) ? 0.35 : 0.8)), c2_9507, css12_9508); });
}
}
(void)({ Value t2127 = ({ const Value t2126[] = {get(L5_9510, NM(79), SITE(1410)), G.WHITE3_523, Value((0.25 + (0.7 * num(get(L5_9510, NM(293), SITE(1411))))))}; call(mixc17_9509, undefined, t2126, uint32_t(3)); }); f189(C7_9533, t2127, (num(a2_9506) * 0.85), c2_9507, css12_9508); });
return undefined;
}
// r 12378
Value f204(double n4_9748, Value o_9727) { Globals& G = *now_; 
return ({ const Value t2498[] = {get(o_9727, NM(137), SITE(1670)), Value(n4_9748)}; call(G.hash_264, undefined, t2498, uint32_t(2)); });
}
// function 12810
Value w210(const Call& c) { (void)c;     Value p_9799 = c[0]; 
return element(p_9799, 1.0);
}
// dim15 18215
Value f292(Value q2_10453, Value css12_10432, Value mixc17_10433, Value K2_10426, Value o_10430, Value L5_10434) { 
return ({ const Value t4111[] = {({ const Value t4112[] = {({ const Value t4113 = K2_10426; ({ const Value t4114[] = {get(o_10430, NM(139), SITE(2632)), ({ const Value t4115 = L5_10434; ({ const Value t4116[] = {q2_10453}; invoke(t4115, NM(297), SITE(2633), t4116, uint32_t(1)); }); })}; invoke(t4113, NM(313), SITE(2634), t4114, uint32_t(2)); }); }), get(L5_10434, NM(79), SITE(2635)), Value((0.2 + (0.5 * (1.0 - num(get(L5_10434, NM(293), SITE(2636)))))))}; call(mixc17_10433, undefined, t4112, uint32_t(3)); })}; call(css12_10432, undefined, t4111, uint32_t(1)); });
}
Value w292(const Call& c) { (void)c; const Value css12_10432 = c.fn->held_()[0]; const Value mixc17_10433 = c.fn->held_()[1]; const Value K2_10426 = c.fn->held_()[2]; const Value o_10430 = c.fn->held_()[3]; const Value L5_10434 = c.fn->held_()[4]; return Value(f292(c[0], css12_10432, mixc17_10433, K2_10426, o_10430, L5_10434)); }
// r 18544
Value f316(Value n3_10641, Value sd_10614, Box* g_10618, Box* e_10628) { Globals& G = *now_; 
return ({ const Value t4518[] = {sd_10614, add(Value(1745.0), n3_10641), ({ double t4519 = (num(g_10618->v) * 9.0); add(Value(t4519), e_10628->v); })}; call(G.hash_264, undefined, t4518, uint32_t(3)); });
}
Value w316(const Call& c) { (void)c; const Value sd_10614 = c.fn->held_()[0]; Box* g_10618 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* e_10628 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f316(c[0], sd_10614, g_10618, e_10628)); }
// up6 20517
Value f338(Value x2_10848, Value Ha_10780, Box* peak3_10787, Box* top3_10788, Value run9_10845) { Globals& G = *now_; 
return add(Ha_10780, Value(({ double t5114 = (num(peak3_10787->v) - num(Ha_10780)); (t5114 * num(({ const Value t5111[] = {Value(({ Value t5113 = ({ double t5112 = (num(x2_10848) - num(top3_10788->v)); add(Value(t5112), element(run9_10845, 0.0)); }); (num(t5113) / num(element(run9_10845, 0.0))); }))}; call(G.clamp4_260, undefined, t5111, uint32_t(1)); }))); })));
}
// function 20717
Value w369(const Call& c) { (void)c;   Box* top3_10788 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_10986 = c[0]; 
return Value(({ Value t5285 = get(q2_10986, NM(7), SITE(3337)); less(t5285, top3_10788->v, 0); }));
}
// function 20455
Value w415(const Call& c) { Globals& G = *now_; (void)c;   Box* seed2_10706 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_11146 = c.fn->held_()[1];  const Value t5450 = listOf(c[0]); Value km_11152 = element(t5450, 1.0); Value i_11153 = c[1]; 
return Value((num(km_11152) * num(({ const Value t5451[] = {Value(0.78), Value(1.28), ({ const Value t5452[] = {seed2_10706->v, Value(21.0), j_11146, i_11153}; call(G.hash_264, undefined, t5452, uint32_t(4)); })}; call(G.mix3_261, undefined, t5451, uint32_t(3)); }))));
}
// kin 21583
Value f519(Value P15_11671, Value kind3_11672, Value from3_11673) { Globals& G = *now_; 
if (equal(kind3_11672, TX(263))) {
{
double x_11679 = (equal(from3_11673, TX(255)) ? 80.0 : 0.0); double y_11680 = 148.4; Value d_11681 = glue({TX(264), Value((x_11679 - 25.0)), TX(1), Value(y_11680), TX(245), Value(x_11679), TX(1), Value((y_11680 + 15.4)), TX(245), Value((x_11679 + 25.0)), TX(1), Value(y_11680), TX(265), Value(x_11679), TX(1), Value((y_11680 - 4.0)), TX(235), Value((x_11679 - 25.0)), TX(1), Value(y_11680), TX(266)});
(void)({ const Value t6027 = P15_11671; ({ const Value t6028[] = {d_11681, listed({Value(222.0), Value(202.0), Value(152.0)})}; invoke(t6027, NM(202), SITE(3904), t6028, uint32_t(2)); }); });
(void)({ const Value t6029 = P15_11671; ({ const Value t6030[] = {d_11681, Value((y_11680 - 3.0)), Value((y_11680 + 15.0)), listed({listed({Value(0.0), TX(246), Value(0.34)}), listed({Value(0.4), TX(246), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.22)})})}; invoke(t6029, NM(266), SITE(3905), t6030, uint32_t(4)); }); });
for (Walk t6031(listed({Value((-15.0)), Value((-5.0)), Value(5.0), Value(15.0)})); t6031.next();) { Value e_11682 = t6031.now();
(void)({ const Value t6032 = P15_11671; ({ const Value t6033[] = {glue({TX(264), Value(x_11679), TX(1), Value((y_11680 + 15.0)), TX(245), add(Value(x_11679), e_11682), TX(1), Value((y_11680 - 1.6))}), Value(0.5), TX(246), Value(0.22)}; invoke(t6032, NM(204), SITE(3906), t6033, uint32_t(4)); }); });
}
(void)({ const Value t6034 = P15_11671; ({ const Value t6035[] = {d_11681, Value(0.7), TX(246), Value(0.55)}; invoke(t6034, NM(204), SITE(3907), t6035, uint32_t(4)); }); });
return undefined;
}
}
if ((!equal(kind3_11672, TX(268)) && !equal(kind3_11672, TX(269)))) {
return undefined;
}
Value S37_11674 = (equal(kind3_11672, TX(268)) ? listed({Value(176.0), Value(78.0), Value(90.0)}) : listed({Value(88.0), Value(130.0), Value(112.0)})); Value SK_11675 = listed({Value(150.0), Value(106.0), Value(78.0)}); Value HAIR6_11676 = listed({Value(38.0), Value(30.0), Value(28.0)}); Value KID_11677 = listed({Value(204.0), Value(166.0), Value(80.0)});
if (equal(from3_11673, TX(255))) {
{
(void)({ const Value t6036 = P15_11671; ({ const Value t6037[] = {TX(270), Value(9.0), listed({Value(60.0), Value(56.0), Value(72.0)}), Value(1.0)}; invoke(t6036, NM(204), SITE(3908), t6037, uint32_t(4)); }); });
(void)({ const Value t6038 = P15_11671; ({ const Value t6039[] = {({ const Value t6040[] = {Value(68.0), Value(38.0), Value(7.0), Value(3.6)}; call(G.ov_873, undefined, t6040, uint32_t(4)); }), listed({Value(44.0), Value(38.0), Value(36.0)})}; invoke(t6038, NM(202), SITE(3909), t6039, uint32_t(2)); }); });
Value d_11686 = TX(271);
(void)({ const Value t6041 = P15_11671; ({ const Value t6042[] = {d_11686, S37_11674}; invoke(t6041, NM(202), SITE(3910), t6042, uint32_t(2)); }); });
(void)f520(d_11686, 78.0, 132.0, P15_11671);
(void)({ const Value t6043 = P15_11671; ({ const Value t6044[] = {TX(272), Value(7.0), ({ const Value t6045 = S37_11674; ({ const Value t6046[] = {Value(function(w521, "", 1, {}, 2))}; invoke(t6045, NM(16), SITE(3911), t6046, uint32_t(1)); }); }), Value(1.0)}; invoke(t6043, NM(204), SITE(3912), t6044, uint32_t(4)); }); });
(void)({ const Value t6047 = P15_11671; ({ const Value t6048[] = {({ const Value t6049[] = {Value(78.0), Value(104.0), Value(4.0)}; call(G.ov_873, undefined, t6049, uint32_t(3)); }), SK_11675}; invoke(t6047, NM(202), SITE(3913), t6048, uint32_t(2)); }); });
(void)({ const Value t6050 = P15_11671; ({ const Value t6051[] = {({ const Value t6052[] = {Value(49.0), Value(139.0), Value(7.6), Value(9.0)}; call(G.ov_873, undefined, t6052, uint32_t(4)); }), SK_11675}; invoke(t6050, NM(202), SITE(3914), t6051, uint32_t(2)); }); });
(void)({ const Value t6053 = P15_11671; ({ const Value t6054[] = {({ const Value t6055[] = {Value(47.0), Value(137.0), Value(7.0), Value(9.0)}; call(G.ov_873, undefined, t6055, uint32_t(4)); }), HAIR6_11676}; invoke(t6053, NM(202), SITE(3915), t6054, uint32_t(2)); }); });
Value h4_11687 = TX(273);
(void)({ const Value t6056 = P15_11671; ({ const Value t6057[] = {h4_11687, listed({Value(196.0), Value(196.0), Value(192.0)})}; invoke(t6056, NM(202), SITE(3916), t6057, uint32_t(2)); }); });
(void)f520(h4_11687, 143.0, 158.0, P15_11671);
(void)({ const Value t6058 = P15_11671; ({ const Value t6059[] = {({ const Value t6060[] = {Value(73.0), Value(124.0), Value(7.0), Value(8.0)}; call(G.ov_873, undefined, t6060, uint32_t(4)); }), SK_11675}; invoke(t6058, NM(202), SITE(3917), t6059, uint32_t(2)); }); });
(void)({ const Value t6061 = P15_11671; ({ const Value t6062[] = {TX(274), HAIR6_11676}; invoke(t6061, NM(202), SITE(3918), t6062, uint32_t(2)); }); });
Value c2_11688 = TX(275);
(void)({ const Value t6063 = P15_11671; ({ const Value t6064[] = {c2_11688, KID_11677}; invoke(t6063, NM(202), SITE(3919), t6064, uint32_t(2)); }); });
(void)f520(c2_11688, 80.0, 113.0, P15_11671);
(void)({ const Value t6065 = P15_11671; ({ const Value t6066[] = {TX(276), Value(5.0), ({ const Value t6067 = KID_11677; ({ const Value t6068[] = {Value(function(w522, "", 1, {}, 2))}; invoke(t6067, NM(16), SITE(3920), t6068, uint32_t(1)); }); }), Value(1.0)}; invoke(t6065, NM(204), SITE(3921), t6066, uint32_t(4)); }); });
(void)({ const Value t6069 = P15_11671; ({ const Value t6070[] = {TX(277), Value(7.0), listed({Value(66.0), Value(78.0), Value(104.0)}), Value(1.0)}; invoke(t6069, NM(204), SITE(3922), t6070, uint32_t(4)); }); });
(void)({ const Value t6071 = P15_11671; ({ const Value t6072[] = {({ const Value t6073[] = {Value(126.0), Value(121.0), Value(8.0), Value(9.0)}; call(G.ov_873, undefined, t6073, uint32_t(4)); }), SK_11675}; invoke(t6071, NM(202), SITE(3923), t6072, uint32_t(2)); }); });
(void)({ const Value t6074 = P15_11671; ({ const Value t6075[] = {TX(278), HAIR6_11676}; invoke(t6074, NM(202), SITE(3924), t6075, uint32_t(2)); }); });
}
} else {
if (equal(from3_11673, TX(279))) {
{
(void)({ const Value t6076 = P15_11671; ({ const Value t6077[] = {TX(280), Value(11.0), listed({Value(60.0), Value(56.0), Value(72.0)}), Value(1.0)}; invoke(t6076, NM(579), SITE(3925), t6077, uint32_t(4)); }); });
(void)({ const Value t6078 = P15_11671; ({ const Value t6079[] = {({ const Value t6080[] = {Value(21.0), Value(37.0), Value(5.0), Value(4.0)}; call(G.ov_873, undefined, t6080, uint32_t(4)); }), listed({Value(44.0), Value(38.0), Value(36.0)})}; invoke(t6078, NM(127), SITE(3926), t6079, uint32_t(2)); }); });
Value d_11691 = TX(281);
(void)({ const Value t6081 = P15_11671; ({ const Value t6082[] = {d_11691, S37_11674}; invoke(t6081, NM(202), SITE(3927), t6082, uint32_t(2)); }); });
(void)f520(d_11691, 74.0, 132.0, P15_11671);
(void)({ const Value t6083 = P15_11671; ({ const Value t6084[] = {TX(282), Value(7.4), ({ const Value t6085 = S37_11674; ({ const Value t6086[] = {Value(function(w523, "", 1, {}, 2))}; invoke(t6085, NM(16), SITE(3928), t6086, uint32_t(1)); }); }), Value(1.0)}; invoke(t6083, NM(579), SITE(3929), t6084, uint32_t(4)); }); });
(void)({ const Value t6087 = P15_11671; ({ const Value t6088[] = {({ const Value t6089[] = {Value((-21.0)), Value(118.0), Value(6.6), Value(8.0)}; call(G.ov_873, undefined, t6089, uint32_t(4)); }), HAIR6_11676}; invoke(t6087, NM(202), SITE(3930), t6088, uint32_t(2)); }); });
(void)({ const Value t6090 = P15_11671; ({ const Value t6091[] = {({ const Value t6092[] = {Value(0.0), Value(136.0), Value(6.4), Value(10.0)}; call(G.ov_873, undefined, t6092, uint32_t(4)); }), SK_11675}; invoke(t6090, NM(202), SITE(3931), t6091, uint32_t(2)); }); });
(void)({ const Value t6093 = P15_11671; ({ const Value t6094[] = {({ const Value t6095[] = {Value((-7.0)), Value(122.0), Value(7.0), Value(142.0)}; call(G.bx_872, undefined, t6095, uint32_t(4)); }), HAIR6_11676}; invoke(t6093, NM(202), SITE(3932), t6094, uint32_t(2)); }); });
Value h4_11692 = TX(283);
(void)({ const Value t6096 = P15_11671; ({ const Value t6097[] = {h4_11692, listed({Value(196.0), Value(196.0), Value(192.0)})}; invoke(t6096, NM(202), SITE(3933), t6097, uint32_t(2)); }); });
(void)f520(h4_11692, 141.0, 158.0, P15_11671);
(void)({ const Value t6098 = P15_11671; ({ const Value t6099[] = {TX(284), Value(0.9), TX(246), Value(0.5)}; invoke(t6098, NM(204), SITE(3934), t6099, uint32_t(4)); }); });
}
} else {
{
Value d_11694 = TX(285);
(void)({ const Value t6100 = P15_11671; ({ const Value t6101[] = {d_11694, KID_11677}; invoke(t6100, NM(202), SITE(3935), t6101, uint32_t(2)); }); });
(void)f520(d_11694, 82.0, 111.0, P15_11671);
(void)({ const Value t6102 = P15_11671; ({ const Value t6103[] = {TX(286), Value(5.0), ({ const Value t6104 = KID_11677; ({ const Value t6105[] = {Value(function(w524, "", 1, {}, 2))}; invoke(t6104, NM(16), SITE(3936), t6105, uint32_t(1)); }); }), Value(1.0)}; invoke(t6102, NM(579), SITE(3937), t6103, uint32_t(4)); }); });
(void)({ const Value t6106 = P15_11671; ({ const Value t6107[] = {({ const Value t6108[] = {Value(0.0), Value(119.0), Value(7.6), Value(9.4)}; call(G.ov_873, undefined, t6108, uint32_t(4)); }), SK_11675}; invoke(t6106, NM(202), SITE(3938), t6107, uint32_t(2)); }); });
(void)({ const Value t6109 = P15_11671; ({ const Value t6110[] = {TX(287), HAIR6_11676}; invoke(t6109, NM(202), SITE(3939), t6110, uint32_t(2)); }); });
}
}
}
return undefined;
}
// ring7 23423
Value f575(Value S37_12153, Value m3_12154) { Globals& G = *now_; 
Value q2_12155 = (less(m3_12154, Value(1.0), 1) ? ({ const Value t6892[] = {S37_12153, m3_12154}; call(G.fine_962, undefined, t6892, uint32_t(2)); }) : S37_12153); double e_12156 = (num(lengthOf(q2_12155, SITE(4374))) - 1.0); Value l_12157 = ({ const Value t6893 = q2_12155; ({ const Value t6894[] = {Value(function(w576, "", 2, {q2_12155, Value(e_12156)}, 2))}; invoke(t6893, NM(16), SITE(4375), t6894, uint32_t(1)); }); });
return l_12157;
}
// function 23487
Value w593(const Call& c) { (void)c;     Value v_12278 = c[0]; 
return Value((-num(v_12278)));
}
// function 28593
Value w754(const Call& c) { (void)c;   const Value o_13426 = c.fn->held_()[0];  Value e_13428 = c[0]; 
return add(element(e_13428, 0.0), o_13426);
}
// cup 35244
Value w856(const Call& c) { (void)c;   const Value x_14211 = c.fn->held_()[0]; const Value y_14212 = c.fn->held_()[1]; const Value tint4_14203 = c.fn->held_()[2]; const Value o_14209 = c.fn->held_()[3]; const Value area5_14206 = c.fn->held_()[4];   
return ({ double t12237 = (num(x_14211) - 0.03); double t12238 = (num(y_14212) - 0.03); f847(Value(t12237), Value(t12238), 0.075, 0.11, ({ const Value t12235[] = {({ const Value t12236 = get(o_14209, NM(171), SITE(8312)); truthy(t12236) ? t12236 : TX(704); })}; call(tint4_14203, undefined, t12235, uint32_t(1)); }), undefined, area5_14206); });
}
// bread 35269
Value w861(const Call& c) { (void)c;   const Value x_14211 = c.fn->held_()[0]; const Value y_14212 = c.fn->held_()[1]; const Value tint4_14203 = c.fn->held_()[2]; const Value area5_14206 = c.fn->held_()[3];   
return ({ double t12273 = (num(x_14211) - 0.03); f847(Value(t12273), y_14212, 0.16, 0.055, ({ const Value t12272[] = {TX(713)}; call(tint4_14203, undefined, t12272, uint32_t(1)); }), undefined, area5_14206); });
}
// knife 35446
Value w908(const Call& c) { (void)c;   const Value x_14211 = c.fn->held_()[0]; const Value y_14212 = c.fn->held_()[1]; const Value tint4_14203 = c.fn->held_()[2]; const Value line10_14204 = c.fn->held_()[3]; const Value c2_14200 = c.fn->held_()[4]; const Value w_14201 = c.fn->held_()[5];   
return ({ Value t12467 = listed({listed({x_14211, y_14212}), listed({add(x_14211, Value(0.16)), add(y_14212, Value(0.02))})}); f848(t12467, 0.025, ({ const Value t12466[] = {TX(755)}; call(tint4_14203, undefined, t12466, uint32_t(1)); }), line10_14204, c2_14200, w_14201); });
}
// probe 35508
Value w925(const Call& c) { (void)c;   const Value x_14211 = c.fn->held_()[0]; const Value y_14212 = c.fn->held_()[1]; const Value tint4_14203 = c.fn->held_()[2]; const Value disc_14207 = c.fn->held_()[3]; const Value it_14213 = c.fn->held_()[4]; const Value line10_14204 = c.fn->held_()[5]; const Value c2_14200 = c.fn->held_()[6]; const Value w_14201 = c.fn->held_()[7];   
(void)({ Value t12558 = listed({listed({Value((num(x_14211) - 0.05)), y_14212}), listed({add(x_14211, Value(0.2)), Value((num(y_14212) - 0.06))})}); f848(t12558, 0.02, ({ const Value t12557[] = {TX(755)}; call(tint4_14203, undefined, t12557, uint32_t(1)); }), line10_14204, c2_14200, w_14201); });
(void)({ const Value t12559[] = {Value((num(x_14211) - 0.05)), y_14212, Value(0.03), it_14213, Value(false)}; call(disc_14207, undefined, t12559, uint32_t(5)); });
return undefined;
}
// pan 35520
Value w928(const Call& c) { (void)c;   const Value tint4_14203 = c.fn->held_()[0]; const Value area5_14206 = c.fn->held_()[1]; const Value line10_14204 = c.fn->held_()[2]; const Value c2_14200 = c.fn->held_()[3]; const Value w_14201 = c.fn->held_()[4];   
(void)({ Value t12570 = listed({listed({Value(0.2), Value(0.02)}), listed({Value(0.34), Value(0.56)})}); f848(t12570, 0.025, ({ const Value t12569[] = {TX(90)}; call(tint4_14203, undefined, t12569, uint32_t(1)); }), line10_14204, c2_14200, w_14201); });
(void)({ Value t12572 = listed({listed({Value(0.5), Value(0.02)}), listed({Value(0.34), Value(0.56)})}); f848(t12572, 0.025, ({ const Value t12571[] = {TX(90)}; call(tint4_14203, undefined, t12571, uint32_t(1)); }), line10_14204, c2_14200, w_14201); });
(void)({ const Value t12573[] = {listed({listed({Value(0.1), Value(0.68)}), listed({Value(0.6), Value(0.68)}), listed({Value(0.52), Value(0.55)}), listed({Value(0.18), Value(0.55)})}), ({ const Value t12574[] = {TX(783)}; call(tint4_14203, undefined, t12574, uint32_t(1)); })}; call(area5_14206, undefined, t12573, uint32_t(2)); });
return undefined;
}
// mirrorAt 38702
Value f1043(Value w_15248, Value l_15249, Value X_15250, Value z_15251, Value moon3_15252) { Globals& G = *now_; 
double n3_15253 = 0.0;
while ((({ double t16293 = n3_15253; (t16293 < (num(lengthOf(G.RIGHTS_1440, SITE(10598))) - 1.0)); }) && less(({ Value t16294 = G.RIGHTS_1440; element(t16294, (n3_15253 + 1.0)); }), z_15251, 2))) {
(n3_15253 = (n3_15253 + 1.0));
}
double a2_15254 = f1042(w_15248, l_15249, X_15250, ({ Value t16295 = G.RIGHTS_1440; element(t16295, n3_15253); }), moon3_15252);
return ((({ double t16303 = (n3_15253 + 1.0); less(Value(t16303), lengthOf(G.RIGHTS_1440, SITE(10599)), 0); }) && less(z_15251, add(({ Value t16304 = G.RIGHTS_1440; element(t16304, n3_15253); }), Value(0.01)), 1)) ? ({ const Value t16296[] = {Value(a2_15254), Value(f1042(w_15248, l_15249, X_15250, ({ Value t16297 = G.RIGHTS_1440; element(t16297, (n3_15253 + 1.0)); }), moon3_15252)), Value(({ double t16302 = (num(z_15251) - num(({ Value t16298 = G.RIGHTS_1440; element(t16298, n3_15253); }))); (t16302 / ({ Value t16301 = ({ Value t16299 = G.RIGHTS_1440; element(t16299, (n3_15253 + 1.0)); }); (num(t16301) - num(({ Value t16300 = G.RIGHTS_1440; element(t16300, n3_15253); }))); })); }))}; call(G.mix3_261, undefined, t16296, uint32_t(3)); }) : Value(a2_15254));
}
// function 39533
Value w1063(const Call& c) { (void)c;   const Value o2_15406 = c.fn->held_()[0]; const double k_15407 = num(c.fn->held_()[1]); const Value v_15405 = c.fn->held_()[2]; const Value n3_15389 = c.fn->held_()[3];  Value e_15408 = c[0]; 
return Value(({ double t17004 = ((num(element(o2_15406, e_15408)) * 0.62) * (1.0 - k_15407)); (t17004 + ({ double t17003 = (({ Value t17002 = element(v_15405, e_15408); (num(t17002) * num(element(listed({Value(0.98), Value(0.9), Value(0.76)}), e_15408))); }) * k_15407); (t17003 * (0.86 + (0.1 * num(n3_15389)))); })); }));
}
// put7 39585
Value f1073(Value V5_15458, double k_15459, Value x_15460, double y_15461, double w_15462, double h4_15463, Value heap5_15425) { Globals& G = *now_; 
return ({ const Value t17021 = element(heap5_15425, Jmod(k_15459, 7.0)); ({ const Value t17022[] = {listed({({ const Value t17023 = V5_15458; ({ const Value t17024[] = {x_15460}; invoke(t17023, NM(114), SITE(11039), t17024, uint32_t(1)); }); }), ({ const Value t17025 = V5_15458; ({ const Value t17026[] = {Value((y_15461 + h4_15463)), x_15460}; invoke(t17025, NM(271), SITE(11040), t17026, uint32_t(2)); }); }), ({ const Value t17027[] = {Value(0.7), Value((w_15462 * num(get(V5_15458, NM(265), SITE(11041)))))}; call(G.max6_1504, undefined, t17027, uint32_t(2)); }), Value((h4_15463 * num(get(V5_15458, NM(265), SITE(11042)))))})}; invoke(t17021, NM(2), SITE(11043), t17022, uint32_t(1)); }); });
}
// function 40535
Value w1143(const Call& c) { (void)c;   const Value x_15867 = c.fn->held_()[0];  const Value t17779 = listOf(c[0]); Value u_15868 = element(t17779, 0.0); Value v_15869 = element(t17779, 1.0); 
return listed({add(x_15867, u_15868), v_15869});
}
// function 41800
static Sleeper g1218(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16230 = c[0]; 
Value v_16231 = (co_await Each{({ const Value t18839 = S37_16230; ({ const Value t18840[] = {made(SHAPE(266), {TX(1291), TX(657), Value((num(({ const Value t18841 = get(get(S37_16230, NM(1098), SITE(12157)), NM(1034), SITE(12158)); !t18841.none() ? t18841 : Value(0.0); })) - 5.0))})}; invoke(t18839, NM(1099), SITE(12159), t18840, uint32_t(1)); }); })});
if (!truthy(v_16231)) {
co_return undefined;
}
Value a2_16232 = ({ const Value t18842 = v_16231; ({ const Value t18843[] = {TX(1023)}; invoke(t18842, NM(590), SITE(12160), t18843, uint32_t(1)); }); }); Value b_16233 = ({ const Value t18844 = v_16231; ({ const Value t18845[] = {TX(1246), Value(0.8)}; invoke(t18844, NM(590), SITE(12161), t18845, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18846 = S37_16230; ({ const Value t18847[] = {({ const Value t18848 = a2_16232; ({ const Value t18849[] = {Value((num(get(v_16231, NM(694), SITE(12162))) - 0.7)), get(v_16231, NM(115), SITE(12163))}; invoke(t18848, NM(1089), SITE(12164), t18849, uint32_t(2)); }); }), ({ const Value t18850 = b_16233; ({ const Value t18851[] = {add(get(v_16231, NM(387), SITE(12165)), Value(0.8)), get(v_16231, NM(115), SITE(12166))}; invoke(t18850, NM(1089), SITE(12167), t18851, uint32_t(2)); }); })}; invoke(t18846, NM(300), SITE(12168), t18847, uint32_t(2)); }); })});
(void)({ const double t18852 = 1.0; set(a2_16232, NM(145), Value(t18852), SITE(12169)); t18852; });
(void)({ const double t18853 = (-1.0); set(b_16233, NM(145), Value(t18853), SITE(12170)); t18853; });
(void)(co_await Each{({ const Value t18854 = S37_16230; ({ const Value t18855[] = {({ const Value t18856 = a2_16232; ({ const Value t18857[] = {TX(1139), Value(6.0)}; invoke(t18856, NM(1093), SITE(12171), t18857, uint32_t(2)); }); }), ({ const Value t18858 = b_16233; ({ const Value t18859[] = {TX(1042), Value(6.0), made(SHAPE(169), {TX(1131)})}; invoke(t18858, NM(1093), SITE(12172), t18859, uint32_t(3)); }); })}; invoke(t18854, NM(300), SITE(12173), t18855, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18860 = S37_16230; ({ const Value t18861[] = {({ const Value t18862 = a2_16232; ({ const Value t18863[] = {TX(1113), Value(3.0)}; invoke(t18862, NM(1093), SITE(12174), t18863, uint32_t(2)); }); }), ({ const Value t18864 = b_16233; ({ const Value t18865[] = {TX(828), Value(3.0)}; invoke(t18864, NM(1093), SITE(12175), t18865, uint32_t(2)); }); })}; invoke(t18860, NM(300), SITE(12176), t18861, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18866 = a2_16232; ({ const Value t18867[] = {TX(216), Value(4.0)}; invoke(t18866, NM(1093), SITE(12177), t18867, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18868[] = {S37_16230, a2_16232, b_16233, Value(8.0)}; call(G.chat_7138, undefined, t18868, uint32_t(4)); })});
(void)(co_await Each{({ const Value t18869 = S37_16230; ({ const Value t18870[] = {({ const Value t18871 = v_16231; ({ const Value t18872[] = {a2_16232}; invoke(t18871, NM(1100), SITE(12178), t18872, uint32_t(1)); }); }), ({ const Value t18873 = v_16231; ({ const Value t18874[] = {b_16233, Value(0.6)}; invoke(t18873, NM(1100), SITE(12179), t18874, uint32_t(2)); }); })}; invoke(t18869, NM(300), SITE(12180), t18870, uint32_t(2)); }); })});
(void)({ const Value t18875 = v_16231; invoke(t18875, NM(1101), SITE(12181), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t18876 = S37_16230; ({ const Value t18877[] = {Value(1.5)}; invoke(t18876, NM(1030), SITE(12182), t18877, uint32_t(1)); }); })});
(void)({ const Value t18878 = v_16231; invoke(t18878, NM(1102), SITE(12183), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1218(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1218(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41929
static Sleeper g1242(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16283 = c[0]; 
Value o_16284 = ({ const Value t19132 = S37_16283; ({ const Value t19133[] = {TX(1023), ({ const Value t19134 = S37_16283; ({ const Value t19135[] = {TX(13), TX(9)}; invoke(t19134, NM(1090), SITE(12355), t19135, uint32_t(2)); }); })}; invoke(t19132, NM(1091), SITE(12356), t19133, uint32_t(2)); }); }); Value d_16285 = ({ const Value t19136 = S37_16283; ({ const Value t19137[] = {TX(1314), o_16284, made(SHAPE(271), {TX(1036), TX(1315), Value(1.45)})}; invoke(t19136, NM(1092), SITE(12357), t19137, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19138 = o_16284; ({ const Value t19139[] = {get(S37_16283, NM(7), SITE(12358)), get(S37_16283, NM(139), SITE(12359))}; invoke(t19138, NM(1089), SITE(12360), t19139, uint32_t(2)); }); })});
(void)({ const Value t19140[] = {S37_16283, d_16285, Value((-14.0))}; call(G.bark_1611, undefined, t19140, uint32_t(3)); });
(void)({ const bool t19141 = true; set(d_16285, NM(1094), Value(t19141), SITE(12361)); t19141; });
(void)({ const bool t19142 = true; set(d_16285, NM(953), Value(t19142), SITE(12362)); t19142; });
Value k_16286 = ({ const Value t19143[] = {S37_16283, listed({TX(1303), TX(1072)}), Value(2.0), TX(9), Value(0.7)}; call(G.group2_1589, undefined, t19143, uint32_t(5)); });
(void)(co_await Each{({ const Value t19144 = S37_16283; ({ Arr* t19145 = array(1); spread(t19145, ({ const Value t19146 = k_16286; ({ const Value t19147[] = {Value(function(w1243, "", 2, {d_16285, S37_16283}, 2))}; invoke(t19146, NM(16), SITE(12363), t19147, uint32_t(1)); }); })); const Value t19145r = invoke(t19144, NM(300), SITE(12364), t19145->a, uint32_t(t19145->n)); keep(t19145); t19145r; }); })});
(void)({ const Value t19148 = k_16286; ({ const Value t19149[] = {Value(function(w1244, "", 1, {}, 2))}; invoke(t19148, NM(21), SITE(12365), t19149, uint32_t(1)); }); });
(void)({ const Value t19150 = S37_16283; ({ const Value t19151[] = {TX(1316), Value((-18.0)), element(k_16286, 0.0)}; invoke(t19150, NM(1075), SITE(12366), t19151, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19152 = S37_16283; ({ Arr* t19153 = array(1); spread(t19153, ({ const Value t19154 = k_16286; ({ const Value t19155[] = {Value(function(w1245, "", 1, {S37_16283}, 2))}; invoke(t19154, NM(16), SITE(12367), t19155, uint32_t(1)); }); })); const Value t19153r = invoke(t19152, NM(300), SITE(12368), t19153->a, uint32_t(t19153->n)); keep(t19153); t19153r; }); })});
(void)({ const bool t19156 = false; set(d_16285, NM(953), Value(t19156), SITE(12369)); t19156; });
(void)({ const bool t19157 = false; set(d_16285, NM(1094), Value(t19157), SITE(12370)); t19157; });
(void)(co_await Each{({ const Value t19158 = S37_16283; ({ Arr* t19159 = array(1); spread(t19159, ({ const Value t19160 = k_16286; ({ const Value t19161[] = {Value(function(w1246, "", 1, {}, 2))}; invoke(t19160, NM(16), SITE(12371), t19161, uint32_t(1)); }); })); const Value t19159r = invoke(t19158, NM(300), SITE(12372), t19159->a, uint32_t(t19159->n)); keep(t19159); t19159r; }); })});
(void)({ const Value t19162 = S37_16283; ({ const Value t19163[] = {({ const Value t19164 = element(k_16286, 0.0); ({ const Value t19165[] = {Value(1.0)}; invoke(t19164, NM(590), SITE(12373), t19165, uint32_t(1)); }); })}; invoke(t19162, NM(343), SITE(12374), t19163, uint32_t(1)); }); });
(void)({ const Value t19166 = S37_16283; ({ const Value t19167[] = {({ const Value t19168 = element(k_16286, 1.0); ({ const Value t19169[] = {Value(1.0)}; invoke(t19168, NM(590), SITE(12375), t19169, uint32_t(1)); }); })}; invoke(t19166, NM(343), SITE(12376), t19167, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19170 = o_16284; ({ const Value t19171[] = {Value((-1.0))}; invoke(t19170, NM(590), SITE(12377), t19171, uint32_t(1)); }); })});
co_return undefined;
}
Value w1242(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1242(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42568
Value w1358(const Call& c) { (void)c;     Value a2_16516 = c[0]; 
return ({ const Value t20520 = a2_16516; ({ const Value t20521[] = {TX(1083), Value(2.0)}; invoke(t20520, NM(1093), SITE(13322), t20521, uint32_t(2)); }); });
}
// function 43749
Value w1501(const Call& c) { (void)c;   const Value S37_16846 = c.fn->held_()[0];  Value b_16852 = c[0]; Value i_16853 = c[1]; 
return ({ const Value t23173 = b_16852; ({ const Value t23174[] = {Value(({ double t23175 = (num(get(S37_16846, NM(7), SITE(15105))) - 2.0); (t23175 + (num(i_16853) * 0.9)); })), get(b_16852, NM(139), SITE(15106)), made(SHAPE(258), {Value(2.2)})}; invoke(t23173, NM(1089), SITE(15107), t23174, uint32_t(3)); }); });
}
// function 44666
static Sleeper g1615(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_17124 = c[0]; 
Value a2_17125 = ({ const Value t24954 = S37_17124; ({ const Value t24955[] = {TX(1246), TX(13)}; invoke(t24954, NM(1091), SITE(16273), t24955, uint32_t(2)); }); }); Value b_17126 = ({ const Value t24956 = S37_17124; ({ const Value t24957[] = {TX(1023), TX(13)}; invoke(t24956, NM(1091), SITE(16274), t24957, uint32_t(2)); }); });
(void)({ const double t24958 = 0.0; set(b_17126, NM(841), Value(t24958), SITE(16275)); t24958; });
(void)({ const double t24959 = 0.0; set(b_17126, NM(858), Value(t24959), SITE(16276)); t24959; });
(void)(co_await Each{({ const Value t24960 = S37_17124; ({ const Value t24961[] = {({ const Value t24962 = a2_17125; ({ const Value t24963[] = {Value((num(get(S37_17124, NM(7), SITE(16277))) - 0.7)), get(S37_17124, NM(139), SITE(16278))}; invoke(t24962, NM(1089), SITE(16279), t24963, uint32_t(2)); }); }), ({ const Value t24964 = b_17126; ({ const Value t24965[] = {get(S37_17124, NM(7), SITE(16280)), get(S37_17124, NM(139), SITE(16281))}; invoke(t24964, NM(1089), SITE(16282), t24965, uint32_t(2)); }); })}; invoke(t24960, NM(300), SITE(16283), t24961, uint32_t(2)); }); })});
Value c2_17127 = ({ const Value t24966 = S37_17124; ({ const Value t24967[] = {TX(1401), get(S37_17124, NM(7), SITE(16284)), add(get(S37_17124, NM(139), SITE(16285)), Value(0.03))}; invoke(t24966, NM(719), SITE(16286), t24967, uint32_t(3)); }); });
(void)({ const double t24968 = 1.0; set(b_17126, NM(145), Value(t24968), SITE(16287)); t24968; });
(void)({ const Value t24970 = ({ const Value t24969 = TX(1224); set(b_17126, NM(144), t24969, SITE(16288)); t24969; }); set(b_17126, NM(496), t24970, SITE(16289)); t24970; });
(void)({ const Value t24971 = TX(1586); set(b_17126, NM(848), t24971, SITE(16290)); t24971; });
{ double i_17128 = 0.0;
for (; (i_17128 < 5.0); (i_17128 = (i_17128 + 1.0))) {
{
(void)({ const Value t24973 = S37_17124; ({ const Value t24974[] = {TX(1587), Value((-26.0)), a2_17125}; invoke(t24973, NM(1075), SITE(16291), t24974, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24975 = a2_17125; ({ const Value t24976[] = {TX(1042), ({ const Value t24977 = S37_17124; ({ const Value t24978[] = {Value(4.0), Value(7.0)}; invoke(t24977, NM(146), SITE(16292), t24978, uint32_t(2)); }); }), made(SHAPE(260), {Value(1.0)})}; invoke(t24975, NM(1093), SITE(16293), t24976, uint32_t(3)); }); })});
if ((i_17128 == 3.0)) {
{
(void)(co_await Each{({ const Value t24979 = a2_17125; ({ const Value t24980[] = {TX(1286), Value(1.6)}; invoke(t24979, NM(1093), SITE(16294), t24980, uint32_t(2)); }); })});
(void)({ const double t24981 = 1.0; set(b_17126, NM(858), Value(t24981), SITE(16295)); t24981; });
}
}
}
} }
(void)({ const double t24982 = 0.0; set(b_17126, NM(496), Value(t24982), SITE(16296)); t24982; });
(void)({ const Value t24983 = TX(70); set(b_17126, NM(144), t24983, SITE(16297)); t24983; });
(void)({ const bool t24984 = true; set(c2_17127, NM(1097), Value(t24984), SITE(16298)); t24984; });
(void)(co_await Each{({ const Value t24985 = b_17126; ({ const Value t24986[] = {TX(1346), Value(3.0)}; invoke(t24985, NM(1093), SITE(16299), t24986, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24987 = S37_17124; ({ const Value t24988[] = {({ const Value t24989 = a2_17125; ({ const Value t24990[] = {TX(1141), Value(2.0)}; invoke(t24989, NM(1093), SITE(16300), t24990, uint32_t(2)); }); }), ({ const Value t24991 = b_17126; ({ const Value t24992[] = {TX(1286), Value(2.0)}; invoke(t24991, NM(1093), SITE(16301), t24992, uint32_t(2)); }); })}; invoke(t24987, NM(300), SITE(16302), t24988, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24993 = S37_17124; ({ const Value t24994[] = {({ const Value t24995 = a2_17125; ({ const Value t24996[] = {Value((-1.0))}; invoke(t24995, NM(590), SITE(16303), t24996, uint32_t(1)); }); }), ({ const Value t24997 = b_17126; ({ const Value t24998[] = {Value((-1.0))}; invoke(t24997, NM(590), SITE(16304), t24998, uint32_t(1)); }); })}; invoke(t24993, NM(300), SITE(16305), t24994, uint32_t(2)); }); })});
co_return undefined;
}
Value w1615(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1615(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44894
static Sleeper g1641(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_17217 = c[0]; 
Value o_17218 = ({ const Value t25435 = S37_17217; ({ const Value t25436[] = {({ const Value t25437 = S37_17217; ({ const Value t25438[] = {TX(1069), TX(1023), TX(1072)}; invoke(t25437, NM(1090), SITE(16586), t25438, uint32_t(3)); }); }), TX(13)}; invoke(t25435, NM(1091), SITE(16587), t25436, uint32_t(2)); }); }); Value d_17219 = ({ const Value t25439 = S37_17217; ({ const Value t25440[] = {({ const Value t25441 = S37_17217; ({ const Value t25442[] = {TX(1314), TX(1491), TX(1623)}; invoke(t25441, NM(1090), SITE(16588), t25442, uint32_t(3)); }); }), o_17218, made(SHAPE(261), {Value(false)})}; invoke(t25439, NM(1092), SITE(16589), t25440, uint32_t(3)); }); }); Value b_17220 = ({ const Value t25443 = S37_17217; ({ const Value t25444[] = {TX(1304), Value(0.0), Value((num(get(S37_17217, NM(139), SITE(16590))) - 0.04)), made(SHAPE(267), {TX(1320)})}; invoke(t25443, NM(719), SITE(16591), t25444, uint32_t(4)); }); });
(void)({ const bool t25445 = true; set(b_17220, NM(1120), Value(t25445), SITE(16592)); t25445; });
(void)(co_await Each{({ const Value t25446 = o_17218; ({ const Value t25447[] = {Value((num(get(S37_17217, NM(7), SITE(16593))) - 3.0)), get(S37_17217, NM(139), SITE(16594)), G.slow2_1601}; invoke(t25446, NM(1089), SITE(16595), t25447, uint32_t(3)); }); })});
(void)({ const double t25448 = 1.0; set(o_17218, NM(145), Value(t25448), SITE(16596)); t25448; });
{ double i_17221 = 0.0;
for (; ({ double t25452 = i_17221; less(Value(t25452), ({ const Value t25450 = S37_17217; ({ const Value t25451[] = {Value(2.0), Value(3.0)}; invoke(t25450, NM(1090), SITE(16597), t25451, uint32_t(2)); }); }), 0); }); (i_17221 = (i_17221 + 1.0))) {
{
(void)({ const Value t25453 = add(get(o_17218, NM(7), SITE(16598)), Value(0.3)); set(b_17220, NM(7), t25453, SITE(16599)); t25453; });
(void)({ const double t25454 = 1.1; set(b_17220, NM(614), Value(t25454), SITE(16600)); t25454; });
(void)({ const bool t25455 = false; set(b_17220, NM(1120), Value(t25455), SITE(16601)); t25455; });
Value to2_17222 = ({ Value t25458 = get(S37_17217, NM(7), SITE(16602)); add(t25458, ({ const Value t25456 = S37_17217; ({ const Value t25457[] = {Value(1.6), Value(3.2)}; invoke(t25456, NM(146), SITE(16603), t25457, uint32_t(2)); }); })); }); Value high4_17223 = ({ const Value t25459 = S37_17217; ({ const Value t25460[] = {Value(1.6), Value(2.6)}; invoke(t25459, NM(146), SITE(16604), t25460, uint32_t(2)); }); });
(void)({ const bool t25461 = true; set(d_17219, NM(1094), Value(t25461), SITE(16605)); t25461; });
(void)(co_await Each{({ const Value t25462 = o_17218; ({ const Value t25463[] = {TX(1294), Value(0.5)}; invoke(t25462, NM(1093), SITE(16606), t25463, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25464 = S37_17217; ({ const Value t25465[] = {({ const Value t25466[] = {S37_17217, b_17220, to2_17222, Value(0.0), high4_17223}; call(G.lob_7127, undefined, t25466, uint32_t(5)); }), ({ const Value t25467 = d_17219; ({ const Value t25468[] = {Value((num(to2_17222) - 1.0)), Value((num(get(S37_17217, NM(139), SITE(16607))) - 0.1)), made(SHAPE(258), {Value(Jmax(1.2, ({ double t25470 = (num(to2_17222) - num(get(d_17219, NM(7), SITE(16608)))); (t25470 / num(({ const Value t25469[] = {Value(1.1), Value(0.0), high4_17223}; call(G.flight_1604, undefined, t25469, uint32_t(3)); }))); })))})}; invoke(t25467, NM(1089), SITE(16609), t25468, uint32_t(3)); }); })}; invoke(t25464, NM(300), SITE(16610), t25465, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25471 = d_17219; ({ const Value t25472[] = {Value((num(to2_17222) - 0.3)), Value((num(get(S37_17217, NM(139), SITE(16611))) - 0.1))}; invoke(t25471, NM(1089), SITE(16612), t25472, uint32_t(2)); }); })});
(void)({ const double t25473 = 0.9; set(d_17219, NM(950), Value(t25473), SITE(16613)); t25473; });
(void)(co_await Each{({ const Value t25474 = S37_17217; ({ const Value t25475[] = {Value(0.6)}; invoke(t25474, NM(1030), SITE(16614), t25475, uint32_t(1)); }); })});
(void)({ const double t25476 = 0.0; set(d_17219, NM(950), Value(t25476), SITE(16615)); t25476; });
(void)({ const bool t25477 = true; set(b_17220, NM(1120), Value(t25477), SITE(16616)); t25477; });
(void)(co_await Each{({ const Value t25478 = d_17219; ({ const Value t25479[] = {add(get(o_17218, NM(7), SITE(16617)), Value(0.7)), Value((num(get(S37_17217, NM(139), SITE(16618))) - 0.1)), made(SHAPE(258), {Value(2.4)})}; invoke(t25478, NM(1089), SITE(16619), t25479, uint32_t(3)); }); })});
(void)({ const double t25480 = (-1.0); set(d_17219, NM(145), Value(t25480), SITE(16620)); t25480; });
(void)(co_await Each{({ const Value t25481 = o_17218; ({ const Value t25482[] = {TX(1139), Value(1.6)}; invoke(t25481, NM(1093), SITE(16621), t25482, uint32_t(2)); }); })});
}
} }
(void)({ const bool t25483 = true; set(b_17220, NM(1097), Value(t25483), SITE(16622)); t25483; });
(void)({ const bool t25484 = false; set(d_17219, NM(1094), Value(t25484), SITE(16623)); t25484; });
(void)(co_await Each{({ const Value t25485 = o_17218; ({ const Value t25486[] = {Value((-1.0)), G.slow2_1601}; invoke(t25485, NM(590), SITE(16624), t25486, uint32_t(2)); }); })});
co_return undefined;
}
Value w1641(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1641(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45446
Value w1694(const Call& c) { (void)c;     Value q2_17388 = c[0]; 
return get(q2_17388, NM(1033), SITE(17311));
}
// col 48977
Value f1806(Value o_17828, Value css12_17816, Value mixc17_17817, Value L5_17818, double air_17824) { 
return ({ const Value t28428[] = {({ const Value t28429[] = {({ const Value t28430[] = {({ const Value t28431 = L5_17818; ({ const Value t28432[] = {o_17828}; invoke(t28431, NM(297), SITE(18672), t28432, uint32_t(1)); }); }), get(L5_17818, NM(303), SITE(18673)), Value((air_17824 * 0.8))}; call(mixc17_17817, undefined, t28430, uint32_t(3)); }), get(L5_17818, NM(79), SITE(18674)), Value((0.35 * num(get(L5_17818, NM(224), SITE(18675)))))}; call(mixc17_17817, undefined, t28429, uint32_t(3)); })}; call(css12_17816, undefined, t28428, uint32_t(1)); });
}
Value w1806(const Call& c) { (void)c; const Value css12_17816 = c.fn->held_()[0]; const Value mixc17_17817 = c.fn->held_()[1]; const Value L5_17818 = c.fn->held_()[2]; const double air_17824 = num(c.fn->held_()[3]); return Value(f1806(c[0], css12_17816, mixc17_17817, L5_17818, air_17824)); }
// function 57609
Value w1988(const Call& c) { (void)c;   const Value o_19620 = c.fn->held_()[0]; const Value c2_19621 = c.fn->held_()[1];  Value p_19758 = c[0]; Value x_19759 = c[1]; Value y_19760 = c[2]; Value k_19761 = c[3]; 
if (equal(get(p_19758, NM(164), SITE(20902)), TX(261))) {
(void)f1986(p_19758, x_19759, y_19760, k_19761, true, o_19620, c2_19621);
}
return undefined;
}
// function 58307
Value w2047(const Call& c) { (void)c;     Value q2_20112 = c[0]; 
return Value(less(get(q2_20112, NM(208), SITE(21378)), Value(0.5), 2));
}
// function 58335
Value w2062(const Call& c) { (void)c;     Value q2_20139 = c[0]; 
return Value((f2061(q2_20139) && f2059(q2_20139)));
}
// hornOn 62927
Value f2242(Value w_21646, double dark5_21647) { Globals& G = *now_; if (missing(dark5_21647)) dark5_21647 = 0.0; 
Value l_21648 = ({ const Value t35165[] = {w_21646}; call(G.landOf_2202, undefined, t35165, uint32_t(1)); }); Value t_21649 = ({ const Value t35166 = get(get(l_21648, NM(785), SITE(22468)), NM(154), SITE(22469)); !t35166.none() ? t35166 : Value(0.0); });
(void)({ const Value t35167 = get(get(l_21648, NM(785), SITE(22470)), NM(1446), SITE(22471)); invoke(t35167, NM(972), SITE(22472), nullptr, uint32_t(0)); });
if (((num(t_21649) - num(({ const Value t35168 = get(l_21648, NM(1447), SITE(22473)); !t35168.none() ? t35168 : Value((-99.0)); }))) < 4.0)) {
return undefined;
}
(void)({ const Value t35169 = t_21649; set(l_21648, NM(1447), t35169, SITE(22474)); t35169; });
if ((dark5_21647 < 0.4)) {
(void)({ const Value t35170 = get(l_21648, NM(531), SITE(22475)); invoke(t35170, NM(1448), SITE(22476), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t35175 = ({ const Value t35172 = ({ const Value t35171 = get(l_21648, NM(93), SITE(22477)); truthy(t35171) ? t35171 : Value(array()); }); ({ const Value t35173[] = {Value(function(w2243, "", 1, {l_21648}, 2))}; invoke(t35172, NM(56), SITE(22478), t35173, uint32_t(1)); }); }); !truthy(t35175) ? t35175 : Value(less(({ const Value t35174[] = {get(w_21646, NM(137), SITE(22479)), Value(990.0), Value(double(i32(num(t_21649)) | i32(0.0)))}; call(G.hash_264, undefined, t35174, uint32_t(3)); }), Value(0.7), 0)); }))) {
(void)({ const Value t35176 = get(l_21648, NM(1449), SITE(22480)); ({ const Value t35177[] = {made(SHAPE(418), {TX(869), Value(60.0), Value((num(({ const Value t35178[] = {Value(double(i32(num(t_21649)) | i32(0.0)))}; call(G.hash_264, undefined, t35178, uint32_t(1)); })) - 0.5))})}; invoke(t35176, NM(2), SITE(22481), t35177, uint32_t(1)); }); });
}
return undefined;
}
// h5 64012
Value f2278(Value o_22232, Value world_21663, double n3_22186, Box* k2_22222, Box* q2_22221) { Globals& G = *now_; 
return ({ const Value t37260[] = {get(world_21663, NM(137), SITE(23863)), Value(((1752.0 + n3_22186) + (20.0 * num(k2_22222->v)))), add(Value((num(q2_22221->v) * 8.0)), o_22232)}; call(G.hash_264, undefined, t37260, uint32_t(3)); });
}
Value w2278(const Call& c) { (void)c; const Value world_21663 = c.fn->held_()[0]; const double n3_22186 = num(c.fn->held_()[1]); Box* k2_22222 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* q2_22221 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2278(c[0], world_21663, n3_22186, k2_22222, q2_22221)); }
// function 64913
Value w2363(const Call& c) { (void)c;     Value w2_22854 = c[0]; 
return get(w2_22854, NM(227), SITE(24632));
}
// PX 63034
Value f2528(Value X_24090, Value z_24091, Box* carX_21692, Box* s2_21684, Box* f3_21682, Box* dz_21674) { 
return add(carX_21692->v, Value(({ double t42111 = ((num(X_24090) - num(s2_21684->v)) * num(f3_21682->v)); (t42111 / num(add(z_24091, dz_21674->v))); })));
}
Value w2528(const Call& c) { (void)c; Box* carX_21692 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* s2_21684 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_21682 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_21674 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2528(c[0], c[1], carX_21692, s2_21684, f3_21682, dz_21674)); }
// big4 63057
Value f2550(Value v2_24124, Value m3_24125, Value real3_24126, Value st6_21664, Box* f3_21682) { 
return ({ const Value t42152 = ({ const Value t42151 = get(st6_21664, NM(1454), SITE(26672)); !truthy(t42151) ? t42151 : real3_24126; }); truthy(t42152) ? t42152 : Value(Jmax(1.0, (num(v2_24124) / num((truthy(get(st6_21664, NM(1454), SITE(26673))) ? Value(((900.0 * num(m3_24125)) / num(f3_21682->v))) : m3_24125))))); });
}
Value w2550(const Call& c) { (void)c; const Value st6_21664 = c.fn->held_()[0]; Box* f3_21682 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2550(c[0], c[1], c[2], st6_21664, f3_21682)); }
// m 66733
Value w2630(const Call& c) { (void)c;   Box* f3_21682 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_21674 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value z_24509 = c[0]; 
return Value((num(f3_21682->v) / num(add(z_24509, dz_21674->v))));
}
// function 67370
Value w2646(const Call& c) { (void)c;   const Value x_24556 = c.fn->held_()[0]; const Value dir_24549 = c.fn->held_()[1]; const Value a2_24587 = c.fn->held_()[2]; const double lean5_24568 = num(c.fn->held_()[3]);  Value b_24588 = c[0]; 
return ({ Value t42682 = add(x_24556, Value((num(dir_24549) * num(a2_24587)))); add(t42682, Value((lean5_24568 * num(b_24588)))); });
}
// function 72446
Value w2778(const Call& c) { (void)c;   const Value c2_25399 = c.fn->held_()[0];  const Value t44516 = listOf(c[0]); Value x_25415 = element(t44516, 0.0); Value y_25416 = element(t44516, 1.0); Value e_25417 = c[1]; 
return ({ const Value t44517 = c2_25399; const Value t44518 = element(t44517, (truthy(e_25417) ? TX(116) : TX(117))); ({ const Value t44519[] = {x_25415, y_25416}; call(t44518, t44517, t44519, uint32_t(2)); }); });
}
// function 72764
Value w2810(const Call& c) { (void)c;     Value v_25686 = c[0]; 
return Value((num(v_25686) * 0.8));
}
// q2 78467
Value f2914(double n3_26336, Value s2_26325) { Globals& G = *now_; 
return ({ const Value t46480[] = {s2_26325, Value(n3_26336)}; call(G.hash_264, undefined, t46480, uint32_t(2)); });
}
// X 80116
Value w2948(const Call& c) { (void)c;   const Value P15_26519 = c.fn->held_()[0];  Value a2_26554 = c[0]; 
return ({ const Value t46973 = P15_26519; ({ const Value t46974[] = {a2_26554}; invoke(t46973, NM(114), SITE(29721), t46974, uint32_t(1)); }); });
}
// G21 80306
double f2972(double n3_26752, double a2_26753, Value world_26728) { Globals& G = *now_; 
return (60.0 * num(({ const Value t47426[] = {get(world_26728, NM(137), SITE(30011)), Value((1821.0 + n3_26752)), Value((a2_26753 * 1.7))}; call(G.noise_265, undefined, t47426, uint32_t(3)); })));
}
// tarp 80651
Value w2986(const Call& c) { (void)c;     Value S37_26870 = c[0]; Value x_26871 = c[1]; Value w_26872 = c[2]; Value h4_26873 = c[3]; Value col_26874 = c[4]; Value t47605 = c[5]; if (t47605.undef()) t47605 = Value(object()); const Value t47606 = t47605; needObject(t47606); Value stripe_26875 = get(t47606, NM(671), SITE(30139)); Value t47607 = get(t47606, NM(462), SITE(30140)); if (t47607.undef()) t47607 = Value(0.25); Value slope2_26876 = t47607; 
const Value t47608 = S37_26870; needObject(t47608); Value P15_26877 = get(t47608, NM(832), SITE(30141)); Value mat5_26878 = get(t47608, NM(270), SITE(30142)); Value r_26879 = get(t47608, NM(158), SITE(30143));
(void)({ const Value t47609 = P15_26877; ({ const Value t47610[] = {listed({listed({listed({Value(((num(x_26871) - (num(w_26872) / 2.0)) + 0.1)), Value(0.0)}), listed({Value(((num(x_26871) - (num(w_26872) / 2.0)) + 0.1)), h4_26873})}), listed({listed({Value((num(add(x_26871, Value((num(w_26872) / 2.0)))) - 0.1)), Value(0.0)}), listed({Value((num(add(x_26871, Value((num(w_26872) / 2.0)))) - 0.1)), add(h4_26873, slope2_26876)})})}), get(S37_26870, NM(823), SITE(30144)), get(S37_26870, NM(717), SITE(30145))}; invoke(t47609, NM(276), SITE(30146), t47610, uint32_t(3)); }); });
Value top3_26880 = listed({listed({Value(((num(x_26871) - (num(w_26872) / 2.0)) - 0.3)), Value((num(h4_26873) - 0.16))}), listed({Value((num(x_26871) - (num(w_26872) / 2.0))), add(h4_26873, Value(0.12))}), listed({add(x_26871, Value((num(w_26872) * 0.1))), Value((num(add(h4_26873, Value((num(slope2_26876) * 0.6)))) - 0.05))}), listed({add(add(x_26871, Value((num(w_26872) / 2.0))), Value(0.1)), add(add(h4_26873, slope2_26876), Value(0.12))}), listed({add(add(x_26871, Value((num(w_26872) / 2.0))), Value(0.35)), Value((num(add(h4_26873, slope2_26876)) - 0.2))})}); Value low9_26881 = Value(array());
{ double e_26882 = 6.0;
for (; (e_26882 >= 0.0); (e_26882 = (e_26882 - 1.0))) {
(void)({ const Value t47612 = low9_26881; ({ const Value t47613[] = {listed({Value(({ double t47615 = ((num(x_26871) - (num(w_26872) / 2.0)) - 0.3); (t47615 + (({ Value t47614 = add(w_26872, Value(0.65)); (num(t47614) * e_26882); }) / 6.0)); })), Value(({ double t47619 = ({ double t47617 = ({ double t47616 = (num(h4_26873) - 0.18); (t47616 + (((num(slope2_26876) * e_26882) / 6.0) * 0.9)); }); (t47617 - (truthy(double(i32(e_26882) & i32(1.0))) ? 0.0 : 0.13)); }); (t47619 - (0.04 * num(({ const Value t47618[] = {Value((40.0 + e_26882))}; call(r_26879, undefined, t47618, uint32_t(1)); })))); }))})}; invoke(t47612, NM(2), SITE(30147), t47613, uint32_t(1)); }); });
} }
(void)({ const Value t47620 = P15_26877; ({ const Value t47621[] = {({ Arr* t47622 = array(2); spread(t47622, top3_26880); spread(t47622, low9_26881); Value{t47622}; }), ({ const Value t47623[] = {col_26874}; call(mat5_26878, undefined, t47623, uint32_t(1)); })}; invoke(t47620, NM(275), SITE(30148), t47621, uint32_t(2)); }); });
if (truthy(stripe_26875)) {
{ double e_26883 = 0.0;
for (; (e_26883 < 3.0); (e_26883 = (e_26883 + 1.0))) {
{
double a2_26884 = ({ double t47625 = (num(x_26871) - (num(w_26872) / 2.0)); (t47625 + (num(w_26872) * (0.08 + (e_26883 * 0.33)))); }); double b_26885 = (num(w_26872) * 0.15); Value y_26886 = add(h4_26873, Value((num(slope2_26876) * (0.08 + (e_26883 * 0.33)))));
(void)({ const Value t47626 = P15_26877; ({ const Value t47627[] = {listed({listed({Value(a2_26884), add(y_26886, Value(0.08))}), listed({Value((a2_26884 + b_26885)), add(y_26886, Value(0.1))}), listed({Value(((a2_26884 + b_26885) + 0.06)), Value((num(y_26886) - 0.24))}), listed({Value((a2_26884 - 0.04)), Value((num(y_26886) - 0.24))})}), ({ const Value t47628[] = {stripe_26875}; call(mat5_26878, undefined, t47628, uint32_t(1)); }), Value(false)}; invoke(t47626, NM(275), SITE(30149), t47627, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// r 88696
Value f3201(double n3_28691, Value sd_28672, Value i_28669) { Globals& G = *now_; 
return ({ const Value t51549[] = {sd_28672, Value((3320.0 + n3_28691)), i_28669}; call(G.hash_264, undefined, t51549, uint32_t(3)); });
}
// canal 90182
Value f3213(Value K2_28851) { Globals& G = *now_; 
const Value t51796 = K2_28851; needObject(t51796); Value c2_28852 = get(t51796, NM(160), SITE(32492)); Value css12_28853 = get(t51796, NM(263), SITE(32493)); Value mixc17_28854 = get(t51796, NM(264), SITE(32494)); Value L5_28855 = get(t51796, NM(192), SITE(32495)); Value PX_28856 = get(t51796, NM(323), SITE(32496)); Value PY_28857 = get(t51796, NM(324), SITE(32497)); Value world_28858 = get(t51796, NM(150), SITE(32498)); Value box11_28859 = get(t51796, NM(113), SITE(32499)); Value right2_28860 = get(t51796, NM(327), SITE(32500)); Value f3_28861 = get(t51796, NM(202), SITE(32501)); Value dz_28862 = get(t51796, NM(314), SITE(32502)); double st6_28863 = 8.0; double z1_28864 = 79.0; double z0_28865 = 56.5; double m3_28866 = (num(f3_28861) / num(add(Value(z1_28864), dz_28862))); double a2_28867 = (std::floor((({ Value t51799 = get(K2_28851, NM(78), SITE(32503)); (num(t51799) - (({ Value t51798 = ({ const Value t51797[] = {get(K2_28851, NM(78), SITE(32504)), Value(z1_28864)}; call(PX_28856, undefined, t51797, uint32_t(2)); }); (num(t51798) - num(get(box11_28859, NM(7), SITE(32505)))); }) / m3_28866)); }) / st6_28863)) - 2.0); double b_28868 = (std::ceil((num(({ Value t51801 = get(K2_28851, NM(78), SITE(32506)); add(t51801, Value(((num(right2_28860) - num(({ const Value t51800[] = {get(K2_28851, NM(78), SITE(32507)), Value(z1_28864)}; call(PX_28856, undefined, t51800, uint32_t(2)); }))) / m3_28866))); })) / st6_28863)) + 2.0);
Box* l_28871 = box(Value(array()));
Value water5_28872 = (truthy(get(L5_28855, NM(347), SITE(32511))) ? ({ const Value t51802[] = {get(L5_28855, NM(303), SITE(32508)), get(L5_28855, NM(13), SITE(32509)), Value(0.35)}; call(mixc17_28854, undefined, t51802, uint32_t(3)); }) : get(L5_28855, NM(303), SITE(32510)));

{ double i_28881 = a2_28867;
for (; (i_28881 <= b_28868); (i_28881 = (i_28881 + 1.0))) {
{
double X_28882 = (i_28881 * st6_28863);
if (f3215(X_28882, K2_28851)) {
(void)({ const Value t51804 = l_28871->v; ({ const Value t51805[] = {Value(X_28882)}; invoke(t51804, NM(2), SITE(32512), t51805, uint32_t(1)); }); });
} else {
(void)f3216(l_28871, c2_28852, PX_28856, z1_28864, PY_28857, z0_28865, css12_28853, mixc17_28854, water5_28872, L5_28855, K2_28851, world_28858);
}
}
} }
(void)f3216(l_28871, c2_28852, PX_28856, z1_28864, PY_28857, z0_28865, css12_28853, mixc17_28854, water5_28872, L5_28855, K2_28851, world_28858);
(void)({ const Value t51806 = c2_28852; invoke(t51806, NM(180), SITE(32513), nullptr, uint32_t(0)); });
{ double e_28883 = 0.0;
for (; (e_28883 < 3.0); (e_28883 = (e_28883 + 1.0))) {
{
double z_28884 = (75.0 - (e_28883 * 6.0)); double m22_28885 = (num(f3_28861) / num(add(Value(z_28884), dz_28862)));
{ double i_28886 = (a2_28867 * 3.0);
for (; (i_28886 <= (b_28868 * 3.0)); (i_28886 = (i_28886 + 1.0))) {
{
double X_28887 = ((num(({ double t51810 = i_28886; add(Value(t51810), ({ const Value t51809[] = {get(world_28858, NM(137), SITE(32514)), Value((1680.0 + e_28883)), Value(i_28886)}; call(G.hash_264, undefined, t51809, uint32_t(3)); })); })) * st6_28863) / 3.0); Value n3_28888 = ({ const Value t51811[] = {get(world_28858, NM(137), SITE(32515)), Value((1683.0 + e_28883)), Value((X_28887 / 26.0))}; call(G.noise_265, undefined, t51811, uint32_t(3)); });
if ((less(n3_28888, Value(0.12), 0) || !f3215(X_28887, K2_28851))) {
continue;
}
Value x_28889 = ({ const Value t51812[] = {Value(X_28887), Value(z_28884)}; call(PX_28856, undefined, t51812, uint32_t(2)); }); Value y_28890 = ({ const Value t51813[] = {f3214(Value(X_28887), K2_28851, world_28858), Value(z_28884)}; call(PY_28857, undefined, t51813, uint32_t(2)); }); double w_28891 = ((0.3 + (0.3 * num(({ const Value t51814[] = {get(world_28858, NM(137), SITE(32516)), Value(1686.0), Value(i_28886), Value(e_28883)}; call(G.hash_264, undefined, t51814, uint32_t(4)); })))) * m22_28885);
(void)({ const Value t51815 = c2_28852; ({ const Value t51816[] = {add(x_28889, Value(w_28891)), y_28890}; invoke(t51815, NM(187), SITE(32517), t51816, uint32_t(2)); }); });
(void)({ const Value t51817 = c2_28852; ({ const Value t51818[] = {x_28889, y_28890, Value(w_28891), Value(Jmax(0.7, (w_28891 * 0.2))), Value(0.0), Value(0.0), Value(G.TAU44_2940)}; invoke(t51817, NM(181), SITE(32518), t51818, uint32_t(7)); }); });
}
} }
}
} }
(void)({ const Value t51823 = ({ const Value t51819[] = {({ const Value t51820[] = {({ const Value t51821 = L5_28855; ({ const Value t51822[] = {listed({Value(113.0), Value(132.0), Value(85.0)})}; invoke(t51821, NM(297), SITE(32519), t51822, uint32_t(1)); }); }), get(L5_28855, NM(79), SITE(32520)), Value(0.15)}; call(mixc17_28854, undefined, t51820, uint32_t(3)); })}; call(css12_28853, undefined, t51819, uint32_t(1)); }); set(c2_28852, NM(27), t51823, SITE(32521)); t51823; });
(void)({ const Value t51824 = c2_28852; invoke(t51824, NM(182), SITE(32522), nullptr, uint32_t(0)); });
return undefined;
}
// boards9 92537
Value f3275(Value K2_29423, Value n3_29424, Value z_29425, Value i0_29426, Value N9_29427, Value x02_29428, Value dx_29429, Value SP_29430, Value Y_29431) { Globals& G = *now_; 
const Value t52902 = K2_29423; needObject(t52902); Value c2_29432 = get(t52902, NM(160), SITE(33157)); Value css12_29433 = get(t52902, NM(263), SITE(33158)); Value mixc17_29434 = get(t52902, NM(264), SITE(33159)); Value L5_29435 = get(t52902, NM(192), SITE(33160)); Value tone3_29436 = get(t52902, NM(313), SITE(33161)); Value world_29437 = get(t52902, NM(150), SITE(33162)); Value f3_29438 = get(t52902, NM(202), SITE(33163)); Value dz_29439 = get(t52902, NM(314), SITE(33164)); Value PX_29440 = get(t52902, NM(323), SITE(33165)); Value PY_29441 = get(t52902, NM(324), SITE(33166)); double m3_29442 = (num(f3_29438) / num(add(z_29425, dz_29439))); double F7_29443 = 260.0; Value sd_29444 = get(world_29437, NM(137), SITE(33167)); double D10_29445 = (less(z_29425, Value(200.0), 1) ? 5.0 : 2.6); double a2_29447 = std::floor(((num(i0_29426) * num(dx_29429)) / D10_29445)); double b_29448 = std::ceil(((num(add(i0_29426, N9_29427)) * num(dx_29429)) / D10_29445));
for (Walk t52903(listed({Value(1.0), Value(0.0)})); t52903.next();) { Value pale2_29450 = t52903.now();
{
Value post2_29451 = Value(array()); Value rail4_29452 = Value(array());
{ double i_29454 = a2_29447;
for (; (i_29454 < b_29448); (i_29454 = (i_29454 + 1.0))) {
{
double X_29455 = (i_29454 * D10_29445); double j_29456 = std::floor((X_29455 / F7_29443));
if (((((!equal(Value((less(({ const Value t52905[] = {sd_29444, add(Value(1770.0), n3_29424), Value(j_29456)}; call(G.hash_264, undefined, t52905, uint32_t(3)); }), Value(0.62), 0) ? 1.0 : 0.0)), pale2_29450) || less(({ const Value t52906[] = {sd_29444, add(Value(1773.0), n3_29424), Value(j_29456)}; call(G.hash_264, undefined, t52906, uint32_t(3)); }), Value(0.9), 1)) || less(({ const Value t52907[] = {K2_29423, Value(X_29455), TX(2201)}; call(G.share6_3046, undefined, t52907, uint32_t(3)); }), Value(0.6), 0)) || (less(z_29425, Value(130.0), 0) && !truthy(({ const Value t52908 = K2_29423; ({ const Value t52909[] = {Value(X_29455), Value(24.0)}; invoke(t52908, NM(332), SITE(33168), t52909, uint32_t(2)); }); })))) || less(({ const Value t52910 = get(K2_29423, NM(79), SITE(33169)); ({ const Value t52911[] = {Value(X_29455), z_29425}; invoke(t52910, NM(333), SITE(33170), t52911, uint32_t(2)); }); }), Value(0.6), 1))) {
continue;
}
Value x_29457 = ({ const Value t52912[] = {Value(X_29455), z_29425}; call(PX_29440, undefined, t52912, uint32_t(2)); }); Value y_29458 = f3276(X_29455, PY_29441, K2_29423, z_29425);
if ((less(x_29457, Value((num(get(get(K2_29423, NM(113), SITE(33171)), NM(7), SITE(33172))) - 20.0)), 0) || less(x_29457, add(get(K2_29423, NM(327), SITE(33173)), Value(20.0)), 1))) {
continue;
}
(void)({ const Value t52913 = post2_29451; ({ const Value t52914[] = {listed({x_29457, y_29458})}; invoke(t52913, NM(2), SITE(33174), t52914, uint32_t(1)); }); });
if ((less(({ const Value t52915[] = {sd_29444, add(Value(1776.0), n3_29424), Value(double(i32(i_29454) >> (u32(5.0) & 31)))}; call(G.hash_264, undefined, t52915, uint32_t(3)); }), Value(0.06), 0) || (!truthy(({ const Value t52916 = K2_29423; ({ const Value t52917[] = {Value((X_29455 + D10_29445)), Value(24.0)}; invoke(t52916, NM(332), SITE(33175), t52917, uint32_t(2)); }); })) && less(z_29425, Value(130.0), 0)))) {
continue;
}
(void)({ const Value t52918 = rail4_29452; ({ const Value t52919[] = {listed({x_29457, y_29458, ({ const Value t52920[] = {Value((X_29455 + D10_29445)), z_29425}; call(PX_29440, undefined, t52920, uint32_t(2)); }), f3276((X_29455 + D10_29445), PY_29441, K2_29423, z_29425)})}; invoke(t52918, NM(2), SITE(33176), t52919, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(post2_29451, SITE(33177)))) {
continue;
}
Value col_29453 = ({ const Value t52921[] = {({ const Value t52922[] = {z_29425, ({ const Value t52923 = L5_29435; ({ const Value t52924[] = {(truthy(pale2_29450) ? listed({Value(238.0), Value(238.0), Value(232.0)}) : listed({Value(58.0), Value(54.0), Value(52.0)}))}; invoke(t52923, NM(297), SITE(33178), t52924, uint32_t(1)); }); })}; call(tone3_29436, undefined, t52922, uint32_t(2)); }), get(L5_29435, NM(79), SITE(33179)), Value((0.1 + (0.4 * (1.0 - num(get(L5_29435, NM(293), SITE(33180)))))))}; call(mixc17_29434, undefined, t52921, uint32_t(3)); });
(void)({ const Value t52925 = c2_29432; invoke(t52925, NM(180), SITE(33181), nullptr, uint32_t(0)); });
for (Walk t52926(rail4_29452); t52926.next();) { const Value t52927 = listOf(t52926.now()); Value x_29459 = element(t52927, 0.0); Value y_29460 = element(t52927, 1.0); Value x2_29461 = element(t52927, 2.0); Value y2_29462 = element(t52927, 3.0);
for (Walk t52928((less(z_29425, Value(200.0), 1) ? listed({Value(0.6), Value(1.25)}) : listed({Value(0.35), Value(0.7), Value(1.05), Value(1.4)}))); t52928.next();) { Value h4_29463 = t52928.now();
{
(void)({ const Value t52929 = c2_29432; ({ const Value t52930[] = {x_29459, Value((num(y_29460) - (num(h4_29463) * m3_29442)))}; invoke(t52929, NM(187), SITE(33182), t52930, uint32_t(2)); }); });
(void)({ const Value t52931 = c2_29432; ({ const Value t52932[] = {x2_29461, Value((num(y2_29462) - (num(h4_29463) * m3_29442)))}; invoke(t52931, NM(186), SITE(33183), t52932, uint32_t(2)); }); });
}
}
}
(void)({ const Value t52934 = ({ const Value t52933[] = {col_29453, Value(0.95)}; call(css12_29433, undefined, t52933, uint32_t(2)); }); set(c2_29432, NM(179), t52934, SITE(33184)); t52934; });
(void)({ const double t52935 = Jmax(0.8, (0.15 * m3_29442)); set(c2_29432, NM(183), Value(t52935), SITE(33185)); t52935; });
(void)({ const Value t52936 = c2_29432; invoke(t52936, NM(184), SITE(33186), nullptr, uint32_t(0)); });
(void)({ const Value t52937 = c2_29432; invoke(t52937, NM(180), SITE(33187), nullptr, uint32_t(0)); });
for (Walk t52938(post2_29451); t52938.next();) { const Value t52939 = listOf(t52938.now()); Value x_29464 = element(t52939, 0.0); Value y_29465 = element(t52939, 1.0);
{
(void)({ const Value t52940 = c2_29432; ({ const Value t52941[] = {x_29464, y_29465}; invoke(t52940, NM(187), SITE(33188), t52941, uint32_t(2)); }); });
(void)({ const Value t52942 = c2_29432; ({ const Value t52943[] = {x_29464, Value((num(y_29465) - (1.5 * m3_29442)))}; invoke(t52942, NM(186), SITE(33189), t52943, uint32_t(2)); }); });
}
}
(void)({ const double t52944 = Jmax(0.9, (0.14 * m3_29442)); set(c2_29432, NM(183), Value(t52944), SITE(33190)); t52944; });
(void)({ const Value t52945 = c2_29432; invoke(t52945, NM(184), SITE(33191), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// stop2 95743
Value f3318(Value k_29868, Value dir_29869, Value free4_29870, Value shut3_29832, Value q2_29835, Box* S37_29836, Value under14_29843) { 
return ({ const Value t54310 = shut3_29832; ({ const Value t54311[] = {made(SHAPE(532), {({ Value t54312 = element(get(q2_29835, NM(1691), SITE(33929)), k_29868); add(t54312, Value((num(dir_29869) * 1.2))); }), Value(0.0), Value(less(dir_29869, Value(0.0), 1)), Value(less(dir_29869, Value(0.0), 0)), free4_29870, made(SHAPE(169), {Value(function(w3319, "has", 1, {free4_29870, Value(reinterpret_cast<uint64_t>(S37_29836), 0), k_29868, under14_29843}, 2))})})}; invoke(t54310, NM(2), SITE(33930), t54311, uint32_t(1)); }); });
}
// boardFace 100230
Value f3620(Value B13_31925, Value w_31926, Value q2_31927, Value S37_31928, Value i_31929, Value k_31930, Value time_31931) { Globals& G = *now_; 
(void)({ const Value t58797 = G.PANEL_3300; const Value t58798 = element(t58797, k_31930); ({ const Value t58799[] = {B13_31925, Value(12.0), Value(G.H3_3281), i_31929}; call(t58798, t58797, t58799, uint32_t(4)); }); });
(void)({ const Value t58800[] = {B13_31925, Value(function(w3621, "", 1, {w_31926, time_31931, q2_31927, S37_31928, i_31929, k_31930}, 2))}; call(G.onto3_3310, undefined, t58800, uint32_t(2)); });
return undefined;
}
// paint4 102886
Value f3692(Value c2_32422, double al_32441, Value x_32433, double u_32434, Value base11_32437, Value css12_32424, Value rock3_32443, Value mixc17_32425, Value L5_32423, Value d_32436, Value snow2_32444, Value far8_32429, double sun_32439) { Globals& G = *now_; 
(void)({ const Value t59921 = c2_32422; invoke(t59921, NM(35), SITE(37447), nullptr, uint32_t(0)); });
(void)({ const Value t59922 = c2_32422; const Value t59924 = get(t59922, NM(30), SITE(37448)); const double t59925 = (num(t59924) * al_32441); set(t59922, NM(30), Value(t59925), SITE(37449)); t59925; });
double R5_32457 = 24.0; double n3_32458 = 90.0;
(void)({ const Value t59926 = c2_32422; invoke(t59926, NM(180), SITE(37450), nullptr, uint32_t(0)); });
{ double i_32464 = 0.0;
for (; (i_32464 <= n3_32458); (i_32464 = (i_32464 + 1.0))) {
(void)({ const Value t59928 = c2_32422; const Value t59929 = element(t59928, (truthy(i_32464) ? TX(116) : TX(117))); ({ const Value t59930[] = {add(x_32433, Value((f3693(i_32464, n3_32458, R5_32457) * u_32434))), Value(f3690((f3691(Value(f3693(i_32464, n3_32458, R5_32457)), far8_32429) - 380.0), base11_32437, u_32434))}; call(t59929, t59928, t59930, uint32_t(2)); }); });
} }
(void)({ const Value t59931 = c2_32422; ({ const Value t59932[] = {add(x_32433, Value((R5_32457 * u_32434))), add(base11_32437, Value(40.0))}; invoke(t59931, NM(186), SITE(37451), t59932, uint32_t(2)); }); });
(void)({ const Value t59933 = c2_32422; ({ const Value t59934[] = {Value((num(x_32433) - (R5_32457 * u_32434))), add(base11_32437, Value(40.0))}; invoke(t59933, NM(186), SITE(37452), t59934, uint32_t(2)); }); });
(void)({ const Value t59935 = c2_32422; invoke(t59935, NM(185), SITE(37453), nullptr, uint32_t(0)); });
Value g_32460 = ({ const Value t59936 = c2_32422; ({ const Value t59937[] = {Value(0.0), Value(f3690(3400.0, base11_32437, u_32434)), Value(0.0), add(base11_32437, Value(6.0))}; invoke(t59936, NM(295), SITE(37454), t59937, uint32_t(4)); }); });
(void)({ const Value t59938 = g_32460; ({ const Value t59939[] = {Value(0.0), ({ const Value t59940[] = {rock3_32443}; call(css12_32424, undefined, t59940, uint32_t(1)); })}; invoke(t59938, NM(45), SITE(37455), t59939, uint32_t(2)); }); });
(void)({ const Value t59941 = g_32460; ({ const Value t59942[] = {Value(0.6), ({ const Value t59943[] = {({ const Value t59944[] = {rock3_32443, get(L5_32423, NM(303), SITE(37456)), Value(0.12)}; call(mixc17_32425, undefined, t59944, uint32_t(3)); })}; call(css12_32424, undefined, t59943, uint32_t(1)); })}; invoke(t59941, NM(45), SITE(37457), t59942, uint32_t(2)); }); });
(void)({ const Value t59945 = g_32460; ({ const Value t59946[] = {Value(1.0), ({ const Value t59947[] = {({ const Value t59948[] = {rock3_32443, get(L5_32423, NM(303), SITE(37458)), Value(0.55)}; call(mixc17_32425, undefined, t59948, uint32_t(3)); })}; call(css12_32424, undefined, t59947, uint32_t(1)); })}; invoke(t59945, NM(45), SITE(37459), t59946, uint32_t(2)); }); });
(void)({ const Value t59949 = g_32460; set(c2_32422, NM(27), t59949, SITE(37460)); t59949; });
(void)({ const Value t59950 = c2_32422; invoke(t59950, NM(182), SITE(37461), nullptr, uint32_t(0)); });
Value line10_32461 = ({ const Value t59951[] = {d_32436}; call(G.snowOn2_3480, undefined, t59951, uint32_t(1)); });
if (less(line10_32461, Value(3780.0), 0)) {
{
(void)({ const Value t59952 = c2_32422; invoke(t59952, NM(180), SITE(37462), nullptr, uint32_t(0)); });
Value l_32465 = Value(array());
{ double i_32466 = 0.0;
for (; (i_32466 <= n3_32458); (i_32466 = (i_32466 + 1.0))) {
{
double r_32467 = f3693(i_32466, n3_32458, R5_32457);
if (({ double t59954 = f3691(Value(r_32467), far8_32429); (t59954 > (num(line10_32461) - 260.0)); })) {
(void)({ const Value t59955 = l_32465; ({ const Value t59956[] = {Value(r_32467)}; invoke(t59955, NM(2), SITE(37463), t59956, uint32_t(1)); }); });
}
}
} }
if (less(lengthOf(l_32465, SITE(37464)), Value(2.0), 1)) {
{
(void)({ const Value t59957 = l_32465; ({ const Value t59958[] = {Value(function(w3694, "", 2, {c2_32422, x_32433, Value(u_32434), far8_32429, base11_32437}, 2))}; invoke(t59957, NM(21), SITE(37465), t59958, uint32_t(1)); }); });
Value a2_32468 = element(l_32465, 0.0); Value b_32469 = ({ const Value t59959 = l_32465; ({ const Value t59960[] = {Value((-1.0))}; invoke(t59959, NM(54), SITE(37466), t59960, uint32_t(1)); }); }); double k_32470 = 46.0;
{ double i_32473 = k_32470;
for (; (i_32473 >= 0.0); (i_32473 = (i_32473 - 1.0))) {
{
Value r_32474 = ({ const Value t59962[] = {a2_32468, b_32469, Value((i_32473 / k_32470))}; call(G.mix3_261, undefined, t59962, uint32_t(3)); }); double t_32475 = (truthy(double(i32(i_32473) & i32(1.0))) ? 1.0 : 0.0); double h4_32476 = ({ double t59966 = f3691(r_32474, far8_32429); Jmin(t59966, num(({ Value t59965 = add(line10_32461, Value(((truthy(t_32475) ? (-240.0) : 210.0) * (0.5 + (0.9 * num(({ const Value t59963[] = {Value(9.0), Value(i_32473)}; call(G.hash_264, undefined, t59963, uint32_t(2)); }))))))); add(t59965, Value((160.0 * num(({ const Value t59964[] = {Value(3.0), Value(8.0), Value((num(r_32474) * 2.0))}; call(G.noise_265, undefined, t59964, uint32_t(3)); }))))); }))); });
(void)({ const Value t59967 = c2_32422; ({ const Value t59968[] = {add(x_32433, Value(({ double t59970 = (num(r_32474) * u_32434); (t59970 * num(({ const Value t59969[] = {Value(0.9), Value(1.0), Value(t_32475)}; call(G.mix3_261, undefined, t59969, uint32_t(3)); }))); }))), Value(f3690((h4_32476 - 380.0), base11_32437, u_32434))}; invoke(t59967, NM(186), SITE(37467), t59968, uint32_t(2)); }); });
}
} }
(void)({ const Value t59971 = c2_32422; invoke(t59971, NM(185), SITE(37468), nullptr, uint32_t(0)); });
(void)({ const Value t59973 = ({ const Value t59972[] = {snow2_32444}; call(css12_32424, undefined, t59972, uint32_t(1)); }); set(c2_32422, NM(27), t59973, SITE(37469)); t59973; });
(void)({ const Value t59974 = c2_32422; invoke(t59974, NM(182), SITE(37470), nullptr, uint32_t(0)); });
}
}
}
}
if (!truthy(far8_32429)) {
{
(void)({ const Value t59975 = c2_32422; invoke(t59975, NM(180), SITE(37471), nullptr, uint32_t(0)); });
{ double i_32477 = 0.0;
for (; (i_32477 <= 30.0); (i_32477 = (i_32477 + 1.0))) {
{
double r_32478 = ((i_32477 / 30.0) * 9.0);
(void)({ const Value t59977 = c2_32422; const Value t59978 = element(t59977, (truthy(i_32477) ? TX(116) : TX(117))); ({ const Value t59979[] = {Value((num(x_32433) - ((sun_32439 * r_32478) * u_32434))), Value(f3690((f3691(Value(((-sun_32439) * r_32478)), far8_32429) - 380.0), base11_32437, u_32434))}; call(t59978, t59977, t59979, uint32_t(2)); }); });
}
} }
(void)({ const Value t59980 = c2_32422; ({ const Value t59981[] = {Value((num(x_32433) - ((sun_32439 * 3.2) * u_32434))), base11_32437}; invoke(t59980, NM(186), SITE(37472), t59981, uint32_t(2)); }); });
(void)({ const Value t59982 = c2_32422; ({ const Value t59983[] = {add(x_32433, Value(((sun_32439 * 0.5) * u_32434))), base11_32437}; invoke(t59982, NM(186), SITE(37473), t59983, uint32_t(2)); }); });
(void)({ const Value t59984 = c2_32422; ({ const Value t59985[] = {Value((num(x_32433) - ((sun_32439 * 0.5) * u_32434))), Value(f3690(1700.0, base11_32437, u_32434))}; invoke(t59984, NM(186), SITE(37474), t59985, uint32_t(2)); }); });
(void)({ const Value t59986 = c2_32422; ({ const Value t59987[] = {add(x_32433, Value(((sun_32439 * 0.12) * u_32434))), Value(f3690(2700.0, base11_32437, u_32434))}; invoke(t59986, NM(186), SITE(37475), t59987, uint32_t(2)); }); });
(void)({ const Value t59988 = c2_32422; invoke(t59988, NM(185), SITE(37476), nullptr, uint32_t(0)); });
(void)({ const Value t59992 = ({ const Value t59989[] = {({ const Value t59990[] = {rock3_32443, ({ const Value t59991[] = {get(L5_32423, NM(13), SITE(37477)), get(L5_32423, NM(79), SITE(37478)), Value(0.4)}; call(mixc17_32425, undefined, t59991, uint32_t(3)); }), Value(0.5)}; call(mixc17_32425, undefined, t59990, uint32_t(3)); }), Value(((0.3 * num(get(L5_32423, NM(292), SITE(37479)))) + 0.1))}; call(css12_32424, undefined, t59989, uint32_t(2)); }); set(c2_32422, NM(27), t59992, SITE(37480)); t59992; });
(void)({ const Value t59993 = c2_32422; invoke(t59993, NM(182), SITE(37481), nullptr, uint32_t(0)); });
(void)({ const Value t59994 = c2_32422; invoke(t59994, NM(180), SITE(37482), nullptr, uint32_t(0)); });
{ double i_32479 = 0.0;
for (; (i_32479 < 13.0); (i_32479 = (i_32479 + 1.0))) {
{
double q2_32480 = (((i_32479 / 12.0) * 2.0) - 1.0); double r0_32481 = (q2_32480 * 0.9); double r12_32482 = (q2_32480 * (2.4 + (1.4 * num(({ const Value t59996[] = {Value(4.0), Value(i_32479)}; call(G.hash_264, undefined, t59996, uint32_t(2)); }))))); double h0_32483 = ({ double t59998 = ((f3691(Value(r0_32481), far8_32429) - 380.0) - 250.0); (t59998 - (300.0 * num(({ const Value t59997[] = {Value(5.0), Value(i_32479)}; call(G.hash_264, undefined, t59997, uint32_t(2)); })))); });
(void)({ const Value t59999 = c2_32422; ({ const Value t60000[] = {add(x_32433, Value((r0_32481 * u_32434))), Value(f3690(Jmin(h0_32483, (f3691(Value(r0_32481), far8_32429) - 420.0)), base11_32437, u_32434))}; invoke(t59999, NM(187), SITE(37483), t60000, uint32_t(2)); }); });
(void)({ const Value t60001 = c2_32422; ({ const Value t60002[] = {add(x_32433, Value((r12_32482 * u_32434))), Value(f3690(({ double t60004 = (f3691(Value(r12_32482), far8_32429) - 520.0); Jmin(t60004, ((h0_32483 - 700.0) - (500.0 * num(({ const Value t60003[] = {Value(6.0), Value(i_32479)}; call(G.hash_264, undefined, t60003, uint32_t(2)); }))))); }), base11_32437, u_32434))}; invoke(t60001, NM(186), SITE(37484), t60002, uint32_t(2)); }); });
}
} }
(void)({ const Value t60007 = ({ const Value t60005[] = {({ const Value t60006[] = {rock3_32443, get(L5_32423, NM(13), SITE(37485)), Value(0.5)}; call(mixc17_32425, undefined, t60006, uint32_t(3)); }), Value(0.22)}; call(css12_32424, undefined, t60005, uint32_t(2)); }); set(c2_32422, NM(179), t60007, SITE(37486)); t60007; });
(void)({ const double t60008 = 0.9; set(c2_32422, NM(183), Value(t60008), SITE(37487)); t60008; });
(void)({ const Value t60009 = c2_32422; invoke(t60009, NM(184), SITE(37488), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t60010 = c2_32422; invoke(t60010, NM(40), SITE(37489), nullptr, uint32_t(0)); });
return undefined;
}
// half6 103597
Value f3753(double h4_32994) { Globals& G = *now_; 
return ((h4_32994 < 300.0) ? ({ const Value t61012[] = {Value(34.0), Value(15.0), Value(Jpow((h4_32994 / 300.0), 0.7))}; call(G.mix3_261, undefined, t61012, uint32_t(3)); }) : ((h4_32994 < 497.0) ? ({ const Value t61013[] = {Value(15.0), Value(9.0), Value(((h4_32994 - 300.0) / 197.0))}; call(G.mix3_261, undefined, t61013, uint32_t(3)); }) : ({ const Value t61014[] = {Value(4.0), Value(1.6), Value(((h4_32994 - 497.0) / 137.0))}; call(G.mix3_261, undefined, t61014, uint32_t(3)); })));
}
// function 103841
Value w3779(const Call& c) { (void)c;     Value v_33183 = c[0]; 
return Value((num(v_33183) * 0.85));
}
// pick7 109811
Value f3995(Value l_34817, Value u_34818) { 
return element(l_34817, double(i32((num(u_34818) * num(lengthOf(l_34817, SITE(40306))))) | i32(0.0)));
}
// function 110628
Value w4133(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_35736 = c.fn->held_()[0];  Value e_35807 = c[0]; 
return ({ const Value t67328[] = {sc_35736, get(e_35807, NM(1157), SITE(41474))}; call(G.G__3761, undefined, t67328, uint32_t(2)); });
}
// share9 110664
Value f4157(Value e_35868, Value o_35841) { Globals& G = *now_; 
return (truthy(get(e_35868, NM(433), SITE(41595))) ? Value(0.97) : (truthy(get(o_35841, NM(48), SITE(41594))) ? ({ const Value t67405[] = {Value((1.1 - (({ Value t67406 = get(e_35868, NM(203), SITE(41592)); (num(t67406) - num(get(o_35841, NM(465), SITE(41593)))); }) / 11.0))), Value(0.0), Value(1.0)}; call(G.clamp4_260, undefined, t67405, uint32_t(3)); }) : Value(0.0)));
}
Value w4157(const Call& c) { (void)c; const Value o_35841 = c.fn->held_()[0]; return Value(f4157(c[0], o_35841)); }
// facet 110742
Value f4171(Value p_35974, Value q2_35975, Value r_35976, double bx4_35910, double bz_35911, Value Q6_35885, double dx_35905, double dz_35906) { Globals& G = *now_; 
Value u_35977 = listed({Value(({ Value t67567 = element(q2_35975, 0.0); (num(t67567) - num(element(p_35974, 0.0))); })), Value(({ Value t67568 = element(q2_35975, 1.0); (num(t67568) - num(element(p_35974, 1.0))); })), Value(({ Value t67569 = element(q2_35975, 2.0); (num(t67569) - num(element(p_35974, 2.0))); }))}); Value v_35978 = listed({Value(({ Value t67570 = element(r_35976, 0.0); (num(t67570) - num(element(p_35974, 0.0))); })), Value(({ Value t67571 = element(r_35976, 1.0); (num(t67571) - num(element(p_35974, 1.0))); })), Value(({ Value t67572 = element(r_35976, 2.0); (num(t67572) - num(element(p_35974, 2.0))); }))}); double nx_35979 = ({ double t67575 = ({ Value t67573 = element(u_35977, 1.0); (num(t67573) * num(element(v_35978, 2.0))); }); (t67575 - ({ Value t67574 = element(u_35977, 2.0); (num(t67574) * num(element(v_35978, 1.0))); })); }); double ny_35980 = ({ double t67578 = ({ Value t67576 = element(u_35977, 2.0); (num(t67576) * num(element(v_35978, 0.0))); }); (t67578 - ({ Value t67577 = element(u_35977, 0.0); (num(t67577) * num(element(v_35978, 2.0))); })); }); double nz_35981 = ({ double t67581 = ({ Value t67579 = element(u_35977, 0.0); (num(t67579) * num(element(v_35978, 1.0))); }); (t67581 - ({ Value t67580 = element(u_35977, 1.0); (num(t67580) * num(element(v_35978, 0.0))); })); }); double l_35982 = ({ const double t67582 = Jhypot({nx_35979, ny_35980, nz_35981}); truthy(t67582) ? t67582 : 1.0; }); double s2_35983 = ((((nx_35979 * bx4_35910) + (nz_35981 * bz_35911)) > 0.0) ? (-1.0) : 1.0);
return ({ const Value t67583[] = {Value((1.0 + (num(get(Q6_35885, NM(128), SITE(41719))) * ((0.42 * (((s2_35983 * ny_35980) / l_35982) - 0.28)) + (((0.3 * s2_35983) * ((nx_35979 * dx_35905) + (nz_35981 * dz_35906))) / l_35982))))), Value(0.58), Value(1.3)}; call(G.clamp4_260, undefined, t67583, uint32_t(3)); });
}
// g 111063
Value f4180(Value v_36051, Value S37_36007, double z_36047, double mid5_36015) { 
return listed({({ Value t67686 = element(v_36051, 0.0); add(t67686, Value((({ Value t67685 = element(v_36051, 0.0); less(t67685, Value((num(({ Value t67684 = get(S37_36007, NM(126), SITE(41792)); add(t67684, get(S37_36007, NM(127), SITE(41793))); })) / 2.0)), 1); }) ? z_36047 : (-z_36047)))); }), ({ Value t67687 = element(v_36051, 1.0); add(t67687, Value((less(element(v_36051, 1.0), Value(mid5_36015), 1) ? z_36047 : (-z_36047)))); })});
}
// flat12 112473
Value f4292(Value p_36960, Value f3_36961, double S03_36896, Value S110_36897, double step5_36901, Value P15_36894, Value at18_36895, Value V5_36900) { Globals& G = *now_; 
Value a2_36962 = Value(1000000000000.0); Value b_36963 = Value((-1000000000000.0));
for (Walk t69138(p_36960); t69138.next();) { Value q2_36967 = t69138.now();
{
(void)(a2_36962 = ({ const Value t69139[] = {a2_36962, element(q2_36967, 0.0)}; call(G.min10_3861, undefined, t69139, uint32_t(2)); }));
(void)(b_36963 = ({ const Value t69140[] = {b_36963, element(q2_36967, 0.0)}; call(G.max10_3862, undefined, t69140, uint32_t(2)); }));
}
}
(void)(a2_36962 = ({ const Value t69141[] = {a2_36962, Value(S03_36896)}; call(G.max10_3862, undefined, t69141, uint32_t(2)); }));
(void)(b_36963 = ({ const Value t69142[] = {b_36963, S110_36897}; call(G.min10_3861, undefined, t69142, uint32_t(2)); }));
if ((({ Value t69143 = b_36963; (num(t69143) - num(a2_36962)); }) < 0.02)) {
return undefined;
}
Value S37_36964 = listed({a2_36962, b_36963});
for (Walk t69144(p_36960); t69144.next();) { Value q2_36968 = t69144.now();
if ((({ Value t69145 = element(q2_36968, 0.0); less(t69145, a2_36962, 1); }) && ({ Value t69146 = element(q2_36968, 0.0); less(t69146, b_36963, 0); }))) {
(void)({ const Value t69147 = S37_36964; ({ const Value t69148[] = {element(q2_36968, 0.0)}; invoke(t69147, NM(2), SITE(42540), t69148, uint32_t(1)); }); });
}
}
{ double s2_36969 = (num(({ const Value t69150[] = {Value((num(a2_36962) / step5_36901))}; call(G.ceil_3864, undefined, t69150, uint32_t(1)); })) * step5_36901);
for (; ({ double t69151 = s2_36969; less(Value(t69151), b_36963, 0); }); (void)(s2_36969 = (s2_36969 + step5_36901))) {
if (({ double t69152 = s2_36969; less(Value(t69152), a2_36962, 1); })) {
(void)({ const Value t69153 = S37_36964; ({ const Value t69154[] = {Value(s2_36969)}; invoke(t69153, NM(2), SITE(42541), t69154, uint32_t(1)); }); });
}
} }
(void)({ const Value t69155 = S37_36964; ({ const Value t69156[] = {Value(function(w4293, "", 2, {}, 2))}; invoke(t69155, NM(68), SITE(42542), t69156, uint32_t(1)); }); });
Value c2_36966 = f4282(f3_36961, undefined);
{ double i_36981 = 1.0;
for (; ({ double t69158 = i_36981; less(Value(t69158), lengthOf(S37_36964, SITE(42543)), 0); }); (i_36981 = (i_36981 + 1.0))) {
{
Value s2_36982 = element(S37_36964, (i_36981 - 1.0)); Value e_36983 = element(S37_36964, i_36981);
if (((num(e_36983) - num(s2_36982)) < 0.001)) {
continue;
}
Value g_36984 = ({ const Value t69159[] = {Value(0.0005), Value(((num(e_36983) - num(s2_36982)) / 4.0))}; call(G.min10_3861, undefined, t69159, uint32_t(2)); }); Value q2_36985 = f4294(add(s2_36982, g_36984), p_36960); Value r_36986 = f4294(Value((num(e_36983) - num(g_36984))), p_36960);
if ((!truthy(q2_36985) || !truthy(r_36986))) {
continue;
}
Value l0_36987 = f4280(s2_36982, element(q2_36985, 0.0), P15_36894, S03_36896, step5_36901, at18_36895); Value l1_36988 = f4280(s2_36982, element(q2_36985, 1.0), P15_36894, S03_36896, step5_36901, at18_36895); Value r0_36989 = f4280(e_36983, element(r_36986, 0.0), P15_36894, S03_36896, step5_36901, at18_36895); Value r12_36990 = f4280(e_36983, element(r_36986, 1.0), P15_36894, S03_36896, step5_36901, at18_36895);
for (Walk t69160(listed({l1_36988, l0_36987, r0_36989, l1_36988, r0_36989, r12_36990})); t69160.next();) { Value v_36991 = t69160.now();
(void)f4281(v_36991, 0.0, 0.0, 0.0, c2_36966, V5_36900);
}
}
} }
return undefined;
}
// aside2 116329
Value f4569(Value x_38801, double X_38802, Value y_38803, double k_38804, Value H6_38805, Value tint4_38806) { Globals& G = *now_; 
Value P15_38807 = get(H6_38805, NM(832), SITE(45078));
if (!truthy(P15_38807)) {
return undefined;
}
Value f3_38808 = get(H6_38805, NM(202), SITE(45079)); Value w_38809 = get(H6_38805, NM(116), SITE(45080)); double reach9_38810 = (equal(w_38809, TX(1698)) ? (0.16 + (0.26 * (1.0 - (num(get(P15_38807, NM(248), SITE(45081))) / 0.35)))) : (equal(w_38809, TX(1029)) ? 0.34 : (equal(w_38809, TX(2551)) ? 0.2 : (equal(w_38809, TX(363)) ? 0.44 : 0.06)))); Value up6_38811 = element(get(P15_38807, NM(203), SITE(45082)), 1.0);
(void)f815(x_38801, Value(X_38802), y_38803, Value(k_38804), made(SHAPE(681), {Value((equal(w_38809, TX(2552)) ? 1.0 : (-1.0))), TX(70), get(H6_38805, NM(153), SITE(45083)), ({ const Value t72272 = get(H6_38805, NM(142), SITE(45084)); truthy(t72272) ? t72272 : ({ 0.0; undefined; }); }), Value(!equal(w_38809, TX(2552))), (equal(w_38809, TX(2552)) ? null : made(SHAPE(682), {listed({Value(reach9_38810), (equal(w_38809, TX(1029)) ? Value((0.02 - (0.02 * num(element(get(P15_38807, NM(203), SITE(45085)), 0.0))))) : up6_38811)}), listed({Value((reach9_38810 + (equal(w_38809, TX(1029)) ? 0.02 : 0.04))), (equal(w_38809, TX(1029)) ? Value(((-0.05) - (num(element(get(P15_38807, NM(203), SITE(45086)), 0.0)) * 0.55))) : add(up6_38811, Value(0.03)))}), Value((equal(w_38809, TX(363)) ? 0.08 : 0.0))})), G.SHIRT2_4008, G.LEGS7_4010, G.SKIN8_4011, TX(358), G.CAP2_4013, tint4_38806}));
(void)({ f3_38808; undefined; });
(void)({ G.ease7_3998; undefined; });
return undefined;
}
// small9 116753
Value w4583(const Call& c) { Globals& G = *now_; (void)c;     Value K2_38907 = c[0]; const Value t72491 = c[1]; needObject(t72491); Value X_38908 = get(t72491, NM(114), SITE(45226)); Value d_38909 = get(t72491, NM(248), SITE(45227)); 
(void)({ const Value t72492 = K2_38907; ({ const Value t72493[] = {X_38908, d_38909, get(G.C3_4040, NM(1099), SITE(45228))}; invoke(t72492, NM(1099), SITE(45229), t72493, uint32_t(3)); }); });
Value e_38910 = add(d_38909, Value(0.05));
(void)({ const Value t72494 = K2_38907; ({ const Value t72495[] = {add(X_38908, Value(2.15)), Value(1.1), Value(0.13), e_38910, listed({Value(206.0), Value(160.0), Value(130.0)})}; invoke(t72494, NM(262), SITE(45230), t72495, uint32_t(5)); }); });
(void)f4584(2.0, 2.31, 1.16, 1.25, get(G.C3_4040, NM(109), SITE(45231)), 0.01, K2_38907, X_38908, e_38910);
(void)f4584(2.24, 2.4, 1.15, 1.19, ({ const Value t72496[] = {get(G.C3_4040, NM(109), SITE(45232)), Value(0.8)}; call(G.dim11_4039, undefined, t72496, uint32_t(2)); }), 0.015, K2_38907, X_38908, e_38910);
(void)f4584(1.98, 2.34, 0.88, 0.99, get(G.C3_4040, NM(1853), SITE(45233)), 0.01, K2_38907, X_38908, e_38910);
(void)({ const Value t72497 = K2_38907; ({ const Value t72498[] = {add(X_38908, Value(1.62)), Value(1.12), Value(0.11), e_38910, listed({Value(222.0), Value(220.0), Value(214.0)})}; invoke(t72497, NM(262), SITE(45234), t72498, uint32_t(5)); }); });
(void)f4584(1.5, 1.72, 0.88, 0.98, get(G.C3_4040, NM(963), SITE(45235)), 0.01, K2_38907, X_38908, e_38910);
(void)f4584(1.84, 1.9, 0.88, 1.38, ({ const Value t72499[] = {get(G.C3_4040, NM(1099), SITE(45236)), Value(0.8)}; call(G.dim11_4039, undefined, t72499, uint32_t(2)); }), 0.03, K2_38907, X_38908, e_38910);
double f3_38912 = (num(d_38909) - 1.1);
{ double i_38919 = 0.0;
for (; (i_38919 < 4.0); (i_38919 = (i_38919 + 1.0))) {
(void)({ const Value t72501 = K2_38907; ({ const Value t72502[] = {Value(((-4.6) + (i_38919 * 2.85))), Value(f3_38912), Value(0.0), Value(1.75), Value(0.06), get(G.C3_4040, NM(1440), SITE(45237))}; invoke(t72501, NM(498), SITE(45238), t72502, uint32_t(6)); }); });
} }
for (Walk t72503(listed({Value(0.12), Value(0.9), Value(1.7)})); t72503.next();) { Value y_38920 = t72503.now();
(void)({ const Value t72504 = K2_38907; ({ const Value t72505[] = {Value((-4.6)), y_38920, Value(f3_38912), Value(3.95), y_38920, Value(f3_38912), Value(0.022), get(G.C3_4040, NM(1440), SITE(45239))}; invoke(t72504, NM(778), SITE(45240), t72505, uint32_t(8)); }); });
}
{ double i_38921 = 0.0;
for (; (i_38921 < 22.0); (i_38921 = (i_38921 + 1.0))) {
{
double x_38922 = ((-4.6) + (i_38921 * 0.39));
(void)({ const Value t72507 = K2_38907; ({ const Value t72508[] = {Value(x_38922), Value(0.12), Value(f3_38912), Value((x_38922 + 0.36)), Value(1.7), Value(f3_38912), Value(0.012), ({ const Value t72509[] = {get(G.C3_4040, NM(1440), SITE(45241)), Value(0.92)}; call(G.dim11_4039, undefined, t72509, uint32_t(2)); })}; invoke(t72507, NM(778), SITE(45242), t72508, uint32_t(8)); }); });
(void)({ const Value t72510 = K2_38907; ({ const Value t72511[] = {Value((x_38922 + 0.36)), Value(0.12), Value(f3_38912), Value(x_38922), Value(1.7), Value(f3_38912), Value(0.012), ({ const Value t72512[] = {get(G.C3_4040, NM(1440), SITE(45243)), Value(0.92)}; call(G.dim11_4039, undefined, t72512, uint32_t(2)); })}; invoke(t72510, NM(778), SITE(45244), t72511, uint32_t(8)); }); });
}
} }
return undefined;
}
// handmade 117320
Value f4627(Value L5_39026, Value F7_39042, Value out10_39027, Value cache2_39032, Value sc_39025, Value S03_39029) { Globals& G = *now_; 
Value bam_39119 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value gold2_39120 = listed({listed({Value(214.0), Value(142.0), Value(40.0)}), listed({Value(206.0), Value(98.0), Value(36.0)})});
(void)f4628((G.EL2_4056 - 0.75), 5.3, 0.12, L5_39026, F7_39042, bam_39119, out10_39027, cache2_39032, sc_39025, S03_39029);
(void)f4628((G.ER2_4057 + 0.7), 5.5, (-0.08), L5_39026, F7_39042, bam_39119, out10_39027, cache2_39032, sc_39025, S03_39029);
double W9_39122 = (({ double t73136 = G.ER2_4057; (t73136 - G.EL2_4056); }) + 1.5); double n3_39123 = 20.0;
{ double i_39133 = 0.0;
for (; (i_39133 < n3_39123); (i_39133 = (i_39133 + 1.0))) {
{ double j_39134 = 0.0;
for (; (j_39134 < 2.0); (j_39134 = (j_39134 + 1.0))) {
(void)({ const Value t73139 = L5_39026; ({ const Value t73140[] = {({ double t73141 = (i_39133 / n3_39123); f4630(t73141, (j_39134 * 0.42), F7_39042, W9_39122, out10_39027, cache2_39032, sc_39025, S03_39029); }), ({ double t73142 = ((i_39133 + 1.0) / n3_39123); f4630(t73142, (j_39134 * 0.42), F7_39042, W9_39122, out10_39027, cache2_39032, sc_39025, S03_39029); }), ({ double t73143 = ((i_39133 + 1.0) / n3_39123); f4630(t73143, ((j_39134 * 0.42) + 0.42), F7_39042, W9_39122, out10_39027, cache2_39032, sc_39025, S03_39029); }), ({ double t73144 = (i_39133 / n3_39123); f4630(t73144, ((j_39134 * 0.42) + 0.42), F7_39042, W9_39122, out10_39027, cache2_39032, sc_39025, S03_39029); }), (truthy(double(i32(({ double t73145 = i_39133; (t73145 + j_39134); })) & i32(1.0))) ? listed({Value(218.0), Value(212.0), Value(196.0)}) : listed({Value(44.0), Value(46.0), Value(48.0)})), Value(3.0)}; invoke(t73139, NM(1437), SITE(45553), t73140, uint32_t(6)); }); });
} }
} }
{ double i_39135 = 0.0;
for (; (i_39135 < 46.0); (i_39135 = (i_39135 + 1.0))) {
{
double u_39136 = ((i_39135 + 0.5) / 46.0); Value p_39137 = ({ double t73147 = (num(F7_39042) - 0.07); double t73148 = ((G.EL2_4056 - 0.7) + (u_39136 * W9_39122)); f4632(Value(t73147), Value(t73148), Value(((f4629(u_39136) - 0.1) - (0.22 * std::fabs(std::sin(((u_39136 * M_PI) * 7.0)))))), out10_39027, cache2_39032, sc_39025, S03_39029); });
(void)({ const Value t73149 = L5_39026; ({ const Value t73150[] = {listed({Value((num(element(p_39137, 0.0)) - 0.1)), Value((num(element(p_39137, 1.0)) - 0.1)), element(p_39137, 2.0)}), listed({add(element(p_39137, 0.0), Value(0.1)), Value((num(element(p_39137, 1.0)) - 0.1)), element(p_39137, 2.0)}), listed({add(element(p_39137, 0.0), Value(0.1)), add(element(p_39137, 1.0), Value(0.1)), element(p_39137, 2.0)}), listed({Value((num(element(p_39137, 0.0)) - 0.1)), add(element(p_39137, 1.0), Value(0.1)), element(p_39137, 2.0)}), element(gold2_39120, (truthy(Jmod(i_39135, 3.0)) ? 0.0 : 1.0)), Value(3.0)}; invoke(t73149, NM(1437), SITE(45554), t73150, uint32_t(6)); }); });
}
} }
for (Walk t73151(listed({listed({Value((G.EL2_4056 - 0.75)), Value(0.12)}), listed({Value((G.ER2_4057 + 0.7)), Value((-0.08))})})); t73151.next();) { const Value t73152 = listOf(t73151.now()); Value o_39138 = element(t73152, 0.0); Value l_39139 = element(t73152, 1.0);
{ double i_39140 = 0.0;
for (; (i_39140 < 26.0); (i_39140 = (i_39140 + 1.0))) {
{
double h4_39141 = (0.5 + (i_39140 * 0.16)); double t_39142 = (i_39140 * 1.1);
Value p_39143 = ({ double t73155 = ((num(F7_39042) - 0.1) - (0.03 * std::cos(t_39142))); f4632(Value(t73155), add(({ Value t73154 = add(o_39138, Value(0.06)); add(t73154, Value(((num(l_39139) * h4_39141) / 5.3))); }), Value((0.1 * std::sin(t_39142)))), Value(h4_39141), out10_39027, cache2_39032, sc_39025, S03_39029); });
(void)({ const Value t73156 = L5_39026; ({ const Value t73157[] = {listed({Value((num(element(p_39143, 0.0)) - 0.09)), Value((num(element(p_39143, 1.0)) - 0.09)), element(p_39143, 2.0)}), listed({add(element(p_39143, 0.0), Value(0.09)), Value((num(element(p_39143, 1.0)) - 0.09)), element(p_39143, 2.0)}), listed({add(element(p_39143, 0.0), Value(0.09)), add(element(p_39143, 1.0), Value(0.09)), element(p_39143, 2.0)}), listed({Value((num(element(p_39143, 0.0)) - 0.09)), add(element(p_39143, 1.0), Value(0.09)), element(p_39143, 2.0)}), element(gold2_39120, (truthy(Jmod(i_39140, 4.0)) ? 0.0 : 1.0)), Value(3.0)}; invoke(t73156, NM(1437), SITE(45555), t73157, uint32_t(6)); }); });
}
} }
}
for (Walk t73158(listed({Value(0.22), Value(0.5), Value(0.78)})); t73158.next();) { Value u_39144 = t73158.now();
(void)({ const Value t73159 = get(out10_39027, NM(288), SITE(45556)); ({ const Value t73160[] = {made(SHAPE(417), {({ double t73163 = (num(F7_39042) - 0.4); f4632(Value(t73163), Value(({ double t73162 = G.EL2_4056; (t73162 + (num(u_39144) * ({ double t73161 = G.ER2_4057; (t73161 - G.EL2_4056); }))); })), Value(4.0), out10_39027, cache2_39032, sc_39025, S03_39029); }), Value(1.5), listed({Value(1.0), Value(0.86), Value(0.58)}), Value(0.5), Value(3.0), ({ double t73166 = (num(F7_39042) - 0.8); f4632(Value(t73166), Value(({ double t73165 = G.EL2_4056; (t73165 + (num(u_39144) * ({ double t73164 = G.ER2_4057; (t73164 - G.EL2_4056); }))); })), Value(0.05), out10_39027, cache2_39032, sc_39025, S03_39029); })})}; invoke(t73159, NM(2), SITE(45557), t73160, uint32_t(1)); }); });
}
return undefined;
}
// function 117395
Value w4646(const Call& c) { (void)c;   const double f3_39284 = num(c.fn->held_()[0]);  Value v_39285 = c[0]; 
return Value((num(v_39285) * f3_39284));
}
// function 117481
Value w4659(const Call& c) { (void)c;     Value v_39379 = c[0]; 
return Value((num(v_39379) / 255.0));
}
// function 118016
Value w4752(const Call& c) { Globals& G = *now_; (void)c;   const Value mid5_39930 = c.fn->held_()[0]; const Value k_39939 = c.fn->held_()[1];  Value q2_39946 = c[0]; Value e_39947 = c[1]; 
return ({ Value t74271 = ({ const Value t74270[] = {element(mid5_39930, e_39947), q2_39946, k_39939}; call(G.mix3_261, undefined, t74270, uint32_t(3)); }); add(t74271, Value((equal(e_39947, Value(1.0)) ? 0.05 : 0.0))); });
}
// r 118025
Value f4753(double e_39963, Value sd_39851, bool swamp2_39955, Value n3_39954, double j_39957) { Globals& G = *now_; 
return ({ const Value t74272[] = {sd_39851, Value((((swamp2_39955 ? 1750.0 : 1730.0) + e_39963) + (num(n3_39954) * 7.0))), Value(j_39957)}; call(G.hash_264, undefined, t74272, uint32_t(3)); });
}
// function 121208
Value w4790(const Call& c) { (void)c;     Value v_40152 = c[0]; 
return v_40152;
}
// out10 121433
Value f4832(Value q2_40380, Value sec7_40376) { 
return add(add(TX(264), ({ const Value t74811 = ({ const Value t74809 = ({ Arr* t74802 = array(2); spread(t74802, ({ const Value t74803 = sec7_40376; ({ const Value t74804[] = {Value(function(w4833, "", 1, {}, 2))}; invoke(t74803, NM(16), SITE(46634), t74804, uint32_t(1)); }); })); spread(t74802, ({ const Value t74807 = ({ const Value t74806 = ({ const Value t74805 = sec7_40376; invoke(t74805, NM(232), SITE(46635), nullptr, uint32_t(0)); }); invoke(t74806, NM(222), SITE(46636), nullptr, uint32_t(0)); }); ({ const Value t74808[] = {Value(function(w4834, "", 1, {}, 2))}; invoke(t74807, NM(16), SITE(46637), t74808, uint32_t(1)); }); })); Value{t74802}; }); ({ const Value t74810[] = {Value(function(w4835, "", 1, {}, 2))}; invoke(t74809, NM(16), SITE(46638), t74810, uint32_t(1)); }); }); ({ const Value t74812[] = {TX(245)}; invoke(t74811, NM(17), SITE(46639), t74812, uint32_t(1)); }); })), TX(266));
}
// function 121620
Value w4855(const Call& c) { (void)c;   const Value wideH_40434 = c.fn->held_()[0]; const Value Lh_40426 = c.fn->held_()[1]; const double zH_40427 = num(c.fn->held_()[2]); const Value E2_40389 = c.fn->held_()[3]; const Value w_40402 = c.fn->held_()[4]; const Value len3_40404 = c.fn->held_()[5]; const Value Ol_40412 = c.fn->held_()[6];  Value __40510 = c[0]; Value y_40511 = c[1]; 
return Value(f4853(Value(Jmin(num(y_40511), (num(Lh_40426) - 2.0))), zH_40427, E2_40389, w_40402, len3_40404, Ol_40412));
}
// function 121877
Value w4911(const Call& c) { (void)c;     Value v_40827 = c[0]; Value q2_40828 = c[1]; 
return add(v_40827, element(get(q2_40828, NM(254), SITE(47374)), 1.0));
}
// N9 122006
Value f4947(double t_40987) { 
return listed({Value(0.0), Value(std::sin(t_40987)), Value(std::cos(t_40987))});
}
// rear 122898
Value w5038(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_41524 = c.fn->held_()[0]; const Value low9_41528 = c.fn->held_()[1]; const double w_41527 = num(c.fn->held_()[2]); const Value near14_41531 = c.fn->held_()[3]; const Value s2_41525 = c.fn->held_()[4];  Value P15_41533 = c[0]; 
(void)({ const Value t76606 = P15_41533; ({ Arr* t76607 = array(1); spread(t76607, get(q2_41524, NM(158), SITE(47580))); const Value t76607r = invoke(t76606, NM(754), SITE(47581), t76607->a, uint32_t(t76607->n)); keep(t76607); t76607r; }); });
(void)({ const Value t76608[] = {P15_41533, Value(({ Value t76609 = element(get(q2_41524, NM(158), SITE(47582)), 0.0); (num(t76609) - (num(element(get(q2_41524, NM(158), SITE(47583)), 2.0)) * 0.3)); })), Value((num(low9_41528) - 6.0))}; call(G.below4_4237, undefined, t76608, uint32_t(3)); });
if (!equal(get(q2_41524, NM(635), SITE(47584)), Value(0.0))) {
(void)({ Arr* t76610 = array(5); t76610->push(P15_41533); t76610->push(({ const Value t76614 = ({ Value t76612; t76612 = ({ const Value t76613 = get(q2_41524, NM(635), SITE(47585)); if (t76613.none()) goto L76611; element(t76613, 1.0); }); L76611: t76612; }); !t76614.none() ? t76614 : Value((w_41527 - 5.0)); })); t76610->push(near14_41531); spread(t76610, (truthy(get(q2_41524, NM(635), SITE(47589))) ? listed({add(element(get(q2_41524, NM(635), SITE(47586)), 0.0), Value(4.0)), element(get(q2_41524, NM(635), SITE(47587)), 2.0), ({ const Value t76615 = element(get(q2_41524, NM(635), SITE(47588)), 3.0); truthy(t76615) ? t76615 : TX(403); })}) : listed({Value(17.0), Value(12.0), TX(403)}))); t76610->push(Value(true)); const Value t76610r = call(G.ears2_4239, undefined, t76610->a, uint32_t(t76610->n)); keep(t76610); t76610r; });
}
(void)({ const Value t76616 = P15_41533; ({ const Value t76617[] = {({ const Value t76618[] = {s2_41525}; call(G.shell2_4228, undefined, t76618, uint32_t(1)); })}; invoke(t76616, NM(202), SITE(47590), t76617, uint32_t(1)); }); });
bool own9_41534 = equal(({ Value t76620; t76620 = ({ const Value t76621 = get(q2_41524, NM(95), SITE(47591)); if (t76621.none()) goto L76619; element(t76621, 2.0); }); L76619: t76620; }), TX(403));
if (own9_41534) {
(void)({ Arr* t76622 = array(2); t76622->push(P15_41533); spread(t76622, get(q2_41524, NM(95), SITE(47592))); const Value t76622r = call(G.bump2_7766, undefined, t76622->a, uint32_t(t76622->n)); keep(t76622); t76622r; });
}
(void)({ const Value t76623[] = {P15_41533, ({ const Value t76624[] = {s2_41525}; call(G.shell2_4228, undefined, t76624, uint32_t(1)); }), Value(function(w5039, "", 0, {q2_41524, P15_41533}, 2))}; call(G.inside9_4230, undefined, t76623, uint32_t(3)); });
(void)f5020(P15_41533, s2_41525, ({ const Value t76625 = get(q2_41524, NM(164), SITE(47593)); !t76625.none() ? t76625 : Value(1.0); }));
if (truthy(({ const Value t76626 = get(q2_41524, NM(95), SITE(47594)); !truthy(t76626) ? t76626 : Value(!own9_41534); }))) {
(void)({ Arr* t76627 = array(2); t76627->push(P15_41533); spread(t76627, get(q2_41524, NM(95), SITE(47595))); const Value t76627r = call(G.bump2_7766, undefined, t76627->a, uint32_t(t76627->n)); keep(t76627); t76627r; });
}
if (truthy(get(q2_41524, NM(932), SITE(47596)))) {
for (Walk t76628(get(q2_41524, NM(932), SITE(47597))); t76628.next();) { const Value t76629 = listOf(t76628.now()); Value x_41535 = element(t76629, 0.0); Value r_41536 = element(t76629, 2.0);
(void)({ const Value t76630[] = {P15_41533, x_41535, Value((num(low9_41528) - 0.4)), r_41536}; call(G.pipe2_4238, undefined, t76630, uint32_t(4)); });
}
}
if (truthy(get(q2_41524, NM(299), SITE(47598)))) {
{
Value v_41537 = get(q2_41524, NM(299), SITE(47599)); Value d_41538 = ({ Arr* t76631 = array(1); spread(t76631, v_41537); const Value t76631r = call(G.pan2_4225, undefined, t76631->a, uint32_t(t76631->n)); keep(t76631); t76631r; });
(void)({ Value t76634 = element(v_41537, 0.0); Value t76635 = ({ Value t76633 = element(v_41537, 2.0); add(t76633, ({ const Value t76632 = element(v_41537, 6.0); truthy(t76632) ? t76632 : Value(0.0); })); }); f5022(P15_41533, d_41538, t76634, t76635, get(q2_41524, NM(1925), SITE(47600))); });
if (!equal(get(q2_41524, NM(452), SITE(47601)), Value(0.0))) {
{ Value y_41539 = add(element(v_41537, 0.0), Value(6.0));
for (; ({ Value t76637 = y_41539; less(t76637, Value((num(element(v_41537, 2.0)) - 4.0)), 0); }); (void)(y_41539 = add(y_41539, Value(4.2)))) {
(void)({ const Value t76638 = P15_41533; ({ const Value t76639[] = {glue({TX(264), Value(((-num(element(v_41537, 1.0))) * 0.72)), TX(1), ({ const Value t76640[] = {y_41539}; call(G.N4_4220, undefined, t76640, uint32_t(1)); }), TX(245), Value((num(element(v_41537, 1.0)) * 0.72)), TX(1), ({ const Value t76641[] = {y_41539}; call(G.N4_4220, undefined, t76641, uint32_t(1)); })}), Value(0.25), listed({Value(120.0), Value(96.0), Value(70.0)}), Value(0.28)}; invoke(t76638, NM(204), SITE(47602), t76639, uint32_t(4)); }); });
} }
}
if (truthy(get(q2_41524, NM(977), SITE(47603)))) {
(void)({ const Value t76642 = P15_41533; ({ const Value t76643[] = {glue({TX(2651), add(element(v_41537, 0.0), Value(1.0)), TX(245), Value((num(element(v_41537, 1.0)) * 0.62)), TX(1), add(element(v_41537, 0.0), Value(4.0))}), Value(1.1), TX(246), Value(0.95)}; invoke(t76642, NM(204), SITE(47604), t76643, uint32_t(4)); }); });
}
}
}
(void)({ const Value t76644 = q2_41524; ({ const Value t76645[] = {P15_41533}; invoke(t76644, NM(694), SITE(47605), t76645, uint32_t(1)); }); });
if (truthy(get(q2_41524, NM(670), SITE(47606)))) {
(void)({ Arr* t76646 = array(2); t76646->push(P15_41533); spread(t76646, get(q2_41524, NM(670), SITE(47607))); const Value t76646r = call(G.plate5_7767, undefined, t76646->a, uint32_t(t76646->n)); keep(t76646); t76646r; });
}
(void)({ const Value t76647 = P15_41533; ({ const Value t76648[] = {({ const Value t76649[] = {s2_41525}; call(G.shell2_4228, undefined, t76649, uint32_t(1)); }), Value(0.5), TX(2629), Value(0.55)}; invoke(t76647, NM(204), SITE(47608), t76648, uint32_t(4)); }); });
(void)({ Value t76651; t76651 = ({ const Value t76652 = q2_41524; const Value t76653 = get(t76652, NM(520), SITE(47609)); if (t76653.none()) goto L76650; ({ const Value t76654[] = {P15_41533, Value(1.0)}; call(t76653, t76652, t76654, uint32_t(2)); }); }); L76650: t76651; });
return undefined;
}
// on13 146506
Value f5179(Value r_42466, double deg_42467, Value B13_42442) { 
double a2_42468 = ((deg_42467 * M_PI) / 180.0);
return listed({({ Value t79014 = get(B13_42442, NM(158), SITE(49032)); add(t79014, Value((num(r_42466) * std::sin(a2_42468)))); }), ({ Value t79015 = get(B13_42442, NM(54), SITE(49033)); add(t79015, Value((num(r_42466) * std::cos(a2_42468)))); })});
}
// function 151488
Value w5240(const Call& c) { (void)c;   const Value el2_42926 = c.fn->held_()[0]; const Value i_42927 = c.fn->held_()[1]; const Value o_42928 = c.fn->held_()[2];   
return f5238(el2_42926, i_42927, o_42928);
}
// function 152000
Value w5258(const Call& c) { (void)c;   const Value finish2_43027 = c.fn->held_()[0];  Value p2_43034 = c[0]; 
return Value(less(p2_43034, finish2_43027, 3));
}
// steps3 165051
Value f5476(Value k_44129, Value done2_44130, Value at18_44131, Value keep4_44132, Box* money2_43773) { Globals& G = *now_; 
return made(SHAPE(840), {TX(3186), TX(3063), ({ const Value t82127 = get(element(G.KITS_126, k_44129), NM(827), SITE(51583)); ({ const Value t82128[] = {Value(function(w5477, "", 1, {keep4_44132, Value(reinterpret_cast<uint64_t>(money2_43773), 0), done2_44130, at18_44131}, 2))}; invoke(t82127, NM(16), SITE(51584), t82128, uint32_t(1)); }); }), Value(array())});
}
// stepOf 165119
Value w5486(const Call& c) { Globals& G = *now_; (void)c;     Value c2_44147 = c[0]; 
return ({ const Value t82180 = get(c2_44147, NM(487), SITE(51638)); !truthy(t82180) ? t82180 : ({ const Value t82178 = get(({ Value t82177 = G.KITS_126; element(t82177, get(get(c2_44147, NM(487), SITE(51639)), NM(164), SITE(51640))); }), NM(827), SITE(51641)); ({ const Value t82179[] = {Value(function(w5487, "", 1, {c2_44147}, 2))}; invoke(t82178, NM(381), SITE(51642), t82179, uint32_t(1)); }); }); });
}
// function 167335
Value w5649(const Call& c) { (void)c;   const Value now4_44746 = c.fn->held_()[0];  Value l_44752 = c[0]; 
return Value(less(get(l_44752, NM(1042), SITE(53164)), now4_44746, 3));
}
// function 168641
Value w5704(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_44922 = c.fn->held_()[0]; const bool low__44940 = truthy(c.fn->held_()[1]);  Value id_44944 = c[0]; 
return Value((({ Value t84537 = get(element(get(s2_44922, NM(2125), SITE(53807)), id_44944), NM(590), SITE(53808)); less(t84537, ({ const Value t84536[] = {s2_44922}; call(G.stamp2_5566, undefined, t84536, uint32_t(1)); }), 2); }) && !truthy(({ const bool t84540 = low__44940; !t84540 ? Value(t84540) : ({ const Value t84539 = ({ const Value t84538[] = {get(element(G.RIVALS_5516, id_44944), NM(141), SITE(53809))}; call(G.noRoof_5670, undefined, t84538, uint32_t(1)); }); truthy(t84539) ? t84539 : Value(equal(id_44944, TX(2557))); }); }))));
}
// function 170252
Value w5829(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_45338 = c.fn->held_()[0]; const double x02_45342 = num(c.fn->held_()[1]); const double W9_45340 = num(c.fn->held_()[2]); const double S37_45339 = num(c.fn->held_()[3]); const double y02_45343 = num(c.fn->held_()[4]); const double H6_45341 = num(c.fn->held_()[5]); const Value i_45335 = c.fn->held_()[6]; const Value coat3_45336 = c.fn->held_()[7]; const Value m3_45333 = c.fn->held_()[8];  Value p2_45348 = c[0]; 
double mid5_45349 = (num(({ Value t86242 = get(A3_45338, NM(703), SITE(55584)); add(t86242, get(A3_45338, NM(752), SITE(55585))); })) / 2.0); double at18_45350 = ((x02_45342 + (W9_45340 / 2.0)) - (mid5_45349 * S37_45339)); double g_45351 = (y02_45343 + 0.052);
if (equal(m3_45333, Value(0.0))) {
{
(void)f5830(TX(3965), TX(3966), p2_45348, x02_45342, y02_45343, W9_45340, H6_45341);
(void)({ const Value t86243 = p2_45348; ({ const Value t86244[] = {glue({TX(264), Value(x02_45342), TX(235), Value((y02_45343 + 0.15)), TX(3967), Value((y02_45343 + 0.21)), TX(3968), Value((y02_45343 + 0.17)), TX(3969), Value((y02_45343 + 0.23)), TX(3970), Value((y02_45343 + 0.18)), TX(3971), Value((y02_45343 + 0.22)), TX(1733), Value(y02_45343), TX(2032), Value(x02_45342), TX(3972)}), TX(3973), Value(0.0)}; invoke(t86243, NM(248), SITE(55586), t86244, uint32_t(3)); }); });
(void)f5832(undefined, p2_45348, i_45335, at18_45350, g_45351, S37_45339, coat3_45336, A3_45338);
(void)({ const Value t86245 = p2_45348; ({ const Value t86246[] = {glue({TX(264), Value(x02_45342), TX(235), Value(y02_45343), TX(1733), Value((g_45351 + ((num(get(A3_45338, NM(42), SITE(55587))) * S37_45339) * 0.23))), TX(3974), Value((g_45351 + ((num(get(A3_45338, NM(42), SITE(55588))) * S37_45339) * 0.33))), TX(3975), Value((g_45351 + ((num(get(A3_45338, NM(42), SITE(55589))) * S37_45339) * 0.24))), TX(3976), Value((g_45351 + ((num(get(A3_45338, NM(42), SITE(55590))) * S37_45339) * 0.33))), TX(3977), Value((g_45351 + ((num(get(A3_45338, NM(42), SITE(55591))) * S37_45339) * 0.25))), TX(1733), Value(y02_45343), TX(3972)}), TX(3978), Value(0.0)}; invoke(t86245, NM(248), SITE(55592), t86246, uint32_t(3)); }); });
{ double n4_45364 = 0.0;
for (; (n4_45364 < 26.0); (n4_45364 = (n4_45364 + 1.0))) {
(void)({ const Value t86248 = p2_45348; ({ const Value t86249[] = {Value((x02_45342 + ((Jmod((n4_45364 * 73.0), 100.0) / 100.0) * W9_45340))), Value((y02_45343 + ((Jmod((n4_45364 * 41.0), 97.0) / 97.0) * H6_45341))), Value(0.003), TX(398), Value(0.0)}; invoke(t86248, NM(143), SITE(55593), t86249, uint32_t(5)); }); });
} }
}
}
if (equal(m3_45333, Value(1.0))) {
{
(void)f5830(TX(3979), TX(2619), p2_45348, x02_45342, y02_45343, W9_45340, H6_45341);
(void)f5831(TX(3980), MISSING, p2_45348, x02_45342, y02_45343, W9_45340);
for (Walk t86250(listed({Value(0.05), Value(0.1), Value(0.34), Value(0.38)})); t86250.next();) { Value a3_45368 = t86250.now();
(void)({ const Value t86251 = p2_45348; ({ const Value t86252[] = {listed({listed({a3_45368, Value(g_45351)}), listed({a3_45368, Value((g_45351 + 0.13))}), listed({Value((num(a3_45368) - 0.02)), Value((g_45351 + 0.17))}), listed({a3_45368, Value((g_45351 + 0.12))}), listed({add(a3_45368, Value(0.02)), Value((g_45351 + 0.18))})}), TX(3981), Value(0.005)}; invoke(t86251, NM(204), SITE(55594), t86252, uint32_t(3)); }); });
}
(void)f5834(p2_45348, x02_45342, W9_45340, g_45351, A3_45338, S37_45339);
(void)f5832(undefined, p2_45348, i_45335, at18_45350, g_45351, S37_45339, coat3_45336, A3_45338);
const Value t86253 = listOf(f5833(Value(1.75), 1.525, at18_45350, S37_45339, g_45351)); Value a2_45365 = element(t86253, 0.0); Value b_45366 = element(t86253, 1.0); const Value t86254 = listOf(f5833(Value(0.35), 1.5, at18_45350, S37_45339, g_45351)); Value c2_45367 = element(t86254, 0.0);
(void)({ const Value t86255 = p2_45348; ({ const Value t86256[] = {c2_45367, Value((num(b_45366) - 0.002)), Value((num(a2_45365) - num(c2_45367))), Value(0.02), TX(3982), Value(0.0)}; invoke(t86255, NM(158), SITE(55595), t86256, uint32_t(6)); }); });
(void)({ const Value t86257 = p2_45348; ({ const Value t86258[] = {c2_45367, add(b_45366, Value(0.002)), Value(0.009), TX(3983)}; invoke(t86257, NM(143), SITE(55596), t86258, uint32_t(4)); }); });
(void)({ const Value t86259 = p2_45348; ({ const Value t86260[] = {c2_45367, add(b_45366, Value(0.002)), Value(0.004), TX(1747)}; invoke(t86259, NM(143), SITE(55597), t86260, uint32_t(4)); }); });
{ double n4_45369 = 0.0;
for (; (n4_45369 < 14.0); (n4_45369 = (n4_45369 + 1.0))) {
(void)({ const Value t86262 = p2_45348; ({ const Value t86263[] = {listed({listed({Value((x02_45342 + (n4_45369 * 0.028))), Value(((y02_45343 + 0.25) - (Jmod(n4_45369, 3.0) * 0.02)))}), listed({Value(((x02_45342 + (n4_45369 * 0.028)) - 0.006)), Value(((y02_45343 + 0.235) - (Jmod(n4_45369, 3.0) * 0.02)))})}), TX(3984), Value(0.002)}; invoke(t86262, NM(204), SITE(55598), t86263, uint32_t(3)); }); });
} }
}
}
if (equal(m3_45333, Value(2.0))) {
{
(void)f5830(TX(3985), TX(3986), p2_45348, x02_45342, y02_45343, W9_45340, H6_45341);
(void)f5831(TX(3987), MISSING, p2_45348, x02_45342, y02_45343, W9_45340);
(void)f5834(p2_45348, x02_45342, W9_45340, g_45351, A3_45338, S37_45339);
(void)f5832(undefined, p2_45348, i_45335, at18_45350, g_45351, S37_45339, coat3_45336, A3_45338);
const Value t86264 = listOf(f5833(add(get(A3_45338, NM(703), SITE(55599)), Value(0.02)), 0.96, at18_45350, S37_45339, g_45351)); Value a2_45370 = element(t86264, 0.0); Value b_45371 = element(t86264, 1.0);
(void)({ const Value t86265 = p2_45348; ({ const Value t86266[] = {listed({listed({a2_45370, b_45371}), listed({Value((num(a2_45370) - 0.036)), add(b_45371, Value(0.012))}), listed({Value((num(a2_45370) - 0.038)), add(b_45371, Value(0.02))}), listed({a2_45370, add(b_45371, Value(0.01))})}), TX(1742)}; invoke(t86265, NM(254), SITE(55600), t86266, uint32_t(2)); }); });
(void)({ const Value t86267 = p2_45348; ({ const Value t86268[] = {Value((num(a2_45370) - 0.003)), Value((num(b_45371) - 0.034)), Value(0.013), Value(0.034), TX(3988), Value(0.0)}; invoke(t86267, NM(158), SITE(55601), t86268, uint32_t(6)); }); });
(void)({ const Value t86269 = p2_45348; ({ const Value t86270[] = {add(a2_45370, Value(0.003)), Value((num(b_45371) - 0.018)), Value(0.008), TX(1742)}; invoke(t86269, NM(143), SITE(55602), t86270, uint32_t(4)); }); });
}
}
if (equal(m3_45333, Value(3.0))) {
{
(void)f5830(TX(3989), TX(3990), p2_45348, x02_45342, y02_45343, W9_45340, H6_45341);
(void)f5831(TX(3991), MISSING, p2_45348, x02_45342, y02_45343, W9_45340);
(void)f5834(p2_45348, x02_45342, W9_45340, g_45351, A3_45338, S37_45339);
(void)f5832(undefined, p2_45348, i_45335, at18_45350, g_45351, S37_45339, coat3_45336, A3_45338);
{ double n4_45372 = 0.0;
for (; (n4_45372 < 46.0); (n4_45372 = (n4_45372 + 1.0))) {
{
double a2_45373 = (x02_45342 + ((Jmod((n4_45372 * 61.0), 100.0) / 100.0) * W9_45340)); double b_45374 = (y02_45343 + ((Jmod((n4_45372 * 37.0), 89.0) / 89.0) * H6_45341));
(void)({ const Value t86272 = p2_45348; ({ const Value t86273[] = {listed({listed({Value(a2_45373), Value(b_45374)}), listed({Value((a2_45373 - 0.006)), Value((b_45374 - 0.022))})}), TX(3992), Value(0.0018)}; invoke(t86272, NM(204), SITE(55603), t86273, uint32_t(3)); }); });
}
} }
}
}
if (equal(m3_45333, Value(4.0))) {
{
(void)f5830(TX(3993), TX(3994), p2_45348, x02_45342, y02_45343, W9_45340, H6_45341);
(void)f5831(TX(3995), MISSING, p2_45348, x02_45342, y02_45343, W9_45340);
(void)f5834(p2_45348, x02_45342, W9_45340, g_45351, A3_45338, S37_45339);
const Value t86274 = listOf(f5833(Value(2.02), 0.0, at18_45350, S37_45339, g_45351)); Value a2_45375 = element(t86274, 0.0); const Value t86275 = listOf(f5833(Value((num(get(A3_45338, NM(752), SITE(55604))) - 0.25)), 0.42, at18_45350, S37_45339, g_45351)); Value n4_45376 = element(t86275, 0.0); Value z_45377 = element(t86275, 1.0); Value x_45378 = get(p2_45348, NM(7), SITE(55605));
(void)({ const Value t86276 = x_45378; invoke(t86276, NM(35), SITE(55606), nullptr, uint32_t(0)); });
(void)({ const Value t86277 = x_45378; invoke(t86277, NM(180), SITE(55607), nullptr, uint32_t(0)); });
(void)({ const Value t86278 = x_45378; ({ const Value t86279[] = {Value(x02_45342), Value(y02_45343), Value((num(a2_45375) - x02_45342)), Value(H6_45341)}; invoke(t86278, NM(245), SITE(55608), t86279, uint32_t(4)); }); });
(void)({ const Value t86280 = x_45378; invoke(t86280, NM(317), SITE(55609), nullptr, uint32_t(0)); });
(void)f5832(undefined, p2_45348, i_45335, at18_45350, g_45351, S37_45339, coat3_45336, A3_45338);
(void)({ const Value t86281 = x_45378; invoke(t86281, NM(40), SITE(55610), nullptr, uint32_t(0)); });
const Value t86284 = listOf(f5833(get(({ const Value t86282 = get(A3_45338, NM(597), SITE(55611)); ({ const Value t86283[] = {Value((-1.0))}; invoke(t86282, NM(54), SITE(55612), t86283, uint32_t(1)); }); }), NM(7), SITE(55613)), 0.32, at18_45350, S37_45339, g_45351)); Value f3_45379 = element(t86284, 0.0); Value q2_45380 = element(t86284, 1.0);
(void)({ const Value t86285 = p2_45348; ({ const Value t86286[] = {a2_45375, Value((num(q2_45380) - 0.004)), Value((num(n4_45376) - num(a2_45375))), Value(0.014), TX(1746), Value(0.0)}; invoke(t86285, NM(158), SITE(55614), t86286, uint32_t(6)); }); });
(void)({ const Value t86287 = p2_45348; ({ const Value t86288[] = {element(f5833(Value(2.2), 0.0, at18_45350, S37_45339, g_45351), 0.0), add(q2_45380, Value(0.01)), Value(function(w5835, "", 1, {}, 2))}; invoke(t86287, NM(419), SITE(55615), t86288, uint32_t(3)); }); });
(void)({ const Value t86289 = p2_45348; ({ const Value t86290[] = {f3_45379, q2_45380, Value(function(w5836, "", 1, {i_45335, A3_45338, Value(S37_45339), coat3_45336}, 2))}; invoke(t86289, NM(419), SITE(55616), t86290, uint32_t(3)); }); });
(void)({ const Value t86291 = x_45378; invoke(t86291, NM(35), SITE(55617), nullptr, uint32_t(0)); });
(void)({ const Value t86292 = x_45378; ({ const Value t86293[] = {n4_45376, z_45377}; invoke(t86292, NM(201), SITE(55618), t86293, uint32_t(2)); }); });
(void)({ const Value t86294 = x_45378; ({ const Value t86295[] = {Value((-0.92))}; invoke(t86294, NM(629), SITE(55619), t86295, uint32_t(1)); }); });
(void)({ const Value t86296 = x_45378; ({ const Value t86297[] = {Value((-num(n4_45376))), Value((-num(z_45377)))}; invoke(t86296, NM(201), SITE(55620), t86297, uint32_t(2)); }); });
(void)({ const Value t86298 = x_45378; invoke(t86298, NM(180), SITE(55621), nullptr, uint32_t(0)); });
(void)({ const Value t86299 = x_45378; ({ const Value t86300[] = {a2_45375, Value((g_45351 + (0.2 * S37_45339))), Value(0.3), Value((1.1 * S37_45339))}; invoke(t86299, NM(245), SITE(55622), t86300, uint32_t(4)); }); });
(void)({ const Value t86301 = x_45378; invoke(t86301, NM(317), SITE(55623), nullptr, uint32_t(0)); });
(void)f5832(made(SHAPE(912), {({ const Value t86302 = get(A3_45338, NM(597), SITE(55624)); ({ const Value t86303[] = {Value(function(w5837, "", 2, {}, 2))}; invoke(t86302, NM(16), SITE(55625), t86303, uint32_t(1)); }); })}), p2_45348, i_45335, at18_45350, g_45351, S37_45339, coat3_45336, A3_45338);
(void)({ const Value t86304 = x_45378; invoke(t86304, NM(40), SITE(55626), nullptr, uint32_t(0)); });
}
}
if (equal(m3_45333, Value(5.0))) {
{
(void)({ const Value t86305 = p2_45348; ({ const Value t86306[] = {Value(x02_45342), Value(y02_45343), Value(W9_45340), Value(H6_45341), TX(3996), Value(0.0)}; invoke(t86305, NM(158), SITE(55627), t86306, uint32_t(6)); }); });
(void)({ const Value t86307 = p2_45348; ({ const Value t86308[] = {Value((x02_45342 + (W9_45340 / 2.0))), Value((g_45351 + 0.07)), Value(0.2), listed({Value(230.0), Value(214.0), Value(180.0)}), Value(0.5), Value(0.13)}; invoke(t86307, NM(240), SITE(55628), t86308, uint32_t(6)); }); });
(void)f5831(TX(3997), 0.055, p2_45348, x02_45342, y02_45343, W9_45340);
(void)f5834(p2_45348, x02_45342, W9_45340, g_45351, A3_45338, S37_45339);
(void)f5832(undefined, p2_45348, i_45335, at18_45350, g_45351, S37_45339, coat3_45336, A3_45338);
double k_45385 = (S37_45339 * 0.33);
(void)({ const Value t86309 = p2_45348; ({ const Value t86310[] = {i_45335, Value(((x02_45342 + 0.05) - (num(get(A3_45338, NM(703), SITE(55629))) * k_45385))), Value((y02_45343 + 0.215)), Value(k_45385), made(SHAPE(954), {coat3_45336, Value(1.0)})}; invoke(t86309, NM(1099), SITE(55630), t86310, uint32_t(5)); }); });
(void)({ const Value t86311 = p2_45348; ({ const Value t86312[] = {i_45335, Value((((x02_45342 + W9_45340) - 0.05) + (num(get(A3_45338, NM(703), SITE(55631))) * k_45385))), Value((y02_45343 + 0.215)), Value(k_45385), made(SHAPE(955), {coat3_45336, Value(1.0), Value((-1.0))})}; invoke(t86311, NM(1099), SITE(55632), t86312, uint32_t(5)); }); });
}
}
if (equal(m3_45333, Value(6.0))) {
{
(void)f5830(TX(3998), TX(3999), p2_45348, x02_45342, y02_45343, W9_45340, H6_45341);
(void)({ const Value t86313 = p2_45348; ({ const Value t86314[] = {Value((x02_45342 + 0.29)), Value((y02_45343 + 0.13)), Value(0.035), TX(4000), Value(0.0)}; invoke(t86313, NM(143), SITE(55633), t86314, uint32_t(5)); }); });
(void)f5831(TX(4001), 0.07, p2_45348, x02_45342, y02_45343, W9_45340);
(void)f5834(p2_45348, x02_45342, W9_45340, g_45351, A3_45338, S37_45339);
(void)f5832(made(SHAPE(956), {Value(true)}), p2_45348, i_45335, at18_45350, g_45351, S37_45339, coat3_45336, A3_45338);
const Value t86315 = listOf(f5833(get(get(element(G.ART_1027, 11.0), NM(784), SITE(55634)), NM(7), SITE(55635)), 0.68, at18_45350, S37_45339, g_45351)); Value a2_45386 = element(t86315, 0.0); Value b_45387 = element(t86315, 1.0);
(void)({ const Value t86316 = p2_45348; ({ const Value t86317[] = {add(a2_45386, Value(0.02)), b_45387, Value(0.045), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.9)}; invoke(t86316, NM(240), SITE(55636), t86317, uint32_t(5)); }); });
(void)({ const Value t86318 = p2_45348; ({ const Value t86319[] = {listed({listed({Value((num(a2_45386) - 0.002)), add(b_45387, Value(0.014))}), listed({add(a2_45386, Value(0.004)), add(b_45387, Value(0.021))})}), G.INK4_1883, Value(0.002)}; invoke(t86318, NM(204), SITE(55637), t86319, uint32_t(3)); }); });
(void)({ const Value t86320 = p2_45348; ({ const Value t86321[] = {listed({listed({add(a2_45386, Value(0.004)), add(b_45387, Value(0.012))}), listed({add(a2_45386, Value(0.012)), add(b_45387, Value(0.019))})}), G.INK4_1883, Value(0.002)}; invoke(t86320, NM(204), SITE(55638), t86321, uint32_t(3)); }); });
}
}
if (equal(m3_45333, Value(7.0))) {
{
(void)f5830(TX(4002), TX(4003), p2_45348, x02_45342, y02_45343, W9_45340, H6_45341);
(void)({ const Value t86322 = p2_45348; ({ const Value t86323[] = {Value(x02_45342), Value((y02_45343 + 0.062)), Value(W9_45340), Value(0.05), TX(4004), Value(0.0)}; invoke(t86322, NM(158), SITE(55639), t86323, uint32_t(6)); }); });
(void)f5831(TX(4005), 0.075, p2_45348, x02_45342, y02_45343, W9_45340);
(void)({ const Value t86324 = p2_45348; ({ const Value t86325[] = {Value(0.36), Value((y02_45343 + 0.24)), Value(0.018), TX(4006), Value(0.0)}; invoke(t86324, NM(143), SITE(55640), t86325, uint32_t(5)); }); });
(void)({ const Value t86326 = p2_45348; ({ const Value t86327[] = {listed({listed({Value(0.075), Value((y02_45343 + 0.04))}), listed({Value(0.085), Value((y02_45343 + 0.19))})}), TX(4007), Value(0.004)}; invoke(t86326, NM(204), SITE(55641), t86327, uint32_t(3)); }); });
(void)({ const Value t86328 = p2_45348; ({ const Value t86329[] = {glue({TX(4008), Value((y02_45343 + 0.175)), TX(4009), Value((y02_45343 + 0.24)), TX(4010), Value((y02_45343 + 0.185)), TX(3972)}), TX(4011)}; invoke(t86328, NM(248), SITE(55642), t86329, uint32_t(2)); }); });
(void)f5834(p2_45348, x02_45342, W9_45340, g_45351, A3_45338, S37_45339);
(void)f5832(undefined, p2_45348, i_45335, at18_45350, g_45351, S37_45339, coat3_45336, A3_45338);
const Value t86330 = listOf(f5833(Value(1.0), 1.43, at18_45350, S37_45339, g_45351)); Value a2_45388 = element(t86330, 0.0); Value b_45389 = element(t86330, 1.0);
(void)({ const Value t86331 = p2_45348; ({ const Value t86332[] = {glue({TX(264), a2_45388, TX(235), b_45389, TX(2035), add(a2_45388, Value(0.05)), TX(235), b_45389, TX(2035), add(a2_45388, Value(0.047)), TX(235), Value((num(b_45389) - 0.05)), TX(2035), add(a2_45388, Value(0.003)), TX(235), Value((num(b_45389) - 0.05)), TX(3972)}), TX(697)}; invoke(t86331, NM(248), SITE(55643), t86332, uint32_t(2)); }); });
for (Walk t86333(listed({Value(0.01), Value(0.024), Value(0.038)})); t86333.next();) { Value q2_45390 = t86333.now();
(void)({ const Value t86334 = p2_45348; ({ const Value t86335[] = {add(a2_45388, q2_45390), Value((num(b_45389) - 0.05)), Value(0.006), Value(0.05), TX(4012), Value(0.0)}; invoke(t86334, NM(158), SITE(55644), t86335, uint32_t(6)); }); });
}
}
}
if (equal(m3_45333, Value(8.0))) {
{
(void)({ const Value t86336 = p2_45348; ({ const Value t86337[] = {Value(x02_45342), Value(y02_45343), Value(W9_45340), Value(H6_45341), TX(4013), Value(0.0)}; invoke(t86336, NM(158), SITE(55645), t86337, uint32_t(6)); }); });
(void)({ const Value t86338 = p2_45348; ({ const Value t86339[] = {glue({TX(4014), Value((y02_45343 + H6_45341)), TX(4015), Value((y02_45343 + H6_45341)), TX(4016), Value((y02_45343 + 0.03)), TX(4017)}), TX(4018), Value(0.0)}; invoke(t86338, NM(248), SITE(55646), t86339, uint32_t(3)); }); });
(void)f5831(TX(4019), 0.055, p2_45348, x02_45342, y02_45343, W9_45340);
(void)f5834(p2_45348, x02_45342, W9_45340, g_45351, A3_45338, S37_45339);
(void)f5832(undefined, p2_45348, i_45335, at18_45350, g_45351, S37_45339, coat3_45336, A3_45338);
const Value t86340 = listOf(f5833(Value(0.0), 0.78, at18_45350, S37_45339, g_45351)); Value a2_45391 = element(t86340, 0.0); Value b_45392 = element(t86340, 1.0);
(void)({ const Value t86341 = p2_45348; ({ const Value t86342[] = {glue({TX(264), Value((num(a2_45391) - 0.035)), TX(235), Value((num(b_45392) - 0.025)), TX(480), a2_45391, TX(235), add(b_45392, Value(0.035)), TX(235), add(a2_45391, Value(0.045)), TX(235), Value((num(b_45392) - 0.01))}), Value(0.0), TX(1992), Value(0.004)}; invoke(t86341, NM(248), SITE(55647), t86342, uint32_t(4)); }); });
}
}
if (equal(m3_45333, Value(9.0))) {
{
(void)({ const Value t86343 = p2_45348; ({ const Value t86344[] = {Value(x02_45342), Value(y02_45343), Value(W9_45340), Value(H6_45341), TX(4020), Value(0.0)}; invoke(t86343, NM(158), SITE(55648), t86344, uint32_t(6)); }); });
(void)f5831(TX(4021), 0.055, p2_45348, x02_45342, y02_45343, W9_45340);
(void)({ const Value t86345 = p2_45348; ({ const Value t86346[] = {Value(0.13), Value((g_45351 + 0.05)), Value(0.15), listed({Value(214.0), Value(190.0), Value(160.0)}), Value(0.3)}; invoke(t86345, NM(240), SITE(55649), t86346, uint32_t(5)); }); });
(void)f5834(p2_45348, x02_45342, W9_45340, g_45351, A3_45338, S37_45339);
(void)f5832(undefined, p2_45348, i_45335, at18_45350, g_45351, S37_45339, coat3_45336, A3_45338);
{ double n4_45393 = 0.0;
for (; (n4_45393 < 7.0); (n4_45393 = (n4_45393 + 1.0))) {
(void)({ const Value t86348 = p2_45348; ({ const Value t86349[] = {Value((0.275 + (n4_45393 * 0.019))), Value(y02_45343), Value(0.0195), Value(H6_45341), (truthy(double(i32(n4_45393) & i32(1.0))) ? TX(4022) : TX(4023)), Value(0.0)}; invoke(t86348, NM(158), SITE(55650), t86349, uint32_t(6)); }); });
} }
(void)({ const Value t86350 = p2_45348; ({ const Value t86351[] = {listed({listed({Value(0.275), Value(y02_45343)}), listed({Value(0.268), Value(y02_45343)}), listed({Value(0.272), Value((y02_45343 + H6_45341))}), listed({Value(0.275), Value((y02_45343 + H6_45341))})}), TX(4024), Value(0.0)}; invoke(t86350, NM(254), SITE(55651), t86351, uint32_t(3)); }); });
}
}
if (equal(m3_45333, Value(10.0))) {
{
(void)({ const Value t86352 = p2_45348; ({ const Value t86353[] = {Value(x02_45342), Value(y02_45343), Value(W9_45340), Value(H6_45341), TX(4025), Value(0.0)}; invoke(t86352, NM(158), SITE(55652), t86353, uint32_t(6)); }); });
{ double n4_45394 = 0.0;
for (; (n4_45394 < 10.0); (n4_45394 = (n4_45394 + 1.0))) {
(void)({ const Value t86355 = p2_45348; ({ const Value t86356[] = {Value((x02_45342 + (n4_45394 * 0.04))), Value(y02_45343), Value(0.018), Value(H6_45341), TX(4026), Value(0.0)}; invoke(t86355, NM(158), SITE(55653), t86356, uint32_t(6)); }); });
} }
(void)f5831(TX(4027), 0.055, p2_45348, x02_45342, y02_45343, W9_45340);
(void)({ const Value t86357 = p2_45348; ({ const Value t86358[] = {Value(0.35), Value((y02_45343 + 0.12)), Value(0.1), listed({Value(255.0), Value(200.0), Value(120.0)}), Value(0.6)}; invoke(t86357, NM(240), SITE(55654), t86358, uint32_t(5)); }); });
(void)f5834(p2_45348, x02_45342, W9_45340, g_45351, A3_45338, S37_45339);
(void)f5832(undefined, p2_45348, i_45335, at18_45350, g_45351, S37_45339, coat3_45336, A3_45338);
(void)({ const Value t86359 = p2_45348; ({ const Value t86360[] = {Value(0.345), Value(g_45351), Value(0.01), Value(0.045), TX(4028)}; invoke(t86359, NM(158), SITE(55655), t86360, uint32_t(5)); }); });
(void)({ const Value t86361 = p2_45348; ({ const Value t86362[] = {TX(4029), TX(4030), Value(0.0)}; invoke(t86361, NM(248), SITE(55656), t86362, uint32_t(3)); }); });
(void)({ const Value t86363 = p2_45348; ({ const Value t86364[] = {TX(4031), TX(4032), TX(4033), Value(0.002)}; invoke(t86363, NM(248), SITE(55657), t86364, uint32_t(4)); }); });
}
}
if (equal(m3_45333, Value(11.0))) {
{
(void)f5830(TX(4034), TX(4035), p2_45348, x02_45342, y02_45343, W9_45340, H6_45341);
(void)f5831(TX(4036), 0.062, p2_45348, x02_45342, y02_45343, W9_45340);
(void)({ const Value t86365 = p2_45348; ({ const Value t86366[] = {listed({listed({Value(0.32), Value(g_45351)}), listed({Value(0.4), Value(g_45351)}), listed({Value(0.36), Value((g_45351 + 0.15))})}), TX(4037)}; invoke(t86365, NM(254), SITE(55658), t86366, uint32_t(2)); }); });
for (Walk t86367(listed({listed({Value(0.345), Value(0.03), TX(4038)}), listed({Value(0.37), Value(0.05), TX(4011)}), listed({Value(0.36), Value(0.09), TX(4038)})})); t86367.next();) { const Value t86368 = listOf(t86367.now()); Value a3_45398 = element(t86368, 0.0); Value b2_45399 = element(t86368, 1.0); Value c3_45400 = element(t86368, 2.0);
(void)({ const Value t86369 = p2_45348; ({ const Value t86370[] = {a3_45398, add(Value(g_45351), b2_45399), Value(0.005), c3_45400, Value(0.0)}; invoke(t86369, NM(143), SITE(55659), t86370, uint32_t(5)); }); });
}
(void)f5834(p2_45348, x02_45342, W9_45340, g_45351, A3_45338, S37_45339);
(void)f5832(undefined, p2_45348, i_45335, at18_45350, g_45351, S37_45339, coat3_45336, A3_45338);
const Value t86371 = listOf(f5833(Value(1.1), 1.13, at18_45350, S37_45339, g_45351)); Value a2_45395 = element(t86371, 0.0); Value b_45396 = element(t86371, 1.0); const Value t86372 = listOf(f5833(Value(1.1), 0.1, at18_45350, S37_45339, g_45351)); Value c2_45397 = element(t86372, 0.0);
(void)({ const Value t86373 = p2_45348; ({ const Value t86374[] = {Value((num(a2_45395) - 0.006)), Value((g_45351 + (0.15 * S37_45339))), Value(0.012), Value(((num(b_45396) - g_45351) - (0.15 * S37_45339))), TX(4039), Value(0.0)}; invoke(t86373, NM(158), SITE(55660), t86374, uint32_t(6)); }); });
(void)({ const Value t86375 = p2_45348; ({ const Value t86376[] = {glue({TX(264), a2_45395, TX(235), b_45396, TX(480), Value((num(a2_45395) - 0.05)), TX(235), add(b_45396, Value(0.045)), TX(235), Value((num(a2_45395) - 0.045)), TX(235), add(b_45396, Value(0.008)), TX(480), Value((num(a2_45395) - 0.04)), TX(235), Value((num(b_45396) - 0.01)), TX(235), a2_45395, TX(235), b_45396, TX(480), add(a2_45395, Value(0.05)), TX(235), add(b_45396, Value(0.045)), TX(235), add(a2_45395, Value(0.045)), TX(235), add(b_45396, Value(0.008)), TX(480), add(a2_45395, Value(0.04)), TX(235), Value((num(b_45396) - 0.01)), TX(235), a2_45395, TX(235), b_45396, TX(3972)}), TX(4040), TX(4041), Value(0.002)}; invoke(t86375, NM(248), SITE(55661), t86376, uint32_t(4)); }); });
(void)({ const Value t86377 = p2_45348; ({ const Value t86378[] = {a2_45395, b_45396, Value(0.008), TX(4042)}; invoke(t86377, NM(143), SITE(55662), t86378, uint32_t(4)); }); });
}
}
return undefined;
}
// function 170628
Value w5871(const Call& c) { (void)c;     Value p2_45551 = c[0]; 
return ({ const Value t86711 = p2_45551; ({ const Value t86712[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.03), TX(4109)}; invoke(t86711, NM(158), SITE(55855), t86712, uint32_t(5)); }); });
}
// function 170693
Value w5896(const Call& c) { (void)c;   const Value f3_45594 = c.fn->held_()[0]; const double rot_45595 = num(c.fn->held_()[1]); const double sc_45596 = num(c.fn->held_()[2]);  Value p2_45597 = c[0]; 
return ({ const Value t86831 = p2_45597; ({ const Value t86832[] = {Value(0.0), Value(0.0), f3_45594, Value(rot_45595), Value(sc_45596)}; invoke(t86831, NM(419), SITE(55916), t86832, uint32_t(5)); }); });
}
// function 170698
Value w5898(const Call& c) { (void)c;     Value p2_45601 = c[0]; 
(void)({ const Value t86839 = p2_45601; ({ const Value t86840[] = {TX(4145), TX(4146)}; invoke(t86839, NM(248), SITE(55919), t86840, uint32_t(2)); }); });
return undefined;
}
// function 171961
Value w5988(const Call& c) { (void)c;   const Value p2_45962 = c.fn->held_()[0];  const Value t87577 = listOf(c[0]); Value a2_45963 = element(t87577, 0.0); Value w2_45964 = element(t87577, 1.0); Value h5_45965 = element(t87577, 2.0); Value q3_45966 = element(t87577, 3.0); Value n3_45967 = c[1]; 
(void)({ const Value t87578 = p2_45962; ({ const Value t87579[] = {a2_45963, Value(0.0), w2_45964, h5_45965, TX(4283), TX(4284), Value(0.02)}; invoke(t87578, NM(158), SITE(56390), t87579, uint32_t(7)); }); });
(void)({ const Value t87580 = p2_45962; ({ const Value t87581[] = {add(a2_45963, Value(0.008)), Value(0.006), Value((num(w2_45964) - 0.016)), Value((num(h5_45965) * (0.35 + (0.1 * Jmod((num(n3_45967) * 3.0), 5.0))))), element(listed({TX(4285), TX(4112), TX(4022), TX(4286), TX(4287), TX(4285), TX(4288)}), n3_45967), Value(0.0)}; invoke(t87580, NM(158), SITE(56391), t87581, uint32_t(6)); }); });
(void)({ const Value t87582 = p2_45962; ({ const Value t87583[] = {Value((num(a2_45963) - 0.004)), Value((num(h5_45965) - 0.015)), add(w2_45964, Value(0.008)), Value(0.022), ({ Value t87584 = listed({TX(1739), TX(1747), TX(1741)}); element(t87584, Jmod(num(n3_45967), 3.0)); })}; invoke(t87582, NM(158), SITE(56392), t87583, uint32_t(5)); }); });
(void)({ const Value t87585 = p2_45962; ({ const Value t87586[] = {add(a2_45963, Value(0.012)), Value((num(h5_45965) * 0.3)), Value((num(w2_45964) - 0.024)), Value(0.042), TX(4272), Value(0.0)}; invoke(t87585, NM(158), SITE(56393), t87586, uint32_t(6)); }); });
(void)({ const Value t87587 = p2_45962; ({ const Value t87588[] = {q3_45966, add(a2_45963, Value((num(w2_45964) / 2.0))), Value(((num(h5_45965) * 0.3) + 0.01)), Value(0.026), TX(4274)}; invoke(t87587, NM(153), SITE(56394), t87588, uint32_t(5)); }); });
return undefined;
}
// function 171969
Value w5989(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_45892 = c.fn->held_()[0];  Value p2_45968 = c[0]; 
(void)({ const Value t87589 = p2_45968; ({ const Value t87590[] = {Value((-0.03)), Value((-0.03)), Value(0.92), Value(0.68), TX(4262)}; invoke(t87589, NM(158), SITE(56395), t87590, uint32_t(5)); }); });
(void)({ const Value t87591 = p2_45968; ({ const Value t87592[] = {Value(0.0), Value(0.0), Value(0.86), Value(0.62), TX(4289)}; invoke(t87591, NM(158), SITE(56396), t87592, uint32_t(5)); }); });
(void)({ const Value t87593 = p2_45968; ({ const Value t87594[] = {Value(0.5), Value(0.3), Value(0.3), Value(0.16), TX(4290), Value(0.0)}; invoke(t87593, NM(247), SITE(56397), t87594, uint32_t(6)); }); });
Value C7_45969 = TX(4291); Value q3_45970 = ({ const Value t87597 = ({ Value t87596 = G.SAID_5829; element(t87596, ({ const Value t87595 = get(s2_45892, NM(2387), SITE(56398)); !t87595.none() ? t87595 : Value(0.0); })); }); ({ const Value t87598[] = {TX(348)}; invoke(t87597, NM(20), SITE(56399), t87598, uint32_t(1)); }); });
(void)({ const Value t87599 = p2_45968; ({ const Value t87600[] = {element(q3_45970, 0.0), Value(0.43), Value(0.45), Value(0.095), C7_45969}; invoke(t87599, NM(153), SITE(56400), t87600, uint32_t(5)); }); });
(void)({ const Value t87601 = p2_45968; ({ const Value t87602[] = {element(q3_45970, 1.0), Value(0.43), Value(0.33), Value(0.095), C7_45969}; invoke(t87601, NM(153), SITE(56401), t87602, uint32_t(5)); }); });
(void)({ const Value t87603 = p2_45968; ({ const Value t87604[] = {listed({listed({Value(0.14), Value(0.29)}), listed({Value(0.72), Value(0.28)})}), TX(4292), Value(0.008)}; invoke(t87603, NM(204), SITE(56402), t87604, uint32_t(3)); }); });
(void)({ const Value t87605 = p2_45968; ({ const Value t87606[] = {TX(4293), Value(0.2), Value(0.17), Value(0.06), TX(4294)}; invoke(t87605, NM(153), SITE(56403), t87606, uint32_t(5)); }); });
(void)({ const Value t87607 = p2_45968; ({ const Value t87608[] = {TX(4295), Value(0.2), Value(0.1), Value(0.06), TX(4294)}; invoke(t87607, NM(153), SITE(56404), t87608, uint32_t(5)); }); });
(void)({ const Value t87609 = p2_45968; ({ const Value t87610[] = {TX(4296), Value(0.2), Value(0.03), Value(0.06), TX(4294)}; invoke(t87609, NM(153), SITE(56405), t87610, uint32_t(5)); }); });
{ double n3_45971 = 0.0;
for (; ({ double t87613 = n3_45971; less(Value(t87613), ({ const Value t87612 = get(s2_45892, NM(2388), SITE(56406)); truthy(t87612) ? t87612 : Value(1.0); }), 0); }); (n3_45971 = (n3_45971 + 1.0))) {
{
double a2_45972 = ({ double t87614 = (0.46 + (n3_45971 * 0.035)); (t87614 + (double(i32((n3_45971 / 5.0)) | i32(0.0)) * 0.03)); });
if ((Jmod(n3_45971, 5.0) == 4.0)) {
(void)({ const Value t87615 = p2_45968; ({ const Value t87616[] = {listed({listed({Value((a2_45972 - 0.13)), Value(0.07)}), listed({Value((a2_45972 - 0.02)), Value(0.15)})}), C7_45969, Value(0.008)}; invoke(t87615, NM(204), SITE(56407), t87616, uint32_t(3)); }); });
} else {
(void)({ const Value t87617 = p2_45968; ({ const Value t87618[] = {listed({listed({Value(a2_45972), Value(0.06)}), listed({Value((a2_45972 + 0.004)), Value(0.16)})}), C7_45969, Value(0.008)}; invoke(t87617, NM(204), SITE(56408), t87618, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t87619 = p2_45968; ({ const Value t87620[] = {Value(0.06), Value((-0.05)), Value(0.09), Value(0.018), TX(4297)}; invoke(t87619, NM(158), SITE(56409), t87620, uint32_t(5)); }); });
(void)({ const Value t87621 = p2_45968; ({ const Value t87622[] = {Value(0.6), Value((-0.052)), Value(0.13), Value(0.03), TX(4298)}; invoke(t87621, NM(158), SITE(56410), t87622, uint32_t(5)); }); });
return undefined;
}
// function 172794
Value w6052(const Call& c) { (void)c;   const Value R5_46176 = c.fn->held_()[0];  Value q2_46207 = c[0]; 
return Value((num(q2_46207) * (0.68 + (0.4 * num(call(R5_46176, undefined, nullptr, uint32_t(0)))))));
}
// function 172938
Value w6076(const Call& c) { (void)c;   const double L5_46182 = num(c.fn->held_()[0]); const Value dim15_46179 = c.fn->held_()[1]; const Value R5_46176 = c.fn->held_()[2]; const Value d_46178 = c.fn->held_()[3];  Value p2_46269 = c[0]; 
double S03_46270 = (L5_46182 * 0.1);
(void)({ const Value t88447 = p2_46269; ({ const Value t88448[] = {listed({listed({Value(S03_46270), Value(0.82)}), listed({Value((S03_46270 + 3.1)), Value(0.82)}), listed({Value((S03_46270 + 3.1)), Value(2.15)}), listed({Value((S03_46270 + 2.7)), Value(2.15)})}), ({ const Value t88449[] = {TX(4411)}; call(dim15_46179, undefined, t88449, uint32_t(1)); })}; invoke(t88447, NM(254), SITE(56840), t88448, uint32_t(2)); }); });
{ double r_46272 = 0.0;
for (; (r_46272 < 6.0); (r_46272 = (r_46272 + 1.0))) {
{
double y_46273 = (0.95 + (r_46272 * 0.2)); double a2_46274 = ((S03_46270 + 0.4) + (r_46272 * 0.42));
{ double q2_46275 = a2_46274;
for (; (q2_46275 < (S03_46270 + 3.0)); (void)(q2_46275 = (q2_46275 + 0.13))) {
if (less(call(R5_46176, undefined, nullptr, uint32_t(0)), Value(0.8), 0)) {
{
(void)({ const Value t88452 = p2_46269; ({ const Value t88453[] = {Value(q2_46275), Value((y_46273 + 0.1)), Value(0.05), ({ const Value t88454[] = {({ Value t88455 = listed({TX(4412), TX(1741), TX(4126), TX(1848), TX(4413), TX(552)}); element(t88455, double(i32((num(call(R5_46176, undefined, nullptr, uint32_t(0))) * 6.0)) | i32(0.0))); })}; call(dim15_46179, undefined, t88454, uint32_t(1)); }), Value(0.0)}; invoke(t88452, NM(143), SITE(56841), t88453, uint32_t(5)); }); });
(void)({ const Value t88456 = p2_46269; ({ const Value t88457[] = {Value(q2_46275), Value((y_46273 + 0.19)), Value(0.034), ({ const Value t88458[] = {({ Value t88459 = listed({TX(4414), TX(4415), TX(4108)}); element(t88459, double(i32((num(call(R5_46176, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); })}; call(dim15_46179, undefined, t88458, uint32_t(1)); }), Value(0.0)}; invoke(t88456, NM(143), SITE(56842), t88457, uint32_t(5)); }); });
}
}
} }
}
} }
(void)({ const Value t88460 = p2_46269; ({ const Value t88461[] = {listed({listed({Value((S03_46270 + 2.2)), Value(2.55)}), listed({Value((S03_46270 + 3.35)), Value(2.75)}), listed({Value((S03_46270 + 3.35)), Value(2.68)}), listed({Value((S03_46270 + 2.2)), Value(2.47)})}), ({ const Value t88462[] = {TX(4097)}; call(dim15_46179, undefined, t88462, uint32_t(1)); })}; invoke(t88460, NM(254), SITE(56843), t88461, uint32_t(2)); }); });
(void)({ const Value t88463 = p2_46269; ({ const Value t88464[] = {Value((S03_46270 + 3.12)), Value(0.8), Value(0.07), Value(1.95), ({ const Value t88465[] = {TX(1789)}; call(dim15_46179, undefined, t88465, uint32_t(1)); }), Value(0.0)}; invoke(t88463, NM(158), SITE(56844), t88464, uint32_t(6)); }); });
double T03_46271 = (L5_46182 * 0.56);
(void)({ const Value t88466 = p2_46269; ({ const Value t88467[] = {Value(T03_46271), Value(0.8), Value(0.9), Value(2.5), ({ const Value t88468[] = {TX(1742)}; call(dim15_46179, undefined, t88468, uint32_t(1)); })}; invoke(t88466, NM(158), SITE(56845), t88467, uint32_t(5)); }); });
(void)({ const Value t88469 = p2_46269; ({ const Value t88470[] = {Value((T03_46271 - 0.12)), Value(3.2), Value(1.14), Value(0.62), ({ const Value t88471[] = {TX(1773)}; call(dim15_46179, undefined, t88471, uint32_t(1)); })}; invoke(t88469, NM(158), SITE(56846), t88470, uint32_t(5)); }); });
(void)({ const Value t88472 = p2_46269; ({ const Value t88473[] = {Value((T03_46271 - 0.05)), Value(3.32), Value(1.0), Value(0.36), (less(d_46178, Value(0.5), 0) ? TX(4383) : ({ const Value t88474[] = {listed({Value(110.0), Value(140.0), Value(152.0)})}; call(dim15_46179, undefined, t88474, uint32_t(1)); }))}; invoke(t88472, NM(158), SITE(56847), t88473, uint32_t(5)); }); });
(void)({ const Value t88475 = p2_46269; ({ const Value t88476[] = {Value((T03_46271 + 0.1)), Value(2.4), Value(0.7), Value(0.36), TX(405)}; invoke(t88475, NM(158), SITE(56848), t88476, uint32_t(5)); }); });
(void)({ const Value t88477 = p2_46269; ({ const Value t88478[] = {TX(4416), Value((T03_46271 + 0.45)), Value(2.5), Value(0.2), TX(4417), TX(11), Value(600.0)}; invoke(t88477, NM(153), SITE(56849), t88478, uint32_t(7)); }); });
(void)({ const Value t88479 = p2_46269; ({ const Value t88480[] = {TX(4418), Value((T03_46271 + 0.45)), Value(2.12), Value(0.085), ({ const Value t88481[] = {TX(4419)}; call(dim15_46179, undefined, t88481, uint32_t(1)); })}; invoke(t88479, NM(153), SITE(56850), t88480, uint32_t(5)); }); });
(void)({ const Value t88482 = p2_46269; ({ const Value t88483[] = {TX(4420), Value((T03_46271 + 0.45)), Value(2.0), Value(0.085), ({ const Value t88484[] = {TX(4419)}; call(dim15_46179, undefined, t88484, uint32_t(1)); })}; invoke(t88482, NM(153), SITE(56851), t88483, uint32_t(5)); }); });
for (Walk t88485(listed({Value((L5_46182 * 0.04)), Value((L5_46182 * 0.5)), Value((L5_46182 * 0.97))})); t88485.next();) { Value a2_46276 = t88485.now();
{
(void)({ const Value t88486 = p2_46269; ({ const Value t88487[] = {a2_46276, Value(0.8), Value(0.07), Value(3.3), ({ const Value t88488[] = {TX(1747)}; call(dim15_46179, undefined, t88488, uint32_t(1)); }), Value(0.0)}; invoke(t88486, NM(158), SITE(56852), t88487, uint32_t(6)); }); });
(void)({ const Value t88489 = p2_46269; ({ const Value t88490[] = {Value((num(a2_46276) - 0.22)), Value(4.0), Value(0.5), Value(0.2), ({ const Value t88491[] = {TX(4421)}; call(dim15_46179, undefined, t88491, uint32_t(1)); })}; invoke(t88489, NM(158), SITE(56853), t88490, uint32_t(5)); }); });
for (Walk t88492(listed({Value((-0.1)), Value(0.14)})); t88492.next();) { Value q2_46277 = t88492.now();
{
(void)({ const Value t88493 = p2_46269; ({ const Value t88494[] = {add(a2_46276, q2_46277), Value(4.1), Value(0.07), (less(d_46178, Value(0.5), 0) ? TX(4422) : ({ const Value t88495[] = {TX(4423)}; call(dim15_46179, undefined, t88495, uint32_t(1)); })), Value(0.0)}; invoke(t88493, NM(143), SITE(56854), t88494, uint32_t(5)); }); });
if (less(d_46178, Value(0.5), 0)) {
(void)({ const Value t88496 = p2_46269; ({ const Value t88497[] = {add(a2_46276, q2_46277), Value(4.05), Value(1.2), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.35)}; invoke(t88496, NM(240), SITE(56855), t88497, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t88498 = p2_46269; ({ const Value t88499[] = {Value(0.0), Value(0.0), Value(L5_46182), Value(0.86), ({ const Value t88500[] = {TX(4424)}; call(dim15_46179, undefined, t88500, uint32_t(1)); })}; invoke(t88498, NM(158), SITE(56856), t88499, uint32_t(5)); }); });
{ double a2_46278 = 0.0;
for (; (a2_46278 < L5_46182); (void)(a2_46278 = (a2_46278 + 1.2))) {
(void)({ const Value t88502 = p2_46269; ({ const Value t88503[] = {listed({listed({Value(a2_46278), Value(0.0)}), listed({Value(a2_46278), Value(0.86)})}), TX(4425), Value(0.012)}; invoke(t88502, NM(204), SITE(56857), t88503, uint32_t(3)); }); });
} }
(void)({ const Value t88504 = p2_46269; ({ const Value t88505[] = {Value(0.0), Value(0.8), Value(L5_46182), Value(0.07), ({ const Value t88506[] = {TX(4342)}; call(dim15_46179, undefined, t88506, uint32_t(1)); }), Value(0.0)}; invoke(t88504, NM(158), SITE(56858), t88505, uint32_t(6)); }); });
(void)({ const Value t88507 = p2_46269; ({ const Value t88508[] = {TX(4426), Value((L5_46182 * 0.3)), Value(0.36), Value(0.22), ({ const Value t88509[] = {TX(4427)}; call(dim15_46179, undefined, t88509, uint32_t(1)); }), TX(11), Value(600.0)}; invoke(t88507, NM(153), SITE(56859), t88508, uint32_t(7)); }); });
return undefined;
}
// function 173594
Value w6100(const Call& c) { (void)c;     Value p2_46375 = c[0]; 
(void)({ const Value t88899 = p2_46375; ({ const Value t88900[] = {listed({listed({Value(-0.0), Value(0.0)}), listed({Value(0.5), Value(0.0)})}), TX(4505), Value(0.02)}; invoke(t88899, NM(285), SITE(57073), t88900, uint32_t(3)); }); });
(void)({ const Value t88901 = p2_46375; ({ const Value t88902[] = {Value(0.62), Value((-0.02)), Value(0.03), TX(4506)}; invoke(t88901, NM(143), SITE(57074), t88902, uint32_t(4)); }); });
(void)({ const Value t88903 = p2_46375; ({ const Value t88904[] = {listed({listed({Value(0.59), Value((-0.02))}), listed({Value(0.65), Value((-0.02))})}), TX(4507), Value(0.005)}; invoke(t88903, NM(204), SITE(57075), t88904, uint32_t(3)); }); });
return undefined;
}
// function 173628
Value w6112(const Call& c) { (void)c;     Value p2_46392 = c[0]; 
(void)({ const Value t88944 = p2_46392; ({ const Value t88945[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4517)}; invoke(t88944, NM(158), SITE(57098), t88945, uint32_t(5)); }); });
(void)({ const Value t88946 = p2_46392; ({ const Value t88947[] = {TX(4518), Value(0.15), Value(0.11), Value(0.07), TX(4487)}; invoke(t88946, NM(153), SITE(57099), t88947, uint32_t(5)); }); });
(void)({ const Value t88948 = p2_46392; ({ const Value t88949[] = {TX(4519), Value(0.15), Value(0.05), Value(0.05), TX(4487)}; invoke(t88948, NM(153), SITE(57100), t88949, uint32_t(5)); }); });
return undefined;
}
// function 173636
Value w6115(const Call& c) { (void)c;     Value p2_46395 = c[0]; 
return ({ const Value t88952 = listed({listed({TX(4523), TX(1807)}), listed({TX(4524), TX(4112)}), listed({TX(4525), TX(1736)})}); ({ const Value t88953[] = {Value(function(w6116, "", 2, {p2_46395}, 2))}; invoke(t88952, NM(21), SITE(57101), t88953, uint32_t(1)); }); });
}
// act4 174047
Value f6161(Value id_46487, Value c2_46488, Value ACTS3_46489) { Globals& G = *now_; 
Value G21_46490 = get(c2_46488, NM(468), SITE(57276)); Value me_46491 = ({ Obj* t89262 = object(3); copyInto(t89262, c2_46488); t89262->put(NM(731), TX(3117)); t89262->put(NM(1469), TX(4609)); Value{t89262}; });
Value own9_46492 = ({ const bool t89263 = !truthy(get(G21_46490, NM(93), SITE(57277))); !t89263 ? Value(t89263) : f5932(id_46487, me_46491, ACTS3_46489); });
if (truthy(own9_46492)) {
return ({ const Value t89264[] = {own9_46492}; call(G.talk_5927, undefined, t89264, uint32_t(1)); });
}
if (truthy(({ const Value t89265 = get(G21_46490, NM(93), SITE(57278)); truthy(t89265) ? t89265 : Value(!truthy(element(ACTS3_46489, id_46487))); }))) {
return (truthy(({ const Value t89266 = get(G21_46490, NM(93), SITE(57279)); !truthy(t89266) ? t89266 : Value(equal(id_46487, TX(2982))); })) ? null : null);
}
Value a2_46493 = ({ const Value t89267 = ACTS3_46489; const Value t89268 = element(t89267, id_46487); ({ const Value t89269[] = {me_46491}; call(t89268, t89267, t89269, uint32_t(1)); }); });
return (truthy(get(a2_46493, NM(402), SITE(57282))) ? null : ({ const Value t89270[] = {({ const Value t89271[] = {a2_46493, ({ Value t89273; t89273 = ({ const Value t89274 = get(c2_46488, NM(763), SITE(57280)); if (t89274.none()) goto L89272; get(t89274, NM(485), SITE(57281)); }); L89272: t89273; })}; call(G.hired_5928, undefined, t89271, uint32_t(2)); })}; call(G.talk_5927, undefined, t89270, uint32_t(1)); }));
}
Value w6161(const Call& c) { (void)c;  return Value(f6161(c[0], c[1], c[2])); }
// hot3 175043
double f6246(Value t_46762, double dies_46757) { Globals& G = *now_; 
return ({ double t89880 = (0.9 * num(({ const Value t89878[] = {t_46762, Value(2.6), Value(dies_46757)}; call(G.S19_5938, undefined, t89878, uint32_t(3)); }))); (t89880 * (1.0 - (0.75 * num(({ const Value t89879[] = {t_46762, Value(dies_46757), Value((dies_46757 + 5.0))}; call(G.S19_5938, undefined, t89879, uint32_t(3)); }))))); });
}
// function 175291
Value w6337(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47019 = c[0]; 
(void)({ const Value t90341[] = {p2_47019, Value(0.52)}; call(G.half3_5944, undefined, t90341, uint32_t(2)); });
(void)({ const Value t90342 = p2_47019; ({ const Value t90343[] = {listed({listed({Value((-0.27)), Value(0.0)}), listed({Value(0.27), Value(0.0)}), listed({Value(0.27), Value(0.27)}), listed({Value((-0.27)), Value(0.27)})}), TX(4724), Value(0.0)}; invoke(t90342, NM(254), SITE(57949), t90343, uint32_t(3)); }); });
(void)({ const Value t90344 = p2_47019; ({ const Value t90345[] = {listed({listed({Value((-0.1)), Value(0.02)}), listed({Value(0.06), Value(0.25)})}), TX(4723), Value(0.05)}; invoke(t90344, NM(204), SITE(57950), t90345, uint32_t(3)); }); });
return undefined;
}
// function 175403
Value w6354(const Call& c) { Globals& G = *now_; (void)c;     Value v_47104 = c[0]; 
return Value(double(i32(num(({ const Value t90488[] = {v_47104, Value(255.0), Value(0.55)}; call(G.mix26_5980, undefined, t90488, uint32_t(3)); }))) | i32(0.0)));
}
// at 175718
Value w6420(const Call& c) { Globals& G = *now_; (void)c;   const Value G21_47377 = c.fn->held_()[0]; const Value c2_47376 = c.fn->held_()[1]; const Value mx_47379 = c.fn->held_()[2]; const Value d_47378 = c.fn->held_()[3]; const double gx_47380 = num(c.fn->held_()[4]);  Value t_47381 = c[0]; 
Value out10_47382 = ({ const Value t90992[] = {t_47381, Value(0.75), Value(1.2)}; call(G.S21_5996, undefined, t90992, uint32_t(3)); }); Value away3_47383 = ({ const Value t90993[] = {t_47381, Value(2.0), Value(2.35)}; call(G.S21_5996, undefined, t90993, uint32_t(3)); }); Value put7_47384 = ({ const Value t90994[] = {t_47381, Value(2.75), Value(3.15)}; call(G.S21_5996, undefined, t90994, uint32_t(3)); }); Value y_47385 = get(G21_47377, NM(2369), SITE(58341)); Value m3_47386 = ({ Value t90995 = get(c2_47376, NM(731), SITE(58342)); Value t90996 = listed({listed({Value(0.0), mx_47379, TX(1467)}), listed({Value(0.7), mx_47379, TX(4356)}), listed({Value(2.35), mx_47379, TX(4356)}), listed({Value(3.15), mx_47379, TX(1467)}), listed({Value(4.0), mx_47379, TX(4634)})}); f5930(t_47381, t90995, t90996, made(SHAPE(260), {Value((-num(d_47378)))})); }); Value hy2_47387 = (less(t_47381, Value(2.35), 0) ? ({ const Value t90997[] = {Value((num(y_47385) - 0.1)), Value(1.36), out10_47382}; call(G.mix27_5992, undefined, t90997, uint32_t(3)); }) : ({ const Value t90998[] = {Value(1.36), Value((num(y_47385) - 0.1)), put7_47384}; call(G.mix27_5992, undefined, t90998, uint32_t(3)); })); Value hx7_47388 = ({ const Value t90999[] = {Value((gx_47380 - (num(d_47378) * 0.06))), Value((num(mx_47379) - (num(d_47378) * 0.44))), (less(t_47381, Value(2.35), 0) ? out10_47382 : Value((1.0 - num(put7_47384))))}; call(G.mix27_5992, undefined, t90999, uint32_t(3)); });
if ((less(t_47381, Value(0.7), 1) && less(t_47381, Value(3.15), 0))) {
(void)({ Value t91000 = add(hx7_47388, Value((num(d_47378) * 0.03))); Value t91001 = add(hy2_47387, Value(0.02)); f5931(m3_47386, t91000, t91001, made(SHAPE(981), {Value(1.0)})); });
} else {
{
(void)({ const Value t91002 = made(SHAPE(1105), {Value(0.6)}); set(m3_47386, NM(832), t91002, SITE(58343)); t91002; });
(void)f5931(m3_47386, Value(gx_47380), add(y_47385, Value((less(t_47381, Value(4.0), 0) ? (0.035 * num(({ const Value t91003[] = {t_47381, Value((less(t_47381, Value(1.0), 0) ? 0.38 : 3.25))}; call(G.swing2_5773, undefined, t91003, uint32_t(2)); }))) : 0.0))), undefined);
(void)({ const Value t91004 = TX(4206); set(m3_47386, NM(58), t91004, SITE(58344)); t91004; });
}
}
return made(SHAPE(1095), {made(SHAPE(1096), {Value(({ Value t91007 = ({ const Value t91005[] = {t_47381, Value(0.08), Value(0.38)}; call(G.S21_5996, undefined, t91005, uint32_t(3)); }); (num(t91007) * (less(t_47381, Value(4.1), 1) ? (1.0 - num(({ const Value t91006[] = {t_47381, Value(4.1), Value(4.45)}; call(G.S21_5996, undefined, t91006, uint32_t(3)); }))) : 1.0)); }))}), listed({m3_47386}), listed({Value(function(w6421, "", 1, {t_47381, hx7_47388, hy2_47387}, 2))})});
}
// function 175773
Value w6437(const Call& c) { (void)c;   const bool gas_47426 = truthy(c.fn->held_()[0]);  Value p2_47434 = c[0]; 
if (gas_47426) {
{
(void)({ const Value t91092 = p2_47434; ({ const Value t91093[] = {Value((-0.28)), Value((-0.07)), Value(0.5), Value(0.14), ({ const Value t91094 = p2_47434; ({ const Value t91095[] = {Value(0.0), Value((-0.07)), Value(0.0), Value(0.07), listed({Value(0.0), TX(4783)}), listed({Value(0.6), TX(1845)}), listed({Value(1.0), TX(4784)})}; invoke(t91094, NM(266), SITE(58384), t91095, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t91092, NM(158), SITE(58385), t91093, uint32_t(7)); }); });
(void)({ const Value t91096 = p2_47434; ({ const Value t91097[] = {Value(0.22), Value((-0.025)), Value(0.07), Value(0.05), TX(4112)}; invoke(t91096, NM(158), SITE(58386), t91097, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t91098 = p2_47434; ({ const Value t91099[] = {Value((-0.09)), Value((-0.05)), Value(0.18), Value(0.1), TX(1740), Value(1.0), Value(0.015)}; invoke(t91098, NM(158), SITE(58387), t91099, uint32_t(7)); }); });
(void)({ const Value t91100 = p2_47434; ({ const Value t91101[] = {Value(0.03), Value(0.005), Value(0.03), TX(697)}; invoke(t91100, NM(143), SITE(58388), t91101, uint32_t(4)); }); });
(void)({ const Value t91102 = p2_47434; ({ const Value t91103[] = {TX(4786), Value(0.0), TX(4249), Value(0.014)}; invoke(t91102, NM(248), SITE(58389), t91103, uint32_t(4)); }); });
}
}
return undefined;
}
// go4 176912
Value f6485(double wait_47663, Value id_47657, Value st6_47656, Value q2_47658) { Globals& G = *now_; 
Value len3_47664 = ({ const Value t91456 = G.voice2_6044; ({ const Value t91457[] = {id_47657, made(SHAPE(1128), {get(st6_47656, NM(430), SITE(58603)), Value(wait_47663), (truthy(({ const Value t91461 = regex(TX(4810), ""); ({ const Value t91462[] = {get(q2_47658, NM(731), SITE(58607))}; invoke(t91461, NM(231), SITE(58608), t91462, uint32_t(1)); }); })) ? get(q2_47658, NM(731), SITE(58604)) : ({ Value t91459; t91459 = ({ const Value t91460 = get(st6_47656, NM(188), SITE(58605)); if (t91460.none()) goto L91458; get(t91460, NM(1081), SITE(58606)); }); L91458: t91459; }))})}; invoke(t91456, NM(1135), SITE(58609), t91457, uint32_t(2)); }); });
if (truthy(len3_47664)) {
{
(void)(G.until_6045 = add(add(call(G.clock4_6047, undefined, nullptr, uint32_t(0)), Value(wait_47663)), len3_47664));
(void)({ const double t91464 = ({ Value t91463 = get(q2_47658, NM(78), SITE(58610)); Jmax(num(t91463), num(add(len3_47664, Value(0.5)))); }); set(q2_47658, NM(78), Value(t91464), SITE(58611)); t91464; });
}
}
return undefined;
}
// function 178455
Value w6525(const Call& c) { (void)c;   const Value n3_47851 = c.fn->held_()[0];  Value l2_47856 = c[0]; 
return Value(!truthy(({ const Value t91884 = get(n3_47851, NM(1274), SITE(58962)); ({ const Value t91885[] = {Value(function(w6526, "", 1, {l2_47856}, 2))}; invoke(t91884, NM(56), SITE(58963), t91885, uint32_t(1)); }); })));
}
// keepBest 187699
bool f6653(Value t_48315) { Globals& G = *now_; if (missing(t_48315)) t_48315 = get(G.host4_6487, NM(586), SITE(59898)); 
Value r_48316 = get(G.S36_6506, NM(362), SITE(59899));
if (truthy(({ const Value t92934 = ({ const Value t92933 = ({ const Value t92932 = ({ const Value t92931 = ({ const Value t92930 = get(G.S36_6506, NM(440), SITE(59900)); truthy(t92930) ? t92930 : Value(!truthy(r_48316)); }); truthy(t92931) ? t92931 : Value(looseEqual(get(r_48316, NM(2252), SITE(59901)), null)); }); truthy(t92932) ? t92932 : get(r_48316, NM(529), SITE(59902)); }); truthy(t92933) ? t92933 : get(r_48316, NM(1272), SITE(59903)); }); truthy(t92934) ? t92934 : Value(less(get(t_48315, NM(1863), SITE(59904)), Value(0.0), 1)); }))) {
return false;
}
(void)({ const bool t92935 = true; set(r_48316, NM(1272), Value(t92935), SITE(59905)); t92935; });
Value b_48317 = ({ const Value t92936 = G.store4_4979; ({ const Value t92937[] = {get(r_48316, NM(214), SITE(59906)), null}; invoke(t92936, NM(197), SITE(59907), t92937, uint32_t(2)); }); });
if (truthy(({ const Value t92939 = b_48317; !truthy(t92939) ? t92939 : Value(({ Value t92938 = get(b_48317, NM(2252), SITE(59908)); less(t92938, get(r_48316, NM(2252), SITE(59909)), 2); })); }))) {
return false;
}
(void)({ const Value t92940 = G.store4_4979; ({ const Value t92941[] = {get(r_48316, NM(214), SITE(59910)), made(SHAPE(1186), {get(r_48316, NM(2252), SITE(59911)), get(r_48316, NM(1990), SITE(59912)), get(t_48315, NM(1578), SITE(59913)), get(r_48316, NM(2515), SITE(59914)), get(r_48316, NM(1151), SITE(59915)), get(r_48316, NM(0), SITE(59916)), get(r_48316, NM(1994), SITE(59917))})}; invoke(t92940, NM(200), SITE(59918), t92941, uint32_t(2)); }); });
return true;
}
// moved 191240
Value w6735(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t94828[] = {(truthy(get(G.pad2_6847, NM(132), SITE(61997))) ? call(G.first3_6839, undefined, nullptr, uint32_t(0)) : null)}; call(G.point_6837, undefined, t94828, uint32_t(1)); });
}
// of 67
Value w6763(const Call& c) { (void)c; Value self = c.self;    Value kind3_48636 = c[0]; Value v_48637 = c[1]; 
const Value t94881 = listOf(element(get(self, NM(763), SITE(62059)), kind3_48636)); Value k_48638 = element(t94881, 0.0); Value t94882 = element(t94881, 2.0); if (t94882.undef()) t94882 = Value(0.0); Value p_48639 = t94882;
return add(Value((num(v_48637) * num(k_48638))), p_48639);
}
// function 825
Value w6860(const Call& c) { (void)c;   const Value had_48958 = c.fn->held_()[0];  Value c2_48959 = c[0]; 
return Value(!truthy(({ const Value t95706 = had_48958; ({ const Value t95707[] = {element(c2_48959, 0.0)}; invoke(t95706, NM(306), SITE(62844), t95707, uint32_t(1)); }); })));
}
// eights 895
Value w6868(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t95823 = ({ const Value t95820 = ({ const Value t95819 = ({ const bool t95818 = (!truthy(get(G.EYE_109, NM(440), SITE(62910))) && !truthy(get(G.HUD_70, NM(249), SITE(62911)))); !t95818 ? Value(t95818) : get(G.low_67, NM(2535), SITE(62912)); }); !truthy(t95819) ? t95819 : call(G.there_68, undefined, nullptr, uint32_t(0)); }); !truthy(t95820) ? t95820 : Value(!truthy(call(G.roomy_74, undefined, nullptr, uint32_t(0)))); }); !truthy(t95823) ? t95823 : Value(!truthy(({ const Value t95821 = get(get(global(NM(5), SITE(62913)), NM(6), SITE(62914)), NM(18), SITE(62915)); ({ const Value t95822[] = {TX(5078)}; invoke(t95821, NM(2520), SITE(62916), t95822, uint32_t(1)); }); }))); })) ? get(G.HUD_70, NM(423), SITE(62909)) : Value(0.0));
}
// function 1256
Value w6928(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double L5_49284 = num(c.fn->held_()[0]); const double lh_49283 = num(c.fn->held_()[1]); const Value w_49281 = c.fn->held_()[2]; const double R5_49285 = num(c.fn->held_()[3]); const double W9_49286 = num(c.fn->held_()[4]); const Value h4_49282 = c.fn->held_()[5];  Value b_49289 = c[0]; 
(void)({ const Value t96401 = get(self, NM(445), SITE(63514)); ({ const Value t96402[] = {Value(function(w6929, "", 2, {b_49289, Value(L5_49284), Value(lh_49283), w_49281, Value(R5_49285)}, 2))}; invoke(t96401, NM(21), SITE(63515), t96402, uint32_t(1)); }); });
(void)({ const Value t96403 = TX(5405); set(b_49289, NM(27), t96403, SITE(63516)); t96403; });
{ double s2_49292 = 1.0;
for (; (s2_49292 < 11.0); (s2_49292 = (s2_49292 + 1.0))) {
(void)({ const Value t96405 = b_49289; ({ const Value t96406[] = {Value((W9_49286 - ((W9_49286 * s2_49292) / 11.7))), Value(0.0), Value(1.0), h4_49282}; invoke(t96405, NM(46), SITE(63517), t96406, uint32_t(4)); }); });
} }
return undefined;
}
// function 1448
Value w6959(const Call& c) { Globals& G = *now_; (void)c;   const Value shiftAt_49401 = c.fn->held_()[0]; const Value red_49408 = c.fn->held_()[1]; const Value ratios_49400 = c.fn->held_()[2]; const Value x_49403 = c.fn->held_()[3]; Box* from3_49414 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double vmax_49410 = num(c.fn->held_()[5]); const Value w_49404 = c.fn->held_()[6]; const Value h4_49405 = c.fn->held_()[7]; const double foot8_49407 = num(c.fn->held_()[8]);  Value k_49420 = c[0]; Value g_49421 = c[1]; 
Value r12_49422 = ({ const Value t96684 = element(shiftAt_49401, g_49421); !t96684.none() ? t96684 : red_49408; }); double r0_49423 = (truthy(g_49421) ? ({ double t96686 = (num(({ const Value t96685 = element(shiftAt_49401, (num(g_49421) - 1.0)); !t96685.none() ? t96685 : red_49408; })) * num(k_49420)); (t96686 / num(element(ratios_49400, (num(g_49421) - 1.0)))); }) : 0.0); Value a2_49424 = listed({Value(f6957(f6956(Value(r0_49423), k_49420), vmax_49410, w_49404)), Value(f6958(Value(r0_49423), h4_49405, foot8_49407, red_49408))}); Value b_49425 = listed({Value(f6957(f6956(r12_49422, k_49420), vmax_49410, w_49404)), Value(f6958(r12_49422, h4_49405, foot8_49407, red_49408))});
(void)({ const Value t96687 = get(G.C_30, NM(581), SITE(63740)); set(x_49403, NM(179), t96687, SITE(63741)); t96687; });
(void)({ const double t96688 = 1.8; set(x_49403, NM(183), Value(t96688), SITE(63742)); t96688; });
(void)({ const Value t96689 = x_49403; invoke(t96689, NM(180), SITE(63743), nullptr, uint32_t(0)); });
if (truthy(g_49421)) {
{
(void)({ const Value t96690 = x_49403; ({ const Value t96691[] = {Value(f6957(num(from3_49414->v), vmax_49410, w_49404)), Value(f6958(({ const Value t96692 = element(shiftAt_49401, (num(g_49421) - 1.0)); !t96692.none() ? t96692 : red_49408; }), h4_49405, foot8_49407, red_49408))}; invoke(t96690, NM(187), SITE(63744), t96691, uint32_t(2)); }); });
(void)({ const Value t96693 = x_49403; ({ Arr* t96694 = array(1); spread(t96694, a2_49424); const Value t96694r = invoke(t96693, NM(186), SITE(63745), t96694->a, uint32_t(t96694->n)); keep(t96694); t96694r; }); });
}
} else {
(void)({ const Value t96695 = x_49403; ({ Arr* t96696 = array(1); spread(t96696, a2_49424); const Value t96696r = invoke(t96695, NM(187), SITE(63746), t96696->a, uint32_t(t96696->n)); keep(t96696); t96696r; }); });
}
(void)({ const Value t96697 = x_49403; ({ Arr* t96698 = array(1); spread(t96698, b_49425); const Value t96698r = invoke(t96697, NM(186), SITE(63747), t96698->a, uint32_t(t96698->n)); keep(t96698); t96698r; }); });
(void)({ const Value t96699 = x_49403; invoke(t96699, NM(184), SITE(63748), nullptr, uint32_t(0)); });
(void)(from3_49414->v = Value(f6956(r12_49422, k_49420)));
(void)({ const Value t96700[] = {x_49403, Value(toStr(add(g_49421, Value(1.0)))), Value(((num(({ Value t96701 = element(a2_49424, 0.0); add(t96701, element(b_49425, 0.0)); })) / 2.0) + 6.0)), Value(((num(({ Value t96702 = element(a2_49424, 1.0); add(t96702, element(b_49425, 1.0)); })) / 2.0) + 12.0)), Value(13.0), get(G.C_30, NM(39), SITE(63749)), TX(13), Value(600.0)}; call(G.label_59, undefined, t96700, uint32_t(8)); });
return undefined;
}
// function 1577
Value w6977(const Call& c) { (void)c;   const Value p_49554 = c.fn->held_()[0];  Value f3_49559 = c[0]; Value i_49560 = c[1]; 
return ({ const Value t96850 = p_49554; ({ const Value t96851[] = {Value(((num(i_49560) - 1.0) * 60.0)), Value((-65.0)), Value(20.0), Value((-62.0)), Value(62.0), f3_49559, TX(5472)}; invoke(t96850, NM(2693), SITE(63848), t96851, uint32_t(7)); }); });
}
// bend 1594
Value w6979(const Call& c) { (void)c;     Value r_49562 = c[0]; 
double m3_49563 = ((std::ceil(((num(r_49562) * 1.12) / 1000.0)) * 1000.0) + 1000.0);
return listed({listed({Value(0.0), Value((-140.0))}), listed({Value(3000.0), Value((-96.0))}), listed({Value(m3_49563), Value(118.0)})});
}
// function 2187
Value w7019(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_49826 = c.fn->held_()[0]; const Value N9_49831 = c.fn->held_()[1];  Value f3_49835 = c[0]; Value i_49836 = c[1]; 
return ({ const Value t97767 = p_49826; ({ const Value t97768[] = {element(element(get(self, NM(1216), SITE(64378)), i_49836), 0.0), element(element(get(self, NM(1216), SITE(64379)), i_49836), 1.0), Value(20.0), Value((-62.0)), Value(62.0), f3_49835, N9_49831}; invoke(t97767, NM(2693), SITE(64380), t97768, uint32_t(7)); }); });
}
// bowl 4592
Value w7194(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_51033 = c[0]; Value py2_51034 = c[1]; Value r_51035 = c[2]; Value c0_51036 = c[3]; Value c1_51037 = c[4]; 
Value g_51038 = ({ const Value t100363 = get(self, NM(7), SITE(65930)); ({ const Value t100364[] = {px3_51033, Value((num(py2_51034) - (num(r_51035) * 0.3))), Value((num(r_51035) * 0.1)), px3_51033, py2_51034, r_51035}; invoke(t100363, NM(44), SITE(65931), t100364, uint32_t(6)); }); });
(void)({ const Value t100365 = g_51038; ({ const Value t100366[] = {Value(0.0), c0_51036}; invoke(t100365, NM(45), SITE(65932), t100366, uint32_t(2)); }); });
(void)({ const Value t100367 = g_51038; ({ const Value t100368[] = {Value(1.0), c1_51037}; invoke(t100367, NM(45), SITE(65933), t100368, uint32_t(2)); }); });
(void)({ const Value t100369 = self; ({ const Value t100370[] = {px3_51033, py2_51034, r_51035, g_51038}; invoke(t100369, NM(262), SITE(65934), t100370, uint32_t(4)); }); });
return undefined;
}
// arc 6069
Value w7329(const Call& c) { (void)c;     Value p_51769 = c[0]; Value S37_51770 = c[1]; Value col_51771 = c[2]; 
{ double i_51772 = 0.0;
for (; (i_51772 < 50.0); (i_51772 = (i_51772 + 1.0))) {
{
Value c2_51773 = ({ const Value t102596[] = {Value(({ double t102597 = ((i_51772 + 0.5) / 50.0); (t102597 * num(get(S37_51770, NM(251), SITE(67349)))); }))}; call(col_51771, undefined, t102596, uint32_t(1)); });
if (truthy(c2_51773)) {
(void)({ const Value t102598 = p_51769; ({ const Value t102599[] = {Value(0.0), Value(21.0), Value(87.5), Value(17.0), c2_51773, add(({ const Value t102600 = p_51769; ({ const Value t102601[] = {S37_51770, Value(({ double t102602 = (i_51772 / 50.0); (t102602 * num(get(S37_51770, NM(251), SITE(67350)))); }))}; invoke(t102600, NM(1497), SITE(67351), t102601, uint32_t(2)); }); }), Value(0.008)), Value((num(({ const Value t102603 = p_51769; ({ const Value t102604[] = {S37_51770, Value(({ double t102605 = ((i_51772 + 1.0) / 50.0); (t102605 * num(get(S37_51770, NM(251), SITE(67352)))); }))}; invoke(t102603, NM(1497), SITE(67353), t102604, uint32_t(2)); }); })) - 0.012))}; invoke(t102598, NM(48), SITE(67354), t102599, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// function 6779
Value w7417(const Call& c) { (void)c;   const Value v_52113 = c.fn->held_()[0]; const Value S37_52111 = c.fn->held_()[1];  Value f3_52115 = c[0]; 
return (truthy(({ const Value t103633 = v_52113; ({ const Value t103634[] = {f3_52115}; invoke(t103633, NM(225), SITE(68053), t103634, uint32_t(1)); }); })) ? (less(f3_52115, get(S37_52111, NM(24), SITE(68052)), 3) ? TX(5790) : TX(6596)) : Value(0.0));
}
// function 6959
Value w7433(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value L5_52224 = c.fn->held_()[0]; const Value quiet4_52220 = c.fn->held_()[1]; const Value none2_52222 = c.fn->held_()[2]; const Value D10_52212 = c.fn->held_()[3]; const Value S37_52213 = c.fn->held_()[4];  Value b_52250 = c[0]; 
(void)({ const Value t104021 = self; ({ const Value t104022[] = {b_52250, L5_52224, Value(function(w7434, "", 1, {b_52250, quiet4_52220, none2_52222, D10_52212, S37_52213, self}, 2))}; invoke(t104021, NM(1132), SITE(68500), t104022, uint32_t(3)); }); });
for (Walk t104023(get(L5_52224, NM(2721), SITE(68501))); t104023.next();) { Value q2_52253 = t104023.now();
if (truthy(get(q2_52253, NM(158), SITE(68502)))) {
{
(void)({ const double t104024 = 1.6; set(b_52250, NM(183), Value(t104024), SITE(68503)); t104024; });
(void)({ const Value t104025 = TX(6604); set(b_52250, NM(179), t104025, SITE(68504)); t104025; });
(void)({ const Value t104026 = b_52250; invoke(t104026, NM(180), SITE(68505), nullptr, uint32_t(0)); });
(void)({ const Value t104027 = b_52250; ({ const Value t104028[] = {get(q2_52253, NM(265), SITE(68506)), get(q2_52253, NM(160), SITE(68507)), Value((num(get(q2_52253, NM(158), SITE(68508))) - 0.8)), Value(0.0), Value(G.TAU2_131)}; invoke(t104027, NM(196), SITE(68509), t104028, uint32_t(5)); }); });
(void)({ const Value t104029 = b_52250; invoke(t104029, NM(184), SITE(68510), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// icon 7427
Value w7487(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_52500 = c[0]; Value x_52501 = c[1]; Value y_52502 = c[2]; Value h4_52503 = c[3]; Value c2_52504 = c[4]; 
if (((num(h4_52503) * num(get(self, NM(2729), SITE(68954)))) < 6.5)) {
return undefined;
}
(void)({ Value t104464 = get(self, NM(7), SITE(68957)); ({ const Value t104463 = ({ const Value t104462 = TX(91); set(get(self, NM(7), SITE(68955)), NM(177), t104462, SITE(68956)); t104462; }); set(t104464, NM(178), t104463, SITE(68958)); t104463; }); });
(void)({ const Value t104465 = c2_52504; set(get(self, NM(7), SITE(68959)), NM(179), t104465, SITE(68960)); t104465; });
(void)({ Value t104468 = get(self, NM(7), SITE(68962)); ({ const double t104467 = ({ double t104466 = (num(h4_52503) * 0.1); Jmax(t104466, (0.7 / num(get(self, NM(2729), SITE(68961))))); }); set(t104468, NM(183), Value(t104467), SITE(68963)); t104467; }); });
(void)({ const Value t104469 = G.icons_141; const Value t104470 = element(t104469, k_52500); ({ const Value t104471[] = {self, x_52501, y_52502, h4_52503, c2_52504, Value(({ double t104472 = (num(h4_52503) * 0.1); Jmax(t104472, (0.7 / num(get(self, NM(2729), SITE(68964))))); }))}; call(t104470, t104469, t104471, uint32_t(6)); }); });
(void)({ const Value t104473 = TX(335); set(get(self, NM(7), SITE(68965)), NM(178), t104473, SITE(68966)); t104473; });
(void)({ const Value t104474 = TX(1693); set(get(self, NM(7), SITE(68967)), NM(177), t104474, SITE(68968)); t104474; });
return undefined;
}
// needle 8342
Value w7591(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_53005 = c[0]; Value c2_53006 = c[1]; Value col_53007 = c[2]; Value a2_53008 = c[3]; 
Value x_53009 = get(p_53005, NM(7), SITE(69967)); Value r_53010 = get(c2_53006, NM(158), SITE(69968)); Value X_53011 = ({ Value t105552 = get(c2_53006, NM(7), SITE(69969)); add(t105552, element(get(c2_53006, NM(742), SITE(69970)), 0.0)); }); Value Y_53012 = ({ Value t105553 = get(c2_53006, NM(271), SITE(69971)); add(t105553, element(get(c2_53006, NM(742), SITE(69972)), 1.0)); }); double L5_53013 = (truthy(get(c2_53006, NM(2135), SITE(69975))) ? (num(r_53010) * (equal(get(c2_53006, NM(2747), SITE(69973)), TX(1293)) ? 0.84 : 0.87)) : (num(r_53010) * num(({ const Value t105554 = get(c2_53006, NM(2744), SITE(69974)); truthy(t105554) ? t105554 : Value(0.74); })))); double T6_53014 = (equal(get(c2_53006, NM(672), SITE(69976)), Value(0.0)) ? 0.0 : (num(r_53010) * 0.1)); double w_53015 = ({ double t105555 = (truthy(get(c2_53006, NM(2135), SITE(69978))) ? (num(r_53010) * (equal(get(c2_53006, NM(2747), SITE(69977)), TX(1293)) ? 0.036 : 0.062)) : (num(r_53010) * 0.085)); Jmax(t105555, (1.2 / num(get(p_53005, NM(2729), SITE(69979))))); }); double h4_53016 = (w_53015 / 2.0);
(void)({ const Value t105556 = x_53009; invoke(t105556, NM(35), SITE(69980), nullptr, uint32_t(0)); });
(void)({ const Value t105557 = x_53009; ({ const Value t105558[] = {X_53011, Y_53012}; invoke(t105557, NM(201), SITE(69981), t105558, uint32_t(2)); }); });
(void)({ const Value t105559 = x_53009; ({ const Value t105560[] = {a2_53008}; invoke(t105559, NM(629), SITE(69982), t105560, uint32_t(1)); }); });
(void)({ const Value t105561 = x_53009; invoke(t105561, NM(180), SITE(69983), nullptr, uint32_t(0)); });
if (equal(get(c2_53006, NM(2747), SITE(69984)), TX(1293))) {
(void)({ const Value t105562 = x_53009; ({ const Value t105563[] = {Value((-T6_53014)), Value((-h4_53016)), Value((L5_53013 + T6_53014)), Value(w_53015)}; invoke(t105562, NM(245), SITE(69985), t105563, uint32_t(4)); }); });
} else {
if (truthy(({ const bool t105564 = equal(get(c2_53006, NM(2747), SITE(69986)), TX(5547)); !t105564 ? Value(t105564) : get(c2_53006, NM(2135), SITE(69987)); }))) {
{
(void)({ const Value t105565 = x_53009; ({ const Value t105566[] = {Value((-T6_53014)), Value((-h4_53016))}; invoke(t105565, NM(187), SITE(69988), t105566, uint32_t(2)); }); });
(void)({ const Value t105567 = x_53009; ({ const Value t105568[] = {Value((L5_53013 * 0.58)), Value(((-h4_53016) * 0.45))}; invoke(t105567, NM(186), SITE(69989), t105568, uint32_t(2)); }); });
(void)({ const Value t105569 = x_53009; ({ const Value t105570[] = {Value((L5_53013 * 0.68)), Value(((-h4_53016) * 1.5))}; invoke(t105569, NM(186), SITE(69990), t105570, uint32_t(2)); }); });
(void)({ const Value t105571 = x_53009; ({ const Value t105572[] = {Value(L5_53013), Value(0.0)}; invoke(t105571, NM(186), SITE(69991), t105572, uint32_t(2)); }); });
(void)({ const Value t105573 = x_53009; ({ const Value t105574[] = {Value((L5_53013 * 0.68)), Value((h4_53016 * 1.5))}; invoke(t105573, NM(186), SITE(69992), t105574, uint32_t(2)); }); });
(void)({ const Value t105575 = x_53009; ({ const Value t105576[] = {Value((L5_53013 * 0.58)), Value((h4_53016 * 0.45))}; invoke(t105575, NM(186), SITE(69993), t105576, uint32_t(2)); }); });
(void)({ const Value t105577 = x_53009; ({ const Value t105578[] = {Value((-T6_53014)), Value(h4_53016)}; invoke(t105577, NM(186), SITE(69994), t105578, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t105579 = x_53009; ({ const Value t105580[] = {Value((-T6_53014)), Value((-h4_53016))}; invoke(t105579, NM(187), SITE(69995), t105580, uint32_t(2)); }); });
(void)({ const Value t105581 = x_53009; ({ const Value t105582[] = {Value(L5_53013), Value(((-h4_53016) * 0.42))}; invoke(t105581, NM(186), SITE(69996), t105582, uint32_t(2)); }); });
(void)({ const Value t105583 = x_53009; ({ const Value t105584[] = {Value(L5_53013), Value((h4_53016 * 0.42))}; invoke(t105583, NM(186), SITE(69997), t105584, uint32_t(2)); }); });
(void)({ const Value t105585 = x_53009; ({ const Value t105586[] = {Value((-T6_53014)), Value(h4_53016)}; invoke(t105585, NM(186), SITE(69998), t105586, uint32_t(2)); }); });
}
}
}
(void)({ const Value t105587 = x_53009; invoke(t105587, NM(185), SITE(69999), nullptr, uint32_t(0)); });
(void)({ const Value t105588 = col_53007; set(x_53009, NM(27), t105588, SITE(70000)); t105588; });
(void)({ const Value t105589 = x_53009; invoke(t105589, NM(182), SITE(70001), nullptr, uint32_t(0)); });
(void)({ const Value t105590 = x_53009; invoke(t105590, NM(40), SITE(70002), nullptr, uint32_t(0)); });
return undefined;
}
// lit 8451
Value w7597(const Call& c) { (void)c;     Value t_53059 = c[0]; 
return Value((({ Value t105719 = get(t_53059, NM(1506), SITE(70161)); equal(t105719, ({ 0.0; undefined; })); }) || less(get(t_53059, NM(1506), SITE(70162)), Value(0.0), 1)));
}
// step 8817
Value w7657(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_53190 = c[0]; Value dt_53191 = c[1]; 
if (truthy(({ Value t106196; t106196 = ({ const Value t106197 = q2_53190; if (t106197.none()) goto L106195; get(t106197, NM(2808), SITE(70628)); }); L106195: t106196; }))) {
(void)({ const Value t106198 = self; ({ const Value t106199[] = {get(q2_53190, NM(2808), SITE(70629))}; invoke(t106198, NM(1135), SITE(70630), t106199, uint32_t(1)); }); });
}
if (less(get(self, NM(12), SITE(70631)), Value(0.0), 1)) {
{
(void)({ const Value t106200 = self; const Value t106202 = get(t106200, NM(12), SITE(70632)); const double t106203 = (num(t106202) - num(dt_53191)); set(t106200, NM(12), Value(t106203), SITE(70633)); t106203; });
if (truthy(({ Value t106205; t106205 = ({ const Value t106206 = q2_53190; if (t106206.none()) goto L106204; get(t106206, NM(751), SITE(70634)); }); L106204: t106205; }))) {
(void)({ const double t106207 = 0.0; set(self, NM(12), Value(t106207), SITE(70635)); t106207; });
} else {
return made(SHAPE(1367), {Value(true), Value(0.0), get(self, NM(2808), SITE(70636)), Value(true), Value(false)});
}
}
}
if (truthy(({ const Value t106209 = ({ const bool t106208 = !truthy(q2_53190); t106208 ? Value(t106208) : get(q2_53190, NM(132), SITE(70637)); }); truthy(t106209) ? t106209 : Value(!truthy(get(q2_53190, NM(751), SITE(70638)))); }))) {
{
if (truthy(({ const Value t106210 = get(self, NM(153), SITE(70639)); truthy(t106210) ? t106210 : get(self, NM(164), SITE(70640)); }))) {
(void)({ const Value t106211 = self; invoke(t106211, NM(742), SITE(70641), nullptr, uint32_t(0)); });
}
return made(SHAPE(1367), {Value(false), Value((truthy(({ Value t106213; t106213 = ({ const Value t106214 = q2_53190; if (t106214.none()) goto L106212; get(t106214, NM(132), SITE(70642)); }); L106212: t106213; })) ? 1.0 : 0.0)), TX(2), Value(false), Value(false)});
}
}
(void)({ const Value t106215 = self; const Value t106217 = get(t106215, NM(153), SITE(70643)); const Value t106218 = add(t106217, dt_53191); set(t106215, NM(153), t106218, SITE(70644)); t106218; });
Value l_53192 = get(q2_53190, NM(751), SITE(70645)); double k_53193 = ({ Value t106223 = ({ const Value t106219 = l_53192; ({ const Value t106220[] = {Value(function(w7658, "", 2, {}, 2)), Value(0.0)}; invoke(t106219, NM(429), SITE(70646), t106220, uint32_t(2)); }); }); (num(t106223) / num(({ const Value t106221 = l_53192; ({ const Value t106222[] = {Value(function(w7659, "", 2, {}, 2)), Value(0.0)}; invoke(t106221, NM(429), SITE(70647), t106222, uint32_t(2)); }); }))); });
if (less(Value(k_53193), add(get(self, NM(164), SITE(70648)), Value(0.0001)), 1)) {
{
(void)({ const double t106224 = Jmin(1.0, k_53193); set(self, NM(164), Value(t106224), SITE(70649)); t106224; });
(void)({ const double t106225 = 0.0; set(self, NM(562), Value(t106225), SITE(70650)); t106225; });
}
} else {
(void)({ const Value t106226 = self; const Value t106228 = get(t106226, NM(562), SITE(70651)); const Value t106229 = add(t106228, dt_53191); set(t106226, NM(562), t106229, SITE(70652)); t106229; });
}
Value i_53194 = ({ const Value t106230 = l_53192; ({ const Value t106231[] = {Value(function(w7660, "", 1, {}, 2))}; invoke(t106230, NM(480), SITE(70653), t106231, uint32_t(1)); }); });
if (less(i_53194, Value(0.0), 0)) {
(void)(i_53194 = Value((num(lengthOf(l_53192, SITE(70654))) - 1.0)));
}
(void)({ const double t106234 = ({ Value t106233 = get(self, NM(1621), SITE(70655)); Jmax(num(t106233), ({ Value t106232 = i_53194; Jmin(num(t106232), (num(lengthOf(l_53192, SITE(70656))) - 1.0)); })); }); set(self, NM(1621), Value(t106234), SITE(70657)); t106234; });
(void)({ const Value t106239 = ({ const Value t106238 = ({ Value t106236; t106236 = ({ const Value t106237 = element(l_53192, get(self, NM(1621), SITE(70658))); if (t106237.none()) goto L106235; element(t106237, 0.0); }); L106235: t106236; }); truthy(t106238) ? t106238 : TX(2); }); set(self, NM(39), t106239, SITE(70659)); t106239; });
if ((({ Value t106240 = get(self, NM(153), SITE(70660)); less(t106240, Value(G.LATE2_249), 1); }) && less(get(self, NM(164), SITE(70661)), Value(0.999), 0))) {
(void)({ const bool t106241 = true; set(self, NM(594), Value(t106241), SITE(70662)); t106241; });
}
return made(SHAPE(1368), {get(self, NM(594), SITE(70663)), get(self, NM(164), SITE(70664)), get(self, NM(39), SITE(70665)), Value(false), Value(true), Value(({ Value t106242 = get(self, NM(562), SITE(70666)); less(t106242, Value(G.GIVE_UP_250), 1); }))});
}
// fitOf 9746
Value w7763(const Call& c) { Globals& G = *now_; (void)c;     Value t_53773 = c[0]; Value w_53774 = c[1]; Value h4_53775 = c[2]; 
return Value(({ double t107282 = (num(h4_53775) * num(({ const Value t107280 = ({ Value t107279 = G.BIG2_354; element(t107279, ({ const Value t107278[] = {t_53773}; call(G.script_353, undefined, t107278, uint32_t(1)); })); }); truthy(t107280) ? t107280 : Value(1.0); }))); Jmin(t107282, (num(w_53774) / Jmax(0.5, num(({ const Value t107281[] = {t_53773}; call(G.wideOf_357, undefined, t107281, uint32_t(1)); }))))); }));
}
// asia 14019
Value w8047(const Call& c) { Globals& G = *now_; (void)c;     Value i_55170 = c[0]; 
return (equal(get(i_55170, NM(122), SITE(73535)), TX(140)) ? TX(2) : ({ const Value t110369 = ({ const Value t110368[] = {i_55170, listed({listed({TX(2252), G.TUBE_639}), listed({TX(1008), G.WOODS_640})})}; call(G.second2_645, undefined, t110368, uint32_t(2)); }); truthy(t110369) ? t110369 : TX(2); }));
}
// h 14030
Value w8053(const Call& c) { Globals& G = *now_; (void)c;     Value x_55177 = c[0]; Value o_55178 = c[1]; 
return Value(({ double t110400 = ({ double t110397 = (5.35 - (0.04 * num(x_55177))); (t110397 - (0.06 * (num(o_55178) - 11.8))); }); (t110400 + ({ double t110399 = (0.021 * Jpow(Jmax(0.0, ((-5.5) - num(x_55177))), 2.0)); (t110399 * num(({ const Value t110398[] = {Value(((20.0 - num(o_55178)) / 14.0)), Value(0.0), Value(1.0)}; call(G.clamp4_260, undefined, t110398, uint32_t(3)); }))); })); }));
}
// function 15014
Value w8174(const Call& c) { (void)c;   const Value T6_55715 = c.fn->held_()[0]; const Value K2_55713 = c.fn->held_()[1]; const Value i_55714 = c.fn->held_()[2]; const Value P15_55716 = c.fn->held_()[3];  Value q2_55747 = c[0]; 
return Value(({ double t111941 = (f8170(element(q2_55747, 0.0), K2_55713, i_55714, P15_55716) + 4.0); Jmax(t111941, ({ Value t111940 = element(q2_55747, 1.0); (num(t111940) - ({ double t111939 = (24.0 + (74.0 * num(({ const Value t111937 = T6_55715; ({ const Value t111938[] = {Value(9.0), Value(Jround(num(element(q2_55747, 0.0))))}; invoke(t111937, NM(158), SITE(74537), t111938, uint32_t(2)); }); })))); (t111939 * num(get(K2_55713, NM(358), SITE(74538)))); })); })); }));
}
// behind 18121
Value w8384(const Call& c) { (void)c;     Value name_57363 = c[0]; 
return Value(function(w8385, "", 3, {name_57363}, 2));
}
// church2 18479
Value w8412(const Call& c) { Globals& G = *now_; (void)c;     Value world_57490 = c[0]; Value t_57491 = c[1]; 
double G21_57492 = 60.0; double g_57493 = Jround(((num(({ Value t116953 = get(t_57491, NM(78), SITE(77822)); add(t116953, get(t_57491, NM(76), SITE(77823))); })) / 2.0) / G21_57492)); double A3_57494 = (g_57493 * G21_57492); Value look7_57495 = ({ const Value t116954[] = {world_57490, Value((A3_57494 + (G21_57492 / 2.0))), Value(g_57493)}; call(G.lookOf2_752, undefined, t116954, uint32_t(3)); });
if (truthy(({ const Value t116956 = ({ const Value t116955 = get(t_57491, NM(125), SITE(77824)); truthy(t116955) ? t116955 : Value(equal(look7_57495, TX(188))); }); truthy(t116956) ? t116956 : Value(equal(look7_57495, TX(130))); }))) {
return null;
}
const Value t116957 = listOf(f32(world_57490, t_57491)); Value a2_57496 = element(t116957, 0.0); Value b_57497 = element(t116957, 1.0);
if (((less(Value(A3_57494), a2_57496, 2) || less(Value((A3_57494 + G21_57492)), b_57497, 3)) || !truthy(({ const Value t116958[] = {({ const Value t116959 = world_57490; ({ const Value t116960[] = {Value((A3_57494 - 3000.0)), Value((A3_57494 + 3000.0))}; invoke(t116959, NM(75), SITE(77825), t116960, uint32_t(2)); }); }), Value((A3_57494 + (G21_57492 / 2.0))), Value(46.0)}; call(G.clear_383, undefined, t116958, uint32_t(3)); })))) {
return null;
}
Value kind3_57498 = ({ const Value t116961[] = {world_57490, Value(function(w8413, "", 1, {world_57490}, 2)), Value(A3_57494)}; call(G.heartOf_581, undefined, t116961, uint32_t(3)); });
return made(SHAPE(1439), {TX(6893), kind3_57498, Value(g_57493), Value((A3_57494 + 30.0)), Value((truthy(({ const Value t116962 = listed({TX(6894), TX(6895), TX(6896), TX(678), TX(6897)}); ({ const Value t116963[] = {kind3_57498}; invoke(t116962, NM(306), SITE(77826), t116963, uint32_t(1)); }); })) ? 130.0 : 96.0)), Value(double(i32(g_57493) & i32(1023.0)))});
}
// heap 19176
Value w8469(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57654 = c[0]; Value a2_57655 = c[1]; Value b_57656 = c[2]; Value n3_57657 = c[3]; Value cols3_57658 = c[4]; Value t117249 = c[5]; if (t117249.undef()) t117249 = Value(0.16); Value s2_57659 = t117249; 
{ double e_57660 = 0.0;
for (; less(Value(e_57660), n3_57657, 0); (e_57660 = (e_57660 + 1.0))) {
(void)({ const Value t117251 = P15_57654; ({ const Value t117252[] = {add(a2_57655, Value((num(({ const Value t117253[] = {Value(e_57660), n3_57657}; call(G.hash_264, undefined, t117253, uint32_t(2)); })) * num(b_57656)))), Value((0.35 + (0.35 * num(({ const Value t117254[] = {Value(e_57660), n3_57657, Value(2.0)}; call(G.hash_264, undefined, t117254, uint32_t(3)); }))))), s2_57659, element(cols3_57658, ({ double t117255 = e_57660; Jmod(t117255, num(lengthOf(cols3_57658, SITE(78043)))); })), Value(false)}; invoke(t117251, NM(262), SITE(78044), t117252, uint32_t(5)); }); });
} }
return undefined;
}
// species 20090
Value w8543(const Call& c) { (void)c;     Value r_58129 = c[0]; 
return (less(r_58129, Value(0.6), 0) ? listed({TX(91), Value(9.0), Value(18.0)}) : (less(r_58129, Value(0.82), 0) ? listed({TX(119), Value(12.0), Value(20.0)}) : listed({TX(97), Value(1.5), Value(4.0)})));
}
// species 20279
Value w8548(const Call& c) { (void)c;     Value r_58135 = c[0]; 
return (less(r_58135, Value(0.85), 0) ? listed({TX(119), Value(9.0), Value(22.0)}) : listed({TX(97), Value(1.0), Value(2.5)}));
}
// unit 23230
Value w8674(const Call& c) { Globals& G = *now_; (void)c;     Value a2_58618 = c[0]; 
Value g_58619 = ({ const Value t119350 = ({ const Value t119349[] = {a2_58618}; call(G.len_948, undefined, t119349, uint32_t(1)); }); truthy(t119350) ? t119350 : Value(1.0); });
return listed({Value((num(element(a2_58618, 0.0)) / num(g_58619))), Value((num(element(a2_58618, 1.0)) / num(g_58619))), Value((num(element(a2_58618, 2.0)) / num(g_58619)))});
}
// cross2 23234
Value w8675(const Call& c) { (void)c;     Value a2_58620 = c[0]; Value b_58621 = c[1]; 
return listed({Value(({ double t119353 = ({ Value t119351 = element(a2_58620, 1.0); (num(t119351) * num(element(b_58621, 2.0))); }); (t119353 - ({ Value t119352 = element(a2_58620, 2.0); (num(t119352) * num(element(b_58621, 1.0))); })); })), Value(({ double t119356 = ({ Value t119354 = element(a2_58620, 2.0); (num(t119354) * num(element(b_58621, 0.0))); }); (t119356 - ({ Value t119355 = element(a2_58620, 0.0); (num(t119355) * num(element(b_58621, 2.0))); })); })), Value(({ double t119359 = ({ Value t119357 = element(a2_58620, 0.0); (num(t119357) * num(element(b_58621, 1.0))); }); (t119359 - ({ Value t119358 = element(a2_58620, 1.0); (num(t119358) * num(element(b_58621, 0.0))); })); }))});
}
// function 26812
Value w8779(const Call& c) { (void)c;     Value a2_58936 = c[0]; 
return listed({Value((num(get(a2_58936, NM(7), SITE(79573))) * 100.0)), Value((num(get(a2_58936, NM(8), SITE(79574))) * 100.0)), Value((num(get(a2_58936, NM(227), SITE(79575))) * 100.0))});
}
// function 26842
Value w8798(const Call& c) { (void)c;     Value t_58974 = c[0]; 
return ({ const Value t120097[] = {element(({ const Value t120098 = t_58974; ({ const Value t120099[] = {TX(1)}; invoke(t120098, NM(20), SITE(79636), t120099, uint32_t(1)); }); }), 1.0)}; call(global(NM(259), SITE(79635)), undefined, t120097, uint32_t(1)); });
}
// side 29243
Value w8890(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_59185 = c[0]; 
Value T6_59186 = get(self, NM(571), SITE(79859));
if (({ Value t120520 = get(o_59185, NM(139), SITE(79860)); !equal(t120520, ({ 0.0; undefined; })); })) {
return ({ double t120521 = (num(get(o_59185, NM(139), SITE(79861))) - 30.0); add(Value(t120521), get(T6_59186, NM(272), SITE(79862))); });
}
return Value(({ Value t120527 = ({ double t120524 = (num(({ const Value t120522 = get(T6_59186, NM(4), SITE(79863)); ({ const Value t120523[] = {get(o_59185, NM(78), SITE(79864)), get(o_59185, NM(54), SITE(79865)), get(o_59185, NM(145), SITE(79866))}; invoke(t120522, NM(139), SITE(79867), t120523, uint32_t(3)); }); })) - 30.0); add(Value(t120524), get(T6_59186, NM(272), SITE(79868))); }); (num(t120527) - (less(get(T6_59186, NM(590), SITE(79872)), Value(0.0), 1) ? (3.7 * num(({ const Value t120525 = T6_59186; ({ const Value t120526[] = {get(T6_59186, NM(590), SITE(79869))}; invoke(t120525, NM(520), SITE(79870), t120526, uint32_t(1)); }); }))) : (2.4 * num(get(T6_59186, NM(590), SITE(79871)))))); }));
}
// hold4 30084
Value f8949(Value V5_59450, Value c2_59441) { 
{ double i_59451 = 1.0;
for (; ({ double t121306 = i_59451; less(Value(t121306), lengthOf(get(c2_59441, NM(204), SITE(80693)), SITE(80694)), 0); }); (i_59451 = (i_59451 + 1.0))) {
{
Value p_59452 = ({ Value t121307 = get(c2_59441, NM(204), SITE(80695)); element(t121307, (i_59451 - 1.0)); }); Value o_59453 = ({ Value t121308 = get(c2_59441, NM(204), SITE(80696)); element(t121308, i_59451); }); double g_59454 = ({ double t121312 = ({ double t121310 = ({ Value t121309 = get(p_59452, NM(78), SITE(80697)); (num(t121309) - num(get(o_59453, NM(78), SITE(80698)))); }); (t121310 * num(get(c2_59441, NM(145), SITE(80699)))); }); (t121312 - (num(({ Value t121311 = get(p_59452, NM(59), SITE(80700)); add(t121311, get(o_59453, NM(59), SITE(80701))); })) / 2.0)); });
if (truthy(get(o_59453, NM(780), SITE(80702)))) {
(void)({ const double t121315 = ({ const double t121314 = Jmax(4.0, ({ Value t121313 = add(V5_59450, Value(2.5)); Jmin(num(t121313), num(add(get(p_59452, NM(188), SITE(80703)), Value(((g_59454 - 24.0) * 0.3))))); })); set(o_59453, NM(109), Value(t121314), SITE(80704)); t121314; }); set(o_59453, NM(508), Value(t121315), SITE(80705)); t121315; });
}
}
} }
return undefined;
}
// asphalt 31086
Value w9048(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_59947 = c[0]; Value W9_59948 = c[1]; 
Value w_59949 = get(get(self, NM(571), SITE(81997)), NM(4), SITE(81998)); double X_59950 = (({ Value t122522 = get(o_59947, NM(145), SITE(81999)); (num(t122522) * num(get(o_59947, NM(188), SITE(82000)))); }) * Jmin(num(W9_59948), 4.0)); Value l_59951 = listed({({ const Value t122523 = w_59949; ({ const Value t122524[] = {get(o_59947, NM(78), SITE(82001))}; invoke(t122523, NM(147), SITE(82002), t122524, uint32_t(1)); }); }), ({ const Value t122525 = w_59949; ({ const Value t122526[] = {add(get(o_59947, NM(78), SITE(82003)), Value((X_59950 / 2.0)))}; invoke(t122525, NM(147), SITE(82004), t122526, uint32_t(1)); }); }), ({ const Value t122527 = w_59949; ({ const Value t122528[] = {add(get(o_59947, NM(78), SITE(82005)), Value(X_59950))}; invoke(t122527, NM(147), SITE(82006), t122528, uint32_t(1)); }); })});
double lo_59952 = 0.0; double hi_59953 = 99.0; bool rail4_59954 = false;
for (Walk t122529(l_59951); t122529.next();) { Value q3_59956 = t122529.now();
{
(void)(lo_59952 = ({ double t122531 = lo_59952; Jmax(t122531, num(({ const Value t122530[] = {q3_59956}; call(G.nearOf_278, undefined, t122530, uint32_t(1)); }))); }));
(void)(hi_59953 = ({ double t122533 = hi_59953; Jmin(t122533, num(({ const Value t122532[] = {q3_59956}; call(G.farOf_279, undefined, t122532, uint32_t(1)); }))); }));
if (less(get(q3_59956, NM(544), SITE(82007)), Value(0.02), 1)) {
(void)(rail4_59954 = true);
}
}
}
if (rail4_59954) {
for (Walk t122534(l_59951); t122534.next();) { Value q3_59957 = t122534.now();
if (less(get(o_59947, NM(145), SITE(82008)), Value(0.0), 1)) {
(void)(hi_59953 = ({ double t122537 = hi_59953; Jmin(t122537, (({ double t122536 = G.OURS_269; (t122536 + ({ double t122535 = G.LANE_268; (t122535 * (num(get(q3_59957, NM(146), SITE(82009))) - 1.0)); })); }) + 1.9)); }));
} else {
(void)(lo_59952 = ({ double t122539 = lo_59952; Jmax(t122539, (num(({ const Value t122538[] = {q3_59957}; call(G.base_275, undefined, t122538, uint32_t(1)); })) - 1.9)); }));
}
}
}
Value q2_59955 = element(l_59951, 0.0);
return made(SHAPE(1532), {Value(lo_59952), Value(hi_59953), Value(rail4_59954), q2_59955, Value((num(({ double t122543 = ({ double t122541 = G.OURS_269; (t122541 + ({ double t122540 = G.LANE_268; (t122540 * (num(get(q2_59955, NM(146), SITE(82010))) - 1.0)); })); }); add(Value(t122543), ({ const Value t122542[] = {q2_59955}; call(G.base_275, undefined, t122542, uint32_t(1)); })); })) / 2.0))});
}
// function 31209
Value w9062(const Call& c) { (void)c;   const Value z0_60050 = c.fn->held_()[0]; const Value to2_60053 = c.fn->held_()[1]; const Value h4_60049 = c.fn->held_()[2];  Value e_60056 = c[0]; 
return Value((({ Value t122729 = get(e_60056, NM(127), SITE(82160)); less(t122729, Value((Jmin(num(z0_60050), num(to2_60053)) - num(h4_60049))), 1); }) && ({ Value t122730 = get(e_60056, NM(126), SITE(82161)); less(t122730, add(Value(Jmax(num(z0_60050), num(to2_60053))), h4_60049), 0); })));
}
// S_ 32222
Value w9133(const Call& c) { Globals& G = *now_; (void)c;     Value z_60548 = c[0]; Value q2_60549 = c[1]; 
return Value((less(z_60548, Value(({ double t124181 = G.OURS_269; (t124181 - (G.LANE_268 * 0.3)); })), 0) || less(z_60548, ({ Value t124184 = ({ const Value t124182[] = {q2_60549}; call(G.base_275, undefined, t124182, uint32_t(1)); }); add(t124184, Value(({ double t124183 = G.LANE_268; (t124183 * ((num(get(q2_60549, NM(265), SITE(83665))) - 1.0) + 0.3)); }))); }), 1)));
}
// function 34002
Value w9255(const Call& c) { (void)c;   const Value o_61250 = c.fn->held_()[0]; const Value s2_61252 = c.fn->held_()[1]; const Value me_61263 = c.fn->held_()[2];  Value x_61283 = c[0]; 
return Value(((((!equal(x_61283, o_61250) && less(get(x_61283, NM(145), SITE(86779)), Value(0.0), 1)) && !truthy(get(x_61283, NM(562), SITE(86780)))) && ({ Value t126781 = get(x_61283, NM(78), SITE(86781)); less(t126781, get(o_61250, NM(78), SITE(86782)), 1); })) && ({ double t126783 = ({ Value t126782 = get(x_61283, NM(78), SITE(86783)); (num(t126782) - (num(get(x_61283, NM(59), SITE(86784))) / 2.0)); }); less(Value(t126783), add(s2_61252, me_61263), 0); })));
}
// P4 34071
Value w9258(const Call& c) { (void)c;     Value t_61310 = c[0]; 
return ({ const Value t126884[] = {t_61310}; construct(global(NM(397), SITE(86915)), t126884, uint32_t(1)); });
}
// own3 38573
Value w9454(const Call& c) { (void)c;     Value o_61791 = c[0]; 
Value q2_61792 = glue({({ const Value t127676 = get(o_61791, NM(50), SITE(87208)); !t127676.none() ? t127676 : TX(2); }), get(o_61791, NM(92), SITE(87209)), get(o_61791, NM(98), SITE(87210)), get(o_61791, NM(90), SITE(87211))});
double h4_61793 = 7.0;
{ double i_61794 = 0.0;
for (; ({ double t127678 = i_61794; less(Value(t127678), lengthOf(q2_61792, SITE(87212)), 0); }); (i_61794 = (i_61794 + 1.0))) {
(void)(h4_61793 = double(i32(num(({ double t127681 = (h4_61793 * 31.0); add(Value(t127681), ({ const Value t127679 = q2_61792; ({ const Value t127680[] = {Value(i_61794)}; invoke(t127679, NM(172), SITE(87213), t127680, uint32_t(1)); }); })); }))) | i32(0.0)));
} }
return Value(Jmod(double(u32(h4_61793) >> (u32(0.0) & 31)), 997.0));
}
// out2 38625
Value w9456(const Call& c) { Globals& G = *now_; (void)c;     Value v_61796 = c[0]; 
return Value((255.0 * num(({ const Value t127682[] = {Value((less(v_61796, Value(0.0031308), 2) ? (12.92 * num(v_61796)) : ((1.055 * Jpow(num(v_61796), (1.0 / 2.4))) - 0.055)))}; call(G.clamp4_260, undefined, t127682, uint32_t(1)); }))));
}
// keep 39430
static Sleeper g9578(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_62220 = c[0]; Value k_62221 = c[1]; 
Value p_62222 = get(self, NM(254), SITE(88008));
{ for (; ; ) {
{
if (truthy(get(self, NM(3038), SITE(88009)))) {
{
(void)({ const double t128673 = (-num(get(p_62222, NM(78), SITE(88010)))); set(k_62221, NM(145), Value(t128673), SITE(88011)); t128673; });
(void)({ const Value t128675 = ({ const Value t128674 = TX(376); set(k_62221, NM(496), t128674, SITE(88012)); t128674; }); set(k_62221, NM(144), t128675, SITE(88013)); t128675; });
(void)(co_await Each{({ const Value t128676 = S37_62220; ({ const Value t128677[] = {Value(function(w9579, "", 0, {self}, 2)), Value(60.0)}; invoke(t128676, NM(1104), SITE(88014), t128677, uint32_t(2)); }); })});
(void)({ const double t128678 = 0.0; set(k_62221, NM(496), Value(t128678), SITE(88015)); t128678; });
(void)(co_await Each{({ const Value t128679 = k_62221; ({ const Value t128680[] = {TX(1286), Value(2.4)}; invoke(t128679, NM(1093), SITE(88016), t128680, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128681 = k_62221; ({ const Value t128682[] = {TX(1087), Value(8.0), made(SHAPE(169), {TX(68)})}; invoke(t128681, NM(1093), SITE(88017), t128682, uint32_t(3)); }); })});
continue;
}
}
Value a2_62223 = element(get(self, NM(763), SITE(88018)), 0.0);
if (truthy(({ const Value t128688 = ({ const Value t128686 = ({ const Value t128683 = a2_62223; !truthy(t128683) ? t128683 : get(a2_62223, NM(419), SITE(88019)); }); !truthy(t128686) ? t128686 : Value(less(({ const Value t128684[] = {Value(({ Value t128685 = get(a2_62223, NM(7), SITE(88020)); (num(t128685) - num(get(p_62222, NM(1036), SITE(88021)))); }))}; call(G.abs5_1505, undefined, t128684, uint32_t(1)); }), Value(0.3), 0)); }); !truthy(t128688) ? t128688 : Value(({ Value t128687 = get(a2_62223, NM(142), SITE(88022)); equal(t128687, ({ 0.0; undefined; })); })); }))) {
{
(void)({ const double t128689 = (-num(get(p_62222, NM(78), SITE(88023)))); set(k_62221, NM(145), Value(t128689), SITE(88024)); t128689; });
(void)(co_await Each{({ const Value t128690 = k_62221; ({ const Value t128691[] = {(truthy(get(self, NM(3037), SITE(88026))) ? ({ const Value t128692 = S37_62220; ({ const Value t128693[] = {TX(216), TX(67)}; invoke(t128692, NM(1090), SITE(88025), t128693, uint32_t(2)); }); }) : TX(69)), ({ const Value t128694 = S37_62220; ({ const Value t128695[] = {Value(0.8), Value(1.8)}; invoke(t128694, NM(146), SITE(88027), t128695, uint32_t(2)); }); })}; invoke(t128690, NM(1093), SITE(88028), t128691, uint32_t(2)); }); })});
if (truthy(({ const bool t128698 = !truthy(get(self, NM(3037), SITE(88029))); !t128698 ? Value(t128698) : ({ const Value t128696 = S37_62220; ({ const Value t128697[] = {Value(0.5)}; invoke(t128696, NM(254), SITE(88030), t128697, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t128699 = k_62221; ({ const Value t128700[] = {TX(1317), Value(1.0)}; invoke(t128699, NM(1093), SITE(88031), t128700, uint32_t(2)); }); })});
}
continue;
}
}
Value busy3_62224 = Value(function(w9580, "busy3", 0, {self}, 2)); Value r_62225 = ({ const Value t128701 = S37_62220; invoke(t128701, NM(158), SITE(88032), nullptr, uint32_t(0)); });
if (less(r_62225, Value(0.22), 0)) {
{
(void)({ const Value t128702 = get(p_62222, NM(78), SITE(88033)); set(k_62221, NM(145), t128702, SITE(88034)); t128702; });
(void)(co_await Each{({ const Value t128703 = k_62221; ({ const Value t128704[] = {TX(828), ({ const Value t128705 = S37_62220; ({ const Value t128706[] = {Value(1.0), Value(3.0)}; invoke(t128705, NM(146), SITE(88035), t128706, uint32_t(2)); }); })}; invoke(t128703, NM(1093), SITE(88036), t128704, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128707 = k_62221; ({ const Value t128708[] = {TX(216), ({ const Value t128709 = S37_62220; ({ const Value t128710[] = {Value(1.0), Value(4.0)}; invoke(t128709, NM(146), SITE(88037), t128710, uint32_t(2)); }); }), made(SHAPE(260), {get(p_62222, NM(78), SITE(88038))})}; invoke(t128707, NM(1093), SITE(88039), t128708, uint32_t(3)); }); })});
(void)({ const double t128711 = (-num(get(p_62222, NM(78), SITE(88040)))); set(k_62221, NM(145), Value(t128711), SITE(88041)); t128711; });
}
} else {
if (less(r_62225, Value(0.3), 0)) {
{
(void)(co_await Each{({ const Value t128712 = k_62221; ({ const Value t128713[] = {TX(1573), Value(3.4)}; invoke(t128712, NM(1093), SITE(88042), t128713, uint32_t(2)); }); })});
}
} else {
{
Value T6_62226 = ({ Value t128716 = get(S37_62220, NM(153), SITE(88043)); add(t128716, ({ const Value t128714 = S37_62220; ({ const Value t128715[] = {Value(3.0), Value(9.0)}; invoke(t128714, NM(146), SITE(88044), t128715, uint32_t(2)); }); })); }); Value o_62227 = ({ const Value t128717 = S37_62220; ({ const Value t128718[] = {TX(69), TX(1300), TX(68), TX(1042), TX(216), TX(69), TX(1113), TX(1285)}; invoke(t128717, NM(1090), SITE(88045), t128718, uint32_t(8)); }); });
(void)(co_await Each{({ const Value t128719 = k_62221; ({ const Value t128720[] = {o_62227, Value(function(w9581, "", 0, {busy3_62224, S37_62220, T6_62226}, 2)), made(SHAPE(169), {(equal(o_62227, TX(68)) ? TX(68) : (equal(o_62227, TX(1285)) ? TX(1043) : (equal(o_62227, TX(1042)) ? TX(1131) : ({ 0.0; undefined; }))))})}; invoke(t128719, NM(1093), SITE(88046), t128720, uint32_t(3)); }); })});
}
}
}
}
} }
co_return undefined;
}
Value w9578(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9578(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// r 40730
Value w9650(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t129989[] = {get(get(self, NM(4), SITE(88673)), NM(137), SITE(88674)), Value(1450.0), ({ const Value t129993 = ({ Value t129991; t129991 = ({ const Value t129992 = get(self, NM(141), SITE(88675)); if (t129992.none()) goto L129990; get(t129992, NM(137), SITE(88676)); }); L129990: t129991; }); truthy(t129993) ? t129993 : Value(0.0); }), Value(({ const Value t129994 = self; const Value t129996 = get(t129994, NM(146), SITE(88677)); const double t129997 = (num(t129996) + 1.0); set(t129994, NM(146), Value(t129997), SITE(88678)); t129997; }))}; call(G.hash_264, undefined, t129989, uint32_t(4)); });
}
// bark 45272
Value w9767(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63018 = c[0]; Value d_63019 = c[1]; Value t131555 = c[2]; if (t131555.undef()) t131555 = Value((-16.0)); Value dB_63020 = t131555; 
return ({ const Value t131556 = S37_63018; ({ const Value t131557[] = {(truthy(({ const Value t131560 = G.SMALL2_1609; ({ const Value t131561[] = {get(d_63019, NM(1114), SITE(90119))}; invoke(t131560, NM(58), SITE(90120), t131561, uint32_t(1)); }); })) ? TX(7185) : ({ const Value t131558 = S37_63018; ({ const Value t131559[] = {TX(7186), TX(4649), TX(7187)}; invoke(t131558, NM(1090), SITE(90118), t131559, uint32_t(3)); }); })), dB_63020, d_63019}; invoke(t131556, NM(1075), SITE(90121), t131557, uint32_t(3)); }); });
}
// function 46367
static Sleeper g9838(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_63227 = c[0]; 
Value a2_63228 = ({ const Value t133076 = S37_63227; ({ const Value t133077[] = {TX(1035)}; invoke(t133076, NM(1091), SITE(91200), t133077, uint32_t(1)); }); });
(void)({ const Value t133078 = TX(82); set(a2_63228, NM(58), t133078, SITE(91201)); t133078; });
(void)({ const Value t133081 = ({ const Value t133079 = S37_63227; ({ const Value t133080[] = {TX(83), TX(7201), TX(749), TX(7202)}; invoke(t133079, NM(1090), SITE(91202), t133080, uint32_t(4)); }); }); set(a2_63228, NM(171), t133081, SITE(91203)); t133081; });
(void)({ const Value t133082 = TX(1279); set(a2_63228, NM(496), t133082, SITE(91204)); t133082; });
(void)(co_await Each{({ const Value t133083 = a2_63228; ({ const Value t133084[] = {get(S37_63227, NM(7), SITE(91205)), get(S37_63227, NM(139), SITE(91206))}; invoke(t133083, NM(1089), SITE(91207), t133084, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t133085 = a2_63228; ({ const Value t133086[] = {({ const Value t133087 = S37_63227; ({ const Value t133088[] = {TX(69), TX(1279)}; invoke(t133087, NM(1090), SITE(91208), t133088, uint32_t(2)); }); }), ({ const Value t133089 = S37_63227; ({ const Value t133090[] = {Value(6.0), Value(14.0)}; invoke(t133089, NM(146), SITE(91209), t133090, uint32_t(2)); }); })}; invoke(t133085, NM(1093), SITE(91210), t133086, uint32_t(2)); }); })});
if (truthy(({ const bool t133093 = less(get(get(S37_63227, NM(586), SITE(91211)), NM(302), SITE(91212)), Value(9.0), 1); !t133093 ? Value(t133093) : ({ const Value t133091 = S37_63227; ({ const Value t133092[] = {Value(0.5)}; invoke(t133091, NM(254), SITE(91213), t133092, uint32_t(1)); }); }); }))) {
{
(void)(co_await Each{({ const Value t133094 = a2_63228; ({ const Value t133095[] = {TX(1287), Value(3.0)}; invoke(t133094, NM(1093), SITE(91214), t133095, uint32_t(2)); }); })});
(void)({ const Value t133096 = ({ 0.0; undefined; }); set(a2_63228, NM(58), t133096, SITE(91215)); t133096; });
(void)({ const Value t133097 = S37_63227; ({ const Value t133098[] = {TX(1344), Value((-20.0)), a2_63228}; invoke(t133097, NM(1075), SITE(91216), t133098, uint32_t(3)); }); });
(void)({ const double t133099 = 0.0; set(a2_63228, NM(496), Value(t133099), SITE(91217)); t133099; });
(void)(co_await Each{({ const Value t133100 = a2_63228; ({ const Value t133101[] = {TX(1286), Value(1.5)}; invoke(t133100, NM(1093), SITE(91218), t133101, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t133102 = a2_63228; ({ const Value t133103[] = {Value(1.0), made(SHAPE(269), {Value(true)})}; invoke(t133102, NM(590), SITE(91219), t133103, uint32_t(2)); }); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t133104 = a2_63228; invoke(t133104, NM(590), SITE(91220), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9838(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9838(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// say 47516
Value w9890(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_63410 = c[0]; Value t133907 = c[1]; if (t133907.undef()) t133907 = Value((-14.0)); Value dB_63411 = t133907; 
(void)({ const Value t133908 = get(self, NM(804), SITE(91854)); ({ const Value t133909[] = {k_63410, dB_63411, self}; invoke(t133908, NM(1075), SITE(91855), t133909, uint32_t(3)); }); });
return self;
}
// function 47839
Value w9939(const Call& c) { (void)c;     Value a2_63540 = c[0]; 
return Value(!truthy(get(a2_63540, NM(1097), SITE(92234))));
}
// near3 47901
Value w9942(const Call& c) { Globals& G = *now_; (void)c;     Value g_63566 = c[0]; Value s2_63567 = c[1]; Value z_63568 = c[2]; Value w_63569 = c[3]; Value more8_63570 = c[4]; 
double X_63571 = (num(s2_63567) - num(get(g_63566, NM(78), SITE(92313)))); double Y_63572 = ({ double t134484 = (30.0 - num(z_63568)); (t134484 - num(get(g_63566, NM(742), SITE(92314)))); }); Value a2_63573 = ({ const Value t134485 = get(g_63566, NM(805), SITE(92315)); truthy(t134485) ? t134485 : Value(0.0); }); double c2_63574 = std::cos(num(a2_63573)); double q2_63575 = std::sin(num(a2_63573));
return Value((less(({ const Value t134486[] = {Value(((Y_63572 * c2_63574) - (X_63571 * q2_63575)))}; call(G.abs7_1646, undefined, t134486, uint32_t(1)); }), w_63569, 0) && ({ Value t134488 = ({ const Value t134487[] = {Value(((X_63571 * c2_63574) + (Y_63572 * q2_63575)))}; call(G.abs7_1646, undefined, t134487, uint32_t(1)); }); less(t134488, add(Value((num(get(g_63566, NM(59), SITE(92316))) / 2.0)), more8_63570), 0); })));
}
// run 48016
Value w9952(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_63613 = c[0]; Value gen_63614 = c[1]; 
(void)({ const Value t134680 = get(self, NM(3067), SITE(92539)); ({ const Value t134681[] = {S37_63613}; invoke(t134680, NM(2), SITE(92540), t134681, uint32_t(1)); }); });
(void)({ const Value t134682 = get(self, NM(153), SITE(92541)); set(S37_63613, NM(131), t134682, SITE(92542)); t134682; });
Value q2_63615 = made(SHAPE(1657), {gen_63614, Value(false)});
if (!truthy(get(({ const Value t134683 = gen_63614; invoke(t134683, NM(535), SITE(92543), nullptr, uint32_t(0)); }), NM(1033), SITE(92544)))) {
(void)({ const Value t134684 = get(S37_63613, NM(1602), SITE(92545)); ({ const Value t134685[] = {q2_63615}; invoke(t134684, NM(2), SITE(92546), t134685, uint32_t(1)); }); });
}
(void)({ Value t134687; t134687 = ({ const Value t134688 = self; const Value t134689 = get(t134688, NM(2091), SITE(92547)); if (t134689.none()) goto L134686; ({ const Value t134690[] = {made(SHAPE(1665), {get(self, NM(153), SITE(92548)), get(get(S37_63613, NM(1065), SITE(92549)), NM(50), SITE(92550)), get(get(S37_63613, NM(1065), SITE(92551)), NM(158), SITE(92552))})}; call(t134689, t134688, t134690, uint32_t(1)); }); }); L134686: t134687; });
return undefined;
}
// function 48092
Value w9970(const Call& c) { (void)c;     Value x_63649 = c[0]; 
return made(SHAPE(1670), {x_63649, null});
}
// mouse 50498
Value w10223(const Call& c) { Globals& G = *now_; (void)c;      
return G.mouse_1939;
}
// function 50608
Value w10249(const Call& c) { (void)c;     Value a2_64749 = c[0]; Value c2_64750 = c[1]; 
return Value(double(i32(num(({ double t137141 = (num(a2_64749) * 31.0); add(Value(t137141), ({ const Value t137139 = c2_64750; ({ const Value t137140[] = {Value(0.0)}; invoke(t137139, NM(172), SITE(94460), t137140, uint32_t(1)); }); })); }))) | i32(0.0)));
}
// function 50691
Value w10272(const Call& c) { (void)c;   const Value k_64825 = c.fn->held_()[0];  Value v_64832 = c[0]; Value i_64833 = c[1]; 
return Value((num(v_64832) / num(element(get(k_64825, NM(318), SITE(94576)), i_64833))));
}
// tone3 50792
Value f10302(Value u_64969, bool fresh5_64887, Value D10_64889) { 
return ((fresh5_64887 || less(u_64969, Value(0.62), 0)) ? add(D10_64889, Value(({ double t137555 = ((1.0 - num(D10_64889)) * 0.7); (t137555 * (num(u_64969) / 0.62)); }))) : Value((less(u_64969, Value(0.8), 0) ? (0.97 + (0.3 * (num(u_64969) - 0.62))) : (1.07 + (0.35 * (num(u_64969) - 0.8))))));
}
// four 52271
Value w10437(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_65967 = c[0]; Value n3_65968 = c[1]; 
Value l_65969 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)});
{ double i_65970 = 3.0;
for (; (i_65970 > 0.0); (i_65970 = (i_65970 - 1.0))) {
{
double k_65971 = std::floor(({ Value t139021 = ({ const Value t139020[] = {seed2_65967, Value(3270.0), n3_65968, Value(i_65970)}; call(G.hash_264, undefined, t139020, uint32_t(4)); }); (num(t139021) * (i_65970 + 1.0)); })); Value q2_65972 = element(l_65969, i_65970);
(void)({ double t139023 = i_65970; ({ const Value t139022 = element(l_65969, k_65971); put(l_65969, Value(t139023), t139022); t139022; }); });
(void)({ const Value t139024 = q2_65972; put(l_65969, Value(k_65971), t139024); t139024; });
}
} }
return l_65969;
}
// begin 53406
Value w10488(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value seconds_66213 = c[0]; 
Value k_66214 = ({ const Value t139862 = ({ const Value t139854 = self; ({ const Value t139855[] = {({ const Value t139860 = ({ const Value t139858 = ({ const Value t139856 = global(NM(51), SITE(95848)); ({ const Value t139857[] = {G.START3_1835}; invoke(t139856, NM(52), SITE(95849), t139857, uint32_t(1)); }); }); ({ const Value t139859[] = {Value(function(w10489, "", 1, {self}, 2))}; invoke(t139858, NM(16), SITE(95850), t139859, uint32_t(1)); }); }); ({ const Value t139861[] = {Value(function(w10490, "", 1, {}, 2))}; invoke(t139860, NM(53), SITE(95851), t139861, uint32_t(1)); }); })}; invoke(t139854, NM(1090), SITE(95852), t139855, uint32_t(1)); }); }); truthy(t139862) ? t139862 : TX(7301); }); Value c2_66215 = element(G.COURSE_1834, k_66214);
(void)({ const Value t139867 = ({ Value t139866 = get(c2_66215, NM(126), SITE(95853)); add(t139866, Value((({ double t139865 = ({ Value t139863 = get(c2_66215, NM(127), SITE(95854)); (num(t139863) - num(get(c2_66215, NM(126), SITE(95855)))); }); (t139865 * num(({ const Value t139864 = self; invoke(t139864, NM(1347), SITE(95856), nullptr, uint32_t(0)); }))); }) * 0.8))); }); set(self, NM(535), t139867, SITE(95857)); t139867; });
(void)({ const Value t139868 = self; ({ const Value t139869[] = {k_66214, seconds_66213}; invoke(t139868, NM(391), SITE(95858), t139869, uint32_t(2)); }); });
return undefined;
}
// W 55067
Value w10617(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(4), SITE(97832)), NM(454), SITE(97833));
}
// held 55193
Value w10627(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_66997 = c[0]; Value x_66998 = c[1]; Value y_66999 = c[2]; Value m3_67000 = c[3]; Value o_67001 = c[4]; 
(void)({ const Value t142470 = get(self, NM(604), SITE(98026)); ({ const Value t142471[] = {K2_66997, x_66998, y_66999, m3_67000, o_67001}; invoke(t142470, NM(1554), SITE(98027), t142471, uint32_t(5)); }); });
return undefined;
}
// wheel4 56160
Value w10704(const Call& c) { Globals& G = *now_; (void)c;     Value p_67903 = c[0]; Value i_67904 = c[1]; Value n3_67905 = c[2]; Value t143953 = c[3]; if (t143953.undef()) t143953 = Value(0.0); Value roll5_67906 = t143953; Value t143954 = c[4]; if (t143954.undef()) t143954 = Value(0.0); Value coat3_67907 = t143954; 
Value w_67908 = element(get(element(G.ART_1027, i_67904), NM(597), SITE(99259)), n3_67905);
(void)({ const Value t143955 = p_67903; ({ const Value t143956[] = {i_67904, Value((-num(get(w_67908, NM(7), SITE(99260))))), Value((-num(get(w_67908, NM(158), SITE(99261))))), Value(1.0), made(SHAPE(1759), {coat3_67907, roll5_67906, roll5_67906, n3_67905})}; invoke(t143955, NM(1099), SITE(99262), t143956, uint32_t(5)); }); });
return undefined;
}
// chain 56406
Value w10725(const Call& c) { Globals& G = *now_; (void)c;     Value p_67977 = c[0]; Value a2_67978 = c[1]; Value b_67979 = c[2]; Value load_67980 = c[3]; 
double n3_67981 = Jmax(2.0, Jround((({ double t144196 = ({ Value t144194 = element(b_67979, 0.0); (num(t144194) - num(element(a2_67978, 0.0))); }); Jhypot(t144196, ({ Value t144195 = element(b_67979, 1.0); (num(t144195) - num(element(a2_67978, 1.0))); })); }) / 0.045)));
{ double i_67982 = 0.0;
for (; (i_67982 < n3_67981); (i_67982 = (i_67982 + 1.0))) {
{
double u_67983 = ((i_67982 + 0.5) / n3_67981); Value X_67984 = ({ const Value t144198[] = {element(a2_67978, 0.0), element(b_67979, 0.0), Value(u_67983)}; call(G.mix6_1881, undefined, t144198, uint32_t(3)); }); Value Y_67985 = ({ const Value t144199[] = {element(a2_67978, 1.0), element(b_67979, 1.0), Value(u_67983)}; call(G.mix6_1881, undefined, t144199, uint32_t(3)); });
(void)({ const Value t144200 = p_67977; ({ const Value t144201[] = {X_67984, Y_67985, Value(0.016), Value(0.0), (truthy(double(i32(i_67982) & i32(1.0))) ? TX(1747) : TX(4577)), Value(0.007)}; invoke(t144200, NM(143), SITE(99390), t144201, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 56722
Value w10766(const Call& c) { Globals& G = *now_; (void)c;     Value p2_68125 = c[0]; 
return ({ const Value t144724[] = {p2_68125, Value(0.14), TX(4033)}; call(G.spanner_1921, undefined, t144724, uint32_t(3)); });
}
// function 56968
Value w10801(const Call& c) { (void)c;   const Value G21_68185 = c.fn->held_()[0]; const Value p_68184 = c.fn->held_()[1]; const Value hx7_68189 = c.fn->held_()[2]; const Value hy2_68190 = c.fn->held_()[3]; const double a2_68191 = num(c.fn->held_()[4]);  Value p3_68196 = c[0]; 
return f10798(Value(function(w10802, "", 1, {G21_68185}, 2)), p_68184, hx7_68189, hy2_68190, G21_68185, a2_68191);
}
// aero 56997
Value w10805(const Call& c) { (void)c;     Value p_68214 = c[0]; Value G21_68215 = c[1]; Value t144932 = c[2]; if (t144932.undef()) t144932 = Value(0.0); Value pitch_68216 = t144932; Value t144933 = c[3]; if (t144933.undef()) t144933 = Value(0.0); Value j_68217 = t144933; Value t144934 = c[4]; if (t144934.undef()) t144934 = Value(object()); Value o_68218 = t144934; 
return ({ const Value t144935 = p_68214; ({ const Value t144936[] = {Value(0.0), get(G21_68215, NM(158), SITE(99784)), Value(function(w10806, "", 1, {G21_68215, j_68217, o_68218}, 2)), pitch_68216}; invoke(t144935, NM(419), SITE(99785), t144936, uint32_t(4)); }); });
}
// function 57132
Value w10831(const Call& c) { Globals& G = *now_; (void)c;     Value p3_68301 = c[0]; 
for (Walk t145117(listed({Value((-0.8)), Value(0.8)})); t145117.next();) { Value a2_68302 = t145117.now();
(void)({ const Value t145118 = p3_68301; ({ const Value t145119[] = {listed({listed({a2_68302, Value(0.0)}), listed({a2_68302, Value(0.9)})}), TX(1747), Value(0.04)}; invoke(t145118, NM(204), SITE(99903), t145119, uint32_t(3)); }); });
}
(void)({ const Value t145120 = p3_68301; ({ const Value t145121[] = {Value((-1.0)), Value(0.62), Value(2.0), Value(0.5), TX(1820), G.INK5_1952, Value(0.02)}; invoke(t145120, NM(158), SITE(99904), t145121, uint32_t(7)); }); });
(void)({ const Value t145122 = p3_68301; ({ const Value t145123[] = {TX(7589), Value(0.0), Value(0.7), Value(0.36), TX(7590)}; invoke(t145122, NM(153), SITE(99905), t145123, uint32_t(5)); }); });
return undefined;
}
// bulbs 59844
Value w10969(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_68984 = c[0]; Value X12_68985 = c[1]; Value d_68986 = c[2]; Value y_68987 = c[3]; Value n3_68988 = c[4]; Value t146404 = c[5]; if (t146404.undef()) t146404 = Value(0.4); Value sag_68989 = t146404; Value t146405 = c[6]; if (t146405.undef()) t146405 = get(G.C2_2107, NM(287), SITE(100757)); Value c2_68990 = t146405; 
{ double i_68991 = 0.0;
for (; less(Value(i_68991), n3_68988, 0); (i_68991 = (i_68991 + 1.0))) {
{
double u_68992 = ((i_68991 + 0.5) / num(n3_68988)); Value X_68993 = add(X02_68984, Value(((num(X12_68985) - num(X02_68984)) * u_68992))); double Y_68994 = (num(y_68987) - (((num(sag_68989) * 4.0) * u_68992) * (1.0 - u_68992)));
{
double e_68995 = (truthy(get(get(self, NM(1856), SITE(100758)), NM(1508), SITE(100759))) ? 0.045 : 0.07);
(void)({ const Value t146407 = self; ({ const Value t146408[] = {Value((num(X_68993) - e_68995)), add(X_68993, Value(e_68995)), Value((Y_68994 - (e_68995 * 1.3))), Value((Y_68994 + e_68995)), d_68986, c2_68990, Value(2.0)}; invoke(t146407, NM(367), SITE(100760), t146408, uint32_t(7)); }); });
if (truthy(get(get(self, NM(1856), SITE(100761)), NM(1508), SITE(100762)))) {
{
double u1_68996 = ((i_68991 + 1.5) / num(n3_68988)); double Z6_68997 = ((u1_68996 > 1.0) ? 0.0 : 1.0);
if (truthy(Z6_68997)) {
(void)({ const Value t146409 = self; ({ const Value t146410[] = {X_68993, Value((Y_68994 + e_68995)), d_68986, add(X02_68984, Value(((num(X12_68985) - num(X02_68984)) * u1_68996))), Value(((num(y_68987) - (((num(sag_68989) * 4.0) * u1_68996) * (1.0 - u1_68996))) + e_68995)), d_68986, Value(0.018), get(G.C2_2107, NM(224), SITE(100763))}; invoke(t146409, NM(778), SITE(100764), t146410, uint32_t(8)); }); });
}
}
}
}
}
} }
(void)({ const Value t146411 = get(self, NM(288), SITE(100765)); ({ const Value t146412[] = {made(SHAPE(685), {Value((num(add(X02_68984, X12_68985)) / 2.0)), d_68986, Value((num(y_68987) - num(sag_68989))), Value(3.2), listed({Value(1.0), Value(0.84), Value(0.56)}), Value(0.22), Value(1.0)})}; invoke(t146411, NM(2), SITE(100766), t146412, uint32_t(1)); }); });
return undefined;
}
// scaffold 60300
Value w11012(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_69345 = c[0]; Value w_69346 = c[1]; Value d_69347 = c[2]; Value t147156 = c[3]; if (t147156.undef()) t147156 = Value(2.0); Value levels_69348 = t147156; 
(void)({ const Value t147157 = self; ({ const Value t147158[] = {add(X_69345, Value((num(w_69346) / 2.0))), d_69347}; invoke(t147157, NM(54), SITE(101110), t147158, uint32_t(2)); }); });
Value bam_69349 = listed({Value(176.0), Value(148.0), Value(92.0)}); double n3_69350 = std::ceil((num(w_69346) / 2.2)); double H6_69351 = ((num(levels_69348) * 1.75) + 1.1);
for (Walk t147159(listed({d_69347, add(d_69347, Value(1.3))})); t147159.next();) { Value e_69352 = t147159.now();
{ double i_69353 = 0.0;
for (; (i_69353 <= n3_69350); (i_69353 = (i_69353 + 1.0))) {
{
Value x_69354 = add(X_69345, Value(((i_69353 * num(w_69346)) / n3_69350)));
(void)({ const Value t147161 = self; ({ const Value t147162[] = {x_69354, e_69352, Value(0.0), Value((H6_69351 + (0.25 * std::sin(num(add(Value((i_69353 * 5.3)), e_69352)))))), Value(0.085), ({ const Value t147163[] = {bam_69349, Value((equal(e_69352, d_69347) ? 1.0 : 0.84))}; call(G.dim_2106, undefined, t147163, uint32_t(2)); })}; invoke(t147161, NM(498), SITE(101111), t147162, uint32_t(6)); }); });
}
} }
}
{ double l_69355 = 0.0;
for (; less(Value(l_69355), levels_69348, 0); (l_69355 = (l_69355 + 1.0))) {
{
double y_69356 = (1.75 + (l_69355 * 1.75));
for (Walk t147165(listed({Value((num(d_69347) - 0.05)), add(d_69347, Value(1.35))})); t147165.next();) { Value e_69357 = t147165.now();
{
(void)({ const Value t147166 = self; ({ const Value t147167[] = {Value((num(X_69345) - 0.4)), Value((y_69356 - 0.12)), e_69357, add(add(X_69345, w_69346), Value(0.35)), Value((y_69356 - 0.08)), e_69357, Value(0.08), ({ const Value t147168[] = {bam_69349, Value(0.94)}; call(G.dim_2106, undefined, t147168, uint32_t(2)); })}; invoke(t147166, NM(778), SITE(101112), t147167, uint32_t(8)); }); });
(void)({ const Value t147169 = self; ({ const Value t147170[] = {Value((num(X_69345) - 0.3)), Value((y_69356 + 0.82)), e_69357, add(add(X_69345, w_69346), Value(0.4)), Value((y_69356 + 0.86)), e_69357, Value(0.07), ({ const Value t147171[] = {bam_69349, Value(0.9)}; call(G.dim_2106, undefined, t147171, uint32_t(2)); })}; invoke(t147169, NM(778), SITE(101113), t147170, uint32_t(8)); }); });
}
}
(void)({ const Value t147172 = self; ({ const Value t147173[] = {Value((num(X_69345) - 0.1)), add(add(X_69345, w_69346), Value(0.1)), add(d_69347, Value(0.05)), add(d_69347, Value(1.2)), Value((y_69356 - 0.04)), Value((y_69356 + 0.03)), ({ const Value t147174[] = {get(G.C2_2107, NM(823), SITE(101114)), Value((1.0 + (0.1 * l_69355)))}; call(G.dim_2106, undefined, t147174, uint32_t(2)); })}; invoke(t147172, NM(113), SITE(101115), t147173, uint32_t(7)); }); });
{ Value x_69358 = add(X_69345, Value(0.4));
for (; ({ Value t147176 = x_69358; less(t147176, Value((num(add(X_69345, w_69346)) - 0.2)), 0); }); (void)(x_69358 = add(x_69358, Value(0.78)))) {
if (less(({ const Value t147177 = self; invoke(t147177, NM(158), SITE(101116), nullptr, uint32_t(0)); }), Value(0.86), 0)) {
(void)({ const Value t147178 = self; ({ const Value t147179[] = {x_69358, add(d_69347, Value(0.5)), Value((y_69356 + 0.04)), Value((less(({ const Value t147180 = self; invoke(t147180, NM(158), SITE(101117), nullptr, uint32_t(0)); }), Value(0.55), 0) ? 1.0 : 0.0))}; invoke(t147178, NM(1424), SITE(101118), t147179, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t147181 = self; ({ const Value t147182[] = {X_69345, Value(0.2), Value((num(d_69347) - 0.07)), add(X_69345, Value((num(w_69346) * 0.5))), Value((H6_69351 - 0.9)), Value((num(d_69347) - 0.07)), Value(0.07), ({ const Value t147183[] = {bam_69349, Value(0.96)}; call(G.dim_2106, undefined, t147183, uint32_t(2)); })}; invoke(t147181, NM(778), SITE(101119), t147182, uint32_t(8)); }); });
return undefined;
}
// line10 60574
Value f11042(Value X_69555, Value Y_69556, double d_69557, double y02_69558, double y12_69559, double sag_69560, double w_69561, Value c2_69562, Value K2_69524) { 
double m3_69563 = (num(add(X_69555, Y_69556)) / 2.0); double y_69564 = (((y02_69558 + y12_69559) / 2.0) - sag_69560);
(void)({ const Value t147577 = K2_69524; ({ const Value t147578[] = {X_69555, Value(y02_69558), Value(d_69557), Value(m3_69563), Value(y_69564), Value(d_69557), Value(w_69561), c2_69562}; invoke(t147577, NM(778), SITE(101306), t147578, uint32_t(8)); }); });
(void)({ const Value t147579 = K2_69524; ({ const Value t147580[] = {Value(m3_69563), Value(y_69564), Value(d_69557), Y_69556, Value(y12_69559), Value(d_69557), Value(w_69561), c2_69562}; invoke(t147579, NM(778), SITE(101307), t147580, uint32_t(8)); }); });
return undefined;
}
// bricks 60640
Value w11055(const Call& c) { (void)c;   const Value K2_69524 = c.fn->held_()[0]; const Value a2_69525 = c.fn->held_()[1]; const Value b_69526 = c.fn->held_()[2]; const Value g_69527 = c.fn->held_()[3]; const Value S37_69530 = c.fn->held_()[4];  Value A3_69624 = c[0]; Value B13_69625 = c[1]; 
return f11038(A3_69624, B13_69625, 1.5, Value(function(w11056, "", 3, {K2_69524}, 2)), a2_69525, b_69526, g_69527, S37_69530);
}
// people9 61272
Value f11102(Value a2_69884, double w_69885, double d_69886, double y_69887, Value k2_69888, Value h4_69829, Value near14_69817, Value K2_69815) { if (missing(k2_69888)) k2_69888 = Value(0.8); 
{ Value q2_69889 = add(a2_69884, Value(0.5));
for (; ({ Value t148766 = q2_69889; less(t148766, Value((num(add(a2_69884, Value(w_69885))) - 0.4)), 0); }); (void)(q2_69889 = add(q2_69889, Value(0.72)))) {
if (({ Value t148768 = ({ const Value t148767[] = {Value(Jround((num(q2_69889) * 10.0)))}; call(h4_69829, undefined, t148767, uint32_t(1)); }); less(t148768, Value((num(k2_69888) * num(near14_69817))), 0); })) {
(void)({ const Value t148769 = K2_69815; ({ const Value t148770[] = {q2_69889, Value((d_69886 + 0.25)), Value(y_69887), Value((less(({ const Value t148771[] = {Value(Jround((num(q2_69889) * 10.0))), Value(1.0)}; call(h4_69829, undefined, t148771, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : 0.0))}; invoke(t148769, NM(1424), SITE(101883), t148770, uint32_t(4)); }); });
}
} }
return undefined;
}
// row 62591
Value w11144(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_70180 = c[0]; Value f3_70181 = c[1]; Value i_70182 = c[2]; 
Value r_70183 = element(get(self, NM(813), SITE(102337)), n3_70180); double q2_70184 = double(i32(num(i_70182)) & i32(1023.0));
if (!equal(element(get(r_70183, NM(141), SITE(102338)), q2_70184), i_70182)) {
{
const Value t149531 = listOf(({ const Value t149528 = self; ({ const Value t149529[] = {Value((({ double t149530 = (num(i_70182) * G.STEP7_2160); (t149530 * num(element(G.Z3_2159, n3_70180))); }) / num(f3_70181))), element(G.Z3_2159, n3_70180), add(Value(700.0), n3_70180)}; invoke(t149528, NM(42), SITE(102339), t149529, uint32_t(3)); }); })); Value h4_70185 = element(t149531, 0.0); Value s2_70186 = element(t149531, 1.0);
(void)({ const Value t149532 = i_70182; put(get(r_70183, NM(141), SITE(102340)), Value(q2_70184), t149532); t149532; });
(void)({ const Value t149533 = h4_70185; put(get(r_70183, NM(203), SITE(102341)), Value(q2_70184), t149533); t149533; });
(void)({ const Value t149534 = s2_70186; put(get(r_70183, NM(497), SITE(102342)), Value(q2_70184), t149534); t149534; });
}
}
return Value(q2_70184);
}
// regions4 69284
Value w11382(const Call& c) { Globals& G = *now_; (void)c;     Value old3_71539 = c[0]; Value shape12_71540 = c[1]; 
const Value t152701 = old3_71539; needObject(t152701); Value valley4_71541 = get(t152701, NM(333), SITE(104258)); Value village_71542 = get(t152701, NM(2159), SITE(104259)); Value pass2_71543 = get(t152701, NM(461), SITE(104260)); Value high4_71544 = get(t152701, NM(471), SITE(104261)); Value water5_71545 = made(SHAPE(1811), {Value(0.0), Value(true), Value(false), Value(array()), Value(900.0), Value(1700.0), Value(0.5), Value(0.1), Value(55.0), Value(26.0), listed({Value(70.0), Value(262.0)})});
return made(SHAPE(1812), {({ Obj* t152702 = object(32); copyInto(t152702, valley4_71541); copyInto(t152702, water5_71545); t152702->put(NM(65), TX(7671)); t152702->put(NM(465), add(get(G.LEVEL4_2280, NM(1618), SITE(104262)), Value(8.0))); t152702->put(NM(71), Value(2600.0)); t152702->put(NM(513), Value(4.0)); t152702->put(NM(441), listed({Value(320.0), Value(440.0)})); t152702->put(NM(514), Value(2.4)); t152702->put(NM(251), Value(7.0)); t152702->put(NM(158), listed({Value(240.0), Value(1500.0)})); t152702->put(NM(475), Value(0.2)); t152702->put(NM(478), Value(13.0)); t152702->put(NM(302), Value(2.2)); t152702->put(NM(466), add(get(G.LEVEL4_2280, NM(1618), SITE(104263)), Value(5.0))); t152702->put(NM(376), Value((-0.05))); t152702->put(NM(464), made(SHAPE(1813), {get(G.LEVEL4_2280, NM(1618), SITE(104264)), listed({Value(44.0), Value(88.0), Value(108.0)})})); t152702->put(NM(366), get(G.BANK2_2281, NM(1618), SITE(104265))); t152702->put(NM(3222), Value(true)); t152702->put(NM(506), Value(80.0)); t152702->put(NM(1071), Value(0.52)); t152702->put(NM(849), listed({add(get(G.LEVEL4_2280, NM(1618), SITE(104266)), Value(130.0)), Value(1800.0), listed({Value(58.0), Value(80.0), Value(50.0)})})); t152702->put(NM(1935), get(G.SHAPE2_2288, NM(1618), SITE(104267))); t152702->put(NM(1575), Value(0.1)); t152702->put(NM(61), Value(1.2)); t152702->put(NM(392), listed({Value(92.0), Value(114.0), Value(58.0)})); t152702->put(NM(1027), listed({listed({Value(104.0), Value(124.0), Value(62.0)}), listed({Value(90.0), Value(110.0), Value(56.0)}), listed({Value(116.0), Value(124.0), Value(72.0)})})); t152702->put(NM(1522), Value(0.2)); t152702->put(NM(493), listed({listed({TX(7672), Value(500.0), Value(900.0)}), listed({TX(7673), Value(500.0), Value(900.0)}), listed({TX(7674), Value(180.0), Value(252.0)}), listed({TX(7675), Value(250.0), Value(258.0)}), listed({TX(7670), Value(110.0), Value(170.0)}), listed({TX(7673), Value(500.0), Value(900.0)}), listed({TX(7676), Value(500.0), Value(900.0)}), listed({TX(7677), Value(160.0), Value(252.0)}), listed({TX(7672), Value(500.0), Value(900.0)}), listed({TX(7678), Value(270.0), Value(420.0)}), listed({TX(7674), Value(160.0), Value(252.0)})})); t152702->put(NM(1067), Value(function(w11383, "species", 3, {}, 2))); t152702->put(NM(531), listed({listed({TX(6795), Value(2.0)}), listed({TX(6797), Value(2.4)}), listed({TX(7679), Value(1.4)}), listed({TX(7680), Value(1.0)})})); t152702->put(NM(93), listed({listed({TX(7681), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(7682), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7683), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2309}), listed({TX(7684), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer_2311}), listed({TX(7685), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(7686), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2309}), listed({TX(7687), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2309}), listed({TX(7688), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.bath_2314}), listed({TX(1954), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1959), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1956), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2309}), listed({TX(6805), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2309}), listed({TX(7689), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7690), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.chest_2313}), listed({TX(6804), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2309})})); t152702->put(NM(1542), listed({listed({TX(7691), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2309}), listed({TX(1426), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2309}), listed({TX(1434), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2309}), listed({TX(6806), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2309})})); Value{t152702}; }), ({ Obj* t152703 = object(9); copyInto(t152703, village_71542); t152703->put(NM(65), TX(7692)); t152703->put(NM(484), TX(7693)); t152703->put(NM(1067), Value(function(w11384, "species", 1, {}, 2))); t152703->put(NM(478), Value(6.0)); t152703->put(NM(493), listed({listed({TX(7670), Value(120.0), Value(200.0)}), listed({TX(7673), Value(200.0), Value(380.0)}), listed({TX(7676), Value(140.0), Value(260.0)})})); t152703->put(NM(531), listed({listed({TX(6797), Value(3.0)}), listed({TX(6796), Value(2.0)}), listed({TX(6795), Value(1.4)})})); t152703->put(NM(93), listed({listed({TX(7681), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6805), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2309}), listed({TX(7685), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(7684), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.summer_2311}), listed({TX(7683), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2309}), listed({TX(1954), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6809), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(7686), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2309}), listed({TX(7690), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.chest_2313}), listed({TX(6806), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.open3_2309}), listed({TX(3910), Value(1.4), Value(53.0), Value(56.0), Value(0.0), G.open3_2309}), listed({TX(2267), Value(1.0), Value(0.0), Value(0.0)})})); t152703->put(NM(1542), listed({listed({TX(1426), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2309}), listed({TX(7691), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_2309}), listed({TX(1434), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2309})})); Value{t152703}; }), ({ Obj* t152704 = object(27); copyInto(t152704, valley4_71541); copyInto(t152704, water5_71545); t152704->put(NM(65), TX(7694)); t152704->put(NM(465), add(get(G.LEVEL4_2280, NM(3225), SITE(104268)), Value(8.0))); t152704->put(NM(71), Value(2800.0)); t152704->put(NM(513), Value(4.0)); t152704->put(NM(441), listed({Value(340.0), Value(460.0)})); t152704->put(NM(514), Value(2.4)); t152704->put(NM(251), Value(6.0)); t152704->put(NM(158), listed({Value(300.0), Value(1900.0)})); t152704->put(NM(475), Value(0.3)); t152704->put(NM(478), Value(12.0)); t152704->put(NM(302), Value(3.0)); t152704->put(NM(466), add(get(G.LEVEL4_2280, NM(3225), SITE(104269)), Value(5.0))); t152704->put(NM(376), Value((-0.03))); t152704->put(NM(464), made(SHAPE(1813), {get(G.LEVEL4_2280, NM(3225), SITE(104270)), listed({Value(38.0), Value(100.0), Value(116.0)})})); t152704->put(NM(366), get(G.BANK2_2281, NM(3225), SITE(104271))); t152704->put(NM(1071), Value(0.4)); t152704->put(NM(849), listed({add(get(G.LEVEL4_2280, NM(3225), SITE(104272)), Value(110.0)), Value(1840.0), listed({Value(44.0), Value(66.0), Value(50.0)})})); t152704->put(NM(1935), get(G.SHAPE2_2288, NM(3225), SITE(104273))); t152704->put(NM(117), Value(0.14)); t152704->put(NM(250), Value(0.36)); t152704->put(NM(1575), Value(0.4)); t152704->put(NM(493), listed({listed({TX(6803), Value(160.0), Value(252.0)}), listed({TX(7695), Value(250.0), Value(258.0)}), listed({TX(7696), Value(128.0), Value(129.0)}), listed({TX(7677), Value(160.0), Value(252.0)}), listed({TX(7678), Value(270.0), Value(420.0)}), listed({TX(7697), Value(500.0), Value(900.0)}), listed({TX(6803), Value(150.0), Value(240.0)}), listed({TX(7676), Value(500.0), Value(900.0)}), listed({TX(7669), Value(104.0), Value(128.0)}), listed({TX(7697), Value(500.0), Value(900.0)}), listed({TX(666), Value(104.0), Value(126.0)})})); t152704->put(NM(531), listed({listed({TX(6795), Value(2.0)}), listed({TX(7679), Value(2.0)}), listed({TX(6797), Value(1.6)}), listed({TX(7680), Value(1.6)}), listed({TX(6798), Value(1.0)})})); t152704->put(NM(93), listed({listed({TX(6840), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2309}), listed({TX(7682), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(7698), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2309}), listed({TX(7699), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2309}), listed({TX(7700), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(1959), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1956), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_2309}), listed({TX(1954), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7688), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.bath_2314}), listed({TX(6804), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2309}), listed({TX(6805), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2309}), listed({TX(7661), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2310}), listed({TX(7665), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7141), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.summer_2311})})); t152704->put(NM(1542), listed({listed({TX(1085), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2309}), listed({TX(7701), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer_2311}), listed({TX(1889), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2309})})); Value{t152704}; }), ({ Obj* t152705 = object(32); copyInto(t152705, valley4_71541); copyInto(t152705, water5_71545); t152705->put(NM(65), TX(7702)); t152705->put(NM(465), add(get(G.LEVEL4_2280, NM(3221), SITE(104274)), Value(11.0))); t152705->put(NM(71), Value(2800.0)); t152705->put(NM(513), Value(4.0)); t152705->put(NM(441), listed({Value(360.0), Value(500.0)})); t152705->put(NM(514), Value(2.2)); t152705->put(NM(251), Value(5.0)); t152705->put(NM(158), listed({Value(340.0), Value(2200.0)})); t152705->put(NM(475), Value(0.35)); t152705->put(NM(478), Value(12.0)); t152705->put(NM(302), Value(3.4)); t152705->put(NM(466), add(get(G.LEVEL4_2280, NM(3221), SITE(104275)), Value(7.0))); t152705->put(NM(376), Value(0.12)); t152705->put(NM(464), made(SHAPE(1813), {get(G.LEVEL4_2280, NM(3221), SITE(104276)), listed({Value(46.0), Value(94.0), Value(106.0)})})); t152705->put(NM(366), get(G.BANK2_2281, NM(3221), SITE(104277))); t152705->put(NM(1766), Value(true)); t152705->put(NM(1953), Value(true)); t152705->put(NM(849), listed({add(get(G.LEVEL4_2280, NM(3221), SITE(104278)), Value(330.0)), Value(1840.0), listed({Value(54.0), Value(74.0), Value(48.0)})})); t152705->put(NM(1935), get(G.SHAPE2_2288, NM(3221), SITE(104279))); t152705->put(NM(1460), listed({Value(96.0), Value(122.0), Value(60.0)})); t152705->put(NM(392), listed({Value(94.0), Value(116.0), Value(58.0)})); t152705->put(NM(1027), listed({listed({Value(108.0), Value(122.0), Value(62.0)}), listed({Value(120.0), Value(122.0), Value(72.0)})})); t152705->put(NM(1522), Value(0.1)); t152705->put(NM(250), Value(0.18)); t152705->put(NM(117), Value(0.12)); t152705->put(NM(493), listed({listed({TX(7703), Value(520.0), Value(860.0)}), listed({TX(7704), Value(260.0), Value(520.0)}), listed({TX(7669), Value(200.0), Value(340.0)}), listed({TX(7704), Value(320.0), Value(620.0)}), listed({TX(7705), Value(170.0), Value(240.0)}), listed({TX(221), Value(460.0), Value(800.0)}), listed({TX(7706), Value(700.0), Value(1100.0)}), listed({TX(7707), Value(700.0), Value(1100.0)}), listed({TX(7704), Value(240.0), Value(420.0)}), listed({TX(7678), Value(270.0), Value(420.0)})})); t152705->put(NM(1067), Value(function(w11385, "species", 1, {}, 2))); t152705->put(NM(531), listed({listed({TX(7679), Value(2.0)}), listed({TX(6797), Value(1.6)}), listed({TX(7708), Value(2.0)}), listed({TX(6798), Value(1.0)}), listed({TX(2330), Value(0.6)})})); t152705->put(NM(93), listed({listed({TX(7709), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.autumn_2312}), listed({TX(7710), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7711), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.autumn_2312}), listed({TX(7712), Value(1.8), Value(0.0), Value(0.0)}), listed({TX(7713), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(1956), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_2309}), listed({TX(1954), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1959), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7689), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1944), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2309}), listed({TX(6804), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2309}), listed({TX(7714), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2309}), listed({TX(7715), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.summer_2311}), listed({TX(7700), Value(0.8), Value(0.0), Value(0.0)})})); t152705->put(NM(1542), listed({listed({TX(7716), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.summer_2311}), listed({TX(1889), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2309}), listed({TX(7690), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.chest_2313})})); Value{t152705}; }), ({ Obj* t152706 = object(27); copyInto(t152706, high4_71544); t152706->put(NM(65), TX(7717)); t152706->put(NM(465), Value(1560.0)); t152706->put(NM(71), Value(3400.0)); t152706->put(NM(513), Value(26.0)); t152706->put(NM(441), listed({Value(340.0), Value(480.0)})); t152706->put(NM(514), Value(5.0)); t152706->put(NM(251), Value(5.6)); t152706->put(NM(459), Value(55.0)); t152706->put(NM(460), Value(26.0)); t152706->put(NM(158), listed({Value(220.0), Value(1500.0)})); t152706->put(NM(475), Value(0.28)); t152706->put(NM(302), Value(4.4)); t152706->put(NM(376), Value(0.02)); t152706->put(NM(1489), Value(true)); t152706->put(NM(1935), get(G.SHAPE2_2288, NM(3226), SITE(104280))); t152706->put(NM(330), Value(1300.0)); t152706->put(NM(494), Value(2400.0)); t152706->put(NM(849), listed({Value(1540.0), Value(1900.0), listed({Value(48.0), Value(70.0), Value(52.0)})})); t152706->put(NM(392), listed({Value(94.0), Value(118.0), Value(60.0)})); t152706->put(NM(1027), listed({listed({Value(108.0), Value(130.0), Value(66.0)}), listed({Value(96.0), Value(118.0), Value(58.0)})})); t152706->put(NM(250), Value(0.3)); t152706->put(NM(1434), Value(0.2)); t152706->put(NM(493), listed({listed({TX(7718), Value(1810.0), Value(1900.0)}), listed({TX(7719), Value(140.0), Value(280.0)}), listed({TX(7720), Value(1810.0), Value(1900.0)}), listed({TX(7721), Value(920.0), Value(1000.0)}), listed({TX(7669), Value(150.0), Value(260.0)}), listed({TX(7722), Value(420.0), Value(760.0)}), listed({TX(7720), Value(1810.0), Value(1900.0)}), listed({TX(7719), Value(160.0), Value(320.0)}), listed({TX(7723), Value(320.0), Value(640.0)}), listed({TX(7721), Value(1810.0), Value(1900.0)}), listed({TX(7718), Value(1810.0), Value(1900.0)}), listed({TX(7724), Value(500.0), Value(900.0)}), listed({TX(7670), Value(180.0), Value(300.0)})})); t152706->put(NM(1067), Value(function(w11386, "species", 1, {}, 2))); t152706->put(NM(93), listed({listed({TX(6840), Value(2.6), Value(58.0), Value(120.0), Value(0.0), G.open3_2309}), listed({TX(1335), Value(1.6), Value(58.0), Value(100.0), Value(0.0), G.day2_2308}), listed({TX(7725), Value(1.8), Value(60.0), Value(120.0)}), listed({TX(7664), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.open3_2309}), listed({TX(7726), Value(1.4), Value(54.0), Value(66.0), Value(0.0), G.open3_2309}), listed({TX(7727), Value(1.2), Value(54.0), Value(62.0)}), listed({TX(7728), Value(1.2), Value(54.0), Value(58.0)}), listed({TX(7729), Value(1.4), Value(58.0), Value(84.0), Value(0.0), G.open3_2309}), listed({TX(1956), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2309}), listed({TX(1954), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1080), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_2309}), listed({TX(7730), Value(1.4), Value(53.0), Value(66.0), Value(0.0), G.open3_2309}), listed({TX(7731), Value(2.4), Value(56.0), Value(90.0), Value(0.0), G.snowy2_2310}), listed({TX(7732), Value(1.4), Value(56.0), Value(70.0), Value(0.0), G.snowy2_2310}), listed({TX(6804), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2309}), listed({TX(7689), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1967), Value(1.0), Value(80.0), Value(150.0), Value(0.0), G.day2_2308}), listed({TX(7733), Value(0.8), Value(54.0), Value(60.0), Value(0.0), G.open3_2309}), listed({TX(974), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.open3_2309}), listed({TX(7734), Value(0.8), Value(0.0), Value(0.0), Value(1.0)})})); t152706->put(NM(1542), listed({listed({TX(7735), Value(1.4), Value(130.0), Value(220.0), Value(0.0), G.day2_2308}), listed({TX(7736), Value(1.4), Value(54.0), Value(56.0), Value(0.0), G.autumn_2312}), listed({TX(7691), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_2309}), listed({TX(7737), Value(1.4), Value(58.0), Value(80.0), Value(0.0), G.open3_2309})})); Value{t152706}; }), ({ Obj* t152707 = object(34); copyInto(t152707, high4_71544); t152707->put(NM(65), TX(7738)); t152707->put(NM(539), Value(0.9)); t152707->put(NM(465), Value(1960.0)); t152707->put(NM(71), Value(3200.0)); t152707->put(NM(513), Value(22.0)); t152707->put(NM(441), listed({Value(320.0), Value(460.0)})); t152707->put(NM(514), Value(6.0)); t152707->put(NM(251), Value(5.8)); t152707->put(NM(459), Value(30.0)); t152707->put(NM(460), Value(20.0)); t152707->put(NM(158), listed({Value(160.0), Value(900.0)})); t152707->put(NM(475), Value(0.24)); t152707->put(NM(302), Value(6.0)); t152707->put(NM(376), Value(0.0)); t152707->put(NM(3099), Value(true)); t152707->put(NM(1935), get(G.SHAPE2_2288, NM(816), SITE(104281))); t152707->put(NM(330), Value(1000.0)); t152707->put(NM(494), Value(1900.0)); t152707->put(NM(849), listed({Value(900.0), Value(1700.0), listed({Value(70.0), Value(84.0), Value(62.0)})})); t152707->put(NM(392), listed({Value(120.0), Value(121.0), Value(112.0)})); t152707->put(NM(1027), listed({listed({Value(106.0), Value(116.0), Value(88.0)}), listed({Value(130.0), Value(128.0), Value(120.0)})})); t152707->put(NM(1522), Value(0.06)); t152707->put(NM(250), Value(0.1)); t152707->put(NM(117), Value(0.0)); t152707->put(NM(1434), Value(0.3)); t152707->put(NM(1520), listed({Value(138.0), Value(142.0), Value(104.0)})); t152707->put(NM(1460), listed({Value(120.0), Value(118.0), Value(112.0)})); t152707->put(NM(1534), Value(1500.0)); t152707->put(NM(473), Value(true)); t152707->put(NM(493), listed({listed({TX(7739), Value(1810.0), Value(1900.0)}), listed({TX(217), Value(430.0), Value(470.0)}), listed({TX(7740), Value(320.0), Value(640.0)}), listed({TX(7739), Value(1810.0), Value(1900.0)}), listed({TX(7739), Value(1810.0), Value(1900.0)}), listed({TX(7723), Value(320.0), Value(640.0)}), listed({TX(7642), Value(1300.0), Value(1750.0)}), listed({TX(7741), Value(420.0), Value(760.0)}), listed({TX(7724), Value(500.0), Value(900.0)})})); t152707->put(NM(1067), Value(function(w11387, "species", 1, {}, 2))); t152707->put(NM(93), listed({listed({TX(7742), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(7726), Value(2.4), Value(54.0), Value(70.0), Value(0.0), G.open3_2309}), listed({TX(7730), Value(3.0), Value(53.0), Value(66.0), Value(0.0), G.open3_2309}), listed({TX(837), Value(2.0), Value(56.0), Value(120.0), Value(0.0), G.day2_2308}), listed({TX(1967), Value(1.6), Value(58.0), Value(140.0), Value(0.0), G.day2_2308}), listed({TX(7743), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2309}), listed({TX(7734), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7727), Value(1.2), Value(54.0), Value(60.0)}), listed({TX(1956), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2309}), listed({TX(1954), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(974), Value(1.8), Value(0.0), Value(0.0), Value(1.0), G.open3_2309}), listed({TX(7744), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7745), Value(2.0), Value(60.0), Value(110.0), Value(0.0), G.snowy2_2310}), listed({TX(7664), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2309}), listed({TX(1959), Value(0.8), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7665), Value(0.8), Value(0.0), Value(0.0), Value(0.0), G.open3_2309})})); t152707->put(NM(1542), listed({listed({TX(7737), Value(2.0), Value(58.0), Value(80.0), Value(0.0), G.open3_2309}), listed({TX(7746), Value(2.0), Value(58.0), Value(90.0), Value(0.0), G.snowy2_2310}), listed({TX(1085), Value(1.0), Value(54.0), Value(58.0), Value(0.0), G.open3_2309})})); Value{t152707}; }), ({ Obj* t152708 = object(22); copyInto(t152708, high4_71544); t152708->put(NM(65), TX(7747)); t152708->put(NM(539), Value(0.85)); t152708->put(NM(465), Value(1770.0)); t152708->put(NM(513), Value(12.0)); t152708->put(NM(71), Value(4000.0)); t152708->put(NM(251), Value(5.0)); t152708->put(NM(158), listed({Value(300.0), Value(2000.0)})); t152708->put(NM(475), Value(0.42)); t152708->put(NM(376), Value((-0.04))); t152708->put(NM(330), Value(1300.0)); t152708->put(NM(494), Value(2400.0)); t152708->put(NM(250), Value(0.62)); t152708->put(NM(117), Value(0.05)); t152708->put(NM(1434), Value(0.06)); t152708->put(NM(849), listed({Value(1500.0), Value(2150.0), G.larchwood_2316})); t152708->put(NM(392), listed({Value(104.0), Value(116.0), Value(66.0)})); t152708->put(NM(1027), listed({listed({Value(116.0), Value(126.0), Value(70.0)}), listed({Value(102.0), Value(114.0), Value(62.0)})})); t152708->put(NM(493), listed({listed({TX(7748), Value(300.0), Value(560.0)}), listed({TX(7749), Value(420.0), Value(760.0)}), listed({TX(217), Value(430.0), Value(470.0)}), listed({TX(7705), Value(220.0), Value(400.0)}), listed({TX(7748), Value(340.0), Value(620.0)}), listed({TX(7669), Value(150.0), Value(260.0)}), listed({TX(7719), Value(150.0), Value(300.0)}), listed({TX(217), Value(430.0), Value(470.0)}), listed({TX(7741), Value(520.0), Value(820.0)}), listed({TX(7723), Value(340.0), Value(700.0)})})); t152708->put(NM(1067), Value(function(w11388, "species", 1, {}, 2))); t152708->put(NM(93), listed({listed({TX(7660), Value(2.4), Value(56.0), Value(76.0), Value(0.0), G.snowy2_2310}), listed({TX(7731), Value(3.0), Value(56.0), Value(90.0), Value(0.0), G.snowy2_2310}), listed({TX(7750), Value(1.6), Value(120.0), Value(260.0), Value(0.0), G.snowy2_2310}), listed({TX(7751), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.open3_2309}), listed({TX(6840), Value(2.0), Value(58.0), Value(120.0), Value(0.0), G.open3_2309}), listed({TX(1965), Value(1.8), Value(60.0), Value(120.0)}), listed({TX(1966), Value(1.2), Value(60.0), Value(110.0), Value(0.0), Value(function(w11389, "", 1, {}, 2))}), listed({TX(1956), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2309}), listed({TX(7664), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2309}), listed({TX(7730), Value(1.4), Value(53.0), Value(66.0), Value(0.0), G.open3_2309}), listed({TX(7725), Value(1.4), Value(60.0), Value(120.0)}), listed({TX(7752), Value(1.0), Value(54.0), Value(60.0), Value(0.0), G.open3_2309}), listed({TX(7753), Value(1.0), Value(54.0), Value(70.0), Value(0.0), G.day2_2308}), listed({TX(7700), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1954), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1959), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7665), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(974), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2309}), listed({TX(1335), Value(1.2), Value(58.0), Value(100.0), Value(0.0), G.day2_2308})})); t152708->put(NM(1542), listed({listed({TX(1085), Value(1.0), Value(56.0), Value(62.0), Value(0.0), G.open3_2309}), listed({TX(7746), Value(1.6), Value(56.0), Value(80.0), Value(0.0), G.snowy2_2310}), listed({TX(7735), Value(1.4), Value(130.0), Value(220.0), Value(0.0), G.day2_2308}), listed({TX(7691), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_2309})})); Value{t152708}; }), ({ Obj* t152709 = object(16); copyInto(t152709, pass2_71543); t152709->put(NM(65), TX(7754)); t152709->put(NM(473), Value(false)); t152709->put(NM(392), listed({Value(104.0), Value(110.0), Value(82.0)})); t152709->put(NM(1027), listed({listed({Value(112.0), Value(118.0), Value(84.0)}), listed({Value(98.0), Value(108.0), Value(74.0)})})); t152709->put(NM(1460), listed({Value(112.0), Value(114.0), Value(100.0)})); t152709->put(NM(250), Value(0.3)); t152709->put(NM(1434), Value(0.62)); t152709->put(NM(849), listed({Value(900.0), Value(1500.0), listed({Value(52.0), Value(72.0), Value(52.0)})})); t152709->put(NM(1935), ({ const Value t152710[] = {Value(0.09), Value(0.34), Value(60.0), Value(0.034)}; call(shape12_71540, undefined, t152710, uint32_t(4)); })); t152709->put(NM(461), ({ Obj* t152711 = object(3); copyInto(t152711, get(pass2_71543, NM(461), SITE(104282))); t152711->put(NM(463), listed({Value(1960.0), Value(2360.0)})); t152711->put(NM(472), listed({Value(2800.0), Value(700.0), Value(0.14)})); Value{t152711}; })); t152709->put(NM(487), listed({listed({TX(65), Value(3.0), Value(40.0), Value(120.0), Value(20.0), Value(60.0)}), listed({TX(48), Value(1.0), Value(120.0), Value(700.0)}), listed({TX(49), Value(2.0), Value(80.0), Value(300.0)})})); t152709->put(NM(493), listed({listed({TX(7642), Value(1300.0), Value(1750.0)}), listed({TX(7722), Value(360.0), Value(700.0)}), listed({TX(217), Value(430.0), Value(470.0)}), listed({TX(7706), Value(640.0), Value(1100.0)}), listed({TX(7723), Value(320.0), Value(640.0)}), listed({TX(7641), Value(340.0), Value(700.0)}), listed({TX(7643), Value(190.0), Value(420.0)}), listed({TX(7740), Value(300.0), Value(600.0)}), listed({TX(7741), Value(420.0), Value(760.0)}), listed({TX(7707), Value(760.0), Value(1200.0)}), listed({TX(7705), Value(260.0), Value(460.0)})})); t152709->put(NM(1067), Value(function(w11390, "species", 3, {}, 2))); t152709->put(NM(93), listed({listed({TX(7755), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(7756), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2309}), listed({TX(7665), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2309}), listed({TX(7743), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2309}), listed({TX(6804), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2309}), listed({TX(7730), Value(2.4), Value(53.0), Value(66.0), Value(0.0), Value(function(w11391, "", 1, {}, 2))}), listed({TX(837), Value(1.6), Value(56.0), Value(130.0), Value(0.0), Value(function(w11392, "", 1, {}, 2))}), listed({TX(7757), Value(1.4), Value(54.0), Value(90.0), Value(0.0), G.open3_2309}), listed({TX(6840), Value(2.0), Value(56.0), Value(120.0), Value(0.0), Value(function(w11393, "", 1, {}, 2))}), listed({TX(7733), Value(0.8), Value(54.0), Value(60.0), Value(0.0), G.open3_2309}), listed({TX(7734), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7727), Value(1.0), Value(54.0), Value(60.0)}), listed({TX(1956), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2309}), listed({TX(1954), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(974), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_2309}), listed({TX(7745), Value(2.0), Value(60.0), Value(110.0), Value(0.0), G.snowy2_2310}), listed({TX(7758), Value(1.2), Value(54.0), Value(58.0), Value(0.0), G.snowy2_2310}), listed({TX(7744), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1965), Value(0.8), Value(60.0), Value(110.0), Value(0.0), Value(function(w11394, "", 1, {}, 2))})})); t152709->put(NM(1542), listed({listed({TX(7691), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2309}), listed({TX(7751), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.open3_2309}), listed({TX(7737), Value(1.6), Value(58.0), Value(80.0), Value(0.0), G.open3_2309}), listed({TX(3318), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.open3_2309})})); Value{t152709}; }), ({ Obj* t152712 = object(7); copyInto(t152712, village_71542); t152712->put(NM(65), TX(7759)); t152712->put(NM(484), TX(2018)); t152712->put(NM(478), Value(6.0)); t152712->put(NM(493), listed({listed({TX(7760), Value(420.0), Value(760.0)}), listed({TX(7761), Value(110.0), Value(180.0)}), listed({TX(7762), Value(380.0), Value(700.0)}), listed({TX(7763), Value(420.0), Value(760.0)}), listed({TX(7761), Value(120.0), Value(220.0)}), listed({TX(2016), Value(150.0), Value(260.0)})})); t152712->put(NM(93), listed({listed({TX(7657), Value(5.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2310}), listed({TX(7659), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(7658), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2310}), listed({TX(7663), Value(1.6), Value(0.0), Value(0.0), Value(0.0), Value(function(w11395, "", 1, {}, 2))}), listed({TX(7662), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2310}), listed({TX(7732), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2310}), listed({TX(7660), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.snowy2_2310}), listed({TX(7764), Value(1.2), Value(56.0), Value(62.0), Value(0.0), Value(function(w11396, "", 1, {}, 2))}), listed({TX(7664), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2309}), listed({TX(6805), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2309}), listed({TX(6809), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(6815), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1954), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(7661), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2310}), listed({TX(2267), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7728), Value(0.8), Value(0.0), Value(0.0), Value(0.0), G.open3_2309})})); t152712->put(NM(1542), listed({listed({TX(1889), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.open3_2309}), listed({TX(7765), Value(1.4), Value(53.0), Value(56.0), Value(0.0), G.snowy2_2310}), listed({TX(1426), Value(1.0), Value(53.0), Value(56.0), Value(0.0), G.day2_2308}), listed({TX(7735), Value(1.0), Value(130.0), Value(200.0), Value(0.0), G.day2_2308})})); Value{t152712}; })});
}
// function 69758
Value w11423(const Call& c) { (void)c;   const Value K2_71698 = c.fn->held_()[0]; const Value q2_71699 = c.fn->held_()[1];  Value X_71704 = c[0]; 
return ({ const Value t153018 = get(K2_71698, NM(79), SITE(104465)); ({ const Value t153019[] = {X_71704, get(q2_71699, NM(139), SITE(104466))}; invoke(t153018, NM(54), SITE(104467), t153019, uint32_t(2)); }); });
}
// function 70207
Value w11467(const Call& c) { (void)c;     Value e_71894 = c[0]; 
return Value(less(get(get(e_71894, NM(151), SITE(104707)), NM(42), SITE(104708)), Value(1700.0), 0));
}
// P23 70414
Value w11479(const Call& c) { (void)c;     Value t_71947 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(397)))), TX(0)) ? t_71947 : ({ const Value t153590[] = {t_71947}; construct(global(NM(397), SITE(104817)), t153590, uint32_t(1)); }));
}
// saguaro 70660
Value w11521(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t153889[] = {Value(8.0), G.saguaro_2369}; call(G.set4_2364, undefined, t153889, uint32_t(2)); });
}
// trailers 71389
Value w11558(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72365 = c[0]; Value i_72366 = c[1]; Value T6_72367 = c[2]; 
const Value t154659 = T6_72367; needObject(t154659); Value r_72368 = get(t154659, NM(158), SITE(105408)); Value P15_72369 = ({ const Value t154660[] = {K2_72365, get(T6_72367, NM(114), SITE(105409)), add(get(T6_72367, NM(8), SITE(105410)), Value(1.0)), get(T6_72367, NM(265), SITE(105411)), get(T6_72367, NM(49), SITE(105412))}; call(G.pen4_2359, undefined, t154660, uint32_t(5)); }); Value mat5_72370 = ({ const Value t154661[] = {K2_72365}; call(G.near5_2357, undefined, t154661, uint32_t(1)); }); const Value t154662 = K2_72365; needObject(t154662); Value c2_72371 = get(t154662, NM(160), SITE(105413)); Value L5_72372 = get(t154662, NM(192), SITE(105414)); Value silver_72373 = listed({({ const Value t154663[] = {listed({Value(186.0), Value(194.0), Value(198.0)})}; call(mat5_72370, undefined, t154663, uint32_t(1)); }), ({ const Value t154664[] = {listed({Value(172.0), Value(182.0), Value(188.0)})}; call(mat5_72370, undefined, t154664, uint32_t(1)); }), ({ const Value t154665[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; call(mat5_72370, undefined, t154665, uint32_t(1)); })});
(void)({ const double t154666 = 1.0; set(c2_72371, NM(183), Value(t154666), SITE(105415)); t154666; });
{ double j_72378 = 0.0;
for (; (j_72378 < 3.0); (j_72378 = (j_72378 + 1.0))) {
{
double a2_72379 = ((-17.0) + (j_72378 * 13.0)); double w_72380 = (6.6 + (1.4 * num(({ const Value t154668[] = {Value(j_72378)}; call(r_72368, undefined, t154668, uint32_t(1)); }))));
(void)({ const Value t154669 = P15_72369; ({ const Value t154670[] = {Value((a2_72379 + (w_72380 * 0.5))), Value(0.36), Value(0.36), ({ const Value t154671[] = {listed({Value(38.0), Value(38.0), Value(40.0)})}; call(mat5_72370, undefined, t154671, uint32_t(1)); }), Value(true)}; invoke(t154669, NM(262), SITE(105416), t154670, uint32_t(5)); }); });
(void)({ const Value t154672 = c2_72371; invoke(t154672, NM(180), SITE(105417), nullptr, uint32_t(0)); });
Value X_72381 = get(P15_72369, NM(114), SITE(105418)); Value Y_72382 = get(P15_72369, NM(271), SITE(105419));
(void)({ const Value t154673 = c2_72371; ({ const Value t154674[] = {({ const Value t154675[] = {Value(a2_72379)}; call(X_72381, undefined, t154675, uint32_t(1)); }), ({ const Value t154676[] = {Value(0.6)}; call(Y_72382, undefined, t154676, uint32_t(1)); })}; invoke(t154673, NM(187), SITE(105420), t154674, uint32_t(2)); }); });
(void)({ const Value t154677 = c2_72371; ({ const Value t154678[] = {({ const Value t154679[] = {Value((a2_72379 - 0.5))}; call(X_72381, undefined, t154679, uint32_t(1)); }), ({ const Value t154680[] = {Value(2.7)}; call(Y_72382, undefined, t154680, uint32_t(1)); }), ({ const Value t154681[] = {Value((a2_72379 + 1.5))}; call(X_72381, undefined, t154681, uint32_t(1)); }), ({ const Value t154682[] = {Value(2.85)}; call(Y_72382, undefined, t154682, uint32_t(1)); })}; invoke(t154677, NM(243), SITE(105421), t154678, uint32_t(4)); }); });
(void)({ const Value t154683 = c2_72371; ({ const Value t154684[] = {({ const Value t154685[] = {Value(((a2_72379 + w_72380) - 1.5))}; call(X_72381, undefined, t154685, uint32_t(1)); }), ({ const Value t154686[] = {Value(2.85)}; call(Y_72382, undefined, t154686, uint32_t(1)); })}; invoke(t154683, NM(186), SITE(105422), t154684, uint32_t(2)); }); });
(void)({ const Value t154687 = c2_72371; ({ const Value t154688[] = {({ const Value t154689[] = {Value(((a2_72379 + w_72380) + 0.5))}; call(X_72381, undefined, t154689, uint32_t(1)); }), ({ const Value t154690[] = {Value(2.7)}; call(Y_72382, undefined, t154690, uint32_t(1)); }), ({ const Value t154691[] = {Value((a2_72379 + w_72380))}; call(X_72381, undefined, t154691, uint32_t(1)); }), ({ const Value t154692[] = {Value(0.6)}; call(Y_72382, undefined, t154692, uint32_t(1)); })}; invoke(t154687, NM(243), SITE(105423), t154688, uint32_t(4)); }); });
(void)({ const Value t154693 = c2_72371; invoke(t154693, NM(185), SITE(105424), nullptr, uint32_t(0)); });
(void)({ const Value t154694 = element(silver_72373, j_72378); set(c2_72371, NM(27), t154694, SITE(105425)); t154694; });
(void)({ const Value t154695 = c2_72371; invoke(t154695, NM(182), SITE(105426), nullptr, uint32_t(0)); });
(void)({ const Value t154696 = get(T6_72367, NM(49), SITE(105427)); set(c2_72371, NM(179), t154696, SITE(105428)); t154696; });
(void)({ const Value t154697 = c2_72371; invoke(t154697, NM(184), SITE(105429), nullptr, uint32_t(0)); });
(void)({ const Value t154698 = P15_72369; ({ const Value t154699[] = {listed({listed({listed({Value((a2_72379 - 0.1)), Value(1.1)}), listed({Value(((a2_72379 + w_72380) + 0.1)), Value(1.1)})}), listed({listed({Value((a2_72379 + (w_72380 * 0.3))), Value(0.6)}), listed({Value((a2_72379 + (w_72380 * 0.3))), Value(2.8)})}), listed({listed({Value((a2_72379 + (w_72380 * 0.72))), Value(0.6)}), listed({Value((a2_72379 + (w_72380 * 0.72))), Value(2.8)})})}), ({ const Value t154700 = K2_72365; ({ const Value t154701[] = {G.BLACK9_2354, Value(0.2)}; invoke(t154700, NM(263), SITE(105430), t154701, uint32_t(2)); }); }), Value(0.7)}; invoke(t154698, NM(276), SITE(105431), t154699, uint32_t(3)); }); });
(void)({ const Value t154702 = P15_72369; ({ const Value t154703[] = {Value((a2_72379 + 0.7)), Value(1.5), Value(1.1), Value(0.8), ({ const Value t154704[] = {K2_72365, ({ const Value t154705[] = {Value((10.0 + j_72378))}; call(r_72368, undefined, t154705, uint32_t(1)); })}; call(G.pane2_2358, undefined, t154704, uint32_t(2)); })}; invoke(t154702, NM(113), SITE(105432), t154703, uint32_t(5)); }); });
(void)({ const Value t154706 = P15_72369; ({ const Value t154707[] = {Value((a2_72379 + (w_72380 * 0.44))), Value(0.65), Value(0.9), Value(1.9), ({ const Value t154708[] = {({ Value t154709 = listed({listed({Value(84.0), Value(142.0), Value(148.0)}), listed({Value(186.0), Value(84.0), Value(66.0)}), listed({Value(206.0), Value(160.0), Value(76.0)})}); element(t154709, j_72378); })}; call(mat5_72370, undefined, t154708, uint32_t(1)); })}; invoke(t154706, NM(113), SITE(105433), t154707, uint32_t(5)); }); });
(void)({ const Value t154710 = P15_72369; ({ const Value t154711[] = {Value((a2_72379 + (w_72380 * 0.76))), Value(1.5), Value(1.0), Value(0.8), ({ const Value t154712[] = {K2_72365, ({ const Value t154713[] = {Value((14.0 + j_72378))}; call(r_72368, undefined, t154713, uint32_t(1)); })}; call(G.pane2_2358, undefined, t154712, uint32_t(2)); })}; invoke(t154710, NM(113), SITE(105434), t154711, uint32_t(5)); }); });
(void)({ const Value t154714 = P15_72369; ({ const Value t154715[] = {Value(((a2_72379 + w_72380) - 0.1)), Value(0.6), Value(1.2), Value(0.12), ({ const Value t154716[] = {listed({Value(90.0), Value(88.0), Value(86.0)})}; call(mat5_72370, undefined, t154716, uint32_t(1)); }), Value(false)}; invoke(t154714, NM(113), SITE(105435), t154715, uint32_t(6)); }); });
if ((j_72378 < 2.0)) {
{
(void)({ const Value t154717 = P15_72369; ({ const Value t154718[] = {listed({listed({Value((a2_72379 + (w_72380 * 0.36))), Value(2.55)}), listed({Value(((a2_72379 + (w_72380 * 0.36)) + 0.3)), Value(2.75)}), listed({Value(((a2_72379 + w_72380) + 0.6)), Value(2.5)}), listed({Value(((a2_72379 + w_72380) + 1.0)), Value(2.15)})}), ({ const Value t154719[] = {({ Value t154720 = listed({listed({Value(206.0), Value(96.0), Value(74.0)}), listed({Value(88.0), Value(150.0), Value(156.0)})}); element(t154720, j_72378); })}; call(mat5_72370, undefined, t154719, uint32_t(1)); })}; invoke(t154717, NM(275), SITE(105436), t154718, uint32_t(2)); }); });
(void)({ const Value t154721 = P15_72369; ({ const Value t154722[] = {listed({listed({listed({Value(((a2_72379 + w_72380) + 0.9)), Value(2.2)}), listed({Value(((a2_72379 + w_72380) + 0.9)), Value(0.0)})})})}; invoke(t154721, NM(276), SITE(105437), t154722, uint32_t(1)); }); });
}
}
}
} }
Value l_72374 = Value(array()); Value bulbs2_72375 = Value(array());
{ double j_72383 = 0.0;
for (; (j_72383 < 3.0); (j_72383 = (j_72383 + 1.0))) {
{
double a2_72384 = ((-17.0) + (j_72383 * 13.0)); double b_72385 = (a2_72384 + 13.0);
{ double e_72386 = 0.0;
for (; (e_72386 <= 8.0); (e_72386 = (e_72386 + 1.0))) {
{
double u_72387 = (e_72386 / 8.0); double y_72388 = (4.3 - (1.1 * std::sin((u_72387 * M_PI))));
(void)({ const Value t154725 = l_72374; ({ const Value t154726[] = {listed({({ const Value t154727[] = {Value(a2_72384), Value(b_72385), Value(u_72387)}; call(G.mix3_261, undefined, t154727, uint32_t(3)); }), Value(y_72388)})}; invoke(t154725, NM(2), SITE(105438), t154726, uint32_t(1)); }); });
(void)({ const Value t154728 = bulbs2_72375; ({ const Value t154729[] = {listed({({ const Value t154730[] = {Value(a2_72384), Value(b_72385), Value(u_72387)}; call(G.mix3_261, undefined, t154730, uint32_t(3)); }), Value((y_72388 - 0.14)), Value(({ double t154731 = e_72386; (t154731 + (j_72383 * 9.0)); }))})}; invoke(t154728, NM(2), SITE(105439), t154729, uint32_t(1)); }); });
}
} }
(void)({ const Value t154732 = P15_72369; ({ const Value t154733[] = {listed({listed({listed({Value(a2_72384), Value(0.0)}), listed({Value(a2_72384), Value(4.3)})})})}; invoke(t154732, NM(276), SITE(105440), t154733, uint32_t(1)); }); });
}
} }
(void)({ const Value t154734 = P15_72369; ({ const Value t154735[] = {listed({l_72374}), ({ const Value t154736 = K2_72365; ({ const Value t154737[] = {G.BLACK9_2354, Value(0.4)}; invoke(t154736, NM(263), SITE(105441), t154737, uint32_t(2)); }); }), Value(0.7)}; invoke(t154734, NM(276), SITE(105442), t154735, uint32_t(3)); }); });
if (less(get(L5_72372, NM(224), SITE(105443)), Value(0.01), 1)) {
for (Walk t154738(bulbs2_72375); t154738.next();) { const Value t154739 = listOf(t154738.now()); Value a2_72389 = element(t154739, 0.0); Value b_72390 = element(t154739, 1.0); Value e_72391 = element(t154739, 2.0);
{
(void)({ const Value t154743 = ({ const Value t154740 = K2_72365; ({ const Value t154741[] = {({ Value t154742 = listed({listed({Value(255.0), Value(210.0), Value(140.0)}), listed({Value(255.0), Value(140.0), Value(110.0)}), listed({Value(150.0), Value(220.0), Value(190.0)})}); element(t154742, Jmod(num(e_72391), 3.0)); }), get(L5_72372, NM(224), SITE(105444))}; invoke(t154740, NM(263), SITE(105445), t154741, uint32_t(2)); }); }); set(c2_72371, NM(27), t154743, SITE(105446)); t154743; });
(void)({ const Value t154744 = c2_72371; ({ const Value t154745[] = {Value((num(({ const Value t154746 = P15_72369; ({ const Value t154747[] = {a2_72389}; invoke(t154746, NM(114), SITE(105447), t154747, uint32_t(1)); }); })) - 0.9)), Value((num(({ const Value t154748 = P15_72369; ({ const Value t154749[] = {b_72390}; invoke(t154748, NM(271), SITE(105448), t154749, uint32_t(1)); }); })) - 0.9)), Value(1.9), Value(1.9)}; invoke(t154744, NM(46), SITE(105449), t154745, uint32_t(4)); }); });
}
}
}
Value pink_72376 = ({ const Value t154750[] = {listed({Value(220.0), Value(122.0), Value(140.0)})}; call(mat5_72370, undefined, t154750, uint32_t(1)); });
for (Walk t154751(listed({Value(21.6), Value(23.0)})); t154751.next();) { Value a2_72392 = t154751.now();
{
(void)({ const Value t154752 = P15_72369; ({ const Value t154753[] = {listed({listed({listed({a2_72392, Value(0.0)}), listed({a2_72392, Value(0.6)})})})}; invoke(t154752, NM(276), SITE(105450), t154753, uint32_t(1)); }); });
(void)({ const Value t154754 = P15_72369; ({ const Value t154755[] = {listed({listed({Value((num(a2_72392) - 0.32)), Value(0.62)}), listed({add(a2_72392, Value(0.1)), Value(0.9)}), listed({add(a2_72392, Value(0.26)), Value(0.74)}), listed({add(a2_72392, Value(0.06)), Value(0.56)})}), pink_72376, Value(false)}; invoke(t154754, NM(275), SITE(105451), t154755, uint32_t(3)); }); });
(void)({ const Value t154756 = P15_72369; ({ const Value t154757[] = {listed({listed({listed({add(a2_72392, Value(0.2)), Value(0.74)}), listed({add(a2_72392, Value(0.34)), Value(1.02)}), listed({add(a2_72392, Value(0.22)), Value(1.18)}), listed({add(a2_72392, Value(0.4)), Value(1.12)})})}), pink_72376, Value(1.3)}; invoke(t154756, NM(276), SITE(105452), t154757, uint32_t(3)); }); });
}
}
double camp2_72377 = ({ Value t154761 = ({ const Value t154758[] = {K2_72365, ({ const Value t154759[] = {Value(66.0)}; call(r_72368, undefined, t154759, uint32_t(1)); }), Value(0.0), Value((-4.0))}; call(G.night__2391, undefined, t154758, uint32_t(4)); }); (num(t154761) * (1.0 - num(({ const Value t154760[] = {get(get(K2_72365, NM(151), SITE(105453)), NM(134), SITE(105454)), Value(0.04), Value(0.16)}; call(G.ease_263, undefined, t154760, uint32_t(3)); })))); });
(void)({ const Value t154762[] = {K2_72365, Value(camp2_72377), Value(function(w11559, "", 0, {i_72366, K2_72365, P15_72369, T6_72367, L5_72372}, 2))}; call(G.shown_2392, undefined, t154762, uint32_t(3)); });
(void)({ const Value t154763[] = {K2_72365, Value(((1.0 - num(({ const Value t154764[] = {K2_72365, ({ const Value t154765[] = {Value(66.0)}; call(r_72368, undefined, t154765, uint32_t(1)); }), Value(2.0), Value((-2.0))}; call(G.night__2391, undefined, t154764, uint32_t(4)); }))) * (1.0 - camp2_72377))), Value(function(w11560, "", 0, {K2_72365, i_72366}, 2))}; call(G.shown_2392, undefined, t154763, uint32_t(3)); });
return undefined;
}
// tiedhorse 71782
Value w11607(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72644 = c[0]; Value q2_72645 = c[1]; Value T6_72646 = c[2]; 
Value P15_72647 = ({ const Value t155584[] = {K2_72644, q2_72645, T6_72646}; call(G.straight_2396, undefined, t155584, uint32_t(3)); }); Value wood5_72648 = ({ const Value t155585 = T6_72646; ({ const Value t155586[] = {listed({Value(128.0), Value(94.0), Value(66.0)})}; invoke(t155585, NM(182), SITE(106060), t155586, uint32_t(1)); }); });
(void)({ const Value t155587 = P15_72647; ({ const Value t155588[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(1.1)})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.6), Value(1.1)})}), listed({listed({Value((-1.6)), Value(1.0)}), listed({Value(1.8), Value(1.0)})})}), wood5_72648, Value(Jmax(1.6, (0.1 * num(get(T6_72646, NM(265), SITE(106061))))))}; invoke(t155587, NM(276), SITE(106062), t155588, uint32_t(3)); }); });
{ double j_72649 = 0.0;
for (; ({ double t155592 = j_72649; (t155592 < (1.0 + double(i32((num(({ const Value t155590 = T6_72646; ({ const Value t155591[] = {Value(1.0)}; invoke(t155590, NM(158), SITE(106063), t155591, uint32_t(1)); }); })) * 1.6)) | i32(0.0)))); }); (j_72649 = (j_72649 + 1.0))) {
(void)({ const Value t155593 = K2_72644; ({ const Value t155594[] = {TX(2083), Value(({ double t155595 = (num(get(q2_72645, NM(78), SITE(106064))) - 1.2); (t155595 + (j_72649 * 2.6)); })), add(get(q2_72645, NM(139), SITE(106065)), Value(0.4)), made(SHAPE(1839), {Value((truthy(j_72649) ? (-1.0) : 1.0)), Value(0.28), ({ Value t155598 = listed({TX(7846), TX(7847), TX(800)}); element(t155598, double(i32((num(({ const Value t155596 = T6_72646; ({ const Value t155597[] = {Value((2.0 + j_72649))}; invoke(t155596, NM(158), SITE(106066), t155597, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), TX(7849), Value(({ double t155599 = (num(get(K2_72644, NM(154), SITE(106067))) * 1.6); (t155599 + j_72649); }))})}; invoke(t155593, NM(1114), SITE(106068), t155594, uint32_t(4)); }); });
} }
if (less(({ const Value t155600 = T6_72646; ({ const Value t155601[] = {Value(5.0)}; invoke(t155600, NM(158), SITE(106069), t155601, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t155602 = K2_72644; ({ const Value t155603[] = {add(get(q2_72645, NM(78), SITE(106070)), Value(3.0)), get(q2_72645, NM(139), SITE(106071)), ({ Obj* t155604 = object(3); copyInto(t155604, ({ const Value t155605[] = {K2_72644, Value(Jmod(num(get(q2_72645, NM(141), SITE(106072))), 61.0))}; call(G.cowboy_2398, undefined, t155605, uint32_t(2)); })); t155604->put(NM(144), TX(70)); t155604->put(NM(145), Value((-1.0))); Value{t155604}; })}; invoke(t155602, NM(157), SITE(106073), t155603, uint32_t(3)); }); });
}
return undefined;
}
// function 72262
Value w11653(const Call& c) { Globals& G = *now_; (void)c;     Value q2_72886 = c[0]; Value i_72887 = c[1]; 
return ({ const Value t156322[] = {q2_72886, element(listed({Value(138.0), Value(124.0), Value(98.0)}), i_72887), Value(0.6)}; call(G.mix3_261, undefined, t156322, uint32_t(3)); });
}
// share3 72319
Value w11666(const Call& c) { (void)c;     Value K2_72969 = c[0]; Value k_72970 = c[1]; 
return Value(function(w11667, "", 1, {K2_72969, k_72970}, 2));
}
// function 74454
Value w11818(const Call& c) { (void)c;     Value a2_73581 = c[0]; Value b_73582 = c[1]; 
return Value(({ Value t157522 = element(b_73582, 1.0); (num(t157522) - num(element(a2_73581, 1.0))); }));
}
// function 74719
Value w11840(const Call& c) { (void)c;   const Value K2_73736 = c.fn->held_()[0]; const Value i_73737 = c.fn->held_()[1];  Value X_73743 = c[0]; 
return ({ const Value t157973 = get(K2_73736, NM(79), SITE(107456)); ({ const Value t157974[] = {X_73743, Value((num(get(i_73737, NM(139), SITE(107457))) - 1.0))}; invoke(t157973, NM(54), SITE(107458), t157974, uint32_t(2)); }); });
}
// chair 75613
Value w11923(const Call& c) { (void)c;     Value K2_74253 = c[0]; Value X_74254 = c[1]; Value z_74255 = c[2]; Value d_74256 = c[3]; Value t159526 = c[4]; if (t159526.undef()) t159526 = Value(0.0); Value i_74257 = t159526; 
const Value t159527 = K2_74253; needObject(t159527); Value c2_74258 = get(t159527, NM(160), SITE(108384)); double m3_74259 = ({ Value t159528 = get(K2_74253, NM(202), SITE(108385)); (num(t159528) / num(add(z_74255, get(K2_74253, NM(314), SITE(108386))))); }); Value x_74260 = ({ const Value t159529 = K2_74253; ({ const Value t159530[] = {X_74254, z_74255}; invoke(t159529, NM(323), SITE(108387), t159530, uint32_t(2)); }); }); Value y_74261 = (less(z_74255, Value(52.0), 0) ? ({ const Value t159531 = K2_74253; ({ const Value t159532[] = {({ const Value t159533 = get(K2_74253, NM(150), SITE(108388)); ({ const Value t159534[] = {X_74254}; invoke(t159533, NM(42), SITE(108389), t159534, uint32_t(1)); }); }), z_74255}; invoke(t159531, NM(324), SITE(108390), t159532, uint32_t(2)); }); }) : add(({ const Value t159535 = K2_74253; ({ const Value t159536[] = {({ const Value t159537 = get(K2_74253, NM(79), SITE(108391)); ({ const Value t159538[] = {X_74254, z_74255}; invoke(t159537, NM(54), SITE(108392), t159538, uint32_t(2)); }); }), z_74255}; invoke(t159535, NM(324), SITE(108393), t159536, uint32_t(2)); }); }), Value(1.0))); Value q2_74262 = element(listed({listed({Value(176.0), Value(70.0), Value(54.0)}), listed({Value(70.0), Value(100.0), Value(130.0)}), listed({Value(96.0), Value(116.0), Value(76.0)}), listed({Value(196.0), Value(156.0), Value(84.0)})}), double(i32(std::fabs(num(i_74257))) & i32(3.0)));
(void)({ const Value t159539 = c2_74258; invoke(t159539, NM(35), SITE(108394), nullptr, uint32_t(0)); });
(void)({ const Value t159540 = TX(91); set(c2_74258, NM(178), t159540, SITE(108395)); t159540; });
(void)({ Value t159541 = listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.34), Value(0.42)})}); f11924(t159541, Jmax(0.7, (0.035 * m3_74259)), listed({Value(120.0), Value(122.0), Value(122.0)}), c2_74258, x_74260, d_74256, m3_74259, y_74261, K2_74253); });
(void)({ Value t159542 = listed({listed({Value(0.3), Value(0.0)}), listed({Value((-0.2)), Value(0.42)})}); f11924(t159542, Jmax(0.7, (0.035 * m3_74259)), listed({Value(120.0), Value(122.0), Value(122.0)}), c2_74258, x_74260, d_74256, m3_74259, y_74261, K2_74253); });
(void)f11924(listed({listed({Value((-0.3)), Value(0.92)}), listed({Value((-0.18)), Value(0.42)}), listed({Value(0.32), Value(0.42)})}), Jmax(1.1, (0.07 * m3_74259)), q2_74262, c2_74258, x_74260, d_74256, m3_74259, y_74261, K2_74253);
(void)({ const Value t159543 = c2_74258; invoke(t159543, NM(40), SITE(108396), nullptr, uint32_t(0)); });
return undefined;
}
// lowjets 75809
Value w11957(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74430 = c[0]; Value q2_74431 = c[1]; Value T6_74432 = c[2]; 
double w_74433 = 900.0; double t_74434 = Jmod(({ double t159872 = (num(get(K2_74430, NM(154), SITE(108657))) * 150.0); (t159872 + (num(({ const Value t159870 = T6_74432; ({ const Value t159871[] = {Value(1.0)}; invoke(t159870, NM(158), SITE(108658), t159871, uint32_t(1)); }); })) * 9000.0)); }), 9000.0); double d_74435 = (less(({ const Value t159873 = T6_74432; ({ const Value t159874[] = {Value(2.0)}; invoke(t159873, NM(158), SITE(108659), t159874, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double e_74436 = 0.0;
for (; (e_74436 < 2.0); (e_74436 = (e_74436 + 1.0))) {
{
Value X_74437 = ({ Value t159876 = get(q2_74431, NM(78), SITE(108660)); add(t159876, Value((d_74435 * ((t_74434 - w_74433) - (e_74436 * 46.0))))); }); double a2_74438 = std::fabs((num(X_74437) - num(get(q2_74431, NM(78), SITE(108661)))));
if ((a2_74438 > w_74433)) {
continue;
}
const Value t159885 = listOf(listed({({ const Value t159877 = K2_74430; ({ const Value t159878[] = {X_74437, get(q2_74431, NM(139), SITE(108662))}; invoke(t159877, NM(323), SITE(108663), t159878, uint32_t(2)); }); }), ({ const Value t159879 = K2_74430; ({ const Value t159880[] = {({ Value t159884 = ({ Value t159883 = add(({ const Value t159881 = get(K2_74430, NM(79), SITE(108664)); ({ const Value t159882[] = {X_74437, get(q2_74431, NM(139), SITE(108665))}; invoke(t159881, NM(54), SITE(108666), t159882, uint32_t(2)); }); }), Value(46.0)); add(t159883, Value((6.0 * std::sin((num(X_74437) / 160.0))))); }); add(t159884, Value((e_74436 * 7.0))); }), get(q2_74431, NM(139), SITE(108667))}; invoke(t159879, NM(324), SITE(108668), t159880, uint32_t(2)); }); })})); Value x_74439 = element(t159885, 0.0); Value y_74440 = element(t159885, 1.0); Value P15_74441 = ({ Value t159887 = ({ Obj* t159886 = object(3); copyInto(t159886, T6_74432); t159886->put(NM(7), x_74439); t159886->put(NM(8), y_74440); Value{t159886}; }); f139(K2_74430, t159887, made(SHAPE(260), {Value(d_74435)})); });
(void)({ const Value t159888 = get(K2_74430, NM(160), SITE(108669)); const Value t159890 = get(t159888, NM(30), SITE(108670)); const double t159891 = (num(t159890) * (1.0 - num(({ const Value t159892[] = {Value(a2_74438), Value((w_74433 * 0.8)), Value(w_74433)}; call(G.ease_263, undefined, t159892, uint32_t(3)); })))); set(t159888, NM(30), Value(t159891), SITE(108671)); t159891; });
(void)({ const Value t159893 = P15_74441; ({ const Value t159894[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.8)}), listed({Value((-2.0)), Value(1.0)}), listed({Value(0.0), Value(1.6)}), listed({Value(2.4), Value(1.2)}), listed({Value(8.6), Value(0.3)}), listed({Value(2.0), Value((-0.4))}), listed({Value((-6.0)), Value((-0.4))})}), listed({Value(112.0), Value(120.0), Value(128.0)})}; invoke(t159893, NM(275), SITE(108672), t159894, uint32_t(2)); }); });
(void)({ const Value t159895 = P15_74441; ({ const Value t159896[] = {listed({listed({Value((-7.4)), Value(0.5)}), listed({Value((-8.4)), Value(3.4)}), listed({Value((-6.8)), Value(3.4)}), listed({Value((-4.4)), Value(0.8)})}), listed({Value(100.0), Value(108.0), Value(116.0)})}; invoke(t159895, NM(275), SITE(108673), t159896, uint32_t(2)); }); });
(void)({ const Value t159897 = P15_74441; ({ const Value t159898[] = {listed({listed({Value((-5.0)), Value((-0.1))}), listed({Value((-6.4)), Value((-0.8))}), listed({Value(1.4), Value(0.0)})}), listed({Value(92.0), Value(100.0), Value(108.0)}), Value(false)}; invoke(t159897, NM(275), SITE(108674), t159898, uint32_t(3)); }); });
if (less(get(get(K2_74430, NM(192), SITE(108675)), NM(224), SITE(108676)), Value(0.2), 1)) {
{
(void)({ const Value t159899 = P15_74441; ({ const Value t159900[] = {Value((-8.2)), Value(0.3), Value(3.0), listed({Value(255.0), Value(176.0), Value(90.0)}), Value(0.95)}; invoke(t159899, NM(287), SITE(108677), t159900, uint32_t(5)); }); });
(void)({ const Value t159901 = P15_74441; ({ const Value t159902[] = {Value(8.0), Value(0.3), Value(1.6), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t159901, NM(287), SITE(108678), t159902, uint32_t(5)); }); });
}
}
(void)({ const Value t159903 = get(K2_74430, NM(160), SITE(108679)); const Value t159905 = get(t159903, NM(30), SITE(108680)); const double t159906 = (num(t159905) / Jmax(0.001, (1.0 - num(({ const Value t159907[] = {Value(a2_74438), Value((w_74433 * 0.8)), Value(w_74433)}; call(G.ease_263, undefined, t159907, uint32_t(3)); }))))); set(t159903, NM(30), Value(t159906), SITE(108681)); t159906; });
}
} }
return undefined;
}
// R5 76462
Value f12029(Value l_74821) { 
return ({ const Value t160834 = l_74821; ({ const Value t160835[] = {Value(function(w12030, "", 1, {}, 2))}; invoke(t160834, NM(16), SITE(109235), t160835, uint32_t(1)); }); });
}
// roping 76684
Value w12056(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74972 = c[0]; Value q2_74973 = c[1]; Value T6_74974 = c[2]; 
Value g_74975 = ({ const Value t161187[] = {K2_74972, Value(60.0), Value(5.4), Value((num(({ const Value t161188 = T6_74974; ({ const Value t161189[] = {Value(1.0)}; invoke(t161188, NM(158), SITE(109448), t161189, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_473, undefined, t161187, uint32_t(4)); }); Value d_74976 = ({ const Value t161190 = get(g_74975, NM(145), SITE(109449)); truthy(t161190) ? t161190 : Value(1.0); });
(void)({ const Value t161191 = K2_74972; ({ const Value t161192[] = {TX(1971), ({ Value t161194 = ({ Value t161193 = get(q2_74973, NM(78), SITE(109450)); add(t161193, get(g_74975, NM(7), SITE(109451))); }); add(t161194, Value((num(d_74976) * 6.0))); }), get(q2_74973, NM(139), SITE(109452)), made(SHAPE(501), {d_74976, Value((num(get(K2_74972, NM(154), SITE(109453))) * 9.0)), TX(8184), TX(7851)})}; invoke(t161191, NM(1114), SITE(109454), t161192, uint32_t(4)); }); });
{ double e_74980 = 0.0;
for (; (e_74980 < 2.0); (e_74980 = (e_74980 + 1.0))) {
(void)({ double t161197 = ({ Value t161196 = get(g_74975, NM(7), SITE(109455)); (num(t161196) - ((num(d_74976) * e_74980) * 4.0)); }); f2872(K2_74972, q2_74973, t161197, d_74976, 5.4, T6_74974, e_74980); });
} }
Value P15_74977 = f139(K2_74972, T6_74974, made(SHAPE(260), {Value(1.0)})); Value a2_74978 = ({ Value t161198 = get(g_74975, NM(7), SITE(109456)); add(t161198, Value((0.42 * num(d_74976)))); }); double w_74979 = (num(get(K2_74972, NM(154), SITE(109457))) * 7.0);
(void)({ const Value t161199 = P15_74977; ({ const Value t161200[] = {listed({listed({listed({({ Value t161201 = get(g_74975, NM(7), SITE(109458)); add(t161201, Value((0.02 * num(d_74976)))); }), Value(2.1)}), listed({({ Value t161202 = get(g_74975, NM(7), SITE(109459)); add(t161202, Value((0.3 * num(d_74976)))); }), Value(2.24)}), listed({a2_74978, Value(2.62)})})}), get(P15_74977, NM(269), SITE(109460)), Value(Jmax(2.0, (0.15 * num(get(T6_74974, NM(265), SITE(109461))))))}; invoke(t161199, NM(276), SITE(109462), t161200, uint32_t(3)); }); });
(void)({ const Value t161203 = P15_74977; ({ const Value t161204[] = {listed({listed({listed({({ Value t161205 = get(g_74975, NM(7), SITE(109463)); add(t161205, Value((0.02 * num(d_74976)))); }), Value(2.1)}), listed({({ Value t161206 = get(g_74975, NM(7), SITE(109464)); add(t161206, Value((0.3 * num(d_74976)))); }), Value(2.24)}), listed({a2_74978, Value(2.62)})})}), listed({Value(150.0), Value(74.0), Value(58.0)}), Value(Jmax(1.2, (0.1 * num(get(T6_74974, NM(265), SITE(109465))))))}; invoke(t161203, NM(276), SITE(109466), t161204, uint32_t(3)); }); });
(void)({ const Value t161207 = P15_74977; ({ const Value t161208[] = {listed({listed({listed({a2_74978, Value(2.62)}), listed({add(a2_74978, Value((0.4 * num(d_74976)))), Value(3.0)})}), ({ const Value t161209 = global(NM(175), SITE(109467)); ({ const Value t161210[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w12057, "", 2, {a2_74978, d_74976, Value(w_74979)}, 2))}; invoke(t161209, NM(131), SITE(109468), t161210, uint32_t(2)); }); })}), listed({Value(226.0), Value(210.0), Value(170.0)}), Value(0.9)}; invoke(t161207, NM(276), SITE(109469), t161208, uint32_t(3)); }); });
return undefined;
}
// function 77638
Value w12136(const Call& c) { (void)c;   const Value first4_75511 = c.fn->held_()[0];  Value K2_75512 = c[0]; Value n3_75513 = c[1]; Value z_75514 = c[2]; Value i0_75515 = c[3]; Value N9_75516 = c[4]; Value x02_75517 = c[5]; Value dx_75518 = c[6]; Value SP_75519 = c[7]; Value Y_75520 = c[8]; 
bool wet7_75521 = (equal(get(({ Value t162709 = get(K2_75512, NM(400), SITE(110400)); element(t162709, get(K2_75512, NM(401), SITE(110401))); }), NM(1641), SITE(110402)), TX(2044)) || equal(get(({ Value t162710 = get(K2_75512, NM(400), SITE(110403)); element(t162710, get(K2_75512, NM(403), SITE(110404))); }), NM(1641), SITE(110405)), TX(2044)));
if (wet7_75521) {
(void)f2856(K2_75512, n3_75513, z_75514, i0_75515, N9_75516, x02_75517, dx_75518, SP_75519, Y_75520);
}
(void)({ const Value t162711[] = {K2_75512, n3_75513, z_75514, i0_75515, N9_75516, x02_75517, dx_75518, SP_75519, Y_75520}; call(first4_75511, undefined, t162711, uint32_t(9)); });
if (!wet7_75521) {
(void)f2856(K2_75512, n3_75513, z_75514, i0_75515, N9_75516, x02_75517, dx_75518, SP_75519, Y_75520);
}
(void)f2865(K2_75512, z_75514, i0_75515, N9_75516, x02_75517, dx_75518);
if (equal(z_75514, Value(900.0))) {
(void)f2886(K2_75512);
}
(void)f2888(K2_75512, z_75514);
if (equal(z_75514, Value(95.0))) {
(void)f2897(K2_75512);
}
return undefined;
}
// quiver 78376
Value w12192(const Call& c) { Globals& G = *now_; (void)c;     Value s2_75810 = c[0]; 
Value L5_75812 = Value(array()); Value W9_75813 = listed({listed({listed({Value((-0.09)), Value(0.0)}), listed({Value((-0.055)), Value(0.3)}), listed({Value((-0.04)), Value(0.5)}), listed({Value(0.04), Value(0.5)}), listed({Value(0.055), Value(0.3)}), listed({Value(0.09), Value(0.0)})})});
for (Walk t163024(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t163024.next();) { Value d_75826 = t163024.now();
(void)f12194(0.0, 0.46, (num(d_75826) * 0.5), 0.19, 2.0, W9_75813, L5_75812, s2_75810);
}
return ({ const Value t163025[] = {L5_75812, W9_75813}; call(G.many2_2587, undefined, t163025, uint32_t(2)); });
}
// sacks 78656
Value w12236(const Call& c) { (void)c;     Value c2_75919 = c[0]; Value a2_75920 = c[1]; Value b_75921 = c[2]; Value y_75922 = c[3]; 
{ double r_75923 = 0.0;
for (; (r_75923 < 3.0); (r_75923 = (r_75923 + 1.0))) {
{ Value x_75924 = add(a2_75920, Value((r_75923 * 0.22)));
for (; ({ Value t163205 = x_75924; less(t163205, Value(({ double t163204 = (num(b_75921) - 0.4); (t163204 - (r_75923 * 0.2)); })), 0); }); (void)(x_75924 = add(x_75924, Value(0.56)))) {
{
Value Y_75925 = add(y_75922, Value((r_75923 * 0.24)));
(void)({ const Value t163206 = c2_75919; ({ const Value t163207[] = {add(x_75924, Value(0.06)), Y_75925}; invoke(t163206, NM(187), SITE(110551), t163207, uint32_t(2)); }); });
(void)({ const Value t163208 = c2_75919; ({ const Value t163209[] = {Value((num(x_75924) - 0.03)), add(Y_75925, Value(0.12)), add(x_75924, Value(0.08)), add(Y_75925, Value(0.24))}; invoke(t163208, NM(243), SITE(110552), t163209, uint32_t(4)); }); });
(void)({ const Value t163210 = c2_75919; ({ const Value t163211[] = {add(x_75924, Value(0.48)), add(Y_75925, Value(0.24))}; invoke(t163210, NM(186), SITE(110553), t163211, uint32_t(2)); }); });
(void)({ const Value t163212 = c2_75919; ({ const Value t163213[] = {add(x_75924, Value(0.58)), add(Y_75925, Value(0.12)), add(x_75924, Value(0.48)), Y_75925}; invoke(t163212, NM(243), SITE(110554), t163213, uint32_t(4)); }); });
(void)({ const Value t163214 = c2_75919; invoke(t163214, NM(185), SITE(110555), nullptr, uint32_t(0)); });
}
} }
} }
return Value(true);
}
// each 78835
Value w12276(const Call& c) { (void)c;     Value j_76082 = c[0]; 
return made(SHAPE(1941), {Value(!(Jmod(num(j_76082), 3.0) == 0.0))});
}
// oryxes 78861
Value w12285(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76106 = c[0]; Value q2_76107 = c[1]; Value T6_76108 = c[2]; 
if (less(({ const Value t163467 = T6_76108; ({ const Value t163468[] = {Value(2.0)}; invoke(t163467, NM(158), SITE(110717), t163468, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)f2926(K2_76106, q2_76107, T6_76108, TX(8355), Value(3.0), 4.6, 1.2, 110.0, undefined);
} else {
(void)({ Value t163470 = ({ const Value t163469[] = {T6_76108, Value(1.0), Value(2.0), Value(7.0)}; call(G.some_2631, undefined, t163469, uint32_t(4)); }); f2924(K2_76106, q2_76107, T6_76108, TX(8355), t163470, 22.0, made(SHAPE(1951), {Value(0.1)})); });
}
return undefined;
}
// top3 79840
double f12407(double a2_76797, double h4_76789, Value i_76780) { Globals& G = *now_; 
return ((h4_76789 * (1.0 - (0.28 * Jpow(std::fabs(a2_76797), 1.6)))) + (6.0 * num(({ const Value t165696[] = {get(i_76780, NM(137), SITE(112237)), Value(3.0), Value((a2_76797 * 5.0))}; call(G.noise_265, undefined, t165696, uint32_t(3)); }))));
}
// mat5 80433
Value f12431(Value q2_76956, Value K2_76946, Value T6_76949) { 
return ({ const Value t166255 = K2_76946; ({ const Value t166256[] = {({ const Value t166257 = T6_76949; ({ const Value t166258[] = {q2_76956}; invoke(t166257, NM(832), SITE(112571), t166258, uint32_t(1)); }); })}; invoke(t166255, NM(263), SITE(112572), t166256, uint32_t(1)); }); });
}
Value w12431(const Call& c) { (void)c; const Value K2_76946 = c.fn->held_()[0]; const Value T6_76949 = c.fn->held_()[1]; return Value(f12431(c[0], K2_76946, T6_76949)); }
// X 80559
double f12443(Value e_77024, Value i_77014, Value w_77016, double n3_77019) { 
return ({ double t166406 = (num(get(i_77014, NM(78), SITE(112665))) - num(w_77016)); (t166406 + (((2.0 * num(w_77016)) * num(e_77024)) / n3_77019)); });
}
// K_ 80689
Value w12470(const Call& c) { Globals& G = *now_; (void)c;     Value S37_77101 = c[0]; Value a2_77102 = c[1]; 
return ({ const Value t166554 = get(S37_77101, NM(1157), SITE(112763)); ({ const Value t166555[] = {G.BLACK11_2669, a2_77102}; invoke(t166554, NM(263), SITE(112764), t166555, uint32_t(2)); }); });
}
// function 81221
Value w12540(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_77314 = c.fn->held_()[0]; const Value mat5_77313 = c.fn->held_()[1]; const Value K2_77309 = c.fn->held_()[2]; const Value i_77310 = c.fn->held_()[3]; const Value z_77312 = c.fn->held_()[4];   
{ double e_77317 = 0.0;
for (; (e_77317 < 4.0); (e_77317 = (e_77317 + 1.0))) {
{
double x_77318 = ((-3.6) + (e_77317 * 1.1));
(void)({ const Value t167272 = P15_77314; ({ const Value t167273[] = {listed({listed({Value((x_77318 - 0.7)), Value(0.0)}), listed({Value((x_77318 - 0.5)), Value(0.8)}), listed({Value(x_77318), Value(1.1)}), listed({Value((x_77318 + 0.5)), Value(0.8)}), listed({Value((x_77318 + 0.7)), Value(0.0)})}), ({ const Value t167274[] = {listed({Value((112.0 + (8.0 * e_77317))), Value(146.0), Value(70.0)})}; call(mat5_77313, undefined, t167274, uint32_t(1)); })}; invoke(t167272, NM(275), SITE(113184), t167273, uint32_t(2)); }); });
}
} }
{ double e_77319 = 0.0;
for (; (e_77319 < 7.0); (e_77319 = (e_77319 + 1.0))) {
{
double u_77320 = Jmod(({ double t167278 = (num(get(K2_77309, NM(154), SITE(113185))) * 0.05); (t167278 + (({ double t167277 = e_77319; (t167277 + (0.7 * num(({ const Value t167276[] = {get(i_77310, NM(137), SITE(113186)), Value(e_77319), Value(41.0)}; call(G.hash_264, undefined, t167276, uint32_t(3)); })))); }) / 7.0)); }), 1.0); bool back6_77321 = (u_77320 > 0.5); double x_77322 = ((-14.0) + (15.0 * (back6_77321 ? (2.0 - (2.0 * u_77320)) : (2.0 * u_77320))));
(void)({ const Value t167279 = K2_77309; ({ const Value t167280[] = {add(get(i_77310, NM(78), SITE(113187)), Value(x_77322)), Value(({ double t167281 = (num(z_77312) - 1.8); (t167281 - (0.3 * double(i32(e_77319) & i32(1.0)))); })), ({ Obj* t167282 = object(3); copyInto(t167282, ({ const Value t167283 = K2_77309; ({ const Value t167284[] = {Value(double(i32(num(({ Value t167285 = get(i_77310, NM(137), SITE(113188)); add(t167285, Value(e_77319)); }))) & i32(1023.0)))}; invoke(t167283, NM(379), SITE(113189), t167284, uint32_t(1)); }); })); t167282->put(NM(145), Value((back6_77321 ? (-1.0) : 1.0))); t167282->put(NM(142), Value(({ double t167286 = (num(get(K2_77309, NM(154), SITE(113190))) * 5.0); (t167286 + e_77319); }))); Value{t167282}; })}; invoke(t167279, NM(157), SITE(113191), t167280, uint32_t(3)); }); });
if (!back6_77321) {
(void)({ const Value t167287 = P15_77314; ({ const Value t167288[] = {listed({listed({Value((x_77322 - 0.36)), Value(1.7)}), listed({Value((x_77322 - 0.3)), Value(2.1)}), listed({Value((x_77322 + 0.3)), Value(2.1)}), listed({Value((x_77322 + 0.36)), Value(1.7)})}), ({ const Value t167289[] = {(truthy(double(i32(e_77319) & i32(1.0))) ? listed({Value(126.0), Value(147.0), Value(90.0)}) : listed({Value(214.0), Value(202.0), Value(172.0)}))}; call(mat5_77313, undefined, t167289, uint32_t(1)); })}; invoke(t167287, NM(275), SITE(113192), t167288, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// function 82595
Value w12644(const Call& c) { (void)c;   const Value q2_77931 = c.fn->held_()[0]; Box* j_77928 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_77932 = c[0]; Value e_77933 = c[1]; 
return ({ const Value t168712[] = {add(s2_77932, Value((num(j_77928->v) * 7.0))), e_77933}; call(q2_77931, undefined, t168712, uint32_t(2)); });
}
// walkers 83467
Value w12711(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78593 = c[0]; Value q2_78594 = c[1]; Value T6_78595 = c[2]; 
const Value t170625 = T6_78595; needObject(t170625); Value r_78596 = get(t170625, NM(158), SITE(115345)); double dir_78597 = (less(({ const Value t170626[] = {Value(1.0)}; call(r_78596, undefined, t170626, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_78598 = (Jmod(({ double t170628 = (num(get(K2_78593, NM(154), SITE(115346))) * 1.1); (t170628 + (num(({ const Value t170627[] = {Value(2.0)}; call(r_78596, undefined, t170627, uint32_t(1)); })) * 60.0)); }), 70.0) - 35.0); Value X_78599 = add(get(q2_78594, NM(78), SITE(115347)), Value((dir_78597 * u_78598))); const Value t170630 = listOf(({ const Value t170629[] = {K2_78593, X_78599, get(q2_78594, NM(139), SITE(115348))}; call(G.foot4_2754, undefined, t170629, uint32_t(3)); })); Value x_78600 = element(t170630, 0.0); Value y_78601 = element(t170630, 1.0); Value m3_78602 = element(t170630, 2.0); Value P15_78603 = ({ const Value t170631[] = {K2_78593, x_78600, y_78601, m3_78602, get(T6_78595, NM(269), SITE(115349)), Value(dir_78597)}; call(G.pen5_2707, undefined, t170631, uint32_t(6)); }); Value f3_78604 = get(T6_78595, NM(182), SITE(115350)); double k_78605 = double(i32((num(({ const Value t170632[] = {Value(6.0)}; call(r_78596, undefined, t170632, uint32_t(1)); })) * 5.0)) | i32(0.0));
if (less(({ const Value t170633[] = {Value(3.0)}; call(r_78596, undefined, t170633, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t170634[] = {K2_78593, X_78599, get(q2_78594, NM(139), SITE(115351)), get(q2_78594, NM(141), SITE(115352)), made(SHAPE(1411), {Value((u_78598 * 4.2)), Value(dir_78597)})}; call(G.farmer_2756, undefined, t170634, uint32_t(5)); });
if (less(m3_78602, Value(3.0), 1)) {
{
double b_78606 = (0.05 * std::sin((u_78598 * 8.4)));
(void)({ const Value t170635 = P15_78603; ({ const Value t170636[] = {listed({listed({Value((-1.1)), Value((1.34 + b_78606))}), listed({Value(0.0), Value(1.5), Value(1.1), Value((1.34 + b_78606))})}), null, ({ const Value t170637[] = {listed({Value(150.0), Value(120.0), Value(82.0)})}; call(f3_78604, undefined, t170637, uint32_t(1)); })}; invoke(t170635, NM(522), SITE(115353), t170636, uint32_t(3)); }); });
for (Walk t170638(listed({Value((-1.1)), Value(1.1)})); t170638.next();) { Value a2_78607 = t170638.now();
{
(void)({ const Value t170639 = P15_78603; ({ const Value t170640[] = {listed({listed({listed({a2_78607, Value((1.34 + b_78606))}), listed({Value((num(a2_78607) - 0.26)), Value((0.5 + b_78606))})}), listed({listed({a2_78607, Value((1.34 + b_78606))}), listed({add(a2_78607, Value(0.26)), Value((0.5 + b_78606))})})}), get(T6_78595, NM(269), SITE(115354)), Value(0.7)}; invoke(t170639, NM(276), SITE(115355), t170640, uint32_t(3)); }); });
(void)({ const Value t170641 = P15_78603; ({ const Value t170642[] = {listed({listed({Value((num(a2_78607) - 0.34)), Value((0.5 + b_78606))}), listed({a2_78607, Value((0.2 + b_78606)), add(a2_78607, Value(0.34)), Value((0.5 + b_78606))})}), ({ const Value t170643[] = {listed({Value(180.0), Value(144.0), Value(96.0)})}; call(f3_78604, undefined, t170643, uint32_t(1)); })}; invoke(t170641, NM(522), SITE(115356), t170642, uint32_t(2)); }); });
(void)({ const Value t170644 = P15_78603; ({ const Value t170645[] = {({ const Value t170646[] = {Value(k_78605), a2_78607, Value((0.56 + b_78606)), Value(0.3), Value(0.14), Value(9.0), Value(0.3)}; call(G.blob2_2721, undefined, t170646, uint32_t(7)); }), ({ const Value t170647[] = {({ Value t170648 = G.FRUIT3_2765; element(t170648, Jmod((k_78605 + (less(a2_78607, Value(0.0), 1) ? 1.0 : 0.0)), 5.0)); })}; call(f3_78604, undefined, t170647, uint32_t(1)); })}; invoke(t170644, NM(275), SITE(115357), t170645, uint32_t(2)); }); });
}
}
}
}
}
} else {
{
(void)({ const Value t170649 = K2_78593; ({ const Value t170650[] = {X_78599, get(q2_78594, NM(139), SITE(115358)), ({ Obj* t170651 = object(4); copyInto(t170651, ({ const Value t170652 = K2_78593; ({ const Value t170653[] = {get(q2_78594, NM(141), SITE(115359))}; invoke(t170652, NM(379), SITE(115360), t170653, uint32_t(1)); }); })); t170651->put(NM(142), Value((u_78598 * 4.2))); t170651->put(NM(145), Value(dir_78597)); t170651->put(NM(58), (less(({ const Value t170654[] = {Value(4.0)}; call(r_78596, undefined, t170654, uint32_t(1)); }), Value(0.3), 0) ? TX(81) : ({ 0.0; undefined; }))); Value{t170651}; })}; invoke(t170649, NM(157), SITE(115361), t170650, uint32_t(3)); }); });
if (less(({ const Value t170655[] = {Value(5.0)}; call(r_78596, undefined, t170655, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t170656 = K2_78593; ({ const Value t170657[] = {Value((num(X_78599) - (dir_78597 * 0.7))), get(q2_78594, NM(139), SITE(115362)), ({ Obj* t170658 = object(4); copyInto(t170658, ({ const Value t170659 = K2_78593; ({ const Value t170660[] = {add(get(q2_78594, NM(141), SITE(115363)), Value(3.0))}; invoke(t170659, NM(379), SITE(115364), t170660, uint32_t(1)); }); })); t170658->put(NM(142), Value((u_78598 * 6.0))); t170658->put(NM(145), Value(dir_78597)); t170658->put(NM(164), Value(0.62)); Value{t170658}; })}; invoke(t170656, NM(157), SITE(115365), t170657, uint32_t(3)); }); });
}
if (less(get(get(K2_78593, NM(151), SITE(115366)), NM(134), SITE(115367)), Value(0.15), 1)) {
{
(void)({ const Value t170661 = P15_78603; ({ const Value t170662[] = {listed({listed({Value((-0.75)), Value(1.95)}), listed({Value((-0.6)), Value(2.5), Value(0.0), Value(2.5)}), listed({Value(0.6), Value(2.5), Value(0.75), Value(1.95)})}), ({ const Value t170663[] = {element(G.FRUIT3_2765, k_78605)}; call(f3_78604, undefined, t170663, uint32_t(1)); })}; invoke(t170661, NM(522), SITE(115368), t170662, uint32_t(2)); }); });
(void)({ const Value t170664 = P15_78603; ({ const Value t170665[] = {listed({listed({listed({Value(0.0), Value(2.5)}), listed({Value(0.0), Value(1.2)})})})}; invoke(t170664, NM(276), SITE(115369), t170665, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// win3 84803
Value f12771(double a2_78975, double b_78976, double w_78977, double h5_78978, Value k_78979, Value P15_78967, Value K2_78964, Value sh3_78972, Value pale2_78970) { Globals& G = *now_; 
(void)({ const Value t171762 = P15_78967; ({ const Value t171763[] = {listed({listed({Value((a2_78975 - w_78977)), Value(b_78976)}), listed({Value((a2_78975 - w_78977)), Value(((b_78976 + h5_78978) - w_78977))}), listed({Value((a2_78975 - w_78977)), Value((b_78976 + h5_78978)), Value(a2_78975), Value((b_78976 + h5_78978))}), listed({Value((a2_78975 + w_78977)), Value((b_78976 + h5_78978)), Value((a2_78975 + w_78977)), Value(((b_78976 + h5_78978) - w_78977))}), listed({Value((a2_78975 + w_78977)), Value(b_78976)})}), (less(k_78979, Value(0.7), 0) ? ({ const Value t171764[] = {K2_78964, k_78979}; call(G.pane3_2706, undefined, t171764, uint32_t(2)); }) : sh3_78972)}; invoke(t171762, NM(522), SITE(116018), t171763, uint32_t(2)); }); });
(void)({ const Value t171765 = P15_78967; ({ const Value t171766[] = {listed({listed({listed({Value(a2_78975), Value(b_78976)}), listed({Value(a2_78975), Value((b_78976 + h5_78978))})}), listed({listed({Value((a2_78975 - w_78977)), Value((b_78976 + (h5_78978 * 0.5)))}), listed({Value((a2_78975 + w_78977)), Value((b_78976 + (h5_78978 * 0.5)))})})}), pale2_78970, Value(0.8)}; invoke(t171765, NM(276), SITE(116019), t171766, uint32_t(3)); }); });
return undefined;
}
// seaglow 85603
Value w12841(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79567 = c[0]; Value q2_79568 = c[1]; Value T6_79569 = c[2]; 
const Value t173525 = K2_79567; needObject(t173525); Value c2_79570 = get(t173525, NM(160), SITE(117097)); Value css12_79571 = get(t173525, NM(263), SITE(117098)); Value L5_79572 = get(t173525, NM(192), SITE(117099)); Value time_79573 = get(t173525, NM(154), SITE(117100));
{ double j_79574 = 0.0;
for (; (j_79574 < 60.0); (j_79574 = (j_79574 + 1.0))) {
{
double z_79575 = (104.0 + (60.0 * Jpow(num(({ const Value t173527[] = {get(q2_79568, NM(141), SITE(117101)), Value(j_79574)}; call(G.hash_264, undefined, t173527, uint32_t(2)); })), 2.0))); Value X_79576 = ({ Value t173529 = get(q2_79568, NM(78), SITE(117102)); add(t173529, Value(((num(({ const Value t173528[] = {get(q2_79568, NM(141), SITE(117103)), Value(j_79574), Value(1.0)}; call(G.hash_264, undefined, t173528, uint32_t(3)); })) - 0.5) * 130.0))); }); double p_79577 = Jpow(Jmax(0.0, std::sin(({ double t173531 = ((num(time_79573) * 1.1) + (z_79575 * 0.3)); (t173531 + (2.0 * num(({ const Value t173530[] = {get(q2_79568, NM(141), SITE(117104)), Value(j_79574), Value(2.0)}; call(G.hash_264, undefined, t173530, uint32_t(3)); })))); }))), 3.0); Value x_79578 = ({ const Value t173532 = K2_79567; ({ const Value t173533[] = {X_79576, Value(z_79575)}; invoke(t173532, NM(323), SITE(117105), t173533, uint32_t(2)); }); }); Value y_79579 = ({ const Value t173534 = K2_79567; ({ const Value t173535[] = {Value(0.0), Value(z_79575)}; invoke(t173534, NM(324), SITE(117106), t173535, uint32_t(2)); }); });
if (((((p_79577 < 0.05) || less(x_79578, get(get(K2_79567, NM(113), SITE(117107)), NM(7), SITE(117108)), 0)) || less(x_79578, get(K2_79567, NM(327), SITE(117109)), 1)) || less(({ const Value t173536 = get(K2_79567, NM(79), SITE(117110)); ({ const Value t173537[] = {X_79576, Value(104.0)}; invoke(t173536, NM(54), SITE(117111), t173537, uint32_t(2)); }); }), Value(0.6), 1))) {
continue;
}
(void)({ const Value t173539 = ({ const Value t173538[] = {listed({Value(90.0), Value(200.0), Value(255.0)}), Value(((0.8 * p_79577) * num(get(L5_79572, NM(224), SITE(117112)))))}; call(css12_79571, undefined, t173538, uint32_t(2)); }); set(c2_79570, NM(27), t173539, SITE(117113)); t173539; });
(void)({ const Value t173540 = c2_79570; ({ const Value t173541[] = {Value(((num(x_79578) - 2.0) - (3.0 * p_79577))), y_79579, Value((4.0 + (7.0 * p_79577))), Value(1.1)}; invoke(t173540, NM(46), SITE(117114), t173541, uint32_t(4)); }); });
}
} }
(void)({ T6_79569; undefined; });
return undefined;
}
// snowline 88087
Value w13025(const Call& c) { Globals& G = *now_; (void)c;     Value d_80587 = c[0]; 
return Value((2600.0 + (1550.0 * num(({ const Value t176086[] = {Value(std::fabs((Jmod(num(add(d_80587, Value(145.0))), 365.0) - 182.5))), Value(20.0), Value(140.0)}; call(G.ease_263, undefined, t176086, uint32_t(3)); })))));
}
// each2 88690
Value w13078(const Call& c) { (void)c;     Value K2_80721 = c[0]; Value z_80722 = c[1]; Value G21_80723 = c[2]; Value f3_80724 = c[3]; 
double m3_80725 = ({ Value t176511 = get(K2_80721, NM(202), SITE(118826)); (num(t176511) / num(add(z_80722, get(K2_80721, NM(314), SITE(118827))))); }); Value x02_80726 = ({ const Value t176512 = K2_80721; ({ const Value t176513[] = {get(K2_80721, NM(78), SITE(118828)), z_80722}; invoke(t176512, NM(323), SITE(118829), t176513, uint32_t(2)); }); }); double a2_80727 = (std::floor((({ Value t176514 = get(K2_80721, NM(78), SITE(118830)); (num(t176514) - (((num(x02_80726) - num(get(get(K2_80721, NM(113), SITE(118831)), NM(7), SITE(118832)))) + 60.0) / m3_80725)); }) / num(G21_80723))) - 1.0); double b_80728 = std::ceil((num(({ Value t176515 = get(K2_80721, NM(78), SITE(118833)); add(t176515, Value((((num(get(K2_80721, NM(327), SITE(118834))) - num(x02_80726)) + 60.0) / m3_80725))); })) / num(G21_80723)));
(void)({ const double t176516 = 0.9; set(get(K2_80721, NM(160), SITE(118835)), NM(183), Value(t176516), SITE(118836)); t176516; });
{ double i_80729 = a2_80727;
for (; (i_80729 <= b_80728); (i_80729 = (i_80729 + 1.0))) {
(void)({ const Value t176518[] = {Value(i_80729), Value((i_80729 * num(G21_80723))), Value(m3_80725)}; call(f3_80724, undefined, t176518, uint32_t(3)); });
} }
return undefined;
}
// function 88858
Value w13099(const Call& c) { (void)c;     Value __80816 = c[0]; Value e_80817 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_80817) * 2.0))), Value(1.3)}), listed({Value(((-20.0) + (num(e_80817) * 2.0))), Value(2.2)})});
}
// sabal 89872
Value w13175(const Call& c) { Globals& G = *now_; (void)c;     Value s2_81046 = c[0]; 
double lean5_81047 = ((num(({ const Value t177103[] = {s2_81046, Value(1.0)}; call(G.hash_264, undefined, t177103, uint32_t(2)); })) - 0.5) * 0.1); Value bark2_81048 = listed({listed({Value(0.022), Value(0.0)}), listed({Value((lean5_81047 + 0.02)), Value(0.8)}), listed({Value((lean5_81047 - 0.02)), Value(0.8)}), listed({Value((-0.022)), Value(0.0)})}); Value m3_81049 = listed({bark2_81048});
{ double i_81051 = 0.0;
for (; (i_81051 < 13.0); (i_81051 = (i_81051 + 1.0))) {
{
Value a2_81052 = ({ Value t177107 = ({ const Value t177105[] = {Value((-0.75)), Value((M_PI + 0.75)), Value((i_81051 / 12.0))}; call(G.mix3_261, undefined, t177105, uint32_t(3)); }); add(t177107, Value((0.12 * (num(({ const Value t177106[] = {s2_81046, Value(i_81051)}; call(G.hash_264, undefined, t177106, uint32_t(2)); })) - 0.5)))); }); double L5_81053 = (0.17 + (0.05 * num(({ const Value t177108[] = {s2_81046, Value(i_81051), Value(3.0)}; call(G.hash_264, undefined, t177108, uint32_t(3)); })))); double x_81054 = (lean5_81047 + ((std::cos(num(a2_81052)) * L5_81053) * 0.55)); double y_81055 = (0.8 + ((std::sin(num(a2_81052)) * L5_81053) * 0.55)); Value fan3_81056 = listed({listed({Value(lean5_81047), Value(0.8)})});
{ double e_81057 = 0.0;
for (; (e_81057 <= 6.0); (e_81057 = (e_81057 + 1.0))) {
{
Value b_81058 = add(a2_81052, Value(((e_81057 - 3.0) * 0.2))); double r_81059 = (L5_81053 * (truthy(double(i32(e_81057) & i32(1.0))) ? 0.82 : 0.5));
(void)({ const Value t177110 = fan3_81056; ({ const Value t177111[] = {listed({Value((x_81054 + ((std::cos(num(b_81058)) * r_81059) * 0.6))), Value(((y_81055 + ((std::sin(num(b_81058)) * r_81059) * 0.6)) - ((0.02 * std::fabs((e_81057 - 3.0))) * 0.3)))})}; invoke(t177110, NM(2), SITE(119161), t177111, uint32_t(1)); }); });
}
} }
(void)({ const Value t177112 = m3_81049; ({ const Value t177113[] = {fan3_81056}; invoke(t177112, NM(2), SITE(119162), t177113, uint32_t(1)); }); });
}
} }
Value g_81050 = ({ const Value t177114[] = {m3_81049}; call(G.many3_2717, undefined, t177114, uint32_t(1)); });
(void)({ const Value t177115 = bark2_81048; set(g_81050, NM(230), t177115, SITE(119163)); t177115; });
(void)({ const double t177116 = 14.0; set(g_81050, NM(1532), Value(t177116), SITE(119164)); t177116; });
(void)({ const Value t177117 = listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((lean5_81047 - 0.02)), Value(0.66)}), listed({Value((lean5_81047 - 0.16)), Value(0.7)}), listed({Value((lean5_81047 - 0.18)), Value(0.86)}), listed({Value(lean5_81047), Value(1.0)}), listed({Value((lean5_81047 + 0.18)), Value(0.87)}), listed({Value((lean5_81047 + 0.16)), Value(0.7)}), listed({Value((lean5_81047 + 0.02)), Value(0.66)}), listed({Value(0.02), Value(0.0)})}); set(g_81050, NM(363), t177117, SITE(119165)); t177117; });
return g_81050;
}
// quay2 92232
Value w13363(const Call& c) { (void)c;     Value K2_82317 = c[0]; Value P15_82318 = c[1]; Value i_82319 = c[2]; Value a2_82320 = c[3]; Value b_82321 = c[4]; Value mat5_82322 = c[5]; 
double d_82323 = ({ Value t180963 = ({ const Value t180957 = get(K2_82317, NM(150), SITE(121537)); ({ const Value t180958[] = {get(i_82319, NM(78), SITE(121538))}; invoke(t180957, NM(42), SITE(121539), t180958, uint32_t(1)); }); }); (num(t180963) - num(({ const Value t180959 = global(NM(14), SITE(121540)); ({ Arr* t180960 = array(1); spread(t180960, ({ const Value t180961 = listed({a2_82320, Value(0.0), b_82321}); ({ const Value t180962[] = {Value(function(w13364, "", 1, {K2_82317, i_82319}, 2))}; invoke(t180961, NM(16), SITE(121541), t180962, uint32_t(1)); }); })); const Value t180960r = invoke(t180959, NM(252), SITE(121542), t180960->a, uint32_t(t180960->n)); keep(t180960); t180960r; }); }))); });
if ((d_82323 < 0.4)) {
return Value(0.0);
}
(void)({ const Value t180964 = P15_82318; ({ const Value t180965[] = {a2_82320, Value(((-d_82323) - 1.4)), Value((num(b_82321) - num(a2_82320))), Value((d_82323 + 1.4)), ({ const Value t180966[] = {listed({Value(176.0), Value(170.0), Value(156.0)})}; call(mat5_82322, undefined, t180966, uint32_t(1)); })}; invoke(t180964, NM(113), SITE(121543), t180965, uint32_t(5)); }); });
(void)({ const Value t180967 = P15_82318; ({ const Value t180968[] = {a2_82320, Value((-0.5)), Value((num(b_82321) - num(a2_82320))), Value(0.5), ({ const Value t180969[] = {listed({Value(206.0), Value(202.0), Value(192.0)})}; call(mat5_82322, undefined, t180969, uint32_t(1)); })}; invoke(t180967, NM(113), SITE(121544), t180968, uint32_t(5)); }); });
return Value(d_82323);
}
// function 93813
Value w13475(const Call& c) { (void)c;     Value __83132 = c[0]; Value e_83133 = c[1]; 
return listed({listed({Value(27.0), Value((20.0 + (num(e_83133) * 20.0)))}), listed({Value(69.0), Value((20.0 + (num(e_83133) * 20.0)))})});
}
// function 93887
Value w13482(const Call& c) { (void)c;     Value __83175 = c[0]; Value e_83176 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_83176) * 4.5))), Value((2.0 - ((1.0 - (std::fabs((num(e_83176) - 2.0)) / 2.0)) * 2.6)))}), listed({Value(((-1.0) + (num(e_83176) * 0.5))), Value((-3.0))})});
}
// bigwheel 93894
Value w13483(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83177 = c[0]; Value i_83178 = c[1]; Value T6_83179 = c[2]; 
Value P15_83180 = ({ const Value t183582[] = {K2_83177, T6_83179}; call(G.P04_3016, undefined, t183582, uint32_t(2)); }); const Value t183583 = T6_83179; needObject(t183583); Value mat5_83181 = get(t183583, NM(270), SITE(122877)); Value m3_83182 = get(t183583, NM(265), SITE(122878)); Value r_83183 = get(t183583, NM(158), SITE(122879)); double R5_83184 = 58.0; double H6_83185 = 64.0; Value w_83186 = ({ const Value t183584[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; call(mat5_83181, undefined, t183584, uint32_t(1)); }); double a0_83187 = (num(get(K2_83177, NM(154), SITE(122880))) * 0.012); Value q2_83188 = ({ Value t183586 = listed({get(G.NEON3_2702, NM(988), SITE(122881)), get(G.NEON3_2702, NM(1643), SITE(122882)), get(G.NEON3_2702, NM(3267), SITE(122883)), get(G.NEON3_2702, NM(1069), SITE(122884))}); element(t183586, Jmod(std::floor(num(({ double t183585 = (num(get(K2_83177, NM(154), SITE(122885))) / 9.0); add(Value(t183585), get(i_83178, NM(137), SITE(122886))); }))), 4.0)); });
(void)({ const Value t183587 = P15_83180; ({ const Value t183588[] = {listed({listed({listed({Value((-26.0)), Value(0.0)}), listed({Value(0.0), Value(H6_83185)})}), listed({listed({Value(26.0), Value(0.0)}), listed({Value(0.0), Value(H6_83185)})}), listed({listed({Value((-17.0)), Value(0.0)}), listed({Value(0.0), Value(H6_83185)})}), listed({listed({Value(17.0), Value(0.0)}), listed({Value(0.0), Value(H6_83185)})})}), w_83186, Value(Jmax(1.3, (1.4 * num(m3_83182))))}; invoke(t183587, NM(276), SITE(122887), t183588, uint32_t(3)); }); });
(void)({ const Value t183589 = P15_83180; ({ const Value t183590[] = {({ const Value t183591 = global(NM(175), SITE(122888)); ({ const Value t183592[] = {made(SHAPE(12), {Value(24.0)}), Value(function(w13485, "", 2, {Value(H6_83185), Value(a0_83187), Value(R5_83184)}, 2))}; invoke(t183591, NM(131), SITE(122889), t183592, uint32_t(2)); }); }), ({ const Value t183593 = K2_83177; ({ const Value t183594[] = {({ const Value t183595 = K2_83177; ({ const Value t183596[] = {({ const Value t183597 = K2_83177; ({ const Value t183598[] = {get(i_83178, NM(139), SITE(122890)), ({ const Value t183599 = get(K2_83177, NM(192), SITE(122891)); ({ const Value t183600[] = {listed({Value(206.0), Value(210.0), Value(210.0)})}; invoke(t183599, NM(297), SITE(122892), t183600, uint32_t(1)); }); })}; invoke(t183597, NM(313), SITE(122893), t183598, uint32_t(2)); }); }), get(get(K2_83177, NM(192), SITE(122894)), NM(79), SITE(122895)), Value((0.4 * (1.0 - num(get(get(K2_83177, NM(192), SITE(122896)), NM(293), SITE(122897))))))}; invoke(t183595, NM(264), SITE(122898), t183596, uint32_t(3)); }); }), Value(0.6)}; invoke(t183593, NM(263), SITE(122899), t183594, uint32_t(2)); }); }), Value(0.7)}; invoke(t183589, NM(276), SITE(122900), t183590, uint32_t(3)); }); });

(void)({ const Value t183601 = P15_83180; ({ const Value t183602[] = {f13486(1.0, R5_83184, H6_83185), w_83186, Value(Jmax(1.4, (1.2 * num(m3_83182))))}; invoke(t183601, NM(276), SITE(122901), t183602, uint32_t(3)); }); });
(void)({ const Value t183603 = P15_83180; ({ const Value t183604[] = {f13486(0.94, R5_83184, H6_83185), w_83186, Value(1.0)}; invoke(t183603, NM(276), SITE(122902), t183604, uint32_t(3)); }); });
(void)({ const Value t183605[] = {K2_83177, P15_83180, f13486(0.97, R5_83184, H6_83185), q2_83188, Value(1.4)}; call(G.tube5_2709, undefined, t183605, uint32_t(5)); });
{ double e_83198 = 0.0;
for (; (e_83198 < 30.0); (e_83198 = (e_83198 + 1.0))) {
{
const Value t183608 = listOf(f13484((a0_83187 + ({ double t183607 = (e_83198 / 30.0); (t183607 * G.TAU45_3007); })), 1.045, R5_83184, H6_83185)); Value x_83199 = element(t183608, 0.0); Value y_83200 = element(t183608, 1.0);
(void)({ const Value t183609 = P15_83180; ({ const Value t183610[] = {x_83199, y_83200, Value(1.9), ({ const Value t183611 = K2_83177; ({ const Value t183612[] = {({ const Value t183613 = K2_83177; ({ const Value t183614[] = {({ const Value t183615 = K2_83177; ({ const Value t183616[] = {({ const Value t183617 = K2_83177; ({ const Value t183618[] = {get(i_83178, NM(139), SITE(122903)), ({ const Value t183619 = get(K2_83177, NM(192), SITE(122904)); ({ const Value t183620[] = {listed({Value(120.0), Value(160.0), Value(180.0)})}; invoke(t183619, NM(297), SITE(122905), t183620, uint32_t(1)); }); })}; invoke(t183617, NM(313), SITE(122906), t183618, uint32_t(2)); }); }), get(get(K2_83177, NM(192), SITE(122907)), NM(79), SITE(122908)), Value((0.3 * (1.0 - num(get(get(K2_83177, NM(192), SITE(122909)), NM(293), SITE(122910))))))}; invoke(t183615, NM(264), SITE(122911), t183616, uint32_t(3)); }); }), q2_83188, Value((0.5 * num(get(get(K2_83177, NM(192), SITE(122912)), NM(224), SITE(122913)))))}; invoke(t183613, NM(264), SITE(122914), t183614, uint32_t(3)); }); })}; invoke(t183611, NM(263), SITE(122915), t183612, uint32_t(1)); }); }), Value(less(m3_83182, Value(0.7), 1))}; invoke(t183609, NM(262), SITE(122916), t183610, uint32_t(5)); }); });
}
} }
(void)({ const Value t183621 = P15_83180; ({ const Value t183622[] = {Value(0.0), Value(H6_83185), Value(3.4), w_83186}; invoke(t183621, NM(262), SITE(122917), t183622, uint32_t(4)); }); });
(void)({ const Value t183623 = P15_83180; ({ const Value t183624[] = {Value((-46.0)), Value(0.0), Value(92.0), Value(9.0), ({ const Value t183625[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; call(mat5_83181, undefined, t183625, uint32_t(1)); })}; invoke(t183623, NM(113), SITE(122918), t183624, uint32_t(5)); }); });
(void)({ const Value t183626 = P15_83180; ({ const Value t183627[] = {Value((-40.0)), Value(1.0), Value(80.0), Value(4.0), ({ const Value t183628[] = {K2_83177, Value(0.3)}; call(G.glass_3024, undefined, t183628, uint32_t(2)); })}; invoke(t183626, NM(113), SITE(122919), t183627, uint32_t(5)); }); });
if (less(get(get(K2_83177, NM(192), SITE(122920)), NM(224), SITE(122921)), Value(0.01), 1)) {
(void)({ const Value t183629[] = {K2_83177, ({ const Value t183630 = P15_83180; ({ const Value t183631[] = {Value(0.0)}; invoke(t183630, NM(114), SITE(122922), t183631, uint32_t(1)); }); }), ({ const Value t183632 = P15_83180; ({ const Value t183633[] = {Value(H6_83185)}; invoke(t183632, NM(271), SITE(122923), t183633, uint32_t(1)); }); }), Value((74.0 * num(m3_83182))), q2_83188, Value((0.34 * num(get(get(K2_83177, NM(192), SITE(122924)), NM(224), SITE(122925)))))}; call(G.glow3_2708, undefined, t183629, uint32_t(6)); });
}
for (Walk t183634(listed({Value((-56.0)), Value(54.0), Value(64.0)})); t183634.next();) { Value x_83201 = t183634.now();
(void)({ double t183637 = (13.0 + (3.0 * num(({ const Value t183635[] = {add(x_83201, Value(80.0))}; call(r_83183, undefined, t183635, uint32_t(1)); })))); double t183638 = double(i32(num(add(get(i_83178, NM(137), SITE(122926)), x_83201))) & i32(1023.0)); f3226(K2_83177, P15_83180, x_83201, Value(t183637), Value(t183638), ({ const Value t183636[] = {G.LEAF2_3012}; call(mat5_83181, undefined, t183636, uint32_t(1)); }), TX(2187)); });
}
return undefined;
}
// paddleboards 94127
Value w13512(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83359 = c[0]; Value q2_83360 = c[1]; Value T6_83361 = c[2]; 
Value f3_83362 = get(T6_83361, NM(182), SITE(123178));
{ double e_83363 = 0.0;
for (; (e_83363 < 3.0); (e_83363 = (e_83363 + 1.0))) {
{
Value z_83364 = ({ Value t184107 = get(q2_83360, NM(139), SITE(123179)); add(t184107, Value((e_83363 * 9.0))); }); Value X_83365 = ({ Value t184113 = ({ Value t184112 = get(q2_83360, NM(78), SITE(123180)); add(t184112, element(({ const Value t184108[] = {({ Value t184111 = get(K2_83359, NM(154), SITE(123181)); add(t184111, Value((num(({ const Value t184109 = T6_83361; ({ const Value t184110[] = {Value(e_83363)}; invoke(t184109, NM(158), SITE(123182), t184110, uint32_t(1)); }); })) * 90.0))); }), Value(0.8), Value(26.0)}; call(G.turn_2985, undefined, t184108, uint32_t(3)); }), 0.0)); }); add(t184113, Value((e_83363 * 5.0))); }); Value dir_83366 = element(({ const Value t184114[] = {({ Value t184117 = get(K2_83359, NM(154), SITE(123183)); add(t184117, Value((num(({ const Value t184115 = T6_83361; ({ const Value t184116[] = {Value(e_83363)}; invoke(t184115, NM(158), SITE(123184), t184116, uint32_t(1)); }); })) * 90.0))); }), Value(0.8), Value(26.0)}; call(G.turn_2985, undefined, t184114, uint32_t(3)); }), 1.0);
if (less(({ const Value t184118 = get(K2_83359, NM(79), SITE(123185)); ({ const Value t184119[] = {X_83365, z_83364}; invoke(t184118, NM(54), SITE(123186), t184119, uint32_t(2)); }); }), Value((-1.0)), 1)) {
continue;
}
Value P15_83367 = ({ const Value t184120[] = {K2_83359, ({ const Value t184121 = K2_83359; ({ const Value t184122[] = {X_83365, z_83364}; invoke(t184121, NM(323), SITE(123187), t184122, uint32_t(2)); }); }), ({ const Value t184123 = K2_83359; ({ const Value t184124[] = {Value(0.0), z_83364}; invoke(t184123, NM(324), SITE(123188), t184124, uint32_t(2)); }); }), Value(({ Value t184125 = get(K2_83359, NM(202), SITE(123189)); (num(t184125) / num(add(z_83364, get(K2_83359, NM(314), SITE(123190))))); })), get(T6_83361, NM(269), SITE(123191)), dir_83366}; call(G.pen5_2707, undefined, t184120, uint32_t(6)); }); double s2_83368 = std::sin(({ double t184126 = (num(get(K2_83359, NM(154), SITE(123192))) * 1.6); (t184126 + e_83363); })); Value sk_83369 = ({ const Value t184127[] = {({ Value t184128 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t184128, e_83363); })}; call(f3_83362, undefined, t184127, uint32_t(1)); });
(void)({ const Value t184129 = P15_83367; ({ const Value t184130[] = {listed({listed({Value((-1.7)), Value(0.1)}), listed({Value(0.0), Value((-0.06)), Value(1.8), Value(0.26)}), listed({Value(0.0), Value(0.26), Value((-1.7)), Value(0.1)})}), ({ const Value t184131[] = {({ Value t184132 = listed({listed({Value(242.0), Value(206.0), Value(96.0)}), listed({Value(120.0), Value(196.0), Value(200.0)}), listed({Value(240.0), Value(240.0), Value(236.0)})}); element(t184132, e_83363); })}; call(f3_83362, undefined, t184131, uint32_t(1)); })}; invoke(t184129, NM(522), SITE(123193), t184130, uint32_t(2)); }); });
(void)({ const Value t184133 = P15_83367; ({ const Value t184134[] = {listed({listed({listed({Value((-0.16)), Value(0.16)}), listed({Value((-0.04)), Value(0.9)})}), listed({listed({Value(0.2), Value(0.16)}), listed({Value(0.02), Value(0.9)})})}), sk_83369, Value(Jmax(1.3, (0.14 * num(get(P15_83367, NM(265), SITE(123194))))))}; invoke(t184133, NM(276), SITE(123195), t184134, uint32_t(3)); }); });
(void)({ const Value t184135 = P15_83367; ({ const Value t184136[] = {Value((-0.2)), Value(0.88), Value(0.4), Value(0.66), ({ const Value t184137[] = {({ Value t184139 = G.SHADE_2948; element(t184139, Jmod(double(i32(num(({ Value t184138 = get(q2_83360, NM(141), SITE(123196)); add(t184138, Value(e_83363)); }))) & i32(1023.0)), 6.0)); })}; call(f3_83362, undefined, t184137, uint32_t(1)); }), Value(false)}; invoke(t184135, NM(113), SITE(123197), t184136, uint32_t(6)); }); });
(void)({ const Value t184140 = P15_83367; ({ const Value t184141[] = {Value(0.02), Value(1.72), Value(0.14), sk_83369, Value(false)}; invoke(t184140, NM(262), SITE(123198), t184141, uint32_t(5)); }); });
(void)({ const Value t184142 = P15_83367; ({ const Value t184143[] = {listed({listed({listed({Value((0.3 - (0.2 * s2_83368))), Value(1.7)}), listed({Value((0.7 + (0.3 * s2_83368))), Value((-0.1))})})}), ({ const Value t184144[] = {listed({Value(72.0), Value(74.0), Value(76.0)})}; call(f3_83362, undefined, t184144, uint32_t(1)); }), Value(1.1)}; invoke(t184142, NM(276), SITE(123199), t184143, uint32_t(3)); }); });
(void)({ const Value t184145 = P15_83367; ({ const Value t184146[] = {listed({listed({listed({Value(0.05), Value(1.4)}), listed({Value(0.4), Value(1.2)})})}), sk_83369, Value(1.3)}; invoke(t184145, NM(276), SITE(123200), t184146, uint32_t(3)); }); });
}
} }
return undefined;
}
// inTown 94448
Value w13542(const Call& c) { (void)c;     Value K2_83549 = c[0]; Value X_83550 = c[1]; Value t184659 = c[2]; if (t184659.undef()) t184659 = Value(60.0); Value e_83551 = t184659; 
return ({ const Value t184660 = get(K2_83549, NM(218), SITE(123488)); ({ const Value t184661[] = {Value(function(w13543, "", 1, {X_83550, e_83551}, 2))}; invoke(t184660, NM(56), SITE(123489), t184661, uint32_t(1)); }); });
}
// shade 94520
Value w13554(const Call& c) { (void)c;      
return undefined;
}
// function 97432
Value w13853(const Call& c) { (void)c;     Value a2_84732 = c[0]; Value e_84733 = c[1]; 
return add(a2_84732, element(e_84733, 1.0));
}
// dusty 98181
Value w13884(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84816 = c[0]; Value P15_84817 = c[1]; Value x_84818 = c[2]; Value y_84819 = c[3]; Value r_84820 = c[4]; Value m3_84821 = c[5]; Value k_84822 = c[6]; Value t187154 = c[7]; if (t187154.undef()) t187154 = Value(5.0); Value n3_84823 = t187154; 
({ const Value t187155 = G.fumes_3228; const Value t187157 = get(t187155, NM(146), SITE(124978)); const double t187158 = (num(t187157) + 1.0); set(t187155, NM(146), Value(t187158), SITE(124979)); t187158; });
{ double i_84824 = 0.0;
for (; less(Value(i_84824), n3_84823, 0); (i_84824 = (i_84824 + 1.0))) {
{
Value u_84825 = ({ Value t187161 = get(K2_84816, NM(154), SITE(124980)); double t187162 = i_84824; f61(t187161, 0.12, t187162, n3_84823, ({ const Value t187160[] = {k_84822, Value(9.0)}; call(G.hash_264, undefined, t187160, uint32_t(2)); })); });
(void)({ const Value t187163[] = {K2_84816, ({ const Value t187164 = P15_84817; ({ const Value t187165[] = {({ Value t187167 = add(x_84818, Value((((num(({ const Value t187166[] = {k_84822, Value(i_84824)}; call(G.hash_264, undefined, t187166, uint32_t(2)); })) - 0.5) * 2.0) * num(r_84820)))); add(t187167, Value((num(u_84825) * 1.6))); })}; invoke(t187164, NM(114), SITE(124981), t187165, uint32_t(1)); }); }), ({ const Value t187168 = P15_84817; ({ const Value t187169[] = {add(y_84819, Value(((num(u_84825) * num(r_84820)) * 1.6)))}; invoke(t187168, NM(271), SITE(124982), t187169, uint32_t(1)); }); }), Value((({ double t187170 = (num(r_84820) * 0.5); (t187170 + (num(r_84820) * num(u_84825))); }) * num(m3_84821))), ({ const Value t187171 = K2_84816; ({ const Value t187172[] = {({ const Value t187173 = get(K2_84816, NM(192), SITE(124983)); ({ const Value t187174[] = {listed({Value(176.0), Value(160.0), Value(142.0)})}; invoke(t187173, NM(297), SITE(124984), t187174, uint32_t(1)); }); }), get(get(K2_84816, NM(192), SITE(124985)), NM(79), SITE(124986)), Value(0.15)}; invoke(t187171, NM(264), SITE(124987), t187172, uint32_t(3)); }); }), Value((0.34 * std::sin((M_PI * num(u_84825)))))}; call(G.glow3_2708, undefined, t187163, uint32_t(6)); });
}
} }
return undefined;
}
// lit5 99537
Value w13911(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84882 = c[0]; Value q2_84883 = c[1]; Value t187248 = c[2]; if (t187248.undef()) t187248 = Value(0.8); Value k_84884 = t187248; Value t187249 = c[3]; if (t187249.undef()) t187249 = null; Value tint4_84885 = t187249; Value t187250 = c[4]; if (t187250.undef()) t187250 = Value(1.0); Value a2_84886 = t187250; 
return ({ const Value t187251 = K2_84882; ({ const Value t187252[] = {({ const Value t187253 = K2_84882; ({ const Value t187254[] = {G.BLACK18_3284, (truthy(tint4_84885) ? ({ const Value t187255 = q2_84883; ({ const Value t187256[] = {Value(function(w13912, "", 2, {tint4_84885}, 2))}; invoke(t187255, NM(16), SITE(125056), t187256, uint32_t(1)); }); }) : q2_84883), k_84884}; invoke(t187253, NM(264), SITE(125057), t187254, uint32_t(3)); }); }), a2_84886}; invoke(t187251, NM(263), SITE(125058), t187252, uint32_t(2)); }); });
}
// function 100318
Value w13969(const Call& c) { (void)c;   const Value x_85136 = c.fn->held_()[0]; const double w_85137 = num(c.fn->held_()[1]);  Value __85139 = c[0]; Value e_85140 = c[1]; 
return listed({listed({Value((num(x_85136) - w_85137)), Value((0.6 + (num(e_85140) * 0.6)))}), listed({add(x_85136, Value(w_85137)), Value((0.6 + (num(e_85140) * 0.6)))})});
}
// bouldertrack 101953
Value w14085(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85897 = c[0]; Value q2_85898 = c[1]; Value T6_85899 = c[2]; 
const Value t190046 = K2_85897; needObject(t190046); Value c2_85900 = get(t190046, NM(160), SITE(126684)); Value z_85901 = get(q2_85898, NM(139), SITE(126685));
(void)({ const Value t190047 = c2_85900; invoke(t190047, NM(180), SITE(126686), nullptr, uint32_t(0)); });
{ double e_85902 = 0.0;
for (; (e_85902 <= 15.0); (e_85902 = (e_85902 + 1.0))) {
{
double u_85903 = (e_85902 / 15.0); double X_85904 = (num(get(q2_85898, NM(78), SITE(126687))) - (26.0 * u_85903)); Value zz_85905 = add(z_85901, Value((50.0 * Jpow(u_85903, 1.3)))); Value x_85906 = ({ const Value t190049 = K2_85897; ({ const Value t190050[] = {Value(X_85904), zz_85905}; invoke(t190049, NM(323), SITE(126688), t190050, uint32_t(2)); }); }); Value y_85907 = ({ const Value t190051 = K2_85897; ({ const Value t190052[] = {({ const Value t190053 = get(K2_85897, NM(79), SITE(126689)); ({ const Value t190054[] = {Value(X_85904), zz_85905}; invoke(t190053, NM(54), SITE(126690), t190054, uint32_t(2)); }); }), zz_85905}; invoke(t190051, NM(324), SITE(126691), t190052, uint32_t(2)); }); });
(void)({ const Value t190055 = c2_85900; const Value t190056 = element(t190055, (truthy(e_85902) ? TX(116) : TX(117))); ({ const Value t190057[] = {x_85906, add(y_85907, Value(double(i32(e_85902) & i32(1.0))))}; call(t190056, t190055, t190057, uint32_t(2)); }); });
}
} }
(void)({ const Value t190060 = ({ const Value t190058 = K2_85897; ({ const Value t190059[] = {G.BLACK20_3361, Value((0.34 + (0.2 * num(get(get(K2_85897, NM(192), SITE(126692)), NM(293), SITE(126693))))))}; invoke(t190058, NM(263), SITE(126694), t190059, uint32_t(2)); }); }); set(c2_85900, NM(179), t190060, SITE(126695)); t190060; });
(void)({ const double t190061 = Jmax(1.4, (0.5 * num(get(T6_85899, NM(265), SITE(126696))))); set(c2_85900, NM(183), Value(t190061), SITE(126697)); t190061; });
(void)({ Value t190063; t190063 = ({ const Value t190064 = c2_85900; const Value t190065 = get(t190064, NM(744), SITE(126698)); if (t190065.none()) goto L190062; ({ const Value t190066[] = {listed({Value(3.0), Value(1.6)})}; call(t190065, t190064, t190066, uint32_t(1)); }); }); L190062: t190063; });
(void)({ const Value t190067 = c2_85900; invoke(t190067, NM(184), SITE(126699), nullptr, uint32_t(0)); });
(void)({ Value t190069; t190069 = ({ const Value t190070 = c2_85900; const Value t190071 = get(t190070, NM(744), SITE(126700)); if (t190071.none()) goto L190068; ({ const Value t190072[] = {Value(array())}; call(t190071, t190070, t190072, uint32_t(1)); }); }); L190068: t190069; });
(void)({ const Value t190073 = T6_85899; ({ const Value t190074[] = {get(T6_85899, NM(7), SITE(126701)), get(T6_85899, NM(8), SITE(126702)), Value(2.6)}; invoke(t190073, NM(341), SITE(126703), t190074, uint32_t(3)); }); });
(void)({ Value t190080 = get(T6_85899, NM(7), SITE(126704)); double t190081 = ({ Value t190075 = get(T6_85899, NM(8), SITE(126705)); (num(t190075) - (1.7 * num(get(T6_85899, NM(265), SITE(126706))))); }); double t190082 = (2.2 * num(get(T6_85899, NM(265), SITE(126707)))); Value t190083 = get(q2_85898, NM(141), SITE(126708)); Value t190084 = ({ const Value t190076 = K2_85897; ({ const Value t190077[] = {({ const Value t190078 = get(K2_85897, NM(192), SITE(126709)); ({ const Value t190079[] = {listed({Value(150.0), Value(148.0), Value(143.0)})}; invoke(t190078, NM(297), SITE(126710), t190079, uint32_t(1)); }); }), get(get(K2_85897, NM(192), SITE(126711)), NM(79), SITE(126712)), Value(0.2)}; invoke(t190076, NM(264), SITE(126713), t190077, uint32_t(3)); }); }); f3669(K2_85897, t190080, t190081, t190082, t190083, 0.0, t190084, get(T6_85899, NM(269), SITE(126714))); });
return undefined;
}
// pencil 103766
Value w14228(const Call& c) { Globals& G = *now_; (void)c;     Value l_86636 = restArgs(c, 0); 
return ({ Arr* t191313 = array(3); t191313->push(TX(4899)); t191313->push(G.pencil__7552); spread(t191313, l_86636); const Value t191313r = call(G.whole_3494, undefined, t191313->a, uint32_t(t191313->n)); keep(t191313); t191313r; });
}
// lot2 104799
Value w14269(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86793 = c[0]; Value i_86794 = c[1]; Value x02_86795 = c[2]; Value x12_86796 = c[3]; Value z0_86797 = c[4]; Value z1_86798 = c[5]; Value q2_86799 = c[6]; 
const Value t191541 = K2_86793; needObject(t191541); Value c2_86800 = get(t191541, NM(160), SITE(127369)); double n3_86801 = 10.0;
(void)({ const Value t191542 = c2_86800; invoke(t191542, NM(180), SITE(127370), nullptr, uint32_t(0)); });
{ double e_86806 = 0.0;
for (; (e_86806 <= n3_86801); (e_86806 = (e_86806 + 1.0))) {
(void)({ const Value t191544 = c2_86800; const Value t191545 = element(t191544, (truthy(e_86806) ? TX(116) : TX(117))); ({ Arr* t191546 = array(1); spread(t191546, f14270(e_86806, z0_86797, i_86794, x02_86795, x12_86796, n3_86801, K2_86793)); const Value t191546r = call(t191545, t191544, t191546->a, uint32_t(t191546->n)); keep(t191546); t191546r; }); });
} }
{ double e_86807 = n3_86801;
for (; (e_86807 >= 0.0); (e_86807 = (e_86807 - 1.0))) {
(void)({ const Value t191548 = c2_86800; ({ Arr* t191549 = array(1); spread(t191549, f14270(e_86807, z1_86798, i_86794, x02_86795, x12_86796, n3_86801, K2_86793)); const Value t191549r = invoke(t191548, NM(186), SITE(127371), t191549->a, uint32_t(t191549->n)); keep(t191549); t191549r; }); });
} }
(void)({ const Value t191550 = c2_86800; invoke(t191550, NM(185), SITE(127372), nullptr, uint32_t(0)); });
(void)({ const Value t191554 = ({ const Value t191552 = ({ const Value t191551[] = {K2_86793}; call(G.near6_2704, undefined, t191551, uint32_t(1)); }); ({ const Value t191553[] = {q2_86799}; call(t191552, undefined, t191553, uint32_t(1)); }); }); set(c2_86800, NM(27), t191554, SITE(127373)); t191554; });
(void)({ const Value t191555 = c2_86800; invoke(t191555, NM(182), SITE(127374), nullptr, uint32_t(0)); });
return undefined;
}
// squidboats 106045
Value w14333(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87311 = c[0]; Value i_87312 = c[1]; Value T6_87313 = c[2]; 
const Value t192967 = K2_87311; needObject(t192967); Value L5_87314 = get(t192967, NM(192), SITE(128122)); Value y_87315 = ({ const Value t192968 = K2_87311; ({ const Value t192969[] = {Value(0.0), get(i_87312, NM(139), SITE(128123))}; invoke(t192968, NM(324), SITE(128124), t192969, uint32_t(2)); }); }); double n3_87316 = 7.0;
{ double e_87317 = 0.0;
for (; (e_87317 < n3_87316); (e_87317 = (e_87317 + 1.0))) {
{
Value x_87318 = ({ Value t192975 = get(T6_87313, NM(114), SITE(128125)); add(t192975, Value(({ double t192974 = ({ double t192973 = ((e_87317 - (n3_87316 / 2.0)) * 230.0); (t192973 + (170.0 * num(({ const Value t192971 = T6_87313; ({ const Value t192972[] = {Value(e_87317)}; invoke(t192971, NM(158), SITE(128126), t192972, uint32_t(1)); }); })))); }); (t192974 * num(get(T6_87313, NM(265), SITE(128127)))); }))); });
if (less(({ const Value t192976[] = {K2_87311}; call(G.eve3_3436, undefined, t192976, uint32_t(1)); }), Value(0.9), 0)) {
{
(void)({ Value t192980 = get(K2_87311, NM(160), SITE(128129)); ({ const Value t192979 = ({ const Value t192977 = T6_87313; ({ const Value t192978[] = {listed({Value(110.0), Value(118.0), Value(126.0)})}; invoke(t192977, NM(270), SITE(128128), t192978, uint32_t(1)); }); }); set(t192980, NM(27), t192979, SITE(128130)); t192979; }); });
(void)({ const Value t192981 = get(K2_87311, NM(160), SITE(128131)); ({ const Value t192982[] = {Value((num(x_87318) - 2.6)), Value((num(y_87315) - 1.8)), Value(5.2), Value(1.8)}; invoke(t192981, NM(46), SITE(128132), t192982, uint32_t(4)); }); });
}
}
if (less(({ const Value t192983[] = {K2_87311}; call(G.eve3_3436, undefined, t192983, uint32_t(1)); }), Value(0.15), 1)) {
{
(void)({ const Value t192984[] = {K2_87311, x_87318, Value((num(y_87315) - 2.0)), Value(13.0), listed({Value(226.0), Value(250.0), Value(255.0)}), Value((0.7 * num(({ const Value t192985[] = {K2_87311}; call(G.eve3_3436, undefined, t192985, uint32_t(1)); }))))}; call(G.glow3_2708, undefined, t192984, uint32_t(6)); });
(void)({ Value t192990 = get(K2_87311, NM(160), SITE(128134)); ({ const Value t192989 = ({ const Value t192986 = K2_87311; ({ const Value t192987[] = {listed({Value(240.0), Value(252.0), Value(255.0)}), ({ const Value t192988[] = {K2_87311}; call(G.eve3_3436, undefined, t192988, uint32_t(1)); })}; invoke(t192986, NM(263), SITE(128133), t192987, uint32_t(2)); }); }); set(t192990, NM(27), t192989, SITE(128135)); t192989; }); });
(void)({ const Value t192991 = get(K2_87311, NM(160), SITE(128136)); ({ const Value t192992[] = {Value((num(x_87318) - 2.4)), Value((num(y_87315) - 2.8)), Value(4.8), Value(1.4)}; invoke(t192991, NM(46), SITE(128137), t192992, uint32_t(4)); }); });
(void)({ Value t192997 = get(K2_87311, NM(160), SITE(128139)); ({ const Value t192996 = ({ const Value t192993 = K2_87311; ({ const Value t192994[] = {listed({Value(200.0), Value(236.0), Value(250.0)}), Value((0.25 * num(({ const Value t192995[] = {K2_87311}; call(G.eve3_3436, undefined, t192995, uint32_t(1)); }))))}; invoke(t192993, NM(263), SITE(128138), t192994, uint32_t(2)); }); }); set(t192997, NM(27), t192996, SITE(128140)); t192996; }); });
(void)({ const Value t192998 = get(K2_87311, NM(160), SITE(128141)); ({ const Value t192999[] = {Value((num(x_87318) - 1.2)), y_87315, Value(2.4), Value(5.0)}; invoke(t192998, NM(46), SITE(128142), t192999, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// passhouse 106328
Value w14359(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87512 = c[0]; Value i_87513 = c[1]; Value T6_87514 = c[2]; 
Value P15_87515 = ({ const Value t193609[] = {K2_87512, T6_87514}; call(G.at9_3543, undefined, t193609, uint32_t(2)); }); Value f3_87516 = ({ const Value t193610[] = {K2_87512}; call(G.near6_2704, undefined, t193610, uint32_t(1)); }); Value s2_87517 = get(i_87513, NM(137), SITE(128446));
(void)({ const Value t193611 = P15_87515; ({ const Value t193612[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(3.6), ({ const Value t193613[] = {listed({Value(150.0), Value(118.0), Value(88.0)})}; call(f3_87516, undefined, t193613, uint32_t(1)); })}; invoke(t193611, NM(113), SITE(128447), t193612, uint32_t(5)); }); });
(void)({ const Value t193614[] = {K2_87512, P15_87515, Value((-8.4)), Value(0.6), Value(6.4), Value(2.0), ({ const Value t193615[] = {element(G.WOOD4_3532, 1.0)}; call(f3_87516, undefined, t193615, uint32_t(1)); }), s2_87517}; call(G.lattice2_3536, undefined, t193614, uint32_t(8)); });
(void)({ const Value t193616 = P15_87515; ({ const Value t193617[] = {Value((-0.6)), Value(0.0), Value(3.0), Value(2.5), ({ const Value t193618 = K2_87512; ({ const Value t193619[] = {({ const Value t193620 = K2_87512; ({ const Value t193621[] = {({ const Value t193622 = get(K2_87512, NM(192), SITE(128448)); ({ const Value t193623[] = {listed({Value(92.0), Value(72.0), Value(58.0)})}; invoke(t193622, NM(297), SITE(128449), t193623, uint32_t(1)); }); }), G.WARM24_3417, Value((0.8 * num(({ const Value t193624[] = {K2_87512}; call(G.eve3_3436, undefined, t193624, uint32_t(1)); }))))}; invoke(t193620, NM(264), SITE(128450), t193621, uint32_t(3)); }); })}; invoke(t193618, NM(263), SITE(128451), t193619, uint32_t(1)); }); })}; invoke(t193616, NM(113), SITE(128452), t193617, uint32_t(5)); }); });
(void)({ const Value t193625[] = {K2_87512, P15_87515, Value((-0.8)), Value(2.7), Value(3.4), Value(0.9), listed({Value(150.0), Value(48.0), Value(44.0)}), TX(2408)}; call(G.noren_3450, undefined, t193625, uint32_t(8)); });
(void)({ const Value t193626 = P15_87515; ({ const Value t193627[] = {Value(3.4), Value(0.3), Value(5.0), Value(2.2), ({ const Value t193628 = K2_87512; ({ const Value t193629[] = {({ const Value t193630 = K2_87512; ({ const Value t193631[] = {({ const Value t193632 = get(K2_87512, NM(192), SITE(128453)); ({ const Value t193633[] = {listed({Value(110.0), Value(92.0), Value(74.0)})}; invoke(t193632, NM(297), SITE(128454), t193633, uint32_t(1)); }); }), G.WARM24_3417, Value((0.3 + (0.5 * num(({ const Value t193634[] = {K2_87512}; call(G.eve3_3436, undefined, t193634, uint32_t(1)); })))))}; invoke(t193630, NM(264), SITE(128455), t193631, uint32_t(3)); }); })}; invoke(t193628, NM(263), SITE(128456), t193629, uint32_t(1)); }); })}; invoke(t193626, NM(113), SITE(128457), t193627, uint32_t(5)); }); });
(void)({ const Value t193635[] = {K2_87512, P15_87515, Value(0.0), Value(18.0), Value(3.5), Value(3.6), ({ const Value t193636[] = {listed({Value(118.0), Value(100.0), Value(82.0)})}; call(f3_87516, undefined, t193636, uint32_t(1)); }), made(SHAPE(2126), {Value(1.3), Value(1.0)})}; call(G.roof2_3445, undefined, t193635, uint32_t(8)); });
(void)({ const Value t193637[] = {K2_87512, P15_87515, Value((-5.4)), Value(3.7), Value(10.8), Value(1.1), TX(9051), listed({Value(92.0), Value(66.0), Value(46.0)}), made(SHAPE(601), {Value(0.6), listed({Value(246.0), Value(232.0), Value(196.0)})})}; call(G.plate4_3442, undefined, t193637, uint32_t(9)); });
(void)f3765(K2_87512, P15_87515, Value(9.6), s2_87517, MISSING);
(void)f3765(K2_87512, P15_87515, Value(10.8), add(s2_87517, Value(1.0)), MISSING);
{ double e_87518 = 0.0;
for (; (e_87518 < 3.0); (e_87518 = (e_87518 + 1.0))) {
(void)({ double t193641 = ((-10.6) - (e_87518 * 1.3)); Value t193642 = ({ Value t193639 = listed({listed({Value(196.0), Value(50.0), Value(50.0)}), listed({Value(250.0), Value(246.0), Value(236.0)}), listed({Value(60.0), Value(120.0), Value(70.0)})}); element(t193639, e_87518); }); f3906(K2_87512, P15_87515, t193641, 2.9, t193642, ({ Value t193640 = listed({TX(9052), TX(9053), TX(9054)}); element(t193640, e_87518); }), undefined); });
} }
(void)({ const Value t193643 = P15_87515; ({ const Value t193644[] = {Value(14.0), Value(0.0), Value(0.9), Value(2.6), ({ const Value t193645[] = {listed({Value(180.0), Value(176.0), Value(164.0)})}; call(f3_87516, undefined, t193645, uint32_t(1)); })}; invoke(t193643, NM(113), SITE(128458), t193644, uint32_t(5)); }); });
(void)({ const Value t193646[] = {K2_87512, P15_87515, TX(9055), Value(14.45), Value(2.4), Value(0.6), ({ const Value t193647[] = {listed({Value(50.0), Value(46.0), Value(42.0)})}; call(f3_87516, undefined, t193647, uint32_t(1)); })}; call(G.down2_3435, undefined, t193646, uint32_t(7)); });
if ((less(({ const Value t193648[] = {K2_87512}; call(G.hourOf_3425, undefined, t193648, uint32_t(1)); }), Value(8.0), 1) && less(({ const Value t193649[] = {K2_87512}; call(G.hourOf_3425, undefined, t193649, uint32_t(1)); }), Value(18.0), 0))) {
(void)({ const Value t193650[] = {K2_87512, add(get(i_87513, NM(78), SITE(128459)), Value(5.0)), Value((num(get(i_87513, NM(139), SITE(128460))) - 0.7)), Value(3.0), s2_87517, Value(9.0), made(SHAPE(1444), {TX(1224), TX(1288)})}; call(G.crowd3_3545, undefined, t193650, uint32_t(7)); });
}
{ double e_87519 = 0.0;
for (; (e_87519 < 3.0); (e_87519 = (e_87519 + 1.0))) {
if (less(({ const Value t193652 = T6_87514; ({ const Value t193653[] = {Value(e_87519)}; invoke(t193652, NM(158), SITE(128461), t193653, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t193654[] = {K2_87512, Value(({ double t193655 = (num(get(i_87513, NM(78), SITE(128462))) - 12.0); (t193655 - (e_87519 * 5.4)); })), Value((num(get(i_87513, NM(139), SITE(128463))) - 2.0)), ({ Value t193656 = listed({TX(2384), TX(2387), TX(2385)}); element(t193656, e_87519); }), Value(1.0), add(s2_87517, Value(e_87519))}; call(G.park3_3546, undefined, t193654, uint32_t(6)); });
}
} }
(void)({ const Value t193657[] = {K2_87512, P15_87515, Value(5.0), Value(6.6), Value(0.8), Value(5.0), Value(0.5), s2_87517}; call(G.steam_3485, undefined, t193657, uint32_t(8)); });
return undefined;
}
// surf 106399
Value w14365(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87559 = c[0]; Value P15_87560 = c[1]; Value a2_87561 = c[2]; Value b_87562 = c[3]; 
Value col_87563 = ({ const Value t193740 = K2_87559; ({ const Value t193741[] = {({ const Value t193742 = K2_87559; ({ const Value t193743[] = {get(get(K2_87559, NM(192), SITE(128501)), NM(303), SITE(128502)), G.WHITE26_3416, Value(0.6)}; invoke(t193742, NM(264), SITE(128503), t193743, uint32_t(3)); }); }), Value(0.6)}; invoke(t193740, NM(263), SITE(128504), t193741, uint32_t(2)); }); }); double n3_87564 = 7.0;
{ double e_87565 = 0.0;
for (; (e_87565 < n3_87564); (e_87565 = (e_87565 + 1.0))) {
{
double u_87566 = (0.5 + (0.5 * std::sin(({ double t193745 = (num(get(K2_87559, NM(154), SITE(128505))) * 0.7); (t193745 + (e_87565 * 1.7)); })))); Value x02_87567 = ({ const Value t193746[] = {a2_87561, b_87562, Value((({ double t193748 = e_87565; (t193748 + (0.3 * num(({ const Value t193747[] = {Value(e_87565), Value(3.0)}; call(G.hash_264, undefined, t193747, uint32_t(2)); })))); }) / n3_87564))}; call(G.mix3_261, undefined, t193746, uint32_t(3)); }); Value x12_87568 = add(x02_87567, Value(({ double t193750 = ((num(b_87562) - num(a2_87561)) / n3_87564); (t193750 * (0.5 + (0.4 * num(({ const Value t193749[] = {Value(e_87565), Value(5.0)}; call(G.hash_264, undefined, t193749, uint32_t(2)); }))))); })));
(void)({ const Value t193751 = P15_87560; ({ const Value t193752[] = {listed({listed({x02_87567, Value((-0.5))}), listed({({ const Value t193753[] = {x02_87567, x12_87568, Value(0.5)}; call(G.mix3_261, undefined, t193753, uint32_t(3)); }), Value((0.05 + ((0.7 * u_87566) * num(({ const Value t193754[] = {Value(e_87565), Value(7.0)}; call(G.hash_264, undefined, t193754, uint32_t(2)); }))))), x12_87568, Value((-0.5))}), listed({({ const Value t193755[] = {x02_87567, x12_87568, Value(0.5)}; call(G.mix3_261, undefined, t193755, uint32_t(3)); }), Value((-0.3)), x02_87567, Value((-0.5))})}), col_87563, Value(false)}; invoke(t193751, NM(522), SITE(128506), t193752, uint32_t(3)); }); });
}
} }
return undefined;
}
// scarecrow 106931
Value w14420(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87862 = c[0]; Value q2_87863 = c[1]; Value T6_87864 = c[2]; 
Value P15_87865 = ({ const Value t194564[] = {K2_87862, T6_87864}; call(G.at10_3582, undefined, t194564, uint32_t(2)); }); Value f3_87866 = ({ const Value t194565[] = {K2_87862}; call(G.near6_2704, undefined, t194565, uint32_t(1)); });
(void)({ const Value t194566 = P15_87865; ({ const Value t194567[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)})}), listed({listed({Value((-0.8)), Value(1.4)}), listed({Value(0.8), Value(1.4)})})}), ({ const Value t194568[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_87866, undefined, t194568, uint32_t(1)); }), Value(Jmax(1.2, (0.08 * num(get(P15_87865, NM(265), SITE(128975))))))}; invoke(t194566, NM(276), SITE(128976), t194567, uint32_t(3)); }); });
(void)({ const Value t194569 = P15_87865; ({ const Value t194570[] = {listed({listed({Value((-0.7)), Value(1.5)}), listed({Value(0.7), Value(1.5)}), listed({Value(0.7), Value(1.2)}), listed({Value(0.3), Value(1.2)}), listed({Value(0.34), Value(0.6)}), listed({Value((-0.34)), Value(0.6)}), listed({Value((-0.3)), Value(1.2)}), listed({Value((-0.7)), Value(1.2)})}), ({ const Value t194571[] = {({ Value t194572 = listed({listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(170.0), Value(70.0), Value(60.0)}), listed({Value(120.0), Value(130.0), Value(90.0)})}); element(t194572, double(i32(Jmod(num(get(q2_87863, NM(141), SITE(128977))), 3.0)) | i32(0.0))); })}; call(f3_87866, undefined, t194571, uint32_t(1)); })}; invoke(t194569, NM(275), SITE(128978), t194570, uint32_t(2)); }); });
(void)({ const Value t194573 = P15_87865; ({ const Value t194574[] = {Value(0.0), Value(1.78), Value(0.2), ({ const Value t194575[] = {listed({Value(236.0), Value(226.0), Value(200.0)})}; call(f3_87866, undefined, t194575, uint32_t(1)); })}; invoke(t194573, NM(262), SITE(128979), t194574, uint32_t(4)); }); });
(void)({ const Value t194576 = P15_87865; ({ const Value t194577[] = {listed({listed({Value((-0.44)), Value(1.86)}), listed({Value(0.0), Value(2.2)}), listed({Value(0.44), Value(1.86)})}), ({ const Value t194578[] = {listed({Value(206.0), Value(180.0), Value(120.0)})}; call(f3_87866, undefined, t194578, uint32_t(1)); })}; invoke(t194576, NM(275), SITE(128980), t194577, uint32_t(2)); }); });
if (less(get(P15_87865, NM(265), SITE(128981)), Value(9.0), 1)) {
(void)({ const Value t194579 = P15_87865; ({ const Value t194580[] = {TX(9079), Value(0.0), Value(1.7), Value(0.01), TX(2)}; invoke(t194579, NM(39), SITE(128982), t194580, uint32_t(5)); }); });
}
{ double e_87867 = 0.0;
for (; (e_87867 < 5.0); (e_87867 = (e_87867 + 1.0))) {
{
double a2_87868 = (3.0 + (e_87867 * 1.2));
(void)({ const Value t194582 = P15_87865; ({ const Value t194583[] = {listed({listed({listed({Value(a2_87868), Value(0.0)}), listed({Value(a2_87868), Value(0.9)})})}), ({ const Value t194584[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(f3_87866, undefined, t194584, uint32_t(1)); }), Value(1.0)}; invoke(t194582, NM(276), SITE(128983), t194583, uint32_t(3)); }); });
double s2_87869 = std::sin(({ double t194585 = (num(get(K2_87862, NM(154), SITE(128984))) * 6.0); (t194585 + e_87867); }));
(void)({ const Value t194586 = P15_87865; ({ const Value t194587[] = {listed({listed({listed({Value(a2_87868), Value(0.9)}), listed({Value((a2_87868 + 0.5)), Value((0.8 + (0.06 * s2_87869)))})})}), ({ const Value t194588 = K2_87862; ({ const Value t194589[] = {({ const Value t194590 = K2_87862; ({ const Value t194591[] = {({ const Value t194592 = get(K2_87862, NM(192), SITE(128985)); ({ const Value t194593[] = {listed({Value(200.0), Value(206.0), Value(210.0)})}; invoke(t194592, NM(297), SITE(128986), t194593, uint32_t(1)); }); }), G.WHITE26_3416, Value((0.3 + ((0.3 * s2_87869) * s2_87869)))}; invoke(t194590, NM(264), SITE(128987), t194591, uint32_t(3)); }); })}; invoke(t194588, NM(263), SITE(128988), t194589, uint32_t(1)); }); }), Value(1.2)}; invoke(t194586, NM(276), SITE(128989), t194587, uint32_t(3)); }); });
}
} }
return undefined;
}
// behind 108089
Value w14530(const Call& c) { (void)c;     Value K2_88551 = c[0]; 
(void)f3874(K2_88551);
(void)f3844(K2_88551, undefined);
(void)f3937(K2_88551);
(void)f3949(K2_88551);
return undefined;
}
// plain7 108113
Value w14544(const Call& c) { Globals& G = *now_; (void)c;     Value X_88578 = c[0]; Value z_88579 = c[1]; Value base11_88580 = c[2]; Value k_88581 = c[3]; Value sd_88582 = c[4]; 
Value n3_88583 = ({ const Value t196500[] = {sd_88582, k_88581, X_88578, Value(((num(z_88579) * 0.42) + 230.0)), Value(((num(z_88579) * 0.15) + 70.0)), Value(((num(z_88579) * 0.05) + 22.0))}; call(G.N34_3631, undefined, t196500, uint32_t(6)); }); double low9_88584 = ({ double t196501 = (num(base11_88580) - 0.8); (t196501 + ((Jmin(num(z_88579), 900.0) * 0.001) * num(n3_88583))); });
if (less(z_88579, Value(1500.0), 0)) {
return Value(low9_88584);
}
Value on13_88585 = ({ const Value t196502[] = {({ const Value t196503[] = {sd_88582, add(k_88581, Value(160.0)), Value((num(X_88578) / 11000.0))}; call(G.noise_265, undefined, t196503, uint32_t(3)); }), Value((-0.55)), Value(0.05)}; call(G.ease_263, undefined, t196502, uint32_t(3)); });
return Value((low9_88584 + ({ double t196506 = (num(on13_88585) * (less(z_88579, Value(2500.0), 0) ? 60.0 : (less(z_88579, Value(5000.0), 0) ? 230.0 : (less(z_88579, Value(9000.0), 0) ? 480.0 : (less(z_88579, Value(20000.0), 0) ? 900.0 : 1500.0))))); (t196506 * ({ double t196505 = (0.2 + (1.0 * num(({ const Value t196504[] = {sd_88582, add(k_88581, Value(100.0)), X_88578, Value(((num(z_88579) * 0.24) + 500.0))}; call(G.ribs2_3633, undefined, t196504, uint32_t(4)); })))); (t196505 + (0.16 * num(n3_88583))); })); })));
}
// pickOf4 109983
Value w14680(const Call& c) { (void)c;     Value l_89150 = c[0]; Value r_89151 = c[1]; 
return element(({ const Value t197525 = l_89150; ({ const Value t197526[] = {Value(function(w14681, "", 1, {r_89151}, 2))}; invoke(t197525, NM(381), SITE(130797), t197526, uint32_t(1)); }); }), 0.0);
}
// soffit 110787
Value w14719(const Call& c) { Globals& G = *now_; (void)c;     Value T6_89281 = c[0]; Value L5_89282 = c[1]; Value m3_89283 = c[2]; Value p_89284 = c[3]; Value h4_89285 = c[4]; Value col_89286 = c[5]; Value box11_89287 = c[6]; Value t197700 = c[7]; if (t197700.undef()) t197700 = Value(0.0); Value lamps4_89288 = t197700; 
double x_89289 = (num(({ Value t197701 = element(box11_89287, 0.0); add(t197701, element(box11_89287, 1.0)); })) / 2.0); double o_89290 = (num(({ Value t197702 = element(box11_89287, 2.0); add(t197702, element(box11_89287, 3.0)); })) / 2.0); Value c2_89291 = listed({Value((({ Value t197703 = element(box11_89287, 1.0); (num(t197703) - num(element(box11_89287, 0.0))); }) * 5.0)), Value((({ Value t197704 = element(box11_89287, 3.0); (num(t197704) - num(element(box11_89287, 2.0))); }) * 5.0)), Value((num(lamps4_89288) * 10.0))});
for (Walk t197705(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t197705.next();) { Value n3_89292 = t197705.now();
{
Value v_89293 = element(p_89284, n3_89292);
(void)({ const Value t197706 = L5_89282; ({ const Value t197707[] = {({ const Value t197708 = T6_89281; ({ const Value t197709[] = {add(m3_89283, element(v_89293, 0.0)), element(v_89293, 1.0), ({ const Value t197710[] = {element(v_89293, 0.0), element(v_89293, 1.0)}; call(h4_89285, undefined, t197710, uint32_t(2)); })}; invoke(t197708, NM(126), SITE(130926), t197709, uint32_t(3)); }); }), col_89286, Value(G.CEIL_3778), Value((num(element(v_89293, 0.0)) - x_89289)), Value((num(element(v_89293, 1.0)) - o_89290)), c2_89291, Value((((12.0 - o_89290) * 0.05) + 0.5))}; invoke(t197706, NM(486), SITE(130927), t197707, uint32_t(7)); }); });
}
}
return undefined;
}
// coop 110933
Value w14739(const Call& c) { Globals& G = *now_; (void)c;     Value T6_89481 = c[0]; Value sc_89482 = c[1]; Value L5_89483 = c[2]; Value i_89484 = c[3]; 
const Value t197949 = T6_89481; needObject(t197949); Value a2_89485 = get(t197949, NM(126), SITE(131008)); Value box11_89486 = get(t197949, NM(113), SITE(131009)); Value m3_89487 = get(i_89484, NM(78), SITE(131010)); Value steel_89488 = listed({Value(154.0), Value(161.0), Value(158.0)}); double y_89489 = 4.55; double w_89490 = 6.4;
(void)({ const Value t197950[] = {Value((num(m3_89487) - w_89490)), add(m3_89487, Value(w_89490)), Value(7.0), Value(17.6), Value(y_89489), Value((y_89489 + 0.42)), ({ const Value t197951 = sc_89482; ({ const Value t197952[] = {steel_89488}; invoke(t197951, NM(310), SITE(131011), t197952, uint32_t(1)); }); }), Value(3.0), Value(3.6)}; call(box11_89486, undefined, t197950, uint32_t(9)); });
(void)({ const Value t197953[] = {T6_89481, L5_89483, Value(((num(m3_89487) - w_89490) - 0.02)), add(add(m3_89487, Value(w_89490)), Value(0.02)), Value(6.98), Value(17.62), Value((y_89489 + 0.13)), Value((y_89489 + 0.29)), G.BARN_628}; call(G.ring3_3787, undefined, t197953, uint32_t(9)); });
for (Walk t197954(listed({Value((-4.8)), Value(4.8)})); t197954.next();) { Value s2_89501 = t197954.now();
(void)({ const Value t197955[] = {Value((num(add(m3_89487, s2_89501)) - 0.09)), add(add(m3_89487, s2_89501), Value(0.09)), Value((G.P13_3773 - 0.09)), Value((G.P13_3773 + 0.09)), Value(0.15), Value(y_89489), steel_89488}; call(box11_89486, undefined, t197955, uint32_t(7)); });
}
Value wall6_89491 = (truthy(Jmod(num(get(i_89484, NM(137), SITE(131012))), 3.0)) ? steel_89488 : ({ const Value t197956[] = {i_89484}; call(G.brickOf_629, undefined, t197956, uint32_t(1)); })); Value s0_89492 = add(m3_89487, Value(9.4)); Value s1_89493 = add(m3_89487, Value(14.2)); double o0_89494 = 28.0; double o1_89495 = 33.6; double O2_89496 = ((o0_89494 + o1_89495) / 2.0); double h4_89497 = 16.4; double r_89498 = 18.2; Value cap5_89499 = ({ const Value t197957 = sc_89482; ({ const Value t197958[] = {listed({Value(112.0), Value(116.0), Value(116.0)})}; invoke(t197957, NM(310), SITE(131013), t197958, uint32_t(1)); }); }); Value dark5_89500 = listed({Value(70.0), Value(80.0), Value(86.0)});
(void)({ const Value t197959[] = {s0_89492, s1_89493, Value(o0_89494), Value(o1_89495), Value((num(({ const Value t197960 = global(NM(14), SITE(131014)); ({ Arr* t197961 = array(2); t197961->push(Value(0.0)); spread(t197961, ({ const Value t197962 = listed({s0_89492, s1_89493}); ({ const Value t197963[] = {Value(function(w14740, "", 1, {Value(o0_89494), Value(o1_89495), T6_89481}, 2))}; invoke(t197962, NM(510), SITE(131015), t197963, uint32_t(1)); }); })); const Value t197961r = invoke(t197960, NM(252), SITE(131016), t197961->a, uint32_t(t197961->n)); keep(t197961); t197961r; }); })) - 0.25)), Value(h4_89497), wall6_89491}; call(box11_89486, undefined, t197959, uint32_t(7)); });
(void)({ const Value t197964 = L5_89483; ({ const Value t197965[] = {({ const Value t197966[] = {Value((num(s0_89492) - 0.3)), Value((o0_89494 - 0.3)), Value((h4_89497 - 0.1))}; call(a2_89485, undefined, t197966, uint32_t(3)); }), ({ const Value t197967[] = {Value((num(s0_89492) - 0.3)), Value((o1_89495 + 0.3)), Value((h4_89497 - 0.1))}; call(a2_89485, undefined, t197967, uint32_t(3)); }), ({ const Value t197968[] = {Value((num(add(s0_89492, s1_89493)) / 2.0)), Value((o1_89495 + 0.3)), Value(r_89498)}; call(a2_89485, undefined, t197968, uint32_t(3)); }), ({ const Value t197969[] = {Value((num(add(s0_89492, s1_89493)) / 2.0)), Value((o0_89494 - 0.3)), Value(r_89498)}; call(a2_89485, undefined, t197969, uint32_t(3)); }), cap5_89499, Value(3.0)}; invoke(t197964, NM(1437), SITE(131017), t197965, uint32_t(6)); }); });
(void)({ const Value t197970 = L5_89483; ({ const Value t197971[] = {({ const Value t197972[] = {Value((num(add(s0_89492, s1_89493)) / 2.0)), Value((o0_89494 - 0.3)), Value(r_89498)}; call(a2_89485, undefined, t197972, uint32_t(3)); }), ({ const Value t197973[] = {Value((num(add(s0_89492, s1_89493)) / 2.0)), Value((o1_89495 + 0.3)), Value(r_89498)}; call(a2_89485, undefined, t197973, uint32_t(3)); }), ({ const Value t197974[] = {add(s1_89493, Value(0.3)), Value((o1_89495 + 0.3)), Value((h4_89497 - 0.1))}; call(a2_89485, undefined, t197974, uint32_t(3)); }), ({ const Value t197975[] = {add(s1_89493, Value(0.3)), Value((o0_89494 - 0.3)), Value((h4_89497 - 0.1))}; call(a2_89485, undefined, t197975, uint32_t(3)); }), ({ const Value t197976[] = {cap5_89499, Value(0.8)}; call(G.dim5_3774, undefined, t197976, uint32_t(2)); }), Value(3.0)}; invoke(t197970, NM(1437), SITE(131018), t197971, uint32_t(6)); }); });
(void)({ const Value t197977 = L5_89483; ({ const Value t197978[] = {({ const Value t197979[] = {s1_89493, Value(o0_89494), Value(h4_89497)}; call(a2_89485, undefined, t197979, uint32_t(3)); }), ({ const Value t197980[] = {s0_89492, Value(o0_89494), Value(h4_89497)}; call(a2_89485, undefined, t197980, uint32_t(3)); }), ({ const Value t197981[] = {Value((num(add(s0_89492, s1_89493)) / 2.0)), Value(o0_89494), Value((r_89498 - 0.1))}; call(a2_89485, undefined, t197981, uint32_t(3)); }), ({ const Value t197982[] = {Value((num(add(s0_89492, s1_89493)) / 2.0)), Value(o0_89494), Value((r_89498 - 0.1))}; call(a2_89485, undefined, t197982, uint32_t(3)); }), ({ const Value t197983[] = {wall6_89491, Value(0.76)}; call(G.dim5_3774, undefined, t197983, uint32_t(2)); }), Value(3.0)}; invoke(t197977, NM(1437), SITE(131019), t197978, uint32_t(6)); }); });
{
double q2_89504 = 14.2;
(void)({ const Value t197984 = L5_89483; ({ const Value t197985[] = {({ const Value t197986[] = {Value((num(s0_89492) - 0.03)), Value((O2_89496 - 0.4)), Value(q2_89504)}; call(a2_89485, undefined, t197986, uint32_t(3)); }), ({ const Value t197987[] = {Value((num(s0_89492) - 0.03)), Value((O2_89496 + 0.4)), Value(q2_89504)}; call(a2_89485, undefined, t197987, uint32_t(3)); }), ({ const Value t197988[] = {Value((num(s0_89492) - 0.03)), Value((O2_89496 + 0.4)), Value((q2_89504 + 0.7))}; call(a2_89485, undefined, t197988, uint32_t(3)); }), ({ const Value t197989[] = {Value((num(s0_89492) - 0.03)), Value((O2_89496 - 0.4)), Value((q2_89504 + 0.7))}; call(a2_89485, undefined, t197989, uint32_t(3)); }), dark5_89500, Value(3.0)}; invoke(t197984, NM(1437), SITE(131020), t197985, uint32_t(6)); }); });
(void)({ const Value t197990 = L5_89483; ({ const Value t197991[] = {({ const Value t197992[] = {add(s0_89492, Value(2.8)), Value((o0_89494 - 0.03)), Value(q2_89504)}; call(a2_89485, undefined, t197992, uint32_t(3)); }), ({ const Value t197993[] = {add(s0_89492, Value(2.0)), Value((o0_89494 - 0.03)), Value(q2_89504)}; call(a2_89485, undefined, t197993, uint32_t(3)); }), ({ const Value t197994[] = {add(s0_89492, Value(2.0)), Value((o0_89494 - 0.03)), Value((q2_89504 + 0.7))}; call(a2_89485, undefined, t197994, uint32_t(3)); }), ({ const Value t197995[] = {add(s0_89492, Value(2.8)), Value((o0_89494 - 0.03)), Value((q2_89504 + 0.7))}; call(a2_89485, undefined, t197995, uint32_t(3)); }), dark5_89500, Value(3.0)}; invoke(t197990, NM(1437), SITE(131021), t197991, uint32_t(6)); }); });
(void)({ const Value t197996 = L5_89483; ({ const Value t197997[] = {({ const Value t197998[] = {Value((num(s0_89492) - 0.06)), Value((o0_89494 + 0.8)), Value(0.0)}; call(a2_89485, undefined, t197998, uint32_t(3)); }), ({ const Value t197999[] = {Value((num(s0_89492) - 0.06)), Value((o0_89494 + 1.0)), Value(0.0)}; call(a2_89485, undefined, t197999, uint32_t(3)); }), ({ const Value t198000[] = {Value((num(s0_89492) - 0.06)), Value((o0_89494 + 1.0)), Value(15.8)}; call(a2_89485, undefined, t198000, uint32_t(3)); }), ({ const Value t198001[] = {Value((num(s0_89492) - 0.06)), Value((o0_89494 + 0.8)), Value(15.8)}; call(a2_89485, undefined, t198001, uint32_t(3)); }), listed({Value(116.0), Value(120.0), Value(118.0)}), Value(3.0)}; invoke(t197996, NM(1437), SITE(131022), t197997, uint32_t(6)); }); });
}
return Value(y_89489);
}
// family 110952
Value w14742(const Call& c) { Globals& G = *now_; (void)c;     Value T6_89505 = c[0]; Value sc_89506 = c[1]; Value L5_89507 = c[2]; Value i_89508 = c[3]; 
const Value t198006 = T6_89505; needObject(t198006); Value a2_89509 = get(t198006, NM(126), SITE(131025)); Value box11_89510 = get(t198006, NM(113), SITE(131026)); Value m3_89511 = get(i_89508, NM(78), SITE(131027)); Value W9_89512 = G.FAMILY_634; Value c2_89513 = listed({Value(214.0), Value(208.0), Value(190.0)}); Value p_89514 = add(m3_89511, get(W9_89512, NM(126), SITE(131028))); Value q2_89515 = add(m3_89511, get(W9_89512, NM(127), SITE(131029))); Value acc_89516 = ({ const Value t198007[] = {get(sc_89506, NM(4), SITE(131030)), i_89508}; call(G.capColour_658, undefined, t198007, uint32_t(2)); }); Value y02_89517 = ({ const Value t198008 = W9_89512; ({ const Value t198009[] = {get(W9_89512, NM(1046), SITE(131031))}; invoke(t198008, NM(203), SITE(131032), t198009, uint32_t(1)); }); }); Value y12_89518 = ({ const Value t198010 = W9_89512; ({ const Value t198011[] = {get(W9_89512, NM(1047), SITE(131033))}; invoke(t198010, NM(203), SITE(131034), t198011, uint32_t(1)); }); }); Value t_89519 = get(W9_89512, NM(153), SITE(131035));
(void)({ const Value t198012 = L5_89507; ({ const Value t198013[] = {({ const Value t198014[] = {p_89514, get(W9_89512, NM(1046), SITE(131036)), add(y02_89517, t_89519)}; call(a2_89509, undefined, t198014, uint32_t(3)); }), ({ const Value t198015[] = {p_89514, get(W9_89512, NM(1047), SITE(131037)), add(y12_89518, t_89519)}; call(a2_89509, undefined, t198015, uint32_t(3)); }), ({ const Value t198016[] = {q2_89515, get(W9_89512, NM(1047), SITE(131038)), add(y12_89518, t_89519)}; call(a2_89509, undefined, t198016, uint32_t(3)); }), ({ const Value t198017[] = {q2_89515, get(W9_89512, NM(1046), SITE(131039)), add(y02_89517, t_89519)}; call(a2_89509, undefined, t198017, uint32_t(3)); }), ({ const Value t198018 = sc_89506; ({ const Value t198019[] = {c2_89513}; invoke(t198018, NM(310), SITE(131040), t198019, uint32_t(1)); }); }), Value(3.0)}; invoke(t198012, NM(1437), SITE(131041), t198013, uint32_t(6)); }); });
(void)({ const Value t198020[] = {T6_89505, L5_89507, m3_89511, listed({listed({get(W9_89512, NM(127), SITE(131042)), get(W9_89512, NM(1046), SITE(131043))}), listed({get(W9_89512, NM(127), SITE(131044)), get(W9_89512, NM(1047), SITE(131045))}), listed({get(W9_89512, NM(126), SITE(131046)), get(W9_89512, NM(1047), SITE(131047))}), listed({get(W9_89512, NM(126), SITE(131048)), get(W9_89512, NM(1046), SITE(131049))})}), Value(function(w14743, "", 2, {W9_89512}, 2)), listed({Value(186.0), Value(182.0), Value(170.0)}), listed({get(W9_89512, NM(126), SITE(131050)), get(W9_89512, NM(127), SITE(131051)), get(W9_89512, NM(1046), SITE(131052)), get(W9_89512, NM(1047), SITE(131053))}), Value(2.0)}; call(G.soffit_3779, undefined, t198020, uint32_t(8)); });
(void)({ const Value t198021 = L5_89507; ({ const Value t198022[] = {({ const Value t198023[] = {p_89514, get(W9_89512, NM(1046), SITE(131054)), y02_89517}; call(a2_89509, undefined, t198023, uint32_t(3)); }), ({ const Value t198024[] = {p_89514, get(W9_89512, NM(1047), SITE(131055)), y12_89518}; call(a2_89509, undefined, t198024, uint32_t(3)); }), ({ const Value t198025[] = {p_89514, get(W9_89512, NM(1047), SITE(131056)), add(y12_89518, t_89519)}; call(a2_89509, undefined, t198025, uint32_t(3)); }), ({ const Value t198026[] = {p_89514, get(W9_89512, NM(1046), SITE(131057)), add(y02_89517, t_89519)}; call(a2_89509, undefined, t198026, uint32_t(3)); }), acc_89516, Value(3.0)}; invoke(t198021, NM(1437), SITE(131058), t198022, uint32_t(6)); }); });
(void)({ const Value t198027 = L5_89507; ({ const Value t198028[] = {({ const Value t198029[] = {q2_89515, get(W9_89512, NM(1047), SITE(131059)), y12_89518}; call(a2_89509, undefined, t198029, uint32_t(3)); }), ({ const Value t198030[] = {q2_89515, get(W9_89512, NM(1046), SITE(131060)), y02_89517}; call(a2_89509, undefined, t198030, uint32_t(3)); }), ({ const Value t198031[] = {q2_89515, get(W9_89512, NM(1046), SITE(131061)), add(y02_89517, t_89519)}; call(a2_89509, undefined, t198031, uint32_t(3)); }), ({ const Value t198032[] = {q2_89515, get(W9_89512, NM(1047), SITE(131062)), add(y12_89518, t_89519)}; call(a2_89509, undefined, t198032, uint32_t(3)); }), acc_89516, Value(3.0)}; invoke(t198027, NM(1437), SITE(131063), t198028, uint32_t(6)); }); });
(void)({ const Value t198033 = L5_89507; ({ const Value t198034[] = {({ const Value t198035[] = {q2_89515, get(W9_89512, NM(1046), SITE(131064)), y02_89517}; call(a2_89509, undefined, t198035, uint32_t(3)); }), ({ const Value t198036[] = {p_89514, get(W9_89512, NM(1046), SITE(131065)), y02_89517}; call(a2_89509, undefined, t198036, uint32_t(3)); }), ({ const Value t198037[] = {p_89514, get(W9_89512, NM(1046), SITE(131066)), add(y02_89517, t_89519)}; call(a2_89509, undefined, t198037, uint32_t(3)); }), ({ const Value t198038[] = {q2_89515, get(W9_89512, NM(1046), SITE(131067)), add(y02_89517, t_89519)}; call(a2_89509, undefined, t198038, uint32_t(3)); }), acc_89516, Value(3.0)}; invoke(t198033, NM(1437), SITE(131068), t198034, uint32_t(6)); }); });
for (Walk t198039(listed({Value((-5.6)), Value((-0.8))})); t198039.next();) { Value s2_89522 = t198039.now();
(void)({ const Value t198040[] = {Value((num(add(m3_89511, s2_89522)) - 0.08)), add(add(m3_89511, s2_89522), Value(0.08)), Value((G.P13_3773 - 0.08)), Value((G.P13_3773 + 0.08)), Value(0.15), ({ const Value t198041 = W9_89512; ({ const Value t198042[] = {Value(G.P13_3773)}; invoke(t198041, NM(203), SITE(131069), t198042, uint32_t(1)); }); }), listed({Value(226.0), Value(222.0), Value(206.0)})}; call(box11_89510, undefined, t198040, uint32_t(7)); });
}
return null;
}
// quad2 111614
Value f14809(Value o0_89858, Value h0_89859, Value k0_89860, Value o1_89861, Value h1_89862, Value k1_89863, Value col_89864, double k_89865, Value L5_89825, Value at18_89827, Value a2_89845, Value b_89846, Value o_89835) { if (missing(k_89865)) k_89865 = 3.0; 
return ({ const Value t198645 = L5_89825; ({ const Value t198646[] = {({ const Value t198647[] = {a2_89845, o0_89858, h0_89859}; call(at18_89827, undefined, t198647, uint32_t(3)); }), ({ const Value t198648[] = {b_89846, o1_89861, h1_89862}; call(at18_89827, undefined, t198648, uint32_t(3)); }), ({ const Value t198649[] = {b_89846, element(k1_89863, 0.0), element(k1_89863, 1.0)}; call(at18_89827, undefined, t198649, uint32_t(3)); }), ({ const Value t198650[] = {a2_89845, element(k0_89860, 0.0), element(k0_89860, 1.0)}; call(at18_89827, undefined, t198650, uint32_t(3)); }), col_89864, Value(k_89865), f14808(a2_89845, o_89835), f14808(b_89846, o_89835), f14808(b_89846, o_89835), f14808(a2_89845, o_89835)}; invoke(t198645, NM(1437), SITE(131420), t198646, uint32_t(10)); }); });
}
// constructor 111687
Value w14817(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value Heap2_89927 = c[0]; 
(void)({ const Value t198663 = ({ const Value t198662[] = {Value(9000.0)}; construct(Heap2_89927, t198662, uint32_t(1)); }); set(self, NM(192), t198663, SITE(131430)); t198663; });
return self;
}
// africa 113134
Value w14880(const Call& c) { Globals& G = *now_; (void)c;     Value R5_90249 = c[0]; 
return ({ Arr* t199007 = array(2); spread(t199007, (truthy(get(R5_90249, NM(1656), SITE(131690))) ? listed({listed({Value(95.0), Value(84.0), Value(104.0), Value(16.0)}), listed({Value(150.0), Value(128.0), Value(105.0), Value(16.0)})}) : Value(array()))); spread(t199007, (truthy(get(R5_90249, NM(1676), SITE(131691))) ? G.FARS_3915 : Value(array()))); Value{t199007}; });
}
// function 113198
Value w14891(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value kind3_90273 = c.fn->held_()[0];  Value c2_90275 = c[0]; Value p_90276 = c[1]; 
Value n3_90277 = element(listed({Value(26.0), Value(17.0), Value(12.0)}), kind3_90273); Value g_90278 = ({ const Value t199081 = self; ({ const Value t199082[] = {c2_90275}; invoke(t199081, NM(341), SITE(131747), t199082, uint32_t(1)); }); });
{ double i_90279 = 0.0;
for (; less(Value(i_90279), n3_90277, 0); (i_90279 = (i_90279 + 1.0))) {
{
double u_90280 = (num(({ const Value t199084[] = {p_90276, Value(i_90279), add(Value(3.0), kind3_90273)}; call(G.hash_264, undefined, t199084, uint32_t(3)); })) - 0.5); double x_90281 = (u_90280 * num(element(listed({Value(1.15), Value(0.9), Value(0.7)}), kind3_90273))); double h4_90282 = ((0.45 + (0.55 * num(({ const Value t199085[] = {p_90276, Value(i_90279), Value(5.0)}; call(G.hash_264, undefined, t199085, uint32_t(3)); })))) * (1.0 - (0.5 * std::fabs(u_90280)))); double lean5_90283 = ({ double t199088 = (u_90280 * (0.5 + (0.5 * num(({ const Value t199086[] = {p_90276, Value(i_90279), Value(7.0)}; call(G.hash_264, undefined, t199086, uint32_t(3)); }))))); (t199088 + ((num(({ const Value t199087[] = {p_90276, Value(i_90279), Value(8.0)}; call(G.hash_264, undefined, t199087, uint32_t(3)); })) - 0.5) * 0.24)); }); Value w_90284 = element(listed({Value(0.022), Value(0.015), Value(0.034)}), kind3_90273); double y02_90285 = ((0.15 * num(({ const Value t199089[] = {p_90276, Value(i_90279), Value(9.0)}; call(G.hash_264, undefined, t199089, uint32_t(3)); }))) * (1.0 - (1.3 * std::fabs(u_90280))));
(void)({ const Value t199090 = c2_90275; invoke(t199090, NM(180), SITE(131748), nullptr, uint32_t(0)); });
(void)({ const Value t199091 = c2_90275; ({ const Value t199092[] = {Value((x_90281 - (num(w_90284) * 0.6))), Value(y02_90285)}; invoke(t199091, NM(187), SITE(131749), t199092, uint32_t(2)); }); });
(void)({ const Value t199093 = c2_90275; ({ const Value t199094[] = {Value(((x_90281 - (num(w_90284) * 0.8)) + (lean5_90283 * 0.2))), Value((h4_90282 * 0.6)), Value((x_90281 + lean5_90283)), Value(h4_90282)}; invoke(t199093, NM(243), SITE(131750), t199094, uint32_t(4)); }); });
(void)({ const Value t199095 = c2_90275; ({ const Value t199096[] = {Value(((x_90281 + (num(w_90284) * 0.8)) + (lean5_90283 * 0.3))), Value((h4_90282 * 0.55)), Value((x_90281 + (num(w_90284) * 0.6))), Value(y02_90285)}; invoke(t199095, NM(243), SITE(131751), t199096, uint32_t(4)); }); });
(void)({ const Value t199097 = c2_90275; invoke(t199097, NM(185), SITE(131752), nullptr, uint32_t(0)); });
(void)({ const Value t199098 = (truthy(Jmod(i_90279, 3.0)) ? g_90278 : TX(9157)); set(c2_90275, NM(27), t199098, SITE(131753)); t199098; });
(void)({ const Value t199099 = c2_90275; invoke(t199099, NM(182), SITE(131754), nullptr, uint32_t(0)); });
if ((equal(kind3_90273, Value(1.0)) && (Jmod(i_90279, 3.0) == 0.0))) {
{
(void)({ const Value t199100 = c2_90275; invoke(t199100, NM(180), SITE(131755), nullptr, uint32_t(0)); });
(void)({ const Value t199101 = c2_90275; ({ const Value t199102[] = {Value((x_90281 + lean5_90283)), Value((h4_90282 * 0.97)), Value(0.016), Value(0.06), Value((-lean5_90283)), Value(0.0), Value(7.0)}; invoke(t199101, NM(181), SITE(131756), t199102, uint32_t(7)); }); });
(void)({ const Value t199103 = TX(295); set(c2_90275, NM(27), t199103, SITE(131757)); t199103; });
(void)({ const Value t199104 = c2_90275; invoke(t199104, NM(182), SITE(131758), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// function 113677
Value w14972(const Call& c) { (void)c;     Value f3_90706 = c[0]; 
return Value(((-num(get(f3_90706, NM(1764), SITE(132313)))) - 0.5));
}
// function 113856
Value w15017(const Call& c) { (void)c;     Value f3_90958 = c[0]; 
return add(get(f3_90958, NM(1779), SITE(132477)), Value(0.5));
}
// dome 113948
Value w15030(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_91044 = c[0]; Value d_91045 = c[1]; 
const Value t200356 = k_91044; needObject(t200356); Value sc_91046 = get(t200356, NM(1208), SITE(132502)); Value L5_91047 = get(t200356, NM(192), SITE(132503)); Value F7_91048 = get(t200356, NM(312), SITE(132504)); Value pt_91049 = get(t200356, NM(3358), SITE(132505)); Value band7_91050 = get(t200356, NM(725), SITE(132506)); Value line10_91051 = get(t200356, NM(49), SITE(132507)); Value fine2_91052 = get(t200356, NM(631), SITE(132508)); Value out10_91053 = get(t200356, NM(590), SITE(132509)); Value S03_91054 = get(t200356, NM(3359), SITE(132510)); Value S110_91055 = get(t200356, NM(3360), SITE(132511)); Value M7_91056 = get(t200356, NM(1379), SITE(132512)); Value w_91057 = get(self, NM(4), SITE(132513)); double a2_91058 = Jmax(num(S03_91054), (({ Value t200357 = get(d_91045, NM(654), SITE(132514)); (num(t200357) - num(get(d_91045, NM(121), SITE(132515)))); }) + 1.0)); double b_91059 = Jmin(num(S110_91055), (num(({ Value t200358 = get(d_91045, NM(654), SITE(132516)); add(t200358, get(d_91045, NM(121), SITE(132517))); })) - 1.0)); Value G21_91060 = ({ const Value t200359 = w_91057; ({ const Value t200360[] = {get(d_91045, NM(654), SITE(132518))}; invoke(t200359, NM(42), SITE(132519), t200360, uint32_t(1)); }); }); double nu_91061 = 40.0; double nv_91062 = 7.0; Value stops2_91063 = ({ const Value t200361 = get(out10_91053, NM(75), SITE(132520)); ({ const Value t200362[] = {Value(function(w15031, "", 1, {}, 2))}; invoke(t200361, NM(53), SITE(132521), t200362, uint32_t(1)); }); }); Value stopNear_91064 = Value(function(w15032, "stopNear", 1, {stops2_91063}, 2));
if ((b_91059 > a2_91058)) {
{
Value l_91078 = ({ const Value t200363[] = {Value(a2_91058), Value(b_91059), Value((truthy(fine2_91052) ? 10.0 : 40.0)), ({ const Value t200364 = get(M7_91056, NM(3283), SITE(132522)); ({ const Value t200365[] = {Value(function(w15034, "", 1, {}, 2))}; invoke(t200364, NM(510), SITE(132523), t200365, uint32_t(1)); }); })}; call(line10_91051, undefined, t200363, uint32_t(4)); }); Value Z6_91080 = row({1250.0, 960.0, 730.0, 550.0, 410.0, 300.0, 215.0, 150.0, 104.0}); Value rows5_91081 = ({ const Value t200368 = ({ const Value t200366 = Z6_91080; ({ const Value t200367[] = {Value(function(w15036, "", 2, {}, 2))}; invoke(t200366, NM(16), SITE(132524), t200367, uint32_t(1)); }); }); invoke(t200368, NM(222), SITE(132525), nullptr, uint32_t(0)); });
(void)({ const Value t200369 = rows5_91081; ({ const Value t200370[] = {listed({Value(2600.0), listed({Value(112.0), Value(118.0), Value(104.0)})})}; invoke(t200369, NM(2), SITE(132526), t200370, uint32_t(1)); }); });
(void)({ const Value t200371 = self; ({ const Value t200372[] = {k_91044, l_91078, ({ const Value t200373[] = {made(SHAPE(1852), {w_91057}), ({ const Value t200374[] = {w_91057, d_91045, Value((-1.0))}; call(G.place32_3255, undefined, t200374, uint32_t(3)); })}; call(G.lookAt_3257, undefined, t200373, uint32_t(2)); }), rows5_91081, Value(2600.0), Value(0.0), stopNear_91064, Value(function(w15037, "", 3, {d_91045}, 2))}; invoke(t200371, NM(392), SITE(132527), t200372, uint32_t(8)); }); });
double p_91082 = Jmax(a2_91058, num(get(d_91045, NM(78), SITE(132528)))); double q2_91083 = Jmin(b_91059, num(get(d_91045, NM(76), SITE(132529))));
if ((q2_91083 > p_91082)) {
(void)({ const Value t200375 = self; ({ const Value t200376[] = {k_91044, d_91045, Value(p_91082), Value(q2_91083), Value(0.0), stopNear_91064}; invoke(t200375, NM(3363), SITE(132530), t200376, uint32_t(6)); }); });
}
(void)({ const Value t200377 = self; ({ const Value t200378[] = {k_91044, d_91045, l_91078, Value(a2_91058), Value(b_91059), Value(3.0)}; invoke(t200377, NM(125), SITE(132531), t200378, uint32_t(6)); }); });
}
}
Value C7_91066 = ({ const Value t200379[] = {({ const Value t200380[] = {get(d_91045, NM(654), SITE(132532))}; call(F7_91048, undefined, t200380, uint32_t(1)); }), Value((30.0 - num(get(d_91045, NM(1727), SITE(132533))))), Value(0.0)}; call(pt_91049, undefined, t200379, uint32_t(3)); }); Value pts3_91072 = construct(global(NM(439), SITE(132534)), nullptr, uint32_t(0));

{ double i_91129 = 0.0;
for (; (i_91129 < nu_91061); (i_91129 = (i_91129 + 1.0))) {
{
double u_91130 = ((((i_91129 + 0.5) / nu_91061) * M_PI) * 2.0);
if ((!f15044(({ Value t200382 = get(d_91045, NM(654), SITE(132535)); add(t200382, Value((num(get(d_91045, NM(121), SITE(132536))) * std::cos(u_91130)))); }), S03_91054, S110_91055) && ({ double t200384 = std::fabs(({ Value t200383 = get(d_91045, NM(654), SITE(132537)); (num(t200383) - (num(add(S03_91054, S110_91055)) / 2.0)); })); less(Value(t200384), add(get(d_91045, NM(121), SITE(132538)), Value(500.0)), 1); }))) {
continue;
}
{ double j_91131 = 0.0;
for (; (j_91131 < nv_91062); (j_91131 = (j_91131 + 1.0))) {
{
Value p_91132 = ({ double t200386 = i_91129; f15045(t200386, j_91131, nu_91061, pts3_91072, nv_91062, d_91045, F7_91048, pt_91049, G21_91060, out10_91053); }); Value q2_91133 = ({ double t200387 = (i_91129 + 1.0); f15045(t200387, j_91131, nu_91061, pts3_91072, nv_91062, d_91045, F7_91048, pt_91049, G21_91060, out10_91053); }); Value r_91134 = ({ double t200388 = (i_91129 + 1.0); f15045(t200388, (j_91131 + 1.0), nu_91061, pts3_91072, nv_91062, d_91045, F7_91048, pt_91049, G21_91060, out10_91053); }); Value g_91135 = ({ double t200389 = i_91129; f15045(t200389, (j_91131 + 1.0), nu_91061, pts3_91072, nv_91062, d_91045, F7_91048, pt_91049, G21_91060, out10_91053); }); double X_91136 = (num(({ Value t200392 = ({ Value t200391 = ({ Value t200390 = element(p_91132, 3.0); add(t200390, element(q2_91133, 3.0)); }); add(t200391, element(r_91134, 3.0)); }); add(t200392, element(g_91135, 3.0)); })) / 4.0);
if (!f15044(Value(X_91136), S03_91054, S110_91055)) {
continue;
}
bool main_91137 = !truthy(Jmod(i_91129, 4.0)); Value st6_91138 = listed({Value(206.0), Value(212.0), Value(214.0)}); Value die2_91139 = ({ const Value t200393[] = {get(d_91045, NM(137), SITE(132539)), Value(i_91129), Value(j_91131)}; call(G.hash_264, undefined, t200393, uint32_t(3)); });
if (truthy(({ const bool t200394 = main_91137; t200394 ? Value(t200394) : fine2_91052; }))) {
(void)f15046(p_91132, g_91135, (main_91137 ? (truthy(fine2_91052) ? 2.4 : 3.4) : 1.1), st6_91138, C7_91066, d_91045, L5_91047);
}
bool cut3_91141 = (((j_91131 == 0.0) && (({ Value t200395 = element(p_91132, 4.0); Jmin(num(t200395), num(element(q2_91133, 4.0))); }) < 4.6)) && (({ Value t200396 = element(p_91132, 4.0); Jmax(num(t200396), num(element(q2_91133, 4.0))); }) > (-9.6))); Value ts_91142 = (cut3_91141 ? ({ const Value t200399 = ({ const Value t200397 = listed({Value((-9.6)), Value(4.6)}); ({ const Value t200398[] = {Value(function(w15049, "", 1, {p_91132, q2_91133}, 2))}; invoke(t200397, NM(16), SITE(132540), t200398, uint32_t(1)); }); }); ({ const Value t200400[] = {Value(function(w15050, "", 2, {}, 2))}; invoke(t200399, NM(68), SITE(132541), t200400, uint32_t(1)); }); }) : null); Value runs5_91143 = (cut3_91141 ? ({ const Value t200401 = listed({listed({Value(0.0), element(ts_91142, 0.0)}), listed({element(ts_91142, 1.0), Value(1.0)})}); ({ const Value t200402[] = {Value(function(w15051, "", 1, {}, 2))}; invoke(t200401, NM(53), SITE(132542), t200402, uint32_t(1)); }); }) : listed({listed({Value(0.0), Value(1.0)})}));
if (truthy(({ const Value t200404 = ({ const bool t200403 = (j_91131 == 0.0); t200403 ? Value(t200403) : fine2_91052; }); truthy(t200404) ? t200404 : Value((Jmod(j_91131, 2.0) == 0.0)); }))) {
for (Walk t200405(runs5_91143); t200405.next();) { const Value t200406 = listOf(t200405.now()); Value t0_91151 = element(t200406, 0.0); Value t1_91152 = element(t200406, 1.0);
(void)({ Value t200407 = f15048(p_91132, q2_91133, t0_91151); Value t200408 = f15048(p_91132, q2_91133, t1_91152); f15046(t200407, t200408, ((j_91131 == 0.0) ? 3.0 : (truthy(fine2_91052) ? 1.1 : 1.8)), st6_91138, C7_91066, d_91045, L5_91047); });
}
}
if (truthy(get(self, NM(581), SITE(132543)))) {
{
Value c2_91153 = listed({Value(160.0), Value(192.0), Value(224.0)}); double al_91154 = (0.035 + ((0.075 * num(die2_91139)) * num(die2_91139)));
if (!cut3_91141) {
(void)({ const Value t200409 = self; ({ const Value t200410[] = {p_91132, q2_91133, r_91134, g_91135, c2_91153, Value(al_91154)}; invoke(t200409, NM(1013), SITE(132544), t200410, uint32_t(6)); }); });
} else {
{
for (Walk t200411(runs5_91143); t200411.next();) { const Value t200412 = listOf(t200411.now()); Value t02_91162 = element(t200412, 0.0); Value t12_91163 = element(t200412, 1.0);
(void)({ const Value t200413 = self; ({ const Value t200414[] = {f15048(p_91132, q2_91133, t02_91162), f15048(p_91132, q2_91133, t12_91163), f15048(g_91135, r_91134, t12_91163), f15048(g_91135, r_91134, t02_91162), c2_91153, Value(al_91154)}; invoke(t200413, NM(1013), SITE(132545), t200414, uint32_t(6)); }); });
}
const Value t200415 = listOf(ts_91142); Value t0_91155 = element(t200415, 0.0); Value t1_91156 = element(t200415, 1.0); Value A3_91157 = f15048(p_91132, q2_91133, t0_91155); Value B13_91158 = f15048(p_91132, q2_91133, t1_91156); Value C22_91159 = f15048(g_91135, r_91134, t1_91156); Value D22_91160 = f15048(g_91135, r_91134, t0_91155); double h4_91161 = (9.9 / Jmax(10.0, ({ Value t200416 = element(D22_91160, 1.0); (num(t200416) - num(element(A3_91157, 1.0))); })));
(void)({ const Value t200417 = self; ({ const Value t200418[] = {f15048(A3_91157, D22_91160, Value(h4_91161)), f15048(B13_91158, C22_91159, Value(h4_91161)), C22_91159, D22_91160, c2_91153, Value(al_91154)}; invoke(t200417, NM(1013), SITE(132546), t200418, uint32_t(6)); }); });
}
}
}
}
if ((main_91137 && (j_91131 < nv_91062))) {
(void)({ const Value t200419 = get(out10_91053, NM(288), SITE(132547)); ({ const Value t200420[] = {made(SHAPE(2176), {({ const Value t200421 = g_91135; ({ const Value t200422[] = {Value(0.0), Value(3.0)}; invoke(t200421, NM(232), SITE(132548), t200422, uint32_t(2)); }); }), Value(7.0), listed({Value(1.0), Value(0.85), Value(0.62)}), Value(0.5), Value(({ double t200423 = (i_91129 * 9.0); (t200423 + j_91131); }))})}; invoke(t200419, NM(2), SITE(132549), t200420, uint32_t(1)); }); });
}
if ((j_91131 == 0.0)) {
for (Walk t200424(runs5_91143); t200424.next();) { const Value t200425 = listOf(t200424.now()); Value t0_91164 = element(t200425, 0.0); Value t1_91165 = element(t200425, 1.0);
{
Value p__91166 = p_91132; Value q__91167 = q2_91133;
{
Value p2_91168 = f15048(p__91166, q__91167, t0_91164); Value q3_91169 = f15048(p__91166, q__91167, t1_91165);

(void)({ const Value t200426 = L5_91047; ({ const Value t200427[] = {f15052(p2_91168), f15052(q3_91169), f15053(q3_91169), f15053(p2_91168), listed({Value(158.0), Value(160.0), Value(160.0)}), Value(3.0)}; invoke(t200426, NM(1437), SITE(132550), t200427, uint32_t(6)); }); });
Value o_91172 = f15043(p2_91168, f15041(f15039(p2_91168, C7_91066)), 6.0); Value e_91173 = f15043(q3_91169, f15041(f15039(q3_91169, C7_91066)), 6.0);
(void)({ const Value t200428 = L5_91047; ({ const Value t200429[] = {f15053(p2_91168), f15053(q3_91169), listed({element(e_91173, 0.0), Value((num(element(e_91173, 1.0)) - 3.0)), element(e_91173, 2.0)}), listed({element(o_91172, 0.0), Value((num(element(o_91172, 1.0)) - 3.0)), element(o_91172, 2.0)}), listed({Value(176.0), Value(176.0), Value(172.0)}), Value(3.0)}; invoke(t200428, NM(1437), SITE(132551), t200429, uint32_t(6)); }); });
}
}
}
}
}
} }
}
} }
return undefined;
}
// ground 114017
Value w15054(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_91176 = c[0]; Value l_91177 = c[1]; Value st6_91178 = c[2]; Value rows5_91179 = c[3]; Value deep4_91180 = c[4]; Value U2_91181 = c[5]; Value stopNear_91182 = c[6]; Value clip2_91183 = c[7]; 
const Value t200483 = k_91176; needObject(t200483); Value band7_91184 = get(t200483, NM(725), SITE(132580)); Value F7_91185 = get(t200483, NM(312), SITE(132581)); Value fine2_91186 = get(t200483, NM(631), SITE(132582));
for (Walk t200484(listed({Value((-1.0)), Value(1.0)})); t200484.next();) { Value side8_91187 = t200484.now();
{
Value o_91188 = Value(function(w15055, "o", 1, {clip2_91183, side8_91187, k_91176}, 2)); Value pave2_91189 = get(st6_91178, NM(1714), SITE(132583)); Value lawn_91190 = ({ const Value t200485 = get(st6_91178, NM(1062), SITE(132584)); truthy(t200485) ? t200485 : listed({Value(120.0), Value(120.0), Value(116.0)}); }); Value two10_91191 = ({ const Value t200486 = get(st6_91178, NM(1713), SITE(132585)); truthy(t200486) ? t200486 : lawn_91190; });
(void)({ const Value t200487[] = {l_91177, f15055(Value(35.6), clip2_91183, side8_91187, k_91176), Value(0.0), f15055(Value(36.0), clip2_91183, side8_91187, k_91176), Value(0.0), f15058(listed({Value(96.0), Value(96.0), Value(94.0)}), side8_91187, stopNear_91182), add(U2_91181, Value(3.0))}; call(band7_91184, undefined, t200487, uint32_t(7)); });
(void)({ const Value t200488[] = {l_91177, f15055(Value(36.0), clip2_91183, side8_91187, k_91176), Value(0.0), f15055(Value(36.0), clip2_91183, side8_91187, k_91176), Value(0.1), listed({Value(150.0), Value(148.0), Value(142.0)}), add(U2_91181, Value(3.0))}; call(band7_91184, undefined, t200488, uint32_t(7)); });
(void)({ const Value t200489[] = {l_91177, f15055(Value(36.0), clip2_91183, side8_91187, k_91176), Value(0.1), f15055(Value(43.0), clip2_91183, side8_91187, k_91176), Value(0.1), f15058(pave2_91189, side8_91187, stopNear_91182), add(U2_91181, Value(5.0))}; call(band7_91184, undefined, t200489, uint32_t(7)); });
(void)({ const Value t200490[] = {l_91177, f15055(Value(43.0), clip2_91183, side8_91187, k_91176), Value(0.1), f15055(Value(50.5), clip2_91183, side8_91187, k_91176), Value(0.1), f15058(pave2_91189, side8_91187, stopNear_91182), add(U2_91181, Value(5.0))}; call(band7_91184, undefined, t200490, uint32_t(7)); });
(void)({ const Value t200491[] = {l_91177, f15055(Value(50.5), clip2_91183, side8_91187, k_91176), Value(0.1), f15055(Value(53.0), clip2_91183, side8_91187, k_91176), Value(0.08), f15058(two10_91191, side8_91187, stopNear_91182), add(U2_91181, Value((truthy(get(st6_91178, NM(1713), SITE(132586))) ? 5.0 : 0.0)))}; call(band7_91184, undefined, t200491, uint32_t(7)); });
(void)({ const Value t200492[] = {l_91177, f15055(Value(53.0), clip2_91183, side8_91187, k_91176), Value(0.08), f15055(Value(61.5), clip2_91183, side8_91187, k_91176), Value(0.02), f15058(lawn_91190, side8_91187, stopNear_91182), add(U2_91181, Value(((({ Value t200497 = ({ const Value t200493 = global(NM(14), SITE(132587)); ({ Arr* t200494 = array(1); spread(t200494, lawn_91190); const Value t200494r = invoke(t200493, NM(251), SITE(132588), t200494->a, uint32_t(t200494->n)); keep(t200494); t200494r; }); }); (num(t200497) - num(({ const Value t200495 = global(NM(14), SITE(132589)); ({ Arr* t200496 = array(1); spread(t200496, lawn_91190); const Value t200496r = invoke(t200495, NM(252), SITE(132590), t200496->a, uint32_t(t200496->n)); keep(t200496); t200496r; }); }))); }) < 16.0) ? 5.0 : 0.0)))}; call(band7_91184, undefined, t200492, uint32_t(7)); });
(void)({ const Value t200498[] = {l_91177, f15055(Value(61.5), clip2_91183, side8_91187, k_91176), Value(0.02), f15055(Value(62.0), clip2_91183, side8_91187, k_91176), Value((-0.3)), lawn_91190, U2_91181}; call(band7_91184, undefined, t200498, uint32_t(7)); });
Value z_91193 = Value(62.0);
for (Walk t200499(rows5_91179); t200499.next();) { const Value t200500 = listOf(t200499.now()); Value z1_91202 = element(t200500, 0.0); Value q2_91203 = element(t200500, 1.0);
{
if (less(z1_91202, z_91193, 2)) {
continue;
}
double n3_91204 = (truthy(fine2_91186) ? Jmax(1.0, Jround(((num(z1_91202) - num(z_91193)) / 60.0))) : 1.0);
if (truthy(q2_91203)) {
{ double e_91205 = 0.0;
for (; (e_91205 < n3_91204); (e_91205 = (e_91205 + 1.0))) {
(void)({ const Value t200502[] = {l_91177, f15055(({ const Value t200503[] = {z_91193, z1_91202, Value((e_91205 / n3_91204))}; call(G.mix3_261, undefined, t200503, uint32_t(3)); }), clip2_91183, side8_91187, k_91176), Value((-0.3)), f15055(({ const Value t200504[] = {z_91193, z1_91202, Value(((e_91205 + 1.0) / n3_91204))}; call(G.mix3_261, undefined, t200504, uint32_t(3)); }), clip2_91183, side8_91187, k_91176), Value((-0.3)), q2_91203, U2_91181}; call(band7_91184, undefined, t200502, uint32_t(7)); });
} }
} else {
(void)({ const Value t200505 = self; ({ const Value t200506[] = {k_91176, l_91177, o_91188, z_91193, z1_91202, U2_91181}; invoke(t200505, NM(1725), SITE(132591), t200506, uint32_t(6)); }); });
}
(void)(z_91193 = z1_91202);
if (less(z1_91202, deep4_91180, 3)) {
break;
}
}
}
(void)({ F7_91185; undefined; });
}
}
return undefined;
}
// function 114139
Value w15103(const Call& c) { (void)c;   const Value o_91365 = c.fn->held_()[0]; const Value e_91373 = c.fn->held_()[1];  Value f3_91374 = c[0]; 
return add(({ const Value t200771[] = {f3_91374}; call(o_91365, undefined, t200771, uint32_t(1)); }), e_91373);
}
// put7 114606
Value w15187(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value D10_91792 = c.fn->held_()[0]; const Value V5_91788 = c.fn->held_()[1];  Value key7_91802 = c[0]; Value A3_91803 = c[1]; Value B13_91804 = c[2]; Value C7_91805 = c[3]; Value E2_91806 = c[4]; Value t201419 = c[5]; if (t201419.undef()) t201419 = Value(1.0); Value sh3_91807 = t201419; Value t201420 = c[6]; if (t201420.undef()) t201420 = Value((-1.0)); Value m0_91808 = t201420; Value t201421 = c[7]; if (t201421.undef()) t201421 = Value(1.0); Value m1_91809 = t201421; 
Value d_91810 = ({ const Value t201422 = D10_91792; ({ const Value t201423[] = {key7_91802}; invoke(t201422, NM(197), SITE(133423), t201423, uint32_t(1)); }); });
if (({ Value t201427 = ({ Value t201425; t201425 = ({ const Value t201426 = d_91810; if (t201426.none()) goto L201424; get(t201426, NM(7), SITE(133424)); }); L201424: t201425; }); equal(t201427, ({ 0.0; undefined; })); })) {
return undefined;
}
double u0_91811 = ({ Value t201428 = add(get(d_91810, NM(7), SITE(133425)), Value(0.5)); (num(t201428) / num(get(self, NM(3368), SITE(133426)))); }); double u1_91812 = ({ double t201430 = (num(({ Value t201429 = get(d_91810, NM(7), SITE(133427)); add(t201429, get(d_91810, NM(957), SITE(133428))); })) - 0.5); (t201430 / num(get(self, NM(3368), SITE(133429)))); }); double v0_91813 = ({ double t201432 = (num(({ Value t201431 = get(d_91810, NM(8), SITE(133430)); add(t201431, get(d_91810, NM(221), SITE(133431))); })) - 0.5); (t201432 / num(get(self, NM(3369), SITE(133432)))); }); double v1_91814 = ({ Value t201433 = add(get(d_91810, NM(8), SITE(133433)), Value(0.5)); (num(t201433) / num(get(self, NM(3369), SITE(133434)))); });
for (Walk t201434(listed({listed({A3_91803, m0_91808, Value(v0_91813)}), listed({B13_91804, m1_91809, Value(v0_91813)}), listed({C7_91805, m1_91809, Value(v1_91814)}), listed({A3_91803, m0_91808, Value(v0_91813)}), listed({C7_91805, m1_91809, Value(v1_91814)}), listed({E2_91806, m0_91808, Value(v1_91814)})})); t201434.next();) { const Value t201435 = listOf(t201434.now()); Value p_91817 = element(t201435, 0.0); Value u_91818 = element(t201435, 1.0); Value v_91819 = element(t201435, 2.0);
(void)({ const Value t201436 = V5_91788; ({ const Value t201437[] = {element(p_91817, 0.0), element(p_91817, 1.0), element(p_91817, 2.0), Value(f15188(u_91818, u0_91811, u1_91812)), v_91819, Value(0.0), sh3_91807}; invoke(t201436, NM(2), SITE(133435), t201437, uint32_t(7)); }); });
}
return undefined;
}
// across3 114624
Value f15193(Value key7_91841, double o_91842, double w_91843, double y_91844, double h4_91845, Value put7_91795, Value f3_91839, Value out10_91786) { 
return ({ const Value t201439[] = {key7_91841, f15186(f3_91839, Value((o_91842 - (w_91843 / 2.0))), Value(y_91844), out10_91786), f15186(f3_91839, Value((o_91842 + (w_91843 / 2.0))), Value(y_91844), out10_91786), f15186(f3_91839, Value((o_91842 + (w_91843 / 2.0))), Value((y_91844 + h4_91845)), out10_91786), f15186(f3_91839, Value((o_91842 - (w_91843 / 2.0))), Value((y_91844 + h4_91845)), out10_91786)}; call(put7_91795, undefined, t201439, uint32_t(5)); });
}
// put7 119183
Value f15510(Value p_93214, Value u_93215, Value lights4_92941, Value V5_92940, Value at18_92934, Value race_93206, double lap2_93208, Value off3_92938, Value w_92907, Value P15_92919, Box* i_93204, Value M7_92920, Value C7_93210, Value oy_92912) { Globals& G = *now_; 
double o_93216 = (less(u_93215, Value(0.0), 0) ? ({ double t204327 = (-num(get(p_93214, NM(1764), SITE(135748)))); (t204327 * (-num(u_93215))); }) : (num(get(p_93214, NM(1765), SITE(135749))) * num(u_93215))); double base11_93217 = (30.0 - num(({ const Value t204328[] = {get(p_93214, NM(763), SITE(135750))}; call(G.nearOf_278, undefined, t204328, uint32_t(1)); }))); Value li_93218 = ({ const Value t204329 = lights4_92941; ({ const Value t204330[] = {Value(function(w15511, "", 1, {p_93214}, 2))}; invoke(t204329, NM(381), SITE(135751), t204330, uint32_t(1)); }); });
(void)({ const Value t204331 = V5_92940; ({ Arr* t204332 = array(18); spread(t204332, f15453(p_93214, Value(o_93216), get(p_93214, NM(221), SITE(135752)), oy_92912)); t204332->push(Value(o_93216)); t204332->push(Value((truthy(race_93206) ? ({ Value t204333 = get(p_93214, NM(78), SITE(135753)); (num(t204333) - num(get(race_93206, NM(78), SITE(135754)))); }) : (num(get(p_93214, NM(78), SITE(135755))) - lap2_93208)))); t204332->push(get(get(p_93214, NM(763), SITE(135756)), NM(146), SITE(135757))); t204332->push(get(get(p_93214, NM(763), SITE(135758)), NM(265), SITE(135759))); t204332->push(get(get(p_93214, NM(763), SITE(135760)), NM(1385), SITE(135761))); t204332->push(get(get(p_93214, NM(763), SITE(135762)), NM(544), SITE(135763))); t204332->push(get(get(p_93214, NM(763), SITE(135764)), NM(421), SITE(135765))); t204332->push(get(get(p_93214, NM(763), SITE(135766)), NM(363), SITE(135767))); t204332->push(get(get(p_93214, NM(763), SITE(135768)), NM(433), SITE(135769))); t204332->push((truthy(({ const Value t204334 = lengthOf(off3_92938, SITE(135772)); !truthy(t204334) ? t204334 : f15506(p_93214, off3_92938); })) ? Value(3.0) : get(get(p_93214, NM(763), SITE(135770)), NM(208), SITE(135771)))); t204332->push((truthy(race_93206) ? get(race_93206, NM(1808), SITE(135773)) : Value((truthy(({ const Value t204335 = w_92907; ({ const Value t204336[] = {get(p_93214, NM(78), SITE(135774))}; invoke(t204335, NM(447), SITE(135775), t204336, uint32_t(1)); }); })) ? 1.0 : 0.0)))); t204332->push((truthy(race_93206) ? ({ const Value t204337 = get(get(w_92907, NM(1856), SITE(135776)), NM(67), SITE(135777)); !t204337.none() ? t204337 : Value(3.0); }) : Value(f15509((num(({ Value t204338 = get(element(P15_92919, i_93204->v), NM(78), SITE(135778)); add(t204338, get(element(P15_92919, add(i_93204->v, Value(1.0))), NM(78), SITE(135779))); })) / 2.0), w_92907)))); t204332->push(Value((truthy(li_93218) ? ({ Value t204339 = add(Value(50.0), get(p_93214, NM(78), SITE(135780))); (num(t204339) - num(get(li_93218, NM(78), SITE(135781)))); }) : 0.0))); t204332->push((truthy(get(p_93214, NM(1775), SITE(135789))) ? (truthy(({ Value t204342; t204342 = ({ const Value t204343 = M7_92920; if (t204343.none()) goto L204341; get(t204343, NM(153), SITE(135784)); }); L204341: t204342; })) ? ({ const Value t204340[] = {get(M7_92920, NM(153), SITE(135782)), get(p_93214, NM(78), SITE(135783))}; call(G.share7_3948, undefined, t204340, uint32_t(2)); }) : Value(0.5)) : Value((truthy(({ Value t204347; t204347 = ({ const Value t204349 = ({ const Value t204348 = M7_92920; if (t204348.none()) goto L204346; get(t204348, NM(3283), SITE(135787)); }); ({ const Value t204350[] = {Value(function(w15512, "", 1, {p_93214}, 2))}; invoke(t204349, NM(56), SITE(135788), t204350, uint32_t(1)); }); }); L204346: t204347; })) ? 0.5 : (truthy(({ const bool t204345 = !truthy(get(p_93214, NM(1775), SITE(135785))); !t204345 ? Value(t204345) : ({ const Value t204344[] = {w_92907, get(p_93214, NM(78), SITE(135786))}; call(G.roofed_3818, undefined, t204344, uint32_t(2)); }); })) ? 0.45 : 0.0))))); t204332->push(element(C7_93210, 0.0)); t204332->push(element(C7_93210, 1.0)); t204332->push(element(C7_93210, 2.0)); const Value t204332r = invoke(t204331, NM(2), SITE(135790), t204332->a, uint32_t(t204332->n)); keep(t204332); t204332r; }); });
(void)({ base11_93217; undefined; });
return undefined;
}
// W9 119369
Value f15542(double a2_93372, double b2_93373, double y02_93374, double y12_93375, Value c3_93376, Value col_93365, Value L5_93327, Value R03_93339, Value p_93362) { if (missing(c3_93376)) c3_93376 = col_93365; 
return ({ const Value t204775 = L5_93327; ({ const Value t204776[] = {({ const Value t204777[] = {p_93362, Value(a2_93372), Value(y02_93374)}; call(R03_93339, undefined, t204777, uint32_t(3)); }), ({ const Value t204778[] = {p_93362, Value(b2_93373), Value(y02_93374)}; call(R03_93339, undefined, t204778, uint32_t(3)); }), ({ const Value t204779[] = {p_93362, Value(b2_93373), Value(y12_93375)}; call(R03_93339, undefined, t204779, uint32_t(3)); }), ({ const Value t204780[] = {p_93362, Value(a2_93372), Value(y12_93375)}; call(R03_93339, undefined, t204780, uint32_t(3)); }), c3_93376, Value(3.0)}; invoke(t204775, NM(1437), SITE(136100), t204776, uint32_t(6)); }); });
}
// function 119424
Value w15549(const Call& c) { (void)c;   const Value X_93423 = c.fn->held_()[0];  Value q2_93427 = c[0]; 
return Value((less(X_93423, Value((num(get(q2_93427, NM(126), SITE(136111))) - 5.0)), 1) && less(X_93423, add(get(q2_93427, NM(127), SITE(136112)), Value(5.0)), 0)));
}
// fence 119456
Value w15557(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_93450 = c[0]; Value at18_93451 = c[1]; Value out10_93452 = c[2]; 
Value a2_93453 = get(out10_93452, NM(78), SITE(136159)); Value b_93454 = add(a2_93453, get(out10_93452, NM(59), SITE(136160))); Value E2_93455 = get(self, NM(115), SITE(136161)); Value WALL7_93456 = listed({Value(150.0), Value(144.0), Value(130.0)}); Value cols3_93458 = construct(global(NM(439), SITE(136162)), nullptr, uint32_t(0)); Value C7_93459 = Value(function(w15560, "C7", 1, {cols3_93458, out10_93452, self}, 2));
for (Walk t204839(listed({Value((-1.0)), Value(1.0)})); t204839.next();) { Value side8_93471 = t204839.now();
{
Value runs5_93472 = ({ Arr* t204840 = array(1); spread(t204840, ({ const Value t204841 = E2_93455; ({ const Value t204842[] = {Value((num(a2_93453) - 32.0)), add(b_93454, Value(32.0)), side8_93471}; invoke(t204841, NM(636), SITE(136163), t204842, uint32_t(3)); }); })); Value{t204840}; }); Value bri_93473 = ({ const Value t204843 = get(out10_93452, NM(75), SITE(136164)); ({ const Value t204844[] = {Value(function(w15562, "", 1, {}, 2))}; invoke(t204843, NM(53), SITE(136165), t204844, uint32_t(1)); }); }); Value steel_93474 = ({ const Value t204845 = runs5_93472; ({ const Value t204846[] = {Value(function(w15563, "", 1, {}, 2))}; invoke(t204845, NM(53), SITE(136166), t204846, uint32_t(1)); }); });
for (Walk t204847(bri_93473); t204847.next();) { Value i_93477 = t204847.now();
for (Walk t204848(listed({listed({get(i_93477, NM(78), SITE(136167)), Value((-1.0))}), listed({get(i_93477, NM(76), SITE(136168)), Value(1.0)})})); t204848.next();) { const Value t204849 = listOf(t204848.now()); Value s2_93478 = element(t204849, 0.0); Value d_93479 = element(t204849, 1.0);
{
Value f3_93480 = add(s2_93478, Value((num(d_93479) * 16.0)));
if (((!truthy(({ const Value t204850 = steel_93474; ({ const Value t204851[] = {Value(function(w15564, "", 1, {d_93479, s2_93478}, 2))}; invoke(t204850, NM(56), SITE(136169), t204851, uint32_t(1)); }); })) && !truthy(({ const Value t204852 = bri_93473; ({ const Value t204853[] = {Value(function(w15565, "", 1, {i_93477, s2_93478, f3_93480}, 2))}; invoke(t204852, NM(56), SITE(136170), t204853, uint32_t(1)); }); }))) && !truthy(({ const Value t204854 = get(out10_93452, NM(75), SITE(136171)); ({ const Value t204855[] = {Value(function(w15566, "", 1, {s2_93478, f3_93480}, 2))}; invoke(t204854, NM(56), SITE(136172), t204855, uint32_t(1)); }); })))) {
(void)({ const Value t204856 = runs5_93472; ({ const Value t204857[] = {made(SHAPE(2218), {Value(Jmin(num(s2_93478), num(f3_93480))), Value(Jmax(num(s2_93478), num(f3_93480))), Value(0.0), Value(1.0), Value(function(w15567, "up", 1, {s2_93478}, 2))})}; invoke(t204856, NM(2), SITE(136173), t204857, uint32_t(1)); }); });
}
}
}
}
for (Walk t204858(runs5_93472); t204858.next();) { Value g_93485 = t204858.now();
{
Box* ga_93486 = box(get(g_93485, NM(126), SITE(136174))); Box* gb_93487 = box(get(g_93485, NM(127), SITE(136175)));
Value to2_93488 = (equal(get(g_93485, NM(57), SITE(136178)), Value(2.0)) ? Value(array()) : ({ const Value t204859 = get(out10_93452, NM(75), SITE(136176)); ({ const Value t204860[] = {Value(function(w15568, "", 1, {}, 2))}; invoke(t204859, NM(53), SITE(136177), t204860, uint32_t(1)); }); }));
for (Walk t204861(to2_93488); t204861.next();) { Value i_93497 = t204861.now();
{
if ((({ Value t204862 = get(i_93497, NM(78), SITE(136179)); less(t204862, Value((num(gb_93487->v) - 1.0)), 3); }) && ({ Value t204863 = get(i_93497, NM(78), SITE(136180)); less(t204863, add(gb_93487->v, Value(32.0)), 0); }))) {
(void)(gb_93487->v = get(i_93497, NM(78), SITE(136181)));
}
if ((({ Value t204864 = get(i_93497, NM(76), SITE(136182)); less(t204864, add(ga_93486->v, Value(1.0)), 2); }) && ({ Value t204865 = get(i_93497, NM(76), SITE(136183)); less(t204865, Value((num(ga_93486->v) - 32.0)), 1); }))) {
(void)(ga_93486->v = get(i_93497, NM(76), SITE(136184)));
}
}
}
double x02_93489 = Jmax(num(ga_93486->v), num(a2_93453)); double x12_93490 = Jmin(num(gb_93487->v), num(b_93454));
if (((x12_93490 - x02_93489) < 0.5)) {
continue;
}
Value o_93492 = Value(function(w15570, "o", 1, {to2_93488, side8_93471, self}, 2)); Value l_93495 = f15561(x02_93489, x12_93490, (10.0 / num(({ const Value t204866 = self; ({ const Value t204867[] = {Value(std::floor((({ Value t204868 = get(out10_93452, NM(78), SITE(136185)); (num(t204868) / G.PIECE_4115); }) + 0.5)))}; invoke(t204866, NM(2626), SITE(136186), t204867, uint32_t(1)); }); }))));
if (equal(get(g_93485, NM(57), SITE(136187)), Value(2.0))) {
{
{ Box* X_93510 = box(Value((std::ceil(((x02_93489 + 0.9) / 5.0)) * 5.0)));
for (bool t204869 = false;; t204869 = true) { if (t204869) { X_93510 = box(X_93510->v); (void)(X_93510->v = add(X_93510->v, Value(5.0)));
 } if (!less(X_93510->v, Value(x12_93490), 0)) break;
if (((({ Value t204870 = add(X_93510->v, Value(1.7)); less(t204870, get(g_93485, NM(127), SITE(136188)), 0); }) && !truthy(({ const Value t204871 = bri_93473; ({ const Value t204872[] = {Value(function(w15573, "", 1, {Value(reinterpret_cast<uint64_t>(X_93510), 0)}, 2))}; invoke(t204871, NM(56), SITE(136189), t204872, uint32_t(1)); }); }))) && !truthy(({ const Value t204873 = runs5_93472; ({ const Value t204874[] = {Value(function(w15574, "", 1, {Value(reinterpret_cast<uint64_t>(X_93510), 0)}, 2))}; invoke(t204873, NM(56), SITE(136190), t204874, uint32_t(1)); }); })))) {
{
Value p_93513 = ({ const Value t204875[] = {X_93510->v}; call(C7_93459, undefined, t204875, uint32_t(1)); });
(void)({ const Value t204876 = self; ({ const Value t204877[] = {L5_93450, p_93513, at18_93451, ({ const Value t204878[] = {p_93513}; call(o_93492, undefined, t204878, uint32_t(1)); }), Value(0.5), Value(0.55), Value(1.7), ({ const Value t204879 = self; ({ const Value t204880[] = {WALL7_93456, Value(0.6)}; invoke(t204879, NM(310), SITE(136191), t204880, uint32_t(2)); }); })}; invoke(t204876, NM(1059), SITE(136192), t204877, uint32_t(8)); }); });
}
}
} }
continue;
}
}
{ double i_93514 = 0.0;
for (; ({ double t204882 = (i_93514 + 1.0); less(Value(t204882), lengthOf(l_93495, SITE(136193)), 0); }); (i_93514 = (i_93514 + 1.0))) {
{
Value A3_93515 = element(l_93495, i_93514); Value B13_93516 = element(l_93495, (i_93514 + 1.0));
if (equal(get(g_93485, NM(57), SITE(136194)), Value(1.0))) {
{
Value f3_93523 = Value(function(w15576, "f3", 1, {C7_93459, o_93492, self}, 2)); Value fa_93524 = ({ const Value t204883[] = {A3_93515}; call(f3_93523, undefined, t204883, uint32_t(1)); }); Value fb2_93525 = ({ const Value t204884[] = {B13_93516}; call(f3_93523, undefined, t204884, uint32_t(1)); });
if ((Jmin(num(fa_93524), num(fb2_93525)) < (-0.2))) {
(void)({ const Value t204885 = L5_93450; ({ const Value t204886[] = {f15572(A3_93515, 0.0, fa_93524, C7_93459, at18_93451, o_93492, side8_93471, gb_93487, g_93485, ga_93486, to2_93488), f15572(B13_93516, 0.0, fb2_93525, C7_93459, at18_93451, o_93492, side8_93471, gb_93487, g_93485, ga_93486, to2_93488), f15572(B13_93516, 0.0, Value((-0.1)), C7_93459, at18_93451, o_93492, side8_93471, gb_93487, g_93485, ga_93486, to2_93488), f15572(A3_93515, 0.0, Value((-0.1)), C7_93459, at18_93451, o_93492, side8_93471, gb_93487, g_93485, ga_93486, to2_93488), f15558(WALL7_93456, 0.86), Value(3.0)}; invoke(t204885, NM(1437), SITE(136195), t204886, uint32_t(6)); }); });
}
(void)f15575((-0.1), 0.78, f15558(WALL7_93456, 0.92), MISSING, MISSING, L5_93450, A3_93515, B13_93516, C7_93459, at18_93451, o_93492, side8_93471, gb_93487, g_93485, ga_93486, to2_93488);
(void)f15575(0.78, 0.78, ({ const Value t204887 = self; ({ const Value t204888[] = {f15558(WALL7_93456, 1.06), Value(0.9)}; invoke(t204887, NM(310), SITE(136196), t204888, uint32_t(2)); }); }), 0.0, 0.42, L5_93450, A3_93515, B13_93516, C7_93459, at18_93451, o_93492, side8_93471, gb_93487, g_93485, ga_93486, to2_93488);
(void)f15575(0.78, (-0.6), f15558(WALL7_93456, 0.7), 0.42, MISSING, L5_93450, A3_93515, B13_93516, C7_93459, at18_93451, o_93492, side8_93471, gb_93487, g_93485, ga_93486, to2_93488);
}
} else {
{
(void)f15575(0.44, 0.74, G.STEEL9_4135, MISSING, MISSING, L5_93450, A3_93515, B13_93516, C7_93459, at18_93451, o_93492, side8_93471, gb_93487, g_93485, ga_93486, to2_93488);
(void)f15575(0.74, 0.77, G.WHITE32_4137, MISSING, MISSING, L5_93450, A3_93515, B13_93516, C7_93459, at18_93451, o_93492, side8_93471, gb_93487, g_93485, ga_93486, to2_93488);
}
}
}
} }
if (!truthy(get(g_93485, NM(57), SITE(136197)))) {
{ double X_93528 = (std::ceil((x02_93489 / 5.0)) * 5.0);
for (; (X_93528 < x12_93490); (void)(X_93528 = (X_93528 + 5.0))) {
{
Value p_93529 = ({ const Value t204890[] = {Value(X_93528)}; call(C7_93459, undefined, t204890, uint32_t(1)); }); Value u_93530 = f15569(Value(X_93528), gb_93487, g_93485, ga_93486);
if (less(u_93530, Value(0.15), 1)) {
{
double b2_93531 = Jmin((-0.5), (num(({ const Value t204891 = self; ({ const Value t204892[] = {p_93529, ({ Value t204894 = ({ const Value t204893[] = {p_93529}; call(o_93492, undefined, t204893, uint32_t(1)); }); add(t204894, Value((num(side8_93471) * 0.06))); })}; invoke(t204891, NM(1442), SITE(136198), t204892, uint32_t(2)); }); })) - 0.15));
(void)({ const Value t204895 = self; ({ const Value t204896[] = {L5_93450, p_93529, at18_93451, ({ Value t204898 = ({ const Value t204897[] = {p_93529}; call(o_93492, undefined, t204897, uint32_t(1)); }); add(t204898, Value((num(side8_93471) * 0.06))); }), Value(0.1), Value((((0.5 + f15571(Value(X_93528), g_93485, to2_93488)) * num(u_93530)) - b2_93531)), Value(0.1), G.POLE4_4136, Value(b2_93531)}; invoke(t204895, NM(1059), SITE(136199), t204896, uint32_t(9)); }); });
}
}
}
} }
}
}
}
if (truthy(({ const Value t204899 = E2_93455; ({ const Value t204900[] = {add(a2_93453, Value(1.0))}; invoke(t204899, NM(1602), SITE(136200), t204900, uint32_t(1)); }); }))) {
{
Value ch2_93532 = ({ const Value t204901 = get(self, NM(4), SITE(136201)); ({ const Value t204902[] = {add(a2_93453, Value(1.0))}; invoke(t204901, NM(118), SITE(136202), t204902, uint32_t(1)); }); }); Value m3_93533 = (less(side8_93471, Value(0.0), 1) ? ({ Value t204903 = get(ch2_93532, NM(129), SITE(136203)); add(t204903, get(ch2_93532, NM(76), SITE(136204))); }) : Value(0.0)); Value l_93534 = (less(side8_93471, Value(0.0), 0) ? ({ const Value t204904 = get(self, NM(152), SITE(136205)); ({ const Value t204905[] = {a2_93453, b_93454}; invoke(t204904, NM(1778), SITE(136206), t204905, uint32_t(2)); }); }) : ({ const Value t204906 = get(self, NM(152), SITE(136207)); ({ const Value t204907[] = {Value((num(m3_93533) - num(b_93454))), Value((num(m3_93533) - num(a2_93453)))}; invoke(t204906, NM(1778), SITE(136208), t204907, uint32_t(2)); }); }));
for (Walk t204908(l_93534); t204908.next();) { Value q2_93535 = t204908.now();
{
Value X_93536 = (less(side8_93471, Value(0.0), 0) ? get(q2_93535, NM(78), SITE(136209)) : Value((num(m3_93533) - num(get(q2_93535, NM(78), SITE(136210))))));
if (truthy(({ const Value t204917 = ({ const Value t204914 = ({ const Value t204913 = ({ const Value t204912 = ({ const Value t204909 = get(q2_93535, NM(1495), SITE(136211)); truthy(t204909) ? t204909 : Value(less(get(q2_93535, NM(139), SITE(136212)), Value(46.0), 0)); }); truthy(t204912) ? t204912 : Value(!truthy(({ const Value t204910 = E2_93455; ({ const Value t204911[] = {get(q2_93535, NM(65), SITE(136213))}; invoke(t204910, NM(1501), SITE(136214), t204911, uint32_t(1)); }); }))); }); truthy(t204913) ? t204913 : Value(less(X_93536, a2_93453, 0)); }); truthy(t204914) ? t204914 : Value(less(X_93536, b_93454, 3)); }); truthy(t204917) ? t204917 : Value(!truthy(({ const Value t204915 = E2_93455; ({ const Value t204916[] = {X_93536, get(q2_93535, NM(139), SITE(136215)), side8_93471}; invoke(t204915, NM(1443), SITE(136216), t204916, uint32_t(3)); }); }))); }))) {
continue;
}
Value p_93537 = ({ const Value t204918 = self; ({ const Value t204919[] = {X_93536, out10_93452}; invoke(t204918, NM(194), SITE(136217), t204919, uint32_t(2)); }); }); Value e_93538 = (less(side8_93471, Value(0.0), 0) ? get(p_93537, NM(1764), SITE(136218)) : get(p_93537, NM(1779), SITE(136219))); double o1_93539 = (less(side8_93471, Value(0.0), 0) ? ((num(get(q2_93535, NM(139), SITE(136220))) - 30.0) + 2.0) : ((num(({ Value t204920 = get(p_93537, NM(1765), SITE(136221)); add(t204920, get(q2_93535, NM(139), SITE(136222))); })) - 35.6) + 2.0)); Value col_93540 = ({ const Value t204921 = self; ({ const Value t204922[] = {({ const Value t204923[] = {listed({Value(158.0), Value(142.0), Value(116.0)}), get(({ const Value t204924 = self; ({ const Value t204925[] = {X_93536, Value(56.0), Value(0.0), side8_93471}; invoke(t204924, NM(1769), SITE(136223), t204925, uint32_t(4)); }); }), NM(160), SITE(136224)), Value(0.4)}; call(G.mixc11_4134, undefined, t204923, uint32_t(3)); }), Value(0.6)}; invoke(t204921, NM(310), SITE(136225), t204922, uint32_t(2)); }); }); Value P15_93541 = Value(function(w15577, "P15", 2, {e_93538, X_93536, out10_93452, at18_93451, side8_93471, self}, 2));
{ double o_93546 = (num(e_93538) - 0.05);
for (; (o_93546 < o1_93539); (void)(o_93546 = (o_93546 + 2.5))) {
{
double u_93547 = Jmin(o1_93539, (o_93546 + 2.5));
for (Walk t204927(listed({listed({Value((-1.0)), Value((-0.32))}), listed({Value(0.32), Value(1.0)})})); t204927.next();) { const Value t204928 = listOf(t204927.now()); Value d0_93548 = element(t204928, 0.0); Value d1_93549 = element(t204928, 1.0);
{
Value s0_93550 = (less(side8_93471, Value(0.0), 0) ? d1_93549 : d0_93548); Value s1_93551 = (less(side8_93471, Value(0.0), 0) ? d0_93548 : d1_93549);
(void)({ const Value t204929 = L5_93450; ({ const Value t204930[] = {({ const Value t204931[] = {Value(o_93546), s0_93550}; call(P15_93541, undefined, t204931, uint32_t(2)); }), ({ const Value t204932[] = {Value(o_93546), s1_93551}; call(P15_93541, undefined, t204932, uint32_t(2)); }), ({ const Value t204933[] = {Value(u_93547), s1_93551}; call(P15_93541, undefined, t204933, uint32_t(2)); }), ({ const Value t204934[] = {Value(u_93547), s0_93550}; call(P15_93541, undefined, t204934, uint32_t(2)); }), col_93540, Value(0.0), listed({add(X_93536, d0_93548), Value(o_93546)}), listed({add(X_93536, d1_93549), Value(o_93546)}), listed({add(X_93536, d1_93549), Value(u_93547)}), listed({add(X_93536, d0_93548), Value(u_93547)})}; invoke(t204929, NM(1437), SITE(136226), t204930, uint32_t(10)); }); });
}
}
}
} }
}
}
}
}
for (Walk t204935(({ const Value t204936 = E2_93455; ({ const Value t204937[] = {a2_93453, b_93454, side8_93471}; invoke(t204936, NM(1541), SITE(136227), t204937, uint32_t(3)); }); })); t204935.next();) { Value q2_93552 = t204935.now();
if (!truthy(get(q2_93552, NM(130), SITE(136228)))) {
{
Value l_93553 = ({ double t204938 = Jmax(num(a2_93453), num(get(q2_93552, NM(126), SITE(136229)))); f15561(t204938, Jmin(num(b_93454), num(get(q2_93552, NM(127), SITE(136230)))), 2.5); }); Value tar5_93556 = ({ const Value t204942 = get(({ const Value t204940 = ({ const Value t204939[] = {get(self, NM(4), SITE(136231))}; call(G.ageOf_1733, undefined, t204939, uint32_t(1)); }); ({ const Value t204941[] = {get(q2_93552, NM(78), SITE(136232))}; invoke(t204940, NM(122), SITE(136233), t204941, uint32_t(1)); }); }), NM(318), SITE(136234)); ({ const Value t204943[] = {Value(function(w15580, "", 1, {}, 2))}; invoke(t204942, NM(16), SITE(136235), t204943, uint32_t(1)); }); }); Value col_93557 = ({ const Value t204944 = self; ({ const Value t204945[] = {(truthy(get(q2_93552, NM(1499), SITE(136239))) ? tar5_93556 : ({ const Value t204946[] = {listed({Value(156.0), Value(147.0), Value(133.0)}), get(({ const Value t204947 = self; ({ const Value t204948[] = {get(q2_93552, NM(78), SITE(136236)), Value(46.0), Value(0.0), side8_93471}; invoke(t204947, NM(1769), SITE(136237), t204948, uint32_t(4)); }); }), NM(160), SITE(136238)), Value(0.1)}; call(G.mixc11_4134, undefined, t204946, uint32_t(3)); })), Value(0.95)}; invoke(t204944, NM(310), SITE(136240), t204945, uint32_t(2)); }); });
{ double i_93561 = 0.0;
for (; ({ double t204950 = (i_93561 + 1.0); less(Value(t204950), lengthOf(l_93553, SITE(136241)), 0); }); (i_93561 = (i_93561 + 1.0))) {
{
Value A3_93562 = element(l_93553, i_93561); Value B13_93563 = element(l_93553, (i_93561 + 1.0)); bool j_93566 = less(side8_93471, Value(0.0), 0); double k0_93567 = double(j_93566); double k1_93568 = (1.0 - k0_93567);
(void)({ const Value t204951 = L5_93450; ({ const Value t204952[] = {(j_93566 ? f15581(A3_93562, 1.0, C7_93459, at18_93451, side8_93471, q2_93552) : f15581(A3_93562, 0.0, C7_93459, at18_93451, side8_93471, q2_93552)), (j_93566 ? f15581(A3_93562, 0.0, C7_93459, at18_93451, side8_93471, q2_93552) : f15581(A3_93562, 1.0, C7_93459, at18_93451, side8_93471, q2_93552)), (j_93566 ? f15581(B13_93563, 0.0, C7_93459, at18_93451, side8_93471, q2_93552) : f15581(B13_93563, 1.0, C7_93459, at18_93451, side8_93471, q2_93552)), (j_93566 ? f15581(B13_93563, 1.0, C7_93459, at18_93451, side8_93471, q2_93552) : f15581(B13_93563, 0.0, C7_93459, at18_93451, side8_93471, q2_93552)), col_93557, Value(0.0), f15582(A3_93562, k0_93567, side8_93471), f15582(A3_93562, k1_93568, side8_93471), f15582(B13_93563, k1_93568, side8_93471), f15582(B13_93563, k0_93567, side8_93471)}; invoke(t204951, NM(1437), SITE(136242), t204952, uint32_t(10)); }); });
}
} }
}
}
}
}
}
return undefined;
}
// function 119740
Value w15611(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_93818 = c.fn->held_()[0]; const Value ch2_93780 = c.fn->held_()[1];  Value e_93819 = c[0]; 
return Value(({ double t205517 = std::fabs(({ Value t205516 = get(e_93819, NM(78), SITE(136751)); (num(t205516) - f15610(q2_93818, ch2_93780)); })); less(Value(t205517), add(get(G.STOP_824, NM(131), SITE(136752)), Value(20.0)), 0); }));
}
// behind 120975
Value w15747(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_94670 = c[0]; Value y02_94671 = c[1]; Value y12_94672 = c[2]; const Value t207563 = listOf(c[3]); Value col_94673 = element(t207563, 1.0); Value t207564 = element(t207563, 2.0); if (t207564.undef()) t207564 = Value(1.0); Value a2_94674 = t207564; 
Value k_94675 = (equal(Value(kindOf(col_94673)), TX(112)) ? element(get(self, NM(164), SITE(139036)), col_94673) : col_94673);
if ((((less(y12_94672, Value(Jmax(70.0, (num(get(get(get(self, NM(143), SITE(139037)), NM(732), SITE(139038)), NM(633), SITE(139039))) - 11.0))), 0) || ((num(y12_94672) - num(y02_94671)) < 9.0)) || less(a2_94674, Value(0.9), 0)) || less(({ const Value t207565 = global(NM(14), SITE(139040)); ({ Arr* t207566 = array(1); spread(t207566, k_94675); const Value t207566r = invoke(t207565, NM(251), SITE(139041), t207566->a, uint32_t(t207566->n)); keep(t207566); t207566r; }); }), Value(76.0), 1))) {
return undefined;
}
Value b_94676 = ({ const Value t207567 = self; ({ const Value t207568[] = {d_94670}; invoke(t207567, NM(113), SITE(139042), t207568, uint32_t(1)); }); });
if (((!truthy(b_94676) || less(element(b_94676, 0.0), Value((-20.0)), 1)) || less(element(b_94676, 2.0), Value(20.0), 0))) {
return undefined;
}
(void)({ Value t207570 = get(self, NM(160), SITE(139043)); Value t207571 = element(({ const Value t207569[] = {d_94670}; call(G.path3_4172, undefined, t207569, uint32_t(1)); }), 0.0); Value t207572 = get(get(self, NM(143), SITE(139044)), NM(732), SITE(139045)); f594(t207570, t207571, t207572, 1.0, 1.0, get(get(get(self, NM(143), SITE(139046)), NM(732), SITE(139047)), NM(633), SITE(139048))); });
(void)({ Value t207574; t207574 = ({ const Value t207575 = get(get(get(self, NM(143), SITE(139049)), NM(732), SITE(139050)), NM(132), SITE(139051)); if (t207575.none()) goto L207573; ({ const Value t207576[] = {d_94670}; invoke(t207575, NM(2), SITE(139052), t207576, uint32_t(1)); }); }); L207573: t207574; });
return undefined;
}
// need3 122326
double f15778(double q2_94787, Value b2_94788, Value h4_94780, Value y02_94782) { 
double a3_94789 = (-9.0);
{ double i_94790 = 3.0;
for (; ({ double t207776 = i_94790; less(Value(t207776), lengthOf(get(h4_94780, NM(448), SITE(139187)), SITE(139188)), 0); }); (i_94790 = (i_94790 + 1.0))) {
(void)(a3_94789 = ({ double t207779 = a3_94789; Jmax(t207779, (num(({ double t207778 = (q2_94787 * num(add(Value((i_94790 * 0.05)), b2_94788))); add(Value(t207778), ({ Value t207777 = get(h4_94780, NM(448), SITE(139189)); element(t207777, i_94790); })); })) - num(y02_94782))); }));
} }
return a3_94789;
}
// shade9 122503
Value w15805(const Call& c) { (void)c;     Value P15_94952 = c[0]; Value d_94953 = c[1]; Value y02_94954 = c[2]; Value y12_94955 = c[3]; 
return ({ const Value t207903 = P15_94952; ({ const Value t207904[] = {d_94953, y02_94954, y12_94955, listed({listed({Value(0.0), TX(246), Value(0.34)}), listed({Value(0.5), TX(246), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.2)})})}; invoke(t207903, NM(266), SITE(139228), t207904, uint32_t(4)); }); });
}
// dim12 122790
Value w15850(const Call& c) { (void)c;     Value P15_95088 = c[0]; 
return Value(!truthy(get(get(P15_95088, NM(143), SITE(139331)), NM(225), SITE(139332))));
}
// back 123058
Value w15866(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95143 = c[0]; 
Value d_95144 = ({ const Value t208401[] = {Value(44.0), Value(27.0), Value(92.0), Value(33.0), Value(12.0), Value(0.0), Value(2.0)}; call(G.pan2_4225, undefined, t208401, uint32_t(7)); });
(void)({ const Value t208402 = P15_95143; ({ const Value t208403[] = {d_95144, Value(0.6), TX(2629), Value(0.8)}; invoke(t208402, NM(204), SITE(139367), t208403, uint32_t(4)); }); });
for (Walk t208404(listed({Value(80.0), Value(84.0), Value(88.0)})); t208404.next();) { Value y_95145 = t208404.now();
for (Walk t208405(listed({Value(6.0), Value(13.5), Value(21.0)})); t208405.next();) { Value x_95146 = t208405.now();
(void)({ const Value t208406 = P15_95143; ({ const Value t208407[] = {({ const Value t208408[] = {Value((num(x_95146) - 2.8)), y_95145, add(x_95146, Value(2.8)), add(y_95145, Value(1.5)), Value(0.7)}; call(G.bx3_4223, undefined, t208408, uint32_t(5)); }), TX(246), Value(0.75)}; invoke(t208406, NM(127), SITE(139368), t208407, uint32_t(3)); }); });
}
}
(void)({ const Value t208409 = P15_95143; ({ const Value t208410[] = {({ const Value t208411[] = {Value((-4.0)), Value(68.0), Value(4.0), Value(71.0), Value(1.0)}; call(G.bx3_4223, undefined, t208411, uint32_t(5)); }), TX(378)}; invoke(t208409, NM(202), SITE(139369), t208410, uint32_t(2)); }); });
(void)({ const Value t208412[] = {P15_95143, listed({listed({Value(56.0), Value(58.0)}), listed({Value(64.5), Value(58.0)}), listed({Value(64.0), Value(74.0)}), listed({Value(57.0), Value(74.0)})}), TX(9244), Value(true), Value(3.6), TX(378)}; call(G.lam_7763, undefined, t208412, uint32_t(6)); });
(void)({ const Value t208413 = P15_95143; ({ const Value t208414[] = {({ const Value t208415[] = {Value(24.0), Value(31.0), Value(28.0), Value(45.0), Value(1.8)}; call(G.bx3_4223, undefined, t208415, uint32_t(5)); }), TX(378)}; invoke(t208413, NM(127), SITE(139370), t208414, uint32_t(2)); }); });
return undefined;
}
// deck3 124972
Value w16008(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95470 = c[0]; Value y_95471 = c[1]; Value t210469 = c[2]; if (t210469.undef()) t210469 = Value(120.0); Value w_95472 = t210469; Value t210470 = c[3]; if (t210470.undef()) t210470 = TX(2634); Value col_95473 = t210470; 
Value d_95474 = ({ const Value t210471[] = {Value((-num(w_95472))), y_95471, w_95472, add(y_95471, Value(13.0)), Value(1.5)}; call(G.bx3_4223, undefined, t210471, uint32_t(5)); });
(void)({ const Value t210472 = P15_95470; ({ const Value t210473[] = {d_95474, col_95473}; invoke(t210472, NM(202), SITE(139954), t210473, uint32_t(2)); }); });
(void)({ const Value t210474 = P15_95470; ({ const Value t210475[] = {d_95474, y_95471, add(y_95471, Value(13.0)), listed({listed({Value(0.0), TX(246), Value(0.45)}), listed({Value(0.7), TX(267), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.2)})})}; invoke(t210474, NM(266), SITE(139955), t210475, uint32_t(4)); }); });
return undefined;
}
// nose 125929
Value w16082(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95651 = c[0]; 
(void)({ const Value t211349 = P15_95651; ({ const Value t211350[] = {({ const Value t211351[] = {Value((-127.5)), Value(128.0), Value(127.5), Value(405.0)}; call(G.bx3_4223, undefined, t211351, uint32_t(4)); }), TX(246), Value(0.3)}; invoke(t211349, NM(202), SITE(140231), t211350, uint32_t(3)); }); });
(void)f5066(P15_95651, made(SHAPE(2274), {Value(124.0), Value(42.0), Value(386.0), TX(9), TX(2685), listed({Value(220.0), Value(110.0), Value(326.0), Value(106.0), Value(9.0), Value((-1.4)), Value(1.4)}), listed({Value(120.0), Value(196.0), Value(74.0), Value(84.0), Value(6.0)}), TX(2656), listed({Value(42.0), Value(106.0), TX(2656)}), ({ const Value t211352[] = {Value(70.0), Value(116.0), Value(66.0), Value(90.0), Value(3.0)}; call(G.pair2_4308, undefined, t211352, uint32_t(5)); }), Value(1.0)}));
for (Walk t211353(listed({Value(30.0), Value(60.0), Value(90.0)})); t211353.next();) { Value x_95652 = t211353.now();
(void)({ const Value t211354 = P15_95651; ({ const Value t211355[] = {({ const Value t211356[] = {Value((num(x_95652) - 5.0)), Value(374.0), add(x_95652, Value(5.0)), Value(378.0), Value(1.4)}; call(G.bx3_4223, undefined, t211356, uint32_t(5)); }), TX(380)}; invoke(t211354, NM(127), SITE(140232), t211355, uint32_t(2)); }); });
}
return undefined;
}
// back 126190
Value w16103(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95700 = c[0]; 
(void)({ const Value t211675[] = {P15_95700, ({ const Value t211676[] = {Value(236.0), Value(74.0), Value(292.0), Value(72.0), Value(9.0), Value(0.0), Value(1.0)}; call(G.pan2_4225, undefined, t211676, uint32_t(7)); }), Value(236.0), Value(292.0), Value(2.4)}; call(G.one6_4266, undefined, t211675, uint32_t(5)); });
(void)({ const Value t211677[] = {P15_95700, ({ const Value t211678[] = {Value(236.0), Value(74.0), Value(292.0), Value(72.0), Value(9.0)}; call(G.pan2_4225, undefined, t211678, uint32_t(5)); }), Value(function(w16104, "", 0, {P15_95700}, 2))}; call(G.inside9_4230, undefined, t211677, uint32_t(3)); });
(void)({ const Value t211679[] = {P15_95700, Value((-86.0)), Value(86.0), Value(92.0), Value(150.0), Value(9.0)}; call(G.vents2_4286, undefined, t211679, uint32_t(6)); });
(void)({ const Value t211680 = P15_95700; ({ const Value t211681[] = {({ const Value t211682[] = {Value((-98.0)), Value(84.0), Value(98.0), Value(222.0), Value(5.0)}; call(G.bx3_4223, undefined, t211682, uint32_t(5)); }), Value(0.7), TX(2629), Value(0.7)}; invoke(t211680, NM(204), SITE(140334), t211681, uint32_t(4)); }); });
(void)({ const Value t211683[] = {P15_95700, listed({listed({Value(106.0), Value(98.0)}), listed({Value(121.0), Value(98.0)}), listed({Value(121.0), Value(158.0)}), listed({Value(106.0), Value(158.0)})}), TX(9449), Value(true), Value(3.0)}; call(G.lam_7763, undefined, t211683, uint32_t(5)); });
(void)({ const Value t211684[] = {P15_95700, Value(36.0), Value(66.0), TX(403), Value(126.0), Value(121.0)}; call(G.bump2_7766, undefined, t211684, uint32_t(6)); });
(void)({ const Value t211685 = P15_95700; ({ const Value t211686[] = {Value(0.0), Value(74.0), Value(30.5), Value(14.0)}; invoke(t211685, NM(670), SITE(140335), t211686, uint32_t(4)); }); });
(void)({ const Value t211687 = P15_95700; ({ const Value t211688[] = {TX(377), ({ const Value t211689[] = {Value((-14.0)), Value(342.0), Value(14.0), Value(345.0), Value(1.0)}; call(G.bx3_4223, undefined, t211689, uint32_t(5)); })}; invoke(t211687, NM(287), SITE(140336), t211688, uint32_t(2)); }); });
for (Walk t211690(listed({Value((-12.0)), Value(0.0), Value(12.0)})); t211690.next();) { Value x_95701 = t211690.now();
(void)({ const Value t211691 = P15_95700; ({ const Value t211692[] = {({ const Value t211693[] = {Value((num(x_95701) - 4.0)), Value(349.0), add(x_95701, Value(4.0)), Value(352.4), Value(1.0)}; call(G.bx3_4223, undefined, t211693, uint32_t(5)); }), TX(46)}; invoke(t211691, NM(202), SITE(140337), t211692, uint32_t(2)); }); });
}
(void)({ const Value t211694[] = {P15_95700, Value(108.0), Value(340.0)}; call(G.tops_4302, undefined, t211694, uint32_t(3)); });
(void)({ const Value t211695[] = {P15_95700, Value(60.0), Value(88.0), Value(226.0), Value(356.0), Value(7.0), TX(2672)}; call(G.rungs_4267, undefined, t211695, uint32_t(7)); });
(void)({ const Value t211696[] = {P15_95700, Value((-84.0)), Value(33.0), Value(5.0)}; call(G.pipe2_4238, undefined, t211696, uint32_t(4)); });
(void)({ const Value t211697 = P15_95700; ({ const Value t211698[] = {({ const Value t211699[] = {Value(100.0), Value(44.0), Value(118.0), Value(47.0), Value(1.0)}; call(G.bx3_4223, undefined, t211699, uint32_t(5)); }), TX(9213)}; invoke(t211697, NM(127), SITE(140338), t211698, uint32_t(2)); }); });
(void)({ const Value t211700 = P15_95700; ({ const Value t211701[] = {({ const Value t211702[] = {Value((-14.0)), Value(316.0), Value(14.0), Value(324.0), Value(2.0)}; call(G.bx3_4223, undefined, t211702, uint32_t(5)); }), TX(246), Value(0.7)}; invoke(t211700, NM(202), SITE(140339), t211701, uint32_t(3)); }); });
return undefined;
}
// back 127052
Value w16159(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95874 = c[0]; 
(void)({ const Value t212781[] = {P15_95874, ({ const Value t212782[] = {Value(106.0), Value(54.0), Value(138.0), Value(38.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan2_4225, undefined, t212782, uint32_t(7)); }), Value(106.0), Value(140.0), Value(2.2)}; call(G.one6_4266, undefined, t212781, uint32_t(5)); });
(void)({ const Value t212783 = P15_95874; ({ const Value t212784[] = {({ const Value t212785[] = {Value(70.0), Value(70.0), Value(86.0), Value(68.0), Value(6.0)}; call(G.pan2_4225, undefined, t212785, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t212783, NM(202), SITE(140760), t212784, uint32_t(2)); }); });
for (Walk t212786(listed({Value(26.0)})); t212786.next();) { Value x_95875 = t212786.now();
{
(void)({ const Value t212787 = P15_95874; ({ const Value t212788[] = {({ const Value t212789[] = {x_95875, Value(78.0), Value(16.0), Value(6.0)}; call(G.ov3_4224, undefined, t212789, uint32_t(4)); }), listed({Value(44.0), Value(50.0), Value(54.0)})}; invoke(t212787, NM(127), SITE(140761), t212788, uint32_t(2)); }); });
(void)({ const Value t212790 = P15_95874; ({ const Value t212791[] = {({ const Value t212792[] = {x_95875, Value(78.0), Value(12.0), Value(4.0)}; call(G.ov3_4224, undefined, t212792, uint32_t(4)); }), listed({Value(120.0), Value(178.0), Value(204.0)}), Value(0.7)}; invoke(t212790, NM(127), SITE(140762), t212791, uint32_t(3)); }); });
}
}
(void)({ const Value t212793[] = {P15_95874, TX(47), ({ const Value t212794[] = {Value(52.0), Value(75.0), Value(86.0), Value(81.0), Value(3.0)}; call(G.bx3_4223, undefined, t212794, uint32_t(5)); })}; call(G.strip2_4342, undefined, t212793, uint32_t(3)); });
(void)({ const Value t212795[] = {P15_95874, TX(1999), ({ const Value t212796[] = {Value(80.0), Value(66.0), Value(90.0), Value(70.0), Value(1.6)}; call(G.bx3_4223, undefined, t212796, uint32_t(5)); })}; call(G.strip2_4342, undefined, t212795, uint32_t(3)); });
(void)({ const Value t212797 = P15_95874; ({ const Value t212798[] = {TX(377), ({ const Value t212799[] = {Value((-12.0)), Value(92.0), Value(12.0), Value(94.6), Value(1.0)}; call(G.bx3_4223, undefined, t212799, uint32_t(5)); })}; invoke(t212797, NM(287), SITE(140763), t212798, uint32_t(2)); }); });
return undefined;
}
// back 127454
Value w16192(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95961 = c[0]; 
(void)({ const Value t213214[] = {P15_95961, Value((-130.0)), Value(128.0), Value(130.0), Value(160.0)}; call(G.dust_4347, undefined, t213214, uint32_t(5)); });
(void)({ const Value t213215[] = {P15_95961, ({ const Value t213216[] = {Value((-124.0)), Value(134.0), Value(124.0), Value(172.0)}; call(G.bx3_4223, undefined, t213216, uint32_t(4)); }), Value(function(w16193, "", 0, {P15_95961}, 2))}; call(G.inside9_4230, undefined, t213215, uint32_t(3)); });
(void)({ const Value t213217[] = {P15_95961, TX(47), ({ const Value t213218[] = {Value(88.0), Value(146.0), Value(120.0), Value(158.0), Value(3.0)}; call(G.bx3_4223, undefined, t213218, uint32_t(5)); })}; call(G.strip2_4342, undefined, t213217, uint32_t(3)); });
(void)({ const Value t213219[] = {P15_95961, TX(1999), ({ const Value t213220[] = {Value(88.0), Value(160.0), Value(100.0), Value(168.0), Value(2.0)}; call(G.bx3_4223, undefined, t213220, uint32_t(5)); })}; call(G.strip2_4342, undefined, t213219, uint32_t(3)); });
return undefined;
}
// function 127685
Value w16224(const Call& c) { (void)c;     const Value t213414 = listOf(c[0]); Value x_96007 = element(t213414, 0.0); Value y_96008 = element(t213414, 1.0); 
return glue({x_96007, TX(1), y_96008});
}
// dash 128347
Value w16247(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96153 = c[0]; 
(void)({ const Value t214789 = P15_96153; ({ const Value t214790[] = {({ const Value t214791[] = {TX(9881)}; call(G.s_4354, undefined, t214791, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t214789, NM(202), SITE(141416), t214790, uint32_t(2)); }); });
(void)({ const Value t214792 = P15_96153; ({ const Value t214793[] = {({ const Value t214794[] = {TX(9882)}; call(G.s_4354, undefined, t214794, uint32_t(1)); }), Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(64.0), Value(68.0), Value(72.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(88.0)}), Value(0.9)})})}; invoke(t214792, NM(266), SITE(141417), t214793, uint32_t(4)); }); });
(void)({ const Value t214795 = P15_96153; ({ const Value t214796[] = {({ const Value t214797[] = {TX(9883)}; call(G.s_4354, undefined, t214797, uint32_t(1)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.55)}; invoke(t214795, NM(204), SITE(141418), t214796, uint32_t(4)); }); });
(void)({ const Value t214798 = P15_96153; ({ const Value t214799[] = {({ const Value t214800[] = {TX(9884)}; call(G.s_4354, undefined, t214800, uint32_t(1)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.55)}; invoke(t214798, NM(204), SITE(141419), t214799, uint32_t(4)); }); });
(void)({ const Value t214801 = P15_96153; ({ const Value t214802[] = {({ const Value t214803[] = {TX(9885)}; call(G.s_4354, undefined, t214803, uint32_t(1)); }), Value(0.3), TX(246), Value(0.7)}; invoke(t214801, NM(204), SITE(141420), t214802, uint32_t(4)); }); });
(void)({ const Value t214804 = P15_96153; ({ const Value t214805[] = {({ const Value t214806[] = {TX(9886)}; call(G.s_4354, undefined, t214806, uint32_t(1)); }), Value(0.3), TX(246), Value(0.7)}; invoke(t214804, NM(204), SITE(141421), t214805, uint32_t(4)); }); });
(void)({ const Value t214807 = P15_96153; ({ const Value t214808[] = {({ const Value t214809[] = {TX(9887)}; call(G.s_4354, undefined, t214809, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t214807, NM(202), SITE(141422), t214808, uint32_t(2)); }); });
for (Walk t214810(listed({listed({Value((-55.0)), Value(0.0)}), listed({Value(54.0), Value(0.0)}), listed({Value(73.6), Value((-8.6)), Value(0.62)})})); t214810.next();) { const Value t214811 = listOf(t214810.now()); Value x_96155 = element(t214811, 0.0); Value y_96156 = element(t214811, 1.0); Value t214812 = element(t214811, 2.0); if (t214812.undef()) t214812 = Value(1.0); Value z_96157 = t214812;
{

Value A3_96159 = f16248(TX(9888), x_96155, z_96157, y_96156);
(void)({ const Value t214813 = P15_96153; ({ const Value t214814[] = {A3_96159, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t214813, NM(202), SITE(141423), t214814, uint32_t(2)); }); });
(void)({ const Value t214815 = P15_96153; ({ const Value t214816[] = {A3_96159, Value((-36.4)), Value((-15.2)), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(0.6), TX(246), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(106.0)}), Value(0.75)})})}; invoke(t214815, NM(266), SITE(141424), t214816, uint32_t(4)); }); });
Value C7_96160 = f16248(TX(9889), x_96155, z_96157, y_96156);
(void)({ const Value t214817 = P15_96153; ({ const Value t214818[] = {C7_96160, TX(246)}; invoke(t214817, NM(202), SITE(141425), t214818, uint32_t(2)); }); });
(void)({ const Value t214819 = P15_96153; ({ const Value t214820[] = {C7_96160, Value(0.4), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.75)}; invoke(t214819, NM(204), SITE(141426), t214820, uint32_t(4)); }); });
{ double i_96166 = 0.0;
for (; (i_96166 < 4.0); (i_96166 = (i_96166 + 1.0))) {
(void)({ const Value t214822 = P15_96153; ({ const Value t214823[] = {glue({TX(264), Value((num(x_96155) - (((i_96166 > 2.0) ? 8.2 : 9.0) * num(z_96157)))), TX(1), Value((num(y_96156) - ((28.0 + (i_96166 * 1.9)) * num(z_96157)))), TX(9638), add(x_96155, Value((((i_96166 > 2.0) ? 8.2 : 9.0) * num(z_96157))))}), Value((0.5 * num(z_96157))), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.9)}; invoke(t214822, NM(204), SITE(141427), t214823, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t214824 = P15_96153; ({ const Value t214825[] = {({ const Value t214826[] = {TX(9890)}; call(G.s_4354, undefined, t214826, uint32_t(1)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t214824, NM(202), SITE(141428), t214825, uint32_t(2)); }); });
(void)({ const Value t214827 = P15_96153; ({ const Value t214828[] = {({ const Value t214829[] = {TX(9891)}; call(G.s_4354, undefined, t214829, uint32_t(1)); }), TX(246)}; invoke(t214827, NM(202), SITE(141429), t214828, uint32_t(2)); }); });
for (Walk t214830(listed({Value(60.4), Value(68.0), Value(75.6)})); t214830.next();) { Value x_96167 = t214830.now();
(void)({ const Value t214831 = P15_96153; ({ const Value t214832[] = {glue({TX(264), Value((num(x_96167) - 2.4)), TX(9892), add(x_96167, Value(2.4)), TX(9893)}), Value(0.5), listed({Value(206.0), Value(170.0), Value(96.0)}), Value(0.8)}; invoke(t214831, NM(204), SITE(141430), t214832, uint32_t(4)); }); });
}
(void)({ const Value t214833 = P15_96153; ({ const Value t214834[] = {({ const Value t214835[] = {TX(9894)}; call(G.s_4354, undefined, t214835, uint32_t(1)); }), TX(246)}; invoke(t214833, NM(202), SITE(141431), t214834, uint32_t(2)); }); });
{ double i_96168 = 0.0;
for (; (i_96168 < 7.0); (i_96168 = (i_96168 + 1.0))) {
{
(void)({ const Value t214837 = P15_96153; ({ const Value t214838[] = {({ const Value t214839[] = {Value((53.4 + (i_96168 * 4.95))), Value((-51.7)), Value(3.4), Value(5.0), Value(0.5)}; call(G.box6_4358, undefined, t214839, uint32_t(5)); }), ((i_96168 == 3.0) ? listed({Value(150.0), Value(34.0), Value(30.0)}) : TX(2655))}; invoke(t214837, NM(202), SITE(141432), t214838, uint32_t(2)); }); });
(void)({ const Value t214840 = P15_96153; ({ const Value t214841[] = {({ const Value t214842[] = {Value((53.4 + (i_96168 * 4.95))), Value((-53.0)), Value(3.4), Value(2.2), Value(0.4)}; call(G.box6_4358, undefined, t214842, uint32_t(5)); }), TX(246), Value(0.35)}; invoke(t214840, NM(202), SITE(141433), t214841, uint32_t(3)); }); });
}
} }
{ double i_96169 = 0.0;
for (; (i_96169 < 5.0); (i_96169 = (i_96169 + 1.0))) {
{
(void)({ const Value t214844 = P15_96153; ({ const Value t214845[] = {({ const Value t214846[] = {Value(((-62.0) + (i_96169 * 4.6))), Value((-46.0)), Value(3.6), Value(4.6), Value(0.4)}; call(G.box6_4358, undefined, t214846, uint32_t(5)); }), TX(246)}; invoke(t214844, NM(202), SITE(141434), t214845, uint32_t(2)); }); });
(void)({ const Value t214847 = P15_96153; ({ const Value t214848[] = {({ const Value t214849[] = {Value(((-62.0) + (i_96169 * 4.6))), Value((-46.0)), Value(3.6), Value(4.6), Value(0.4)}; call(G.box6_4358, undefined, t214849, uint32_t(5)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.8)}; invoke(t214847, NM(204), SITE(141435), t214848, uint32_t(4)); }); });
}
} }
Value H6_96154 = ({ const Value t214850[] = {TX(9895)}; call(G.m_4355, undefined, t214850, uint32_t(1)); });
(void)({ const Value t214851 = P15_96153; ({ const Value t214852[] = {H6_96154, listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t214851, NM(202), SITE(141436), t214852, uint32_t(2)); }); });
(void)({ const Value t214853 = P15_96153; ({ const Value t214854[] = {H6_96154, Value((-30.0)), Value((-11.8)), listed({listed({Value(0.0), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.85)})})}; invoke(t214853, NM(266), SITE(141437), t214854, uint32_t(4)); }); });
(void)({ const Value t214855 = P15_96153; ({ const Value t214856[] = {H6_96154, Value(0.35), TX(246), Value(0.7)}; invoke(t214855, NM(204), SITE(141438), t214856, uint32_t(4)); }); });
(void)({ const Value t214857 = P15_96153; ({ const Value t214858[] = {({ const Value t214859[] = {TX(9896)}; call(G.m_4355, undefined, t214859, uint32_t(1)); }), TX(246)}; invoke(t214857, NM(202), SITE(141439), t214858, uint32_t(2)); }); });
(void)({ const Value t214860 = P15_96153; ({ const Value t214861[] = {({ const Value t214862[] = {TX(9897)}; call(G.s_4354, undefined, t214862, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t214860, NM(579), SITE(141440), t214861, uint32_t(4)); }); });
(void)({ const Value t214863 = P15_96153; ({ const Value t214864[] = {({ const Value t214865[] = {TX(9898)}; call(G.m_4355, undefined, t214865, uint32_t(1)); }), listed({Value(14.0), Value(22.0), Value(32.0)})}; invoke(t214863, NM(202), SITE(141441), t214864, uint32_t(2)); }); });
(void)({ const Value t214866 = P15_96153; ({ const Value t214867[] = {({ const Value t214868[] = {TX(9811)}; call(G.s_4354, undefined, t214868, uint32_t(1)); }), TX(246)}; invoke(t214866, NM(202), SITE(141442), t214867, uint32_t(2)); }); });
(void)({ const Value t214869 = P15_96153; ({ const Value t214870[] = {({ const Value t214871[] = {TX(9899)}; call(G.s_4354, undefined, t214871, uint32_t(1)); }), TX(246)}; invoke(t214869, NM(202), SITE(141443), t214870, uint32_t(2)); }); });
(void)({ const Value t214872 = P15_96153; ({ const Value t214873[] = {({ const Value t214874[] = {TX(9900)}; call(G.s_4354, undefined, t214874, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t214872, NM(202), SITE(141444), t214873, uint32_t(2)); }); });
return undefined;
}
// front 129377
Value w16279(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96425 = c[0]; 
(void)({ const Value t216892 = P15_96425; ({ const Value t216893[] = {({ const Value t216894[] = {Value(73.0), Value(122.0), Value(27.0), Value(16.0), Value(0.4)}; call(G.box6_4358, undefined, t216894, uint32_t(5)); }), TX(371)}; invoke(t216892, NM(127), SITE(142158), t216893, uint32_t(2)); }); });
(void)({ const Value t216895 = P15_96425; ({ const Value t216896[] = {({ const Value t216897[] = {Value(73.0), Value(122.0), Value(27.0), Value(16.0), Value(0.4)}; call(G.box6_4358, undefined, t216897, uint32_t(5)); }), Value(114.0), Value(130.0), listed({listed({Value(0.0), TX(1913), Value(0.4)}), listed({Value(1.0), TX(371), Value(0.0)})})}; invoke(t216895, NM(1923), SITE(142159), t216896, uint32_t(4)); }); });
(void)({ const Value t216898 = P15_96425; ({ const Value t216899[] = {({ const Value t216900[] = {TX(10274)}; call(G.s_4354, undefined, t216900, uint32_t(1)); })}; invoke(t216898, NM(127), SITE(142160), t216899, uint32_t(1)); }); });
(void)({ const Value t216901 = P15_96425; ({ const Value t216902[] = {({ const Value t216903[] = {TX(10274)}; call(G.s_4354, undefined, t216903, uint32_t(1)); }), Value(0.35), TX(2629), Value(0.7)}; invoke(t216901, NM(579), SITE(142161), t216902, uint32_t(4)); }); });
Value B13_96426 = ({ const Value t216904[] = {G.S82_4368, TX(10245)}; call(G.hull4_4356, undefined, t216904, uint32_t(2)); });
(void)({ const Value t216905 = P15_96425; ({ const Value t216906[] = {Value(80.0), Value(30.5), Value(22.6)}; invoke(t216905, NM(754), SITE(142162), t216906, uint32_t(3)); }); });
(void)({ const Value t216907 = P15_96425; ({ const Value t216908[] = {({ const Value t216909[] = {TX(10275)}; call(G.m_4355, undefined, t216909, uint32_t(1)); }), TX(246)}; invoke(t216907, NM(202), SITE(142163), t216908, uint32_t(2)); }); });
(void)({ const Value t216910 = P15_96425; ({ const Value t216911[] = {B13_96426}; invoke(t216910, NM(202), SITE(142164), t216911, uint32_t(1)); }); });
(void)({ const Value t216912[] = {P15_96425, B13_96426, Value(186.0), Value(134.4), Value(20.0), Value(60.0)}; call(G.round11_4359, undefined, t216912, uint32_t(6)); });
(void)({ const Value t216913 = P15_96425; ({ const Value t216914[] = {({ const Value t216915[] = {TX(10276)}; call(G.m_4355, undefined, t216915, uint32_t(1)); }), TX(246)}; invoke(t216913, NM(202), SITE(142165), t216914, uint32_t(2)); }); });
Value S37_96427 = ({ const Value t216916[] = {TX(10277)}; call(G.m_4355, undefined, t216916, uint32_t(1)); });
(void)({ const Value t216917 = P15_96425; ({ const Value t216918[] = {S37_96427, Value(93.0), Value(129.0), listed({listed({Value(0.0), TX(364)}), listed({Value(1.0), listed({Value(66.0), Value(80.0), Value(90.0)})})})}; invoke(t216917, NM(266), SITE(142166), t216918, uint32_t(4)); }); });
(void)({ const Value t216919 = P15_96425; ({ const Value t216920[] = {({ const Value t216921[] = {TX(10278)}; call(G.s_4354, undefined, t216921, uint32_t(1)); }), Value(0.3), TX(246), Value(0.3)}; invoke(t216919, NM(579), SITE(142167), t216920, uint32_t(4)); }); });
(void)({ const Value t216922 = P15_96425; ({ const Value t216923[] = {({ const Value t216924[] = {TX(10279)}; call(G.s_4354, undefined, t216924, uint32_t(1)); }), Value(0.8), TX(246), Value(1.0)}; invoke(t216922, NM(204), SITE(142168), t216923, uint32_t(4)); }); });
(void)({ const Value t216925 = P15_96425; ({ const Value t216926[] = {({ const Value t216927[] = {TX(10280)}; call(G.s_4354, undefined, t216927, uint32_t(1)); }), Value(0.8), TX(246), Value(1.0)}; invoke(t216925, NM(204), SITE(142169), t216926, uint32_t(4)); }); });
(void)({ const Value t216928 = P15_96425; ({ const Value t216929[] = {({ const Value t216930[] = {TX(10281)}; call(G.s_4354, undefined, t216930, uint32_t(1)); }), TX(246)}; invoke(t216928, NM(127), SITE(142170), t216929, uint32_t(2)); }); });
(void)({ const Value t216931 = P15_96425; ({ const Value t216932[] = {({ const Value t216933[] = {TX(10282)}; call(G.s_4354, undefined, t216933, uint32_t(1)); }), Value(0.4), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t216931, NM(579), SITE(142171), t216932, uint32_t(4)); }); });
Value K2_96428 = ({ const Value t216934[] = {TX(10283)}; call(G.m_4355, undefined, t216934, uint32_t(1)); });
(void)({ const Value t216935 = P15_96425; ({ const Value t216936[] = {K2_96428, Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(371), Value(0.12)}), listed({Value(0.4), TX(293), Value(0.1)}), listed({Value(1.0), TX(293), Value(0.5)})})}; invoke(t216935, NM(266), SITE(142172), t216936, uint32_t(4)); }); });
(void)({ const Value t216937 = P15_96425; ({ const Value t216938[] = {({ const Value t216939[] = {TX(10284)}; call(G.s_4354, undefined, t216939, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.7)}; invoke(t216937, NM(579), SITE(142173), t216938, uint32_t(4)); }); });
(void)({ const Value t216940 = P15_96425; ({ const Value t216941[] = {({ const Value t216942[] = {TX(10285)}; call(G.s_4354, undefined, t216942, uint32_t(1)); }), Value(0.3), TX(2629), Value(0.28)}; invoke(t216940, NM(579), SITE(142174), t216941, uint32_t(4)); }); });
(void)({ const Value t216943 = P15_96425; ({ const Value t216944[] = {({ const Value t216945[] = {TX(10286)}; call(G.s_4354, undefined, t216945, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t216943, NM(202), SITE(142175), t216944, uint32_t(2)); }); });
{ double x_96436 = (-39.0);
for (; (x_96436 < (-24.0)); (void)(x_96436 = (x_96436 + 1.4))) {
(void)({ const Value t216947 = P15_96425; ({ const Value t216948[] = {glue({TX(264), Value(x_96436), TX(10287), Value((x_96436 + 0.5)), TX(10288)}), Value(0.3), TX(246), Value(0.6)}; invoke(t216947, NM(204), SITE(142176), t216948, uint32_t(4)); }); });
} }
(void)({ const Value t216949 = P15_96425; ({ const Value t216950[] = {({ const Value t216951[] = {TX(10289)}; call(G.s_4354, undefined, t216951, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t216949, NM(127), SITE(142177), t216950, uint32_t(2)); }); });
(void)({ const Value t216952 = P15_96425; ({ const Value t216953[] = {({ const Value t216954[] = {TX(10289)}; call(G.s_4354, undefined, t216954, uint32_t(1)); }), Value(0.3), TX(2629), Value(0.6)}; invoke(t216952, NM(579), SITE(142178), t216953, uint32_t(4)); }); });
{ double x_96437 = 8.0;
for (; (x_96437 < 22.0); (void)(x_96437 = (x_96437 + 1.4))) {
(void)({ const Value t216956 = P15_96425; ({ const Value t216957[] = {glue({TX(264), Value(x_96437), TX(10290), Value(x_96437), TX(1), Value(((x_96437 < 13.6) ? (84.5 + ((x_96437 - 5.4) * 0.48)) : (88.2 - ((x_96437 - 13.6) * 0.36))))}), Value(0.3), TX(246), Value(0.5)}; invoke(t216956, NM(579), SITE(142179), t216957, uint32_t(4)); }); });
} }
(void)({ const Value t216958 = P15_96425; ({ const Value t216959[] = {({ const Value t216960[] = {Value(63.0), Value(80.0), Value(6.0), Value(1.4), Value(0.5)}; call(G.box6_4358, undefined, t216960, uint32_t(5)); }), TX(2672)}; invoke(t216958, NM(127), SITE(142180), t216959, uint32_t(2)); }); });
(void)({ const Value t216961 = P15_96425; ({ const Value t216962[] = {({ const Value t216963[] = {Value(63.0), Value(80.0), Value(6.0), Value(1.4), Value(0.5)}; call(G.box6_4358, undefined, t216963, uint32_t(5)); }), Value(0.3), TX(2629), Value(0.7)}; invoke(t216961, NM(579), SITE(142181), t216962, uint32_t(4)); }); });
Value F7_96429 = ({ const Value t216964[] = {TX(10291)}; call(G.s_4354, undefined, t216964, uint32_t(1)); });
(void)({ const Value t216965 = P15_96425; ({ const Value t216966[] = {F7_96429}; invoke(t216965, NM(127), SITE(142182), t216966, uint32_t(1)); }); });
(void)({ const Value t216967 = P15_96425; ({ const Value t216968[] = {F7_96429, Value(14.0), Value(84.0), listed({listed({Value(0.0), TX(371), Value(0.55)}), listed({Value(0.4), TX(371), Value(0.16)}), listed({Value(0.8), TX(293), Value(0.05)}), listed({Value(1.0), TX(293), Value(0.4)})})}; invoke(t216967, NM(1923), SITE(142183), t216968, uint32_t(4)); }); });
(void)({ const Value t216969 = P15_96425; ({ const Value t216970[] = {({ const Value t216971[] = {TX(10292)}; call(G.s_4354, undefined, t216971, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.6)}; invoke(t216969, NM(579), SITE(142184), t216970, uint32_t(4)); }); });
(void)({ const Value t216972 = P15_96425; ({ const Value t216973[] = {({ const Value t216974[] = {TX(10293)}; call(G.s_4354, undefined, t216974, uint32_t(1)); }), Value(0.35), TX(2629), Value(0.6)}; invoke(t216972, NM(579), SITE(142185), t216973, uint32_t(4)); }); });
for (Walk t216975(listed({listed({Value(82.0), Value(74.0)}), listed({Value(82.4), Value(62.0)}), listed({Value(82.6), Value(50.0)}), listed({Value(83.8), Value(40.0)}), listed({Value(86.0), Value(30.0)})})); t216975.next();) { const Value t216976 = listOf(t216975.now()); Value x_96438 = element(t216976, 0.0); Value y_96439 = element(t216976, 1.0);
(void)({ const Value t216977 = P15_96425; ({ const Value t216978[] = {({ const Value t216979[] = {x_96438, y_96439, Value(0.55)}; call(G.ring4_4357, undefined, t216979, uint32_t(3)); }), TX(2672), Value(0.9)}; invoke(t216977, NM(127), SITE(142186), t216978, uint32_t(3)); }); });
}
Value H6_96430 = ({ const Value t216980[] = {Value(0.0), Value(65.7), Value(158.0), Value(17.8), Value(1.4)}; call(G.box6_4358, undefined, t216980, uint32_t(5)); });
(void)({ const Value t216981 = P15_96425; ({ const Value t216982[] = {H6_96430, TX(246)}; invoke(t216981, NM(202), SITE(142187), t216982, uint32_t(2)); }); });
(void)({ const Value t216983 = P15_96425; ({ const Value t216984[] = {H6_96430, Value(0.5), TX(2629), Value(0.8)}; invoke(t216983, NM(204), SITE(142188), t216984, uint32_t(4)); }); });
{ double y_96440 = 58.8;
for (; (y_96440 < 74.0); (void)(y_96440 = (y_96440 + 2.0))) {
{
(void)({ const Value t216986 = P15_96425; ({ const Value t216987[] = {glue({TX(2651), Value(y_96440), TX(10294), Value(y_96440)}), Value(0.9), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t216986, NM(579), SITE(142189), t216987, uint32_t(4)); }); });
(void)({ const Value t216988 = P15_96425; ({ const Value t216989[] = {glue({TX(2651), Value((y_96440 + 0.4)), TX(10294), Value((y_96440 + 0.4))}), Value(0.2), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.6)}; invoke(t216988, NM(579), SITE(142190), t216989, uint32_t(4)); }); });
}
} }
(void)({ const Value t216990 = P15_96425; ({ const Value t216991[] = {({ const Value t216992[] = {Value(27.0), Value(65.7), Value(53.0), Value(16.0), Value(0.8)}; call(G.box6_4358, undefined, t216992, uint32_t(5)); }), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.7)}; invoke(t216990, NM(579), SITE(142191), t216991, uint32_t(4)); }); });
Value L5_96431 = ({ const Value t216993[] = {Value(67.6), Value(66.0), Value(19.6), Value(12.6), Value(0.8)}; call(G.box6_4358, undefined, t216993, uint32_t(5)); });
(void)({ const Value t216994 = P15_96425; ({ const Value t216995[] = {TX(216), L5_96431}; invoke(t216994, NM(287), SITE(142192), t216995, uint32_t(2)); }); });
(void)({ const Value t216996 = P15_96425; ({ const Value t216997[] = {L5_96431, Value(59.0), Value(72.6), listed({listed({Value(0.0), TX(246), Value(0.35)}), listed({Value(0.5), TX(246), Value(0.02)}), listed({Value(0.75), TX(267), Value(0.3)}), listed({Value(1.0), TX(246), Value(0.12)})})}; invoke(t216996, NM(1923), SITE(142193), t216997, uint32_t(4)); }); });
{ double x_96441 = 60.0;
for (; (x_96441 < 77.0); (void)(x_96441 = (x_96441 + 1.7))) {
(void)({ const Value t216999 = P15_96425; ({ const Value t217000[] = {glue({TX(264), Value(x_96441), TX(10295), Value(x_96441), TX(9223)}), Value(0.2), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.45)}; invoke(t216999, NM(579), SITE(142194), t217000, uint32_t(4)); }); });
} }
(void)({ const Value t217001 = P15_96425; ({ const Value t217002[] = {L5_96431, Value(0.6), TX(2672), Value(0.9)}; invoke(t217001, NM(579), SITE(142195), t217002, uint32_t(4)); }); });
Value N9_96432 = ({ const Value t217003[] = {TX(10296)}; call(G.m_4355, undefined, t217003, uint32_t(1)); });
(void)({ const Value t217004 = P15_96425; ({ const Value t217005[] = {N9_96432, Value(43.0), Value(56.6), listed({listed({Value(0.0), TX(371), Value(0.3)}), listed({Value(0.55), TX(293), Value(0.03)}), listed({Value(1.0), TX(293), Value(0.38)})})}; invoke(t217004, NM(266), SITE(142196), t217005, uint32_t(4)); }); });
(void)({ const Value t217006 = P15_96425; ({ const Value t217007[] = {TX(10297), Value(0.4), TX(2629), Value(0.7)}; invoke(t217006, NM(204), SITE(142197), t217007, uint32_t(4)); }); });
(void)({ const Value t217008 = P15_96425; ({ const Value t217009[] = {({ const Value t217010[] = {Value(0.0), Value(47.4), Value(66.0), Value(7.6), Value(0.8)}; call(G.box6_4358, undefined, t217010, uint32_t(5)); }), TX(246)}; invoke(t217008, NM(202), SITE(142198), t217009, uint32_t(2)); }); });
{ double x_96442 = 1.0;
for (; (x_96442 < 32.0); (void)(x_96442 = (x_96442 + 1.5))) {
(void)({ const Value t217012 = P15_96425; ({ const Value t217013[] = {glue({TX(264), Value(x_96442), TX(10298), Value(x_96442), TX(10299)}), Value(0.25), listed({Value(86.0), Value(92.0), Value(97.0)}), Value(0.7)}; invoke(t217012, NM(579), SITE(142199), t217013, uint32_t(4)); }); });
} }
{ double y_96443 = 44.6;
for (; (y_96443 < 51.0); (void)(y_96443 = (y_96443 + 1.3))) {
(void)({ const Value t217015 = P15_96425; ({ const Value t217016[] = {glue({TX(10300), Value(y_96443), TX(10301), Value(y_96443)}), Value(0.25), listed({Value(86.0), Value(92.0), Value(97.0)}), Value(0.7)}; invoke(t217015, NM(204), SITE(142200), t217016, uint32_t(4)); }); });
} }
Value I2_96433 = ({ const Value t217017[] = {TX(10302)}; call(G.s_4354, undefined, t217017, uint32_t(1)); });
(void)({ const Value t217018 = P15_96425; ({ const Value t217019[] = {TX(1999), I2_96433}; invoke(t217018, NM(287), SITE(142201), t217019, uint32_t(2)); }); });
{ double x_96444 = 72.6;
for (; (x_96444 < 80.0); (void)(x_96444 = (x_96444 + 1.2))) {
(void)({ const Value t217021 = P15_96425; ({ const Value t217022[] = {glue({TX(264), Value(x_96444), TX(10303), Value(x_96444), TX(10304)}), Value(0.2), listed({Value(120.0), Value(60.0), Value(16.0)}), Value(0.5)}; invoke(t217021, NM(579), SITE(142202), t217022, uint32_t(4)); }); });
} }
(void)({ const Value t217023 = P15_96425; ({ const Value t217024[] = {I2_96433, Value(0.5), TX(246), Value(0.7)}; invoke(t217023, NM(579), SITE(142203), t217024, uint32_t(4)); }); });
Value A3_96434 = ({ const Value t217025[] = {TX(10305)}; call(G.m_4355, undefined, t217025, uint32_t(1)); });
(void)({ const Value t217026 = P15_96425; ({ const Value t217027[] = {A3_96434}; invoke(t217026, NM(202), SITE(142204), t217027, uint32_t(1)); }); });
(void)({ const Value t217028 = P15_96425; ({ const Value t217029[] = {A3_96434, Value(24.9), Value(42.6), listed({listed({Value(0.0), TX(293), Value(0.3)}), listed({Value(0.6), TX(371), Value(0.05)}), listed({Value(1.0), TX(371), Value(0.4)})})}; invoke(t217028, NM(266), SITE(142205), t217029, uint32_t(4)); }); });
(void)({ const Value t217030 = P15_96425; ({ const Value t217031[] = {TX(10306), Value(0.35), TX(2629), Value(0.4)}; invoke(t217030, NM(204), SITE(142206), t217031, uint32_t(4)); }); });
Value D10_96435 = ({ const Value t217032[] = {TX(10307)}; call(G.m_4355, undefined, t217032, uint32_t(1)); });
(void)({ const Value t217033 = P15_96425; ({ const Value t217034[] = {D10_96435}; invoke(t217033, NM(202), SITE(142207), t217034, uint32_t(1)); }); });
(void)({ const Value t217035 = P15_96425; ({ const Value t217036[] = {D10_96435, Value(12.8), Value(24.9), listed({listed({Value(0.0), TX(371), Value(0.5)}), listed({Value(0.7), TX(371), Value(0.16)}), listed({Value(1.0), TX(371), Value(0.02)})})}; invoke(t217035, NM(266), SITE(142208), t217036, uint32_t(4)); }); });
(void)({ const Value t217037 = P15_96425; ({ const Value t217038[] = {TX(10308), Value(0.4), TX(2629), Value(0.6)}; invoke(t217037, NM(204), SITE(142209), t217038, uint32_t(4)); }); });
for (Walk t217039(listed({Value(40.0), Value(83.0)})); t217039.next();) { Value x_96445 = t217039.now();
(void)({ const Value t217040 = P15_96425; ({ const Value t217041[] = {({ const Value t217042[] = {x_96445, Value(20.4), Value(0.6)}; call(G.ring4_4357, undefined, t217042, uint32_t(3)); }), TX(2672), Value(0.9)}; invoke(t217040, NM(127), SITE(142210), t217041, uint32_t(3)); }); });
}
(void)({ const Value t217043 = P15_96425; ({ const Value t217044[] = {({ const Value t217045[] = {Value(0.0), Value(19.4), Value(0.6)}; call(G.ring4_4357, undefined, t217045, uint32_t(3)); }), TX(2672), Value(0.9)}; invoke(t217043, NM(202), SITE(142211), t217044, uint32_t(3)); }); });
(void)({ const Value t217046 = P15_96425; ({ const Value t217047[] = {TX(10309), Value(1.2), TX(2656), Value(1.0)}; invoke(t217046, NM(579), SITE(142212), t217047, uint32_t(4)); }); });
for (Walk t217048(listed({listed({Value(50.6), Value(47.8)}), listed({Value(22.4), Value(47.8)}), listed({Value(36.6), Value(68.8)})})); t217048.next();) { const Value t217049 = listOf(t217048.now()); Value x_96446 = element(t217049, 0.0); Value y_96447 = element(t217049, 1.0);
{
(void)({ const Value t217050 = P15_96425; ({ const Value t217051[] = {({ const Value t217052[] = {add(x_96446, Value(0.3)), Value((num(y_96447) - 1.4)), Value(10.8)}; call(G.ring4_4357, undefined, t217052, uint32_t(3)); }), TX(1913), Value(0.3)}; invoke(t217050, NM(127), SITE(142213), t217051, uint32_t(3)); }); });
(void)({ const Value t217053 = P15_96425; ({ const Value t217054[] = {({ const Value t217055[] = {x_96446, y_96447, Value(10.4)}; call(G.ring4_4357, undefined, t217055, uint32_t(3)); }), TX(246)}; invoke(t217053, NM(127), SITE(142214), t217054, uint32_t(2)); }); });
(void)({ const Value t217056 = P15_96425; ({ const Value t217057[] = {TX(216), ({ const Value t217058[] = {x_96446, y_96447, Value(9.3)}; call(G.ring4_4357, undefined, t217058, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t217056, NM(287), SITE(142215), t217057, uint32_t(3)); }); });
(void)({ const Value t217059 = P15_96425; ({ const Value t217060[] = {({ const Value t217061[] = {x_96446, y_96447, Value(9.3)}; call(G.ring4_4357, undefined, t217061, uint32_t(3)); }), Value((num(y_96447) - 9.3)), add(y_96447, Value(9.3)), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.5)}), listed({Value(0.45), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.08)}), listed({Value(0.75), TX(267), Value(0.4)}), listed({Value(1.0), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.35)})})}; invoke(t217059, NM(1923), SITE(142216), t217060, uint32_t(4)); }); });
{ double q2_96448 = (-8.0);
for (; (q2_96448 < 8.4); (void)(q2_96448 = (q2_96448 + 1.15))) {
{
double e_96449 = std::sqrt(((9.0 * 9.0) - ({ double t217063 = q2_96448; (t217063 * q2_96448); })));
(void)({ const Value t217064 = P15_96425; ({ const Value t217065[] = {glue({TX(264), add(x_96446, Value(q2_96448)), TX(1), Value((num(y_96447) - e_96449)), TX(245), add(x_96446, Value(q2_96448)), TX(1), add(y_96447, Value(e_96449))}), Value(0.18), listed({Value(84.0), Value(92.0), Value(98.0)}), Value(0.5)}; invoke(t217064, NM(579), SITE(142217), t217065, uint32_t(4)); }); });
}
} }
(void)({ const Value t217066 = P15_96425; ({ const Value t217067[] = {({ const Value t217068[] = {x_96446, y_96447, Value(2.3)}; call(G.ring4_4357, undefined, t217068, uint32_t(3)); }), Value(0.5), listed({Value(104.0), Value(112.0), Value(118.0)}), Value(0.7)}; invoke(t217066, NM(579), SITE(142218), t217067, uint32_t(4)); }); });
(void)({ const Value t217069 = P15_96425; ({ const Value t217070[] = {({ const Value t217071[] = {x_96446, y_96447, Value(9.7)}; call(G.ring4_4357, undefined, t217071, uint32_t(3)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.8)}; invoke(t217069, NM(579), SITE(142219), t217070, uint32_t(4)); }); });
}
}
return undefined;
}
// front 131021
Value w16362(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96909 = c[0]; 
(void)({ const Value t220249 = P15_96909; ({ const Value t220250[] = {({ const Value t220251[] = {Value((-62.0)), Value(17.0), Value(124.0), Value(16.0)}; call(G.box7_4384, undefined, t220251, uint32_t(4)); }), TX(246)}; invoke(t220249, NM(202), SITE(143274), t220250, uint32_t(2)); }); });
(void)({ const Value t220252 = P15_96909; ({ const Value t220253[] = {Value(75.2), Value(32.6), Value(22.5)}; invoke(t220252, NM(754), SITE(143275), t220253, uint32_t(3)); }); });
(void)({ const Value t220254 = P15_96909; ({ const Value t220255[] = {({ const Value t220256[] = {TX(10882)}; call(G.half2_4379, undefined, t220256, uint32_t(1)); }), Value(19.0), Value(26.0), listed({listed({Value(0.0), TX(246)}), listed({Value(1.0), TX(2634)})})}; invoke(t220254, NM(266), SITE(143276), t220255, uint32_t(4)); }); });
(void)({ const Value t220257[] = {P15_96909, ({ const Value t220258[] = {G.E59f_4419}; call(G.half2_4379, undefined, t220258, uint32_t(1)); }), Value(175.5), Value(24.0), Value(132.3), Value(94.0)}; call(G.paint2_4386, undefined, t220257, uint32_t(6)); });
(void)({ const Value t220259[] = {P15_96909, ({ const Value t220260[] = {TX(10883)}; call(G.half2_4379, undefined, t220260, uint32_t(1)); }), ({ const Value t220261[] = {TX(10884)}; call(G.half2_4379, undefined, t220261, uint32_t(1)); }), Value(95.0), Value(125.0)}; call(G.pane6_4388, undefined, t220259, uint32_t(5)); });
(void)({ const Value t220262 = P15_96909; ({ const Value t220263[] = {({ const Value t220264[] = {TX(10885)}; call(G.run4_4382, undefined, t220264, uint32_t(1)); }), Value(1.0), TX(246), Value(0.9)}; invoke(t220262, NM(204), SITE(143277), t220263, uint32_t(4)); }); });
(void)({ const Value t220265 = P15_96909; ({ const Value t220266[] = {({ const Value t220267[] = {TX(10886)}; call(G.run4_4382, undefined, t220267, uint32_t(1)); }), Value(1.0), TX(246), Value(0.9)}; invoke(t220265, NM(204), SITE(143278), t220266, uint32_t(4)); }); });
(void)({ const Value t220268 = P15_96909; ({ const Value t220269[] = {({ const Value t220270[] = {TX(10887)}; call(G.half2_4379, undefined, t220270, uint32_t(1)); }), Value(66.0), Value(96.0), listed({listed({Value(0.0), TX(293), Value(0.4)}), listed({Value(0.45), TX(293), Value(0.22)}), listed({Value(1.0), TX(371), Value(0.1)})})}; invoke(t220268, NM(266), SITE(143279), t220269, uint32_t(4)); }); });
(void)({ const Value t220271 = P15_96909; ({ const Value t220272[] = {({ const Value t220273[] = {TX(10888)}; call(G.run4_4382, undefined, t220273, uint32_t(1)); }), Value(0.5), TX(2629), Value(0.75)}; invoke(t220271, NM(579), SITE(143280), t220272, uint32_t(4)); }); });
(void)({ const Value t220274 = P15_96909; ({ const Value t220275[] = {({ const Value t220276[] = {TX(10889)}; call(G.run4_4382, undefined, t220276, uint32_t(1)); }), Value(0.45), TX(2629), Value(0.4)}; invoke(t220274, NM(579), SITE(143281), t220275, uint32_t(4)); }); });
(void)({ const Value t220277 = P15_96909; ({ const Value t220278[] = {({ const Value t220279[] = {TX(10890)}; call(G.shut_4381, undefined, t220279, uint32_t(1)); }), Value(72.0), Value(93.0), listed({listed({Value(0.0), TX(293), Value(0.02)}), listed({Value(1.0), TX(293), Value(0.3)})})}; invoke(t220277, NM(1923), SITE(143282), t220278, uint32_t(4)); }); });
(void)({ const Value t220280 = P15_96909; ({ const Value t220281[] = {({ const Value t220282[] = {TX(10891)}; call(G.arch2_4380, undefined, t220282, uint32_t(1)); }), Value(0.5), TX(2629), Value(0.8)}; invoke(t220280, NM(204), SITE(143283), t220281, uint32_t(4)); }); });
(void)({ const Value t220283 = P15_96909; ({ const Value t220284[] = {({ const Value t220285[] = {TX(10892)}; call(G.half2_4379, undefined, t220285, uint32_t(1)); }), TX(246), Value(0.75)}; invoke(t220283, NM(202), SITE(143284), t220284, uint32_t(3)); }); });
Value o_96910 = TX(10893);
(void)({ const Value t220286 = P15_96909; ({ const Value t220287[] = {({ const Value t220288[] = {o_96910}; call(G.shut_4381, undefined, t220288, uint32_t(1)); }), TX(246), Value(0.9)}; invoke(t220286, NM(127), SITE(143285), t220287, uint32_t(3)); }); });
(void)({ const Value t220289 = P15_96909; ({ const Value t220290[] = {TX(9215), ({ const Value t220291[] = {TX(10894)}; call(G.shut_4381, undefined, t220291, uint32_t(1)); }), listed({Value(156.0), Value(162.0), Value(164.0)})}; invoke(t220289, NM(287), SITE(143286), t220290, uint32_t(3)); }); });
(void)({ const Value t220292 = P15_96909; ({ const Value t220293[] = {TX(216), ({ const Value t220294[] = {TX(10895)}; call(G.shut_4381, undefined, t220294, uint32_t(1)); }), listed({Value(140.0), Value(148.0), Value(152.0)})}; invoke(t220292, NM(287), SITE(143287), t220293, uint32_t(3)); }); });
(void)({ const Value t220295 = P15_96909; ({ const Value t220296[] = {({ const Value t220297[] = {TX(10895)}; call(G.shut_4381, undefined, t220297, uint32_t(1)); }), Value(58.0), Value(74.0), listed({listed({Value(0.0), TX(246), Value(0.26)}), listed({Value(0.6), TX(246), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.24)})})}; invoke(t220295, NM(1923), SITE(143288), t220296, uint32_t(4)); }); });
(void)({ const Value t220298 = P15_96909; ({ const Value t220299[] = {TX(1999), ({ const Value t220300[] = {TX(10896)}; call(G.shut_4381, undefined, t220300, uint32_t(1)); }), listed({Value(206.0), Value(128.0), Value(40.0)})}; invoke(t220298, NM(287), SITE(143289), t220299, uint32_t(3)); }); });
for (Walk t220301(listed({Value(49.0), Value(53.0), Value(57.0), Value(61.0), Value(65.0)})); t220301.next();) { Value x_96911 = t220301.now();
(void)({ const Value t220302 = P15_96909; ({ const Value t220303[] = {glue({TX(264), x_96911, TX(10897)}), Value(0.25), TX(2634), Value(0.4)}; invoke(t220302, NM(579), SITE(143290), t220303, uint32_t(4)); }); });
}
(void)({ const Value t220304 = P15_96909; ({ const Value t220305[] = {({ const Value t220306[] = {Value(56.6), Value(66.0), Value(5.0)}; call(G.ov4_4383, undefined, t220306, uint32_t(3)); }), Value(0.35), TX(2634), Value(0.3)}; invoke(t220304, NM(579), SITE(143291), t220305, uint32_t(4)); }); });
for (Walk t220307(listed({Value(36.0), Value(39.6)})); t220307.next();) { Value x_96912 = t220307.now();
(void)({ const Value t220308 = P15_96909; ({ const Value t220309[] = {glue({TX(264), x_96912, TX(10898), Value((less(x_96912, Value(38.0), 0) ? 68.0 : 71.0))}), Value(0.25), TX(2634), Value(0.4)}; invoke(t220308, NM(579), SITE(143292), t220309, uint32_t(4)); }); });
}
(void)({ const Value t220310 = P15_96909; ({ const Value t220311[] = {({ const Value t220312[] = {TX(10899)}; call(G.half2_4379, undefined, t220312, uint32_t(1)); }), Value(46.0), Value(57.0), listed({listed({Value(0.0), TX(371), Value(0.2)}), listed({Value(0.6), TX(293), Value(0.02)}), listed({Value(0.86), TX(293), Value(0.42)}), listed({Value(1.0), TX(293), Value(0.3)})})}; invoke(t220310, NM(266), SITE(143293), t220311, uint32_t(4)); }); });
(void)({ const Value t220313 = P15_96909; ({ const Value t220314[] = {({ const Value t220315[] = {TX(10900)}; call(G.arch2_4380, undefined, t220315, uint32_t(1)); }), Value(0.55), TX(2629), Value(0.8)}; invoke(t220313, NM(204), SITE(143294), t220314, uint32_t(4)); }); });
for (Walk t220316(listed({Value(53.6), Value(50.4), Value(47.0)})); t220316.next();) { Value y_96913 = t220316.now();
(void)({ const Value t220317 = P15_96909; ({ const Value t220318[] = {({ const Value t220319[] = {glue({TX(9822), y_96913, TX(10901), y_96913, TX(10877), Value((num(y_96913) - 1.0))})}; call(G.arch2_4380, undefined, t220319, uint32_t(1)); }), Value(0.35), TX(2629), Value(0.5)}; invoke(t220317, NM(204), SITE(143295), t220318, uint32_t(4)); }); });
}
(void)({ const Value t220320 = P15_96909; ({ const Value t220321[] = {({ const Value t220322[] = {TX(10902)}; call(G.half2_4379, undefined, t220322, uint32_t(1)); }), Value(32.0), Value(41.0), listed({listed({Value(0.0), TX(2634)}), listed({Value(0.5), TX(246)}), listed({Value(1.0), TX(246)})})}; invoke(t220320, NM(266), SITE(143296), t220321, uint32_t(4)); }); });
(void)({ const Value t220323 = P15_96909; ({ const Value t220324[] = {({ const Value t220325[] = {TX(10902)}; call(G.half2_4379, undefined, t220325, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.7)}; invoke(t220323, NM(204), SITE(143297), t220324, uint32_t(4)); }); });
(void)({ const Value t220326 = P15_96909; ({ const Value t220327[] = {TX(10903), Value(0.5), listed({Value(48.0), Value(51.0), Value(54.0)}), Value(0.9)}; invoke(t220326, NM(204), SITE(143298), t220327, uint32_t(4)); }); });
(void)({ const Value t220328 = P15_96909; ({ const Value t220329[] = {({ const Value t220330[] = {Value(50.4), Value(37.0), Value(6.4)}; call(G.ov4_4383, undefined, t220330, uint32_t(3)); }), TX(371)}; invoke(t220328, NM(127), SITE(143299), t220329, uint32_t(2)); }); });
(void)({ const Value t220331 = P15_96909; ({ const Value t220332[] = {({ const Value t220333[] = {Value(50.4), Value(37.0), Value(6.4)}; call(G.ov4_4383, undefined, t220333, uint32_t(3)); }), Value(30.0), Value(44.0), listed({listed({Value(0.0), TX(1913), Value(0.2)}), listed({Value(1.0), TX(1913), Value(0.9)})})}; invoke(t220331, NM(1923), SITE(143300), t220332, uint32_t(4)); }); });
(void)({ const Value t220334 = P15_96909; ({ const Value t220335[] = {({ const Value t220336[] = {Value(50.4), Value(36.6), Value(4.7)}; call(G.ov4_4383, undefined, t220336, uint32_t(3)); }), TX(246)}; invoke(t220334, NM(127), SITE(143301), t220335, uint32_t(2)); }); });
(void)({ const Value t220337 = P15_96909; ({ const Value t220338[] = {({ const Value t220339[] = {Value(50.4), Value(36.6), Value(4.0)}; call(G.ov4_4383, undefined, t220339, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t220337, NM(127), SITE(143302), t220338, uint32_t(2)); }); });
(void)({ const Value t220340 = P15_96909; ({ const Value t220341[] = {({ const Value t220342[] = {Value(50.4), Value(36.6), Value(4.0)}; call(G.ov4_4383, undefined, t220342, uint32_t(3)); }), Value(32.0), Value(41.0), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(1.0), TX(267), Value(0.12)})})}; invoke(t220340, NM(1923), SITE(143303), t220341, uint32_t(4)); }); });
(void)({ const Value t220343 = P15_96909; ({ const Value t220344[] = {TX(10904), Value(0.25), TX(2634), Value(0.5)}; invoke(t220343, NM(579), SITE(143304), t220344, uint32_t(4)); }); });
(void)({ const Value t220345 = P15_96909; ({ const Value t220346[] = {({ const Value t220347[] = {TX(10905)}; call(G.shut_4381, undefined, t220347, uint32_t(1)); }), Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(371)}), listed({Value(1.0), TX(246)})})}; invoke(t220345, NM(1923), SITE(143305), t220346, uint32_t(4)); }); });
(void)({ const Value t220348 = P15_96909; ({ const Value t220349[] = {({ const Value t220350[] = {TX(10905)}; call(G.shut_4381, undefined, t220350, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.7)}; invoke(t220348, NM(579), SITE(143306), t220349, uint32_t(4)); }); });
(void)({ const Value t220351 = P15_96909; ({ const Value t220352[] = {({ const Value t220353[] = {TX(10906)}; call(G.half2_4379, undefined, t220353, uint32_t(1)); }), Value(24.0), Value(29.0), listed({listed({Value(0.0), TX(293), Value(0.0)}), listed({Value(1.0), TX(293), Value(0.3)})})}; invoke(t220351, NM(266), SITE(143307), t220352, uint32_t(4)); }); });
(void)({ const Value t220354 = P15_96909; ({ const Value t220355[] = {({ const Value t220356[] = {TX(10907)}; call(G.arch2_4380, undefined, t220356, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.6)}; invoke(t220354, NM(204), SITE(143308), t220355, uint32_t(4)); }); });
(void)({ const Value t220357 = P15_96909; ({ const Value t220358[] = {Value(0.0), Value(49.6), Value(30.6), Value(15.4)}; invoke(t220357, NM(670), SITE(143309), t220358, uint32_t(4)); }); });
(void)({ const Value t220359 = P15_96909; ({ const Value t220360[] = {({ const Value t220361[] = {TX(10908)}; call(G.run4_4382, undefined, t220361, uint32_t(1)); }), Value(0.55), TX(2629), Value(0.7)}; invoke(t220359, NM(579), SITE(143310), t220360, uint32_t(4)); }); });
return undefined;
}
// dash 132055
Value w16400(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97085 = c[0]; 
(void)({ const Value t222320 = P15_97085; ({ const Value t222321[] = {({ const Value t222322[] = {TX(11260)}; call(G.run4_4382, undefined, t222322, uint32_t(1)); }), Value(0.9), TX(246), Value(0.9)}; invoke(t222320, NM(579), SITE(143959), t222321, uint32_t(4)); }); });
Value m3_97086 = ({ const Value t222323[] = {TX(11261)}; call(G.half2_4379, undefined, t222323, uint32_t(1)); });
(void)({ const Value t222324 = P15_97085; ({ const Value t222325[] = {m3_97086}; invoke(t222324, NM(202), SITE(143960), t222325, uint32_t(1)); }); });
(void)({ const Value t222326 = P15_97085; ({ const Value t222327[] = {m3_97086, Value((-40.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1913), Value(0.8)}), listed({Value(1.0), TX(293), Value(0.5)})})}; invoke(t222326, NM(266), SITE(143961), t222327, uint32_t(4)); }); });
(void)({ const Value t222328 = P15_97085; ({ const Value t222329[] = {m3_97086, Value(0.45), TX(2629), Value(0.7)}; invoke(t222328, NM(204), SITE(143962), t222329, uint32_t(4)); }); });
Value h4_97087 = ({ const Value t222330[] = {Value((-11.4)), Value((-36.4)), Value(22.8), Value(22.4), Value(3.0)}; call(G.box7_4384, undefined, t222330, uint32_t(5)); });
(void)({ const Value t222331 = P15_97085; ({ const Value t222332[] = {h4_97087, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t222331, NM(202), SITE(143963), t222332, uint32_t(2)); }); });
(void)({ const Value t222333 = P15_97085; ({ const Value t222334[] = {h4_97087, Value((-36.4)), Value((-14.0)), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(0.8), TX(267), Value(0.04)}), listed({Value(1.0), TX(267), Value(0.2)})})}; invoke(t222333, NM(266), SITE(143964), t222334, uint32_t(4)); }); });
(void)({ const Value t222335 = P15_97085; ({ const Value t222336[] = {h4_97087, Value(0.4), TX(246), Value(0.8)}; invoke(t222335, NM(204), SITE(143965), t222336, uint32_t(4)); }); });
for (Walk t222337(listed({Value((-7.4)), Value(7.4)})); t222337.next();) { Value x_97090 = t222337.now();
(void)({ const Value t222338 = P15_97085; ({ const Value t222339[] = {({ const Value t222340[] = {x_97090, Value((-36.6)), Value(0.8)}; call(G.ov4_4383, undefined, t222340, uint32_t(3)); }), TX(2655)}; invoke(t222338, NM(202), SITE(143966), t222339, uint32_t(2)); }); });
}
Value y_97088 = ({ const Value t222341[] = {TX(11262)}; call(G.half2_4379, undefined, t222341, uint32_t(1)); });
(void)({ const Value t222342 = P15_97085; ({ const Value t222343[] = {y_97088, TX(2655)}; invoke(t222342, NM(202), SITE(143967), t222343, uint32_t(2)); }); });
(void)({ const Value t222344 = P15_97085; ({ const Value t222345[] = {y_97088, Value((-47.0)), Value((-39.0)), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(1.0), TX(267), Value(0.2)})})}; invoke(t222344, NM(266), SITE(143968), t222345, uint32_t(4)); }); });
(void)({ const Value t222346 = P15_97085; ({ const Value t222347[] = {y_97088, Value(0.4), TX(246), Value(0.7)}; invoke(t222346, NM(204), SITE(143969), t222347, uint32_t(4)); }); });
(void)({ const Value t222348 = P15_97085; ({ const Value t222349[] = {({ const Value t222350[] = {Value(10.4), Value((-43.0)), Value(2.8)}; call(G.ov4_4383, undefined, t222350, uint32_t(3)); }), listed({Value(60.0), Value(66.0), Value(70.0)})}; invoke(t222348, NM(127), SITE(143970), t222349, uint32_t(2)); }); });
(void)({ const Value t222351 = P15_97085; ({ const Value t222352[] = {({ const Value t222353[] = {Value(10.4), Value((-43.0)), Value(1.3)}; call(G.ov4_4383, undefined, t222353, uint32_t(3)); }), TX(2672)}; invoke(t222351, NM(127), SITE(143971), t222352, uint32_t(2)); }); });
Value t_97089 = ({ const Value t222354[] = {TX(11263)}; call(G.half2_4379, undefined, t222354, uint32_t(1)); });
(void)({ const Value t222355 = P15_97085; ({ const Value t222356[] = {t_97089}; invoke(t222355, NM(202), SITE(143972), t222356, uint32_t(1)); }); });
(void)({ const Value t222357 = P15_97085; ({ const Value t222358[] = {t_97089, Value((-66.0)), Value((-46.6)), listed({listed({Value(0.0), TX(1913), Value(0.5)}), listed({Value(0.6), TX(293), Value(0.0)}), listed({Value(1.0), TX(293), Value(0.7)})})}; invoke(t222357, NM(266), SITE(143973), t222358, uint32_t(4)); }); });
(void)({ const Value t222359 = P15_97085; ({ const Value t222360[] = {t_97089, Value(0.45), TX(2629), Value(0.7)}; invoke(t222359, NM(204), SITE(143974), t222360, uint32_t(4)); }); });
return undefined;
}
// front 132137
Value w16403(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97098 = c[0]; 
(void)({ const Value t222476 = P15_97098; ({ const Value t222477[] = {({ const Value t222478[] = {Value((-17.0)), Value(37.6), Value(5.6), Value(7.0)}; call(G.ov4_4383, undefined, t222478, uint32_t(4)); }), TX(2655)}; invoke(t222476, NM(202), SITE(144010), t222477, uint32_t(2)); }); });
(void)({ const Value t222479 = P15_97098; ({ const Value t222480[] = {({ const Value t222481[] = {Value((-17.0)), Value(37.6), Value(5.6), Value(7.0)}; call(G.ov4_4383, undefined, t222481, uint32_t(4)); }), Value(30.0), Value(45.0), listed({listed({Value(0.0), TX(246), Value(0.6)}), listed({Value(1.0), TX(246), Value(0.1)})})}; invoke(t222479, NM(266), SITE(144011), t222480, uint32_t(4)); }); });
(void)({ const Value t222482 = P15_97098; ({ const Value t222483[] = {({ const Value t222484[] = {Value((-17.0)), Value(37.6), Value(5.6), Value(7.0)}; call(G.ov4_4383, undefined, t222484, uint32_t(4)); }), Value(0.4), TX(246), Value(0.7)}; invoke(t222482, NM(204), SITE(144012), t222483, uint32_t(4)); }); });
(void)({ const Value t222485[] = {P15_97098, listed({listed({Value(11.0), Value(93.0), Value(9.0)}), listed({Value(23.0), Value(87.6), Value(9.0)}), listed({Value(25.4), Value(77.0), Value(7.4)}), listed({Value(22.4), Value(60.0), Value(5.8)}), listed({Value(20.8), Value(51.0), Value(4.8)})})}; call(G.limb3_4397, undefined, t222485, uint32_t(2)); });
(void)({ const Value t222486[] = {P15_97098, listed({listed({Value(20.8), Value(50.0), Value(4.8)}), listed({Value(21.4), Value(43.4), Value(4.8)})}), G.GLOVE_4399}; call(G.limb3_4397, undefined, t222486, uint32_t(3)); });
(void)({ const Value t222487[] = {P15_97098, ({ const Value t222488[] = {TX(11286)}; call(G.half2_4379, undefined, t222488, uint32_t(1)); }), Value(88.0), Value(131.0)}; call(G.back3_4398, undefined, t222487, uint32_t(4)); });
Value t_97099 = ({ const Value t222489[] = {TX(11287)}; call(G.half2_4379, undefined, t222489, uint32_t(1)); });
(void)({ const Value t222490 = P15_97098; ({ const Value t222491[] = {t_97099}; invoke(t222490, NM(202), SITE(144013), t222491, uint32_t(1)); }); });
(void)({ const Value t222492 = P15_97098; ({ const Value t222493[] = {t_97099, Value(82.0), Value(100.0), listed({listed({Value(0.0), TX(1913), Value(0.8)}), listed({Value(0.5), TX(1913), Value(0.0)}), listed({Value(1.0), TX(293), Value(0.7)})})}; invoke(t222492, NM(266), SITE(144014), t222493, uint32_t(4)); }); });
(void)({ const Value t222494 = P15_97098; ({ const Value t222495[] = {t_97099, Value(0.4), TX(2629), Value(0.7)}; invoke(t222494, NM(204), SITE(144015), t222495, uint32_t(4)); }); });
(void)({ const Value t222496[] = {P15_97098, listed({listed({Value(20.4), Value(121.0), Value(6.8)}), listed({Value(32.6), Value(111.0), Value(5.8)}), listed({Value(34.6), Value(104.4), Value(4.2)})})}; call(G.limb3_4397, undefined, t222496, uint32_t(2)); });
(void)({ const Value t222497[] = {P15_97098, Value(138.0), Value(1.0)}; call(G.hat3_4400, undefined, t222497, uint32_t(3)); });
(void)({ const Value t222498 = P15_97098; ({ const Value t222499[] = {({ const Value t222500[] = {TX(11288)}; call(G.half2_4379, undefined, t222500, uint32_t(1)); }), TX(246)}; invoke(t222498, NM(202), SITE(144016), t222499, uint32_t(2)); }); });
Value b_97100 = ({ const Value t222501[] = {TX(11289)}; call(G.half2_4379, undefined, t222501, uint32_t(1)); });
(void)({ const Value t222502 = P15_97098; ({ const Value t222503[] = {b_97100}; invoke(t222502, NM(202), SITE(144017), t222503, uint32_t(1)); }); });
(void)({ const Value t222504 = P15_97098; ({ const Value t222505[] = {b_97100, Value(16.0), Value(36.0), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(1.0), TX(267), Value(0.1)})})}; invoke(t222504, NM(266), SITE(144018), t222505, uint32_t(4)); }); });
(void)({ const Value t222506 = P15_97098; ({ const Value t222507[] = {b_97100, Value(0.4), TX(246), Value(0.6)}; invoke(t222506, NM(204), SITE(144019), t222507, uint32_t(4)); }); });
for (Walk t222508(listed({Value((-5.0)), Value(0.0), Value(5.0)})); t222508.next();) { Value x_97104 = t222508.now();
{
(void)({ const Value t222509 = P15_97098; ({ const Value t222510[] = {glue({TX(264), x_97104, TX(11290), x_97104, TX(11291), Value((num(x_97104) * 0.8)), TX(11292)}), Value(3.4), listed({Value(96.0), Value(92.0), Value(88.0)}), Value(1.0)}; invoke(t222509, NM(204), SITE(144020), t222510, uint32_t(4)); }); });
(void)({ const Value t222511 = P15_97098; ({ const Value t222512[] = {glue({TX(264), Value((num(x_97104) - 0.6)), TX(11290), Value((num(x_97104) - 0.6)), TX(11291), Value(((num(x_97104) * 0.8) - 0.6)), TX(11292)}), Value(0.8), TX(267), Value(0.25)}; invoke(t222511, NM(204), SITE(144021), t222512, uint32_t(4)); }); });
}
}
(void)({ const Value t222513 = P15_97098; ({ const Value t222514[] = {({ const Value t222515[] = {Value((-13.0)), Value(43.0), Value(26.0), Value(27.0), Value(1.4)}; call(G.box7_4384, undefined, t222515, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t222513, NM(202), SITE(144022), t222514, uint32_t(2)); }); });
{ double y_97105 = 45.0;
for (; (y_97105 < 69.0); (void)(y_97105 = (y_97105 + 2.2))) {
(void)({ const Value t222517 = P15_97098; ({ const Value t222518[] = {glue({TX(11189), ({ const Value t222519[] = {Value(y_97105)}; call(G.R_4375, undefined, t222519, uint32_t(1)); }), TX(11190)}), Value(0.5), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.85)}; invoke(t222517, NM(204), SITE(144023), t222518, uint32_t(4)); }); });
} }
(void)({ const Value t222520 = P15_97098; ({ const Value t222521[] = {({ const Value t222522[] = {Value((-13.0)), Value(43.0), Value(26.0), Value(27.0), Value(1.4)}; call(G.box7_4384, undefined, t222522, uint32_t(5)); }), Value(0.45), TX(246), Value(0.8)}; invoke(t222520, NM(204), SITE(144024), t222521, uint32_t(4)); }); });
Value c2_97101 = ({ const Value t222523[] = {TX(11293)}; call(G.shut_4381, undefined, t222523, uint32_t(1)); });
(void)({ const Value t222524 = P15_97098; ({ const Value t222525[] = {c2_97101}; invoke(t222524, NM(127), SITE(144025), t222525, uint32_t(1)); }); });
(void)({ const Value t222526 = P15_97098; ({ const Value t222527[] = {c2_97101, Value(60.0), Value(85.0), listed({listed({Value(0.0), TX(1913), Value(0.7)}), listed({Value(1.0), TX(293), Value(0.4)})})}; invoke(t222526, NM(1923), SITE(144026), t222527, uint32_t(4)); }); });
(void)({ const Value t222528 = P15_97098; ({ const Value t222529[] = {c2_97101, Value(0.4), TX(2629), Value(0.7)}; invoke(t222528, NM(579), SITE(144027), t222529, uint32_t(4)); }); });
(void)({ const Value t222530[] = {P15_97098, ({ const Value t222531[] = {TX(11271)}; call(G.run4_4382, undefined, t222531, uint32_t(1)); }), Value(2.4), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.2)}; call(G.tube7_4405, undefined, t222530, uint32_t(5)); });
(void)({ const Value t222532 = P15_97098; ({ const Value t222533[] = {TX(11270), Value(1.2), TX(246), Value(1.0)}; invoke(t222532, NM(579), SITE(144028), t222533, uint32_t(4)); }); });
(void)({ const Value t222534 = P15_97098; ({ const Value t222535[] = {({ const Value t222536[] = {Value(38.6), Value(111.6), Value(6.2), Value(4.0)}; call(G.ov4_4383, undefined, t222536, uint32_t(4)); }), TX(246)}; invoke(t222534, NM(127), SITE(144029), t222535, uint32_t(2)); }); });
(void)({ const Value t222537 = P15_97098; ({ const Value t222538[] = {({ const Value t222539[] = {Value(38.6), Value(111.6), Value(6.2), Value(4.0)}; call(G.ov4_4383, undefined, t222539, uint32_t(4)); }), Value(107.0), Value(116.0), listed({listed({Value(0.0), TX(246), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.2)})})}; invoke(t222537, NM(1923), SITE(144030), t222538, uint32_t(4)); }); });
(void)({ const Value t222540[] = {P15_97098, TX(11294), Value(3.4), TX(246), Value(0.1)}; call(G.tube7_4405, undefined, t222540, uint32_t(5)); });
(void)({ const Value t222541[] = {P15_97098, listed({listed({Value(32.0), Value(104.0), Value(4.2)}), listed({Value(35.6), Value(102.6), Value(4.2)})}), G.GLOVE_4399}; call(G.limb3_4397, undefined, t222541, uint32_t(3)); });
for (Walk t222542(listed({listed({TX(11295), Value(5.6), listed({Value(131.0), Value(122.0), Value(114.0)})}), listed({TX(11296), Value(3.8), TX(378)})})); t222542.next();) { const Value t222543 = listOf(t222542.now()); Value d_97106 = element(t222543, 0.0); Value w_97107 = element(t222543, 1.0); Value q2_97108 = element(t222543, 2.0);
{
(void)({ const Value t222544 = P15_97098; ({ const Value t222545[] = {d_97106, add(w_97107, Value(0.5)), TX(246), Value(0.7)}; invoke(t222544, NM(579), SITE(144031), t222545, uint32_t(4)); }); });
(void)({ const Value t222546 = P15_97098; ({ const Value t222547[] = {d_97106, w_97107, q2_97108, Value(1.0)}; invoke(t222546, NM(579), SITE(144032), t222547, uint32_t(4)); }); });
(void)({ const Value t222548 = P15_97098; ({ const Value t222549[] = {d_97106, Value((num(w_97107) * 0.25)), TX(267), Value(0.4)}; invoke(t222548, NM(579), SITE(144033), t222549, uint32_t(4)); }); });
}
}
(void)({ const Value t222550[] = {P15_97098, Value(30.0), Value(12.0)}; call(G.tread_4404, undefined, t222550, uint32_t(3)); });
(void)({ const Value t222551 = P15_97098; ({ const Value t222552[] = {TX(11297), Value(0.9), TX(2655), Value(0.9)}; invoke(t222551, NM(579), SITE(144034), t222552, uint32_t(4)); }); });
(void)({ const Value t222553 = P15_97098; ({ const Value t222554[] = {({ const Value t222555[] = {TX(11298)}; call(G.shut_4381, undefined, t222555, uint32_t(1)); }), listed({Value(150.0), Value(40.0), Value(36.0)})}; invoke(t222553, NM(127), SITE(144035), t222554, uint32_t(2)); }); });
(void)({ const Value t222556 = P15_97098; ({ const Value t222557[] = {({ const Value t222558[] = {TX(11299)}; call(G.shut_4381, undefined, t222558, uint32_t(1)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t222556, NM(127), SITE(144036), t222557, uint32_t(2)); }); });
(void)({ const Value t222559 = P15_97098; ({ const Value t222560[] = {({ const Value t222561[] = {Value(10.4), Value(30.0), Value(2.0)}; call(G.ov4_4383, undefined, t222561, uint32_t(3)); }), TX(2655)}; invoke(t222559, NM(127), SITE(144037), t222560, uint32_t(2)); }); });
Value g_97102 = ({ const Value t222562[] = {TX(11300)}; call(G.half2_4379, undefined, t222562, uint32_t(1)); });
(void)({ const Value t222563 = P15_97098; ({ const Value t222564[] = {g_97102}; invoke(t222563, NM(202), SITE(144038), t222564, uint32_t(1)); }); });
(void)({ const Value t222565 = P15_97098; ({ const Value t222566[] = {g_97102, Value(46.0), Value(62.4), listed({listed({Value(0.0), TX(1913), Value(0.8)}), listed({Value(0.5), TX(1913), Value(0.05)}), listed({Value(1.0), TX(293), Value(0.8)})})}; invoke(t222565, NM(266), SITE(144039), t222566, uint32_t(4)); }); });
(void)({ const Value t222567 = P15_97098; ({ const Value t222568[] = {g_97102, Value(0.4), TX(2629), Value(0.8)}; invoke(t222567, NM(204), SITE(144040), t222568, uint32_t(4)); }); });
(void)({ const Value t222569 = P15_97098; ({ const Value t222570[] = {TX(11301), Value(1.3), TX(246), Value(1.0)}; invoke(t222569, NM(579), SITE(144041), t222570, uint32_t(4)); }); });
(void)({ const Value t222571 = P15_97098; ({ const Value t222572[] = {({ const Value t222573[] = {Value(20.6), Value(78.4), Value(3.3), Value(1.9)}; call(G.ov4_4383, undefined, t222573, uint32_t(4)); }), TX(246)}; invoke(t222571, NM(127), SITE(144042), t222572, uint32_t(2)); }); });
(void)({ const Value t222574 = P15_97098; ({ const Value t222575[] = {TX(1999), ({ const Value t222576[] = {Value(20.8), Value(78.4), Value(2.7), Value(1.4)}; call(G.ov4_4383, undefined, t222576, uint32_t(4)); }), listed({Value(206.0), Value(120.0), Value(40.0)})}; invoke(t222574, NM(287), SITE(144043), t222575, uint32_t(3)); }); });
(void)({ const Value t222577 = P15_97098; ({ const Value t222578[] = {({ const Value t222579[] = {TX(11302)}; call(G.half2_4379, undefined, t222579, uint32_t(1)); }), TX(246)}; invoke(t222577, NM(202), SITE(144044), t222578, uint32_t(2)); }); });
Value f3_97103 = ({ const Value t222580[] = {TX(11303)}; call(G.half2_4379, undefined, t222580, uint32_t(1)); });
(void)({ const Value t222581 = P15_97098; ({ const Value t222582[] = {f3_97103}; invoke(t222581, NM(202), SITE(144045), t222582, uint32_t(1)); }); });
(void)({ const Value t222583 = P15_97098; ({ const Value t222584[] = {f3_97103, Value(88.0), Value(105.0), listed({listed({Value(0.0), TX(1913), Value(0.5)}), listed({Value(1.0), TX(293), Value(0.6)})})}; invoke(t222583, NM(266), SITE(144046), t222584, uint32_t(4)); }); });
(void)({ const Value t222585 = P15_97098; ({ const Value t222586[] = {f3_97103, Value(0.45), TX(2629), Value(0.75)}; invoke(t222585, NM(204), SITE(144047), t222586, uint32_t(4)); }); });
(void)({ const Value t222587 = P15_97098; ({ const Value t222588[] = {TX(216), ({ const Value t222589[] = {TX(11304)}; call(G.shut_4381, undefined, t222589, uint32_t(1)); }), listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t222587, NM(287), SITE(144048), t222588, uint32_t(3)); }); });
(void)({ const Value t222590 = P15_97098; ({ const Value t222591[] = {({ const Value t222592[] = {TX(11304)}; call(G.shut_4381, undefined, t222592, uint32_t(1)); }), Value(76.0), Value(86.0), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(0.6), TX(246), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.25)})})}; invoke(t222590, NM(1923), SITE(144049), t222591, uint32_t(4)); }); });
(void)({ const Value t222593 = P15_97098; ({ const Value t222594[] = {({ const Value t222595[] = {Value(8.8), Value(81.0), Value(3.4)}; call(G.ov4_4383, undefined, t222595, uint32_t(3)); }), Value(0.35), TX(2634), Value(0.55)}; invoke(t222593, NM(579), SITE(144050), t222594, uint32_t(4)); }); });
(void)({ const Value t222596 = P15_97098; ({ const Value t222597[] = {TX(9215), ({ const Value t222598[] = {TX(11305)}; call(G.shut_4381, undefined, t222598, uint32_t(1)); }), listed({Value(186.0), Value(194.0), Value(198.0)})}; invoke(t222596, NM(287), SITE(144051), t222597, uint32_t(3)); }); });
return undefined;
}
// bonnet 133258
Value w16454(const Call& c) { (void)c;     Value P15_97374 = c[0]; 
(void)({ const Value t224293 = P15_97374; ({ const Value t224294[] = {TX(11683), Value((-20.0)), Value((-15.0)), listed({listed({Value(0.0), TX(371)}), listed({Value(0.6), TX(403)}), listed({Value(1.0), TX(293)})})}; invoke(t224293, NM(266), SITE(144732), t224294, uint32_t(4)); }); });
(void)({ const Value t224295 = P15_97374; ({ const Value t224296[] = {TX(11684), Value(0.4), TX(2629), Value(0.6)}; invoke(t224295, NM(204), SITE(144733), t224296, uint32_t(4)); }); });
(void)({ const Value t224297 = P15_97374; ({ const Value t224298[] = {TX(11685), Value(0.9), TX(246), Value(1.0)}; invoke(t224297, NM(204), SITE(144734), t224298, uint32_t(4)); }); });
(void)({ const Value t224299 = P15_97374; ({ const Value t224300[] = {TX(11686), Value(0.9), TX(246), Value(1.0)}; invoke(t224299, NM(204), SITE(144735), t224300, uint32_t(4)); }); });
return undefined;
}
// dash 135525
Value w16554(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97952 = c[0]; 
(void)({ const Value t228238[] = {P15_97952, TX(12472), Value((-42.0)), Value((-20.0)), listed({Value(58.0), Value(62.0), Value(66.0)})}; call(G.lid3_4476, undefined, t228238, uint32_t(5)); });
(void)({ const Value t228239 = P15_97952; ({ const Value t228240[] = {TX(12473), Value(0.4), TX(246), Value(0.6)}; invoke(t228239, NM(204), SITE(146278), t228240, uint32_t(4)); }); });
(void)({ const Value t228241 = P15_97952; ({ const Value t228242[] = {({ const Value t228243[] = {Value((-52.0)), Value((-31.4)), Value(7.4), Value(4.2)}; call(G.el_4465, undefined, t228243, uint32_t(4)); }), listed({Value(152.0), Value(157.0), Value(160.0)})}; invoke(t228241, NM(202), SITE(146279), t228242, uint32_t(2)); }); });
(void)({ const Value t228244 = P15_97952; ({ const Value t228245[] = {({ const Value t228246[] = {Value((-52.0)), Value((-31.4)), Value(7.4), Value(4.2)}; call(G.el_4465, undefined, t228246, uint32_t(4)); }), Value((-35.6)), Value((-27.2)), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(1.0), TX(267), Value(0.3)})})}; invoke(t228244, NM(266), SITE(146280), t228245, uint32_t(4)); }); });
(void)({ const Value t228247 = P15_97952; ({ const Value t228248[] = {({ const Value t228249[] = {Value((-50.4)), Value((-31.4)), Value(4.0), Value(3.2)}; call(G.el_4465, undefined, t228249, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t228247, NM(202), SITE(146281), t228248, uint32_t(2)); }); });
(void)({ const Value t228250 = P15_97952; ({ const Value t228251[] = {({ const Value t228252[] = {Value((-38.6)), Value((-30.6)), Value(5.4)}; call(G.el_4465, undefined, t228252, uint32_t(3)); }), TX(246)}; invoke(t228250, NM(202), SITE(146282), t228251, uint32_t(2)); }); });
(void)({ const Value t228253 = P15_97952; ({ const Value t228254[] = {({ const Value t228255[] = {Value((-38.6)), Value((-30.6)), Value(5.4)}; call(G.el_4465, undefined, t228255, uint32_t(3)); }), Value(0.5), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8)}; invoke(t228253, NM(204), SITE(146283), t228254, uint32_t(4)); }); });
for (Walk t228256(listed({Value((-33.0)), Value((-31.4)), Value((-29.8)), Value((-28.2))})); t228256.next();) { Value y_97956 = t228256.now();
(void)({ const Value t228257 = P15_97952; ({ const Value t228258[] = {glue({TX(12474), y_97956, TX(12475), y_97956}), Value(0.35), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.9)}; invoke(t228257, NM(204), SITE(146284), t228258, uint32_t(4)); }); });
}
Value c2_97953 = TX(12476);
(void)({ const Value t228259 = P15_97952; ({ const Value t228260[] = {c2_97953, TX(246)}; invoke(t228259, NM(202), SITE(146285), t228260, uint32_t(2)); }); });
(void)({ const Value t228261 = P15_97952; ({ const Value t228262[] = {c2_97953, Value(1.6), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t228261, NM(204), SITE(146286), t228262, uint32_t(4)); }); });
(void)({ const Value t228263 = P15_97952; ({ const Value t228264[] = {c2_97953, listed({Value(172.0), Value(175.0), Value(176.0)})}; invoke(t228263, NM(202), SITE(146287), t228264, uint32_t(2)); }); });
(void)({ const Value t228265 = P15_97952; ({ const Value t228266[] = {c2_97953, Value((-40.6)), Value((-17.0)), listed({listed({Value(0.0), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.8)}), listed({Value(0.6), TX(2672), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.35)})})}; invoke(t228265, NM(266), SITE(146288), t228266, uint32_t(4)); }); });
(void)({ const Value t228267 = P15_97952; ({ const Value t228268[] = {c2_97953, Value(0.4), TX(246), Value(0.7)}; invoke(t228267, NM(204), SITE(146289), t228268, uint32_t(4)); }); });
for (Walk t228269(listed({Value((-10.6)), Value(10.6)})); t228269.next();) { Value x_97957 = t228269.now();
(void)({ const Value t228270 = P15_97952; ({ const Value t228271[] = {({ const Value t228272[] = {x_97957, Value((-23.4)), Value(0.8)}; call(G.el_4465, undefined, t228272, uint32_t(3)); }), TX(246)}; invoke(t228270, NM(202), SITE(146290), t228271, uint32_t(2)); }); });
}
Value m3_97954 = TX(12477);
(void)({ const Value t228273 = P15_97952; ({ const Value t228274[] = {m3_97954, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t228273, NM(202), SITE(146291), t228274, uint32_t(2)); }); });
(void)({ const Value t228275 = P15_97952; ({ const Value t228276[] = {m3_97954, Value((-60.0)), Value((-17.0)), listed({listed({Value(0.0), TX(246), Value(0.6)}), listed({Value(0.6), TX(246), Value(0.2)}), listed({Value(1.0), TX(267), Value(0.1)})})}; invoke(t228275, NM(266), SITE(146292), t228276, uint32_t(4)); }); });
(void)({ const Value t228277 = P15_97952; ({ const Value t228278[] = {m3_97954, Value(0.45), TX(246), Value(0.7)}; invoke(t228277, NM(204), SITE(146293), t228278, uint32_t(4)); }); });
for (Walk t228279(listed({listed({Value(39.0), Value((-21.4))}), listed({Value(48.6), Value((-21.8))}), listed({Value(58.2), Value((-22.4))})})); t228279.next();) { const Value t228280 = listOf(t228279.now()); Value x_97958 = element(t228280, 0.0); Value y_97959 = element(t228280, 1.0);
{
(void)({ const Value t228281 = P15_97952; ({ const Value t228282[] = {({ const Value t228283[] = {x_97958, y_97959, Value(4.3)}; call(G.el_4465, undefined, t228283, uint32_t(3)); }), TX(246)}; invoke(t228281, NM(202), SITE(146294), t228282, uint32_t(2)); }); });
(void)({ const Value t228284 = P15_97952; ({ const Value t228285[] = {({ const Value t228286[] = {x_97958, y_97959, Value(3.8)}; call(G.el_4465, undefined, t228286, uint32_t(3)); }), listed({Value(164.0), Value(168.0), Value(170.0)})}; invoke(t228284, NM(202), SITE(146295), t228285, uint32_t(2)); }); });
(void)({ const Value t228287 = P15_97952; ({ const Value t228288[] = {({ const Value t228289[] = {x_97958, y_97959, Value(3.0)}; call(G.el_4465, undefined, t228289, uint32_t(3)); }), listed({Value(14.0), Value(15.0), Value(17.0)})}; invoke(t228287, NM(202), SITE(146296), t228288, uint32_t(2)); }); });
}
}
Value l_97955 = TX(12478);
(void)({ const Value t228290 = P15_97952; ({ const Value t228291[] = {l_97955, listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t228290, NM(202), SITE(146297), t228291, uint32_t(2)); }); });
(void)({ const Value t228292 = P15_97952; ({ const Value t228293[] = {l_97955, Value((-42.0)), Value((-28.0)), listed({listed({Value(0.0), TX(246), Value(0.25)}), listed({Value(1.0), TX(267), Value(0.1)})})}; invoke(t228292, NM(266), SITE(146298), t228293, uint32_t(4)); }); });
(void)({ const Value t228294 = P15_97952; ({ const Value t228295[] = {l_97955, Value(0.5), TX(246), Value(0.85)}; invoke(t228294, NM(204), SITE(146299), t228295, uint32_t(4)); }); });
(void)({ const Value t228296 = P15_97952; ({ const Value t228297[] = {({ const Value t228298[] = {Value(47.0), Value((-40.6)), Value(3.6), Value(1.8), Value(0.4)}; call(G.rr_4464, undefined, t228298, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t228296, NM(202), SITE(146300), t228297, uint32_t(2)); }); });
(void)({ const Value t228299 = P15_97952; ({ const Value t228300[] = {({ const Value t228301[] = {Value(36.4), Value((-49.0)), Value(25.0), Value(5.4), Value(0.5)}; call(G.rr_4464, undefined, t228301, uint32_t(5)); }), TX(246)}; invoke(t228299, NM(202), SITE(146301), t228300, uint32_t(2)); }); });
(void)({ const Value t228302[] = {P15_97952, Value(25.8), Value((-37.4)), Value(5.6), Value(9.4), Value(6.0), Value(0.0)}; call(G.vent5_4473, undefined, t228302, uint32_t(7)); });
(void)({ const Value t228303[] = {P15_97952, Value(67.6), Value((-38.0)), Value(5.8), Value(9.4), Value(6.0), Value(0.0)}; call(G.vent5_4473, undefined, t228303, uint32_t(7)); });
(void)({ const Value t228304[] = {P15_97952, Value(27.0), Value(17.4), Value(26.0), Value(7.0)}; call(G.mirror8_4477, undefined, t228304, uint32_t(5)); });
return undefined;
}
// draw 138114
Value w16652(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98634 = c[0]; 
(void)({ const Value t232887[] = {P15_98634, Value(1.4), Value(24.6)}; call(G.stalks_4393, undefined, t232887, uint32_t(3)); });
Value c2_98635 = listed({Value(40.0), Value(43.0), Value(47.0)});
for (Walk t232888(listed({Value((-1.0)), Value(1.0)})); t232888.next();) { Value k_98636 = t232888.now();
(void)({ const Value t232889[] = {P15_98634, listed({listed({Value((num(k_98636) * 4.0)), Value(0.4)}), listed({Value((num(k_98636) * 16.6)), Value(3.0)})}), Value(7.4), Value(4.6), c2_98635}; call(G.spoke2_4391, undefined, t232889, uint32_t(5)); });
}
(void)({ const Value t232890[] = {P15_98634, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-16.6))})}), Value(6.4), Value(4.2), c2_98635}; call(G.spoke2_4391, undefined, t232890, uint32_t(5)); });
(void)({ const Value t232891[] = {P15_98634, Value(18.2), Value(3.0), listed({Value(34.0), Value(37.0), Value(40.0)})}; call(G.rim2_4390, undefined, t232891, uint32_t(4)); });
(void)({ const Value t232892 = P15_98634; ({ const Value t232893[] = {({ const Value t232894[] = {Value(0.0), Value(0.4), Value(6.6)}; call(G.ov4_4383, undefined, t232894, uint32_t(3)); }), Value((-6.4)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(83.0)})})})}; invoke(t232892, NM(266), SITE(148010), t232893, uint32_t(4)); }); });
(void)({ const Value t232895 = P15_98634; ({ const Value t232896[] = {({ const Value t232897[] = {Value(0.0), Value(0.4), Value(6.6)}; call(G.ov4_4383, undefined, t232897, uint32_t(3)); }), Value(0.35), TX(246), Value(0.7)}; invoke(t232895, NM(204), SITE(148011), t232896, uint32_t(4)); }); });
{ double k_98637 = 0.0;
for (; (k_98637 < 6.0); (k_98637 = (k_98637 + 1.0))) {
(void)({ const Value t232899 = P15_98634; ({ const Value t232900[] = {({ const Value t232901[] = {Value((5.2 * std::cos((k_98637 * 1.047)))), Value((0.4 + (5.2 * std::sin((k_98637 * 1.047))))), Value(0.5)}; call(G.ov4_4383, undefined, t232901, uint32_t(3)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t232899, NM(202), SITE(148012), t232900, uint32_t(2)); }); });
} }
(void)({ const Value t232902 = P15_98634; ({ const Value t232903[] = {({ const Value t232904[] = {Value(0.0), Value(0.4), Value(3.6)}; call(G.ov4_4383, undefined, t232904, uint32_t(3)); }), TX(246)}; invoke(t232902, NM(202), SITE(148013), t232903, uint32_t(2)); }); });
(void)({ const Value t232905 = P15_98634; ({ const Value t232906[] = {({ const Value t232907[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ov4_4383, undefined, t232907, uint32_t(3)); }), listed({Value(216.0), Value(178.0), Value(28.0)})}; invoke(t232905, NM(202), SITE(148014), t232906, uint32_t(2)); }); });
(void)({ const Value t232908 = P15_98634; ({ const Value t232909[] = {({ const Value t232910[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ov4_4383, undefined, t232910, uint32_t(3)); }), Value((-2.4)), Value(3.4), listed({listed({Value(0.0), TX(246), Value(0.25)}), listed({Value(1.0), TX(267), Value(0.25)})})}; invoke(t232908, NM(266), SITE(148015), t232909, uint32_t(4)); }); });
return undefined;
}
// rear 138138
Value w16653(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98638 = c[0]; 
(void)({ const Value t232911 = P15_98638; ({ const Value t232912[] = {({ const Value t232913[] = {Value((-64.0)), Value(18.0), Value(128.0), Value(22.0)}; call(G.box7_4384, undefined, t232913, uint32_t(4)); }), TX(246)}; invoke(t232911, NM(202), SITE(148016), t232912, uint32_t(2)); }); });
(void)({ const Value t232914 = P15_98638; ({ const Value t232915[] = {Value(80.0), Value(31.1), Value(34.0)}; invoke(t232914, NM(754), SITE(148017), t232915, uint32_t(3)); }); });
(void)({ const Value t232916[] = {P15_98638, ({ const Value t232917[] = {G.E52r_4533}; call(G.half2_4379, undefined, t232917, uint32_t(1)); }), Value(200.0), Value(31.0), Value(107.0), Value(78.0)}; call(G.paint2_4386, undefined, t232916, uint32_t(6)); });
Value V5_98639 = ({ const Value t232918[] = {TX(13367)}; call(G.half2_4379, undefined, t232918, uint32_t(1)); });
(void)({ const Value t232919 = P15_98638; ({ const Value t232920[] = {V5_98639, TX(246)}; invoke(t232919, NM(202), SITE(148018), t232920, uint32_t(2)); }); });
(void)({ const Value t232921 = P15_98638; ({ const Value t232922[] = {({ const Value t232923[] = {TX(13368)}; call(G.half2_4379, undefined, t232923, uint32_t(1)); }), Value(96.0), Value(103.4), listed({listed({Value(0.0), listed({Value(30.0), Value(38.0), Value(43.0)})}), listed({Value(1.0), listed({Value(86.0), Value(102.0), Value(112.0)})})})}; invoke(t232921, NM(266), SITE(148019), t232922, uint32_t(4)); }); });
(void)({ const Value t232924 = P15_98638; ({ const Value t232925[] = {({ const Value t232926[] = {TX(13369)}; call(G.half2_4379, undefined, t232926, uint32_t(1)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t232924, NM(202), SITE(148020), t232925, uint32_t(2)); }); });
for (Walk t232927(listed({Value(92.8), Value(93.8)})); t232927.next();) { Value y_98644 = t232927.now();
(void)({ const Value t232928 = P15_98638; ({ const Value t232929[] = {glue({TX(13370), y_98644, TX(13371)}), Value(0.3), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}; invoke(t232928, NM(204), SITE(148021), t232929, uint32_t(4)); }); });
}
(void)({ const Value t232930 = P15_98638; ({ const Value t232931[] = {({ const Value t232932[] = {TX(13372)}; call(G.shut_4381, undefined, t232932, uint32_t(1)); }), Value(81.0), Value(105.0), listed({listed({Value(0.0), TX(293), Value(0.2)}), listed({Value(0.6), TX(293), Value(0.1)}), listed({Value(1.0), TX(293), Value(0.45)})})}; invoke(t232930, NM(1923), SITE(148022), t232931, uint32_t(4)); }); });
(void)({ const Value t232933 = P15_98638; ({ const Value t232934[] = {({ const Value t232935[] = {TX(13373)}; call(G.run4_4382, undefined, t232935, uint32_t(1)); }), Value(0.5), TX(2629), Value(0.7)}; invoke(t232933, NM(579), SITE(148023), t232934, uint32_t(4)); }); });
(void)({ const Value t232936 = P15_98638; ({ const Value t232937[] = {({ const Value t232938[] = {TX(13374)}; call(G.half2_4379, undefined, t232938, uint32_t(1)); }), Value(79.0), Value(92.4), listed({listed({Value(0.0), TX(293), Value(0.45)}), listed({Value(0.45), TX(293), Value(0.1)}), listed({Value(1.0), TX(371), Value(0.3)})})}; invoke(t232936, NM(266), SITE(148024), t232937, uint32_t(4)); }); });
for (Walk t232939(listed({Value(1.0)})); t232939.next();) { Value k_98645 = t232939.now();
{
Value d_98646 = ({ const Value t232940[] = {TX(13375)}; call(G.shut_4381, undefined, t232940, uint32_t(1)); });
(void)({ const Value t232941 = P15_98638; ({ const Value t232942[] = {d_98646}; invoke(t232941, NM(127), SITE(148025), t232942, uint32_t(1)); }); });
(void)({ const Value t232943 = P15_98638; ({ const Value t232944[] = {d_98646, Value(86.0), Value(93.0), listed({listed({Value(0.0), TX(371), Value(0.1)}), listed({Value(1.0), TX(293), Value(0.55)})})}; invoke(t232943, NM(1923), SITE(148026), t232944, uint32_t(4)); }); });
(void)({ const Value t232945 = P15_98638; ({ const Value t232946[] = {d_98646, Value(0.35), TX(2629), Value(0.6)}; invoke(t232945, NM(579), SITE(148027), t232946, uint32_t(4)); }); });
(void)({ k_98645; undefined; });
}
}
(void)({ const Value t232947 = P15_98638; ({ const Value t232948[] = {({ const Value t232949[] = {Value((-5.0)), Value(86.6), Value(10.0), Value(5.6), Value(0.4)}; call(G.box7_4384, undefined, t232949, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t232947, NM(202), SITE(148028), t232948, uint32_t(2)); }); });
for (Walk t232950(listed({Value(88.0), Value(89.4), Value(90.8)})); t232950.next();) { Value y_98647 = t232950.now();
(void)({ const Value t232951 = P15_98638; ({ const Value t232952[] = {glue({TX(13376), y_98647, TX(13377)}), Value(0.35), listed({Value(78.0), Value(82.0), Value(85.0)}), Value(0.8)}; invoke(t232951, NM(204), SITE(148029), t232952, uint32_t(4)); }); });
}
Value K2_98640 = ({ const Value t232953[] = {TX(13378)}; call(G.shut_4381, undefined, t232953, uint32_t(1)); });
(void)({ const Value t232954 = P15_98638; ({ const Value t232955[] = {K2_98640, TX(246)}; invoke(t232954, NM(127), SITE(148030), t232955, uint32_t(2)); }); });
{ double i_98648 = 1.0;
for (; (i_98648 < 6.0); (i_98648 = (i_98648 + 1.0))) {
(void)({ const Value t232957 = P15_98638; ({ const Value t232958[] = {glue({TX(264), Value(((85.0 - (i_98648 * 2.4)) - 0.6)), TX(1), Value((83.6 + (i_98648 * 1.5))), TX(245), Value((60.0 - (i_98648 * 0.5))), TX(1), Value((85.6 + (i_98648 * 1.4)))}), Value(0.55), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.9)}; invoke(t232957, NM(579), SITE(148031), t232958, uint32_t(4)); }); });
} }
(void)({ const Value t232959 = P15_98638; ({ const Value t232960[] = {K2_98640, Value(0.4), TX(2629), Value(0.6)}; invoke(t232959, NM(579), SITE(148032), t232960, uint32_t(4)); }); });
(void)({ const Value t232961 = P15_98638; ({ const Value t232962[] = {({ const Value t232963[] = {TX(13379)}; call(G.shut_4381, undefined, t232963, uint32_t(1)); }), Value(75.0), Value(81.4), listed({listed({Value(0.0), TX(293), Value(0.1)}), listed({Value(1.0), TX(293), Value(0.5)})})}; invoke(t232961, NM(1923), SITE(148033), t232962, uint32_t(4)); }); });
(void)({ const Value t232964 = P15_98638; ({ const Value t232965[] = {({ const Value t232966[] = {TX(13380)}; call(G.half2_4379, undefined, t232966, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.6)}; invoke(t232964, NM(204), SITE(148034), t232965, uint32_t(4)); }); });
Value A3_98641 = ({ const Value t232967[] = {TX(13381)}; call(G.shut_4381, undefined, t232967, uint32_t(1)); });
(void)({ const Value t232968 = P15_98638; ({ const Value t232969[] = {A3_98641, TX(246)}; invoke(t232968, NM(127), SITE(148035), t232969, uint32_t(2)); }); });
Value B13_98642 = ({ const Value t232970[] = {TX(13382)}; call(G.shut_4381, undefined, t232970, uint32_t(1)); });
(void)({ const Value t232971 = P15_98638; ({ const Value t232972[] = {B13_98642, listed({Value(104.0), Value(14.0), Value(18.0)})}; invoke(t232971, NM(127), SITE(148036), t232972, uint32_t(2)); }); });
(void)({ const Value t232973 = P15_98638; ({ const Value t232974[] = {B13_98642, Value(54.0), Value(78.0), listed({listed({Value(0.0), TX(246), Value(0.45)}), listed({Value(0.5), TX(246), Value(0.1)}), listed({Value(1.0), TX(267), Value(0.1)})})}; invoke(t232973, NM(1923), SITE(148037), t232974, uint32_t(4)); }); });
{ double y_98649 = 56.0;
for (; (y_98649 < 77.0); (void)(y_98649 = (y_98649 + 1.4))) {
(void)({ const Value t232976 = P15_98638; ({ const Value t232977[] = {glue({TX(13383), Value(y_98649), TX(9638), Value(((y_98649 < 60.0) ? 78.0 : 88.0))}), Value(0.2), TX(246), Value(0.3)}; invoke(t232976, NM(579), SITE(148038), t232977, uint32_t(4)); }); });
} }
(void)({ const Value t232978 = P15_98638; ({ const Value t232979[] = {TX(1999), ({ const Value t232980[] = {Value(76.4), Value(62.2), Value(11.8), Value(8.8), Value(0.5)}; call(G.box7_4384, undefined, t232980, uint32_t(5)); }), listed({Value(214.0), Value(118.0), Value(24.0)})}; invoke(t232978, NM(287), SITE(148039), t232979, uint32_t(3)); }); });
(void)({ const Value t232981 = P15_98638; ({ const Value t232982[] = {TX(47), ({ const Value t232983[] = {Value(62.6), Value(62.2), Value(12.2), Value(8.8), Value(0.5)}; call(G.box7_4384, undefined, t232983, uint32_t(5)); }), listed({Value(160.0), Value(20.0), Value(24.0)})}; invoke(t232981, NM(287), SITE(148040), t232982, uint32_t(3)); }); });
(void)({ const Value t232984 = P15_98638; ({ const Value t232985[] = {TX(2648), ({ const Value t232986[] = {Value(49.0), Value(62.2), Value(12.2), Value(5.6), Value(0.4)}; call(G.box7_4384, undefined, t232986, uint32_t(5)); }), listed({Value(214.0), Value(216.0), Value(212.0)})}; invoke(t232984, NM(287), SITE(148041), t232985, uint32_t(3)); }); });
(void)({ const Value t232987 = P15_98638; ({ const Value t232988[] = {({ const Value t232989[] = {Value(49.0), Value(67.8), Value(12.2), Value(3.2), Value(0.4)}; call(G.box7_4384, undefined, t232989, uint32_t(5)); }), listed({Value(176.0), Value(32.0), Value(32.0)})}; invoke(t232987, NM(127), SITE(148042), t232988, uint32_t(2)); }); });
(void)({ const Value t232990 = P15_98638; ({ const Value t232991[] = {({ const Value t232992[] = {Value(64.0), Value(56.4), Value(9.0), Value(3.6), Value(0.3)}; call(G.box7_4384, undefined, t232992, uint32_t(5)); }), listed({Value(186.0), Value(34.0), Value(32.0)})}; invoke(t232990, NM(127), SITE(148043), t232991, uint32_t(2)); }); });
for (Walk t232993(listed({listed({Value(76.4), Value(11.8)}), listed({Value(62.6), Value(12.2)}), listed({Value(49.0), Value(12.2)})})); t232993.next();) { const Value t232994 = listOf(t232993.now()); Value x_98650 = element(t232994, 0.0); Value w_98651 = element(t232994, 1.0);
{
(void)({ const Value t232995 = P15_98638; ({ const Value t232996[] = {({ const Value t232997[] = {x_98650, Value(62.2), w_98651, Value(8.8), Value(0.5)}; call(G.box7_4384, undefined, t232997, uint32_t(5)); }), Value(0.5), TX(246), Value(0.8)}; invoke(t232995, NM(579), SITE(148044), t232996, uint32_t(4)); }); });
(void)({ const Value t232998 = P15_98638; ({ const Value t232999[] = {({ const Value t233000[] = {x_98650, Value(62.2), w_98651, Value(8.8), Value(0.5)}; call(G.box7_4384, undefined, t233000, uint32_t(5)); }), Value(62.0), Value(71.0), listed({listed({Value(0.0), TX(246), Value(0.2)}), listed({Value(0.7), TX(267), Value(0.06)}), listed({Value(1.0), TX(267), Value(0.3)})})}; invoke(t232998, NM(1923), SITE(148045), t232999, uint32_t(4)); }); });
{ double q2_98652 = 1.0;
for (; (q2_98652 < 5.0); (q2_98652 = (q2_98652 + 1.0))) {
(void)({ const Value t233002 = P15_98638; ({ const Value t233003[] = {glue({TX(264), add(x_98650, Value(((q2_98652 * num(w_98651)) / 5.0))), TX(13384)}), Value(0.2), TX(246), Value(0.3)}; invoke(t233002, NM(579), SITE(148046), t233003, uint32_t(4)); }); });
} }
}
}
Value C7_98643 = ({ const Value t233004[] = {TX(13385)}; call(G.half2_4379, undefined, t233004, uint32_t(1)); });
(void)({ const Value t233005 = P15_98638; ({ const Value t233006[] = {C7_98643, Value(55.8), Value(74.8), listed({listed({Value(0.0), TX(371), Value(0.16)}), listed({Value(0.7), TX(293), Value(0.04)}), listed({Value(1.0), TX(293), Value(0.2)})})}; invoke(t233005, NM(266), SITE(148047), t233006, uint32_t(4)); }); });
(void)({ const Value t233007 = P15_98638; ({ const Value t233008[] = {C7_98643, Value(0.45), TX(2629), Value(0.7)}; invoke(t233007, NM(204), SITE(148048), t233008, uint32_t(4)); }); });
(void)({ const Value t233009 = P15_98638; ({ const Value t233010[] = {({ const Value t233011[] = {TX(13386)}; call(G.shut_4381, undefined, t233011, uint32_t(1)); }), Value(37.6), Value(62.0), listed({listed({Value(0.0), TX(1913), Value(0.65)}), listed({Value(0.6), TX(371), Value(0.4)}), listed({Value(1.0), TX(371), Value(0.15)})})}; invoke(t233009, NM(1923), SITE(148049), t233010, uint32_t(4)); }); });
(void)({ const Value t233012 = P15_98638; ({ const Value t233013[] = {({ const Value t233014[] = {TX(13387)}; call(G.shut_4381, undefined, t233014, uint32_t(1)); }), Value(39.0), Value(66.0), listed({listed({Value(0.0), TX(371), Value(0.3)}), listed({Value(0.7), TX(293), Value(0.1)}), listed({Value(1.0), TX(293), Value(0.4)})})}; invoke(t233012, NM(1923), SITE(148050), t233013, uint32_t(4)); }); });
(void)({ const Value t233015 = P15_98638; ({ const Value t233016[] = {({ const Value t233017[] = {TX(13388)}; call(G.run4_4382, undefined, t233017, uint32_t(1)); }), Value(0.5), TX(2629), Value(0.55)}; invoke(t233015, NM(579), SITE(148051), t233016, uint32_t(4)); }); });
(void)({ const Value t233018 = P15_98638; ({ const Value t233019[] = {({ const Value t233020[] = {TX(13389)}; call(G.half2_4379, undefined, t233020, uint32_t(1)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t233018, NM(202), SITE(148052), t233019, uint32_t(2)); }); });
(void)({ const Value t233021 = P15_98638; ({ const Value t233022[] = {({ const Value t233023[] = {Value((-20.0)), Value(26.0), Value(40.0), Value(9.0), Value(0.6)}; call(G.box7_4384, undefined, t233023, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t233021, NM(202), SITE(148053), t233022, uint32_t(2)); }); });
{ double x_98653 = (-18.0);
for (; (x_98653 < 19.0); (void)(x_98653 = (x_98653 + 2.0))) {
(void)({ const Value t233025 = P15_98638; ({ const Value t233026[] = {glue({TX(264), Value(x_98653), TX(13390)}), Value(0.4), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.8)}; invoke(t233025, NM(204), SITE(148054), t233026, uint32_t(4)); }); });
} }
(void)({ const Value t233027 = P15_98638; ({ const Value t233028[] = {Value(0.0), Value(45.4), Value(52.0), Value(11.0)}; invoke(t233027, NM(670), SITE(148055), t233028, uint32_t(4)); }); });
(void)({ const Value t233029 = P15_98638; ({ const Value t233030[] = {({ const Value t233031[] = {Value((-38.0)), Value(42.4), Value(9.6), Value(6.4), Value(0.5)}; call(G.box7_4384, undefined, t233031, uint32_t(5)); }), listed({Value(150.0), Value(20.0), Value(24.0)})}; invoke(t233029, NM(202), SITE(148056), t233030, uint32_t(2)); }); });
(void)({ const Value t233032 = P15_98638; ({ const Value t233033[] = {({ const Value t233034[] = {Value((-38.0)), Value(42.4), Value(9.6), Value(6.4), Value(0.5)}; call(G.box7_4384, undefined, t233034, uint32_t(5)); }), Value(0.4), TX(246), Value(0.8)}; invoke(t233032, NM(204), SITE(148057), t233033, uint32_t(4)); }); });
(void)({ const Value t233035 = P15_98638; ({ const Value t233036[] = {Value(39.4), Value(33.4), Value(5.2)}; invoke(t233035, NM(932), SITE(148058), t233036, uint32_t(3)); }); });
(void)({ const Value t233037 = P15_98638; ({ const Value t233038[] = {Value(28.4), Value(33.0), Value(5.2)}; invoke(t233037, NM(932), SITE(148059), t233038, uint32_t(3)); }); });
return undefined;
}
// draw 139364
Value w16728(const Call& c) { Globals& G = *now_; (void)c;     Value P15_99107 = c[0]; Value L5_99108 = c[1]; Value X_99109 = c[2]; 
const Value t235212 = listOf(({ const Value t235211[] = {P15_99107, L5_99108, X_99109, made(SHAPE(2286), {Value(0.93), Value(0.95), Value(3.0), Value(3.0), Value(1.0)})}; call(G.gap2_4553, undefined, t235211, uint32_t(4)); })); Value x_99110 = element(t235212, 0.0); Value y_99111 = element(t235212, 1.0);
(void)({ const Value t235213[] = {P15_99107, ({ const Value t235214[] = {Value((num(x_99110) * 0.66)), Value(0.0), Value((num(x_99110) * 0.44)), y_99111}; call(G.between4_4564, undefined, t235214, uint32_t(4)); }), Value(0.0), y_99111, Value(0.07)}; call(G.raise_4556, undefined, t235213, uint32_t(5)); });
(void)({ const Value t235215[] = {P15_99107, ({ const Value t235216[] = {Value((num(x_99110) * 0.66)), Value(0.0), Value((num(x_99110) * 0.44)), y_99111}; call(G.two8_4562, undefined, t235216, uint32_t(4)); }), Value(0.36)}; call(G.fold_4555, undefined, t235215, uint32_t(3)); });
(void)({ const Value t235217[] = {P15_99107, Value((num(x_99110) * 0.34)), Value((num(L5_99108) * 0.38))}; call(G.jets_4561, undefined, t235217, uint32_t(3)); });
return undefined;
}
// draw 139630
Value w16765(const Call& c) { Globals& G = *now_; (void)c;     Value P15_99303 = c[0]; Value L5_99304 = c[1]; Value X_99305 = c[2]; 
const Value t235678 = listOf(({ const Value t235677[] = {P15_99303, L5_99304, X_99305, made(SHAPE(2286), {Value(0.88), Value(0.86), Value(5.0), Value(4.0), Value(2.0)})}; call(G.gap2_4553, undefined, t235677, uint32_t(4)); })); Value x_99306 = element(t235678, 0.0); Value y_99307 = element(t235678, 1.0); double a2_99308 = (num(x_99306) * 0.66); double b_99309 = (num(x_99306) * 0.52);
(void)({ const Value t235679[] = {P15_99303, ({ const Value t235680[] = {Value(a2_99308), Value(0.0), Value(b_99309), Value((num(y_99307) - 3.0))}; call(G.between4_4564, undefined, t235680, uint32_t(4)); }), Value(0.0), y_99307, Value(0.11)}; call(G.raise_4556, undefined, t235679, uint32_t(5)); });
(void)({ const Value t235681[] = {P15_99303, ({ const Value t235682[] = {Value(a2_99308), Value(0.0), Value(b_99309), Value((num(y_99307) - 3.0))}; call(G.two8_4562, undefined, t235682, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_4555, undefined, t235681, uint32_t(4)); });
(void)({ const Value t235683[] = {P15_99303, ({ const Value t235684[] = {Value((a2_99308 + 2.4)), Value(0.0), Value((b_99309 + 2.4)), Value((num(y_99307) - 3.0))}; call(G.two8_4562, undefined, t235684, uint32_t(4)); }), Value(2.0), Value(0.16)}; call(G.dim13_4552, undefined, t235683, uint32_t(4)); });
(void)({ const Value t235685[] = {P15_99303, Value(a2_99308), Value(b_99309), Value(0.0), Value((num(y_99307) - 3.0)), Value(1.8), Value(7.0)}; call(G.swell_4550, undefined, t235685, uint32_t(7)); });
(void)({ const Value t235686[] = {P15_99303, Value(0.0), Value(5.0), Value(12.0), Value((num(x_99306) * 0.46)), Value(3.0), Value(false)}; call(G.slits_4558, undefined, t235686, uint32_t(7)); });
(void)({ const Value t235687[] = {P15_99303, Value(0.0), Value((num(y_99307) * 0.62)), Value((num(y_99307) * 0.82)), Value((num(x_99306) * 0.38)), Value(6.0), Value(false)}; call(G.slits_4558, undefined, t235687, uint32_t(7)); });
(void)({ const Value t235688[] = {P15_99303, Value((num(x_99306) * 0.76)), Value((num(y_99307) * 0.72)), Value((num(y_99307) * 0.84)), Value((num(x_99306) * 0.1)), Value(4.0)}; call(G.slits_4558, undefined, t235688, uint32_t(6)); });
(void)({ const Value t235689[] = {P15_99303, Value((num(x_99306) * 0.3)), Value(2.6)}; call(G.jets_4561, undefined, t235689, uint32_t(3)); });
return undefined;
}
// function 139696
Value w16782(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value t_99353 = c.fn->held_()[0]; const double w_99355 = num(c.fn->held_()[1]); const Value c2_99354 = c.fn->held_()[2]; const double y_99357 = num(c.fn->held_()[3]); const double h4_99356 = num(c.fn->held_()[4]);  Value k_99358 = c[0]; Value n3_99359 = c[1]; 
double x_99360 = ({ double t235762 = std::ceil((num(get(t_99353, NM(804), SITE(148874))) * 0.06)); (t235762 + (num(n3_99359) * w_99355)); });
if (truthy(element(G.TONES_4576, k_99358))) {
{
(void)({ const Value t235763 = element(G.TONES_4576, k_99358); set(c2_99354, NM(27), t235763, SITE(148875)); t235763; });
(void)({ const Value t235764 = c2_99354; ({ const Value t235765[] = {Value(x_99360), Value(y_99357), Value(w_99355), Value(h4_99356)}; invoke(t235764, NM(46), SITE(148876), t235765, uint32_t(4)); }); });
(void)({ Value t235767 = get(self, NM(3491), SITE(148879)); ({ const Value t235766 = listed({Value(((x_99360 + (w_99355 / 2.0)) / num(get(t_99353, NM(804), SITE(148877))))), Value(((y_99357 + (h4_99356 / 2.0)) / num(get(t_99353, NM(1914), SITE(148878)))))}); put(t235767, k_99358, t235766); t235766; }); });
}
} else {
{
(void)({ const Value t235768 = TX(13718); set(c2_99354, NM(27), t235768, SITE(148880)); t235768; });
(void)({ const Value t235769 = c2_99354; ({ const Value t235770[] = {Value(x_99360), Value(y_99357), Value((w_99355 * 3.0)), Value(h4_99356)}; invoke(t235769, NM(46), SITE(148881), t235770, uint32_t(4)); }); });
(void)({ const Value t235771 = TX(5486); set(c2_99354, NM(27), t235771, SITE(148882)); t235771; });
double n4_99361 = 9.0; double s2_99362 = ((w_99355 * 3.0) / n4_99361);
{ double i_99363 = 0.0;
for (; (i_99363 < n4_99361); (i_99363 = (i_99363 + 1.0))) {
(void)({ const Value t235773 = c2_99354; ({ const Value t235774[] = {Value((x_99360 + ((i_99363 + 0.5) * s2_99362))), Value(y_99357), Value((s2_99362 * 0.5)), Value(h4_99356)}; invoke(t235773, NM(46), SITE(148883), t235774, uint32_t(4)); }); });
} }
(void)({ const Value t235775 = listed({Value((x_99360 / num(get(t_99353, NM(804), SITE(148884))))), Value(((x_99360 + (w_99355 * 3.0)) / num(get(t_99353, NM(804), SITE(148885))))), Value(((y_99357 + (h4_99356 / 2.0)) / num(get(t_99353, NM(1914), SITE(148886)))))}); set(self, NM(1732), t235775, SITE(148887)); t235775; });
}
}
return undefined;
}
// r 139751
Value f16799(Value z_99423, Value x02_99415, Value y02_99417, Value x12_99416, Value y12_99418) { 
return listed({listed({x02_99415, y02_99417, z_99423}), listed({x12_99416, y02_99417, z_99423}), listed({x12_99416, y12_99418, z_99423}), listed({x02_99415, y12_99418, z_99423})});
}
// P15 141051
Value w16967(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double jl_100158 = num(c.fn->held_()[0]); const double jr_100157 = num(c.fn->held_()[1]);  Value x_100168 = c[0]; 
return listed({({ const Value t237585 = self; ({ const Value t237586[] = {x_100168, Value(jl_100158), Value(0.24)}; invoke(t237585, NM(54), SITE(150417), t237586, uint32_t(3)); }); }), ({ const Value t237587 = self; ({ const Value t237588[] = {x_100168, Value(jl_100158), Value(6.14)}; invoke(t237587, NM(54), SITE(150418), t237588, uint32_t(3)); }); }), ({ const Value t237589 = self; ({ const Value t237590[] = {x_100168, Value(jr_100157), Value(6.14)}; invoke(t237589, NM(54), SITE(150419), t237590, uint32_t(3)); }); }), ({ const Value t237591 = self; ({ const Value t237592[] = {x_100168, Value(jr_100157), Value(0.24)}; invoke(t237591, NM(54), SITE(150420), t237592, uint32_t(3)); }); })});
}
// constructor 141750
Value w16999(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_100444 = c[0]; 
(void)({ const Value t238269 = gl_100444; set(self, NM(339), t238269, SITE(151007)); t238269; });
(void)({ const bool t238270 = false; set(self, NM(132), Value(t238270), SITE(151008)); t238270; });
(void)({ const Value t238271 = made(SHAPE(2342), {Value(6.0), Value(7.0), listed({Value(0.0), Value(0.0), Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0), Value(1.0)}), listed({Value(0.0), Value(0.0), Value(0.0)})}); set(self, NM(3533), t238271, SITE(151009)); t238271; });
return self;
}
// constructor 142270
Value w17027(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t238693 = Value(array()); set(self, NM(204), t238693, SITE(151354)); t238693; });
(void)({ const Value t238694 = null; set(self, NM(1023), t238694, SITE(151355)); t238694; });
(void)({ const double t238695 = 0.0; set(self, NM(574), Value(t238695), SITE(151356)); t238695; });
(void)({ const double t238696 = 0.0; set(self, NM(807), Value(t238696), SITE(151357)); t238696; });
(void)({ const Value t238697 = null; set(self, NM(188), t238697, SITE(151358)); t238697; });
(void)({ const double t238698 = 0.0; set(self, NM(143), Value(t238698), SITE(151359)); t238698; });
(void)({ const double t238699 = 0.0; set(self, NM(572), Value(t238699), SITE(151360)); t238699; });
(void)({ const double t238700 = 0.0; set(self, NM(115), Value(t238700), SITE(151361)); t238700; });
(void)({ const double t238703 = ({ const double t238702 = ({ const double t238701 = 0.0; set(self, NM(365), Value(t238701), SITE(151362)); t238701; }); set(self, NM(1019), Value(t238702), SITE(151363)); t238702; }); set(self, NM(2937), Value(t238703), SITE(151364)); t238703; });
(void)({ const double t238705 = ({ const double t238704 = 0.0; set(self, NM(3547), Value(t238704), SITE(151365)); t238704; }); set(self, NM(3548), Value(t238705), SITE(151366)); t238705; });
return self;
}
// function 142570
Value w17061(const Call& c) { Globals& G = *now_; (void)c;   const Value l_100807 = c.fn->held_()[0]; const Value q3_100824 = c.fn->held_()[1]; const Value L5_100795 = c.fn->held_()[2];  Value c2_100825 = c[0]; Value i_100826 = c[1]; 
return ({ const Value t239447 = l_100807; ({ const Value t239448[] = {listed({add(({ Value t239449 = element(get(q3_100824, NM(57), SITE(152103)), 0.0); add(t239449, (truthy(get(q3_100824, NM(562), SITE(152104))) ? TX(6060) : TX(294))); }), i_100826), Value(({ double t239451 = ({ Value t239450 = get(q3_100824, NM(146), SITE(152105)); (num(t239450) / num(lengthOf(get(q3_100824, NM(1352), SITE(152106)), SITE(152107)))); }); (t239451 / G.MOST17_4718); })), (truthy(get(q3_100824, NM(562), SITE(152110))) ? listed({Value(56.0), get(q3_100824, NM(471), SITE(152108)), Value(56.0)}) : listed({Value(56.0), get(q3_100824, NM(471), SITE(152109)), Value(56.0)})), Value((truthy(get(q3_100824, NM(562), SITE(152112))) ? (equal(get(q3_100824, NM(57), SITE(152111)), TX(1727)) ? 0.06 : 0.8) : 0.0)), Value(0.8), get(q3_100824, NM(198), SITE(152113)), Value((equal(get(q3_100824, NM(57), SITE(152114)), TX(1726)) ? (1.0 / 50.0) : (1.0 / 90.0))), ({ const Value t239452 = L5_100795; ({ const Value t239453[] = {c2_100825}; invoke(t239452, NM(297), SITE(152115), t239453, uint32_t(1)); }); }), Value((equal(get(q3_100824, NM(57), SITE(152116)), TX(1726)) ? 0.5 : 0.95)), Value((truthy(get(q3_100824, NM(562), SITE(152117))) ? 1.3 : 1.6)), Value((equal(get(q3_100824, NM(57), SITE(152118)), TX(1726)) ? 0.0 : 1.0)), q3_100824})}; invoke(t239447, NM(2), SITE(152119), t239448, uint32_t(1)); }); });
}
// function 143489
Value w17132(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value st6_101156 = c.fn->held_()[0]; const Value s2_101160 = c.fn->held_()[1]; const Value time_101165 = c.fn->held_()[2];   
return ({ const Value t240878 = get(self, NM(351), SITE(153332)); ({ const Value t240879[] = {st6_101156, s2_101160, time_101165}; invoke(t240878, NM(2199), SITE(153333), t240879, uint32_t(3)); }); });
}
// door 144576
Value w17266(const Call& c) { Globals& G = *now_; (void)c;     Value D10_102007 = c[0]; 
(void)({ const Value t242526 = D10_102007; ({ const Value t242527[] = {TX(13811), Value(0.4), TX(246), Value(0.7)}; invoke(t242526, NM(204), SITE(154524), t242527, uint32_t(4)); }); });
Value I2_102008 = TX(13826);
(void)({ const Value t242528 = D10_102007; ({ const Value t242529[] = {I2_102008, listed({Value(64.0), Value(68.0), Value(74.0)})}; invoke(t242528, NM(202), SITE(154525), t242529, uint32_t(2)); }); });
(void)({ const Value t242530 = D10_102007; ({ const Value t242531[] = {I2_102008, listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(1.0), TX(246), Value(0.08)})})}; invoke(t242530, NM(266), SITE(154526), t242531, uint32_t(2)); }); });
(void)({ const Value t242532 = D10_102007; ({ const Value t242533[] = {I2_102008, Value(0.4), TX(246), Value(0.7)}; invoke(t242532, NM(48), SITE(154527), t242533, uint32_t(4)); }); });
(void)({ const Value t242534 = D10_102007; ({ const Value t242535[] = {({ const Value t242536 = D10_102007; ({ const Value t242537[] = {Value(14.0), Value(8.6), Value(25.0), Value(13.8), Value(2.5)}; invoke(t242536, NM(113), SITE(154528), t242537, uint32_t(5)); }); }), TX(246)}; invoke(t242534, NM(202), SITE(154529), t242535, uint32_t(2)); }); });
(void)({ const Value t242538 = D10_102007; ({ const Value t242539[] = {({ const Value t242540 = D10_102007; ({ const Value t242541[] = {Value(15.6), Value(9.8), Value(23.0), Value(12.2), Value(1.1)}; invoke(t242540, NM(113), SITE(154530), t242541, uint32_t(5)); }); }), TX(2672), Value(1.0), Value(1.2)}; invoke(t242538, NM(202), SITE(154531), t242539, uint32_t(4)); }); });
(void)({ const Value t242542 = D10_102007; ({ const Value t242543[] = {TX(13827), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(1.0), Value(5.0)}; invoke(t242542, NM(202), SITE(154532), t242543, uint32_t(4)); }); });
(void)({ const Value t242544 = D10_102007; ({ const Value t242545[] = {TX(13828), Value(0.6), listed({Value(106.0), Value(111.0), Value(115.0)}), Value(0.55), Value(5.0)}; invoke(t242544, NM(204), SITE(154533), t242545, uint32_t(5)); }); });
(void)({ const Value t242546 = D10_102007; ({ const Value t242547[] = {({ const Value t242548 = D10_102007; ({ const Value t242549[] = {Value(22.0), Value(20.0), Value(44.0), Value(22.6), Value(1.2)}; invoke(t242548, NM(113), SITE(154534), t242549, uint32_t(5)); }); }), TX(246), Value(0.9), Value(5.4)}; invoke(t242546, NM(202), SITE(154535), t242547, uint32_t(4)); }); });
(void)({ const Value t242550[] = {D10_102007, Value(4.0), Value(32.0), Value(6.0)}; call(G.speaker_4772, undefined, t242550, uint32_t(4)); });
return undefined;
}
// door 145760
Value w17336(const Call& c) { Globals& G = *now_; (void)c;     Value D10_102228 = c[0]; 
Value I2_102229 = TX(14041);
(void)({ const Value t243980 = D10_102228; ({ const Value t243981[] = {I2_102229, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t243980, NM(202), SITE(155209), t243981, uint32_t(2)); }); });
(void)({ const Value t243982 = D10_102228; ({ const Value t243983[] = {I2_102229, Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t243982, NM(48), SITE(155210), t243983, uint32_t(4)); }); });
(void)({ const Value t243984 = D10_102228; ({ const Value t243985[] = {({ const Value t243986 = D10_102228; ({ const Value t243987[] = {Value(12.0), Value(14.0), Value(26.0), Value(21.0), Value(3.0)}; invoke(t243986, NM(113), SITE(155211), t243987, uint32_t(5)); }); }), TX(246)}; invoke(t243984, NM(202), SITE(155212), t243985, uint32_t(2)); }); });
(void)({ const Value t243988 = D10_102228; ({ const Value t243989[] = {({ const Value t243990 = D10_102228; ({ const Value t243991[] = {Value(14.0), Value(15.6), Value(24.0), Value(18.6), Value(1.2)}; invoke(t243990, NM(113), SITE(155213), t243991, uint32_t(5)); }); }), TX(2672), Value(0.85), Value(1.0)}; invoke(t243988, NM(202), SITE(155214), t243989, uint32_t(4)); }); });
(void)({ const Value t243992 = D10_102228; ({ const Value t243993[] = {TX(14042), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(4.0)}; invoke(t243992, NM(202), SITE(155215), t243993, uint32_t(4)); }); });
for (Walk t243994(listed({Value(34.0), Value(40.0), Value(46.0)})); t243994.next();) { Value b_102230 = t243994.now();
(void)({ const Value t243995 = D10_102228; ({ const Value t243996[] = {({ const Value t243997 = D10_102228; ({ const Value t243998[] = {b_102230, Value(31.4), add(b_102230, Value(4.0)), Value(33.4), Value(0.5)}; invoke(t243997, NM(113), SITE(155216), t243998, uint32_t(5)); }); }), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(1.0), Value(4.0)}; invoke(t243995, NM(202), SITE(155217), t243996, uint32_t(4)); }); });
}
(void)({ const Value t243999 = D10_102228; ({ const Value t244000[] = {TX(14043), Value(0.4), TX(246), Value(0.7)}; invoke(t243999, NM(204), SITE(155218), t244000, uint32_t(4)); }); });
(void)({ const Value t244001[] = {D10_102228, Value(6.0), Value(48.0), Value(6.0)}; call(G.speaker4_4788, undefined, t244001, uint32_t(4)); });
return undefined;
}
// function 146284
Value w17389(const Call& c) { (void)c;   const Value cx_102439 = c.fn->held_()[0]; const Value D10_102406 = c.fn->held_()[1]; Box* q2_102403 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double cy_102440 = num(c.fn->held_()[3]);  const Value t244804 = listOf(c[0]); Value X_102458 = element(t244804, 0.0); Value Y_102459 = element(t244804, 1.0); Value R6_102460 = element(t244804, 2.0); 
return listed({add(cx_102439, Value(({ double t244805 = (num(X_102458) - num(get(D10_102406, NM(7), SITE(155958)))); (t244805 * num(get(q2_102403->v, NM(164), SITE(155959)))); }))), Value((cy_102440 - ({ double t244806 = (num(Y_102459) - num(get(D10_102406, NM(8), SITE(155960)))); (t244806 * num(get(q2_102403->v, NM(164), SITE(155961)))); }))), Value((num(R6_102460) * num(get(q2_102403->v, NM(164), SITE(155962)))))});
}
// function 146286
Value w17391(const Call& c) { (void)c;   const Value box11_102402 = c.fn->held_()[0]; const double mid5_102407 = num(c.fn->held_()[1]); Box* q2_102403 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  const Value t244810 = listOf(c[0]); Value a2_102464 = element(t244810, 0.0); Value b_102465 = element(t244810, 1.0); Value top3_102466 = element(t244810, 3.0); 
return listed({({ Value t244811 = add(get(box11_102402, NM(7), SITE(155968)), Value(mid5_102407)); add(t244811, Value((num(a2_102464) * num(get(q2_102403->v, NM(164), SITE(155969)))))); }), ({ Value t244812 = add(get(box11_102402, NM(7), SITE(155970)), Value(mid5_102407)); add(t244812, Value((num(b_102465) * num(get(q2_102403->v, NM(164), SITE(155971)))))); }), Value(({ Value t244814 = ({ Value t244813 = get(box11_102402, NM(8), SITE(155972)); add(t244813, get(q2_102403->v, NM(810), SITE(155973))); }); (num(t244814) - (num(top3_102466) * num(get(q2_102403->v, NM(164), SITE(155974))))); }))});
}
// boxGoes 147921
Value w17513(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mode_102984 = c[0]; 
Value x_102985 = get(self, NM(255), SITE(156834)); Value v_102986 = get(self, NM(188), SITE(156835)); bool chain2_102987 = (equal(get(self, NM(57), SITE(156836)), TX(675)) || equal(get(self, NM(57), SITE(156837)), TX(4162)));
(void)({ const Value t246010 = made(SHAPE(2406), {mode_102984, Value(0.0), Value(chain2_102987), Value(0.05)}); set(self, NM(113), t246010, SITE(156838)); t246010; });
if (equal(mode_102984, Value(1.0))) {
{
{ double n3_102988 = 0.0;
for (; (n3_102988 < 7.0); (n3_102988 = (n3_102988 + 1.0))) {
(void)({ const Value t246012 = self; ({ const Value t246013[] = {get(G.BIT_4027, NM(3381), SITE(156839)), ({ Value t246014 = add(x_102985, Value((num(get(self, NM(737), SITE(156840))) * 0.5))); add(t246014, Value((num(call(G.bi_4020, undefined, nullptr, uint32_t(0))) * 0.2))); }), Value(0.25), Value((num(v_102986) * num(({ const Value t246015[] = {Value(0.7), Value(1.0)}; call(G.between3_4021, undefined, t246015, uint32_t(2)); })))), ({ const Value t246016[] = {Value((-1.0)), Value(1.5)}; call(G.between3_4021, undefined, t246016, uint32_t(2)); }), ({ const Value t246017[] = {Value(0.02), Value(0.05)}; call(G.between3_4021, undefined, t246017, uint32_t(2)); }), Value(0.03)}; invoke(t246012, NM(3380), SITE(156841), t246013, uint32_t(7)); }); });
} }
(void)({ const Value t246023 = ({ const Value t246018 = self; ({ const Value t246019[] = {get(G.BIT_4027, NM(38), SITE(156842)), add(x_102985, Value((num(get(self, NM(737), SITE(156843))) * 0.5))), Value(0.2), Value(({ double t246022 = (num(v_102986) * 0.8); (t246022 + (truthy(({ const Value t246021 = get(self, NM(1043), SITE(156844)); truthy(t246021) ? t246021 : Value(less(v_102986, Value(3.0), 0)); })) ? (-num(({ const Value t246020[] = {Value(0.9), Value(1.5)}; call(G.between3_4021, undefined, t246020, uint32_t(2)); }))) : 0.0)); })), Value(1.6), Value((equal(get(self, NM(57), SITE(156845)), TX(669)) ? 0.12 : 0.078)), Value(0.08), Value(1.0)}; invoke(t246018, NM(3380), SITE(156846), t246019, uint32_t(8)); }); }); set(self, NM(38), t246023, SITE(156847)); t246023; });
(void)({ const double t246024 = Jmax(num(get(self, NM(2381), SITE(156848))), 0.6); set(self, NM(2381), Value(t246024), SITE(156849)); t246024; });
}
}
if ((equal(mode_102984, Value(2.0)) && chain2_102987)) {
(void)({ const Value t246025 = self; ({ const Value t246026[] = {get(G.BIT_4027, NM(3696), SITE(156850)), add(x_102985, Value((num(get(self, NM(737), SITE(156851))) * 0.4))), Value(0.3), Value((num(v_102986) * 0.8)), Value(1.2), Value(0.55), Value(0.04)}; invoke(t246025, NM(3380), SITE(156852), t246026, uint32_t(7)); }); });
}
if (equal(mode_102984, Value(3.0))) {
(void)({ const double t246027 = 1.0; set(self, NM(3671), Value(t246027), SITE(156853)); t246027; });
}
(void)({ const Value t246028 = get(self, NM(2027), SITE(156854)); const Value t246030 = get(t246028, NM(3689), SITE(156855)); const Value t246031 = add(t246030, Value((equal(mode_102984, Value(2.0)) ? (-0.6) : (-0.3)))); set(t246028, NM(3689), t246031, SITE(156856)); t246031; });
return undefined;
}
// fetchGear 148157
Value w17538(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_103125 = c[0]; 
Value i_103126 = ({ const Value t246552 = get(self, NM(38), SITE(157159)); !t246552.none() ? t246552 : Value((-1.0)); }); Value x_103127 = (((less(i_103126, Value(0.0), 3) && ({ Value t246554 = ({ Value t246553 = get(self, NM(684), SITE(157161)); element(t246553, add(i_103126, Value(8.0))); }); equal(t246554, get(G.BIT_4027, NM(38), SITE(157162))); })) && less(({ Value t246555 = get(self, NM(684), SITE(157163)); element(t246555, add(i_103126, Value(9.0))); }), Value(0.0), 1)) ? element(get(self, NM(684), SITE(157160)), i_103126) : Value(NAN)); Value m3_103128 = ((std::fabs((num(x_103127) - num(get(s2_103125, NM(7), SITE(157165))))) < 9.0) ? listed({({ const Value t246556[] = {add(x_103127, Value((less(x_103127, get(s2_103125, NM(7), SITE(157164)), 1) ? (-0.3) : 0.3)))}; call(G.walk3_4898, undefined, t246556, uint32_t(1)); }), ({ const Value t246557[] = {TX(1639), Value(1.3)}; call(G.act_4902, undefined, t246557, uint32_t(2)); }), ({ const Value t246558[] = {Value(function(w17539, "", 1, {i_103126, self}, 2))}; call(G.call2_4903, undefined, t246558, uint32_t(1)); }), ({ const Value t246559[] = {TX(214), Value(1.8)}; call(G.act_4902, undefined, t246559, uint32_t(2)); }), ({ const Value t246560[] = {Value(90.0), Value(0.4)}; call(G.turn5_4901, undefined, t246560, uint32_t(2)); }), ({ const Value t246561[] = {TX(1141), Value(1.4)}; call(G.act_4902, undefined, t246561, uint32_t(2)); }), ({ const Value t246562[] = {Value(180.0), Value(0.4)}; call(G.turn5_4901, undefined, t246562, uint32_t(2)); })}) : listed({({ const Value t246563[] = {TX(1472), Value(2.0)}; call(G.act_4902, undefined, t246563, uint32_t(2)); }), ({ const Value t246564[] = {TX(70), Value(0.4)}; call(G.act_4902, undefined, t246564, uint32_t(2)); })}));
(void)({ const Value t246565 = get(s2_103125, NM(763), SITE(157166)); ({ Arr* t246566 = array(3); t246566->push(add(get(s2_103125, NM(164), SITE(157167)), Value(1.0))); t246566->push(Value(0.0)); spread(t246566, m3_103128); const Value t246566r = invoke(t246565, NM(344), SITE(157168), t246566->a, uint32_t(t246566->n)); keep(t246566); t246566r; }); });
return undefined;
}
// rest 148276
Value w17545(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103157 = c[0]; 
bool fun_103158 = less(get(self, NM(465), SITE(157361)), Value(1.0), 1);
if ((less(get(t_103157, NM(1968), SITE(157362)), Value(0.0), 2) || less(get(t_103157, NM(1282), SITE(157363)), Value(0.03), 1))) {
return ({ const Value t246777 = self; ({ const Value t246778[] = {TX(1467), t_103157}; invoke(t246777, NM(3152), SITE(157364), t246778, uint32_t(2)); }); });
}
if (less(get(t_103157, NM(1975), SITE(157365)), Value(0.0), 2)) {
return ({ const Value t246779 = self; ({ const Value t246780[] = {TX(60), t_103157}; invoke(t246779, NM(3152), SITE(157366), t246780, uint32_t(2)); }); });
}
if (less(get(t_103157, NM(2205), SITE(157367)), Value(0.0), 1)) {
return ({ const Value t246781 = self; ({ const Value t246782[] = {TX(7203), t_103157}; invoke(t246781, NM(3152), SITE(157368), t246782, uint32_t(2)); }); });
}
if (truthy(({ const Value t246783 = get(self, NM(376), SITE(157369)); truthy(t246783) ? t246783 : Value(less(get(t_103157, NM(2552), SITE(157370)), Value(0.0), 2)); }))) {
return ({ const Value t246784 = self; ({ const Value t246785[] = {TX(14085), t_103157}; invoke(t246784, NM(3152), SITE(157371), t246785, uint32_t(2)); }); });
}
if (truthy(get(self, NM(2179), SITE(157372)))) {
(void)({ const Value t246786 = made(SHAPE(2401), {Value(0.0), TX(14073)}); set(self, NM(714), t246786, SITE(157373)); t246786; });
} else {
if (((less(get(self, NM(3682), SITE(157374)), Value(2.5), 0) && fun_103158) && less(call(G.rnd2_4019, undefined, nullptr, uint32_t(0)), Value(0.75), 0))) {
(void)({ const Value t246787 = self; ({ const Value t246788[] = {TX(5265), t_103157}; invoke(t246787, NM(3152), SITE(157375), t246788, uint32_t(2)); }); });
} else {
if (truthy(({ const bool t246790 = fun_103158; !t246790 ? Value(t246790) : ({ const Value t246789 = get(self, NM(2180), SITE(157376)); truthy(t246789) ? t246789 : Value(less(call(G.rnd2_4019, undefined, nullptr, uint32_t(0)), Value(0.25), 0)); }); }))) {
(void)({ const Value t246791 = made(SHAPE(2401), {Value(0.0), TX(1317)}); set(self, NM(714), t246791, SITE(157377)); t246791; });
}
}
}
return undefined;
}
// T6 149143
Value f17584(Value p_103630, double d_103631, Value P15_103620, Value k_103615, Value hx7_103625, double C1_103623, double S110_103624, double hy2_103626) { 
double X_103632 = (({ Value t248174 = element(p_103630, 0.0); (num(t248174) - num(element(element(P15_103620, 0.0), 0.0))); }) * num(k_103615)); double Y_103633 = ((-({ double t248175 = (num(element(p_103630, 1.0)) - d_103631); (t248175 - num(element(element(P15_103620, 0.0), 1.0))); })) * num(k_103615));
return listed({Value((num(add(hx7_103625, Value((X_103632 * C1_103623)))) - (Y_103633 * S110_103624))), Value(((hy2_103626 + (X_103632 * S110_103624)) + (Y_103633 * C1_103623)))});
}
// helm 149194
Value w17592(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_103654 = ({ Value t248200 = G.ART_1027; element(t248200, get(self, NM(141), SITE(158700))); });
return ({ const Value t248202 = ({ const Value t248201 = get(a2_103654, NM(630), SITE(158701)); truthy(t248201) ? t248201 : get(a2_103654, NM(1424), SITE(158702)); }); truthy(t248202) ? t248202 : listed({element(get(self, NM(756), SITE(158703)), 0.0), get(get(self, NM(3379), SITE(158704)), NM(471), SITE(158705))}); });
}
// over_ 149784
Value w17629(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_103923 = c[0]; Value L5_103924 = c[1]; 
Value m3_103925 = get(self, NM(265), SITE(159483)); Value C7_103926 = get(self, NM(160), SITE(159484)); double x12_103927 = (num(get(C7_103926, NM(59), SITE(159485))) / 2.0); double hc_103928 = (num(get(C7_103926, NM(203), SITE(159486))) * 0.42); double R22_103929 = (({ double t249092 = Jpow(num(get(C7_103926, NM(59), SITE(159487))), 2.0); (t249092 + Jpow(num(get(C7_103926, NM(203), SITE(159488))), 2.0)); }) / 12.0); Value box11_103930 = listed({listed({Value((-x12_103927)), Value(0.25)}), listed({get(C7_103926, NM(758), SITE(159489)), Value(0.0)}), listed({get(C7_103926, NM(387), SITE(159490)), Value(0.0)}), listed({Value(x12_103927), Value(0.3)}), listed({Value(((-x12_103927) * 0.72)), Value((num(get(C7_103926, NM(203), SITE(159491))) * 0.72))}), listed({Value(((-x12_103927) * 0.25)), get(C7_103926, NM(203), SITE(159492))}), listed({Value((x12_103927 * 0.2)), get(C7_103926, NM(203), SITE(159493))}), listed({Value((x12_103927 * 0.8)), Value((num(get(C7_103926, NM(203), SITE(159494))) * 0.62))})}); double S37_103931 = std::sin(num(get(m3_103925, NM(567), SITE(159495)))); double K2_103932 = std::cos(num(get(m3_103925, NM(567), SITE(159496))));
double low9_103933 = 1000000000.0; double at18_103934 = 0.0;
for (Walk t249093(box11_103930); t249093.next();) { const Value t249094 = listOf(t249093.now()); Value a2_103938 = element(t249094, 0.0); Value b_103939 = element(t249094, 1.0);
{
double y_103940 = ({ double t249095 = (num(a2_103938) * S37_103931); (t249095 + (num(b_103939) * K2_103932)); });
if ((y_103940 < low9_103933)) {
{
(void)(low9_103933 = y_103940);
(void)(at18_103934 = ({ double t249096 = (num(a2_103938) * K2_103932); (t249096 - (num(b_103939) * S37_103931)); }));
}
}
}
}
double cx_103935 = ((-hc_103928) * S37_103931); double d_103936 = (cx_103935 - at18_103934); Value was_103937 = get(self, NM(209), SITE(159497));
(void)({ const double t249097 = (-low9_103933); set(self, NM(839), Value(t249097), SITE(159498)); t249097; });
(void)({ const Value t249098 = m3_103925; const Value t249100 = get(t249098, NM(3744), SITE(159499)); const Value t249101 = add(t249100, Value(((((-G.G16_4926) * d_103936) / ((R22_103929 + (d_103936 * d_103936)) + ((hc_103928 * hc_103928) * 0.5))) * num(h4_103923)))); set(t249098, NM(3744), t249101, SITE(159500)); t249101; });
if ((!truthy(get(self, NM(953), SITE(159501))) && less(get(m3_103925, NM(567), SITE(159502)), Value(1.35), 0))) {
(void)({ const Value t249102 = m3_103925; const Value t249104 = get(t249102, NM(3744), SITE(159503)); const Value t249105 = add(t249104, Value((6.5 * num(h4_103923)))); set(t249102, NM(3744), t249105, SITE(159504)); t249105; });
}
if ((!equal(was_103937, ({ 0.0; undefined; })) && (std::fabs((at18_103934 - num(was_103937))) > 0.5))) {
{
(void)({ const Value t249106 = m3_103925; const Value t249108 = get(t249106, NM(3744), SITE(159505)); const double t249109 = (num(t249108) * 0.52); set(t249106, NM(3744), Value(t249109), SITE(159506)); t249109; });
if (less(get(m3_103925, NM(567), SITE(159507)), Value(1.2), 1)) {
{
(void)({ const double t249110 = 1.0; set(self, NM(953), Value(t249110), SITE(159508)); t249110; });
{ double i_103941 = 0.0;
for (; (i_103941 < 6.0); (i_103941 = (i_103941 + 1.0))) {
(void)({ const Value t249112 = L5_103924; ({ const Value t249113[] = {Value(5.0), ({ Value t249114 = get(m3_103925, NM(7), SITE(159509)); add(t249114, Value(at18_103934)); }), Value(0.05), Value((num(get(m3_103925, NM(2817), SITE(159510))) * 0.5)), Value(0.6), Value(1.4), Value(1.2)}; invoke(t249112, NM(979), SITE(159511), t249113, uint32_t(7)); }); });
} }
{ double i_103942 = 0.0;
for (; (i_103942 < 5.0); (i_103942 = (i_103942 + 1.0))) {
(void)({ const Value t249116 = L5_103924; ({ const Value t249117[] = {((i_103942 < 3.0) ? get(G.BIT_4027, NM(3377), SITE(159512)) : get(G.BIT_4027, NM(296), SITE(159513))), ({ Value t249118 = get(m3_103925, NM(7), SITE(159514)); add(t249118, Value(at18_103934)); }), Value(0.3), Value(({ Value t249120 = get(m3_103925, NM(2817), SITE(159515)); (num(t249120) * (0.4 + (0.5 * num(({ const Value t249119[] = {Value(i_103942)}; call(G.rand_4927, undefined, t249119, uint32_t(1)); }))))); })), Value((1.5 + (2.0 * num(({ const Value t249121[] = {Value((i_103942 + 3.0))}; call(G.rand_4927, undefined, t249121, uint32_t(1)); }))))), Value((0.06 + (0.1 * num(({ const Value t249122[] = {Value(i_103942)}; call(G.rand_4927, undefined, t249122, uint32_t(1)); }))))), Value(0.04)}; invoke(t249116, NM(3380), SITE(159516), t249117, uint32_t(7)); }); });
} }
}
}
}
}
(void)({ const double t249123 = at18_103934; set(self, NM(209), Value(t249123), SITE(159517)); t249123; });
(void)({ const Value t249124 = m3_103925; const Value t249126 = get(t249124, NM(567), SITE(159518)); const Value t249127 = add(t249126, Value((num(get(m3_103925, NM(3744), SITE(159519))) * num(h4_103923)))); set(t249124, NM(567), t249127, SITE(159520)); t249127; });
(void)({ const Value t249128 = m3_103925; const Value t249130 = get(t249128, NM(3744), SITE(159521)); const double t249131 = (num(t249130) * (1.0 - (0.6 * num(h4_103923)))); set(t249128, NM(3744), Value(t249131), SITE(159522)); t249131; });
(void)({ const double t249134 = Jmax(0.0, ({ Value t249133 = get(m3_103925, NM(2817), SITE(159523)); (num(t249133) - (({ double t249132 = (truthy(get(self, NM(953), SITE(159524))) ? 0.42 : 0.05); (t249132 * G.G16_4926); }) * num(h4_103923))); })); set(m3_103925, NM(2817), Value(t249134), SITE(159525)); t249134; });
(void)({ const Value t249135 = m3_103925; const Value t249137 = get(t249135, NM(7), SITE(159526)); const Value t249138 = add(t249137, Value((num(get(m3_103925, NM(2817), SITE(159527))) * num(h4_103923)))); set(t249135, NM(7), t249138, SITE(159528)); t249138; });
return undefined;
}
// function 150712
Value w17721(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const Value x_104450 = c.fn->held_()[0]; const double e_104515 = num(c.fn->held_()[1]); const Value M7_104512 = c.fn->held_()[2]; const double cw_104514 = num(c.fn->held_()[3]); const Value side8_104466 = c.fn->held_()[4]; const Value h4_104452 = c.fn->held_()[5]; const Value f3_104457 = c.fn->held_()[6]; const double y_104511 = num(c.fn->held_()[7]); const Value own9_104509 = c.fn->held_()[8];  Value q2_104520 = c[0]; Value i_104521 = c[1]; 
return ({ const Value t250800[] = {x_104450, q2_104520, Value(((e_104515 + 10.0) - ((num(lengthOf(M7_104512, SITE(161206))) - num(i_104521)) * cw_104514))), Value((truthy(side8_104466) ? ((num(h4_104452) - num(get(f3_104457, NM(3783), SITE(161207)))) + 30.0) : (y_104511 + (truthy(({ const Value t250801 = own9_104509; !truthy(t250801) ? t250801 : Value(equal(get(self, NM(57), SITE(161208)), Value(20.0))); })) ? 14.0 : 0.0)))), Value(17.5), get(G.C_30, NM(581), SITE(161209))}; call(G.figure_101, undefined, t250800, uint32_t(6)); });
}
// function 151616
Value w17809(const Call& c) { (void)c;   Box* id_104785 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_104786 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* on13_104791 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* y02_104787 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value at18_104795 = c.fn->held_()[4]; Box* last4_104790 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dx_104788 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* vx_104789 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* W9_104792 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* way4_104793 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value show4_104798 = c.fn->held_()[10];  Value e_104821 = c[0]; 
if (({ Value t251635 = get(e_104821, NM(2531), SITE(162008)); !equal(t251635, id_104785->v); })) {
return undefined;
}
double n3_104822 = ({ Value t251636 = get(e_104821, NM(2526), SITE(162009)); (num(t251636) - num(x02_104786->v)); });
if (!truthy(on13_104791->v)) {
{
if (((std::fabs(n3_104822) < 8.0) || (std::fabs(n3_104822) < std::fabs(({ Value t251637 = get(e_104821, NM(2527), SITE(162010)); (num(t251637) - num(y02_104787->v)); }))))) {
return undefined;
}
if (!truthy(call(at18_104795, undefined, nullptr, uint32_t(0)))) {
return ({ (id_104785->v = null); undefined; });
}
(void)(on13_104791->v = Value(true));
(void)(x02_104786->v = add(x02_104786->v, Value((Jsign(n3_104822) * 8.0))));
return undefined;
}
}
double dt_104823 = Jmax(1.0, ({ Value t251638 = get(e_104821, NM(2627), SITE(162011)); (num(t251638) - num(last4_104790->v)); }));
(void)(vx_104789->v = ({ Value t251640 = vx_104789->v; add(t251640, Value((({ double t251639 = ((n3_104822 - num(dx_104788->v)) / dt_104823); (t251639 - num(vx_104789->v)); }) * Jmin(1.0, (dt_104823 / 40.0))))); }));
(void)(last4_104790->v = get(e_104821, NM(2627), SITE(162012)));
(void)(dx_104788->v = Value(({ double t251641 = (-num(W9_104792->v)); Jmax(t251641, Jmin(num(W9_104792->v), n3_104822)); })));
(void)(way4_104793->v = Value((-Jsign(num(dx_104788->v)))));
if (truthy(way4_104793->v)) {
(void)({ const Value t251642[] = {way4_104793->v}; call(show4_104798, undefined, t251642, uint32_t(1)); });
}
(void)f17803(num(dx_104788->v), MISSING, at18_104795);
return undefined;
}
// setup 151800
Value w17837(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_104901 = ({ const Value t251971 = ({ const Value t251967 = get(self, NM(113), SITE(162349)); ({ const Value t251968[] = {TX(14294)}; invoke(t251967, NM(2542), SITE(162350), t251968, uint32_t(1)); }); }); truthy(t251971) ? t251971 : ({ const Value t251969 = get(self, NM(113), SITE(162351)); ({ const Value t251970[] = {TX(14295)}; invoke(t251969, NM(2542), SITE(162352), t251970, uint32_t(1)); }); }); }); Value b_104902 = ({ const Value t251972 = global(NM(5), SITE(162353)); ({ const Value t251973[] = {TX(14296)}; invoke(t251972, NM(41), SITE(162354), t251973, uint32_t(1)); }); });
(void)({ const Value t251974 = TX(14297); set(b_104902, NM(2522), t251974, SITE(162355)); t251974; });
(void)({ const Value t251975 = TX(14298); set(b_104902, NM(83), t251975, SITE(162356)); t251975; });
(void)({ const Value t251976 = e_104901; ({ const Value t251977[] = {b_104902}; invoke(t251976, NM(1255), SITE(162357), t251977, uint32_t(1)); }); });
(void)({ const Value t251978 = b_104902; ({ const Value t251979[] = {made(SHAPE(2470), {TX(2989)})}; invoke(t251978, NM(3806), SITE(162358), t251979, uint32_t(1)); }); });
return undefined;
}
// up3 153435
Value w18006(const Call& c) { Globals& G = *now_; (void)c;     Value x_105407 = c[0]; Value a2_105408 = c[1]; Value b_105409 = c[2]; 
Value t_105410 = ({ const Value t253981[] = {Value(({ double t253982 = (num(x_105407) - num(a2_105408)); (t253982 / (num(b_105409) - num(a2_105408))); }))}; call(G.lim3_5051, undefined, t253981, uint32_t(1)); });
return Value(({ double t253983 = (num(t_105410) * num(t_105410)); (t253983 * (3.0 - (2.0 * num(t_105410)))); }));
}
// function 153639
Value w18190(const Call& c) { Globals& G = *now_; (void)c;     Value e_105600 = c[0]; 
return Value(({ double t255311 = ({ Value t255310 = ({ const Value t255307[] = {e_105600}; call(G.wet4_5062, undefined, t255307, uint32_t(1)); }); (num(t255310) * num(({ const Value t255308 = e_105600; ({ const Value t255309[] = {TX(1996), TX(8632), TX(2185), TX(666), TX(14451), TX(14439)}; invoke(t255308, NM(54), SITE(165059), t255309, uint32_t(6)); }); }))); }); (t255311 * double(less(get(e_105600, NM(135), SITE(165060)), Value(1.0), 1))); }));
}
// function 153874
Value w18377(const Call& c) { (void)c;     Value e_105795 = c[0]; 
return Value((equal(get(e_105795, NM(430), SITE(165679)), TX(217)) ? 1.0 : (equal(get(e_105795, NM(430), SITE(165678)), TX(188)) ? 0.5 : 0.0)));
}
// decode 155124
Value w18528(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_106352 = c[0]; 
Value c2_106353 = get(self, NM(2164), SITE(167684));
return ({ const Value t258604 = ({ const Value t258602 = ({ const Value t258600 = self; ({ const Value t258601[] = {id_106352}; invoke(t258600, NM(1285), SITE(167685), t258601, uint32_t(1)); }); }); ({ const Value t258603[] = {Value(function(w18529, "", 1, {c2_106353}, 2))}; invoke(t258602, NM(1296), SITE(167686), t258603, uint32_t(1)); }); }); ({ const Value t258605[] = {Value(function(w18531, "", 0, {}, 2))}; invoke(t258604, NM(2770), SITE(167687), t258605, uint32_t(1)); }); });
}
// ctxOk 155132
Value w18532(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(({ Value t258618; t258618 = ({ const Value t258619 = get(self, NM(203), SITE(167692)); if (t258619.none()) goto L258617; get(t258619, NM(2164), SITE(167693)); }); L258617: t258618; })) && !equal(get(get(get(self, NM(203), SITE(167694)), NM(2164), SITE(167695)), NM(559), SITE(167696)), TX(4826))));
}
// add11 155343
Value f18546(Value from3_106436, double len3_106437, Value k2_106438, double tau_106439, double rise_106440, Value R5_106428, double n3_106429, Value G21_106430) { 
double q2_106441 = std::exp(((-1.0) / (num(R5_106428) * tau_106439)));
Value v_106442 = k2_106438;
{ double i_106443 = std::ceil((num(from3_106436) * num(R5_106428))); double j_106444 = 0.0; double m3_106445 = Jmin(n3_106429, (i_106443 + len3_106437));
for (; (i_106443 < m3_106445); (i_106443 = (i_106443 + 1.0)), (j_106444 = (j_106444 + 1.0))) {
{
(void)({ const Value t258980 = G21_106430; const Value t258981 = Value(i_106443); const Value t258982 = element(t258980, t258981); const Value t258983 = add(t258982, ((j_106444 < rise_106440) ? Value((({ Value t258984 = v_106442; (num(t258984) * j_106444); }) / rise_106440)) : v_106442)); put(t258980, t258981, t258983); t258983; });
(void)(v_106442 = Value((num(v_106442) * q2_106441)));
}
} }
return undefined;
}
// play 155791
static Sleeper g18591(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_106644 = c[0]; 
(void)({ const Value t259566 = self; invoke(t259566, NM(1112), SITE(168634), nullptr, uint32_t(0)); });
Value c2_106645 = get(get(self, NM(203), SITE(168635)), NM(2164), SITE(168636)); Value n3_106646 = ({ const Value t259567 = made(SHAPE(2565), {q2_106644, c2_106645}); set(self, NM(586), t259567, SITE(168637)); t259567; });
if (!equal(get(self, NM(2164), SITE(168638)), c2_106645)) {
(void)({ const Value t259568 = self; ({ const Value t259569[] = {c2_106645}; invoke(t259568, NM(487), SITE(168639), t259569, uint32_t(1)); }); });
}
{ bool t259572 = false; Value t259571; try {
Value r_106647 = (co_await Wait{({ const Value t259573[] = {({ const Value t259574[] = {add(TX(14543), get(q2_106644, NM(4036), SITE(168641))), TX(13736)}; construct(global(NM(3501), SITE(168642)), t259574, uint32_t(2)); })}; call(global(NM(1285), SITE(168640)), undefined, t259573, uint32_t(1)); })}); Value b_106648 = (co_await Wait{({ const Value t259575 = r_106647; invoke(t259575, NM(3916), SITE(168643), nullptr, uint32_t(0)); })}); Value buf2_106649 = (co_await Wait{({ const Value t259576[] = {Value(function(w18592, "", 2, {c2_106645, b_106648}, 2))}; construct(global(NM(3168), SITE(168644)), t259576, uint32_t(1)); })});
if (truthy(get(n3_106646, NM(2323), SITE(168645)))) {
co_return undefined;
}
Value a2_106650 = ({ const Value t259577 = self; invoke(t259577, NM(531), SITE(168646), nullptr, uint32_t(0)); });
if ((!equal(get(a2_106650, NM(763), SITE(168647)), q2_106644) || ({ Value t259578 = get(a2_106650, NM(54), SITE(168648)); less(t259578, Value((num(get(buf2_106649, NM(3938), SITE(168649))) - 1.0)), 1); }))) {
co_return undefined;
}
bool line10_106651 = equal(get(q2_106644, NM(22), SITE(168650)), TX(868)); double from3_106652 = ((line10_106651 && ({ Value t259579 = get(a2_106650, NM(54), SITE(168652)); less(t259579, Value(G.LATE4_5106), 0); })) ? 0.0 : Jmax(0.0, num(get(a2_106650, NM(54), SITE(168651)))));
Value s2_106653 = ({ const Value t259580 = c2_106645; invoke(t259580, NM(3934), SITE(168653), nullptr, uint32_t(0)); }); Value g_106654 = ({ const Value t259581 = c2_106645; invoke(t259581, NM(3929), SITE(168654), nullptr, uint32_t(0)); }); Value t_106655 = ({ Value t259582 = add(get(c2_106645, NM(3911), SITE(168655)), Value(0.03)); add(t259582, Value(Jmax(0.0, (-num(get(a2_106650, NM(54), SITE(168656))))))); });
(void)({ const Value t259583 = buf2_106649; set(s2_106653, NM(1761), t259583, SITE(168657)); t259583; });
(void)({ const Value t259584 = get(g_106654, NM(828), SITE(168658)); ({ const Value t259585[] = {Value(0.0), t_106655}; invoke(t259584, NM(3936), SITE(168659), t259585, uint32_t(2)); }); });
(void)({ const Value t259586 = get(g_106654, NM(828), SITE(168660)); ({ const Value t259587[] = {({ const Value t259588[] = {get(q2_106644, NM(1076), SITE(168661))}; call(G.db3_5107, undefined, t259588, uint32_t(1)); }), add(t_106655, Value((truthy(from3_106652) ? 0.4 : 0.02)))}; invoke(t259586, NM(3937), SITE(168662), t259587, uint32_t(2)); }); });
(void)({ const Value t259589 = s2_106653; ({ const Value t259590[] = {g_106654}; invoke(t259589, NM(3921), SITE(168663), t259590, uint32_t(1)); }); });
(void)({ const Value t259591 = g_106654; ({ const Value t259592[] = {get(self, NM(419), SITE(168664))}; invoke(t259591, NM(3921), SITE(168665), t259592, uint32_t(1)); }); });
(void)({ const Value t259593 = s2_106653; ({ const Value t259594[] = {t_106655, Value(from3_106652)}; invoke(t259593, NM(1101), SITE(168666), t259594, uint32_t(2)); }); });
(void)({ const Value t259595 = s2_106653; set(n3_106646, NM(1022), t259595, SITE(168667)); t259595; });
}
 catch (Thrown& t259570) { t259572 = true; t259571 = t259570.v; } if (t259572) { 
if (equal(get(self, NM(586), SITE(168668)), n3_106646)) {
(void)({ const Value t259596 = null; set(self, NM(586), t259596, SITE(168669)); t259596; });
}
(void)({ const Value t259598 = add(({ const Value t259597 = self; invoke(t259597, NM(2171), SITE(168670), nullptr, uint32_t(0)); }), Value(20.0)); set(self, NM(1664), t259598, SITE(168671)); t259598; });
} }
co_return undefined;
}
Value w18591(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18591(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// now 155980
Value w18615(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(({ Value t259811; t259811 = ({ const Value t259812 = get(self, NM(832), SITE(168867)); if (t259812.none()) goto L259810; get(t259812, NM(125), SITE(168868)); }); L259810: t259811; })) ? ({ Obj* t259809 = object(1); { const Name k_ = nameOf(get(get(self, NM(832), SITE(168862)), NM(50), SITE(168863))); t259809->put(k_, get(get(self, NM(832), SITE(168864)), NM(570), SITE(168865))); } Value{t259809}; }) : get(self, NM(188), SITE(168866)));
}
// function 156086
Value w18646(const Call& c) { (void)c;     Value a2_106820 = c[0]; Value b_106821 = c[1]; 
return Value(({ Value t260071 = element(b_106821, 1.0); (num(t260071) - num(element(a2_106820, 1.0))); }));
}
// right 158429
Value w18916(const Call& c) { Globals& G = *now_; (void)c;     Value v_108152 = c[0]; 
double k_108153 = ({ double t263603 = (num(v_108152) * 3.6); (t263603 * num(get(G.U_21, NM(164), SITE(171974)))); });
return Value((std::floor((k_108153 / 5.0)) * 5.0));
}
// clamp30 160207
Value w19054(const Call& c) { (void)c;     Value x_108808 = c[0]; Value t265659 = c[1]; if (t265659.undef()) t265659 = Value(0.0); Value a2_108809 = t265659; Value t265660 = c[2]; if (t265660.undef()) t265660 = Value(1.0); Value b_108810 = t265660; 
return (less(x_108808, a2_108809, 0) ? a2_108809 : (less(x_108808, b_108810, 1) ? b_108810 : x_108808));
}
// function 164650
Value w19425(const Call& c) { (void)c;     Value r_110593 = c[0]; 
return get(r_110593, NM(1023), SITE(179829));
}
// tease 165437
Value w19520(const Call& c) { Globals& G = *now_; (void)c;     Value x_110683 = c[0]; 
return glue({TX(15236), (truthy(({ const Value t271191[] = {x_110683}; call(G.signed_5410, undefined, t271191, uint32_t(1)); })) ? TX(15237) : TX(2))});
}
// act 165895
Value w19649(const Call& c) { (void)c;     Value x_110816 = c[0]; Value k_110817 = c[1]; 
(void)({ Value t271303 = get(x_110816, NM(202), SITE(180097)); ({ const double t271302 = (equal(k_110817, TX(14929)) ? 1.0 : 0.0); set(t271303, NM(803), Value(t271302), SITE(180098)); t271302; }); });
return undefined;
}
// function 166050
Value w19711(const Call& c) { (void)c;     Value x_110868 = c[0]; 
return Value((less(get(x_110868, NM(146), SITE(180209)), Value(2.0), 1) && less(get(x_110868, NM(146), SITE(180210)), Value(19.0), 0)));
}
// money 166534
Value w19735(const Call& c) { (void)c;     Value v_110899 = c[0]; 
return ({ Value t271370 = add((less(v_110899, Value(0.0), 0) ? TX(5056) : TX(2)), TX(15901)); add(t271370, ({ const Value t271368 = ({ const Value t271367 = Value(std::fabs(Jround(num(v_110899)))); invoke(t271367, NM(1155), SITE(180240), nullptr, uint32_t(0)); }); ({ const Value t271369[] = {regex(TX(15902), "g"), TX(1)}; invoke(t271368, NM(1642), SITE(180241), t271369, uint32_t(2)); }); })); });
}
// row6 166562
Value w19745(const Call& c) { (void)c;     Value good_110921 = c[0]; Value tired2_110922 = c[1]; Value eng_110923 = c[2]; Value box11_110924 = c[3]; Value clu_110925 = c[4]; Value tur_110926 = c[5]; Value tyre2_110927 = c[6]; Value tier2_110928 = c[7]; Value year_110929 = c[8]; Value kind3_110930 = c[9]; Value own9_110931 = c[10]; Value wear5_110932 = c[11]; Value fd_110933 = c[12]; Value gain2_110934 = c[13]; 
return made(SHAPE(2721), {good_110921, tired2_110922, eng_110923, box11_110924, clu_110925, tur_110926, tyre2_110927, tier2_110928, year_110929, kind3_110930, own9_110931, wear5_110932, fd_110933, gain2_110934});
}
// useNames 166641
Value w19748(const Call& c) { Globals& G = *now_; (void)c;     Value f3_110936 = c[0]; 
(void)(G.given_5470 = f3_110936);
return undefined;
}
// baseOf2 166837
Value w19789(const Call& c) { Globals& G = *now_; (void)c;     Value i_111001 = c[0]; 
Value c2_111002 = element(G.CARS6_5463, i_111001);
return made(SHAPE(2726), {get(c2_111002, NM(2093), SITE(180318)), get(c2_111002, NM(113), SITE(180319)), get(c2_111002, NM(2224), SITE(180320)), get(c2_111002, NM(2095), SITE(180321)), get(c2_111002, NM(2206), SITE(180322))});
}
// function 166931
Value w19826(const Call& c) { (void)c;   const Value id_111084 = c.fn->held_()[0];  Value c2_111085 = c[0]; 
return Value(({ Value t271668 = get(c2_111085, NM(50), SITE(180432)); equal(t271668, Value(num(id_111084))); }));
}
// buyback 168360
Value w20081(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111550 = c[0]; 
Value e_111551 = get(s2_111550, NM(2200), SITE(181574));
(void)({ const Value t273188[] = {({ const bool t273192 = equal(({ Value t273190; t273190 = ({ const Value t273191 = e_111551; if (t273191.none()) goto L273189; get(t273191, NM(1865), SITE(181575)); }); L273189: t273190; }), TX(3268)); !t273192 ? Value(t273192) : get(e_111551, NM(2325), SITE(181576)); }), TX(16199)}; call(G.need2_5639, undefined, t273188, uint32_t(2)); });
(void)({ const Value t273193[] = {s2_111550, get(e_111551, NM(2290), SITE(181577))}; call(G.cash_5642, undefined, t273193, uint32_t(2)); });
(void)f5589(s2_111550, Value((-num(get(e_111551, NM(2290), SITE(181578))))), TX(3261));
(void)({ const bool t273194 = false; set(e_111551, NM(2325), Value(t273194), SITE(181579)); t273194; });
(void)({ const Value t273196 = ({ const Value t273195[] = {s2_111550, get(e_111551, NM(2296), SITE(181580))}; call(G.nameOf2_5572, undefined, t273195, uint32_t(2)); }); set(e_111551, NM(2312), t273196, SITE(181581)); t273196; });
(void)({ const Value t273197 = get(e_111551, NM(1825), SITE(181582)); set(e_111551, NM(4220), t273197, SITE(181583)); t273197; });
(void)({ const Value t273199 = add(({ const Value t273198 = get(e_111551, NM(2282), SITE(181584)); truthy(t273198) ? t273198 : Value(0.0); }), Value(1.0)); set(e_111551, NM(2282), t273199, SITE(181585)); t273199; });
(void)({ const Value t273200 = get(e_111551, NM(2198), SITE(181586)); ({ const Value t273201[] = {TX(16200)}; invoke(t273200, NM(2), SITE(181587), t273201, uint32_t(1)); }); });
(void)({ const bool t273202 = true; set(e_111551, NM(2303), Value(t273202), SITE(181588)); t273202; });
(void)({ const Value t273203 = TX(3269); set(e_111551, NM(1865), t273203, SITE(181589)); t273203; });
(void)f5711(s2_111550);
return undefined;
}
// fieldOf 168714
Value w20132(const Call& c) { (void)c;     Value e_111646 = c[0]; Value id_111647 = c[1]; 
return ({ Value t273382; t273382 = ({ const Value t273383 = get(e_111646, NM(2302), SITE(181739)); if (t273383.none()) goto L273381; element(t273383, id_111647); }); L273381: t273382; });
}
// function 169674
Value w20238(const Call& c) { (void)c;   const Value s2_111868 = c.fn->held_()[0];  Value k2_111881 = c[0]; 
return element(get(s2_111868, NM(38), SITE(182883)), k2_111881);
}
// function 169705
Value w20266(const Call& c) { (void)c;   const Value c2_111871 = c.fn->held_()[0];  Value x_111919 = c[0]; 
return Value(!truthy(element(get(c2_111871, NM(2001), SITE(182986)), x_111919)));
}
// scene 169816
Value w20326(const Call& c) { Globals& G = *now_; (void)c;     Value s2_112025 = c[0]; Value id_112026 = c[1]; 
return ({ const Value t274927 = G.TALE_5721; ({ const Value t274928[] = {s2_112025, id_112026}; invoke(t274927, NM(2161), SITE(183341), t274928, uint32_t(2)); }); });
}
// function 171302
Value w20501(const Call& c) { (void)c;     Value c2_112482 = c[0]; 
return ({ const Value t276229 = c2_112482; ({ const Value t276230[] = {TX(4179), Value(function(w20502, "", 1, {c2_112482}, 2))}; invoke(t276229, NM(2395), SITE(184857), t276230, uint32_t(2)); }); });
}
// at 171434
Value w20530(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_112551 = c[0]; 
Value m3_112552 = ({ Value t276348 = get(self, NM(731), SITE(184982)); Value t276349 = get(self, NM(164), SITE(184983)); f5930(t_112551, t276348, t276349, get(get(self, NM(143), SITE(184984)), NM(119), SITE(184985))); });
if (truthy(get(m3_112552, NM(1097), SITE(184986)))) {
return null;
}
if (truthy(({ const Value t276351 = get(m3_112552, NM(58), SITE(184987)); !truthy(t276351) ? t276351 : Value(({ Value t276350 = get(m3_112552, NM(142), SITE(184988)); !equal(t276350, ({ 0.0; undefined; })); })); }))) {
(void)({ const double t276352 = 1.0; set(m3_112552, NM(710), Value(t276352), SITE(184989)); t276352; });
}
return m3_112552;
}
// ALWAYS 171446
Value w20533(const Call& c) { Globals& G = *now_; (void)c;      
return G.ALWAYS_5861;
}
// folds 171764
Value w20592(const Call& c) { (void)c;     Value p_112634 = c[0]; Value l_112635 = c[1]; Value t276568 = c[2]; if (t276568.undef()) t276568 = TX(16830); Value c2_112636 = t276568; 
for (Walk t276569(l_112635); t276569.next();) { Value q2_112637 = t276569.now();
(void)({ const Value t276570 = p_112634; ({ const Value t276571[] = {q2_112637, Value(0.0), c2_112636, Value(0.009)}; invoke(t276570, NM(248), SITE(185101), t276571, uint32_t(4)); }); });
}
return undefined;
}
// function 172637
Value w20720(const Call& c) { Globals& G = *now_; (void)c;     Value c2_112990 = c[0]; 
const Value t277479 = c2_112990; needObject(t277479); Value P15_112991 = get(t277479, NM(832), SITE(185757)); Value w_112992 = ({ const Value t277480[] = {TX(3122), get(P15_112991, NM(485), SITE(185758))}; construct(G.Way2_5779, t277480, uint32_t(2)); });
(void)({ const Value t277491 = ({ const Value t277489 = ({ const Value t277487 = ({ const Value t277485 = ({ const Value t277483 = ({ const Value t277481 = w_112992; ({ const Value t277482[] = {Value(1.0)}; invoke(t277481, NM(838), SITE(185759), t277482, uint32_t(1)); }); }); ({ const Value t277484[] = {TX(1285), Value(4.2), made(SHAPE(169), {TX(1043)})}; invoke(t277483, NM(1093), SITE(185760), t277484, uint32_t(3)); }); }); ({ const Value t277486[] = {TX(1346), Value(2.0)}; invoke(t277485, NM(1093), SITE(185761), t277486, uint32_t(2)); }); }); ({ const Value t277488[] = {TX(1280), Value(2.4), made(SHAPE(172), {TX(4585), TX(4342)})}; invoke(t277487, NM(1093), SITE(185762), t277488, uint32_t(3)); }); }); ({ const Value t277490[] = {TX(1165), Value(1.4)}; invoke(t277489, NM(1093), SITE(185763), t277490, uint32_t(2)); }); }); invoke(t277491, NM(76), SITE(185764), nullptr, uint32_t(0)); });
return made(SHAPE(2847), {get(w_112992, NM(153), SITE(185765)), listed({listed({Value(5.6), TX(3122), TX(16939)})}), Value(array()), Value(function(w20721, "at", 1, {w_112992}, 2))});
}
// function 172654
Value w20726(const Call& c) { (void)c;      
return Value(1.0);
}
// has 172681
Value w20747(const Call& c) { Globals& G = *now_; (void)c;      
return G.has9_5902;
}
// function 173246
Value w20824(const Call& c) { (void)c;   const Value k_113132 = c.fn->held_()[0];  Value q2_113133 = c[0]; 
return Value(equal(element(q2_113133, 1.0), k_113132));
}
// function 173906
Value w20888(const Call& c) { (void)c;   const Value c2_113290 = c.fn->held_()[0];  Value p2_113294 = c[0]; 
return ({ const Value t278353 = p2_113294; ({ const Value t278354[] = {Value(0.0), Value(0.0), Value(0.04), Value(0.018), (equal(get(get(c2_113290, NM(78), SITE(186425)), NM(1459), SITE(186426)), TX(4337)) ? TX(17071) : TX(16967)), Value(0.0)}; invoke(t278353, NM(247), SITE(186427), t278354, uint32_t(6)); }); });
}
// function 174102
Value w20914(const Call& c) { Globals& G = *now_; (void)c;     Value c2_113370 = c[0]; 
const Value t278567 = c2_113370; needObject(t278567); Value P15_113371 = get(t278567, NM(832), SITE(186590)); Value w_113372 = ({ const Value t278568[] = {TX(3117), get(P15_113371, NM(485), SITE(186591)), made(SHAPE(1017), {made(SHAPE(547), {Value(1.0)})})}; construct(G.Way2_5779, t278568, uint32_t(3)); }); double x_113373 = (num(get(get(get(P15_113371, NM(54), SITE(186592)), NM(4269), SITE(186593)), NM(7), SITE(186594))) - 0.22);
(void)({ const Value t278571 = ({ const Value t278569 = w_113372; ({ const Value t278570[] = {Value(x_113373), Value(1.1)}; invoke(t278569, NM(1089), SITE(186595), t278570, uint32_t(2)); }); }); ({ const Value t278572[] = {Value(1.0)}; invoke(t278571, NM(838), SITE(186596), t278572, uint32_t(1)); }); });
Value t0_113374 = get(w_113372, NM(153), SITE(186597));
(void)({ const Value t278581 = ({ const Value t278579 = ({ const Value t278577 = ({ const Value t278575 = ({ const Value t278573 = w_113372; ({ const Value t278574[] = {TX(216), Value(3.6)}; invoke(t278573, NM(1093), SITE(186598), t278574, uint32_t(2)); }); }); ({ const Value t278576[] = {TX(1113), Value(1.2)}; invoke(t278575, NM(1093), SITE(186599), t278576, uint32_t(2)); }); }); ({ const Value t278578[] = {TX(1025), Value(2.6), made(SHAPE(172), {TX(977), TX(16993)})}; invoke(t278577, NM(1093), SITE(186600), t278578, uint32_t(3)); }); }); ({ const Value t278580[] = {get(P15_113371, NM(485), SITE(186601)), Value(1.1)}; invoke(t278579, NM(1089), SITE(186602), t278580, uint32_t(2)); }); }); invoke(t278581, NM(76), SITE(186603), nullptr, uint32_t(0)); });
return made(SHAPE(2847), {get(w_113372, NM(153), SITE(186604)), Value(array()), listed({listed({add(t0_113374, Value(0.2)), TX(1290), Value(2.0), Value(0.9)}), listed({add(t0_113374, Value(3.5)), TX(16919), Value(2.0), Value(0.9)})}), Value(function(w20915, "at", 1, {w_113372, t0_113374}, 2))});
}
// truth 174748
Value w21048(const Call& c) { Globals& G = *now_; (void)c;     Value d_113721 = c[0]; 
return made(SHAPE(2879), {TX(17199), listed({({ Obj* t279578 = object(6); copyInto(t279578, d_113721); t279578->put(NM(430), TX(2335)); t279578->put(NM(1098), TX(3298)); t279578->put(NM(133), Value(18.2)); t279578->put(NM(529), Value(0.0)); t279578->put(NM(1065), Value(function(w21049, "play", 1, {d_113721}, 2))); Value{t279578}; }), ({ Value t279583 = made(SHAPE(1018), {({ Obj* t279579 = object(6); copyInto(t279579, d_113721); t279579->put(NM(430), TX(17156)); t279579->put(NM(141), Value(5.0)); t279579->put(NM(1185), Value(1.0)); t279579->put(NM(133), Value(15.0)); t279579->put(NM(1065), G.corner3_8022); Value{t279579}; }), ({ Obj* t279580 = object(5); copyInto(t279580, d_113721); t279580->put(NM(430), TX(17170)); t279580->put(NM(141), Value(19.0)); t279580->put(NM(133), Value(2.0)); t279580->put(NM(1065), G.ditched_8025); Value{t279580}; }), ({ Obj* t279581 = object(5); copyInto(t279581, d_113721); t279581->put(NM(430), TX(3617)); t279581->put(NM(141), Value(19.0)); t279581->put(NM(133), Value(15.0)); t279581->put(NM(1065), G.landed_8023); Value{t279581}; }), ({ Obj* t279582 = object(6); copyInto(t279582, d_113721); t279582->put(NM(430), TX(7579)); t279582->put(NM(141), Value(1.0)); t279582->put(NM(1185), Value(0.0)); t279582->put(NM(133), Value(20.0)); t279582->put(NM(1065), G.caught_8024); Value{t279582}; })}); element(t279583, get(d_113721, NM(164), SITE(187194))); }), ({ Obj* t279584 = object(6); copyInto(t279584, d_113721); t279584->put(NM(430), TX(2335)); t279584->put(NM(1098), TX(3298)); t279584->put(NM(133), Value(18.3)); t279584->put(NM(529), Value(0.0)); t279584->put(NM(1065), Value(function(w21050, "play", 1, {d_113721}, 2))); Value{t279584}; })})});
}
// function 175367
Value w21090(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_113833 = c.fn->held_()[0]; const Value col_113836 = c.fn->held_()[1]; const Value to2_113834 = c.fn->held_()[2]; const Value y_113835 = c.fn->held_()[3];  Value p_113837 = c[0]; 
double hx7_113838 = (num(({ Value t279771 = get(m3_113833, NM(7), SITE(187299)); add(t279771, Value(({ Value t279770 = ({ Value t279768 = element(get(get(m3_113833, NM(832), SITE(187300)), NM(121), SITE(187301)), 0.0); add(t279768, Value((std::sin(((num(get(get(m3_113833, NM(832), SITE(187302)), NM(605), SITE(187303))) * 0.6) + 0.04)) * 0.52))); }); (num(t279770) * num(({ const Value t279769 = get(m3_113833, NM(164), SITE(187304)); truthy(t279769) ? t279769 : Value(1.0); }))); }))); })) - 0.02); double hy2_113839 = (num(({ double t279774 = ({ double t279773 = (num(({ const Value t279772 = get(m3_113833, NM(833), SITE(187305)); truthy(t279772) ? t279772 : Value(0.9); })) - 0.02); (t279773 + (std::cos(((num(get(get(m3_113833, NM(832), SITE(187306)), NM(605), SITE(187307))) * 0.6) + 0.04)) * 0.52)); }); add(Value(t279774), element(get(get(m3_113833, NM(832), SITE(187308)), NM(121), SITE(187309)), 1.0)); })) - 0.09); Value X_113840 = get(p_113837, NM(7), SITE(187310));
for (Walk t279775(listed({listed({G.INK4_1883, Value(0.028)}), listed({col_113836, Value(0.016)})})); t279775.next();) { const Value t279776 = listOf(t279775.now()); Value c2_113841 = element(t279776, 0.0); Value w_113842 = element(t279776, 1.0);
{
(void)({ const Value t279777 = c2_113841; set(X_113840, NM(179), t279777, SITE(187311)); t279777; });
(void)({ const Value t279780 = ({ const Value t279778 = p_113837; ({ const Value t279779[] = {w_113842}; invoke(t279778, NM(4), SITE(187312), t279779, uint32_t(1)); }); }); set(X_113840, NM(183), t279780, SITE(187313)); t279780; });
(void)({ const Value t279781 = X_113840; invoke(t279781, NM(180), SITE(187314), nullptr, uint32_t(0)); });
(void)({ const Value t279782 = X_113840; ({ const Value t279783[] = {Value(hx7_113838), Value(hy2_113839)}; invoke(t279782, NM(187), SITE(187315), t279783, uint32_t(2)); }); });
(void)({ const Value t279784 = X_113840; ({ const Value t279785[] = {Value((hx7_113838 - 0.1)), Value(0.25), Value((num(get(m3_113833, NM(7), SITE(187316))) - 0.15)), Value(0.02), Value((num(get(m3_113833, NM(7), SITE(187317))) - 0.7)), Value(0.012)}; invoke(t279784, NM(244), SITE(187318), t279785, uint32_t(6)); }); });
(void)({ const Value t279786 = X_113840; ({ const Value t279787[] = {Value((num(get(m3_113833, NM(7), SITE(187319))) - 1.4)), Value(0.0), add(to2_113834, Value(0.5)), Value(0.02), to2_113834, y_113835}; invoke(t279786, NM(244), SITE(187320), t279787, uint32_t(6)); }); });
(void)({ const Value t279788 = X_113840; invoke(t279788, NM(184), SITE(187321), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// nutAt 175524
Value w21093(const Call& c) { Globals& G = *now_; (void)c;     Value n3_113849 = c[0]; Value t279791 = c[1]; if (t279791.undef()) t279791 = Value(0.054); Value r_113850 = t279791; 
return listed({Value((std::cos((((num(n3_113849) * num(G.TAU77_5995)) / 5.0) + 0.3)) * num(r_113850))), Value((std::sin((((num(n3_113849) * num(G.TAU77_5995)) / 5.0) + 0.3)) * num(r_113850)))});
}
// side7 175606
Value w21095(const Call& c) { (void)c;     Value G21_113859 = c[0]; 
return Value((truthy(get(G21_113859, NM(758), SITE(187324))) ? (-1.0) : 1.0));
}
// half4 175900
Value w21101(const Call& c) { Globals& G = *now_; (void)c;     Value a2_113888 = c[0]; 
return ((!equal(get(a2_113888, NM(50), SITE(187366)), TX(2982)) || less(get(a2_113888, NM(59), SITE(187367)), Value(12.0), 0)) ? a2_113888 : ({ Obj* t279826 = object(9); copyInto(t279826, a2_113888); t279826->put(NM(59), Value(({ Value t279827 = get(a2_113888, NM(59), SITE(187353)); (num(t279827) - G.HALF9_6011); }))); t279826->put(NM(128), ({ const Value t279828 = get(a2_113888, NM(128), SITE(187354)); ({ const Value t279829[] = {Value(function(w21102, "", 1, {}, 2))}; invoke(t279828, NM(16), SITE(187355), t279829, uint32_t(1)); }); })); t279826->put(NM(1101), ({ const Value t279830 = get(a2_113888, NM(1101), SITE(187356)); ({ const Value t279831[] = {Value(function(w21103, "", 1, {}, 2))}; invoke(t279830, NM(16), SITE(187357), t279831, uint32_t(1)); }); })); t279826->put(NM(2377), ({ const Value t279834 = ({ const Value t279832 = get(a2_113888, NM(2377), SITE(187358)); ({ const Value t279833[] = {Value(function(w21104, "", 1, {}, 2))}; invoke(t279832, NM(53), SITE(187359), t279833, uint32_t(1)); }); }); ({ const Value t279835[] = {Value(function(w21105, "", 1, {}, 2))}; invoke(t279834, NM(16), SITE(187360), t279835, uint32_t(1)); }); })); t279826->put(NM(348), Value(function(w21106, "view", 1, {a2_113888}, 2))); t279826->put(NM(276), ({ const Value t279836 = get(a2_113888, NM(276), SITE(187361)); ({ const Value t279837[] = {Value(function(w21107, "", 1, {}, 2))}; invoke(t279836, NM(16), SITE(187362), t279837, uint32_t(1)); }); })); t279826->put(NM(2375), ({ const Value t279840 = ({ const Value t279838 = get(a2_113888, NM(2375), SITE(187363)); ({ const Value t279839[] = {Value(function(w21108, "", 1, {}, 2))}; invoke(t279838, NM(53), SITE(187364), t279839, uint32_t(1)); }); }); ({ const Value t279841[] = {Value(function(w21109, "", 1, {}, 2))}; invoke(t279840, NM(16), SITE(187365), t279841, uint32_t(1)); }); })); t279826->put(NM(54), Value(function(w21110, "at", 1, {a2_113888}, 2))); Value{t279826}; }));
}
// function 176314
Value w21150(const Call& c) { (void)c;   const Value x_113987 = c.fn->held_()[0]; const Value t_113984 = c.fn->held_()[1]; const bool sit2_113988 = truthy(c.fn->held_()[2]); const Value u_113986 = c.fn->held_()[3]; const bool back6_113985 = truthy(c.fn->held_()[4]);  Value p_113989 = c[0]; 
return ({ const Value t280013 = p_113989; ({ const Value t280014[] = {x_113987, Value(0.0), Value(function(w21151, "", 1, {t_113984, Value(sit2_113988), u_113986}, 2)), Value(0.0), Value((back6_113985 ? (-1.0) : 1.0)), Value(1.0)}; invoke(t280013, NM(419), SITE(187492), t280014, uint32_t(6)); }); });
}
// function 176598
Value w21242(const Call& c) { (void)c;      
return Value(1.0);
}
// function 176738
Value w21262(const Call& c) { (void)c;     Value r_114263 = c[0]; 
if (!truthy(get(r_114263, NM(1292), SITE(188087)))) {
throw Thrown{get(r_114263, NM(2805), SITE(188088))};
}
return ({ const Value t280723 = r_114263; invoke(t280723, NM(1293), SITE(188089), nullptr, uint32_t(0)); });
}
// duck 177045
Value w21289(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(get(G.voice2_6044, NM(132), SITE(188320)), NM(198), SITE(188321))) ? ({ const Value t280986[] = {Value(G.UNDER4_6053)}; call(G.db4_6049, undefined, t280986, uint32_t(1)); }) : Value(1.0));
}
// function 178088
Value w21472(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value x_114867 = c.fn->held_()[0]; const Value next3_114864 = c.fn->held_()[1]; const Value id_114866 = c.fn->held_()[2]; const Value say6_114884 = c.fn->held_()[3];   
(void)({ const Value t282937 = self; ({ const Value t282938[] = {x_114867}; invoke(t282937, NM(1100), SITE(190238), t282938, uint32_t(1)); }); });
(void)({ const Value t282939 = null; set(get(self, NM(388), SITE(190239)), NM(214), t282939, SITE(190240)); t282939; });
if (!truthy(({ const Value t282940 = self; ({ const Value t282941[] = {next3_114864, id_114866, Value(true)}; invoke(t282940, NM(486), SITE(190241), t282941, uint32_t(3)); }); }))) {
return undefined;
}
(void)({ const Value t282942 = null; set(get(self, NM(388), SITE(190242)), NM(2198), t282942, SITE(190243)); t282942; });
(void)({ const Value t282943 = get(self, NM(388), SITE(190244)); ({ const Value t282944[] = {x_114867, say6_114884, Value(0.4)}; invoke(t282943, NM(4262), SITE(190245), t282944, uint32_t(3)); }); });
return undefined;
}
// see2 178335
Value w21515(const Call& c) { (void)c;     Value G21_114997 = c[0]; Value m3_114998 = c[1]; Value t_114999 = c[2]; Value u_115000 = c[3]; 
return made(SHAPE(2954), {listed({Value(function(w21516, "", 1, {G21_114997, m3_114998, u_115000}, 2))}), listed({Value(function(w21517, "", 1, {G21_114997, m3_114998, t_114999}, 2))})});
}
// live 179007
Value w21617(const Call& c) { (void)c;      
return undefined;
}
// box 179301
Value w21651(const Call& c) { Globals& G = *now_; (void)c;     Value v_115460 = c[0]; Value d_115461 = c[1]; 
Value l_115462 = ({ const Value t284201 = G.lot3_6175; ({ const Value t284202[] = {made(SHAPE(1538), {d_115461})}; invoke(t284201, NM(983), SITE(191091), t284202, uint32_t(1)); }); }); Value e_115463 = ({ const Value t284203 = G.lot3_6175; ({ const Value t284204[] = {l_115462}; invoke(t284203, NM(76), SITE(191092), t284204, uint32_t(1)); }); }); double m3_115464 = (num(e_115463) / 2.0);
return listed({Value(({ double t284206 = ((m3_115464 - (num(v_115460) / 2.0)) - 0.4); Jmin(Jmin((-2.4), t284206), (({ Value t284205 = get(element(l_115462, 0.0), NM(265), SITE(191093)); (num(t284205) - (num(v_115460) / 2.0)); }) - 0.4)); })), Value(({ Value t284210 = add(e_115463, Value(2.4)); double t284211 = ((m3_115464 + (num(v_115460) / 2.0)) + 0.4); Jmax(Jmax(num(t284210), t284211), num(add(({ Value t284209 = get(({ const Value t284207 = l_115462; ({ const Value t284208[] = {Value((-1.0))}; invoke(t284207, NM(54), SITE(191094), t284208, uint32_t(1)); }); }), NM(265), SITE(191095)); add(t284209, Value((num(v_115460) / 2.0))); }), Value(0.4)))); }))});
}
// truck2 179428
Value w21674(const Call& c) { Globals& G = *now_; (void)c;     Value p_115547 = c[0]; Value o_115548 = c[1]; 
const Value t284435 = o_115548; needObject(t284435); Value lift6_115549 = get(t284435, NM(839), SITE(191232)); Value roll5_115550 = get(t284435, NM(574), SITE(191233)); Value Y_115551 = TX(17520);
(void)({ const Value t284436 = p_115547; ({ const Value t284437[] = {Value(3.1), Value(3.4), Value(0.55), Value(0.1)}; invoke(t284436, NM(341), SITE(191234), t284437, uint32_t(4)); }); });
(void)({ const Value t284438 = p_115547; ({ const Value t284439[] = {Value(0.2), Value(0.56), Value(5.2), Value(0.16), TX(17521)}; invoke(t284438, NM(158), SITE(191235), t284439, uint32_t(5)); }); });
(void)({ const Value t284440 = p_115547; ({ const Value t284441[] = {listed({listed({Value(0.35), Value(0.55)}), listed({Value((-0.15)), add(lift6_115549, Value(0.04))}), listed({Value(((-num(get(G.TRUCK2_6182, NM(627), SITE(191236)))) + 0.32)), Value((num(lift6_115549) - 0.02))})}), TX(1747), Value(0.1)}; invoke(t284440, NM(285), SITE(191237), t284441, uint32_t(3)); }); });
(void)({ const Value t284442 = p_115547; ({ const Value t284443[] = {Value(((-num(get(G.TRUCK2_6182, NM(627), SITE(191238)))) - 0.36)), Value((num(lift6_115549) - 0.07)), Value(0.7), Value(0.07), TX(17522)}; invoke(t284442, NM(158), SITE(191239), t284443, uint32_t(5)); }); });
(void)({ const Value t284444 = p_115547; ({ const Value t284445[] = {listed({listed({Value(((-num(get(G.TRUCK2_6182, NM(627), SITE(191240)))) + 0.28)), lift6_115549}), listed({Value(((-num(get(G.TRUCK2_6182, NM(627), SITE(191241)))) + 0.36)), add(lift6_115549, Value(0.2))}), listed({Value(((-num(get(G.TRUCK2_6182, NM(627), SITE(191242)))) + 0.42)), add(lift6_115549, Value(0.18))}), listed({Value(((-num(get(G.TRUCK2_6182, NM(627), SITE(191243)))) + 0.36)), Value((num(lift6_115549) - 0.05))})}), TX(17522)}; invoke(t284444, NM(254), SITE(191244), t284445, uint32_t(2)); }); });
(void)({ const Value t284446 = p_115547; ({ const Value t284447[] = {listed({listed({Value(((-num(get(G.TRUCK2_6182, NM(627), SITE(191245)))) - 0.28)), lift6_115549}), listed({Value(((-num(get(G.TRUCK2_6182, NM(627), SITE(191246)))) - 0.37)), add(lift6_115549, Value(0.16))}), listed({Value(((-num(get(G.TRUCK2_6182, NM(627), SITE(191247)))) - 0.42)), add(lift6_115549, Value(0.14))}), listed({Value(((-num(get(G.TRUCK2_6182, NM(627), SITE(191248)))) - 0.36)), Value((num(lift6_115549) - 0.05))})}), TX(17522)}; invoke(t284446, NM(254), SITE(191249), t284447, uint32_t(2)); }); });
(void)({ const Value t284448 = p_115547; ({ const Value t284449[] = {TX(17523), Y_115551}; invoke(t284448, NM(248), SITE(191250), t284449, uint32_t(2)); }); });
(void)({ const Value t284450 = p_115547; ({ const Value t284451[] = {listed({listed({Value(0.06), Value(0.86)}), listed({Value(3.4), Value(0.86)})}), TX(17524), Value(0.02)}; invoke(t284450, NM(204), SITE(191251), t284451, uint32_t(3)); }); });
for (Walk t284452(listed({listed({Value(0.5), Value(0.72)}), listed({Value(2.02), Value(0.62)}), listed({Value(2.7), Value(0.62)})})); t284452.next();) { const Value t284453 = listOf(t284452.now()); Value a2_115557 = element(t284453, 0.0); Value w_115558 = element(t284453, 1.0);
{
(void)({ const Value t284454 = p_115547; ({ const Value t284455[] = {a2_115557, Value(0.92), w_115558, Value(0.38), TX(17525), TX(17526), Value(0.02), Value(0.012)}; invoke(t284454, NM(158), SITE(191252), t284455, uint32_t(8)); }); });
(void)({ const Value t284456 = p_115547; ({ const Value t284457[] = {Value((num(add(a2_115557, Value((num(w_115558) / 2.0)))) - 0.06)), Value(1.18), Value(0.12), Value(0.03), TX(17527), Value(0.0)}; invoke(t284456, NM(158), SITE(191253), t284457, uint32_t(6)); }); });
}
}
(void)({ const Value t284458 = p_115547; ({ const Value t284459[] = {TX(17528), TX(17529), Value(0.0)}; invoke(t284458, NM(248), SITE(191254), t284459, uint32_t(3)); }); });
(void)({ const Value t284460 = p_115547; ({ const Value t284461[] = {listed({listed({Value(2.75), Value(1.36)}), listed({Value(2.75), Value(1.85)})}), TX(1747), Value(0.14)}; invoke(t284460, NM(285), SITE(191255), t284461, uint32_t(3)); }); });
(void)({ const Value t284462 = p_115547; ({ const Value t284463[] = {listed({listed({Value(2.85), Value(1.42)}), listed({Value(0.15), Value(2.42)})}), TX(6291), Value(0.17)}; invoke(t284462, NM(285), SITE(191256), t284463, uint32_t(3)); }); });
(void)({ const Value t284464 = p_115547; ({ const Value t284465[] = {listed({listed({Value(1.5), Value(1.9)}), listed({Value(2.35), Value(1.4)})}), TX(5817), Value(0.09)}; invoke(t284464, NM(285), SITE(191257), t284465, uint32_t(3)); }); });
(void)({ const Value t284466 = p_115547; ({ const Value t284467[] = {Value(0.15), Value(2.42), Value(0.1), TX(1747)}; invoke(t284466, NM(143), SITE(191258), t284467, uint32_t(4)); }); });
(void)({ const Value t284468 = p_115547; ({ const Value t284469[] = {listed({listed({Value(0.1), Value(2.4)}), listed({Value(0.1), Value(1.72)})}), TX(4610), Value(0.022)}; invoke(t284468, NM(204), SITE(191259), t284469, uint32_t(3)); }); });
(void)({ const Value t284470 = p_115547; ({ const Value t284471[] = {Value(0.12), Value(1.64), Value(0.07), Value((-2.6)), Value(1.2), TX(6291), Value(0.035)}; invoke(t284470, NM(196), SITE(191260), t284471, uint32_t(7)); }); });
(void)({ const Value t284472 = p_115547; ({ const Value t284473[] = {Value(2.98), Value(1.36), Value(0.4), Value(0.28), TX(5817), Value(1.0), Value(0.04)}; invoke(t284472, NM(158), SITE(191261), t284473, uint32_t(7)); }); });
(void)({ const Value t284474 = p_115547; ({ const Value t284475[] = {TX(17530), Y_115551}; invoke(t284474, NM(248), SITE(191262), t284475, uint32_t(2)); }); });
(void)({ const Value t284476 = p_115547; ({ const Value t284477[] = {TX(17531), TX(17532)}; invoke(t284476, NM(248), SITE(191263), t284477, uint32_t(2)); }); });
(void)({ const Value t284478 = p_115547; ({ const Value t284479[] = {listed({listed({Value(3.68), Value(0.7)}), listed({Value(3.68), Value(1.46)}), listed({Value(4.98), Value(1.46)}), listed({Value(4.98), Value(0.74)})}), TX(17533), Value(0.018)}; invoke(t284478, NM(204), SITE(191264), t284479, uint32_t(3)); }); });
(void)({ const Value t284480 = p_115547; ({ const Value t284481[] = {Value(3.78), Value(1.26), Value(0.16), Value(0.04), TX(4581), Value(0.0)}; invoke(t284480, NM(158), SITE(191265), t284481, uint32_t(6)); }); });
(void)({ const Value t284482 = p_115547; ({ const Value t284483[] = {TX(17534), Value(4.4), Value(1.2), Value(0.19), TX(17535)}; invoke(t284482, NM(153), SITE(191266), t284483, uint32_t(5)); }); });
(void)({ const Value t284484 = p_115547; ({ const Value t284485[] = {TX(17536), Value(4.4), Value(1.03), Value(0.11), TX(17535), TX(11), Value(600.0)}; invoke(t284484, NM(153), SITE(191267), t284485, uint32_t(7)); }); });
(void)({ const Value t284486 = p_115547; ({ const Value t284487[] = {TX(17537), TX(17529), Value(0.0)}; invoke(t284486, NM(248), SITE(191268), t284487, uint32_t(3)); }); });
(void)({ const Value t284488 = p_115547; ({ const Value t284489[] = {Value(5.95), Value(0.5), Value(0.46), Value(0.2), TX(6291), Value(1.0), Value(0.03)}; invoke(t284488, NM(158), SITE(191269), t284489, uint32_t(7)); }); });
(void)({ const Value t284490 = p_115547; ({ const Value t284491[] = {Value(6.16), Value(0.86), Value(0.13), Value(0.2), (truthy(get(o_115548, NM(73), SITE(191270))) ? TX(17538) : TX(4747)), Value(1.0), Value(0.03)}; invoke(t284490, NM(158), SITE(191271), t284491, uint32_t(7)); }); });
(void)({ const Value t284492 = p_115547; ({ const Value t284493[] = {Value(5.72), Value(1.22), Value(0.34), Value(0.05), TX(17539), Value(0.0)}; invoke(t284492, NM(158), SITE(191272), t284493, uint32_t(6)); }); });
(void)({ const Value t284494 = p_115547; ({ const Value t284495[] = {Value(3.52), Value(2.38), Value(1.1), Value(0.05), TX(5817)}; invoke(t284494, NM(158), SITE(191273), t284495, uint32_t(5)); }); });
(void)({ const Value t284496 = p_115547; ({ const Value t284497[] = {TX(17540), TX(17541)}; invoke(t284496, NM(248), SITE(191274), t284497, uint32_t(2)); }); });
(void)({ const Value t284498 = p_115547; ({ const Value t284499[] = {Value(0.0), Value(0.76), Value(0.06), Value(0.22), (truthy(get(o_115548, NM(73), SITE(191275))) ? TX(6023) : TX(4097)), Value(0.0)}; invoke(t284498, NM(158), SITE(191276), t284499, uint32_t(6)); }); });
(void)f21675(get(G.TRUCK2_6182, NM(758), SITE(191277)), Value(1.0), p_115547, roll5_115550);
(void)f21675(get(G.TRUCK2_6182, NM(387), SITE(191278)), undefined, p_115547, roll5_115550);
return undefined;
}
// draw 180129
Value w21746(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t285434 = self; needObject(t285434); Value x_115838 = get(t285434, NM(7), SITE(192112)); Value w_115839 = get(t285434, NM(4), SITE(192113)); Value h4_115840 = get(t285434, NM(203), SITE(192114)); Value L5_115841 = get(t285434, NM(192), SITE(192115)); Value pd_115842 = get(t285434, NM(4069), SITE(192116)); Value C7_115843 = get(self, NM(1455), SITE(192117)); Value P15_115844 = get(L5_115841, NM(2857), SITE(192118)); Value V5_115845 = made(SHAPE(2146), {({ double t285436 = ({ Value t285435 = get(P15_115844, NM(7), SITE(192119)); (num(t285435) * num(get(C7_115843, NM(78), SITE(192120)))); }); add(Value(t285436), get(C7_115843, NM(7), SITE(192121))); }), ({ double t285438 = ({ Value t285437 = get(P15_115844, NM(8), SITE(192122)); (num(t285437) * num(get(C7_115843, NM(78), SITE(192123)))); }); add(Value(t285438), get(C7_115843, NM(8), SITE(192124))); }), Value(({ Value t285439 = get(P15_115844, NM(4), SITE(192125)); (num(t285439) * num(get(C7_115843, NM(78), SITE(192126)))); })), Value(({ Value t285440 = get(P15_115844, NM(203), SITE(192127)); (num(t285440) * num(get(C7_115843, NM(78), SITE(192128)))); }))});
(void)({ const Value t285441 = x_115838; ({ const Value t285442[] = {pd_115842, Value(0.0), Value(0.0), pd_115842, Value(0.0), Value(0.0)}; invoke(t285441, NM(577), SITE(192129), t285442, uint32_t(6)); }); });
(void)({ const double t285443 = 1.0; set(x_115838, NM(30), Value(t285443), SITE(192130)); t285443; });
(void)({ const Value t285444 = TX(110); set(x_115838, NM(238), t285444, SITE(192131)); t285444; });
(void)({ const Value t285445 = TX(17621); set(x_115838, NM(27), t285445, SITE(192132)); t285445; });
(void)({ const Value t285446 = x_115838; ({ const Value t285447[] = {Value(0.0), Value(0.0), w_115839, h4_115840}; invoke(t285446, NM(46), SITE(192133), t285447, uint32_t(4)); }); });
(void)({ const Value t285448 = V5_115845; set(self, NM(570), t285448, SITE(192134)); t285448; });
(void)({ const Value t285449 = x_115838; invoke(t285449, NM(35), SITE(192135), nullptr, uint32_t(0)); });
(void)({ const Value t285450 = x_115838; invoke(t285450, NM(180), SITE(192136), nullptr, uint32_t(0)); });
(void)({ const Value t285451 = x_115838; ({ const Value t285452[] = {Value(0.0), Value(0.0), w_115839, get(L5_115841, NM(571), SITE(192137))}; invoke(t285451, NM(245), SITE(192138), t285452, uint32_t(4)); }); });
(void)({ const Value t285453 = x_115838; invoke(t285453, NM(317), SITE(192139), nullptr, uint32_t(0)); });
(void)({ const Value t285454 = x_115838; invoke(t285454, NM(180), SITE(192140), nullptr, uint32_t(0)); });
(void)({ const Value t285455 = x_115838; ({ const Value t285456[] = {get(V5_115845, NM(7), SITE(192141)), get(V5_115845, NM(8), SITE(192142)), get(V5_115845, NM(4), SITE(192143)), get(V5_115845, NM(203), SITE(192144))}; invoke(t285455, NM(245), SITE(192145), t285456, uint32_t(4)); }); });
(void)({ const Value t285457 = x_115838; invoke(t285457, NM(317), SITE(192146), nullptr, uint32_t(0)); });
Value s2_115846 = get(self, NM(745), SITE(192147));
if (truthy(({ const bool t285458 = less(get(s2_115846, NM(787), SITE(192148)), Value(0.5), 0); !t285458 ? Value(t285458) : get(s2_115846, NM(87), SITE(192149)); }))) {
(void)({ const Value t285459 = self; ({ const Value t285460[] = {get(s2_115846, NM(87), SITE(192150)), V5_115845, ({ const Value t285461 = get(s2_115846, NM(4322), SITE(192151)); !t285461.none() ? t285461 : Value(0.0); })}; invoke(t285459, NM(1358), SITE(192152), t285460, uint32_t(3)); }); });
} else {
(void)({ const Value t285462 = self; ({ const Value t285463[] = {get(s2_115846, NM(1098), SITE(192153)), V5_115845, (({ Value t285464 = get(s2_115846, NM(1098), SITE(192155)); equal(t285464, get(self, NM(132), SITE(192156))); }) ? get(self, NM(153), SITE(192154)) : Value(0.0))}; invoke(t285462, NM(1358), SITE(192157), t285463, uint32_t(3)); }); });
}
if (less(get(s2_115846, NM(787), SITE(192158)), Value(1.0), 0)) {
(void)({ const Value t285465 = self; ({ const Value t285466[] = {get(s2_115846, NM(787), SITE(192159)), V5_115845}; invoke(t285465, NM(1013), SITE(192160), t285466, uint32_t(2)); }); });
}
(void)({ const Value t285467 = self; ({ const Value t285468[] = {V5_115845}; invoke(t285467, NM(296), SITE(192161), t285468, uint32_t(1)); }); });
(void)({ const Value t285469 = x_115838; invoke(t285469, NM(40), SITE(192162), nullptr, uint32_t(0)); });
(void)({ const Value t285470 = x_115838; invoke(t285470, NM(35), SITE(192163), nullptr, uint32_t(0)); });
(void)({ const Value t285471 = x_115838; invoke(t285471, NM(180), SITE(192164), nullptr, uint32_t(0)); });
(void)({ const Value t285472 = x_115838; ({ const Value t285473[] = {Value(0.0), Value(0.0), w_115839, get(L5_115841, NM(571), SITE(192165))}; invoke(t285472, NM(245), SITE(192166), t285473, uint32_t(4)); }); });
(void)({ const Value t285474 = x_115838; invoke(t285474, NM(317), SITE(192167), nullptr, uint32_t(0)); });
(void)({ const Value t285475 = x_115838; ({ const Value t285476[] = {get(C7_115843, NM(7), SITE(192168)), get(C7_115843, NM(8), SITE(192169))}; invoke(t285475, NM(201), SITE(192170), t285476, uint32_t(2)); }); });
(void)({ const Value t285477 = x_115838; ({ const Value t285478[] = {get(C7_115843, NM(78), SITE(192171)), get(C7_115843, NM(78), SITE(192172))}; invoke(t285477, NM(176), SITE(192173), t285478, uint32_t(2)); }); });
(void)({ const Value t285479 = x_115838; ({ const Value t285480[] = {get(({ const Value t285481 = self; ({ const Value t285482[] = {TX(1435)}; invoke(t285481, NM(4327), SITE(192174), t285482, uint32_t(1)); }); }), NM(160), SITE(192175)), Value(0.0), Value(0.0), w_115839, get(L5_115841, NM(571), SITE(192176))}; invoke(t285479, NM(47), SITE(192177), t285480, uint32_t(5)); }); });
(void)({ const Value t285483 = self; invoke(t285483, NM(3350), SITE(192178), nullptr, uint32_t(0)); });
(void)({ const Value t285484 = self; invoke(t285484, NM(2171), SITE(192179), nullptr, uint32_t(0)); });
(void)({ const Value t285485 = self; invoke(t285485, NM(4328), SITE(192180), nullptr, uint32_t(0)); });
(void)({ const Value t285486 = x_115838; invoke(t285486, NM(40), SITE(192181), nullptr, uint32_t(0)); });
(void)({ const Value t285487 = x_115838; ({ const Value t285488[] = {get(({ const Value t285489 = self; ({ const Value t285490[] = {TX(1012)}; invoke(t285489, NM(4327), SITE(192182), t285490, uint32_t(1)); }); }), NM(160), SITE(192183)), Value(0.0), Value((num(get(L5_115841, NM(571), SITE(192184))) - 2.0)), w_115839, Value(((num(h4_115840) - num(get(L5_115841, NM(571), SITE(192185)))) + 2.0))}; invoke(t285487, NM(47), SITE(192186), t285488, uint32_t(5)); }); });
(void)({ const Value t285491 = self; invoke(t285491, NM(2359), SITE(192187), nullptr, uint32_t(0)); });
(void)({ const Value t285492 = self; invoke(t285492, NM(1473), SITE(192188), nullptr, uint32_t(0)); });
(void)({ const Value t285493 = self; invoke(t285493, NM(287), SITE(192189), nullptr, uint32_t(0)); });
return undefined;
}
// function 180572
Value w21814(const Call& c) { (void)c;     Value k_116183 = c[0]; 
return listed({k_116183, listed({TX(17707), TX(2619)})});
}
// make6 180741
Value f21836(Value w_116225, double d_116224, double h4_116226) { 
Value c2_116228 = ({ const Value t286301 = global(NM(5), SITE(192798)); ({ const Value t286302[] = {TX(19)}; invoke(t286301, NM(41), SITE(192799), t286302, uint32_t(1)); }); });
(void)({ const double t286303 = Jround((num(w_116225) * d_116224)); set(c2_116228, NM(29), Value(t286303), SITE(192800)); t286303; });
(void)({ const double t286304 = Jround((h4_116226 * d_116224)); set(c2_116228, NM(42), Value(t286304), SITE(192801)); t286304; });
return c2_116228;
}
// mid4 181432
Value w21925(const Call& c) { Globals& G = *now_; (void)c;     Value q2_116614 = c[0]; 
return Value((num(({ Value t287290 = get(({ Value t287288 = G.ART_1027; element(t287288, get(q2_116614, NM(141), SITE(193472))); }), NM(703), SITE(193473)); add(t287290, get(({ Value t287289 = G.ART_1027; element(t287289, get(q2_116614, NM(141), SITE(193474))); }), NM(752), SITE(193475))); })) / 2.0));
}
// rain 181437
Value w21927(const Call& c) { Globals& G = *now_; (void)c;     Value p_116621 = c[0]; Value t_116622 = c[1]; Value w_116623 = c[2]; Value h4_116624 = c[3]; Value n3_116625 = c[4]; Value t287301 = c[5]; if (t287301.undef()) t287301 = Value(0.0); Value seed2_116626 = t287301; 
Value x_116627 = get(p_116621, NM(7), SITE(193482));
(void)({ const Value t287302 = TX(17804); set(x_116627, NM(179), t287302, SITE(193483)); t287302; });
(void)({ const Value t287305 = ({ const Value t287303 = p_116621; ({ const Value t287304[] = {Value(0.011)}; invoke(t287303, NM(4), SITE(193484), t287304, uint32_t(1)); }); }); set(x_116627, NM(183), t287305, SITE(193485)); t287305; });
(void)({ const Value t287306 = x_116627; invoke(t287306, NM(180), SITE(193486), nullptr, uint32_t(0)); });
{ double i_116628 = 0.0;
for (; less(Value(i_116628), n3_116625, 0); (i_116628 = (i_116628 + 1.0))) {
{
const Value t287308 = listOf(f62(t_116622, Value(1.5), Value(i_116628), seed2_116626)); Value u_116629 = element(t287308, 0.0); Value r_116630 = element(t287308, 1.0); double a2_116631 = ({ Value t287310 = ({ const Value t287309[] = {Value(1.0)}; call(r_116630, undefined, t287309, uint32_t(1)); }); (num(t287310) * num(add(w_116623, Value(0.5)))); }); Value y_116632 = ({ const Value t287311[] = {add(h4_116624, Value(0.2)), Value(((-0.3) * num(({ const Value t287312[] = {Value(2.0)}; call(r_116630, undefined, t287312, uint32_t(1)); })))), u_116629}; call(G.mix38_6265, undefined, t287311, uint32_t(3)); });
(void)({ const Value t287313 = x_116627; ({ const Value t287314[] = {Value(a2_116631), y_116632}; invoke(t287313, NM(187), SITE(193487), t287314, uint32_t(2)); }); });
(void)({ const Value t287315 = x_116627; ({ const Value t287316[] = {Value((a2_116631 - 0.035)), ({ Value t287318 = add(y_116632, Value(0.17)); add(t287318, Value((0.08 * num(({ const Value t287317[] = {Value(3.0)}; call(r_116630, undefined, t287317, uint32_t(1)); }))))); })}; invoke(t287315, NM(186), SITE(193488), t287316, uint32_t(2)); }); });
}
} }
(void)({ const Value t287319 = x_116627; invoke(t287319, NM(184), SITE(193489), nullptr, uint32_t(0)); });
return undefined;
}
// board9 181567
Value w21947(const Call& c) { Globals& G = *now_; (void)c;     Value p_116738 = c[0]; Value w_116739 = c[1]; Value h4_116740 = c[2]; Value t287535 = c[3]; if (t287535.undef()) t287535 = Value(0.0); Value y_116741 = t287535; 
(void)({ const Value t287536 = p_116738; ({ const Value t287537[] = {Value((-0.05)), Value((num(y_116741) - 0.05)), add(w_116739, Value(0.1)), add(h4_116740, Value(0.1)), TX(17850), Value(0.0)}; invoke(t287536, NM(158), SITE(193561), t287537, uint32_t(6)); }); });
{ double i_116742 = 0.0;
for (; ({ double t287539 = (i_116742 * 0.19); less(Value(t287539), add(h4_116740, Value(0.1)), 0); }); (i_116742 = (i_116742 + 1.0))) {
{
(void)({ const Value t287540 = p_116738; ({ const Value t287541[] = {listed({listed({Value(0.0), add(y_116741, Value((i_116742 * 0.19)))}), listed({w_116739, add(y_116741, Value((i_116742 * 0.19)))})}), TX(17851), Value(0.004)}; invoke(t287540, NM(204), SITE(193562), t287541, uint32_t(3)); }); });
{ double n3_116743 = 0.0;
for (; (n3_116743 < 9.0); (n3_116743 = (n3_116743 + 1.0))) {
{
double a2_116744 = (num(({ const Value t287543[] = {Value(i_116742), Value(n3_116743)}; call(G.hash_264, undefined, t287543, uint32_t(2)); })) * num(w_116739)); Value b_116745 = ({ Value t287545 = add(add(y_116741, Value((i_116742 * 0.19))), Value(0.02)); add(t287545, Value((0.15 * num(({ const Value t287544[] = {Value(i_116742), Value(n3_116743), Value(2.0)}; call(G.hash_264, undefined, t287544, uint32_t(3)); }))))); });
(void)({ const Value t287546 = p_116738; ({ const Value t287547[] = {listed({listed({Value(a2_116744), b_116745}), listed({Value(((a2_116744 + 0.1) + (0.2 * num(({ const Value t287548[] = {Value(i_116742), Value(n3_116743), Value(3.0)}; call(G.hash_264, undefined, t287548, uint32_t(3)); }))))), add(b_116745, Value(0.004))})}), TX(17852), Value(0.0025)}; invoke(t287546, NM(204), SITE(193563), t287547, uint32_t(3)); }); });
}
} }
}
} }
return undefined;
}
// heardpump 181890
Value w21994(const Call& c) { Globals& G = *now_; (void)c;     Value q2_116875 = c[0]; 
return made(SHAPE(3007), {Value(10.6), Value(7.6), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER5_6290, listed({listed({Value(0.4), TX(14538), Value((-5.0)), Value(0.3)}), listed({Value(1.0), TX(14539), Value((-6.0)), Value(0.3)}), listed({Value(5.6), TX(14540), Value((-5.0)), Value(0.3)}), listed({Value(3.0), TX(4995), Value((-13.0)), Value(0.9), Value(0.6)})}), Value(function(w21995, "back", 3, {q2_116875}, 2)), Value(function(w21996, "live", 2, {q2_116875}, 2))});
}
// live 182173
Value w22040(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_117001 = c.fn->held_()[0];  Value p_117002 = c[0]; Value t_117003 = c[1]; 
(void)({ const Value t288232[] = {p_117002, get(q2_117001, NM(1023), SITE(193861)), Value(7.0)}; call(G.auto_6277, undefined, t288232, uint32_t(3)); });
Value u_117004 = ({ const Value t288233[] = {Value((num(t_117003) / 3.0))}; call(G.clamp60_6264, undefined, t288233, uint32_t(1)); }); Value x_117005 = ({ const Value t288234[] = {Value((-1.1)), Value(2.1), u_117004}; call(G.mix38_6265, undefined, t288234, uint32_t(3)); }); double tilt2_117006 = (less(t_117003, Value(3.0), 0) ? 0.32 : (0.32 * (1.0 - num(({ const Value t288235[] = {t_117003, Value(3.0), Value(3.25)}; call(G.st5_6220, undefined, t288235, uint32_t(3)); })))));
(void)({ const Value t288236[] = {p_117002, Value((num(x_117005) - 0.72)), TX(17940), ({ Obj* t288237 = object(3); t288237->put(NM(153), t_117003); t288237->put(NM(145), Value(1.0)); copyInto(t288237, (less(t_117003, Value(3.0), 0) ? made(SHAPE(3017), {Value((num(x_117005) * 4.8)), Value(1.0), made(SHAPE(682), {listed({Value(0.4), Value((-0.34))}), listed({Value(0.36), Value((-0.36))}), Value(0.12)})}) : (less(t_117003, Value(5.8), 0) ? made(SHAPE(1009), {made(SHAPE(1579), {listed({Value((0.46 + ({ double t288239 = (0.05 * num(({ const Value t288238[] = {Value((num(t_117003) * 9.0))}; call(G.sin9_6268, undefined, t288238, uint32_t(1)); }))); (t288239 * (less(t_117003, Value(4.5), 1) ? 1.0 : 0.0)); }))), Value(((-0.5) + ({ double t288241 = (0.1 * num(({ const Value t288240[] = {Value((num(t_117003) * 6.0))}; call(G.sin9_6268, undefined, t288240, uint32_t(1)); }))); (t288241 * (less(t_117003, Value(4.5), 1) ? 1.0 : 0.0)); })))}), listed({Value(0.3), Value((-0.4))}), Value(0.24), Value(0.15)})}) : made(SHAPE(1009), {made(SHAPE(1568), {listed({({ const Value t288242[] = {Value(0.4), Value(0.46), ({ const Value t288243[] = {t_117003, Value(5.8), Value(6.3)}; call(G.st5_6220, undefined, t288243, uint32_t(3)); })}; call(G.mix38_6265, undefined, t288242, uint32_t(3)); }), ({ const Value t288244[] = {Value((-0.4)), Value(0.0), ({ const Value t288245[] = {t_117003, Value(5.8), Value(6.3)}; call(G.st5_6220, undefined, t288245, uint32_t(3)); })}; call(G.mix38_6265, undefined, t288244, uint32_t(3)); })}), listed({Value(0.1), Value((-0.44))}), Value((-0.05))})})))); Value{t288237}; })}; call(G.man2_6273, undefined, t288236, uint32_t(4)); });
(void)({ const Value t288246 = p_117002; ({ const Value t288247[] = {x_117005, Value(0.02), Value(function(w22041, "", 1, {}, 2)), Value(tilt2_117006)}; invoke(t288246, NM(419), SITE(193862), t288247, uint32_t(4)); }); });
return undefined;
}
// function 182463
Value w22090(const Call& c) { Globals& G = *now_; (void)c;   const Value t_117127 = c.fn->held_()[0];  Value x_117131 = c[0]; Value k_117132 = c[1]; 
return ({ double t288652 = (num(k_117132) * 0.84); f945(x_117131, TX(1335), Value(0.0), Value(0.0), Value(t288652), made(SHAPE(3027), {t_117127, Value((-1.0)), Value(function(w22091, "tint", 1, {}, 2)), Value(3.0), Value(({ double t288651 = (0.5 * num(({ const Value t288649[] = {t_117127, Value(2.2), Value(3.0)}; call(G.st5_6220, undefined, t288649, uint32_t(3)); }))); (t288651 * (1.0 - num(({ const Value t288650[] = {t_117127, Value(5.0), Value(6.0)}; call(G.st5_6220, undefined, t288650, uint32_t(3)); })))); })), Value(1.2)})); });
}
// function 182547
Value w22105(const Call& c) { Globals& G = *now_; (void)c;   Box* i_117165 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_117166 = c[0]; 
return ({ const Value t288773[] = {p3_117166, Value((0.18 + (0.034 * num(i_117165->v))))}; call(G.spanner_1921, undefined, t288773, uint32_t(2)); });
}
// X 182775
Value w22144(const Call& c) { (void)c;   const Value P15_117267 = c.fn->held_()[0]; const Value cx_117264 = c.fn->held_()[1]; const double M7_117260 = num(c.fn->held_()[2]);  Value a2_117268 = c[0]; 
return Value((num(add(Value((num(a2_117268) - num(get(P15_117267, NM(160), SITE(194232))))), cx_117264)) * M7_117260));
}
// draw 182794
Value w22148(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(119), SITE(194247)))) {
(void)({ const Value t289092 = self; invoke(t289092, NM(4327), SITE(194248), nullptr, uint32_t(0)); });
}
Value E2_117285 = get(self, NM(469), SITE(194249)); Value x_117286 = get(self, NM(7), SITE(194250)); Value t_117287 = ({ const Value t289093 = self; invoke(t289093, NM(586), SITE(194251), nullptr, uint32_t(0)); }); Value p_117288 = ({ const Value t289094[] = {x_117286, get(self, NM(1379), SITE(194252))}; construct(G.Pen8_6261, t289094, uint32_t(2)); }); Value at18_117289 = Value(function(w22149, "at18", 1, {p_117288, self}, 2));
(void)({ const Value t289095 = x_117286; ({ const Value t289096[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t289095, NM(577), SITE(194253), t289096, uint32_t(6)); }); });
(void)({ const Value t289097 = x_117286; ({ const Value t289098[] = {get(self, NM(119), SITE(194254)), Value(0.0), Value(0.0)}; invoke(t289097, NM(47), SITE(194255), t289098, uint32_t(3)); }); });
(void)({ const Value t289099[] = {Value(function(w22150, "", 1, {E2_117285, t_117287}, 2))}; call(at18_117289, undefined, t289099, uint32_t(1)); });
if (truthy(lengthOf(get(get(self, NM(832), SITE(194256)), NM(1508), SITE(194257)), SITE(194258)))) {
(void)({ const Value t289100[] = {Value(function(w22151, "", 1, {self}, 2))}; call(at18_117289, undefined, t289100, uint32_t(1)); });
}
if (truthy(get(E2_117285, NM(910), SITE(194259)))) {
(void)({ const Value t289101 = self; ({ const Value t289102[] = {get(self, NM(242), SITE(194260)), ({ const Value t289103 = E2_117285; ({ const Value t289104[] = {t_117287}; invoke(t289103, NM(910), SITE(194261), t289104, uint32_t(1)); }); })}; invoke(t289101, NM(287), SITE(194262), t289102, uint32_t(2)); }); });
}
(void)({ const Value t289105 = TX(2010); set(x_117286, NM(238), t289105, SITE(194263)); t289105; });
(void)({ const Value t289106 = x_117286; ({ const Value t289107[] = {get(self, NM(242), SITE(194264)), Value(0.0), Value(0.0)}; invoke(t289106, NM(47), SITE(194265), t289107, uint32_t(3)); }); });
(void)({ const Value t289108 = TX(110); set(x_117286, NM(238), t289108, SITE(194266)); t289108; });
if (truthy(get(E2_117285, NM(520), SITE(194267)))) {
(void)({ const Value t289109[] = {Value(function(w22152, "", 1, {E2_117285, t_117287}, 2))}; call(at18_117289, undefined, t289109, uint32_t(1)); });
}
return undefined;
}
// function 183823
Value w22290(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_117733 = c.fn->held_()[0];  Value p2_117734 = c[0]; 
return ({ const Value t290265[] = {p2_117734, made(SHAPE(1003), {(less(a2_117733, Value(1.5), 0) ? TX(4130) : TX(17821))})}; call(G.mug_1923, undefined, t290265, uint32_t(2)); });
}
// function 184469
Value w22395(const Call& c) { Globals& G = *now_; (void)c;     Value p_118024 = c[0]; Value w_118025 = c[1]; Value h4_118026 = c[2]; 
(void)({ const Value t291068[] = {p_118024, w_118025, h4_118026, made(SHAPE(2968), {Value(0.36)})}; call(G.FAR13_6370, undefined, t291068, uint32_t(4)); });
(void)({ const Value t291069[] = {p_118024, Value(1.5), Value((num(h4_118026) - 0.16)), Value(0.5), Value(0.5)}; call(G.cloud_6329, undefined, t291069, uint32_t(5)); });
(void)({ const Value t291070 = p_118024; ({ const Value t291071[] = {Value(1.2), Value(((num(h4_118026) * 0.36) - 0.24)), Value(function(w22396, "", 1, {}, 2)), Value(0.0), Value(0.55)}; invoke(t291070, NM(419), SITE(195153), t291071, uint32_t(5)); }); });
return undefined;
}
// finger 184585
Value w22422(const Call& c) { Globals& G = *now_; (void)c;     Value q2_118105 = c[0]; 
return ({ const Value t291263[] = {Value(0.78), Value(0.0), Value(function(w22423, "", 3, {}, 2)), made(SHAPE(3092), {listed({Value(214.0), Value(214.0), Value(216.0)}), listed({listed({Value(0.5), TX(4211), Value((-8.0)), Value(0.5)}), listed({Value(1.4), TX(4686), Value((-16.0)), Value(0.5)})}), Value(function(w22424, "live", 3, {}, 2))})}; call(G.FLAT3_6361, undefined, t291263, uint32_t(4)); });
}
// live 184616
Value w22428(const Call& c) { Globals& G = *now_; (void)c;     Value p_118130 = c[0]; Value t_118131 = c[1]; Value q3_118132 = c[2]; 
if (less(({ Value t291342; t291342 = ({ const Value t291343 = get(q3_118132, NM(248), SITE(195277)); if (t291343.none()) goto L291341; get(t291343, NM(146), SITE(195278)); }); L291341: t291342; }), Value(20.0), 1)) {
{
(void)({ const Value t291344 = p_118130; ({ const Value t291345[] = {Value(0.8), Value(((num(get(q3_118132, NM(221), SITE(195279))) * 0.02) + 0.025)), Value(function(w22429, "", 1, {t_118131}, 2))}; invoke(t291344, NM(419), SITE(195280), t291345, uint32_t(3)); }); });
return undefined;
}
}
Value u_118133 = ({ const Value t291346[] = {q3_118132, t_118131, Value(0.6), Value(2.4)}; call(G.since_6367, undefined, t291346, uint32_t(4)); });
(void)({ double t291349 = (0.98 - (0.16 * num(u_118133))); double t291350 = ((num(get(q3_118132, NM(221), SITE(195281))) * 0.5) - 0.1); double t291351 = ((-0.12) + (0.02 * num(({ const Value t291347[] = {Value((num(t_118131) * 1.4))}; call(G.sin11_6321, undefined, t291347, uint32_t(1)); })))); f6601(p_118130, TX(243), Value(t291349), Value(t291350), Value(t291351), 1.0, ({ Obj* t291348 = object(2); copyInto(t291348, get(G.CUFF_6371, NM(2176), SITE(195282))); t291348->put(NM(145), Value((-1.0))); Value{t291348}; })); });
return undefined;
}
// function 184881
Value w22489(const Call& c) { Globals& G = *now_; (void)c;     Value p_118315 = c[0]; Value w_118316 = c[1]; Value h4_118317 = c[2]; 
(void)({ const Value t291784[] = {p_118315, w_118316, h4_118317, TX(18317), TX(18318)}; call(G.night10_6282, undefined, t291784, uint32_t(5)); });
for (Walk t291785(listed({listed({Value(0.12), TX(18321)}), listed({Value(1.42), TX(18322)})})); t291785.next();) { const Value t291786 = listOf(t291785.now()); Value a2_118318 = element(t291786, 0.0); Value c2_118319 = element(t291786, 1.0);
{
(void)({ const Value t291787 = p_118315; ({ const Value t291788[] = {Value((num(a2_118318) - 0.3)), Value((num(h4_118317) * 0.2)), Value(0.72), Value((num(h4_118317) * 0.4)), c2_118319}; invoke(t291787, NM(158), SITE(195488), t291788, uint32_t(5)); }); });
(void)({ const Value t291789 = p_118315; ({ const Value t291790[] = {listed({listed({Value((num(a2_118318) - 0.4)), Value((num(h4_118317) * 0.6))}), listed({add(a2_118318, Value(0.5)), Value((num(h4_118317) * 0.6))}), listed({add(a2_118318, Value(0.36)), Value((num(h4_118317) * 0.74))}), listed({Value((num(a2_118318) - 0.26)), Value((num(h4_118317) * 0.74))})}), TX(18324)}; invoke(t291789, NM(254), SITE(195489), t291790, uint32_t(2)); }); });
(void)({ const Value t291791 = p_118315; ({ const Value t291792[] = {a2_118318, Value((num(h4_118317) * 0.2)), Value(0.16), Value((num(h4_118317) * 0.26)), TX(18287)}; invoke(t291791, NM(158), SITE(195490), t291792, uint32_t(5)); }); });
}
}
(void)({ const Value t291793 = p_118315; ({ const Value t291794[] = {Value((-0.1)), Value((-0.1)), add(w_118316, Value(0.2)), Value((num(h4_118317) * 0.32)), TX(18233), Value(0.0)}; invoke(t291793, NM(158), SITE(195491), t291794, uint32_t(6)); }); });
return undefined;
}
// function 185063
Value w22524(const Call& c) { Globals& G = *now_; (void)c;   const Value who3_118425 = c.fn->held_()[0]; const Value a2_118426 = c.fn->held_()[1]; const Value o_118427 = c.fn->held_()[2];  Value p2_118428 = c[0]; 
return ({ const Value t292061[] = {p2_118428, Value(0.0), who3_118425, ({ Obj* t292062 = object(6); copyInto(t292062, ({ const Value t292063[] = {who3_118425}; call(G.LOOK8_6325, undefined, t292063, uint32_t(1)); })); t292062->put(NM(144), TX(69)); t292062->put(NM(153), Value((num(a2_118426) * 7.0))); t292062->put(NM(145), Value((less(a2_118426, Value(1.05), 0) ? 1.0 : (-1.0)))); t292062->put(NM(341), Value(0.0)); copyInto(t292062, o_118427); Value{t292062}; })}; call(G.man2_6273, undefined, t292061, uint32_t(4)); });
}
// function 185158
Value w22543(const Call& c) { Globals& G = *now_; (void)c;     Value p_118486 = c[0]; Value w_118487 = c[1]; Value h4_118488 = c[2]; 
(void)({ const Value t292193[] = {p_118486, Value((-0.1)), add(w_118487, Value(0.2)), add(h4_118488, Value(0.2)), TX(17436), Value(0.17)}; call(G.planks3_6294, undefined, t292193, uint32_t(6)); });
(void)({ const Value t292194 = p_118486; ({ const Value t292195[] = {Value((-0.1)), Value((num(h4_118488) * 0.94)), add(w_118487, Value(0.2)), Value(0.2), TX(17825), G.INK22_6318}; invoke(t292194, NM(158), SITE(195679), t292195, uint32_t(6)); }); });
return undefined;
}
// act 185318
Value w22578(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_118572 = c[0]; Value t_118573 = c[1]; Value who3_118574 = c[2]; Value a2_118575 = c[3]; Value t292412 = c[4]; if (t292412.undef()) t292412 = Value(object()); Value o_118576 = t292412; Value t292413 = c[5]; if (t292413.undef()) t292413 = Value(0.0); Value y_118577 = t292413; 
if ((!truthy(get(o_118576, NM(1807), SITE(195833))) && !truthy(({ const Value t292414 = self; ({ const Value t292415[] = {who3_118574}; invoke(t292414, NM(58), SITE(195834), t292415, uint32_t(1)); }); })))) {
return null;
}
Value on13_118578 = ({ const Value t292416 = self; ({ const Value t292417[] = {who3_118574, t_118573}; invoke(t292416, NM(2467), SITE(195835), t292417, uint32_t(2)); }); });
Value x_118579 = a2_118575; Value go4_118580 = Value(object());
if (truthy(({ const bool t292423 = ({ Value t292418 = get(o_118576, NM(1745), SITE(195836)); !equal(t292418, ({ 0.0; undefined; })); }); !t292423 ? Value(t292423) : ({ Value t292420; t292420 = ({ const Value t292421 = get(self, NM(151), SITE(195837)); if (t292421.none()) goto L292419; ({ const Value t292422[] = {who3_118574}; invoke(t292421, NM(58), SITE(195838), t292422, uint32_t(1)); }); }); L292419: t292420; }); }))) {
} else {
if ((({ Value t292424 = get(o_118576, NM(1745), SITE(195839)); !equal(t292424, ({ 0.0; undefined; })); }) && !truthy(get(self, NM(1794), SITE(195840))))) {
{
Value f3_118585 = element(get(self, NM(495), SITE(195841)), who3_118574);
if (equal(f3_118585, ({ 0.0; undefined; }))) {
return null;
}
if (!truthy(get(self, NM(562), SITE(195842)))) {
{
Value u_118586 = ({ const Value t292425[] = {Value(((num(t_118573) - num(f3_118585)) / 2.2))}; call(G.clamp61_6319, undefined, t292425, uint32_t(1)); }); double v_118587 = (1.0 - Jpow((1.0 - num(u_118586)), 2.0));
(void)(x_118579 = ({ const Value t292426[] = {get(o_118576, NM(1745), SITE(195843)), a2_118575, Value(v_118587)}; call(G.mix39_6320, undefined, t292426, uint32_t(3)); }));
if ((less(u_118586, Value(1.0), 0) && !truthy(get(o_118576, NM(756), SITE(195844))))) {
(void)(go4_118580 = made(SHAPE(3129), {Value(({ double t292427 = (num(x_118579) * 4.8); (t292427 * Jsign((num(a2_118575) - num(get(o_118576, NM(1745), SITE(195845)))))); })), Value((truthy(get(o_118576, NM(58), SITE(195846))) ? 1.0 : 0.0)), Value(Jsign((num(a2_118575) - num(get(o_118576, NM(1745), SITE(195847))))))}));
}
}
}
}
} else {
if (({ Value t292428 = get(o_118576, NM(1745), SITE(195848)); !equal(t292428, ({ 0.0; undefined; })); })) {
return null;
}
}
}
Value does_118581 = ({ Value t292430; t292430 = ({ const Value t292431 = get(self, NM(4337), SITE(195849)); if (t292431.none()) goto L292429; element(t292431, who3_118574); }); L292429: t292430; }); Value own9_118582 = element(G.DOES_6382, does_118581); Value pose4_118583 = (truthy(does_118581) ? ({ const Value t292435 = ({ Value t292433; t292433 = ({ const Value t292434 = own9_118582; if (t292434.none()) goto L292432; get(t292434, NM(144), SITE(195850)); }); L292432: t292433; }); truthy(t292435) ? t292435 : does_118581; }) : (truthy(on13_118578) ? ({ const Value t292438 = ({ const Value t292437 = get(o_118576, NM(1135), SITE(195851)); truthy(t292437) ? t292437 : ({ Value t292436 = G.SAY6_6381; element(t292436, get(o_118576, NM(144), SITE(195852))); }); }); truthy(t292438) ? t292438 : (truthy(get(o_118576, NM(756), SITE(195853))) ? TX(1368) : TX(67)); }) : get(o_118576, NM(144), SITE(195854)))); Value q2_118584 = ({ Obj* t292439 = object(7); copyInto(t292439, ({ const Value t292440[] = {who3_118574}; call(G.LOOK8_6325, undefined, t292440, uint32_t(1)); })); copyInto(t292439, o_118576); copyInto(t292439, (truthy(get(o_118576, NM(642), SITE(195855))) ? made(SHAPE(3130), {Value(0.0), TX(18608), Value(0.0)}) : Value(0.0))); t292439->put(NM(144), pose4_118583); t292439->put(NM(153), add(t_118573, Value((num(lengthOf(who3_118574, SITE(195856))) * 1.7)))); copyInto(t292439, own9_118582); copyInto(t292439, go4_118580); Value{t292439}; });
if (truthy(({ const Value t292441 = on13_118578; !truthy(t292441) ? t292441 : Value(equal(get(o_118576, NM(144), SITE(195857)), TX(1367))); }))) {
(void)({ const double t292442 = 0.0; set(q2_118584, NM(58), Value(t292442), SITE(195858)); t292442; });
}
if (truthy(get(o_118576, NM(1494), SITE(195859)))) {
(void)({ const Value t292443 = p_118572; ({ const Value t292444[] = {x_118579, Value(0.3), Value(0.3), Value(0.04)}; invoke(t292443, NM(341), SITE(195860), t292444, uint32_t(4)); }); });
}
(void)({ const Value t292445[] = {p_118572, x_118579, who3_118574, q2_118584, ({ const Value t292446 = y_118577; truthy(t292446) ? t292446 : Value((truthy(get(o_118576, NM(1494), SITE(195861))) ? 0.001 : 0.0)); })}; call(G.man2_6273, undefined, t292445, uint32_t(5)); });
if (truthy(get(o_118576, NM(642), SITE(195862)))) {
(void)({ const Value t292447[] = {p_118572, x_118579, y_118577, Value(function(w22579, "", 2, {o_118576}, 2))}; call(G.px2_6145, undefined, t292447, uint32_t(4)); });
}
return x_118579;
}
// constructor 185440
Value w22589(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_118628 = c[0]; Value app_118629 = c[1]; 
(void)({ const Value t292578 = el2_118628; set(self, NM(350), t292578, SITE(195996)); t292578; });
(void)({ const Value t292579 = app_118629; set(self, NM(3778), t292579, SITE(195997)); t292579; });
Value h4_118630 = get(app_118629, NM(261), SITE(195998)); Value b_118631 = ({ const Value t292582 = ({ const Value t292580 = global(NM(5), SITE(195999)); ({ const Value t292581[] = {TX(17392)}; invoke(t292580, NM(41), SITE(196000), t292581, uint32_t(1)); }); }); set(self, NM(113), t292582, SITE(196001)); t292582; });
(void)({ const Value t292583 = h4_118630; set(self, NM(203), t292583, SITE(196002)); t292583; });
(void)({ const Value t292584 = TX(18609); set(b_118631, NM(2522), t292584, SITE(196003)); t292584; });
(void)({ const Value t292585 = TX(18610); set(b_118631, NM(83), t292585, SITE(196004)); t292585; });
(void)({ const Value t292587 = ({ const Value t292586[] = {app_118629, TX(18611), Value(0.62)}; construct(G.StoryArt_6384, t292586, uint32_t(3)); }); set(self, NM(1505), t292587, SITE(196005)); t292587; });
(void)({ const double t292588 = (-1.0); set(get(get(self, NM(1505), SITE(196006)), NM(113), SITE(196007)), NM(4342), Value(t292588), SITE(196008)); t292588; });
(void)({ const Value t292589 = b_118631; ({ const Value t292590[] = {get(get(self, NM(1505), SITE(196009)), NM(113), SITE(196010))}; invoke(t292589, NM(2521), SITE(196011), t292590, uint32_t(1)); }); });
(void)({ const Value t292592 = ({ const Value t292591[] = {app_118629, TX(18612), Value(0.4)}; construct(G.StoryArt_6384, t292591, uint32_t(3)); }); set(self, NM(4118), t292592, SITE(196012)); t292592; });
(void)({ const bool t292593 = true; set(get(self, NM(4118), SITE(196013)), NM(1794), Value(t292593), SITE(196014)); t292593; });
(void)({ const Value t292596 = ({ const Value t292594 = b_118631; ({ const Value t292595[] = {TX(13775)}; invoke(t292594, NM(2542), SITE(196015), t292595, uint32_t(1)); }); }); set(self, NM(82), t292596, SITE(196016)); t292596; });
(void)({ const Value t292599 = ({ const Value t292597 = b_118631; ({ const Value t292598[] = {TX(18613)}; invoke(t292597, NM(2542), SITE(196017), t292598, uint32_t(1)); }); }); set(self, NM(2286), t292599, SITE(196018)); t292599; });
(void)({ const Value t292602 = ({ const Value t292600 = b_118631; ({ const Value t292601[] = {TX(18614)}; invoke(t292600, NM(2542), SITE(196019), t292601, uint32_t(1)); }); }); set(self, NM(209), t292602, SITE(196020)); t292602; });
(void)({ const Value t292605 = ({ const Value t292603 = b_118631; ({ const Value t292604[] = {TX(18615)}; invoke(t292603, NM(2542), SITE(196021), t292604, uint32_t(1)); }); }); set(self, NM(7), t292605, SITE(196022)); t292605; });
(void)({ const Value t292606 = b_118631; ({ const Value t292607[] = {TX(4678), Value(function(w22590, "", 1, {self}, 2))}; invoke(t292606, NM(2528), SITE(196023), t292607, uint32_t(2)); }); });
return self;
}
// next 185540
Value w22604(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(132), SITE(196200)))) {
return undefined;
}
Value q2_118663 = ({ const Value t292768 = get(self, NM(276), SITE(196201)); invoke(t292768, NM(272), SITE(196202), nullptr, uint32_t(0)); });
while (truthy(({ const Value t292769 = q2_118663; !truthy(t292769) ? t292769 : Value(equal(element(q2_118663, 0.0), TX(342))); }))) {
{
(void)({ const Value t292770 = self; ({ const Value t292771[] = {q2_118663}; invoke(t292770, NM(2161), SITE(196203), t292771, uint32_t(1)); }); });
(void)(q2_118663 = ({ const Value t292772 = get(self, NM(276), SITE(196204)); invoke(t292772, NM(272), SITE(196205), nullptr, uint32_t(0)); }));
}
}
if (!truthy(q2_118663)) {
return (truthy(get(self, NM(2196), SITE(196207))) ? ({ const Value t292773 = self; invoke(t292773, NM(1010), SITE(196206), nullptr, uint32_t(0)); }) : Value(0.0));
}
(void)({ const Value t292774 = self; ({ const Value t292775[] = {q2_118663}; invoke(t292774, NM(49), SITE(196208), t292775, uint32_t(1)); }); });
if (((!truthy(lengthOf(get(self, NM(276), SITE(196209)), SITE(196210))) && !truthy(get(self, NM(2196), SITE(196211)))) && !truthy(get(self, NM(556), SITE(196212))))) {
(void)({ const Value t292776 = self; ({ const Value t292777[] = {TX(13798)}; invoke(t292776, NM(1940), SITE(196213), t292777, uint32_t(1)); }); });
}
(void)({ const Value t292778 = self; invoke(t292778, NM(479), SITE(196214), nullptr, uint32_t(0)); });
return undefined;
}
// function 186124
Value w22721(const Call& c) { Globals& G = *now_; (void)c;   const Value p_119067 = c.fn->held_()[0]; const double X_119065 = num(c.fn->held_()[1]); const double gap3_119063 = num(c.fn->held_()[2]); const Value t_119068 = c.fn->held_()[3];  Value c2_119077 = c[0]; Value k_119078 = c[1]; 
if (truthy(c2_119077)) {
{
(void)({ const Value t293738[] = {p_119067, c2_119077, Value(({ double t293740 = ((X_119065 - 0.1) - (num(k_119078) * gap3_119063)); (t293740 - (num(({ const Value t293739[] = {c2_119077}; call(G.long3_6275, undefined, t293739, uint32_t(1)); })) / 2.0)); })), Value(1.0), made(SHAPE(3064), {Value(true)}), Value((f22718(add(k_119078, Value(3.0)), t_119068) - 0.06))}; call(G.auto_6277, undefined, t293738, uint32_t(6)); });
(void)({ const Value t293741[] = {p_119067, add(t_119068, Value((num(k_119078) * 0.7))), Value(({ double t293743 = ((X_119065 - 0.15) - (num(k_119078) * gap3_119063)); (t293743 - num(({ const Value t293742[] = {c2_119077}; call(G.long3_6275, undefined, t293742, uint32_t(1)); }))); })), Value(0.24), Value(2.0)}; call(G.steam3_6281, undefined, t293741, uint32_t(5)); });
}
}
return undefined;
}
// live 186222
Value w22740(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_119122 = c.fn->held_()[0]; const Value W9_119123 = c.fn->held_()[1]; const double c2_119124 = num(c.fn->held_()[2]); const Value e_119125 = c.fn->held_()[3];  Value p_119127 = c[0]; Value t_119128 = c[1]; 
(void)({ const Value t293830 = ({ const Value t293828 = get(q2_119122, NM(2155), SITE(196940)); ({ const Value t293829[] = {Value(0.0), Value(2.0)}; invoke(t293828, NM(232), SITE(196941), t293829, uint32_t(2)); }); }); ({ const Value t293831[] = {Value(function(w22741, "", 2, {W9_119123, t_119128, p_119127}, 2))}; invoke(t293830, NM(21), SITE(196942), t293831, uint32_t(1)); }); });
(void)({ const Value t293832[] = {p_119127, q2_119122, Value(c2_119124), t_119128, made(SHAPE(956), {Value(1.0)})}; call(G.mine5_6451, undefined, t293832, uint32_t(5)); });
(void)({ const Value t293833[] = {p_119127, add(e_119125, Value(0.6)), TX(3117), made(SHAPE(1170), {t_119128, (less(t_119128, Value(3.6), 0) ? TX(1113) : TX(1141))})}; call(G.man2_6273, undefined, t293833, uint32_t(4)); });
(void)({ const Value t293834[] = {p_119127, add(e_119125, Value(2.0)), q2_119122, made(SHAPE(3006), {t_119128, Value((-1.0)), TX(4962)})}; call(G.host3_6450, undefined, t293834, uint32_t(4)); });
return undefined;
}
// function 186305
Value w22750(const Call& c) { Globals& G = *now_; (void)c;   const Value t_119142 = c.fn->held_()[0];  Value p3_119161 = c[0]; 
return ({ const Value t293958[] = {p3_119161, Value(2.3), TX(4693), made(SHAPE(3152), {TX(2335), Value(1.0), Value(0.0), t_119142, made(SHAPE(1010), {Value(0.5), listed({listed({Value(0.02), Value(0.3)}), listed({Value(0.0), Value(0.3)})})})}), Value(0.42)}; call(G.man2_6273, undefined, t293958, uint32_t(5)); });
}
// at18 186455
Value w22780(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_119239 = c.fn->held_()[0];  Value f3_119241 = c[0]; 
return ({ const Value t294139 = p_119239; ({ const Value t294140[] = {Value(0.0), get(self, NM(257), SITE(197108)), f3_119241}; invoke(t294139, NM(54), SITE(197109), t294140, uint32_t(3)); }); });
}
// event_ 186979
Value w22858(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_119363 = c[0]; 
Value s2_119364 = get(self, NM(78), SITE(197887)); Value e_119365 = get(s2_119364, NM(603), SITE(197888));
if ((!truthy(e_119365) || !truthy(({ const Value t294818[] = {get(e_119365, NM(164), SITE(197889))}; call(G.shows3_6301, undefined, t294818, uint32_t(1)); })))) {
return TX(2);
}
Value mine6_119366 = ({ const Value t294819 = get(s2_119364, NM(1503), SITE(197890)); ({ const Value t294820[] = {Value(function(w22859, "", 1, {}, 2))}; invoke(t294819, NM(53), SITE(197891), t294820, uint32_t(1)); }); }); Value named_119367 = ({ const Value t294821 = mine6_119366; ({ const Value t294822[] = {Value(function(w22860, "", 1, {e_119365}, 2))}; invoke(t294821, NM(53), SITE(197892), t294822, uint32_t(1)); }); }); Value own9_119368 = ({ const Value t294835 = ({ const Value t294834 = ({ const Value t294833 = ({ const Value t294829 = ({ const Value t294825 = get(e_119365, NM(266), SITE(197893)); !truthy(t294825) ? t294825 : ({ const Value t294823 = mine6_119366; ({ const Value t294824[] = {Value(function(w22861, "", 1, {e_119365}, 2))}; invoke(t294823, NM(381), SITE(197894), t294824, uint32_t(1)); }); }); }); truthy(t294829) ? t294829 : ({ const Value t294828 = ({ const Value t294826 = listed({TX(3306), TX(16151)}); ({ const Value t294827[] = {get(e_119365, NM(164), SITE(197895))}; invoke(t294826, NM(306), SITE(197896), t294827, uint32_t(1)); }); }); !truthy(t294828) ? t294828 : element(named_119367, 0.0); }); }); truthy(t294833) ? t294833 : ({ const bool t294832 = equal(get(e_119365, NM(164), SITE(197897)), TX(16114)); !t294832 ? Value(t294832) : ({ const Value t294830 = mine6_119366; ({ const Value t294831[] = {Value(function(w22862, "", 1, {}, 2))}; invoke(t294830, NM(381), SITE(197898), t294831, uint32_t(1)); }); }); }); }); truthy(t294834) ? t294834 : get(f5785(s2_119364), NM(1099), SITE(197899)); }); truthy(t294835) ? t294835 : element(mine6_119366, 0.0); });
Value way4_119370 = ({ const Value t294845 = get(e_119365, NM(702), SITE(197900)); !truthy(t294845) ? t294845 : ({ const Value t294843 = ({ const Value t294836 = global(NM(51), SITE(197901)); ({ const Value t294837[] = {({ const Value t294842 = ({ Value t294839; t294839 = ({ const Value t294841 = ({ Value t294840 = G.KITS_126; element(t294840, get(e_119365, NM(702), SITE(197902))); }); if (t294841.none()) goto L294838; get(t294841, NM(2074), SITE(197903)); }); L294838: t294839; }); truthy(t294842) ? t294842 : Value(object()); })}; invoke(t294836, NM(479), SITE(197904), t294837, uint32_t(1)); }); }); ({ const Value t294844[] = {Value(function(w22864, "", 1, {e_119365}, 2))}; invoke(t294843, NM(381), SITE(197905), t294844, uint32_t(1)); }); }); }); Value id_119371 = ({ const Value t294852 = ({ const Value t294851 = get(e_119365, NM(50), SITE(197906)); truthy(t294851) ? t294851 : ({ const bool t294850 = equal(way4_119370, TX(3039)); !t294850 ? Value(t294850) : ({ const Value t294848 = ({ const Value t294846 = global(NM(51), SITE(197907)); ({ const Value t294847[] = {G.RIVALS_5516}; invoke(t294846, NM(479), SITE(197908), t294847, uint32_t(1)); }); }); ({ const Value t294849[] = {Value(function(w22866, "", 1, {e_119365}, 2))}; invoke(t294848, NM(381), SITE(197909), t294849, uint32_t(1)); }); }); }); }); truthy(t294852) ? t294852 : null; }); Value r_119372 = element(G.RIVALS_5516, id_119371); Value job3_119373 = get(e_119365, NM(382), SITE(197910)); bool joke_119374 = (equal(get(e_119365, NM(164), SITE(197911)), TX(3340)) && !truthy(({ const Value t294853 = regex(TX(18913), ""); ({ const Value t294854[] = {get(e_119365, NM(39), SITE(197912))}; invoke(t294853, NM(231), SITE(197913), t294854, uint32_t(1)); }); })));
(void)({ const Value t294855 = get(self, NM(586), SITE(197914)); ({ const Value t294856[] = {made(SHAPE(3168), {({ const Value t294857 = listed({get(s2_119364, NM(137), SITE(197915)), get(s2_119364, NM(438), SITE(197916)), get(s2_119364, NM(2079), SITE(197917)), get(e_119365, NM(164), SITE(197918)), get(e_119365, NM(702), SITE(197919)), get(e_119365, NM(2105), SITE(197920)), id_119371}); invoke(t294857, NM(17), SITE(197921), nullptr, uint32_t(0)); }), get(e_119365, NM(164), SITE(197922)), way4_119370, id_119371, get(e_119365, NM(702), SITE(197923)), ({ Value t294859; t294859 = ({ const Value t294861 = ({ Value t294860 = G.KITS_126; element(t294860, get(e_119365, NM(702), SITE(197924))); }); if (t294861.none()) goto L294858; get(t294861, NM(6), SITE(197925)); }); L294858: t294859; }), ({ const Value t294862 = regex(TX(18914), ""); ({ const Value t294863[] = {get(e_119365, NM(39), SITE(197926))}; invoke(t294862, NM(231), SITE(197927), t294863, uint32_t(1)); }); }), Value(Jmod(num(get(s2_119364, NM(137), SITE(197928))), 997.0)), get(s2_119364, NM(2079), SITE(197929)), Value(joke_119374), Value(!truthy(own9_119368)), (truthy(own9_119368) ? f22863(own9_119368) : made(SHAPE(1169), {Value(9.0), Value(0.0)})), (truthy(get(e_119365, NM(204), SITE(197935))) ? f22863(get(get(e_119365, NM(204), SITE(197930)), NM(1099), SITE(197931))) : (truthy(r_119372) ? made(SHAPE(3169), {get(r_119372, NM(141), SITE(197932)), ({ const Value t294864[] = {get(r_119372, NM(141), SITE(197933)), ({ const Value t294865[] = {get(r_119372, NM(146), SITE(197934))}; call(G.idOf_936, undefined, t294865, uint32_t(1)); }), null}; call(G.other_939, undefined, t294864, uint32_t(3)); })}) : made(SHAPE(1169), {Value(11.0), Value(0.0)}))), (truthy(({ const Value t294866 = regex(TX(3033), "i"); ({ const Value t294867[] = {get(e_119365, NM(82), SITE(197936))}; invoke(t294866, NM(231), SITE(197937), t294867, uint32_t(1)); }); })) ? TX(3033) : TX(3014)), get(e_119365, NM(2105), SITE(197938)), ({ const Value t294869 = job3_119373; !truthy(t294869) ? t294869 : made(SHAPE(3170), {(equal(get(job3_119373, NM(164), SITE(197940)), TX(2649)) ? get(job3_119373, NM(141), SITE(197939)) : null), ({ const Value t294868[] = {get(job3_119373, NM(1036), SITE(197941))}; call(G.__2_6466, undefined, t294868, uint32_t(1)); }), (equal(get(job3_119373, NM(164), SITE(197942)), TX(2649)) ? TX(18915) : TX(18916))}); }), ({ const Value t294870[] = {s2_119364}; call(G.homeOf_5899, undefined, t294870, uint32_t(1)); }), ({ const Value t294871[] = {get(s2_119364, NM(2079), SITE(197943))}; call(G.seasonOf_5398, undefined, t294871, uint32_t(1)); }), get(g_119363, NM(82), SITE(197944))})}; invoke(t294855, NM(486), SITE(197945), t294856, uint32_t(1)); }); });
return TX(18917);
}
// words 186999
Value w22881(const Call& c) { (void)c;     Value k_119418 = c[0]; 
return ({ Value t294986 = ({ const Value t294983 = element(k_119418, 0.0); invoke(t294983, NM(1670), SITE(198052), nullptr, uint32_t(0)); }); add(t294986, ({ const Value t294984 = k_119418; ({ const Value t294985[] = {Value(1.0)}; invoke(t294984, NM(232), SITE(198053), t294985, uint32_t(1)); }); })); });
}
// function 187090
Value w22923(const Call& c) { (void)c;   Box* main_119499 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_119510 = c[0]; 
return Value(!equal(c2_119510, main_119499->v));
}
// function 187202
Value w22985(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_119645 = c[0]; 
return ({ const Value t295698 = self; ({ const Value t295699[] = {g_119645}; invoke(t295698, NM(113), SITE(198775), t295699, uint32_t(1)); }); });
}
// function 189600
Value w23396(const Call& c) { Globals& G = *now_; (void)c;     Value code_120195 = c[0]; 
Value m3_120196 = ({ Obj* t298358 = object(1); copyInto(t298358, get(G.pad2_6847, NM(16), SITE(201156))); Value{t298358}; }); Value other2_120197 = ({ const Value t298361 = ({ const Value t298359 = global(NM(51), SITE(201157)); ({ const Value t298360[] = {m3_120196}; invoke(t298359, NM(479), SITE(201158), t298360, uint32_t(1)); }); }); ({ const Value t298362[] = {Value(function(w23397, "", 1, {m3_120196, code_120195}, 2))}; invoke(t298361, NM(381), SITE(201159), t298362, uint32_t(1)); }); });
if (truthy(other2_120197)) {
(void)({ const Value t298369 = ({ const Value t298368 = ({ Arr* t298363 = array(2); spread(t298363, ({ const Value t298365 = ({ const Value t298364[] = {element(m3_120196, other2_120197)}; call(G.codes_5299, undefined, t298364, uint32_t(1)); }); ({ const Value t298366[] = {Value(function(w23398, "", 1, {code_120195}, 2))}; invoke(t298365, NM(53), SITE(201160), t298366, uint32_t(1)); }); })); spread(t298363, ({ const Value t298367[] = {element(m3_120196, G.asking_6750)}; call(G.codes_5299, undefined, t298367, uint32_t(1)); })); Value{t298363}; }); invoke(t298368, NM(17), SITE(201161), nullptr, uint32_t(0)); }); put(m3_120196, other2_120197, t298369); t298369; });
}
(void)({ const Value t298370 = code_120195; put(m3_120196, G.asking_6750, t298370); t298370; });
(void)(G.asking_6750 = null);
(void)({ const Value t298371[] = {made(SHAPE(3202), {m3_120196})}; call(G.padPut_6777, undefined, t298371, uint32_t(1)); });
if (equal(G.sheet9_6711, TX(19348))) {
(void)f6683(G.sheet9_6711, Value(true));
}
return undefined;
}
// lineOf 190318
Value w23509(const Call& c) { Globals& G = *now_; (void)c;     Value k_120300 = c[0]; 
return ({ const Value t298739 = ({ const Value t298735 = k_120300; !truthy(t298735) ? t298735 : ({ const Value t298733 = G.shEl_6713; ({ const Value t298734[] = {glue({TX(19755), k_120300, TX(14309)})}; invoke(t298733, NM(2542), SITE(201488), t298734, uint32_t(1)); }); }); }); truthy(t298739) ? t298739 : ({ const Value t298738 = k_120300; !truthy(t298738) ? t298738 : ({ const Value t298736 = G.shEl_6713; ({ const Value t298737[] = {glue({TX(19756), k_120300, TX(14309)})}; invoke(t298736, NM(2542), SITE(201489), t298737, uint32_t(1)); }); }); }); });
}
// function 190378
Value w23544(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t298798 = G.host4_6487; ({ const Value t298799[] = {TX(3328)}; invoke(t298798, NM(2494), SITE(201528), t298799, uint32_t(1)); }); });
}
// function 190388
Value w23550(const Call& c) { (void)c;      
return f6698();
}
// par 191372
Value w23599(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t299083 = ({ Value t299081; t299081 = get(({ const Value t299082 = get(G.S36_6506, NM(1099), SITE(201825)); if (t299082.none()) goto L299080; get(t299082, NM(1443), SITE(201826)); }), NM(1989), SITE(201827)); L299080: t299081; }); truthy(t299083) ? t299083 : Value(0.0); });
}
void endOf45() {}
extern const Place PLACES45[] = {{(const void*)w19, "roadshape.js:67 function"},
{(const void*)w130, "mould.js:37 ellipse"},
{(const void*)w152, "germanykit.js:17 dim"},
{(const void*)w167, "germanykit.js:34 tree"},
{(const void*)w188, "waterface.js:14 waves"},
{(const void*)f204, "germanyview.js:11 r"},
{(const void*)w210, "germanyview.js:107 function"},
{(const void*)f292, "germanyland.js:84 dim15"}, {(const void*)w292, "germanyland.js:84 dim15"},
{(const void*)f316, "germanyland.js:152 r"}, {(const void*)w316, "germanyland.js:152 r"},
{(const void*)f338, "road.js:63 up6"},
{(const void*)w369, "road.js:134 function"},
{(const void*)w415, "road.js:27 function"},
{(const void*)f519, "loads.js:56 kin"},
{(const void*)f575, "bones.js:72 ring7"},
{(const void*)w593, "bones.js:91 function"},
{(const void*)w754, "roadcars.js:75 function"},
{(const void*)w856, "figure.js:206 cup"},
{(const void*)w861, "figure.js:207 bread"},
{(const void*)w908, "figure.js:212 knife"},
{(const void*)w925, "figure.js:214 probe"},
{(const void*)w928, "figure.js:215 pan"},
{(const void*)f1043, "roadside.js:20 mirrorAt"},
{(const void*)w1063, "stationroom.js:73 function"},
{(const void*)f1073, "stationroom.js:83 put7"},
{(const void*)w1143, "roadstop.js:65 function"},
{(const void*)g1218, "stationlocal.js:57 function"}, {(const void*)w1218, "stationlocal.js:57 function"},
{(const void*)g1242, "stationlocal.js:70 function"}, {(const void*)w1242, "stationlocal.js:70 function"},
{(const void*)w1358, "stationlocal.js:139 function"},
{(const void*)w1501, "stationwild.js:55 function"},
{(const void*)g1615, "stationrest.js:69 function"}, {(const void*)w1615, "stationrest.js:69 function"},
{(const void*)g1641, "stationmoonrest.js:17 function"}, {(const void*)w1641, "stationmoonrest.js:17 function"},
{(const void*)w1694, "stationplays.js:42 function"},
{(const void*)f1806, "roadsky.js:54 col"}, {(const void*)w1806, "roadsky.js:54 col"},
{(const void*)w1988, "groundwork.js:25 function"},
{(const void*)w2047, "roadpaint.js:70 function"},
{(const void*)w2062, "roadpaint.js:78 function"},
{(const void*)f2242, "roadview.js:166 hornOn"},
{(const void*)f2278, "roadview.js:375 h5"}, {(const void*)w2278, "roadview.js:375 h5"},
{(const void*)w2363, "roadview.js:508 function"},
{(const void*)f2528, "roadview.js:191 PX"}, {(const void*)w2528, "roadview.js:191 PX"},
{(const void*)f2550, "roadview.js:210 big4"}, {(const void*)w2550, "roadview.js:210 big4"},
{(const void*)w2630, "roadview.js:740 m"},
{(const void*)w2646, "roadview.js:847 function"},
{(const void*)w2778, "nevadaland.js:46 function"},
{(const void*)w2810, "nevadaland.js:108 function"},
{(const void*)f2914, "africahouses.js:24 q2"},
{(const void*)w2948, "africaview.js:91 X"},
{(const void*)f2972, "africaview.js:134 G21"},
{(const void*)w2986, "stalls.js:36 tarp"},
{(const void*)f3201, "asiabazaar.js:44 r"},
{(const void*)f3213, "floridaview.js:90 canal"},
{(const void*)f3275, "floridaplaces.js:78 boards9"},
{(const void*)f3318, "moonlock.js:42 stop2"},
{(const void*)f3620, "moonlockview.js:131 boardFace"},
{(const void*)f3692, "japankit.js:128 paint4"},
{(const void*)f3753, "japantokyo.js:77 half6"},
{(const void*)w3779, "japantokyo.js:135 function"},
{(const void*)f3995, "coarse.js:80 pick7"},
{(const void*)w4133, "earth.js:84 function"},
{(const void*)f4157, "earth.js:98 share9"}, {(const void*)w4157, "earth.js:98 share9"},
{(const void*)f4171, "earth.js:127 facet"},
{(const void*)f4180, "roofs.js:90 g"},
{(const void*)f4292, "mend.js:20 flat12"},
{(const void*)f4569, "lineup.js:51 aside2"},
{(const void*)w4583, "storypeople.js:28 small9"},
{(const void*)f4627, "meet.js:67 handmade"},
{(const void*)w4646, "meet.js:82 function"},
{(const void*)w4659, "meet.js:103 function"},
{(const void*)w4752, "wetland.js:17 function"},
{(const void*)f4753, "wetland.js:20 r"},
{(const void*)w4790, "skin.js:26 function"},
{(const void*)f4832, "solid.js:24 out10"},
{(const void*)w4855, "solid.js:49 function"},
{(const void*)w4911, "solid.js:80 function"},
{(const void*)f4947, "solid.js:98 N9"},
{(const void*)w5038, "traffic.js:49 rear"},
{(const void*)f5179, "fork.js:14 on13"},
{(const void*)w5240, "garage.js:12 function"},
{(const void*)w5258, "rival.js:23 function"},
{(const void*)f5476, "builder.js:98 steps3"},
{(const void*)w5486, "builder.js:136 stepOf"},
{(const void*)w5649, "career.js:421 function"},
{(const void*)w5704, "career.js:720 function"},
{(const void*)w5829, "shopcal.js:9 function"},
{(const void*)w5871, "shoprudy.js:35 function"},
{(const void*)w5896, "shoprudy.js:48 function"},
{(const void*)w5898, "shoprudy.js:49 function"},
{(const void*)w5988, "shopollie.js:66 function"},
{(const void*)w5989, "shopollie.js:67 function"},
{(const void*)w6052, "shopdrive.js:33 function"},
{(const void*)w6076, "shopdrive.js:44 function"},
{(const void*)w6100, "shophome.js:52 function"},
{(const void*)w6112, "shophome.js:56 function"},
{(const void*)w6115, "shophome.js:57 function"},
{(const void*)f6161, "shophome.js:124 act4"}, {(const void*)w6161, "shophome.js:124 act4"},
{(const void*)f6246, "shopshed.js:215 hot3"},
{(const void*)w6337, "shopshed.js:296 function"},
{(const void*)w6354, "shoppaint.js:35 function"},
{(const void*)w6420, "shopacts.js:82 at"},
{(const void*)w6437, "shopacts.js:105 function"},
{(const void*)f6485, "shopvoice.js:78 go4"},
{(const void*)w6525, "shopdeal.js:112 function"},
{(const void*)f6653, "main.js:108 keepBest"},
{(const void*)w6735, "main.js:753 moved"},
{(const void*)w6763, "units.js:19 of"},
{(const void*)w6860, "draw.js:223 function"},
{(const void*)w6868, "draw.js:236 eights"},
{(const void*)w6928, "draw.js:320 function"},
{(const void*)w6959, "draw.js:379 function"},
{(const void*)w6977, "dials2.js:29 function"},
{(const void*)w6979, "dials2.js:32 bend"},
{(const void*)w7019, "dials2.js:145 function"},
{(const void*)w7194, "dials.js:88 bowl"},
{(const void*)w7329, "dials.js:369 arc"},
{(const void*)w7417, "dials.js:464 function"},
{(const void*)w7433, "dials.js:533 function"},
{(const void*)w7487, "clocks.js:38 icon"},
{(const void*)w7591, "clocks.js:319 needle"},
{(const void*)w7597, "clocks.js:343 lit"},
{(const void*)w7657, "ready.js:18 step"},
{(const void*)w7763, "peoples.js:53 fitOf"},
{(const void*)w8047, "pumproofs.js:24 asia"},
{(const void*)w8053, "pumproofs.js:29 h"},
{(const void*)w8174, "alpsview.js:61 function"},
{(const void*)w8384, "germanyland.js:56 behind"},
{(const void*)w8412, "germanyland.js:139 church2"},
{(const void*)w8469, "germanylittles.js:13 heap"},
{(const void*)w8543, "europe.js:39 species"},
{(const void*)w8548, "europe.js:68 species"},
{(const void*)w8674, "bones.js:5 unit"},
{(const void*)w8675, "bones.js:5 cross2"},
{(const void*)w8779, "carart.js:1321 function"},
{(const void*)w8798, "carart.js:1336 function"},
{(const void*)w8890, "roadhorn.js:18 side"},
{(const void*)f8949, "roadfast.js:57 hold4"},
{(const void*)w9048, "roadroom.js:34 asphalt"},
{(const void*)w9062, "roadroom.js:63 function"},
{(const void*)w9133, "roadhand.js:197 S_"},
{(const void*)w9255, "traffic.js:251 function"},
{(const void*)w9258, "roadlife.js:4 P4"},
{(const void*)w9454, "roadbeasts.js:63 own3"},
{(const void*)w9456, "nature.js:6 out2"},
{(const void*)g9578, "stationroom.js:50 keep"}, {(const void*)w9578, "stationroom.js:50 keep"},
{(const void*)w9650, "roadstop.js:111 r"},
{(const void*)w9767, "stationplays.js:15 bark"},
{(const void*)g9838, "stationplays.js:114 function"}, {(const void*)w9838, "stationplays.js:114 function"},
{(const void*)w9890, "stationlife.js:56 say"},
{(const void*)w9939, "stationlife.js:112 function"},
{(const void*)w9942, "stationlife.js:123 near3"},
{(const void*)w9952, "stationlife.js:140 run"},
{(const void*)w9970, "stationlife.js:160 function"},
{(const void*)w10223, "shopthings.js:1 mouse"},
{(const void*)w10249, "roadage.js:49 function"},
{(const void*)w10272, "roadage.js:74 function"},
{(const void*)f10302, "roadage.js:103 tone3"},
{(const void*)w10437, "clouds.js:101 four"},
{(const void*)w10488, "weather.js:90 begin"},
{(const void*)w10617, "weatherview.js:30 W"},
{(const void*)w10627, "weatherview.js:63 held"},
{(const void*)w10704, "shopthings.js:44 wheel4"},
{(const void*)w10725, "shopthings.js:93 chain"},
{(const void*)w10766, "shopthings.js:130 function"},
{(const void*)w10801, "shopwrecks.js:67 function"},
{(const void*)w10805, "shopwrecks.js:77 aero"},
{(const void*)w10831, "shopwrecks.js:110 function"},
{(const void*)w10969, "sites.js:38 bulbs"},
{(const void*)w11012, "sites.js:100 scaffold"},
{(const void*)f11042, "sites.js:138 line10"},
{(const void*)w11055, "sites.js:146 bricks"},
{(const void*)f11102, "sites.js:234 people9"},
{(const void*)w11144, "roadview.js:110 row"},
{(const void*)w11382, "alpsregions.js:8 regions4"},
{(const void*)w11423, "alpslittles.js:40 function"},
{(const void*)w11467, "alps.js:45 function"},
{(const void*)w11479, "tow.js:4 P23"},
{(const void*)w11521, "nevadaview.js:42 saguaro"},
{(const void*)w11558, "nevadaview.js:210 trailers"},
{(const void*)w11607, "nevadaview.js:275 tiedhorse"},
{(const void*)w11653, "nevadaland.js:6 function"},
{(const void*)w11666, "nevadaland.js:23 share3"},
{(const void*)w11818, "nevadasights.js:49 function"},
{(const void*)w11840, "nevadasights.js:75 function"},
{(const void*)w11923, "nevadalittles.js:9 chair"},
{(const void*)w11957, "nevadalittles.js:44 lowjets"},
{(const void*)f12029, "nevadalittles.js:134 R5"},
{(const void*)w12056, "nevadalittles.js:166 roping"},
{(const void*)w12136, "nevadacity.js:144 function"},
{(const void*)w12192, "africaplants.js:32 quiver"},
{(const void*)w12236, "africahouses.js:59 sacks"},
{(const void*)w12276, "africalittles.js:44 each"},
{(const void*)w12285, "africalittles.js:49 oryxes"},
{(const void*)f12407, "africaview.js:64 top3"},
{(const void*)f12431, "africaview.js:152 mat5"}, {(const void*)w12431, "africaview.js:152 mat5"},
{(const void*)f12443, "stalls.js:9 X"},
{(const void*)w12470, "stalls.js:42 K_"},
{(const void*)w12540, "africamarket.js:83 function"},
{(const void*)w12644, "asiaview.js:263 function"},
{(const void*)w12711, "asiaview.js:376 walkers"},
{(const void*)f12771, "asiaplaces.js:172 win3"},
{(const void*)w12841, "asiaplaces.js:252 seaglow"},
{(const void*)w13025, "africa.js:139 snowline"},
{(const void*)w13078, "asiabazaar.js:41 each2"},
{(const void*)w13099, "asiabazaar.js:71 function"},
{(const void*)w13175, "floridaview.js:21 sabal"},
{(const void*)w13363, "floridaplaces.js:11 quay2"},
{(const void*)w13475, "floridaplaces.js:229 function"},
{(const void*)w13482, "floridaplaces.js:235 function"},
{(const void*)w13483, "floridaplaces.js:238 bigwheel"},
{(const void*)w13512, "floridaplaces.js:268 paddleboards"},
{(const void*)w13542, "floridacity.js:8 inTown"},
{(const void*)w13554, "floridacity.js:25 shade"},
{(const void*)w13853, "mooncity.js:24 function"},
{(const void*)w13884, "mooncity.js:134 dusty"},
{(const void*)w13911, "moonlockview.js:9 lit5"},
{(const void*)w13969, "moonsights.js:15 function"},
{(const void*)w14085, "dreamview.js:159 bouldertrack"},
{(const void*)w14228, "japantokyo.js:117 pencil"},
{(const void*)w14269, "japansights.js:7 lot2"},
{(const void*)w14333, "japanplaces.js:64 squidboats"},
{(const void*)w14359, "japanplaces.js:88 passhouse"},
{(const void*)w14365, "japanplaces.js:99 surf"},
{(const void*)w14420, "japanlittles.js:69 scarecrow"},
{(const void*)w14530, "japanview.js:37 behind"},
{(const void*)w14544, "japan.js:10 plain7"},
{(const void*)w14680, "gorge.js:28 pickOf4"},
{(const void*)w14719, "roofs.js:9 soffit"},
{(const void*)w14739, "roofs.js:51 coop"},
{(const void*)w14742, "roofs.js:58 family"},
{(const void*)f14809, "rails.js:30 quad2"},
{(const void*)w14817, "rails.js:55 constructor"},
{(const void*)w14880, "backs.js:9 africa"},
{(const void*)w14891, "close.js:14 function"},
{(const void*)w14972, "moon.js:74 function"},
{(const void*)w15017, "moon.js:112 function"},
{(const void*)w15030, "moon.js:125 dome"},
{(const void*)w15054, "moon.js:138 ground"},
{(const void*)w15103, "moon.js:158 function"},
{(const void*)w15187, "moon.js:238 put7"},
{(const void*)f15193, "moon.js:242 across3"},
{(const void*)f15510, "scene.js:230 put7"},
{(const void*)f15542, "scene.js:270 W9"},
{(const void*)w15549, "scene.js:276 function"},
{(const void*)w15557, "scene.js:284 fence"},
{(const void*)w15611, "scene.js:344 function"},
{(const void*)w15747, "pen.js:32 behind"},
{(const void*)f15778, "solid.js:166 need3"},
{(const void*)w15805, "threewheel.js:25 shade9"},
{(const void*)w15850, "traffic.js:18 dim12"},
{(const void*)w15866, "traffic.js:83 back"},
{(const void*)w16008, "traffic.js:351 deck3"},
{(const void*)w16082, "traffic.js:476 nose"},
{(const void*)w16103, "traffic.js:511 back"},
{(const void*)w16159, "traffic.js:616 back"},
{(const void*)w16192, "traffic.js:660 back"},
{(const void*)w16224, "eight.js:15 function"},
{(const void*)w16247, "eight.js:271 dash"},
{(const void*)w16279, "eight.js:606 front"},
{(const void*)w16362, "young.js:421 front"},
{(const void*)w16400, "young.js:736 dash"},
{(const void*)w16403, "young.js:760 front"},
{(const void*)w16454, "street.js:356 bonnet"},
{(const void*)w16554, "icons.js:705 dash"},
{(const void*)w16652, "cars2.js:326 draw"},
{(const void*)w16653, "cars2.js:336 rear"},
{(const void*)w16728, "hoods.js:62 draw"},
{(const void*)w16765, "hoods.js:106 draw"},
{(const void*)w16782, "out.js:12 function"},
{(const void*)f16799, "out.js:26 r"},
{(const void*)w16967, "moonview.js:90 P15"},
{(const void*)w16999, "sunmap.js:8 constructor"},
{(const void*)w17027, "others.js:20 constructor"},
{(const void*)w17061, "fall.js:18 function"},
{(const void*)w17132, "view.js:62 function"},
{(const void*)w17266, "young.js:33 door"},
{(const void*)w17336, "cars2.js:33 door"},
{(const void*)w17389, "cab.js:72 function"},
{(const void*)w17391, "cab.js:72 function"},
{(const void*)w17513, "scene.js:319 boxGoes"},
{(const void*)w17538, "scene.js:404 fetchGear"},
{(const void*)w17545, "scene.js:424 rest"},
{(const void*)f17584, "scene.js:609 T6"},
{(const void*)w17592, "scene.js:618 helm"},
{(const void*)w17629, "crash.js:63 over_"},
{(const void*)w17721, "strip.js:43 function"},
{(const void*)w17809, "garage.js:39 function"},
{(const void*)w17837, "garage.js:80 setup"},
{(const void*)w18006, "surroundlife.js:6 up3"},
{(const void*)w18190, "surroundlife.js:197 function"},
{(const void*)w18377, "surround.js:166 function"},
{(const void*)w18528, "station.js:155 decode"},
{(const void*)w18532, "station.js:158 ctxOk"},
{(const void*)f18546, "station.js:193 add11"},
{(const void*)g18591, "radio.js:47 play"}, {(const void*)w18591, "radio.js:47 play"},
{(const void*)w18615, "announcer.js:44 now"},
{(const void*)w18646, "announcer.js:70 function"},
{(const void*)w18916, "board.js:22 right"},
{(const void*)w19054, "offroad.js:4 clamp30"},
{(const void*)w19425, "heat.js:77 function"},
{(const void*)w19520, "story.js:184 tease"},
{(const void*)w19649, "story.js:403 act"},
{(const void*)w19711, "story.js:512 function"},
{(const void*)w19735, "career.js:15 money"},
{(const void*)w19745, "career.js:28 row6"},
{(const void*)w19748, "career.js:79 useNames"},
{(const void*)w19789, "career.js:203 baseOf2"},
{(const void*)w19826, "career.js:249 function"},
{(const void*)w20081, "career.js:631 buyback"},
{(const void*)w20132, "career.js:739 fieldOf"},
{(const void*)w20238, "career.js:1015 function"},
{(const void*)w20266, "career.js:1029 function"},
{(const void*)w20326, "career.js:1073 scene"},
{(const void*)w20501, "shopmarta.js:40 function"},
{(const void*)w20530, "shopway.js:26 at"},
{(const void*)w20533, "shopollie.js:1 ALWAYS"},
{(const void*)w20592, "shopollie.js:34 folds"},
{(const void*)w20720, "shopollie.js:187 function"},
{(const void*)w20726, "shopollie.js:191 function"},
{(const void*)w20747, "shophome.js:1 has"},
{(const void*)w20824, "shophome.js:12 function"},
{(const void*)w20888, "shophome.js:98 function"},
{(const void*)w20914, "shophome.js:133 function"},
{(const void*)w21048, "shopshed.js:115 truth"},
{(const void*)w21090, "shoppaint.js:23 function"},
{(const void*)w21093, "shopacts.js:9 nutAt"},
{(const void*)w21095, "shopacts.js:43 side7"},
{(const void*)w21101, "shopacts.js:169 half4"},
{(const void*)w21150, "shoplife.js:25 function"},
{(const void*)w21242, "shoplife.js:57 function"},
{(const void*)w21262, "shopvoice.js:40 function"},
{(const void*)w21289, "shopsound.js:23 duck"},
{(const void*)w21472, "shopview.js:45 function"},
{(const void*)w21515, "shopdeal.js:60 see2"},
{(const void*)w21617, "firstplaces.js:36 live"},
{(const void*)w21651, "firstplaces.js:104 box"},
{(const void*)w21674, "firstplaces.js:134 truck2"},
{(const void*)w21746, "firstevening.js:119 draw"},
{(const void*)w21814, "tin.js:12 function"},
{(const void*)f21836, "tin.js:54 make6"},
{(const void*)w21925, "weekcard.js:27 mid4"},
{(const void*)w21927, "weekcard.js:28 rain"},
{(const void*)w21947, "weekcard.js:54 board9"},
{(const void*)w21994, "weekcard.js:104 heardpump"},
{(const void*)w22040, "weekcard.js:135 live"},
{(const void*)w22090, "weekcard.js:170 function"},
{(const void*)w22105, "weekcard.js:178 function"},
{(const void*)w22144, "weekcard.js:208 X"},
{(const void*)w22148, "weekcard.js:213 draw"},
{(const void*)w22290, "storyart.js:116 function"},
{(const void*)w22395, "storyart.js:174 function"},
{(const void*)w22422, "storyart.js:186 finger"},
{(const void*)w22428, "storyart.js:188 live"},
{(const void*)w22489, "storyart.js:208 function"},
{(const void*)w22524, "storyart.js:219 function"},
{(const void*)w22543, "storyart.js:228 function"},
{(const void*)w22578, "storyart.js:256 act"},
{(const void*)w22589, "storyview.js:26 constructor"},
{(const void*)w22604, "storyview.js:50 next"},
{(const void*)w22721, "roadcards.js:72 function"},
{(const void*)w22740, "roadcards.js:83 live"},
{(const void*)w22750, "roadcards.js:94 function"},
{(const void*)w22780, "roadcards.js:119 at18"},
{(const void*)w22858, "careerview.js:145 event_"},
{(const void*)w22881, "careerview.js:158 words"},
{(const void*)w22923, "careerview.js:206 function"},
{(const void*)w22985, "careerview.js:265 function"},
{(const void*)w23396, "main.js:482 function"},
{(const void*)w23509, "main.js:582 lineOf"},
{(const void*)w23544, "main.js:588 function"},
{(const void*)w23550, "main.js:590 function"},
{(const void*)w23599, "main.js:768 par"},
{(const void*)endOf45, nullptr}};
extern const size_t PLACED45 = sizeof PLACES45 / sizeof(Place);
